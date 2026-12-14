typedef struct CmdBuf {
    u32 *data;
    void *alloc;
    s32 capacity;
    s32 count;
    s32 tag;
} CmdBuf;

typedef struct Obj {
    u8 pad[0x14];
    CmdBuf *buf;
} Obj;

extern s32 D_0043C000;
extern char D_1870[];
extern void *D_002AD5A8(int);
extern void D_002AD530(void *);
extern void func_003F931C(void *, void *, int);

void func_00317470(Obj *arg0, void *arg1, void *arg2, void *arg3, void *arg4, void *arg5, void *arg6) {
    CmdBuf *cb = arg0->buf;

    if ((cb->capacity - cb->count) < 0x5C) {
        unsigned int want;
        int shift = 0;
        int size;
        int capacity;
        void *raw;
        u32 *aligned;

        want = cb->count + 0x7C;
        D_0043C000 = cb->tag;
        while ((unsigned int)(1 << shift) < want) {
            shift++;
        }
        size = 1 << shift;
        capacity = size - 0x20;
        raw = D_002AD5A8(size * 4);
        aligned = (u32 *)(((u32)raw + 0x7F) & ~0x7F);
        if (cb->count > 0) {
            func_003F931C(aligned, cb->data, cb->count * 4);
        }
        if (cb->alloc) {
            D_002AD530(cb->alloc);
        }
        cb->alloc = raw;
        cb->data = aligned;
        cb->capacity = capacity;
        D_0043C000 = 0;
    }

    cb->data[cb->count++] = 0x10000016;
    cb->data[cb->count++] = 0;
    cb->data[cb->count++] = 0x01000404;
    cb->data[cb->count++] = 0x6C158000;

    func_003F931C((void *)((cb->count << 2) + (u32)cb->data), arg1, 0x10);
    cb->count += 4;
    func_003F931C((void *)((cb->count << 2) + (u32)cb->data), arg2, 0x40);
    cb->count += 0x10;
    func_003F931C((void *)((cb->count << 2) + (u32)cb->data), arg3, 0x40);
    cb->count += 0x10;
    func_003F931C((void *)((cb->count << 2) + (u32)cb->data), arg4, 0x40);
    cb->count += 0x10;
    func_003F931C((void *)((cb->count << 2) + (u32)cb->data), arg5, 0x40);
    cb->count += 0x10;
    func_003F931C((void *)((cb->count << 2) + (u32)cb->data), arg6, 0x40);
    cb->count += 0x10;

    cb->data[cb->count++] = ((u32)D_1870 >> 3) | 0x14000000;
    cb->data[cb->count++] = 0;
    cb->data[cb->count++] = 0;
    cb->data[cb->count++] = 0;
}
