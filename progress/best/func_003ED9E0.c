extern void *func_001D5900(void);
extern void func_003E7900(void);
extern void func_003F0B30(s32, s32, u32);
extern s32 func_002C20D0(void);
extern void func_002C39D8(s32);
extern s32 func_002C2EE0(void);
extern void func_003F0B58(s32);
extern void func_002C8CD0(void *);
extern s32 func_002B16D8(u32);
extern void func_003F9698(void *);
extern void func_002B1690(void *);
extern void *func_002C7190(void);
extern void func_001D39A0(void *);
extern void func_003ED200(void);
extern void func_003EE9A0(s32);
extern void func_003F0B74(s32);
extern void func_003EDCB8(void);
extern void func_003E80A8(s32, f32);
extern s32 func_002A1700(void);
extern void func_002A13B8(s32);
extern void func_002A13E0(s32);
extern void func_002A1380(s32);
extern s32 func_002D04D0(void);
extern void func_002CFB30(s32);
extern void func_003E8150(s32);
extern void *func_002A2458(void);
extern void func_003EE718(s32, f32);
extern void func_003EE968(s32);
extern void func_003EDCC0(void);

extern void *D_00428F24;
extern u8 D_00429028[];
extern s32 D_0043C0F0;
extern u8 D_0048A800[];
extern u8 D_0048A828[];

void func_003ED9E0(s32 *arg0) {
    s32 *a0 = arg0;
    void *temp_20 = *(void **)func_001D5900();
    func_003E7900();
    
    if (D_0043C0F0 != 0) {
        func_003F0B30(0, 0, 0xFFFFFFFF);
    }
    func_002C39D8(func_002C20D0());
    if (D_0043C0F0 != 0) {
        func_003F0B58(1);
    }
    func_002C8CD0(D_00429028);
    while (1) {
        if (D_00428F24 == 0) {
            func_002C39D8(func_002C2EE0());
        }
        void *obj = D_00428F24;
        if (obj != 0) {
            void *vt = *(void **)obj;
            ((void (*)(void *))*(u32 *)((u8 *)vt + 0x54))((u8 *)obj + *(s16 *)((u8 *)vt + 0x50));
        }
        if (func_002B16D8(0x4D4D4D4D) != 0) {
            func_003F9698(D_0048A800);
            func_002B1690(D_0048A828);
        }
        func_001D39A0(func_002C7190());
        void *obj2 = func_002C7190();
        void *vt2 = *(void **)((u8 *)obj2 + 0x30);
        ((void (*)(void *))*(u32 *)((u8 *)vt2 + 0xC))((u8 *)obj2 + *(s16 *)((u8 *)vt2 + 8));
        func_003ED200();
        if (D_0043C0F0 != 0) {
            func_003F0B58(2);
        }
        func_003EE9A0(a0[0]);
        if (D_0043C0F0 != 0) {
            func_003F0B74(2);
        }
        func_003EDCB8();
        if (D_0043C0F0 != 0) {
            func_003F0B58(8);
        }
        func_002C8CD0(D_00429028);
        if (((s32 *)temp_20)[4] == 0) {
            func_003E80A8(a0[1], 0.0f);
        }
        s32 tmp = func_002A1700();
        func_002A13B8(tmp);
        func_002A13E0(tmp);
        func_002A1380(tmp);
        func_002CFB30(func_002D04D0());
        func_003E8150(a0[1]);
        func_003ED200();
        if (D_0043C0F0 != 0) {
            func_003F0B74(8);
            if (D_0043C0F0 != 0) {
                func_003F0B58(4);
            }
        }
        s32 val = ((s32 *)func_002A2458())[3];
        if (val == 0) {
            func_003EE718(a0[0], 1.0f);
            func_003EE968(a0[0]);
        } else {
            ((s32 *)func_002A2458())[3] = val - 1;
        }
        func_003E8150(a0[1]);
        func_003EDCC0();
        if (D_0043C0F0 != 0) {
            func_003F0B74(4);
        }
    }
}
