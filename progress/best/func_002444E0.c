extern float D_00426508[];

void *func_002444E0(void *p) {
    float f0 = 0.4f;
    int m1 = -1;
    float f1 = 0.2f;
    char *v0 = (char*)p + 0x1C;
    *(float*)((char*)p + 0x14) = f0;
    char *t1 = (char*)p + 0x28;
    *(float*)((char*)p + 0x18) = f1;
    {
        float *dhi = D_00426508;
        *(int*)p = 0;
        {
            float *dlo = dhi;
            *(int*)((char*)p + 4) = m1;
            {
                char *v1 = (char*)p + 0x34;
                *(int*)((char*)p + 8) = 0;
                {
                    char *t2 = (char*)p + 0x48;
                    *(int*)((char*)p + 0x1C) = 0;
                    {
                        char *a1 = (char*)p + 0x54;
                        *(int*)(v0 + 8) = 0;
                        {
                            char *t3 = (char*)p + 0x68;
                            *(int*)(v0 + 4) = 0;
                            *(int*)((char*)p + 0x28) = 0;
                            {
                                char *ret = (char*)p;
                                float fv;
                                *(int*)(t1 + 8) = 0;
                                *(int*)(t1 + 4) = 0;
                                f0 = dhi[0];
                                *(float*)((char*)p + 0x34) = f0;
                                f1 = dlo[1];
                                *(float*)(v1 + 4) = f1;
                                *(int*)(v1 + 0x10) = m1;
                                fv = dlo[2];
                                *(float*)(v1 + 8) = fv;
                                *(int*)(v1 + 0xC) = 0;
                                *(int*)((char*)p + 0x48) = 0;
                                *(int*)(t2 + 8) = 0;
                                *(int*)(t2 + 4) = 0;
                                f0 = dhi[0];
                                *(float*)((char*)p + 0x54) = f0;
                                f1 = dlo[1];
                                *(float*)(a1 + 4) = f1;
                                *(int*)(a1 + 0x10) = m1;
                                fv = dlo[2];
                                *(float*)(a1 + 8) = fv;
                                *(int*)(a1 + 0xC) = 0;
                                *(int*)((char*)p + 0x68) = 0;
                                *(int*)(t3 + 8) = 0;
                                *(int*)(t3 + 4) = 0;
                                *(int*)((char*)p + 8) = 0;
                                *(int*)((char*)p + 0xC) = 0;
                                return ret;
                            }
                        }
                    }
                }
            }
        }
    }
}
