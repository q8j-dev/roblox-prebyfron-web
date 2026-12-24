# Roblox 0.574.0.5740446 in the browser

A static x86 to C recompile of the unpacked Windows client, changed into a web client with a WebGPU renderer. The source exe is `../files/RobloxPlayerBeta.exe` and is read-only. `ref/RobloxPlayerBeta.exe` is a copy of it.

## State

1. The client builds, loads in headless Chrome 160 and runs its startup and static constructors. Done, seen in Chrome.
2. The client's own log works and the main loop runs. Done, seen in Chrome and node.
3. WebGPU. Done, seen in headless Chrome. `tools/frame.mjs` counted 61 engine frames in one second with 18 draws and 13,389 vertices per frame, and read back the presented texture with 628 colours.
4. Join. Done, seen in Chrome and node: RakNet handshake, schema, services, local player, spawn request, pings.
5. Baseplate. Done, seen in Chrome: the server loads `server/places/Baseplate.rbxlx`, saved by the current Roblox Studio, with its grid, sky, lighting and spawn pad.
6. Character. Done, seen in headless Chrome with real key and mouse events. `./c` logged the position every half second: W and D moved the character at 16 studs a second, space jumped and landed, right drag turned the camera and the wheel zoomed it out. The camera kept its distance the whole time. It is the client's R15 rig in noob colours, with the original meshes and animations. The character respawns 5 seconds after death or after falling out of the world.

7. Menu, player list and chat. Done, seen in headless Chrome with real clicks and keys. The client's own scripts draw them. People, Settings, Report, Controls, respawn, full screen and Leave work. The Leave button shows its L key and L opens the leave prompt. Leave returns to the client's own Home page in its desktop layout. Chat messages go to the server and come back as text and a bubble.
8. Sound. Done, recorded in headless Chrome by `test/sound.mjs`. The recording matches `action_jump.mp3` (correlation 0.999) and `action_footsteps_plastic.mp3` at 1.85 times speed (0.995, measured with the R6 character). Volume 3 gives 30% of the level of volume 10.
9. Cursor. Done, seen in headless Chrome: the client's arrow and hand pictures become the canvas cursor. A right drag locks the mouse and the client draws the arrow where the drag began.

10. Several players. Done, seen in headless Chrome with three pages: walking, jumping, their animations, chat text and bubbles, a late joiner, leaving, death and respawn all show for the others.
11. Home page. Done, seen in headless Chrome: the avatar picture, friends who are online, the Baseplate tile, its details dialog and its play button.
12. Invite Friends. Done, seen in headless Chrome: the invite arrives in the friend's chat page with a game card, and its Join button joins the game.
13. Developer console (F9), Performance Stats (Ctrl+F7) and MicroProfiler (Ctrl+F6). Done, seen in headless Chrome. A profiler dump is saved as a download.

## Build and run

- `./mk` regenerates the C and builds. `./ww` builds, runs in node and prints where it stopped. `./lg [c] N` prints the last lines of the node or Chrome log.
- `node tools/patch.mjs && python3 tools/pack.py` builds the changed core scripts into `build/extra` and refreshes the file list. Run it after editing `tools/patch.mjs`.
- `./srv` restarts the server on 127.0.0.1:8574. The test commands `./c`, `./cc`, `./j` and `./t` use their own server on port 8575, so they never touch a game that is open on 8574. `args` holds the launch arguments. The website launches the client with `--app -t TICKET -j URL`. With `--play` instead of `--app` this build ignores the ticket and opens the home page.
- `node tools/chrome.mjs http://127.0.0.1:8575/ SECONDS shot.png > build/chrome.log` runs headless Chrome.
- `./c` restarts the server, plays `test/walk.mjs` in headless Chrome and prints what the character did. The pictures are `build/walk0.png` to `walk4.png`. `./j` does a timed run in node and prints warnings and errors.
- `WATCH=NAME ./c` also sends `test/NAME.lua` as a player script: `watch` logs positions and input, `fall` drops the character off the edge, `reset` kills it. Use `warn` in these scripts. This build does not log `print`.
- `WATCH=run ./c test/run.mjs` logs the run animation on every frame. `WATCH=runs ./c test/runs.mjs` logs it as another player sees it.
- `./cc TEST.mjs [N] [M]` restarts the server, runs a page test from `test/` in headless Chrome and prints errors: `chat`, `menu`, `more`, `sound`, `two` (three players), `respawn`, `home`, `invite`, `tools`. The pictures are in `build/`. `test/hands.mjs` holds the key and mouse helpers. `node tools/scripts.mjs list|show|find NAME` reads the client's packed scripts.
- `PLACE=file.rbxlx ./srv` serves another place.
- `./run test` runs 13 checks of the crypto and memory functions.
- `(cd recomp && cargo build --release --offline)` rebuilds the recompiler.
- `./rc dis ADDR` disassembles, `./rc xrefs build/xrefs.txt` refreshes the cross references, `./rc vmclass ADDR` says if a function has real VM entries, `./rc vm ADDR STEPS` traces protected code offline. `./q` searches: `d` disassembly, `c` generated C, `x` references, `s` string, `v` vtable, `mem` bytes.
- `./dbg 'LABEL|fmt|args'` adds log lines to generated code and runs it.

## How the client is changed

- `gen/` is generated and never edited. The exe image sits at its own addresses in wasm memory, so an exe address is a wasm address.
- `HAND(addr)` in `src/` replaces a whole client function.
- `src/edits.txt` replaces ranges inside a function: `START-END C code`. The code may use registers, `M8/M16/M32(base, off)` and `goto Ladr;`. The recompiler follows those jumps.
- `src/sites.txt` has the same format as `edits.txt` but `tools/rewrite.py` writes it. Never edit it by hand.

### Windows calls

The first builds mapped Windows imports to our functions with a list, `src/subst.txt`. That was an emulation layer in small, so the list and the code for it are gone.

- 195 imports were on it. Files, directories, module lookups, streams, the C runtime's threads, thread storage and allocation, GUIDs, random numbers and the first-instance check are rewritten as whole functions (`src/files.c`, `src/crt.c`, `src/sync.c`, `src/os.c`).
- The compiler copied the rest into its callers: locks alone have about 4,200 call sites. `tools/rewrite.py` changes each of these call sites in the client's code, 8,804 in total, and writes them to `src/sites.txt`. For example `call EnterCriticalSection` becomes `lock_enter(M32(esp,0));esp+=4;`, a heap free becomes `guest_free`, a performance frequency query becomes a store of 10000000, and `GetLastError` becomes 0.
- The functions those edits call (`src/sync.c`, `src/window.c`, `src/net.c`) take no Windows handles, flags, names or security arguments and set no error codes. The locks still use the 24 bytes the client reserves for them.
- Any Windows call that is left stops the client and prints its name. Those are in code that has not run yet, or in branches the web client never takes. `gen/imports.txt` lists the imports that generated code still names.
- `tools/sites.py` finds calls, also through registers and stack slots, and `tools/args.py` collects their arguments. Run both, then `tools/rewrite.py`, after a recompiler change. `tools/slots.py` lists running functions that still read an import. Nine video and voice functions keep lock pointers in esp slots and are not converted.

### Rules that cost time to learn

- A replaced function must keep ebx, ebp, esi and edi. `rt_call` and `rt_callf` save them.
- A function called from `edits.txt` sees an old `g_esp`. It must not call client code through `rt_callf`.
- Memory that the client frees must come from its allocator `1cc1510`, which writes a tag in the last byte.
- A `goto` at the end of an edit needs a `;` before it, or the recompiler does not find the target.
- The recompiler once dropped the high half of 64-bit results that went straight into another call. Scripts then read PlaceId and UserId as garbage. The rule is in `emit.rs`: a call uses the registers that its callee reads.
- A wait with a timeout must really wait. The HTTP thread once spun 800,000 times in 5 seconds because a replaced function returned a wrong high half.
- Write `edx` with `SGV`, never `g_edx =`, or the upper half of 64-bit returns is lost.
- Part of the VMProtect code is only mutated: normal x86 with junk, spread over `.vmp0`, `.vmp1` and `.fixed`. The recompiler follows it. Function pointers in it have no relocation, so the recompiler also scans its immediates.
- Real virtual code starts with `push imm; call`. A protected region ends in the native code at the byte pair `60 61` (`pusha; popa`).
- The virtual debugger check reads `[fs:30]`, then the OS build at `+ac`, then searches a table at address 0 for the key `150df3`. `./tr ADDR` traces past it offline and prints the calls, reads and writes of the virtual code. Trace every protected region to its end before replacing it. The check is often only its first part.

## Rendering

- The client's DeviceD3D11, ContextD3D11, TextureD3D11, BufferD3D11 and ShaderD3D11 methods are rewritten in `src/gfx.cpp`. They call WebGPU directly on the engine's render thread, which owns the GPUDevice and the OffscreenCanvas. There is no command recorder.
- `src/gpu.cpp` keeps pipeline and bind group caches. `web/gpu.js` holds the JavaScript bindings. Async WebGPU calls wait through JSPI.
- Texture loader threads commit memory textures. Those commits are queued and run on the render thread.
- Shader pack: `build/extra/shaders/shaders_webgpu.pack`, RBXS format, WGSL made offline by `tools/shaders`. Blob: 12-byte header, nine u32 masks (uniform, storage, writable, texture, sampler, compare, image, attributes, outputs), `u32 size[16]`, `u32 kind[32]`, `u32 len`, WGSL. Bind group 0 holds buffers by slot. Group 1 holds textures and images by slot, with samplers at 32 + slot. Chrome accepted all 696 shaders as modules. Their pipelines are mostly untested.

Objects:

- Texture: +54 our texture, +58/+5c shadow table and count, +7c locked regions. Buffer: +3c our buffer, +48 CPU copy, +5c mapped. Shader: +30 our shader, +3c group size. Device: +80 caps.
- Draw arguments: geometry or 0, primitive, first, base vertex, count, instances, base instance.
- Framebuffer: +2c width, +30 height, +40 colour vector (0x14 each: texture, rc, layer, count, mip), +4c depth.
- Geometry: +2c layout, +34 vertex buffers, +44 index buffer, +4c vertex buffer count, +50 index size.
- Layout: +2c elements (0x14 each: stream, offset, format, semantic, index), +38 strides.
- Program: +2c vertex, +34 pixel, +3c compute.
- Vertex locations: position 0, normal 1, color 2 and 3, texcoord 4 to 11, semantic 4 is 12 and per instance.
- Enums. Cull: 0 none, 1 back, 2 front. Blend: 0 one, 1 zero, 2 dst colour, 3 src alpha, 4 inv src alpha, 5 dst alpha, 6 inv dst alpha. Depth: 0 always, 1 less, 2 lequal, 3 greater, 4 gequal, 5 equal, 6 notequal. Primitive: 0 triangles, 1 lines, 2 points, 3 strip. Address: 0 wrap, 1 clamp, 2 border. Filter: 0 point, 1 linear, 2 anisotropic.
- Vtables: Device 37bf778, Context 37c4284, Texture 37c3fbc, Buffer 37c4094, DownloadBuffer 37c3ff0, Shader 37c43f8. Abstract ones: Device 37bb100, Context 37bb084, Texture 37bbe40, Buffer 37c4418.

## Join and protocol findings

- `6e70c0` redeems the ticket at `auth.roblox.com/v1/authentication-ticket/redeem`, then the client logs `launchUGCGame`.
- `b1c480` reads the join answer: `status`, `joinScript` (inline object), `joinScriptUrl`, `authenticationUrl`, `authenticationTicket`, `queuePosition`. We answer with a `joinScriptUrl`.
- The join script is `--rbxsig4%BASE64%` followed by `\r\n` and JSON. `10be620` checks an RSA SHA-1 signature over everything after the second `%`. sig2 uses key 2, sig4 uses key 4.
- The client's key table is at 2966544. Keys 2 to 4 are replaced with ours and the check is real. The private key is `server/keys/join.pem`. Make new keys before other people use this build.
- `e5be90` runs the join script. The fields it reads are in `server/roblox.mjs`.
- The CoreScript patch file keeps its real ed25519 signature check (`15f9fb0`, keys at 415ef80), which passes.

## Network protocol

### Transport

- One WebSocket per RakNet socket, `ws://HOST/udp`. A binary frame is 4 bytes IP, u16 BE port, datagram. `src/net.c`, `server/socket.mjs`.
- Offline messages carry the magic at 29a5554, `00ffff00fefefefefdfdfdfd12345678`. 7b open 1, 7e reply 1, 78 request 2, 7d reply 2.
- Request 2: `78 | magic | 03 | header length | u16 BE cipher length | u16 key id | client x25519 key`, then ciphertext, 12-byte nonce, 16-byte tag. The client seals it to an embedded "local" key pair, public 29a56c4, private 29a56a4. The server uses that pair, so no key is replaced.
- Session keys: blake2b-512 of the shared secret, client key and server key. First half is server to client. Cipher is chacha20-poly1305.
- Connected datagram: ciphertext, u16 LE low counter, tag. The nonce is `UniqueNumber` with the counter added to its first 8 bytes. Inside is standard RakNet 4.
- The bodies of 90 and 8a are scrambled. For 90 the key byte i is `(i * 7) ^ fe`.
- Functions: RakPeer ecb480, Startup ecc9d0, receive loop edd0b0, offline dispatcher ed71f0, connected switch edb6c0, reliability receive fad050, send fb0e80.

### Packets

- The client's packet switch is e81060, its base is f0a380.
- 93 flags: `u8, u16 BE count, (name, value)*`. We send none.
- 97 schema: `u32 BE packed size, u32 BE raw size, zstd`. `server/schema.bin` is this packet, produced once by the client's own writer f9e810. `server/schema.mjs` parses it: 303 enums, 413 classes, 5602 properties, 4120 events, 18 link prefixes. The last 1676 bytes are a second string list that is not parsed.
- 81 services: `streaming, bool, 3 workspace flags, CharacterAutoLoads, varint client peer id, varint count, (ref, u16 class, bool, bool)*`. The client takes the peer id as its own network id. We use 3. The server is 1. 2 and ffffffff have special meanings.
- 92 is the place id check. The client asks, we answer `92 01`, and the client then sends its spawn request. It crashes if its local player does not exist yet, so the server sends a ping after the player and answers 92 when the pong arrives.
- 83 data: items until a 0 byte. 84 marker: u32 BE. 85 physics, 15 disconnect, 98 kick with a string.

### Items in 83

- A reference is a varint scope and a u32 LE id. Scope 0 is null. The client maps its own peer id to scope 0.
- 01 delete: ref.
- 02 new instance, reader f75060: ref, u16 class, bool, property list for linked types (3, 6, 1c, 21, 22, 2f), ff, property list for the rest, ff, shared strings, parent ref. A Player whose UserId matches becomes the local player (f726d0, 16cb090).
- 03 property: ref, u16 global property id, bool, value. The client sends `bool, zigzag version if true` in place of the bool.
- 05 ping: `flags, u64 time, u32`, 3 floats when the client sends it, two u32. 06 is the answer with flag 1, the same time, and six more u32.
- 07 event: ref, u16 global event id, arguments by schema type.
- 08 spawn request: two u32, player ref.
- 0b join data, reader f91980: u32 BE count, packed size, raw size, zstd of `ref, u16 class, bool, one property list, ff, parent ref`.
- 10 tag: u32. 12 after the top services, 13 when the game is loaded.
- A property index is absolute in the class and must rise.
- Types: 2 and 8 string, 7 enum varint, 9 bool, a zigzag, b f32, c f64, 12 u16, 13 three floats, 14 three bytes, 15 two floats, 16 three floats, 1b CFrame (position, then 0 and a 6-byte quaternion, or an orientation id), 1c ref, 21 link, 22 varint, 2c zigzag 64, 2f 16-byte hash of a shared string, 31 name (length byte, 7f for a long name, 80 and up for a dictionary index). A link is a plain string in join data. In items it starts with `prefix index * 2`, index 0 is the empty prefix.
- Shared strings, only for type 2f. After the second ff, for each hash this connection has not had: `16-byte hash, u8 0, varint length, data`. The hash is BLAKE2b with a 16-byte digest. Sending a known hash again is an error.
- The rig file's `HipHeight` of 1.35 is too low. The Animate script divides by it and played the run at 1.85 times speed. `server/character.mjs` corrects it, and the run now plays at 1.25 times.
- The server sets `Player.Character` right after the model and before its parts. Otherwise the Animate script never starts.
- When the character dies the client deletes its Motor6Ds. When it falls below the world the client sends `NetworkOwnerChanged` with the server's id. The server respawns the character on either.
- The client contains the server classes too. Server 37ed0a8, ServerReplicator 37e49b4, its join order eae790, writers e73200 (93), e71dd0 (81), e73330 (97).

### Places

- `server/place.mjs` reads `.rbxlx`. Newer Studio names are translated: `TextureContent` to `Texture`, `SkyboxBackContent` to `SkyboxBk`, `SignalBehavior2` to `SignalBehavior`. Shared strings are looked up by their key. Classes and properties that this client's schema lacks are dropped, for example `LightingStyle`, `StartDistance` and `ChannelTabsConfiguration`.
- UDim, UDim2, rectangle, sequence and font properties have no writer yet and are left out.
- `StreamingEnabled` is forced off because the server does not stream regions.
- `server/assets/ID` holds the images that the place names and the R15 meshes and animations. They were downloaded once by hand from Roblox. The client asks our server for them.

### Several players

- `server/users.mjs` hands out the users and `server/raknet.mjs` relays between them. Each client is peer 3 to itself, so references are translated per connection. Players spawn 4 studs apart.
- Movement packet 85: `1b | u64 BE time | u64 BE sequence | 85`, then records until scope 0. A record is the ref, a head byte (bits 0 to 4 humanoid state, bit 5 no child assemblies, bit 6 small velocities), the motors, the body, then the base ref for a root or a u8 index for a child.
- Motors: varint count, each with a flags byte (bit 0 position, bit 1 u32 rotation).
- Body flags: 80 no position, 40 no linear velocity, 20 no angular velocity, low 5 bits an orientation id or 0 for 6 bytes.
- A client sends one body. It expects `u8 count` and a `f32 BE` time offset per body after the motors. `relayed` in `server/moves.mjs` adds them.

### Home page and app messages

- `server/site.mjs` answers the friends, presence, game and thumbnail requests. The friend list must end: page 2 is empty, or Invite Friends loads forever.
- The pictures in `server/pictures` are cropped from screenshots of this port.
- `server/messages.mjs` is the app's chat. It lives in memory.
- An invite is joined through `/v1/play-with-user`. There is one server, so it gets the same answer as `/v1/join-game`.

### Chat

- The event arguments are text, prefix, metadata, id, source, channel, timestamp, status. A client drops messages whose source and channel are swapped.

- The client sends `ClientToServerMessageReplicateSignal` and expects `ServerToClientMessageReplicateSignal` with status 2. The input bar needs `TargetTextChannel`, and `Player.ChatPrivacyMode` must be 0.

## Scripts

- The client has no Luau compiler. The loader 75a7d0 takes bytecode version 3 only, with opcodes multiplied by 227. `server/luau.mjs` runs the installed `luau-compile` and converts its version 14 output.
- Stored form of a script: `RSB1`, u32 0, bytecode. The key is xxh32 of that with seed 42. Byte i is xored with `key[i & 3] + i * 41`.
- Roblox keeps `game`, `workspace`, `script` and a few other globals live. `luau-compile` reads `workspace.CurrentCamera` once at load, so `compile` puts an assignment that never runs in front of the source to stop that.
- `server/scripts.mjs` reads the camera, control and character sound scripts from the installed Roblox Studio at `/Applications/RobloxStudio.app` when the server starts. They are newer than the client. `UserInputService.PreferredInput` does not exist here and is replaced with keyboard and mouse. Two sound names are changed to files this build has. Without Studio or `luau-compile` the server starts, says so, and the character cannot be controlled.
- The character comes from the client's `content/avatar/characterR15.rbxm`. Its Animate script is `scripts/humanoidAnimateR15LeakFix.rbxm` with the animation list from `animations/humanoidR15AnimateChildren.rbxm`. The script also tries to preload five older animations that are not in `server/assets`. Nothing uses them, so the errors are harmless.

### Core scripts

- The client's menu and home scripts are packed in `ExtraContent/models/DataModelPatch/DataModelPatch.rbxm`. Its SIGN chunk holds Ed25519 signatures by key id over the whole file without the body of that chunk. The keys are built in 6b3c50.
- `tools/patch.mjs` edits the bytecode and signs the file with `server/keys/patch.pem`. The public half replaces key 9 in `src/edits.txt`. The client still refuses a file with a wrong signature.
- One edit so far. In `InGameMenu/Components/MainPage` the L key label on the Leave button gets `ZIndex` 2 in place of an unused `LayoutOrder`. The button is always created after the label, so it covered it.

## Addresses

- CRT and startup: entry 269d50f, WinMain 720420, `__xi` 28c717c, `__xc` 28b6b34 to 28c7168, TLS template 574dbe0, TLS index 3ee01a8.
- C++ runtime: memcpy 269ff50, memset 26a0570, memchr 26a0740, operator new 7197c0, malloc 1cc1510, free 1cc1690, throw 26a06ca, mutex lock 26883c4, unlock 268841f, `_Init_thread_header` 269d184.
- std::string: assign 719860, from C string 719930, copy 719470, append 719260, move assign 7188e0, free 719a00 and 70c030.
- Log: FLog 1cc2c80, 1cc3060, 1cc31e0, 1cc2ca0. StandardOut 10eb5b0. Format 1cc6540.
- App: object constructor 6e38e0, pointer 3ee4760, +68 shutdown, +74 window, +90 view, +98 and +a0 options, +164 function marshaller, +1c4 "launched with --app", +1c8 deep link, +210 join script URL. Command line 6efe40, window init 6ea1a0, window procedure 71fa50, start path 6e8950, settings 190d320, base URL pointers 3f39c94 and 3f39c8c.
- FunctionMarshaller: vtable 37a5a8c, post aa9810, process af73a0, handler af72a0. Render function ae22d0.
- Lua: state creation 7a1c40, service setup 7d87e0, waiting scripts 7d5fb0, thread setup 7c3950.
- Reflection: class descriptor 1a5c7b0, member 1a5cfd0, property 1a5e0f0. Names: table 41b51d4, create b57a00, look up b57a30, checked look up 18a5ac0.
- DataModel start: 11f3050, 11ef5b0, 11f0110. DataModel patch: 15f6870, 1601260. Binary model reader a2ea30.
- FMOD: create 1637910, init 16399c0, OS init 1d93bc0, output registration 1d94eb0 and 1db5080. WASAPI output: drivers 1dfa3a0, init 1dfa910, close 1dfae20, mixer step 1dfb010.
- Cursor: picker 13688d0, engine drawing 1368c90, window cursor 71c920, mouse lock 71c770.
- Anti-cheat: singleton bc7810, functions bc1600 to bc8c10. BadAppCheckerJob e7d4c0, MemoryCheckerJob e7e3b0.
- `ref/virtualized_functions.txt` lists the 47 protected functions known at the start.

## Stubbed, removed or bypassed

Anti-tamper and anti-cheat:

- The anti-tamper TLS callback 72f450 is not called. The WinMain tamper tables are skipped.
- The anti-cheat object is not installed. The code hash object is removed.
- VMProtect debugger checks are removed in 7d87e0 (5c163ff) and 7d5fb0 (7d64bd). The real work after the check in 7d87e0 is written again in `edits.txt`: it stores two encoded pointers at +324, creates the script time monitor at +468 and fills +408. In 7d5fb0 the part after the check asks the anti-cheat (bc6c40) and moves the Lua state pointers at +f4 and +18c by 8, so it is dropped.
- Caller whitelists are removed in ab28d0, ab1f40, 7c3950, the script function `spawn` 7c57f0 and the parent setter 188fbb0.
- 18a5ac0 is rewritten by hand in `src/protected.c`. It looks a name up. With dl = 1 it first turns the name into 30 hidden characters: name[i % length] plus 1e for i = 0, plus de + i for odd i, plus 9e + i for even i.
- Real VM entries not rewritten yet stop with `VM entry X from function Y`.
- Jobs not started: BadAppCheckerJob, MemoryCheckerJob, MemoryCheckerCheckerJob, CsrJob, ClientVisualEffectJob (e8d95c). The debugger check threads at 5c18d6b and 5c17ddb are skipped.
- Ping and pong (ee9d40, fbd770) are rewritten. They report 0 for the anti-cheat hash and never send its six extra words.
- 1e2f8f0 returns an empty hardware id. 762310 returns 0. bc4020 returns a random number for the memory statistics session.
- 122e5c0 checked its caller and then scaled the physics step rate. Only the scaling is left.
- The caller check in the core script loader 7daac0 is removed. bc5d30, the shutdown of an anti-cheat thread that never starts, only sets its flag.
- Humanoid state changes: the caller checks in 8219e0 and the tamper check at the end of 821e60 are gone.

System:

- WSAStartup, WSACleanup and the don't-fragment option are removed.
- The network probe, process list, old log cleanup, crash upload, WebView2 and the updater are off.
- Every registry read fails. The OS version is fixed at 10.0.0. The region and environment are empty.
- DPAPI tokens are stored as plain text in memory. Files are written to memory only and are gone after a reload.
- Time zone is UTC. The C locale and en-US are the only locales. Resource strings are empty.
- Message boxes are only logged. `signal()` does nothing. `setjmp` and SEH `__except` blocks stop.
- AVX and x86 crypto instructions stop. The client is told the CPU has neither.

Server shortcuts:

- The join script is sent inline in the join answer, so the client's signature check only runs for `joinScriptUrl` and teleports.
- The server does not filter chat text. It rejects blank text and text over 200 characters.
- The server relays movement and never checks it. It ignores most items.
- Every player who is online is a friend of every other. App messages show up when the page is opened, not live, and are gone when the server restarts.
- The server sends five flags. All others have their built-in defaults. The loading screen script needs `FFlagLuaAppUseUIBloxColorPalettes1`, the desktop side bar needs `FFlagLuaAppSystemBar`, the chat page needs `FFlagLuaAppUseNewRoactChatReducers`, and plain picture links need `SpecialCaseSupportRbxCdnInAppDataModel2`. That one is a dynamic C++ flag, so the answer must call it `DFFlag...`. The Animate script needs `FFlagUserNoUpdateOnLoop`: without it the hidden walk track restarts the run halfway, and the left leg never swings back.
- The avatar page's model needs 15 meshes (7430070991 to 7430071119) that are not in `server/assets`. The avatar editor, shop and search have no data.
- The app policy answer in `server/roblox.mjs` is written by hand. With an empty answer the home page uses its phone layout.

HTTP:

- Every URL goes to `/net/HOST/PATH` on our server. Cookies are not kept. WebSockets in the HTTP class are missing.
- The server answers unknown hosts with 404 and logs them.

Input, audio, display:

- Clipboard, touch and IME are missing. The gamepad thread returns at once. The Oculus probe reports no headset.
- FMOD's own mixer fills a ring buffer that `web/sound.js` plays at 48 kHz stereo. The buffer is 4096 frames, 85 ms. Browsers stay silent until the first click or key. Recording devices are reported as none and the device change watcher is removed.
- The camera and the face tracker report themselves as unavailable.
- Device info is made up: 8192 MB of memory, 4096 MB free, no CPU speed.
- WebGPU backend: points are always 1 px, there is no wireframe fill, no border sampler, RGB5A1 is expanded, and debug markers, GPU timers and VR are dropped. The stats show 0 ms for the GPU.
