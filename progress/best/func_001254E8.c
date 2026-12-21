extern s32 func_00297500(void);
extern s32 func_002971B0(s32);
extern s32 func_0021F4B0(void);
extern void func_001D4040(void*,const char*);
extern void *func_0021E9C0(s32,void*);
extern char D_00448540[];
typedef struct { s32 d[6]; } S24;
extern S24 D_00448528;
typedef struct { s32 pad[5]; s32 unk14; } Obj;

inline void read_key(char (&k)[16]) {
    func_001D4040(k, D_00448540);
}
inline void *lookup_key(s32 lang, char (&k)[16]) {
    return func_0021E9C0(lang, k);
}

void func_001254E8(Obj *arg0){
    S24 arr = D_00448528;
    char key[16];
    s32 sel = func_002971B0(func_00297500());
    if (sel != arg0->unk14) {
        arg0->unk14 = sel;
        s32 lang = func_0021F4B0();
        read_key(key);
        void *x = lookup_key(lang, key);
        if (x) {
            void *y = *(void**)((char*)x+0x4C);
            if (y) {
                s32 n = arg0->unk14-1;
                *(f32*)((char*)y+0x54) = (f32)(0x154 - arr.d[n]*0x32);
            }
        }
    }
}
