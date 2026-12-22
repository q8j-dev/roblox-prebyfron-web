import os,sys
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from names import image,here
m,_=image()
open(here+'/build/client.bin','wb').write(m[:0x581C000])
root=here+'/../files'
keep=['content','ExtraContent','PlatformContent','shaders','ssl']
l=['%d AppSettings.xml'%os.path.getsize(root+'/AppSettings.xml')]
for k in keep:
    for d,_,fs in os.walk(root+'/'+k):
        for f in fs:
            p=os.path.join(d,f); l.append('%d %s'%(os.path.getsize(p),os.path.relpath(p,root)))
extra=here+'/build/extra'
for d,_,fs in os.walk(extra):
    for f in fs:
        p=os.path.join(d,f); l.append('%d %s'%(os.path.getsize(p),os.path.relpath(p,extra)))
open(here+'/build/index.txt','w').write('\n'.join(l)+'\n')
