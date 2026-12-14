extern void func_002C7ED0(void *);
extern int func_003F9698(char *, ...);
extern char D_004822B8[];

void func_002C90D0(void *arg0){
    s32 off;
    s32 i = 0;
    func_003F9698(D_004822B8);
    if(i < *(s32 *)((char *)arg0 + 4)){
        off = 0;
        do{
            void *e = (void *)(off + *(u32 *)((char *)arg0 + 0xC));
            if(*(s32 *)((char *)e + 0xC) != 0) func_002C7ED0(e);
            i++;
            off += 0x98;
        }while(i < *(s32 *)((char *)arg0 + 4));
    }
}
