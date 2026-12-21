typedef struct { s32 v0; s32 p; s32 v2; char rest[0x18]; s32 f24; } Entry;

typedef struct {
    char pad0[0x48];
    s32 f48;
    s32 f4C;
    char pad1[0x10];
    s32 f60;
    char pad2[0x24];
    s32 f88;
    Entry ent[7];
    char pad3[0x14];
    s32 count;
} Obj;

extern u64 D_004A8760[19];
extern u64 D_004A87F8[3];
extern s32 D_0042EA88[9];
extern u64 D_0042EAA0[13];

void func_003C6E30(Obj *arg0, s32 arg1, s32 **arg2)
{
    s32 sp[7];
    s32 i;
    s32 n;
    s32 *p;

    p = *arg2;
    D_004A8760[0] = 0;
    D_004A8760[0] = (((D_004A8760[0] & 0xFFFFFFFFFFFF8000ULL) | 0xA | 0x8000)
                     & 0x0FFFFFFFFFFFFFFFULL) | (0x8000ULL << 45);
    D_004A8760[1] = (D_004A8760[1] & 0xFFFFFFFFFFFFFFF0ULL) | 0xE;
    D_004A8760[3] = 0x49;
    D_004A8760[5] = 0x3B;
    D_004A8760[7] = 0x42;
    D_004A8760[6] = 0x44;
    D_004A8760[9] = 0x4A;
    D_004A8760[11] = 0x47;
    D_004A8760[10] = 0x50000;
    D_004A8760[13] = 8;
    D_004A8760[15] = 6;
    D_004A8760[2] = 0;
    D_004A8760[4] = 0;
    D_004A8760[8] = 0;
    D_004A8760[12] = 0;
    D_004A8760[17] = 0x14;
    D_004A8760[14] = (u64)(u32)(arg1 + *p)
        | ((u64)arg0->f60 << 14)
        | (((u64)arg0->f48 << 26) | 0x200000)
        | ((u64)arg0->f4C << 30)
        | (0x8000ULL << 19);

    n = arg0->count;
    D_004A8760[16] = (n - 1 < 6) ? (u64)(u32)(((n - 1) << 2) | 0x161) : 0x179;

    for (i = 1; i < n; i++)
        sp[i] = arg1 + *arg2[arg0->ent[i - 1].v2] + arg0->ent[i - 1].v0;

    D_004A87F8[0] = 0x34;
    D_004A87F8[2] = 0x36;
    D_004A8760[18] = (u64)(u32)sp[1]
        | ((u64)arg0->f88 << 14)
        | ((u64)(u32)sp[2] << 20)
        | ((u64)arg0->ent[0].f24 << 34)
        | ((u64)(u32)sp[3] << 40)
        | ((u64)arg0->ent[1].f24 << 54);
    D_0042EA88[0] = 2;
    D_004A87F8[1] = (u64)(u32)sp[4]
        | ((u64)arg0->ent[2].f24 << 14)
        | ((u64)(u32)sp[5] << 20)
        | ((u64)arg0->ent[3].f24 << 34)
        | ((u64)(u32)sp[6] << 40)
        | ((u64)arg0->ent[4].f24 << 54);
    D_004A8760[0] &= 0xFFFFFFFFFFFF7FFFULL;
    D_0042EA88[1] = arg1 + *p;
    D_0042EA88[2] = arg0->f60;
    D_0042EA88[3] = arg0->f48;
    D_0042EA88[4] = arg0->f4C;
    D_0042EA88[5] = (n - 1 > 5) ? n - 1 : 6;
    D_0042EAA0[0] = (u64)(u32)sp[1]
        | ((u64)arg0->f88 << 14)
        | ((u64)(u32)sp[2] << 20)
        | ((u64)arg0->ent[0].f24 << 34)
        | ((u64)(u32)sp[3] << 40)
        | ((u64)arg0->ent[1].f24 << 54);
    D_0042EA88[8] = (u64)(u32)sp[4]
        | ((u64)arg0->ent[2].f24 << 14)
        | ((u64)(u32)sp[5] << 20)
        | ((u64)arg0->ent[3].f24 << 34)
        | ((u64)(u32)sp[6] << 40)
        | ((u64)arg0->ent[4].f24 << 54);
}
