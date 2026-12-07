extern void func_001D4040(void *, const char *);
extern const char D_0044C4C8[];
extern s32 D_0044C780[];

void *func_0014D7E8(s32 *p) {
    s32 k[4];
    func_001D4040(k, D_0044C4C8);
    p[1]=k[0]; p[0]=-1; p[2]=(s32)D_0044C780;
    p[3]=0; p[4]=0; p[5]=0; p[6]=0; p[7]=0; p[8]=0;
    return p;
}
