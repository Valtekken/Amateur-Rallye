extern void func_0030DA70(void);
typedef struct { s32 count; s16 *ptr; s32 pad[2]; } G_004294D8;
extern G_004294D8 D_004294D8;
void func_002CDA88(s32 arg0) {
    G_004294D8 *g = &D_004294D8;
    if (arg0 != -1) {
        if (g->ptr[arg0] == 0) {
            func_0030DA70();
            g->ptr[arg0] = 1;
        }
    }
}
