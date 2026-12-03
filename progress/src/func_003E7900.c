extern s32 D_0043AFA8;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
} D_0049D480_t;

extern D_0049D480_t D_0049D480;

extern void *func_003E7650(void);
extern void func_003E7828(void *new_node, void **head);

void func_003E7900(void) {
    if (D_0043AFA8 == 0) {
        if (D_0049D480.unk8 == 0) {
            void *node = func_003E7650();
            func_003E7828(node, (void **)&D_0049D480);
            D_0049D480.unk8 = 1;
        }
        D_0049D480.unk0 = 1;
    }
}
