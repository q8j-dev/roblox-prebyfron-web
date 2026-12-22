import crypto from 'node:crypto';
import { known } from './users.mjs';
import { body, json, place } from './site.mjs';

const talks = [];
const fields = (q) => Object.fromEntries(Object.entries(body(q)).map(([k, v]) => [k.toLowerCase(), v]));
const maxText = 160;
const person = (id) => ({ type: 'User', targetId: id, name: known(id)?.name ?? '', displayName: known(id)?.displayName ?? '' });
const other = (t, me) => t.people.find((p) => p !== me);
const unread = (t, me) => t.messages.some((m) => m.senderTargetId !== me && !t.read[me]?.has(m.id));
const seen = (t, me) => (m) => ({ ...m, read: m.senderTargetId === me || !!t.read[me]?.has(m.id) });
const shape = (t, me) => ({
  id: t.id, title: person(other(t, me)).displayName, initiator: person(t.people[0]), hasUnreadMessages: unread(t, me), participants: t.people.map(person),
  conversationType: 'OneToOneConversation', conversationTitle: { titleForViewer: person(other(t, me)).displayName, isDefaultTitle: true }, lastUpdated: t.updated, conversationUniverse: null,
});
const mine = (user, id) => talks.find((t) => t.id === Number(id) && t.people.includes(user.id));
const missing = () => json({ resultType: 'ConversationNotFound', statusMessage: 'Conversation not found.' });

function open(user, id) {
  if (!known(id) || Number(id) === user.id) return null;
  const old = talks.find((t) => t.people.includes(user.id) && t.people.includes(Number(id)));
  if (old) return old;
  const t = { id: talks.length + 1, people: [user.id, Number(id)], messages: [], read: {}, updated: new Date().toISOString() };
  talks.push(t);
  return t;
}
function send(user, q, more) {
  const t = mine(user, q.conversationid);
  if (!t) return missing();
  const sent = new Date().toISOString();
  const m = { id: crypto.randomUUID(), senderType: 'User', sent, decorators: [], senderTargetId: user.id, ...more };
  t.messages.unshift(m);
  t.updated = sent;
  return json({ ...m, messageId: m.id, filteredForReceivers: false, resultType: 'Success', statusMessage: 'Successfully sent message.' });
}

export const messages = [
  [/chat-settings/, () => json({ chatEnabled: true, isActiveChatUser: true })],
  [/get-unread-conversation-count/, ({ user }) => json({ count: talks.filter((t) => t.people.includes(user.id) && unread(t, user.id)).length })],
  [/get-user-conversations/, ({ user, query }) => {
    const size = Number(query.get('pageSize') ?? 30);
    const from = (Number(query.get('pageNumber') ?? 1) - 1) * size;
    return json(talks.filter((t) => t.people.includes(user.id)).sort((a, b) => b.updated.localeCompare(a.updated)).slice(from, from + size).map((t) => shape(t, user.id)));
  }],
  [/get-conversations/, ({ user, query }) => json(query.getAll('conversationIds').map((id) => mine(user, id)).filter(Boolean).map((t) => shape(t, user.id)))],
  [/multi-get-latest-messages/, ({ user, query }) => json(query.getAll('conversationIds').map((id) => mine(user, id)).filter(Boolean).map((t) => ({ conversationId: t.id, chatMessages: t.messages.slice(0, Number(query.get('pageSize') ?? 1)).map(seen(t, user.id)) })))],
  [/get-messages/, ({ user, query }) => {
    const t = mine(user, query.get('conversationId'));
    if (!t) return missing();
    const from = t.messages.findIndex((m) => m.id === query.get('exclusiveStartMessageId')) + 1;
    return json(t.messages.slice(from, from + Number(query.get('pageSize') ?? 30)).map(seen(t, user.id)));
  }],
  [/start-one-to-one-conversation/, (q) => {
    const t = open(q.user, fields(q).participantuserid);
    return t ? json({ conversation: shape(t, q.user.id), resultType: 'Success', statusMessage: 'Successfully created conversation.' }) : missing();
  }],
  [/send-game-link-message/, (q) => send(q.user, fields(q), { messageType: 'Link', content: '', link: { type: 'Game', game: { universeId: place.universeId } } })],
  [/send-message/, (q) => {
    const b = fields(q);
    const content = String(b.message ?? '').trim();
    return content && [...content].length <= maxText ? send(q.user, b, { messageType: 'PlainText', content, link: null }) : json({ resultType: 'Failed', statusMessage: 'Message not sent.' });
  }],
  [/mark-as-(read|seen)/, (q) => {
    const b = fields(q);
    for (const t of [b.conversationid, ...(b.conversationstomarkseen ?? [])].map((id) => mine(q.user, id)).filter(Boolean)) t.read[q.user.id] = new Set(t.messages.map((m) => m.id));
    return json({ resultType: 'Success' });
  }],
  [/update-user-typing-status/, () => json({ statusMessage: '' })],
  [/metadata/, () => json({ isChatEnabledByPrivacySetting: 1, languageForPrivacySettingUnavailable: '', maxConversationTitleLength: 150, numberOfMembersForPartyChrome: 6, partyChromeDisplayTimeStampInterval: 300000, signalRDisconnectionResponseInMilliseconds: 3000, typingInChatFromSenderThrottleMs: 5000, typingInChatForReceiverExpirationMs: 8000, relativeValueToRecordUiPerformance: 0, isChatDataFromLocalStorageEnabled: false, chatDataFromLocalStorageExpirationSeconds: 30, isUsingCacheToLoadFriendsInfoEnabled: false, cachedDataFromLocalStorageExpirationMS: 30000, senderTypesForUnknownMessageTypeError: ['User'], isInvalidMessageTypeFallbackEnabled: false, isRespectingMessageTypeEnabled: true, validMessageTypesWhiteList: ['PlainText', 'Link'], shouldRespectConversationHasUnreadMessageToMarkAsRead: true, isVoiceChatForClientSideEnabled: false, isPlayTogetherForGameCardsEnabled: true, isRoactChatEnabled: true })],
].map(([p, f]) => [/^chat\./, new RegExp(`^/v[12]/(${p.source})`), f]);
