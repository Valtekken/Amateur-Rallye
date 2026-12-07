extern int func_0024C7B0(void*);
extern void func_002504B8(int,int,int,void*);
extern void func_00250608(int,int,int,int);

void func_002569D0(void *unused, void **arg1, void **arg2){
    void *t6=*arg1;
    void *t2=*arg2;
    void *v18=*(void**)t2;
    int v19=*(int*)((char*)*(void**)((char*)t2+4)+8);
    void *v16=*(void**)((char*)*(void**)((char*)t6+4)+8);
    void *v20=*(void**)t6;
    if(v18!=t2){
        do{
            int t17=*(int*)((char*)v18+8);
            if(func_0024C7B0(v16)==0){
                func_002504B8(v19,*(int*)((char*)v16+0x20),*(int*)((char*)v16+0x24),v16);
                func_002504B8(t17,*(int*)((char*)v16+0x20),*(int*)((char*)v16+0x24),v16);
                func_00250608(v19,*(int*)v16,*(int*)((char*)v16+4),*(int*)((char*)v16+0x28));
                func_00250608(t17,*(int*)v16,*(int*)((char*)v16+4),*(int*)((char*)v16+0x28));
            }
            v16=*(void**)((char*)v20+8);
            v19=t17;
            v18=*(void**)v18;
            v20=*(void**)v20;
        }while(v18!=*arg2);
    }
}
