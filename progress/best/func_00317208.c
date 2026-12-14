typedef struct { u32 *data; void *allocation; int capacity; int count; int tag; } Buf;

typedef struct Obj {
    u8 pad[0x14];
    Buf *buf;
} Obj;

extern int D_0043C000;
extern void *D_002AD5A8(int);
extern void D_002AD530(void *);
extern void func_003F931C(void *, void *, int);
extern u32 D_00442170;

void func_00317208(Obj *arg0) {
    Buf *p = arg0->buf;

    if (p->capacity - p->count < 0xC) {
        unsigned want = p->count + 0x2C;
        int shift = 0;
        int size;
        int capacity;
        void *raw;
        u32 *aligned;

        D_0043C000 = p->tag;
        while ((unsigned)(1 << shift) < want) {
            shift++;
        }
        size = 1 << shift;
        capacity = size - 32;
        raw = D_002AD5A8(size * 4);
        aligned = (u32 *)(((u32)raw + 127) & ~127);
        if (p->count > 0) {
            func_003F931C(aligned, p->data, p->count * 4);
        }
        if (p->allocation) {
            D_002AD530(p->allocation);
        }
        p->allocation = raw;
        p->data = aligned;
        p->capacity = capacity;
        D_0043C000 = 0;
    }

    {
        p->data[p->count++] = 0x10000000;
        p->data[p->count++] = 0;
        p->data[p->count++] = 0;
        p->data[p->count++] = 0x50000000;
        p->data[p->count++] = D_00442170;
        p->data[p->count++] = 0x03000000;
        p->data[p->count++] = 0x02000080;
        p->data[p->count++] = 0x10000000;
        p->data[p->count++] = 0;
        p->data[p->count++] = 0x14000000;
        p->data[p->count++] = 0;
    }
}
