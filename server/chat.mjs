import { Instance, fired, services } from './world.mjs';
import './place.mjs';

const chat = services.TextChatService;
Object.assign(chat.properties, { ChatVersion: 1, CreateDefaultTextChannels: true, CreateDefaultCommands: true });
const channels = new Instance('Folder', { Name: 'TextChannels' }, chat);
const general = new Instance('TextChannel', { Name: 'RBXGeneral' }, channels);
const system = new Instance('TextChannel', { Name: 'RBXSystem' }, channels);
for (const [name, more] of [['ChatWindowConfiguration'], ['ChatInputBarConfiguration', { TargetTextChannel: general }], ['BubbleChatConfiguration']]) Object.assign((chat.children.find((c) => c.class.name === name) ?? new Instance(name, {}, chat)).properties, { Enabled: true, ...more });
const commands = new Instance('Folder', { Name: 'TextChatCommands' }, chat);
for (const [Name, PrimaryAlias, SecondaryAlias = ''] of [
  ['RBXConsoleCommand', '/console'],
  ['RBXHelpCommand', '/help', '/?'],
  ['RBXMuteCommand', '/mute', '/m'],
  ['RBXUnmuteCommand', '/unmute', '/um'],
  ['RBXVersionCommand', '/version', '/v'],
  ['RBXEmoteCommand', '/emote', '/e'],
  ['RBXTeamCommand', '/team', '/t'],
  ['RBXWhisperCommand', '/whisper', '/w'],
]) new Instance('TextChatCommand', { Name, PrimaryAlias, SecondaryAlias, Enabled: true }, commands);

export const sources = (player) => [general, system].map((c) => {
  const s = new Instance('TextSource', { Name: player.properties.Name, UserIdReplicated: player.properties.UserId, CanSend: c === general }, c);
  s.owner = player;
  return s;
});

export function said(own, [text, prefix, metadata, id, source, channel]) {
  const from = own.find((s) => s.id === source?.id);
  if (!from?.properties.CanSend || from.parent.id !== channel?.id || !text.trim() || [...text].length > 200) return null;
  return fired(chat, 'ServerToClientMessageReplicateSignal', text, from.owner.properties.DisplayName, metadata, id, from, from.parent, Date.now(), 2);
}
