typedef struct {
    char pad[0x30];
    f32 f30;
    f32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    char pad2[0xC];
    s32 f50;
} Obj;

extern void func_0029EA38(s32);
extern void func_0029EB50(s32, f32);
extern void func_0029EC30(s32, s32);

void func_0014CD38(Obj *arg0, void *arg1) {
    s32 temp = *(s32 *)((u8 *)arg1 + 4);
    if (temp == 0) {
        return;
    }
    
    if (arg0->f50 != 0 && arg0->f3C == 0) {
        arg0->f34 = arg0->f34 * 1.08f;
    }
    
    s32 state = arg0->f50;
    if (state == 1) {
        goto state_1;
    }
    if (state < 2) {
        if (state == 0) {
            goto state_0;
        }
        goto end;
    }
    if (state == 2) {
        goto state_2;
    }
    goto end;

state_0:
    if (arg0->f3C != 0) {
        arg0->f30 = 0.0f;
        arg0->f50 = 1;
        arg0->f34 = 0.0333333f;
        func_0029EB50(temp, arg0->f30);
        if (arg0->f38 == 0) {
            arg0->f38 = 1;
            func_0029EA38(temp);
            func_0029EC30(temp, 0xCA);
        }
        goto end;
    }
    if (arg0->f38 != 0) {
        arg0->f30 = 0.0f;
        arg0->f38 = 0;
        arg0->f40 = 0;
        func_0029EB50(temp, arg0->f30);
        func_0029EA38(temp);
    }
    goto end;

state_1:
    if (!(arg0->f30 < 1.0f)) {
        f32 f0 = arg0->f30 + arg0->f34;
        arg0->f30 = f0;
        if (f0 > 1.3f) {
            arg0->f30 = 1.0f;
            arg0->f50 = 2;
        }
        goto end;
    }
    func_0029EB50(temp, arg0->f30);
    arg0->f30 = arg0->f30 + arg0->f34;
    goto end;

state_2:
    if (!(0.0f < arg0->f30)) {
        arg0->f50 = 0;
        goto end;
    }
    func_0029EB50(temp, arg0->f30);
    arg0->f30 = arg0->f30 - arg0->f34;
    goto end;

end:
    return;
}
