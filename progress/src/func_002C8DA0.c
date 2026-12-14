/* identical to func_002C8B38 (matched), with its names changed by decompdecomp */
extern void func_002C8440(void *);

void func_002C8DA0(void *arg0){
    s32 off;
    s32 i = 0;
    if(i < *(s32 *)((char *)arg0 + 4)){
        off = 0;
        do{
            void *e = (void *)(off + *(u32 *)((char *)arg0 + 0xC));
            if(*(s32 *)((char *)e + 0xC) != 0) func_002C8440(e);
            i++;
            off += 0x98;
        }while(i < *(s32 *)((char *)arg0 + 4));
    }
}
