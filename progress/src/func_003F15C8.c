void func_003F1390(volatile s32 *a);
extern s32 D_0043E754;
void func_003F15C8(u32 a){s32 *p=(s32*)(a|0x20000000);s32 i;u8*d;u8*s;if(p[0]>0){d=(u8*)p[2];i=0;while(i<p[0]){s=(u8*)p+16;d[i]=s[i];i++;}}if(p[1]>0){d=(u8*)p[3];i=0;while(i<p[1]){s=(u8*)p+80;d[i]=s[i];i++;}}func_003F1390((volatile s32*)&D_0043E754);}
