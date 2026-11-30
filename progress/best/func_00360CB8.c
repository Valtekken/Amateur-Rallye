typedef struct Slot { void *unk0; s32 unk4; } Slot;

typedef struct Hdr {
    struct Hdr *next;
    s32 unk4;
    s32 refcount;
    s32 unkC;
} Hdr;

typedef struct {
    s32 *unk0;
    s32 unk4;
    s32 unk8;
    s32 *unkC;
    s32 unk10;
    s32 unk14;
    s32 *vec0;
    s32 *vec1;
    s32 *vec2;
    Slot *unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
} Table;

extern Table D_004262D0;
extern Hdr D_0040E658;
extern s32 D_0040E618[];
extern void D_002AD390(void *);
extern s32 func_00151930(void *);
extern void func_00152720(void *, s32 *, s32 *);
extern void func_002B2028(void *, void *);

#define HDR(p) ((Hdr *)((u8 *)(p) - 0x10))

void func_00360CB8(s32 *arg0, s32 arg1)
{
    Table *D = &D_004262D0;
    s32 *field = (s32 *)((u8 *)arg0 + 4);
    s32 sp10;
    Slot tmp;
    s32 id = field[0];

    if (id >= 0) {
        Slot *pair = D->unk24 + D->unk0[id];
        s32 cnt = pair->unk4 - 1;
        pair->unk4 = cnt;
        if (cnt == 0) {
            s32 id2 = field[0];
            s32 n = D->unk30 - 1;
            s32 last = D->unk0[id2];
            sp10 = id2;
            D->unk30 = n;
            if (last != n) {
                Slot *unk24 = D->unk24;
                Slot *lastPair = unk24 + n;
                Slot *targetPair = unk24 + last;
                s32 lastOwner = D->unkC[n];
                if (lastPair != targetPair) {
                    void *p = targetPair->unk0;
                    Hdr *h = HDR(p);
                    if (--h->refcount == 0) {
                        if (h->unk4 + 0x10 != 0) { func_002B2028(h, p); }
                        else { s32 fl = D_0040E618[-1]; h->next = (Hdr *)(s32)fl; D_0040E618[-1] = (s32)h; }
                    }
                    {
                        void *src = lastPair->unk0;
                        Hdr *h2 = HDR(src);
                        if (h2->unkC != 0) { src = (void *)func_00151930(h2); }
                        else { h2->refcount++; }
                        targetPair->unk0 = src;
                    }
                }
                targetPair->unk4 = lastPair->unk4;
                D->unk0[lastOwner] = last;
                D->unkC[last] = lastOwner;
            }
            {
                Slot *lastPair2 = D->unk24 + D->unk30;
                Slot *t = &tmp;
                void *tptr;
                Hdr *h58 = &D_0040E658;
                if (h58->unkC != 0) { tptr = (void *)func_00151930(h58); }
                else { h58->refcount++; tptr = (void *)((u8 *)h58 + 0x10); }
                t->unk0 = tptr;
                t->unk4 = 0;
                if (t != lastPair2) {
                    void *p = lastPair2->unk0;
                    Hdr *h = HDR(p);
                    if (--h->refcount == 0) {
                        if (h->unk4 + 0x10 != 0) { func_002B2028(h, p); }
                        else { s32 fl = D_0040E618[-1]; h->next = (Hdr *)(s32)fl; D_0040E618[-1] = (s32)h; }
                    }
                    {
                        void *src = t->unk0;
                        Hdr *h2 = HDR(src);
                        if (h2->unkC != 0) { src = (void *)func_00151930(h2); }
                        else { h2->refcount++; }
                        lastPair2->unk0 = src;
                    }
                }
                lastPair2->unk4 = t->unk4;
                {
                    void *p = t->unk0;
                    Hdr *h = HDR(p);
                    if (--h->refcount == 0) {
                        if (h->unk4 + 0x10 != 0) { func_002B2028(h, p); }
                        else { s32 fl = D_0040E618[-1]; h->next = (Hdr *)(s32)fl; D_0040E618[-1] = (s32)h; }
                    }
                }
                {
                    s32 *vec = (s32 *)&D->vec0;
                    s32 *end = vec[1];
                    s32 *cap = vec[2];
                    if (end == cap) {
                        func_00152720(vec, end, &sp10);
                    } else {
                        if (end != 0) { end[0] = sp10; }
                        vec[1] = end + 1;
                    }
                }
            }
        }
        field[0] = -1;
    }
    if (arg1 & 1) { D_002AD390(arg0); }
}
