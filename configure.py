import glob, os, subprocess
R = os.path.dirname(os.path.abspath(__file__))
os.chdir(R)
base = subprocess.run(['tools/emcc', '-pthread', '-msimd128', '-fwasm-exceptions', '--cflags'], capture_output=True, text=True).stdout.strip().replace('\n', ' ')
cl = R + '/tools/emsdk/install/bin/clang'
fl = base + ' -pthread -matomics -mbulk-memory -msimd128 -mnontrapping-fptoint -fno-strict-aliasing -fwrapv -Isrc -w -c'
out = ['pool heavy', '  depth = 4',
  'rule gen', f'  command = {cl} {fl} -fno-builtin -O1 $in -o $out', '  pool = heavy',
  'rule cc', f'  command = {cl} {fl} -O2 -MD -MF $out.d $in -o $out', '  depfile = $out.d', '  pool = heavy',
  'rule cxx', f'  command = {cl}++ {fl} -O2 -std=c++20 -fwasm-exceptions -MD -MF $out.d $in -o $out', '  depfile = $out.d', '  pool = heavy']
objs = []
for f in sorted(glob.glob('gen/*.c')):
    o = 'build/obj/' + os.path.basename(f)[:-2] + '.o'
    out.append(f'build {o}: gen {f}')
    objs.append(o)
for f in sorted(glob.glob('src/*.c') + glob.glob('src/*.cpp')):
    o = 'build/src/' + os.path.basename(f) + '.o'
    out.append(f'build {o}: {"cc" if f.endswith(".c") else "cxx"} {f}')
    objs.append(o)
open('build/objs.rsp', 'w').write('\n'.join(objs))
out.append('build objs: phony ' + ' '.join(objs))
link = '-pthread -fwasm-exceptions -msimd128 -O0 --profiling-funcs -sGLOBAL_BASE=97517568 -sINITIAL_MEMORY=1536MB -sSTACK_SIZE=1MB -sDEFAULT_PTHREAD_STACK_SIZE=1MB -sMALLOC=mimalloc -sEXIT_RUNTIME=1 -sERROR_ON_UNDEFINED_SYMBOLS=1 -sSTACK_OVERFLOW_CHECK=0 -sPROXY_TO_PTHREAD -sJSPI -sINCOMING_MODULE_JS_API=arguments,canvas,print,printErr,onExit,locateFile,preRun,postRun -sEXPORTED_RUNTIME_METHODS=HEAPU8,HEAPU32'
out += ['rule link', f'  command = {R}/tools/em++ @build/objs.rsp {link} -sENVIRONMENT=node,web,worker --pre-js web/pre.js --pre-js web/gpu.js -o $out',
  'build build/out/client.js: link | ' + ' '.join(objs) + ' web/pre.js web/gpu.js',
  'build all: phony build/out/client.js', 'default all']
open('build.ninja', 'w').write('\n'.join(out) + '\n')
