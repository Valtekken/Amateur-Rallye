typedef struct{char*cur;s32 count;s32 size;u16 flags;s16 fd;char*base;s32 cap;char pad18[8];void*write;char pad24[12];s32 f30;char pad34[16];s32 f44;char pad48[8];s32 pos;void*reent;char tail[8];} File;
extern s32 func_003FB6C0(File*,char*,void*);
void func_003FA2A8(s32 reent, char *cur, const char *fmt, ...) {
    File f;
    f.cur = cur;
    f.flags = 0x208;
    f.size = 0x7fffffff;
    f.base = cur;
    f.cap = 0x7fffffff;
    f.reent = (void*)reent;
    func_003FB6C0(&f, (char*)fmt, (char*)__builtin_next_arg(fmt));
    *f.cur = 0;
}
