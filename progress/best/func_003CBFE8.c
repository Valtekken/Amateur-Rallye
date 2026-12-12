extern s32 D_004361F4;
extern u8 D_0049BC40[40];
extern u8 D_0049BCC0[48];
extern u8 D_0049D200[64];
extern u8 D_00488C40[21];
extern u8 D_00488C58[38];
extern u8 D_00488C80[48];
extern s32 D_000FFFFF;

extern s32 CreateSema_2(s32 *);
extern s32 SignalSema_2(s32);
extern s32 WaitSema_2(s32);
extern s32 func_003CC9E8(s32, s32, s32);
extern s32 func_003F9698(u8 *);
extern s32 func_00405650(s32);
extern s32 func_00405CC0(u8 *, s32, s32);
extern s32 func_00405E90(u8 *, s32, s32, u8 *, s32, u8 *, s32, s32, s32);

typedef struct {
    s32 unk00; s32 unk04; s32 unk08; s32 unk0c;
    s32 unk10; s32 unk14; s32 unk18; s32 unk1c;
    s32 unk20; s32 unk24; s32 unk28; s32 unk2c;
    s32 unk30; s32 unk34; s32 unk38; s32 unk3c;
    s32 unk40; s32 unk44; s32 unk48; s32 unk4c;
    s32 unk50; s32 unk54; s32 unk58; s32 unk5c;
    s32 unk60; s32 unk64; s32 unk68; s32 unk6c;
} StackFrame;

s32 func_003CBFE8(void) {
    StackFrame sp;
    s32 *sema_base;
    u8 *bc40_base;
    u8 *bcc0_base;
    u8 *bd200_base;
    u8 *bc40_ptr;
    u8 *bd200_ptr;
    u8 *bc40_flag;
    u8 *bcc0_ptr;
    volatile s32 *ffff_ptr;
    s32 temp_16;
    s32 result;
    s32 ccreturn;
    
    sema_base = (s32 *)&D_004361F4;
    ccreturn = *sema_base;
    if (ccreturn < 0) {
        sp.unk24 = 0;
        sp.unk14 = 1;
        sp.unk18 = 1;
        sp.unk10 = CreateSema_2(&sp.unk10);
        *sema_base = sp.unk10;
    }
    func_003CC9E8(0, 0, 0);
    WaitSema_2(*sema_base);
    func_00405650(0);
    
    bc40_base = D_0049BC40;
    bcc0_base = D_0049BCC0;
    bd200_base = D_0049D200;
    
    while (1) {
        // Busy wait on D_000FFFFF - like target at .L003CC068
        ffff_ptr = (volatile s32 *)0x000FFFFF;
        while (*ffff_ptr != 0) {
        }
        
        ccreturn = func_00405CC0(bc40_base, 0x80000400, 0);
        if (ccreturn < 0) {
            func_003F9698(D_00488C40);
            while (1) {
            }
        }
        
        bc40_ptr = bc40_base;
        if (*(s32 *)(bc40_ptr + 0x24) == 0) {
            continue;
        }
        
        bc40_flag = bc40_ptr;
        bd200_ptr = bd200_base;
        bcc0_ptr = D_0049BCC0;
        
        temp_16 = func_00405E90(bc40_ptr, 0xFE, 0, bcc0_ptr, 0x30, bd200_base, 0xC, 0, 0);
        SignalSema_2(*sema_base);
        
        result = temp_16;
        if (result >= 0) {
            if (*(s32 *)(bd200_ptr + 4) < 0x20A) {
                func_003F9698(D_00488C58);
                *(s32 *)(bc40_flag + 0x24) = 0;
                return -0x78;
            }
            if (*(s32 *)(bd200_ptr + 8) < 0x20E) {
                func_003F9698(D_00488C80);
                *(s32 *)(bc40_flag + 0x24) = 0;
                return -0x79;
            }
            return *(s32 *)(bd200_ptr + 0);
        }
        *(s32 *)(bc40_flag + 0x24) = 0;
        return result - 0x64;
    }
}
