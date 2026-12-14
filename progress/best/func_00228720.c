extern void *D_002AD408(s32);
extern void func_00226E30(s32,s32);
extern s32 func_00227690(s32);
extern void func_002277D8(s32,s32);
extern s32 func_00227850(s32);
extern void *func_00227880(s32,s32);
extern void *func_00228908(void*,s32);
extern f32 func_00228DA0(void*,s32);
extern s32 func_00228F10(void*,void*,s32);
extern f32 D_004797D4;

void func_00228720(void *arg0){
    s32 best=-1,i,n;
    f32 min=D_004797D4;
    void *q;
    n=func_00227850(*(s32*)((char*)arg0+4));
    for(i=0;i<n;i++){
        if(func_00228F10(arg0,func_00227880(*(s32*)((char*)arg0+4),i),i)!=0){
            f32 f=func_00228DA0(arg0,i);
            if(f<1.5f){best=i;i=n;}
            else if(f<min){min=f;best=i;}
        }
    }
    if(best<0){
        if(func_00227690(*(s32*)((char*)arg0+4))!=0 || ((*(void**)arg0=func_00228908(arg0,1),*(void**)arg0==0) && (*(void**)arg0=func_00228908(arg0,0),*(void**)arg0==0))){
            void *src;
            q=D_002AD408(0x14);
            src=func_00227880(*(s32*)((char*)arg0+4),0);
            *(u32*)((char*)q+0)=0; *(u32*)((char*)q+4)=0; *(u32*)((char*)q+8)=0;
            *(f32*)((char*)q+0)=*(f32*)((char*)src+0);
            *(f32*)((char*)q+4)=*(f32*)((char*)src+4);
            *(f32*)((char*)q+8)=*(f32*)((char*)src+8);
            *(f32*)((char*)q+0xC)=*(f32*)((char*)src+0xC);
            *(void**)arg0=q;
            *(s32*)((char*)q+0x10)=*(s32*)((char*)src+0x10);
            func_002277D8(*(s32*)((char*)arg0+4),0);
        }
    } else {
        void *src;
        q=D_002AD408(0x14);
        src=func_00227880(*(s32*)((char*)arg0+4),best);
        *(u32*)((char*)q+0)=0; *(u32*)((char*)q+4)=0; *(u32*)((char*)q+8)=0;
        *(f32*)((char*)q+0)=*(f32*)((char*)src+0);
        *(f32*)((char*)q+4)=*(f32*)((char*)src+4);
        *(f32*)((char*)q+8)=*(f32*)((char*)src+8);
        *(f32*)((char*)q+0xC)=*(f32*)((char*)src+0xC);
        *(void**)arg0=q;
        *(s32*)((char*)q+0x10)=*(s32*)((char*)src+0x10);
        func_00226E30(*(s32*)((char*)arg0+4),best);
    }
}
