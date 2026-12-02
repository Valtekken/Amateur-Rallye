extern s32 func_002BB070(void *, s32);
extern void func_003F9698(char *);
extern u8 D_00428978[];
extern char D_004802C0[];

typedef struct { s32 v; } __attribute__((packed)) UnalignedS32;

s32 func_002BBD08(void *a, s32 index, s32 pos) {
    s32 result = 0;
    u8 *entry;
    
    if (func_002BB070(D_00428978, index)) {
        entry = D_00428978 + index * 12;
    } else {
        entry = NULL;
    }
    
    if (entry != NULL) {
        if (pos < 0) {
            pos = 0;
        } else {
            void *ptr = *(void **)entry;
            s32 size = ((UnalignedS32 *)((u8 *)ptr + 8))->v;
            s32 clamp = (pos < size);
            if (clamp) {
                pos = size;
            }
        }
        *(s32 *)(entry + 8) = pos;
        result = 1;
    } else {
        func_003F9698(D_004802C0);
    }
    
    return result;
}
