extern s32 func_001160A8(s32, s32, s32, s32, s32, s32);
extern s32 func_00116D08(void);
extern s32 func_001189C0(void);
extern void func_00191B08(s32, s32);
extern void func_00191BB8(s32, s32);
extern void func_00191C50(s32, s32);
extern void func_00191E60(s32, s32);
extern void func_00191EB8(s32, s32);
extern void func_00191FD0(s32, s32);
extern void func_00192028(s32, s32);
extern s32 func_00192398(s32, s32);
extern s32 func_001924D0(s32, s32);
extern void func_00192998(s32, s32, s32);
extern void func_00192AF0(s32, s32, s32);
extern s32 func_00193B60(void);
extern s32 func_001942E8(s32, s32);
extern s32 func_00194398(s32);
extern void func_001943D8(s32, s32);
extern s32 func_00194428(s32);
extern s32 func_001944B8(s32);
extern s32 func_00194548(s32);
extern s32 func_001945D8(s32);
extern void func_00194618(s32, s32);
extern s32 func_00194738(s32);
extern s32 func_00194C40(void);

void func_00133170(void) {
    s32 t16;
    s32 t17;
    s32 t18;
    s32 tmp;

    t18 = 0x34;
    t17 = func_001942E8(func_00194C40(), 0);
    func_00192998(func_00193B60(), 0, t17);
    t16 = func_00193B60();
    func_00192AF0(t16, 0, *(s32 *)((t17 * t18) + func_001189C0() + 4));

    if (func_00194738(func_00194C40()) != 0) {
        t17 = func_001942E8(func_00194C40(), 1);
        func_00192998(func_00193B60(), 1, t17);
        t16 = func_00193B60();
        func_00192AF0(t16, 1, *(s32 *)((t17 * t18) + func_001189C0() + 4));
        func_001943D8(func_00194C40(), 2);
    }

    t16 = func_00193B60();
    tmp = func_00194398(func_00194C40());
    func_00191C50(t16, tmp);

    t16 = func_00193B60();
    t17 = func_001189C0();
    func_00191BB8(t16, (func_00194398(func_00194C40()) * 0x2C) + t17 + 0x5FC);

    t16 = func_00193B60();
    tmp = func_00194428(func_00194C40());
    func_00191B08(t16, tmp);

    t16 = func_00193B60();
    tmp = func_001944B8(func_00194C40());
    func_00192028(t16, tmp);

    t16 = func_00193B60();
    func_00191E60(t16, func_00194548(func_00194C40()) + 1);

    if (func_00194428(func_00194C40()) == 3) {
        t17 = func_00193B60();
        t16 = func_001189C0();
        func_00191FD0(t17, *(s32 *)((func_001942E8(func_00194C40(), 0) * t18) + t16 + 4));
        t17 = func_00194C40();
        t16 = func_001189C0();
        func_00194618(t17, *(s32 *)((func_001942E8(func_00194C40(), 0) * t18) + t16 + 4));
    } else {
        t16 = func_00193B60();
        func_00191FD0(t16, func_001945D8(func_00194C40()) + 1);
    }

    t18 = func_00194548(func_00194C40());
    if (func_00194428(func_00194C40()) != 1) {
        if (func_00194738(func_00194C40()) != 0) {
            t18 = func_00116D08();
            t17 = func_001924D0(func_00193B60(), 0);
            t16 = func_00192398(func_00193B60(), 0);
            func_001160A8(t18, 2, 0, t17, t16, func_00192398(func_00193B60(), 1));
        } else {
            t17 = func_00116D08();
            t16 = func_001924D0(func_00193B60(), 0);
            tmp = func_00192398(func_00193B60(), 0);
            func_001160A8(t17, 1, t18, t16, tmp, -1);
        }
    }

    if (func_00194738(func_00194C40()) != 0) {
        func_00191E60(func_00193B60(), 2);
        func_00191EB8(func_00193B60(), 2);
    }
}
