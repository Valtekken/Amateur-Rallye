extern char D_00472FE0[];
typedef struct { u32 a, b, c; } V;
inline static void zero(V *v) { v->a = 0; v->b = 0; v->c = 0; }
void *func_001B84C0(void *arg0, s32 *arg1) {
    volatile char pad[0x20];
    u32 *p = (u32 *)arg0;
    p[0] = (u32)D_00472FE0;
    p[1] = *arg1;
    *(float *)(p + 2) = 5.0f;
    {
        float *v = (float *)(p + 2);
        v[1] = 20.0f;
        v[2] = 30.0f;
    }
    zero((V *)(p + 5));
    zero((V *)(p + 8));
    zero((V *)(p + 11));
    zero((V *)(p + 14));
    zero((V *)(p + 17));
    *(float *)(p + 20) = 0.033333335f;
    *(float *)(p + 21) = 0.2f;
    *(float *)(p + 22) = 0.5f;
    p[23] = 1;
    return arg0;
}
