extern void func_003F931C(void *, const char *, s32);
extern char D_00475C88[];
extern s8 D_00475CB0[];
char *func_001D22C0(u32 val, char *dst, s32 base) {
 char buf[0x21]; char *out=dst; s32 neg=0,i; u32 v=val; s32 shift;
 if(base<2) base=2; else if(base>0x24) base=0x24;
 shift=D_00475CB0[base]; if(shift) { buf[0x20]=0; } else { buf[0x20]=0; }
 if(shift) {
 i=0x1f; buf[i]=D_00475C88[val&(base-1)]; v=val>>shift;
 if(v) for(;;) { i--; if(i<0) break; buf[i]=D_00475C88[v&(base-1)]; v>>=shift; if(!v)break; }
 } else {
 if((s32)val<0 && base==10) { v=__builtin_abs((s32)val); neg=1; }
 i=0x1f; buf[i]=D_00475C88[v%base]; v=v/base;
 if(v) { do { --i; if(i<0)break; buf[i]=D_00475C88[v%base]; v=v/base; } while(v); }
 if(neg && i>0) buf[--i]='-';
 }
 func_003F931C(out,buf+i,0x21-i); return out;
}
