extern void func_00203158(void *, void *, s64, s64, s64, f32);
extern void func_00205628(void *, void *, s32, s64, s64);
extern void func_0027C7A0(void *);

typedef struct { s64 a, b, c, d; } __attribute__((packed)) Blob;
#define COPY36(D, S) (*(Blob *)(D) = *(Blob *)(S))
#define COPY32(D, S) (*(u32 *)(D) = *(u32 *)(S))

void func_001796C8(void *arg0) {
    u8 sp[0xF0];
    u8 *a = *(u8 **)((u8 *)arg0 + 0x90);
    u8 *b = *(u8 **)(a + 0xC);
    u8 *m = *(u8 **)(b + 0x4);
    s64 v1, v2, v3;
    s32 i, j;

    v1 = ((Blob *)(m + 0xBC))->b;
    v2 = ((Blob *)(m + 0xBC))->c;
    v3 = ((Blob *)(m + 0xBC))->d;
    COPY36(sp, m + 0xBC);
    COPY32(sp + 0x20, m + 0xDC);
    func_00203158(sp + 0x30, m + 0xF8, v1, v2, v3, 1.570795f);

    for (j = 0; j < 3; j++) {
        for (i = 0; i < 3; i++) {
            *(f32 *)(sp + 0xC0 + i * 12 + j * 4) =
                *(f32 *)(sp + 0x30 + i * 12) * *(f32 *)(sp + j * 4) +
                *(f32 *)(sp + 0x30 + i * 12 + 4) * *(f32 *)(sp + 12 + j * 4) +
                *(f32 *)(sp + 0x30 + i * 12 + 8) * *(f32 *)(sp + 24 + j * 4);
        }
    }

    COPY36(sp + 0x90, sp + 0xC0);
    COPY32(sp + 0xB0, sp + 0xE0);
    COPY36(sp + 0x60, sp + 0x90);
    COPY32(sp + 0x80, sp + 0xB0);
    COPY36(m + 0xBC, sp + 0x60);
    COPY32(m + 0xDC, sp + 0x80);
    func_00205628(m + 0xAC, m + 0xBC, *(s32 *)(sp + 0x80),
                  ((Blob *)(sp + 0x60))->a, ((Blob *)(sp + 0x60))->b);
    func_0027C7A0(m);

    *(f32 *)(m + 0x134) = *(f32 *)(m + 0xAC);
    *(f32 *)(m + 0x138) = *(f32 *)(m + 0xB0);
    *(f32 *)(m + 0x13C) = *(f32 *)(m + 0xB4);
    *(f32 *)(m + 0x140) = *(f32 *)(m + 0xB8);
    COPY36(m + 0x150, m + 0xBC);
    COPY32(m + 0x170, m + 0xDC);
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
}
