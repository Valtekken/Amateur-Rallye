typedef struct {
    s16 *begin;
    s16 *end;
} S16Vec;

extern S16Vec *func_002063F0(void *, s32, s32 *);

s32 func_00205D60(void *arg0, s32 *arg1) {
    s32 local;
    S16Vec *v = func_002063F0(arg0, 0, &local);
    s32 base = (s32)v->begin;
    s32 count = ((s32)v->end - base) >> 1;
    if (count == 0) {
        *arg1 = -1;
        return 0;
    }
    *arg1 = *(s16 *)(base + ((count - 1) << 1));
    return 1;
}
