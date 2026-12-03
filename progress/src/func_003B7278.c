extern void func_003B7398(s32, f32 *, s32);
extern void func_003B7410(s32, f32 *, s32);
extern void func_003B7438(s32, s32 *, s32);

typedef struct { f32 x, y, z, w; s32 field10; } Out3917278;

void func_003B7278(s32 arg0, Out3917278 *arg1, s32 arg2) {
    f32 triple[3];
    f32 sp10;
    s32 sp14;
    triple[0] = 0.0f;
    triple[1] = 0.0f;
    triple[2] = 0.0f;
    func_003B7398(arg0, triple, arg2);
    arg1->x = triple[0];
    arg1->y = triple[1];
    arg1->z = triple[2];
    func_003B7410(arg0, &sp10, arg2);
    arg1->w = sp10;
    func_003B7438(arg0, &sp14, arg2);
    arg1->field10 = sp14;
}
