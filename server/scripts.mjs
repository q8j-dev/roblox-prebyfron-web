import fs from 'node:fs';
import { compile } from './luau.mjs';
import { Instance, services } from './world.mjs';

const root = '/Applications/RobloxStudio.app/Contents/Resources/ExtraContent/scripts/PlayerScripts/';
const read = (f) => compile(fs.readFileSync(f, 'utf8')
  .replaceAll('GetPropertyChangedSignal("PreferredInput")', 'GetPropertyChangedSignal("KeyboardEnabled")')
  .replaceAll('UserInputService.PreferredInput', '"KeyboardAndMouse"')
  .replace(/Enum\.PreferredInput\.(\w+)/g, '"$1"'), f);

function folder(path, parent) {
  if (!fs.existsSync(path)) return;
  const files = fs.readdirSync(path).sort();
  for (const f of files) {
    if (f.endsWith('.lua')) module(`${path}/${f}`, `${path}/${f.slice(0, -4)}`, f.slice(0, -4), parent);
    else if (!files.includes(`${f}.lua`)) folder(`${path}/${f}`, new Instance('Folder', { Name: f }, parent));
  }
}
function module(file, inside, Name, parent) {
  folder(inside, new Instance('ModuleScript', { Name, Source: read(file) }, parent));
}

export const available = fs.existsSync(root);
if (available) {
  const place = new Instance('StarterPlayerScripts', {}, services.StarterPlayer);
  new Instance('LocalScript', { Name: 'PlayerScriptsLoader', Source: read(`${root}StarterPlayerScripts/PlayerScriptsLoader.lua`) }, place);
  module(`${root}StarterPlayerScripts/PlayerModule.module.lua`, `${root}StarterPlayerScripts/PlayerModule.module`, 'PlayerModule', place);
}
new Instance('StarterCharacterScripts', {}, services.StarterPlayer);
if (process.env.WATCH && available) {
  const file = new URL(`../test/${process.env.WATCH}.lua`, import.meta.url).pathname;
  new Instance('LocalScript', { Name: 'Watch', Source: read(file) }, services.StarterPlayer.children.find((i) => i.class.name === 'StarterPlayerScripts'));
}
