typedef struct { s32 *begin; s32 *end; s32 *cap; } V;
typedef struct { V *begin; V *end; V *cap; } Vec;

static inline const s32 *maxref(const s32 *a, const s32 *b) { return *a < *b ? b : a; }

extern s32 D_0040E618[];
extern void func_002B1FC0(s32);
extern void func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);

void func_0036F190(Vec *v, V *pos, s32 n, V *value) {
    if (n) {
        s32 space = (s32)((s32)v->cap - (s32)v->end);
        if (space >= n) {
            s32 vsz = (s32)((s32)value->end - (s32)value->begin);
            if (vsz) {
                s32 vbytes = vsz * 4;
                if (vbytes) func_002B1FC0(vbytes);
            }
            func_003F93CC(v, value, n);
        } else {
            s32 size = (s32)((s32)v->end - (s32)v->begin);
            s32 len = size + (*maxref)(&size, &n);
            s32 bytes = len * 12;
            if (len) {
                func_002B1FC0(bytes);
            } else {
                D_0040E618[-1] = 0;
            }
        }
    }
}
