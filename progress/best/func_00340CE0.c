// Struct for D_0042DE60 (0x1C0 bytes)
typedef struct {
    u32 unk0_lo;
    u32 unk0_hi;
    u8 pad8[0x18];
    u8 unk20;
    u8 unk21;
    u8 unk22;
    u8 pad23[0xD];
    u32 unk30_lo;
    u32 unk30_hi;
    u32 unk40_lo;
    u32 unk40_hi;
    u8 unk44;
    u8 pad45[0xB];
    u32 unk50_lo;
    u32 unk50_hi;
    u32 unk60_lo;
    u32 unk60_hi;
    u32 unk68;
    u8 pad6C[0x14];
    u32 unk80_lo;
    u32 unk80_hi;
    u32 unk90_lo;
    u32 unk90_hi;
    u32 unkA0_lo;
    u32 unkA0_hi;
    u32 unkA4;
    u8 padA8[0x8];
    u32 unkB0_lo;
    u32 unkB0_hi;
    u32 unkC0_lo;
    u32 unkC0_hi;
    u32 unkD0_lo;
    u32 unkD0_hi;
    u8 padD8[0x28];
    u32 unk100_lo;
    u32 unk100_hi;
    u32 unk110_lo;
    u32 unk110_hi;
    u32 unk118;
    u8 pad11C[0x14];
    u32 unk130_lo;
    u32 unk130_hi;
    u32 unk140_lo;
    u32 unk140_hi;
    u32 unk150_lo;
    u32 unk150_hi;
    u8 unk154;
    u8 pad155[0xB];
    u32 unk160_lo;
    u32 unk160_hi;
    u32 unk170_lo;
    u32 unk170_hi;
    u32 unk180_lo;
    u32 unk180_hi;
    u8 pad188[0x28];
    u32 unk1B0_lo;
    u32 unk1B0_hi;
} DE60;

extern u32 D_0042DE08;
extern u32 D_0042DE0C;
extern u32 D_0042DE10;
extern u32 D_0042DE14;
extern u8 D_0042DE20[];
extern u8 D_0042DE60[];
extern u8 D_0042DEC0[];

void func_00340CE0(void) {
    DE60 *p = (DE60 *)D_0042DE60;
    
    // Try 32-bit operations on the low word
    p->unk0_lo &= 0xFFFF7FFF;
}
