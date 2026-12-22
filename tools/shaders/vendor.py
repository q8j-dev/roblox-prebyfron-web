import os, shutil, glob, re, sys
root = os.path.dirname(os.path.abspath(__file__))
out = os.path.join(root, 'vendor')
want = '''naga-25.0.1 arrayvec-0.7.6 bit-set-0.8.0 bit-vec-0.8.0 bitflags-2.9.1 cfg_aliases-0.2.1 codespan-reporting-0.12.0
half-2.6.0 hexf-parse-0.2.1 indexmap-2.10.0 log-0.4.27 num-traits-0.2.19 once_cell-1.21.3 rustc-hash-1.1.0
strum-0.26.3 strum_macros-0.26.4 thiserror-2.0.12 thiserror-impl-2.0.12 unicode-ident-1.0.18 unicode-width-0.2.1
hashbrown-0.15.4 equivalent-1.0.2 foldhash-0.1.5 autocfg-1.5.0
cfg-if-1.0.1 heck-0.5.0 proc-macro2-1.0.95 quote-1.0.40 syn-2.0.104 rustversion-1.0.21 libm-0.2.15
termcolor-1.4.1 serde-1.0.219 serde_derive-1.0.219'''.split()
os.makedirs(out, exist_ok=True)
reg = glob.glob(os.path.expanduser('~/.cargo/registry/src/*/'))
for c in want:
    base = c.rsplit('-', 1)[0] if '+' not in c else 'spirv'
    found = next((r + c for r in reg if os.path.isdir(r + c)), None)
    if not found:
        have = sorted(x for r in reg for x in glob.glob(r + base + '-[0-9]*'))
        print('missing', c, [os.path.basename(h) for h in have])
        found = have[-1] if have else None
    if found and not os.path.isdir(os.path.join(out, base)):
        shutil.copytree(found, os.path.join(out, base))
        open(os.path.join(out, base, '.cargo-checksum.json'), 'w').write('{"files":{}}')
os.makedirs(os.path.join(root, '.cargo'), exist_ok=True)
open(os.path.join(root, '.cargo/config.toml'), 'w').write(
    '[source.crates-io]\nreplace-with = "v"\n[source.v]\ndirectory = "vendor"\n')
