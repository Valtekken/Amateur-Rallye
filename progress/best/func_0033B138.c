typedef struct { s32 a; u8 *b; u8 *e; s32 c; s32 d; } Arg;
extern void func_002B2028(void *);
void func_0033B138(Arg *g){
    u32 i=0; s32 off=0;
    s32 n=(s32)(g->e-g->b)>>2;
    if(n!=0){
        do{
            s32 **slot=(s32 **)(g->b+off);
            s32 *node=*slot;
            if(node!=0){
                s32 *cur=node;
                do{s32 *next=*(s32 **)cur; func_002B2028(cur); cur=next;}while(cur!=0);
            }
            i++; *slot=0; off=i<<2;
        }while(i<(u32)((s32)(g->e-g->b)>>2));
    }
    g->d=0;
}
