extern s32 func_001E3598(s32, s32);
extern void **func_00201350(void);
extern s32 func_001E4280(void);

typedef struct { char pad[0x1E4]; s32 unk1E4; s32 unk1E8; s32 unk1EC; s32 unk1F0; char pad2[0x34]; s32 unk228; } Arg0;
typedef struct { char pad[0xC]; s32 unkC; char pad2[0x18]; s32 unk28; char pad3[0x40]; s32 unk6C; } Child;
typedef struct { char pad[0x10]; Child *unk10; } Arg1;

void func_0019B270(Arg0 *arg0, Arg1 *arg1) {
    s32 result = func_001E3598(func_001E4280(), (s32)arg0 + 0x210);
    if (result != arg0->unk1F0) {
        void **tbl = func_00201350();
        void **p = (void **)((char *)tbl + (arg0->unk228 << 2));
        *(s32 *)((char *)*p + 0xD0) = 2;
        if (arg1) {
            s32 val = arg0->unk1E8;
            switch (val) {
            case 0: {
                Child *c = arg1->unk10;
                if (c) c->unk6C = result;
                break; }
            case 1: {
                Child *c = arg1->unk10;
                if (c) {
                    s32 v2 = 2;
                    if (result != val) v2 = arg0->unk1E4;
                    c->unkC = v2;
                    c->unk28 = val;
                }
                break; }
            }
        }
    }
    arg0->unk1F0 = result;
}
