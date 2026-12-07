typedef struct {
    void *begin;
    s32 *end;
    s32 *cap;
} VecP;

extern s32 func_0022A150(s32);
extern void func_0026FA80(void *, s32 *, s32 *);

void func_00226B88(VecP *v, s32 val) {
    s32 sp = val;
    if (func_0022A150(val) != 0) {
        if (v->end != (s32 *)v->cap) {
            if (v->end != 0) {
                *v->end = sp;
            }
            v->end = v->end + 1;
        } else {
            func_0026FA80(v, v->end, &sp);
        }
    }
}
