extern void func_001C6710(void *, s32, s32, void *);

void func_0027D678(void *arg0, s32 a1, s32 a2, u8 a3)
{
    u8 sp;
    sp = a3;
    func_001C6710(*(void **)arg0, a1, a2, &sp);
}
