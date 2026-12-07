extern void *func_00201350(void *);

void func_00291488(void *obj) {
    int *io = (int*)obj;
    float *fo = (float*)obj;
    if (io[5] != 0) {
        void *ret = func_00201350(obj);
        int idx = io[3];
        void **arr = (void**)ret;
        void *p4 = arr[idx];
        if (p4) {
            float *v0 = (float*)((char*)p4 + 0xC0);
            float *v1 = (float*)((char*)p4 + 0xB0);
            float *a1 = (float*)((char*)obj + 0x1C);
            float *a2 = (float*)((char*)obj + 0x28);
            a1[0] = v0[0];
            a1[1] = v0[1];
            a1[2] = v0[2];
            a2[0] = v1[0];
            a2[1] = v1[1];
            a2[2] = v1[2];
        }
    }
    float *v0 = (float*)((char*)obj + 0x68);
    float *v1 = (float*)((char*)obj + 0x74);
    float *a0 = (float*)((char*)obj + 0x80);
    float f1 = 1.0f;
    float f0 = 1.5707964f;
    fo[23] = f1; /* 0x5c */
    fo[24] = f0; /* 0x60 */
    io[17] = 0; /* 0x44 */
    io[18] = 0; /* 0x48 */
    io[19] = 0; /* 0x4c */
    io[20] = 0; /* 0x50 */
    fo[21] = f1; /* 0x54 */
    io[22] = 0; /* 0x58 */
    io[25] = 0; /* 0x64 */
    v0[0] = 0.0f; /* 0x68 */
    v0[2] = 0.0f; /* 0x70 */
    v0[1] = 0.0f; /* 0x6c */
    io[29] = 0; /* 0x74 */
    v1[2] = 0.0f; /* 0x7c */
    v1[1] = 0.0f; /* 0x78 */
    a0[0] = 0.0f; /* 0x80 */
    float f0b = 10.0f;
    a0[2] = 0.0f; /* 0x88 */
    a0[1] = f0b; /* 0x84 */
}
