typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;

s32 func_002C8218(void **arg0, s32 arg1) {
    void *t = *arg0;
    f32 r = ((f32(*)(void *, s32))(*(void ***)((u8 *)t + 0x3C)))((u8 *)arg0 + *(s16 *)((u8 *)t + 0x38), arg1 ? 2 : 0);
    return r > 0.3f;
}
