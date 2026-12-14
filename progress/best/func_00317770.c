typedef struct { u32 *data; void *allocation; int capacity, count, tag; } Buf;
extern int D_0043C000;
extern void *D_002AD5A8(int);
extern void D_002AD530(void *);
extern void func_003F931C(void *, void *, int);
extern char D_1678[];

typedef struct Obj {
    u8 pad[0x14];
    Buf *buf;
} Obj;

void func_00317770(Obj *arg0, void *arg1, void *arg2) {
    Buf *p = arg0->buf;

    if (p->capacity - p->count < 0x28) {
        unsigned want = p->count + 0x48;
        int shift = 0, size, capacity;
        void *raw;
        u32 *aligned;
        D_0043C000 = p->tag;
        while ((unsigned)(1 << shift) < want) shift++;
        size = 1 << shift;
        capacity = size - 32;
        raw = D_002AD5A8(size * 4);
        aligned = (u32 *)(((u32)raw + 127) & ~127);
        if (p->count > 0) func_003F931C(aligned, p->data, p->count * 4);
        if (p->allocation) D_002AD530(p->allocation);
        p->allocation = raw;
        p->data = aligned;
        p->capacity = capacity;
        D_0043C000 = 0;
    }

    p->data[p->count++] = 0x10000009;
    p->data[p->count++] = 0;
    p->data[p->count++] = 0x01000404;
    p->data[p->count++] = 0x6C088000;
    func_003F931C((u32 *)((p->count << 2) + (u32)p->data), arg1, 0x40);
    p->count += 0x10;
    func_003F931C((u32 *)((p->count << 2) + (u32)p->data), arg2, 0x40);
    p->count += 0x10;
    p->data[p->count++] = ((u32)D_1678 >> 3) | 0x14000000;
    p->data[p->count++] = 0;
    p->data[p->count++] = 0;
    p->data[p->count++] = 0;
}
