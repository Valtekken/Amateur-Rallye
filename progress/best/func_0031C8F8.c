typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; } S_0042E440;

extern S_0042E440 *func_00340CD0(void);
extern void func_0031E8D8(s32, void *, s32);
extern void func_0031AF50(s32, s32);
extern void func_0031E478(s32);
extern void func_0031E6A8(s32);
extern void func_0031B1F0(s32, void *);

extern s32 D_0042DE0C;
extern s32 D_0042DE10;
extern s32 D_0042DE14;
extern s32 D_0042DE18;
extern s32 D_0042DE60;
extern s64 D_0042DE70[];
extern s64 D_0042DEC0[];
extern s64 D_0042DF70[];
extern s32 D_0042E060;
extern s64 D_0042E070[];
extern s64 D_0042E0C0[];
extern s64 D_0042E170[];
extern s64 D_0042E220[];

void func_0031C8F8(void *arg0, s32 *arg1) {
    s32 temp;
    S_0042E440 *state;
    s32 flag;
    s32 eq;
    s32 eq2;

    temp = arg1[0];
    state = func_00340CD0();
    flag = 0;
    if (state->unk4 != -1) {
        if (state->unk4 != D_0042DE0C) {
            eq = 0;
            if (D_0042DE70[2] == D_0042E070[2] &&
                D_0042DE70[4] == D_0042E070[4] &&
                D_0042DE70[8] == D_0042E070[8]) {
                eq = (D_0042DE70[6] == D_0042E070[6]);
            }
            if (eq != 0) {
                if (D_0042DE60 == D_0042E060) {
                    flag = 1;
                }
            }
        } else {
            flag = 1;
        }
    }
    if (flag == 0) {
        func_0031E8D8(temp, D_0042DE70, 0x50);
        func_0031AF50(temp, D_0042DE60);
        state = func_00340CD0();
        state->unk4 = D_0042DE0C;
        ((s32 *)D_0042E070)[-4] = D_0042DE60;
        D_0042E070[2] = D_0042DE70[2];
        D_0042E070[4] = D_0042DE70[4];
        D_0042E070[8] = D_0042DE70[8];
        D_0042E070[6] = D_0042DE70[6];
    }

    state = func_00340CD0();
    flag = 0;
    if (state->unk8 != -1) {
        if (state->unk8 != D_0042DE10) {
            eq = 0;
            eq2 = 0;
            if (D_0042DEC0[0] == D_0042E0C0[0]) {
                eq2 = (D_0042DEC0[1] == D_0042E0C0[1]);
            }
            if (eq2 != 0) {
                if (D_0042DEC0[4] == D_0042E0C0[4] &&
                    D_0042DEC0[6] == D_0042E0C0[6] &&
                    D_0042DEC0[8] == D_0042E0C0[8] &&
                    D_0042DEC0[10] == D_0042E0C0[10] &&
                    D_0042DEC0[12] == D_0042E0C0[12] &&
                    D_0042DEC0[14] == D_0042E0C0[14] &&
                    D_0042DEC0[16] == D_0042E0C0[16] &&
                    D_0042DEC0[18] == D_0042E0C0[18]) {
                    eq = (D_0042DEC0[20] == D_0042E0C0[20]);
                }
            }
            if (eq != 0) {
                flag = 1;
            }
        } else {
            flag = 1;
        }
    }
    if (flag == 0) {
        func_0031E478(temp);
        state = func_00340CD0();
        state->unk8 = D_0042DE10;
        D_0042E0C0[0] = D_0042DEC0[0];
        D_0042E0C0[20] = D_0042DEC0[20];
        D_0042E0C0[1] = D_0042DEC0[1];
        D_0042E0C0[4] = D_0042DEC0[4];
        D_0042E0C0[6] = D_0042DEC0[6];
        D_0042E0C0[8] = D_0042DEC0[8];
        D_0042E0C0[10] = D_0042DEC0[10];
        D_0042E0C0[12] = D_0042DEC0[12];
        D_0042E0C0[14] = D_0042DEC0[14];
        D_0042E0C0[16] = D_0042DEC0[16];
        D_0042E0C0[18] = D_0042DEC0[18];
    }

    state = func_00340CD0();
    flag = 0;
    if (state->unkC != -1) {
        if (state->unkC != D_0042DE14) {
            eq = 0;
            eq2 = 0;
            if (D_0042DF70[0] == D_0042E170[0]) {
                eq2 = (D_0042DF70[1] == D_0042E170[1]);
            }
            if (eq2 != 0) {
                if (D_0042DF70[4] == D_0042E170[4] &&
                    D_0042DF70[6] == D_0042E170[6] &&
                    D_0042DF70[8] == D_0042E170[8] &&
                    D_0042DF70[10] == D_0042E170[10] &&
                    D_0042DF70[12] == D_0042E170[12] &&
                    D_0042DF70[14] == D_0042E170[14] &&
                    D_0042DF70[16] == D_0042E170[16] &&
                    D_0042DF70[18] == D_0042E170[18]) {
                    eq = (D_0042DF70[20] == D_0042E170[20]);
                }
            }
            if (eq != 0) {
                flag = 1;
            }
        } else {
            flag = 1;
        }
    }
    if (flag == 0) {
        func_0031E6A8(temp);
        state = func_00340CD0();
        state->unkC = D_0042DE14;
        D_0042E170[0] = D_0042DF70[0];
        D_0042E170[20] = D_0042DF70[20];
        D_0042E170[1] = D_0042DF70[1];
        D_0042E170[4] = D_0042DF70[4];
        D_0042E170[6] = D_0042DF70[6];
        D_0042E170[8] = D_0042DF70[8];
        D_0042E170[10] = D_0042DF70[10];
        D_0042E170[12] = D_0042DF70[12];
        D_0042E170[14] = D_0042DF70[14];
        D_0042E170[16] = D_0042DF70[16];
        D_0042E170[18] = D_0042DF70[18];
    }

    state = func_00340CD0();
    flag = 0;
    if (state->unk18 != -1) {
        flag = (state->unk18 == D_0042DE18);
    }
    if (flag == 0) {
        func_0031B1F0(temp, D_0042E220);
        func_00340CD0()->unk18 = D_0042DE18;
    }
}
