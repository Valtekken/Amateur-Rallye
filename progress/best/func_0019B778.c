typedef int s32;
typedef unsigned int u32;

void *func_0019B778(void *arg0, void *arg1) {
    char *d = (char *)arg0;
    char *s = (char *)arg1;
    /* scalar copies */
    *(s32*)(d+8)=*(s32*)(s+8); *(s32*)(d+0xC)=*(s32*)(s+0xC);
    *(s32*)(d+0x10)=*(s32*)(s+0x10); *(s32*)(d+0x14)=*(s32*)(s+0x14);
    *(s32*)(d+0x18)=*(s32*)(s+0x18); *(s32*)(d+0x1C)=*(s32*)(s+0x1C);
    *(s32*)(d+0x24)=*(s32*)(s+0x24);
    /* rest omitted */
    return arg0;
}
