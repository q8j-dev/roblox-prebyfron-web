import fs from 'node:fs';
import zlib from 'node:zlib';
import { online, playing, known } from './users.mjs';

export const json = (o, status = 200) => ({ status, body: JSON.stringify(o) });
export const place = { placeId: 1, universeId: 1, gameId: '00000000-0000-0000-0000-000000000001' };
export const maker = { id: 1, name: 'Player1' };
export const me = ({ id, name, displayName }) => ({ id, name, displayName, hasVerifiedBadge: false });
const started = new Date().toISOString();
export const game = {
  id: place.universeId, rootPlaceId: place.placeId, name: 'Baseplate', description: 'An empty baseplate.', sourceName: 'Baseplate', sourceDescription: 'An empty baseplate.',
  creator: { id: maker.id, name: maker.name, type: 'User', isRNVAccount: false, hasVerifiedBadge: false },
  price: null, allowedGearGenres: ['All'], allowedGearCategories: [], isGenreEnforced: false, copyingAllowed: false, visits: 0, maxPlayers: 12, created: started, updated: started,
  studioAccessToApisAllowed: false, createVipServersAllowed: false, universeAvatarType: 'MorphToR15', genre: 'All', isAllGenre: true, isFavoritedByUser: false, favoritedCount: 0,
};
export const cover = 1001;
export const pictures = Object.fromEntries(['icon', 'thumbnail', 'headshot', 'headshot-round', 'avatar'].map((n) => [n, fs.readFileSync(new URL(`./pictures/${n}.png`, import.meta.url))]));
const kinds = { GameIcon: 'icon', PlaceIcon: 'icon', GameThumbnail: 'thumbnail', AvatarHeadShot: 'headshot', AvatarHeadshot: 'headshot', AvatarBust: 'headshot', Avatar: 'avatar', AvatarThumbnail: 'avatar' };
const image = (kind, round) => `https://tr.rbxcdn.com/${kind === 'headshot' && round ? 'headshot-round' : kind}.png`;
const shown = (id, kind, round) => ({ targetId: Number(id), state: 'Completed', imageUrl: image(kind, round), version: '1' });
const ids = (q, name) => (q.query.get(name) ?? '').split(',').filter(Boolean).map(Number);
const list = (q, name, kind) => json({ data: ids(q, name).map((id) => shown(id, kind, q.query.get('isCircular') === 'true')) });
export const body = (q) => JSON.parse(/gzip/.test(q.headers['content-encoding'] ?? '') ? zlib.gunzipSync(q.body) : q.body.toString() || '{}');

const friends = (id) => online().filter((u) => u.id !== Number(id));
const inGame = (u) => playing().includes(u);
const presence = (u) => ({
  userPresenceType: !online().includes(u) ? 0 : inGame(u) ? 2 : 1, lastLocation: inGame(u) ? game.name : 'Website',
  placeId: inGame(u) ? place.placeId : null, rootPlaceId: inGame(u) ? place.placeId : null, universeId: inGame(u) ? place.universeId : null, gameId: inGame(u) ? place.gameId : null,
  userId: u.id, lastOnline: new Date(u.seen).toISOString(),
});
const friend = (u) => ({
  ...me(u), isOnline: true, presenceType: inGame(u) ? 2 : 1, isDeleted: false, friendFrequentScore: 0, friendFrequentRank: u.id, isBanned: false, externalAppDisplayName: null,
  description: null, created: started,
});
const details = () => ({ ...game, playing: playing().length });
const card = () => ({ totalUpVotes: 0, totalDownVotes: 0, universeId: place.universeId, name: game.name, rootPlaceId: place.placeId, description: null, playerCount: playing().length });
const row = (topic, topicId, treatmentType = 'Carousel') => ({ topic, topicId, treatmentType, recommendationList: [{ contentType: 'Game', contentId: place.universeId, contentMetadata: { Score: '1' } }], nextPageTokenForTopic: null });
const feed = (user) => ({
  pageType: 'Home', requestId: place.gameId,
  sorts: [row('Continue', 100000003), ...(friends(user.id).some(inGame) ? [row('Friend Activity', 100000004)] : []), row('Recommended For You', 100000000)],
  sortsRefreshInterval: 10800,
  contentMetadata: { Game: { [place.universeId]: card() }, CatalogAsset: {}, CatalogBundle: {}, RecommendedFriend: {} },
  nextPageToken: '', isSessionExpired: false,
});
const locale = { id: 1, locale: 'en_us', name: 'English(US)', nativeName: 'English', language: { id: 41, name: 'English', nativeName: 'English', languageCode: 'en' } };

const palette = [[24, '#F5CD30', 'Bright yellow'], [23, '#0D69AC', 'Bright blue'], [119, '#A4BD47', 'Br. yellowish green'], [21, '#C4281C', 'Bright red'], [1, '#F2F3F3', 'White'], [26, '#1B2A35', 'Black']]
  .map(([brickColorId, hexColor, name]) => ({ brickColorId, hexColor, name, nameLocalized: null }));
const range = (min, max) => ({ min, max, increment: 0.01 });
const rules = {
  playerAvatarTypes: ['R6', 'R15'], scales: { height: range(0.9, 1.05), width: range(0.7, 1), head: range(0.95, 1), proportion: range(0, 1), bodyType: range(0, 1) },
  wearableAssetTypes: [], bodyColorsPalette: palette, basicBodyColorsPalette: palette, minimumDeltaEBodyColorDifference: 11.4, proportionsAndBodyTypeEnabledForUser: true,
  defaultClothingAssetLists: { defaultShirtAssetIds: [], defaultPantAssetIds: [] }, bundlesEnabledForUser: false, emotesEnabledForUser: false,
};
const avatar = {
  scales: { height: 1, width: 1, head: 1, depth: 1, proportion: 0, bodyType: 0 }, playerAvatarType: 'R15',
  bodyColors: { headColorId: 24, torsoColorId: 23, rightArmColorId: 24, leftArmColorId: 24, rightLegColorId: 119, leftLegColorId: 119 },
  assets: [], defaultShirtApplied: false, defaultPantsApplied: false, emotes: [],
};

export const routes = [
  [/^contacts\./, /^\/v1\/user\/get-tags/, () => json([])],
  [/^voice\./, /^\/v1\/settings/, () => json({ isVoiceEnabled: false, isUserOptIn: false, isUserEligible: false, isBanned: false, canVerifyAgeForVoice: false, isVerifiedForVoice: false, denialReason: 0, isOptInDisabled: true })],
  [/^followings\./, /^\/v1\/users\/\d+\/universes\/\d+\/status/, () => json({ UniverseId: place.universeId, UserId: 1, CanFollow: false, IsFollowing: false, FollowingCountByType: 0, FollowingLimitByType: 200 })],
  [/^tr\.rbxcdn\./, /^\/([\w-]+)\.png$/, (q, m) => (pictures[m[1]] ? { status: 200, type: 'image/png', body: pictures[m[1]] } : json({}, 404))],
  [/^thumbnails\./, /^\/v1\/batch/, (q) => json({
    data: body(q).map((r) => {
      const kind = kinds[r.type];
      if (!kind) console.log(`no picture for ${r.type}`);
      return { requestId: r.requestId, errorCode: 0, errorMessage: '', ...(kind ? shown(r.targetId, kind, r.isCircular) : { targetId: r.targetId, state: 'Blocked', imageUrl: null }) };
    }),
  })],
  [/^thumbnails\./, /^\/v1\/users\/avatar-headshot/, (q) => list(q, 'userIds', 'headshot')],
  [/^thumbnails\./, /^\/v1\/users\/avatar/, (q) => list(q, 'userIds', 'avatar')],
  [/^thumbnails\./, /^\/v1\/games\/icons/, (q) => list(q, 'universeIds', 'icon')],
  [/^thumbnails\./, /^\/v1\/places\/gameicons/, (q) => list(q, 'placeIds', 'icon')],
  [/^thumbnails\./, /^\/v1\/games\/multiget\/thumbnails/, (q) => json({ data: ids(q, 'universeIds').map((id) => ({ universeId: id, error: null, thumbnails: [shown(cover, 'thumbnail')] })) })],
  [/^thumbnails\./, /^\/v1\/games\/\d+\/thumbnails/, (q) => list(q, 'thumbnailIds', 'thumbnail')],
  [/^apis\./, /^\/discovery-api\/omni-recommendation/, ({ user }) => json(feed(user))],
  [/^apis\./, /^\/experience-api\/get-user-recent-experiences/, () => json({ data: [] })],
  [/^apis\./, /^\/maintenance-status\//, () => json({ IsVisible: false, Text: '', LinkText: '', LinkUrl: '' })],
  [/^apis\./, /^\/user-agreements\//, () => json([])],
  [/^apis\./, /^\/product-experimentation-platform\//, () => json({ projectId: 1, version: 1, publishedAt: started, userAgent: '', platformType: 'Desktop', layers: {} })],
  [/^apis\./, /^\/user-settings-api\//, () => json({})],
  [/^avatar\./, /^\/v[12]\/avatar-rules/, () => json(rules)],
  [/^avatar\./, /^\/v[12]\/(users\/\d+\/)?avatar/, () => json(avatar)],
  [/^apis\.rbxcdn\./, /^\/games-autocomplete\//, () => json({ entries: [], cursor: '', variationId: 0 })],
  [/^games\./, /^\/v1\/games\/multiget-place-details/, (q) => json(q.query.getAll('placeIds').map((id) => ({
    placeId: Number(id), name: game.name, description: game.description, sourceName: game.name, sourceDescription: game.description, url: '', builder: maker.name, builderId: maker.id,
    hasVerifiedBadge: false, isPlayable: true, reasonProhibited: 'None', universeId: place.universeId, universeRootPlaceId: place.placeId, price: 0, imageToken: '',
  })))],
  [/^games\./, /^\/v1\/games\/multiget-playability-status/, () => json([{ playabilityStatus: 'Playable', isPlayable: true, universeId: place.universeId }])],
  [/^games\./, /^\/v1\/games\/votes/, () => json({ data: [{ id: place.universeId, upVotes: 0, downVotes: 0 }] })],
  [/^games\./, /^\/v1\/games\/\d+\/votes\/user/, () => json({ canVote: false, userVote: null, reasonForNotVoteable: 'PlayGame' })],
  [/^games\./, /^\/v1\/games\/\d+\/votes/, () => json({ id: place.universeId, upVotes: 0, downVotes: 0 })],
  [/^games\./, /^\/v[12]\/games\/\d+\/media/, () => json({ data: [{ assetTypeId: 1, assetType: 'Image', imageId: cover, videoHash: null, videoTitle: null, approved: true, altText: null }] })],
  [/^games\./, /^\/v1\/games\/\d+\/favorites\/count/, () => json({ favoritesCount: 0 })],
  [/^games\./, /^\/v1\/games\/\d+\/favorites/, () => json({ isFavorited: false })],
  [/^games\./, /^\/v1\/games\/\d+\/(social-links|game-passes)/, () => json({ previousPageCursor: null, nextPageCursor: null, data: [] })],
  [/^games\./, /^\/v1\/games\/recommendations\//, () => json({ games: [], nextPaginationKey: null })],
  [/^games\./, /^\/v1\/games\/sorts/, () => json({ sorts: [], timeOptions: [], genreFilters: [], gameFilters: [], pageContext: { pageId: place.gameId, isSeeAllPage: false }, gameSortStyle: null })],
  [/^games\./, /^\/v1\/games\/\d+\/servers/, () => json({ previousPageCursor: null, nextPageCursor: null, data: playing().length ? [{ id: place.gameId, maxPlayers: 12, playing: playing().length, playerTokens: [], players: playing().map(me), fps: 60, ping: 1 }] : [] })],
  [/^games\./, /^\/v1\/games/, () => json({ data: [details()] })],
  [/^friends\./, /^\/v1\/users\/(\d+)\/friends\/count/, (q, m) => json({ count: friends(m[1]).length })],
  [/^friends\./, /^\/v1\/users\/(\d+)\/friends\/statuses/, (q, m) => json({ data: ids(q, 'userIds').map((id) => ({ id, status: friends(m[1]).some((u) => u.id === id) ? 'Friends' : 'NotFriends' })) })],
  [/^friends\./, /^\/v1\/users\/(\d+)\/friends\/online/, (q, m) => json({ data: friends(m[1]).map((u) => ({ ...me(u), userPresence: presence(u) })) })],
  [/^friends\./, /^\/v1\/users\/(\d+)\/friends/, (q, m) => json({ data: friends(m[1]).map(friend) })],
  [/^friends\./, /^\/v1\/user\/friend-requests\/count/, () => json({ count: 0 })],
  [/^friends\./, /^\/v1\/my\/friends\/requests/, () => json({ previousPageCursor: null, nextPageCursor: null, data: [] })],
  [/^api\./, /^\/users\/(\d+)\/friends/, (q, m) => json((Number(q.query.get('page') ?? 1) > 1 ? [] : friends(m[1])).map((u) => ({ Id: u.id, Username: u.name, AvatarUri: null, AvatarFinal: true, IsOnline: true })))],
  [/^presence\./, /^\/v1\/presence\/users/, (q) => json({ userPresences: (body(q).userIds ?? []).map(known).filter(Boolean).map(presence) })],
  [/^presence\./, /^\/v1\/presence\/register-app-presence/, () => json({})],
  [/^users\./, /^\/v1\/users$/, (q) => json({ data: (body(q).userIds ?? []).map(known).filter(Boolean).map(me) })],
  [/^users\./, /^\/v1\/users\/(\d+)$/, (q, m) => (known(m[1]) ? json({ ...me(known(m[1])), description: '', created: started, isBanned: false }) : json({}, 404))],
  [/^privatemessages\./, /^\/v1\/messages\/unread\/count/, () => json({ count: 0 })],
  [/^notifications\./, /^\/v2\/stream-notifications\/unread-count/, () => json({ unreadNotifications: 0, statusMessage: null })],
  [/^auth\./, /^\/v2\/passwords\/current-status/, () => json({ valid: true })],
  [/^accountsettings\./, /^\/v1\/themes\//, () => json({ themeType: 'Dark' })],
  [/^locale\./, /^\/v1\/locales\/user-localization-locus-supported-locales/, () => json({ signupAndLogin: locale, generalExperience: locale, ugc: locale })],
  [/^economy\./, /^\/v1\/users?\/\d*\/?currency/, () => json({ robux: 0 })],
];
