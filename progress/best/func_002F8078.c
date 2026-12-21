extern void D_002AD390(void *a);
extern void func_002B2028(void *a);
extern s32 func_002F96D8(s32);
extern u32 D_0040E618[];

typedef struct { u8 *begin; u8 *end; u8 *cap; } Vec;

typedef struct Obj {
    Vec v00;
    Vec v0c;
    Vec v18;
    Vec v24;
    u8 pad30[0x10];
    Vec v40;
    Vec v4c;
    u8 pad58[8];
    Vec v60;
    Vec v6c;
} Obj;

void func_002F8078(Obj *arg0, s32 arg1) {
    u8 *p; u8 *e; u8 *b; u8 *c; s32 n;
    Vec *v40 = &arg0->v40;
    Vec *v6c = &arg0->v6c;
    Vec *v60 = &arg0->v60;
    Vec *v4c = &arg0->v4c;
    Vec *v24 = &arg0->v24;
    Vec *v18 = &arg0->v18;
    Vec *v0c = &arg0->v0c;
    Vec *v00 = &arg0->v00;

    {
        s32 t = *(s32 *)((u8 *)arg0 + 0x3C);
        func_002F96D8(*(s32 *)((u8 *)arg0 + t + 0x18000 + 0x4218));
    }

    /* clear v40 */
    p = v40->begin; e = v40->end;
    if (p < e) { do { p += 0x10; } while (p < e); }
    v40->end = v40->begin;
    D_002AD390((void *)((u8*)arg0 + 0x3C));

    /* v6c stride 2 */
    p = v6c->begin; e = v6c->end;
    if (p < e) { do { p += 2; } while (p < e); }
    b = v6c->begin; c = v6c->cap;
    n = (s32)(c-b) >> 1;
    if (n != 0) {
        if ((n << 1) != 0) func_002B2028(b);
        else { *(u32*)b = D_0040E618[-1]; D_0040E618[-1] = (u32)b; }
    }
    /* v60 stride 16 */
    p = v60->begin; e = v60->end;
    if (p < e) { do { p += 0x10; } while (p < e); }
    b = v60->begin; c = v60->cap;
    n = (s32)(c-b) >> 4;
    if (n != 0) { if ((n<<4) != 0) func_002B2028(b); else { *(u32*)b = D_0040E618[-1]; D_0040E618[-1] = (u32)b; } }
    /* v4c stride 4 */
    b = v4c->begin; c = v4c->cap;
    n = (s32)(c-b) >> 2;
    if (n != 0) { if ((n<<2) != 0) func_002B2028(b); else { *(u32*)b = D_0040E618[-1]; D_0040E618[-1] = (u32)b; } }
    /* v40 again */
    p = v40->begin; e = v40->end;
    if (p < e) { do { p += 0x10; } while (p < e); }
    b = v40->begin; c = v40->cap;
    n = (s32)(c-b) >> 4;
    if (n != 0) { if ((n<<4) != 0) func_002B2028(b); else { *(u32*)b = D_0040E618[-1]; D_0040E618[-1] = (u32)b; } }
    /* v24 stride 0x12C with decref */
    {
        u8 *it = v24->begin; u8 *end = v24->end;
        if (it < end) {
            do {
                void *obj = *(void **)it;
                if (obj) {
                    s32 ref = *(s32 *)obj - 1;
                    *(s32 *)obj = ref;
                    if (ref == 0) {
                        void *vt = *(void **)((u8*)obj + 4);
                        ((void (*)(void*,s32))*(void**)((u8*)vt+0xC))((u8*)obj + *(s16*)((u8*)vt+8), 3);
                    }
                }
                it += 0x12C;
            } while (it < end);
        }
        b = v24->begin; c = v24->cap;
        n = (s32)((c-b) * 0x962FC963) >> 2;
        if (n != 0) { if ((n * 0x12C) != 0) func_002B2028(b); else { *(u32*)b = D_0040E618[-1]; D_0040E618[-1] = (u32)b; } }
    }
    /* v18 stride 4 */
    b = v18->begin; c = v18->cap;
    n = (s32)(c-b) >> 2;
    if (n != 0) { if ((n<<2) != 0) func_002B2028(b); else { *(u32*)b = D_0040E618[-1]; D_0040E618[-1] = (u32)b; } }
    /* v0c */
    p = v0c->begin; e = v0c->end;
    if (p < e) { do { p += 4; } while (p < e); }
    b = v0c->begin; c = v0c->cap;
    n = (s32)(c-b) >> 2;
    if (n != 0) { if ((n<<2) != 0) func_002B2028(b); else { *(u32*)b = D_0040E618[-1]; D_0040E618[-1] = (u32)b; } }
    /* v00 */
    p = v00->begin; e = v00->end;
    if (p < e) { do { p += 4; } while (p < e); }
    b = v00->begin; c = v00->cap;
    n = (s32)(c-b) >> 2;
    if (n != 0) { if ((n<<2) != 0) func_002B2028(b); else { *(u32*)b = D_0040E618[-1]; D_0040E618[-1] = (u32)b; } }

    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
