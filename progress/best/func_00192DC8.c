extern char D_00471598[];
extern char D_004715A0[];
extern char D_004715B0[];
extern char D_004715C0[];
extern char D_004715D0[];
extern char D_004715E8[];
extern char D_00471600[];
extern char D_00471618[];
extern char D_00471628[];
extern char D_00471638[];
extern char D_00471648[];
extern char D_00471660[];
extern char D_00471678[];
extern char D_00471698[];
extern char D_004716B0[];
void func_001D2CD8(void *, void *);
void func_00192FD8(void *, s32);
void func_001D2900(void *, s32);
s32 func_001E4280(void);
void func_001D4040(void *, s32);
void func_001E3EC0(s32, void *, s32);
void func_001E33C8(s32, void *, s32);
void func_001E3D10(s32, void *, s32);

void func_00192DC8(void *arg0) {
    char sp[16];
    s32 temp19 = (s32)((u8 *)arg0 + 0xC);
    s32 var18 = 0;
    s32 var5 = 0;
    s32 temp16, temp16_2, temp16_3, temp16_4;

    func_001D2CD8((u8 *)arg0 + 0x90, D_00471598);
    func_001D2CD8((u8 *)arg0 + 0x94, D_004715A0);
    func_001D2CD8((u8 *)arg0 + 0x98, D_004715B0);
    func_001D2CD8((u8 *)arg0 + 0x9C, D_004715C0);
    func_001D2CD8((u8 *)arg0 + 0xA0, D_004715D0);
    func_001D2CD8((u8 *)arg0 + 0xA4, D_004715E8);
    func_001D2CD8((u8 *)arg0 + 0xA8, D_00471600);
    func_001D2CD8((u8 *)arg0 + 0xAC, D_00471618);
    func_001D2CD8((u8 *)arg0 + 0xB0, D_00471628);
    func_001D2CD8((u8 *)arg0 + 0xB4, D_00471638);
    func_001D2CD8((u8 *)arg0 + 0xB8, D_00471648);
    func_001D2CD8((u8 *)arg0 + 0xBC, D_00471660);
    func_001D2CD8((u8 *)arg0 + 0xC0, D_00471678);
    func_001D2CD8((u8 *)arg0 + 0xC4, D_00471698);
    func_001D2CD8((u8 *)arg0 + 0xC8, D_004716B0);

    do {
        func_00192FD8(arg0, var5);
        func_001D2900((void *)temp19, *(s32 *)((u8 *)arg0 + 0x98));
        temp16 = func_001E4280();
        func_001D4040(sp, *(s32 *)((u8 *)arg0 + 0xC));
        func_001E3EC0(temp16, sp, var18);
        temp16_2 = func_001E4280();
        func_001D4040(sp, *(s32 *)((u8 *)arg0 + 0xC));
        func_001E33C8(temp16_2, sp, 0);
        func_00192FD8(arg0, var18);
        var18 += 1;
        func_001D2900((void *)temp19, *(s32 *)((u8 *)arg0 + 0x9C));
        temp16_3 = func_001E4280();
        func_001D4040(sp, *(s32 *)((u8 *)arg0 + 0xC));
        func_001E3D10(temp16_3, sp, 1);
        temp16_4 = func_001E4280();
        func_001D4040(sp, *(s32 *)((u8 *)arg0 + 0xC));
        func_001E33C8(temp16_4, sp, 0);
        var5 = var18;
    } while (var18 < 2);
}
