extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001E3E90(s32, void *, f32);
extern void func_001E3D10(s32, void *, s32);
extern void *func_00196E10(void);
extern s32 func_00196730(void *, s32);
extern s32 func_00196800(void *, s32);
extern s32 func_001968D0(void *, s32);
extern f32 func_001969A0(void *, s32);
extern f32 func_00196A70(void *, s32);
extern s32 func_00196B40(void *, s32);
extern s32 func_00196C10(void *, s32);
extern void *func_00193B60(void);
extern s32 func_00192190(void *, s32);
extern s32 func_00191710(void *);
extern s32 func_002A1700(void);
extern void func_002A1290(s32, void *, s32);
extern char D_00445BE0[], D_00445DE0[], D_00446408[];
extern char D_00445E38[], D_00445E50[], D_00445E70[], D_00445E90[], D_00445EB0[], D_00445ED0[], D_00445EF0[], D_00445F10[];
extern char D_00445F30[], D_00445F48[], D_00445F68[], D_00445F88[], D_00445FA8[], D_00445FC8[], D_00445FE8[], D_00446008[];
extern char D_00446028[], D_00446040[], D_00446060[], D_00446080[], D_004460A0[], D_004460C0[], D_004460E0[], D_00446100[];
extern char D_00446120[], D_00446138[], D_00446158[], D_00446178[], D_00446198[], D_004461B8[], D_004461D8[], D_004461F8[];
extern char D_00446218[], D_00446230[], D_00446250[], D_00446270[], D_00446290[], D_004462B0[], D_004462D0[], D_004462F0[];
extern char D_00446310[], D_00446328[], D_00446348[], D_00446368[], D_00446388[], D_004463A8[], D_004463C8[], D_004463E8[];
#define WI(k,e) do { s32 t = func_001E4280(); func_001D4040(sp, k); func_001E3EC0(t, sp, (s32)(e)); } while (0)
#define WF(k,e) do { s32 t = func_001E4280(); func_001D4040(sp, k); func_001E3E90(t, sp, (f32)(e)); } while (0)
#define WB(k,e) do { s32 t = func_001E4280(); func_001D4040(sp, k); func_001E3D10(t, sp, (s32)(e)); } while (0)

void func_0010DE50(s32 arg0, s32 arg1) {
    s32 sp[4];
    WI(D_00445E38, func_00196730(func_00196E10(), 0));
    WI(D_00445E50, func_00196800(func_00196E10(), 0));
    WI(D_00445E70, func_001968D0(func_00196E10(), 0));
    WF(D_00445E90, func_001969A0(func_00196E10(), 0));
    WF(D_00445EB0, func_00196A70(func_00196E10(), 0));
    WI(D_00445ED0, func_00196B40(func_00196E10(), 0));
    WI(D_00445EF0, func_00196C10(func_00196E10(), 0));
    WB(D_00445F10, func_00192190(func_00193B60(), 0) == 1);
    WI(D_00445F30, func_00196730(func_00196E10(), 1));
    WI(D_00445F48, func_00196800(func_00196E10(), 1));
    WI(D_00445F68, func_001968D0(func_00196E10(), 1));
    WF(D_00445F88, func_001969A0(func_00196E10(), 1));
    WF(D_00445FA8, func_00196A70(func_00196E10(), 1));
    WI(D_00445FC8, func_00196B40(func_00196E10(), 1));
    WI(D_00445FE8, func_00196C10(func_00196E10(), 1));
    WB(D_00446008, func_00192190(func_00193B60(), 1) == 1);
    WI(D_00446028, func_00196730(func_00196E10(), 2));
    WI(D_00446040, func_00196800(func_00196E10(), 2));
    WI(D_00446060, func_001968D0(func_00196E10(), 2));
    WF(D_00446080, func_001969A0(func_00196E10(), 2));
    WF(D_004460A0, func_00196A70(func_00196E10(), 2));
    WI(D_004460C0, func_00196B40(func_00196E10(), 2));
    WI(D_004460E0, func_00196C10(func_00196E10(), 2));
    WB(D_00446100, func_00192190(func_00193B60(), 2) == 1);
    WI(D_00446120, func_00196730(func_00196E10(), 3));
    WI(D_00446138, func_00196800(func_00196E10(), 3));
    WI(D_00446158, func_001968D0(func_00196E10(), 3));
    WF(D_00446178, func_001969A0(func_00196E10(), 3));
    WF(D_00446198, func_00196A70(func_00196E10(), 3));
    WI(D_004461B8, func_00196B40(func_00196E10(), 3));
    WI(D_004461D8, func_00196C10(func_00196E10(), 3));
    WB(D_004461F8, func_00192190(func_00193B60(), 3) == 1);
    WI(D_00446218, func_00196730(func_00196E10(), 4));
    WI(D_00446230, func_00196800(func_00196E10(), 4));
    WI(D_00446250, func_001968D0(func_00196E10(), 4));
    WF(D_00446270, func_001969A0(func_00196E10(), 4));
    WF(D_00446290, func_00196A70(func_00196E10(), 4));
    WI(D_004462B0, func_00196B40(func_00196E10(), 4));
    WI(D_004462D0, func_00196C10(func_00196E10(), 4));
    WB(D_004462F0, func_00192190(func_00193B60(), 4) == 1);
    WI(D_00446310, func_00196730(func_00196E10(), 5));
    WI(D_00446328, func_00196800(func_00196E10(), 5));
    WI(D_00446348, func_001968D0(func_00196E10(), 5));
    WF(D_00446368, func_001969A0(func_00196E10(), 5));
    WF(D_00446388, func_00196A70(func_00196E10(), 5));
    WI(D_004463A8, func_00196B40(func_00196E10(), 5));
    WI(D_004463C8, func_00196C10(func_00196E10(), 5));
    WB(D_004463E8, func_00192190(func_00193B60(), 5) == 1);
    if (arg1 != 0) {
        WB(D_00445DE0, 0);
        WI(D_00446408, 0);
    } else {
        WB(D_00445DE0, 1);
        WI(D_00446408, func_00191710(func_00193B60()));
    }
    {
        s32 t = func_002A1700();
        func_001D4040(sp, D_00445BE0);
        func_002A1290(t, sp, 3);
    }
}
