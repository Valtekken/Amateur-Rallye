extern int func_003ECE40(int);
extern int func_0030C1B8(void);
extern void func_002CF418(char *);
extern void func_0030CBD0(void);
extern void func_0030D4D0(int);
extern void func_0030DC50(int);
extern void func_0030CBF8(int, int, int);
extern void func_0030CCE8(int, int, int);
extern void func_002D04D0_set(int); /* placeholder */
extern int *func_002D04D0(void);
extern void func_0030CD48(int);
extern void func_0030CC90(int);
extern void func_0030CB08(int, int);
extern void func_0030CD88(void);
extern void func_002CD9C8(int);
extern void func_0030D5F8(int);
extern void func_002CEF68(void);
extern void func_003F9698(char *);

extern int D_004292F8;
extern char D_004832C8[];
extern char D_004832D8[];
extern char D_004832E8[];
extern char D_004832F8[];
extern char D_00483308[];
extern char D_00483318[];
extern char D_00483358[];

int func_002CDAF0(void) {
    int temp_23;
    int var_16;
    int var_17;
    int var_18;

    temp_23 = func_003ECE40(1);
    if (func_0030C1B8() >= 0) {
        func_002CF418(D_004832C8);
        func_0030CBD0();
        var_17 = 0x5010;
        var_16 = 0;
        func_0030D4D0(0);
        func_0030DC50(1);
        var_18 = 0x5010;
        func_0030D4D0(0);
        func_0030CBF8(D_004292F8, 0x40, 0x50);
        func_0030D4D0(0);
        func_002CF418(D_004832D8);
        do {
            if (var_16 == 0) {
                func_0030CCE8(0, 0x5010, 0x50A00);
                var_17 += 0x50A00;
            } else if (var_16 != 1) {
                func_0030CCE8(var_16, var_18, 0x28500);
                var_17 += 0x28500;
            }
            var_16 += 1;
            var_18 += 0x28500;
        } while (var_16 < 2);
        *func_002D04D0() = var_17;
        func_0030CD48(var_17);
        func_0030CC90(3);
        func_0030CB08(-1, 0);
        func_0030D4D0(0);
        func_002CF418(D_004832E8);
        func_0030CD88();
        func_0030D4D0(0);
        func_002CF418(D_004832F8);
        func_002CD9C8(0x40);
        func_0030D5F8(0);
        func_0030D5F8(1);
        func_002CF418(D_00483308);
        func_002CEF68();
        func_002CF418(D_00483358);
        func_003ECE40(temp_23);
        return 1;
    }
    func_003F9698(D_00483318);
    for (;;) {}
}
