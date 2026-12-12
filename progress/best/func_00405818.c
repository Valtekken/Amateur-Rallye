extern void func_0040AF58(void);
extern void func_0040AFA0(s32);

typedef struct { s32 unk0; void *unk4; s32 unk8; } Pool05818;
typedef struct { s32 pad[4]; s32 unk10; void *unk14; s32 unk18; s32 pad2[9]; } Entry05818;

void *func_00405818(Pool05818 *arg0) {
    func_0040AF58();
    s32 count = arg0->unk8;
    s32 i = 0;
    Entry05818 *cur = (Entry05818*)arg0->unk4;
    if (count > 0) {
        for (;;) {
            if ((cur->unk10 & 1) == 0) {
                s32 old;
                s32 tmp;
                cur->unk10 = (i << 16) | 5;
                old = arg0->unk0;
                tmp = old + 1;
                arg0->unk0 = tmp;
                if (tmp == 1) { tmp = 1; arg0->unk0 = old + 2; }
                cur->unk14 = cur;
                cur->unk18 = tmp;
                func_0040AFA0(count);
                return cur;
            }
            i++;
            cur++;
            if (i >= count) break;
        }
    }
    func_0040AFA0(count);
    return 0;
}
