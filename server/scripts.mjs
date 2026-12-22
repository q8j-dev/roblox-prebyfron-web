import fs from 'node:fs';
import { spawnSync } from 'node:child_process';
import { compile } from './luau.mjs';
export { compile };
import { Instance, services } from './world.mjs';
import './place.mjs';

const root = '/Applications/RobloxStudio.app/Contents/Resources/ExtraContent/scripts/PlayerScripts/';
const read = (f) => compile(fs.readFileSync(f, 'utf8')
  .replaceAll('GetPropertyChangedSignal("PreferredInput")', 'GetPropertyChangedSignal("KeyboardEnabled")')
  .replaceAll('UserInputService.PreferredInput', '"KeyboardAndMouse"')
  .replaceAll('uuhhh.mp3', 'ouch.ogg')
  .replaceAll('action_falling.ogg', 'action_falling.mp3')
  .replace(/Enum\.PreferredInput\.(\w+)/g, '"$1"'), f);

function folder(path, parent) {
  if (!fs.existsSync(path)) return;
  const files = fs.readdirSync(path).sort();
  for (const f of files) {
    if (f.endsWith('.lua')) module(`${path}/${f}`, `${path}/${f.slice(0, -4)}`, f.slice(0, -4), parent);
    else if (!files.includes(`${f}.lua`)) folder(`${path}/${f}`, new Instance('Folder', { Name: f }, parent));
  }
}
function module(file, inside, Name, parent, type = 'ModuleScript') {
  folder(inside, new Instance(type, { Name, Source: read(file) }, parent));
}

const starter = (name) => services.StarterPlayer.children.find((i) => i.class.name === name) ?? new Instance(name, {}, services.StarterPlayer);
export const available = fs.existsSync(root) && !spawnSync('luau-compile', ['--help']).error;
if (!available) console.log('player scripts are off: Roblox Studio or luau-compile is missing');
if (available) {
  const place = starter('StarterPlayerScripts');
  new Instance('LocalScript', { Name: 'PlayerScriptsLoader', Source: read(`${root}StarterPlayerScripts/PlayerScriptsLoader.lua`) }, place);
  module(`${root}StarterPlayerScriptsCommon/RbxCharacterSounds.lua`, `${root}StarterPlayerScriptsCommon/RbxCharacterSounds`, 'RbxCharacterSounds', place, 'LocalScript');
  module(`${root}StarterPlayerScripts/PlayerModule.module.lua`, `${root}StarterPlayerScripts/PlayerModule.module`, 'PlayerModule', place);
}
starter('StarterCharacterScripts');
if (process.env.WATCH && available) {
  const file = new URL(`../test/${process.env.WATCH}.lua`, import.meta.url).pathname;
  new Instance('LocalScript', { Name: 'Watch', Source: read(file) }, starter('StarterPlayerScripts'));
}
