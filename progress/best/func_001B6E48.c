extern void *func_002015D8(void *);
extern void *func_0021E9C0(void *, void *);
extern void *func_0021F4B0(void);

void func_001B6E48(char *arg0) {
    *(int *)(arg0 + 0xB0) = 1;
    if (*(int *)(arg0 + 0xC4) != 0) {
        char *begin = *(char **)(arg0 + 8);
        char *end = *(char **)(arg0 + 0xC);
        if (begin != end) {
            void **temp20 = *(void ***)((char *)func_002015D8(begin) + 8);
            void *temp2 = func_0021E9C0(func_0021F4B0(), arg0 + 4);
            if (temp2 != 0) {
                char *obj50 = *(char **)((char *)temp2 + 0x50);
                if (obj50 != 0) {
                    char *p7C = arg0 + 0x7C;
                    char *p64 = arg0 + 0x64;
                    char *p50 = obj50 + 0x50;
                    int ok = 1;
                    float dx, dy, dz;
                    *(float *)p64 = *(float *)(p50 + 0);
                    *(float *)(p64 + 4) = *(float *)(p50 + 4);
                    *(float *)(p64 + 8) = *(float *)(p50 + 8);
                    dx = *(float *)p64 - *(float *)p7C;
                    dy = *(float *)(p64 + 4) - *(float *)(p7C + 4);
                    dz = *(float *)(p64 + 8) - *(float *)(p7C + 8);
                    if (!(*(float *)(arg0 + 0xB4) < (dx * dx + dy * dy + dz * dz))) ok = 0;
                    if (ok == 0) {
                        char *it = begin;
                        if (it != end) {
                            do {
                                void *o = func_0021E9C0(func_0021F4B0(), it);
                                if (o != 0) {
                                    float sp[16];
                                    int sp44 = 0;
                                    void *vt;
                                    sp[0] = *(float *)(arg0 + 0x7C);
                                    sp[1] = *(float *)(p7C + 4);
                                    sp[2] = *(float *)(p7C + 8);
                                    sp[3] = *(float *)(arg0 + 0x64);
                                    sp[4] = *(float *)(p64 + 4);
                                    sp[5] = *(float *)(p64 + 8);
                                    vt = *temp20;
                                    ((void (*)(char *, float *, void *, int *))*(void **)((char *)vt + 0x4C))((char *)temp20 + *(short *)((char *)vt + 0x48), sp, o, &sp44);
                                    if (sp44 != 0) {
                                        *(int *)(arg0 + 0xAC) = 0;
                                        return;
                                    }
                                }
                                it += 4;
                            } while (it != end);
                        }
                    } else {
                        *(int *)(arg0 + 0xAC) = 0;
                        return;
                    }
                }
            }
        }
    }
    *(float *)(arg0 + 0xAC) = 0.5f;
}
