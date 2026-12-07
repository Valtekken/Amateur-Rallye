extern void func_0040AF58(void);
extern void func_0040AFA0(void);

void *func_00406228(void *arg0, void *arg1) {
    void *cur,*prev,*tmp;
    func_0040AF58();
    cur=*(void**)((char*)arg1+8);
    if (cur==arg0) {
        *(void**)((char*)arg1+8)=*(void**)((char*)cur+0x38);
    } else {
        if (cur!=NULL) {
            prev=*(void**)((char*)cur+0x38);
            if (prev!=arg0) {
                do {
                    cur=prev;
                    if (cur!=NULL) {
                        tmp=*(void**)((char*)cur+0x38);
                        prev=tmp;
                        if (tmp==arg0) goto block7;
                    }
                } while (cur!=NULL);
            } else {
block7:
                *(void**)((char*)cur+0x38)=*(void**)((char*)arg0+0x38);
            }
        }
    }
    func_0040AFA0();
    return cur;
}
