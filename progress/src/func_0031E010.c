extern s32 D_0043C000;
extern void *D_002AD5A8(int);
extern void D_002AD530(void *);
extern void func_003F931C(void *, void *, int);

typedef struct {
    u32 *data;
    void *allocation;
    int capacity;
    int count;
    u32 tag;
} Buf;

typedef struct {
    s32 unk_00;
    void *unk_04;
    s32 unk_08;
    s32 unk_0C;
    void *unk_10;
    Buf *unk_14;
} Outer;

void func_0031E010(Outer *arg0, s32 arg1) {
    Buf *inner = arg0->unk_14;
    int n = inner->count;
    if ((inner->capacity - n) < 4) {
        int shift = 0;
        int size;
        int capacity;
        void *raw;
        u32 *aligned;
        unsigned want = n + 36;
        D_0043C000 = inner->tag;
        while (((unsigned)(1 << shift)) < want) {
            shift++;
        }

        size = 1 << shift;
        capacity = size - 32;
        raw = D_002AD5A8(size * 4);
        aligned = (u32 *)((((u32)raw) + 127) & (~127));
        if (inner->count > 0) {
            func_003F931C(aligned, inner->data, inner->count * 4);
        }
        if (inner->allocation) {
            D_002AD530(inner->allocation);
        }
        inner->allocation = raw;
        inner->data = aligned;
        inner->capacity = capacity;
        D_0043C000 = 0;
    }
    inner->data[inner->count++] = 0x50000000;
    inner->data[inner->count++] = arg1 & 0x0FFFFFFF;
    inner->data[inner->count++] = 0;
    inner->data[inner->count++] = 0;
}
