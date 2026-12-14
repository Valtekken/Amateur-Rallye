typedef unsigned int u32;
typedef int s32;
typedef float f32;
extern void func_002060F8(void*);
extern void func_0015ACE0(f32,f32,f32,f32);
extern void func_002062F0(void*,s32);
extern void func_002063A0(void*,void*);
extern void func_00206338(void*,void*);
extern void func_00205CE0(void*,s32);
void func_00142B90(void *arg0, void *arg1) {
    void *obj = *(void**)((char*)arg1 + 0x4C);
    if (!obj) return;
    func_002060F8(obj);
}
