extern s32 func_003F9698(const char *fmt, ...);
extern void func_001DB808(s32, s32);
extern s32 D_004262B0[4];
extern char D_004774A8[];
extern char D_004774D0[];
extern char D_004774D8[];

typedef struct { char *begin, *end, *cap; } V;

void func_001EF888(V *v) {
    s32 *it;
    func_003F9698(D_004774A8, (v->end - v->begin) >> 2, (v->cap - v->begin) >> 2);
    D_004262B0[3]++;
    for (it = (s32 *)v->begin; (char *)it != v->end; ) {
        func_003F9698(D_004774D0, ((char *)it - v->begin) >> 2);
        D_004262B0[3]++;
        func_001DB808(*it++, 0);
        D_004262B0[3]--;
    }
    D_004262B0[3]--;
    func_003F9698(D_004774D8);
}
