#include "context.h"

extern void *func_001D6BB0(void);
extern void *func_002015D8(void *);
extern void *func_001FDE60(void *);
extern void *func_001FDA80(void *);
extern void *func_00201350(void);
extern void *func_002011F0(void *);
extern void *func_00293668(void);
extern void *func_00293190(void *);
extern void *func_0021F4B0(void);
extern void *func_0021EF50(void *);
extern void *func_00262838(void);
extern void *func_00262028(void *);
extern void *func_002003C0(void);
extern void *func_00200200(void *);
extern void *func_001D5900(void);
extern void *func_001D56B0(void *);
extern void *func_002C3C48(void);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *);
extern void func_001C6938(void *, s32);
extern s32 func_001D31F8(s32);
extern void func_001D3208(s32);
extern void func_003F9698(const char *, s32, s32);
extern void *func_002D04D0(void);
extern void func_002CFB30(void *);
extern s32 func_001E4280(void);
extern void func_001E3C98(s32, s32);
extern s32 func_002048D0(void);
extern void *func_00204798(s32);
extern void func_002B13B0(void);
extern void func_001E42C8(void);
extern void func_002B13B8(const char *);
extern s32 func_001D4340(void);
extern s32 func_001D4208(s32);
extern s32 func_001D4320(s32);
extern void func_003EEC00(void);
extern void func_003EED18(void);
extern void func_002B13C0(void);
extern void func_002B13A8(void);
extern void func_002B1690(const char *);
extern s32 D_002AD408(s32);

extern s32 D_00426294;
extern struct {
    s32 unk30;
    s32 unk34;
} D_004262D0;
extern s32 D_00426868;

extern const char D_0047C450[29];
extern const char D_0047C470[40];
extern const char D_0047C4B8[5];
extern const char D_0047C4C0[21];
extern const char D_0047C4D8[24];
extern const char D_0047C4F0[21];
extern const char D_0047C508[13];

void func_002A1EA8(void *arg0) {
    void *v0, *v1, *v2, *v3, *v4, *v5, *v6;
    void *temp_16;
    volatile char pad[0x20];

    v6 = arg0;

    // Virtual call 1: func_001D6BB0 -> vcall@0x7C/0x78 -> func_002015D8
    v0 = func_001D6BB0();
    v1 = *(void **)v0;
    v2 = *(void **)v1;
    v1 = func_002015D8( ((void *(*)(void *))*(u32 *)((u8 *)v2 + 0x7C))( (void *)((u8 *)v0 + *(s16 *)((u8 *)v2 + 0x78)) ) );

    // Virtual call 2: v1 -> vcall@0x44/0x40 -> func_002015D8
    v0 = *(void **)v1;
    v2 = *(void **)v0;
    v1 = func_002015D8( ((void *(*)(void *))*(u32 *)((u8 *)v2 + 0x44))( (void *)((u8 *)v1 + *(s16 *)((u8 *)v2 + 0x40)) ) );

    // Virtual call 3: v1+8 -> vcall@0x14/0x10 -> func_001FDE60
    v0 = *(void **)((u8 *)v1 + 8);
    v2 = *(void **)v0;
    v1 = func_001FDE60( ((void *(*)(void *))*(u32 *)((u8 *)v2 + 0x14))( (void *)((u8 *)v0 + *(s16 *)((u8 *)v2 + 0x10)) ) );

    v2 = func_001FDA80(v1);
    v3 = func_00201350();
    v4 = func_002011F0(v3);
    v5 = func_00293668();
    v6 = func_00293190(v5);
    v0 = func_0021F4B0();
    v1 = func_0021EF50(v0);
    v2 = func_00262838();
    v3 = func_00262028(v2);
    v4 = func_002003C0();
    v5 = func_00200200(v4);
    v6 = func_001D5900();
    v0 = func_001D56B0((void *)((u32)v6 + 4));
    temp_16 = func_002C3C48();
    
    // Stack node at $sp, $sp+4, $sp+8
    void *sp_ptr = func_002B1FC0(0x18);
    if (sp_ptr == NULL) {
        sp_ptr = func_003D2910(0x18);
    }
    
    // Initialize node
    sp_ptr = 0;
    *(s32 *)((u8 *)&sp_ptr + 4) = 0;
    *(u8 *)((u8 *)&sp_ptr + 8) = 0;
    
    // Swap with temp_16
    void *temp_3 = *(void **)temp_16;
    *(void **)temp_16 = sp_ptr;
    sp_ptr = temp_3;
    
    s32 temp_3_2 = *(s32 *)((u8 *)temp_16 + 4);
    *(s32 *)((u8 *)temp_16 + 4) = *(s32 *)((u8 *)&sp_ptr + 4);
    *(s32 *)((u8 *)&sp_ptr + 4) = temp_3_2;
    
    u8 temp_3_3 = *(u8 *)((u8 *)temp_16 + 8);
    *(u8 *)((u8 *)temp_16 + 8) = *(u8 *)((u8 *)&sp_ptr + 8);
    *(u8 *)((u8 *)&sp_ptr + 8) = temp_3_3;
    
    if (*(s32 *)((u8 *)&sp_ptr + 4) != 0) {
        func_001C6938(sp_ptr, *(s32 *)((u8 *)sp_ptr + 4));
        *(void **)((u8 *)sp_ptr + 8) = sp_ptr;
        *(s32 *)((u8 *)sp_ptr + 4) = 0;
        *(void **)((u8 *)sp_ptr + 0xC) = sp_ptr;
        *(s32 *)((u8 *)&sp_ptr + 4) = 0;
    }
    
    func_002B2028(sp_ptr);
    
    // Second func_001D6BB0 with virtual call
    v0 = func_001D6BB0();
    v1 = *(void **)v0;
    v2 = *(void **)v1;
    v0 = ((void *(*)(void *))*(u32 *)((u8 *)v2 + 0x7C))( (void *)((u8 *)v0 + *(s16 *)((u8 *)v2 + 0x78)) );
    
    if (D_00426294 == 0) {
        D_00426294 = func_001D31F8(D_002AD408(4));
    }
    func_001D3208(D_00426294);
    
    func_003F9698(D_0047C450, D_004262D0.unk30, 0);
    func_003F9698(D_0047C470, D_004262D0.unk34, 0);
    
    v0 = func_002D04D0();
    func_002CFB30(v0);
    v1 = func_00262838();
    func_00262028(v1);
    v2 = func_002D04D0();
    func_002CFB30(v2);
    
    v0 = (void *)func_001E4280();
    func_001E3C98((s32)v0, 1);
    
    *(s32 *)((u8 *)v6 + 0xC) = 3;
    v0 = (void *)func_002048D0();
    v1 = func_00204798((s32)v0);
    
    func_002B13B0();
    func_001E42C8();
    
    if (D_00426868 < 3) {
        func_002B13B8(D_0047C4B8);
    }
    
    v0 = (void *)func_001E4280();
    s32 diff = *(s32 *)((u8 *)v0 + 4) - *(s32 *)v0;
    s32 val = (s32)((u32)diff * 0xB6DB6DB7u) >> 2;
    func_003F9698(D_0047C4C0, val, *(s32 *)v0);
    
    v0 = (void *)func_001D4340();
    v1 = (void *)func_001D4208((s32)v0);
    func_003F9698(D_0047C4D8, (s32)v1, 0);
    
    v0 = (void *)func_001D4340();
    v1 = (void *)func_001D4320((s32)v0);
    func_003F9698(D_0047C4F0, (s32)v1, 0);
    
    func_003EEC00();
    func_003EED18();
    func_002B13C0();
    func_002B13A8();
    func_002B1690(D_0047C508);
    
    D_00426868++;
}
