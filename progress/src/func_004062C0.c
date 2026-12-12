extern int func_0040AF58(void);
extern void func_0040AFA0(void);
extern u8 D_0049FF00[64];

void *func_004062C0(void *arg0) {
    void *cur,*prev,*tmp;
    u8 *base;
    func_0040AF58();
    base = D_0049FF00;
    cur=*(void**)(base+0x28);
    if (cur==arg0) {
        *(void**)(base+0x28)=*(void**)((char*)cur+0x14);
    } else {
        if (cur!=NULL) {
            prev=*(void**)((char*)cur+0x14);
            if (prev!=arg0) {
                do {
                    cur=prev;
                    if (cur!=NULL) {
                        tmp=*(void**)((char*)cur+0x14);
                        prev=tmp;
                        if (tmp==arg0) goto block7;
                    }
                } while (cur!=NULL);
            } else {
block7:
                *(void**)((char*)cur+0x14)=*(void**)((char*)arg0+0x14);
            }
        }
    }
    func_0040AFA0();
    return cur;
}
