#include "context.h"

typedef s32 (*VTableFn001382D8)(s32 a0, s32 a1, s32 a2);

typedef struct {
    s16 off28;
    s16 pad2A;
    VTableFn001382D8 fn2C;
} UnkVTable1382D8;

typedef struct {
    UnkVTable1382D8 *vtbl;
} UnkObj17E620;

typedef struct {
    s32 unk0;
    s32 cur;
    s32 end;
} UnkBuf1382D8;

extern void *D_002AD408(s32 size);
extern s32 func_00196028(void);
extern s32 func_00195B58(s32 a0, s32 a1);
extern UnkObj17E620 *func_0017E620(void);
extern s32 func_001D2458(void *sp_buf, s32 arg1);
extern void func_001D2488(s32 cur, void *sp_buf);
extern void func_001535C8(UnkBuf1382D8 *buf, void *sp_buf);
extern void D_002AD390(s32 val);
extern s32 func_001E4280(void);
extern void func_001D4040(void *sp_buf, void *src);
extern void func_001E4040(s32 a0, void *sp_buf, UnkBuf1382D8 *buf);

extern u8 D_0044ABC0[];

static inline void run_step_1382D8(u8 *sp_buf, UnkBuf1382D8 *buf, s32 sub_id) {
    UnkObj17E620 *obj = func_0017E620();
    UnkVTable1382D8 *vtbl = obj->vtbl;
    s32 v = vtbl->fn2C((s32)obj + vtbl->off28, 0x27, sub_id);

    func_001D2458(sp_buf, v);

    if (buf->cur != buf->end) {
        if (buf->cur != 0) {
            func_001D2488(buf->cur, sp_buf);
        }
        buf->cur += 4;
    } else {
        func_001535C8(buf, sp_buf);
    }

    D_002AD390(*(s32 *)sp_buf);
}

void func_001382D8(void) {
    u8 sp_buf[0x10];
    UnkBuf1382D8 *buf;
    s32 flag = 0;
    s32 extra;

    buf = (UnkBuf1382D8 *)D_002AD408(0xC);
    buf->unk0 = 0;
    buf->cur = 0;
    buf->end = 0;

    if (func_00195B58(func_00196028(), 3) != 0) {
        flag = 1;
    } else if (func_00195B58(func_00196028(), 6) != 0) {
        flag = 1;
    }

    run_step_1382D8(sp_buf, buf, 0xA);

    if (func_00195B58(func_00196028(), 0x5E) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0xB);
    }
    if (func_00195B58(func_00196028(), 0x5F) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0xC);
    }
    if (func_00195B58(func_00196028(), 0x60) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0xD);
    }
    if (func_00195B58(func_00196028(), 0x61) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0xE);
    }
    if (func_00195B58(func_00196028(), 0x62) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0xF);
    }
    if (func_00195B58(func_00196028(), 0x63) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0x10);
    }
    if (func_00195B58(func_00196028(), 0x64) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0x11);
    }
    if (func_00195B58(func_00196028(), 0x65) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0x12);
    }
    if (func_00195B58(func_00196028(), 0x66) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0x13);
    }
    if (func_00195B58(func_00196028(), 0x67) == 1 || flag != 0) {
        run_step_1382D8(sp_buf, buf, 0x14);
    }

    extra = func_001E4280();
    func_001D4040(sp_buf, D_0044ABC0);
    func_001E4040(extra, sp_buf, buf);
}
