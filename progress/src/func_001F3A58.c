typedef struct { s32 pad[6]; void *f18; } A3;
typedef struct { void *f0; void *f4; s32 pad[3]; s32 f14; } B3;
extern void *func_001F3AA8(A3 *, B3 *);
extern void func_001F4108(A3 *, B3 *, void *);
extern void func_001F43F0(A3 *);
void func_001F3A58(A3 *arg0, B3 *arg1) {
    arg0->f18 = arg1;
    func_001F4108(arg0, arg1, func_001F3AA8(arg0, arg1));
    func_001F43F0(arg0);
}
