extern void func_003E1708(void *, char *);
extern void func_003E3D68(int);
extern u32 func_003E5438(void *, int);
extern char D_00489AD0[];
extern char D_00489AF8[];

void func_003E1DF8(void *arg0) {
    void *base = arg0;
    int one = 1;
    u32 t;
    int chroma;
    int chroma2;
    int a;
    int profile;
    int level;
    int v124, v128, v134, v138;

    *(int *)((char *)base + 0x848) = 1;
    func_003E3D68(0);
    t = func_003E5438(base, 0x1C);
    
    chroma = (t >> 1) & 0xFFF;
    *(int *)((char *)base + 0x140) = (t >> 17) & 3;
    if (((t >> 17) & 3) != one) {
        func_003E1708(base, D_00489AD0);
    }
    *(int *)((char *)base + 0x13C) = (t >> 19) & 1;
    
    // Exact bit extraction order from target
    {
        int tmp1 = t >> 1;
        int tmp2 = t >> 17;
        int tmp3 = t >> 13;
        int tmp4 = t >> 15;
        chroma = tmp1 & 0xFFF;
        chroma2 = tmp3 & 3;
        a = tmp4 & 3;
        (void)tmp2; // used in store/if above
    }
    
    profile = t >> 20;
    level = func_003E5438(base, 0x10) >> 8;
    if (profile != 0x48 && profile != 0x58 && profile != 0x44) {
        func_003E1708(base, D_00489AF8);
    }
    
    v124 = *(int *)((char *)base + 0x124);
    v128 = *(int *)((char *)base + 0x128);
    v134 = *(int *)((char *)base + 0x134);
    v138 = *(int *)((char *)base + 0x138);
    
    v138 += (level << 10);
    v124 = (a << 12) | (v124 & 0xFFF);
    v128 = (chroma2 << 12) | (v128 & 0xFFF);
    v134 += (chroma << 18);
    
    *(int *)((char *)base + 0x138) = v138;
    *(int *)((char *)base + 0x124) = v124;
    *(int *)((char *)base + 0x128) = v128;
    *(int *)((char *)base + 0x134) = v134;
}
