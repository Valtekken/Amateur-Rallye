typedef struct { u8 *b, *e, *c; } V;
extern void *func_00152D28(s32, s32, void *);
extern void func_001D9A28(u8 *, u8 *, void *);
extern u8 *func_001D9A60(u8 *, s32, void *, s32);
extern u8 *func_001D9F10(u8 *, u8 *, u8 *, s32);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern u32 D_0040E618[16];
void func_00364CD8(V *v, u8 *pos, u32 n, s32 *arg3) {
    s32 sp10, sp14, flag, room, count, k, cnt, bytes, val;
    u8 *end, *nb, *p, *q, *r1, *r2, *tmp;
    sp14 = n;
    if (n == 0) return;
    end = v->e;
    if ((u32)((s32)(v->c - end) >> 2) < n) goto grow;
    val = *arg3;
    k = (s32)(end - pos) >> 2;
    if (n < (u32)k) {
        func_001D9F10(end - n * 4, end, end, 0);
        p = end - n * 4; q = end;
        v->e = end + n * 4;
        cnt = (s32)(p - pos) >> 2;
        if (cnt > 0) { do { p -= 4; q -= 4; cnt--; *(u32 *)q = *(u32 *)p; } while (cnt > 0); }
        func_001D9A28(pos, pos + n * 4, &val);
        return;
    }
    func_001D9A60(end, n - k, &val, 0);
    v->e = end + (n - k) * 4;
    func_001D9F10(pos, end, v->e, 0);
    v->e = v->e + k * 4;
    func_001D9A28(pos, end, &val);
    return;
grow:
    room = (s32)(end - v->b) >> 2;
    flag = (u32)room < n;
    sp10 = room;
    count = room + *((flag == 0) ? &sp10 : (s32 *)&sp14);
    bytes = count * 4;
    if (count != 0) {
        if (bytes != 0) { nb = func_002B1FC0(bytes); if (nb == 0) nb = func_003D2910(bytes); }
        else { nb = (u8 *)D_0040E618[-1]; if (nb != 0) D_0040E618[-1] = *(u32 *)nb; else nb = func_00152D28(0, flag, (void *)D_0040E618[-1]); }
    } else { nb = 0; bytes = 0; }
    r1 = func_001D9F10(v->b, pos, nb, 0);
    r2 = func_001D9A60(r1, sp14, arg3, 0);
    tmp = func_001D9F10(pos, v->e, r2, 0);
    p = v->b;
    if ((u32)p < (u32)v->e) { p += 4; while ((u32)p < (u32)v->e) p += 4; }
    p = v->b;
    cnt = (s32)(v->c - p) >> 2;
    if (cnt != 0) { if (cnt * 4) func_002B2028(p); else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; } }
    v->e = tmp; v->c = nb + bytes; v->b = nb;
}
