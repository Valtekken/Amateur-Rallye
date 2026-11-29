typedef struct { s32 *b,*e,*c; } V;
extern void *func_00152D28(s32, s32, void *);
extern void func_001D9A28(s32 *, s32 *, s32 *);
extern void func_001D9A60(s32 *, s32, s32 *, s32);
extern s32 *func_001D9F10(s32 *, s32 *, void *, s32);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern u32 D_0040E618[];
static inline void *raw(s32 z){void *p=func_002B1FC0(z);if(!p)p=func_003D2910(z);return p;}
void func_001D9A90(V *v, u32 pos, u32 n, s32 *arg3){
    s32 sp10, sp14; s32 *p; s32 k, room, cnt, i; u32 bytes;
    sp14 = n;
    if (n == 0) return;
    room = (v->c - v->e) >> 2;
    if ((u32)room < n) {
        s32 old = (v->e - v->b) >> 2;
        s32 need = old + n;
        s32 *nb; u32 sz;
        sp10 = old;
        p = (s32 *)arg3;
        if (need > old) { /* dummy to keep pointer */ }
        if (old < (s32)n) { p = (s32*)&sp14; }
        need = old + *p;
        bytes = need * 4;
        if (need) nb = raw(bytes); else { nb = 0; bytes = 0; }
        func_001D9F10(v->b, (s32 *)pos, nb, 0);
        func_001D9A60(nb, sp14, (s32*)&sp10, 0);
        func_001D9F10((s32*)pos, v->b, nb, 0);
        {
            s32 *it = v->b, *end = v->e;
            if (it < end) { it++; while (it < end) it++; }
        }
        {
            s32 cnt2 = (v->c - v->b) >> 2;
            if (cnt2) { if (cnt2*4) func_002B2028(v->b); else { *(u32*)v->b = D_0040E618[-1]; D_0040E618[-1]=(u32)v->b; } }
        }
        {
            s32 *r = func_001D9F10((s32*)pos, (s32*)pos, nb, 0);
            v->e = r; v->c = (s32*)((u8*)nb+bytes); v->b = nb;
        }
        return;
    }
    k = (v->e - (s32*)pos) >> 2;
    if ((s32)n < k) {
        s32 *src = v->e - n*4, *dst = v->e, *e2;
        cnt = (src - (s32*)pos) >> 2;
        func_001D9F10(src, v->e, v->e, 0);
        e2 = v->e;
        e2 = (s32*)((u8*)e2 + n*4);
        v->e = e2;
        if (cnt > 0) { dst--; src--; do { *dst = *src; dst--; src--; cnt--; } while (cnt>0); }
        func_001D9A28((s32*)pos, (s32*)((u8*)pos+n*4), (s32*)&sp10);
        return;
    }
    func_001D9A60(v->e, n-k, (s32*)&sp10, 0);
    {
        s32 *ne = v->e + (n-k)*4;
        v->e = ne;
        func_001D9F10((s32*)pos, v->e, ne, 0);
        v->e = (s32*)((u8*)v->e + k*4);
        func_001D9A28((s32*)pos, v->e, (s32*)&sp10);
    }
}
