extern void *func_001E22E8(void *, void *, void *); extern s32 func_002AD350(f32); extern int func_003FA310(char *, const char *, ...); extern void func_001D2CD8(s32 *, s32); extern void func_001D2488(s32 *, s32 *); extern void func_001EAE78(void *, s32, void *); extern void D_002AD390(s32); extern char D_00476AD8[];
typedef struct { s32 a; s32 b; } Locals;
void *func_001E21B0(void *arg0, void *arg1, f32 *v) {
 Locals l; s32 *p,*q; void *ret;
 ret=func_001E22E8(arg0,arg1,(char*)arg0+0x4c);
{ int r0 = func_003FA310((char*)arg0+0x5c,D_00476AD8,func_002AD350(v[0]),func_002AD350(v[1]),func_002AD350(v[2]),func_002AD350(v[3])); (void)r0; }
 l.b=0; l.a=*(s32*)((char*)arg0+0x48); func_001D2CD8(&l.b,(s32)arg0+0x5c);
 p=(s32*)((char*)ret+0x14);q=(s32*)p[1];if(p[1]!=p[2]){if(q){*q=l.a;func_001D2488(q+1,&l.b);}p[1]+=8;}else func_001EAE78(p,(s32)q,&l.a);
 D_002AD390(l.b);return ret;
}
