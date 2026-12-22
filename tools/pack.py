import os,sys
sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from names import image,here
m,_=image()
open(here+'/build/client.bin','wb').write(m[:0x581C000])
root=here+'/../files'
keep=['content','ExtraContent','PlatformContent','shaders','ssl']
sizes={'AppSettings.xml':os.path.getsize(root+'/AppSettings.xml')}
for k in keep:
    for d,_,fs in os.walk(root+'/'+k):
        for f in fs:
            p=os.path.join(d,f); sizes[os.path.relpath(p,root)]=os.path.getsize(p)
extra=here+'/build/extra'
for d,_,fs in os.walk(extra):
    for f in fs:
        p=os.path.join(d,f); sizes[os.path.relpath(p,extra)]=os.path.getsize(p)
open(here+'/build/index.txt','w').write('\n'.join('%d %s'%(n,p) for p,n in sizes.items())+'\n')
