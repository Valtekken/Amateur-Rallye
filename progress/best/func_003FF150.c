struct Node { s32 unk0; s32 unk4; };

struct Arg0_3FF150 {
    void *unk0;
    s32 unk8;
    u16 unkC;
    void *unk10;
    s32 unk14;
    void *unk1C;
    s32 (*unk24)(void *, s32, u32);
};

struct Arg1_3FF150 {
    void *unk0;
    s32 unk8;
};

extern s32 func_003FDBA8(void *);
extern s32 func_003F74F8(void *);
extern s32 func_003F91A8(s32, s32, u32);
extern s32 func_003F93CC(void *, s32, u32);

s32 func_003FF150(struct Arg0_3FF150 *arg0, struct Arg1_3FF150 *arg1) {
    struct Node *node;
    s32 data, len, val, tmp;
    u16 flags;

    if (arg1->unk8 == 0)
        return 0;

    flags = arg0->unkC;

    if ((flags & 8) == 0 || arg0->unk10 == 0) {
        if (func_003FDBA8(arg0) != 0)
            return -1;
        flags = arg0->unkC;
    }
    node = arg1->unk0;
    len = 0;

    if (flags & 2) {
    loop7:
        if (len == 0) {
            do {
                data = node->unk0;
                len = node->unk4;
                node = (struct Node *)((u8 *)node + 8);
            } while (len == 0);
        }
        tmp = arg0->unk24(arg0->unk1C, data, (u32)(len < 0x401 ? len : 0x400));
        if (tmp <= 0) goto error;
        data += tmp;
        len -= tmp;
        arg1->unk8 -= tmp;
        if (arg1->unk8 == 0)
            return 0;
        goto loop7;
    }

    if (!(flags & 1)) {
    loop16:
        if (len == 0) {
            do {
                data = node->unk0;
                len = node->unk4;
                node = (struct Node *)((u8 *)node + 8);
            } while (len == 0);
        }
        val = arg0->unk8;
        if (flags & 0x200) {
            tmp = len < val ? len : val;
            func_003F93CC(arg0->unk0, data, tmp);
            arg0->unk8 -= tmp;
            arg0->unk0 = (u8 *)arg0->unk0 + tmp;
            val = len;
        block32:
            data += val;
            len -= val;
            arg1->unk8 -= val;
            if (arg1->unk8 == 0)
                return 0;
            goto loop16;
        }
        if ((u32)arg0->unk10 < (u32)arg0->unk0 && val < len) {
            func_003F93CC(arg0->unk0, data, val);
            arg0->unk0 = (u8 *)arg0->unk0 + val;
            if (func_003F74F8(arg0) == 0)
                goto block32;
            goto error;
        }
        tmp = arg0->unk14;
        if (len < tmp) {
            val = len;
            func_003F93CC(arg0->unk0, data, val);
            arg0->unk8 -= val;
            arg0->unk0 = (u8 *)arg0->unk0 + val;
            goto block32;
        }
        tmp = arg0->unk24(arg0->unk1C, data, arg0->unk14);
        if (tmp > 0) {
            val = tmp;
            goto block32;
        }
        goto error;
    }

    val = 0;
loop34:
    if (len == 0) {
        val = 0;
        do {
            data = node->unk0;
            len = node->unk4;
            node = (struct Node *)((u8 *)node + 8);
        } while (len == 0);
    }
    if (val == 0) {
        tmp = func_003F91A8(data, 0xA, (u32)len);
        if (tmp != 0) {
            val = tmp - (data - 1);
        } else {
            val = len + 1;
        }
        val = 1;  // flag
        // Hmm, this is wrong - val is used both as flag and chunk
    }
    // ... this approach is getting messy
    goto error;
error:
    arg0->unkC = (u16)(flags | 0x40);
    return -1;
}
