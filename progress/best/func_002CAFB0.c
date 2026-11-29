extern void func_002CAF60(void*); extern void func_001D4040(void*,const void*); extern void *func_001E3820(s32,void*,void*); extern s32 func_001E3598(s32,void*); extern void func_002C8460(int); extern void func_003FA310(void*,const void*,int);
extern char D_004827D8[],D_00482800[],D_00482818[],D_00482838[],D_00482850[],D_00482878[],D_00482898[],D_004828C0[],D_004828E8[],D_00482910[],D_00482938[],D_00482960[],D_00482978[],D_004829A0[],D_004829D8[];
#define I(p,o) (*(int*)((char*)(p)+(o)))
#define F(p,o) (*(float*)((char*)(p)+(o)))
#define B(p,o) (*(char*)((char*)(p)+(o)))
void *func_002CAFB0(register void *a, register void *b, register int c) {
 char x[16],y[16],buf[256],z[16]; register int t,n,flag; register void *p; register float v35=3.5f, v5=5.0f, v10=10.0f;
 func_002CAF60(a);
 F(a,0x14)=v35; F(a,0x1c)=v35; I(a,0)=(int)D_004829D8; F(a,0x20)=v10; F(a,0x18)=v10;
 I(a,4)=(int)b; I(a,12)=0; B(a,16)=0; B(a,17)=0; I(a,0x24)=0; I(a,0x28)=0; I(a,0x2c)=0;
 F(a,0x30)=F(b,0x94); F(a,0x34)=F(b,0x98); F(a,0x38)=F(b,0xa0); F(a,0x60)=v35; F(a,0x3c)=F(b,0x9c); F(a,0x64)=v5;
 F(a,0x40)=v35; F(a,0x44)=v5; F(a,0x48)=v35; F(a,0x4c)=v5; F(a,0x50)=v35; F(a,0x54)=v5; F(a,0x58)=v35; F(a,0x5c)=v5;
I(a,104)=0;I(a,108)=0;I(a,112)=0;I(a,120)=0;I(a,124)=0;I(a,128)=0;I(a,132)=0;I(a,136)=0;I(a,140)=0;I(a,144)=0;I(a,148)=1;I(a,152)=1;I(a,156)=1;I(a,160)=1;I(a,200)=0;I(a,204)=0;I(a,208)=0;I(a,212)=0;I(a,216)=0;I(a,220)=0;I(a,224)=0;I(a,236)=0;I(a,240)=0;I(a,244)=0;I(a,248)=0;I(a,252)=0;I(a,256)=0;F(a,0x104)=0.3f; F(a,0x108)=1.0f; F(a,0xe4)=1.5f;
t=func_001E4280(); func_001D4040(x,D_004827D8); func_001D4040(y,D_00482800); p=func_001E3820(t,x,y); if(p){F(a,96)=F(p,16);F(a,100)=F(p,20);F(a,72)=F(p,24);F(a,76)=F(p,28);F(a,28)=F(p,8);F(a,32)=F(p,12);F(a,88)=F(p,40);F(a,92)=F(p,44);F(a,64)=F(p,48);F(a,68)=F(p,52);F(a,20)=F(p,32);F(a,24)=F(p,36);F(a,80)=F(p,60);F(a,84)=F(p,64);F(a,40)=F(p,72);F(a,36)=F(p,68);F(a,44)=F(p,76);F(a,228)=F(p,56);} I(a,8)=c; func_003FA310(buf,D_00482818,c); t=func_001E4280(); func_001D4040(x,buf); func_001D4040(z,D_00482838); p=func_001E3820(t,x,z); if(p){I(a,152)=I(p,8);I(a,156)=I(p,12);I(a,160)=I(p,16);I(a,164)=I(p,20);I(a,168)=I(p,24);I(a,172)=I(p,28);I(a,176)=I(p,32);I(a,184)=I(p,40);I(a,180)=I(p,36);I(a,188)=I(p,44);I(a,192)=I(p,48);I(a,196)=I(p,52);F(a,0x104)=F(p,0x3c); F(a,0x108)=F(p,0x40); if(F(a,0x104)<0.01f) F(a,0x104)=0.3f;
} else { I(a,0xbc)=2;I(a,0xc0)=3;I(a,0x9c)=1;I(a,0xb0)=4;I(a,0xac)=5;I(a,0xb8)=6;F(a,0x104)=0.3f;F(a,0x108)=1.0f;I(a,0xc4)=1;I(a,0xb4)=0;I(a,0xa0)=1;I(a,0xa4)=0;I(a,0xa8)=0;}
n=I(b,12); flag=0;func_003FA310(buf,D_00482850,n);func_001D4040((char*)a+236,buf);func_003FA310(buf,D_00482878,n);func_001D4040((char*)a+248,buf);func_003FA310(buf,D_00482898,n);func_001D4040((char*)a+244,buf);func_003FA310(buf,D_004828C0,n);func_001D4040((char*)a+240,buf);func_003FA310(buf,D_004828E8,n);func_001D4040((char*)a+252,buf);func_001D4040((char*)a+0x100,D_00482910);func_003FA310(buf,D_00482938,n+1);t=func_001E4280();func_001D4040(z,buf);if(func_001E3650(t,(int)z)==1 || (t=func_001E4280(),func_001D4040(x,D_00482960),func_001E3598(t,x)==1)) flag=1;
if(flag) I(a,0x94)=0; else I(a,0x94)=1;
flag=0;t=func_001E4280();func_001D4040(z,D_00482978);if(func_001E3650(t,(int)z)==0 || (t=func_001E4280(),func_001D4040(x,D_004829A0),func_001E3650(t,(int)x)==0)) flag=1;
if(flag) func_002C8460(1); else func_002C8460(0); I(a,0x10c)=0;return a;}
