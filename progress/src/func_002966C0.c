extern s32 func_00296530(void *, void *);
void func_002966C0(void *arg0, void *arg1, s32 arg2) {
    void *temp;
    if (func_00296530(arg0,arg1)) {
        temp=*(void **)((char*)arg1+0x4c);
        *(s64 *)((char*)temp+0x78)=(*(s64 *)((char*)temp+0x78)&~1LL)|(arg2&1);
    }
}
