typedef struct { void **begin; void **end; s32 f8; s32 fC; } VecF;
typedef struct { u8 pad[0x10]; s16 off; s16 _12; void (*fn)(void *); } VtblF;

void func_001D2160(VecF *p, s32 *arg1) {
    void **it = p->begin;
    p->fC = *arg1;
    if (it != p->end) {
        void *x;
        do {
            VtblF *vt;
            x = *it;
            vt = *(VtblF **)x;
            vt->fn((char *)x + vt->off);
            it++;
        } while (it != p->end);
    }
}
