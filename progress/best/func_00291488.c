extern void *func_00201350(void *);

void func_00291488(void *obj) {
    typedef struct {
        char pad0[0xC];
        int unk0C;
        char pad10[4];
        int unk14;
        char pad18[4];
        float f1C; /* 0x1C */
        float f20; /* 0x20 */
        float f24; /* 0x24 */
        float f28; /* 0x28 */
        float f2C; /* 0x2C */
        float f30; /* 0x30 */
        char pad34[0x10]; /* to reach 0x44? better compute offsets carefully */
    } ObjPart;
    
    if (((int*)obj)[5] != 0) { /* unk14 is at offset 0x14 => index 5 if 4-byte ints from 0 */
        void *v = func_00201350(obj);
        int idx = ((int*)obj)[3]; /* unk0C at 0xC => index 3 */
        void **arr = (void**)v;
        void *p4 = arr[idx];
        if (p4) {
            float *pf_c0 = (float*)((char*)p4 + 0xC0);
            float *pf_b0 = (float*)((char*)p4 + 0xB0);
            ((float*)obj)[7] = pf_c0[0];   /* 0x1C/4 = 7 */
            ((float*)obj)[8] = pf_c0[1];   /* 0x20 */
            ((float*)obj)[9] = pf_c0[2];   /* 0x24 */
            ((float*)obj)[10] = pf_b0[0];  /* 0x28 */
            ((float*)obj)[11] = pf_b0[1];  /* 0x2C */
            ((float*)obj)[12] = pf_b0[2];  /* 0x30 */
        }
    }
    /* set defaults */
    ((float*)obj)[23] = 1.0f;       /* 0x5C */
    ((float*)obj)[24] = 1.5707964f; /* ~pi/2 = 0x3FC90FDB */
    ((int*)obj)[17] = 0;            /* 0x44 */
    ((int*)obj)[18] = 0;            /* 0x48 */
    ((int*)obj)[19] = 0;            /* 0x4C */
    ((int*)obj)[20] = 0;            /* 0x50 */
    ((float*)obj)[21] = 1.0f;       /* 0x54 */
    ((int*)obj)[22] = 0;            /* 0x58 */
    ((int*)obj)[25] = 0;            /* 0x64 */
    ((int*)obj)[26] = 0;            /* 0x68 */
    ((int*)obj)[27] = 0;            /* 0x6C */
    ((int*)obj)[28] = 0;            /* 0x70 */
    ((int*)obj)[29] = 0;            /* 0x74 */
    ((int*)obj)[30] = 0;            /* 0x78 */
    ((int*)obj)[31] = 0;            /* 0x7C */
    ((int*)obj)[32] = 0;            /* 0x80 area? wait: let us compute carefully */
}
