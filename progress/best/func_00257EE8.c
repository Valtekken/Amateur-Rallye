typedef struct { u8 *b; u8 *e; } Vec;
typedef struct { u8 pad[0xC]; Vec v; } Arg;
typedef struct { u8 pad[0x18]; s32 *f18; s32 *f1C; } Node;
typedef struct { u8 pad[0x30]; s32 f30; s32 f34; } Sub;
void func_00257EE8(Arg *a1, Arg *a2){
    s32 n,i; Node *it; Sub *s; s32 v;
    n=(s32)(a1->v.e-a1->v.b)>>2; i=0;
    if(n>0){ do {
        it=(Node*)*(u32**)(a1->v.b+(i<<2));
        s=(Sub*)it->f18; v=s->f30; if(v!=0)it->f18=(s32*)v;
        s=(Sub*)it->f1C; v=s->f34; if(v!=0)it->f1C=(s32*)v;
        i++;
    } while(i<n); }
    n=(s32)(a2->v.e-a2->v.b)>>2; i=0;
    if(n>0){ do {
        it=(Node*)*(u32**)(a2->v.b+(i<<2));
        s=(Sub*)it->f18; v=s->f30; if(v!=0)it->f18=(s32*)v;
        s=(Sub*)it->f1C; v=s->f34; if(v!=0)it->f1C=(s32*)v;
        i++;
    } while(i<n); }
}
