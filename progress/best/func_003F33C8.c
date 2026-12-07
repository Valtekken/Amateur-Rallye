extern f32 func_002AC758(s64);
extern s64 func_002AD350(f32, s32, void *);
extern f32 func_003F3038(f32);
extern f32 func_003F42A0(void);
extern s32 func_003F6EF8(void *);
extern s32 func_003F7148(f32);
extern s32 *func_003F73E0(void);
extern s32 D_0048BD04;
extern char D_0048B6A0[];

f32 func_003F33C8(f32 a){
    s32 block[12];
    f32 f20=a;
    f32 f21;
    s32 v16=D_0048BD04;
    s64 temp;
    f32 r;
    f21=func_003F42A0();
    if(v16==-1)return f21;
    if(func_003F7148(f20)!=0)return f21;
    r=func_003F3038(f20);
    if(1.0f<r){
        block[8]=0;
        temp=func_002AD350(f20,1,(void*)D_0048B6A0);
        *(s64*)(block+2)=temp;
        *(s64*)(block+4)=temp;
        *(s64*)(block+6)=0;
        if(v16!=2){
            if(func_003F6EF8(block)!=0)goto skip;
        }
        *func_003F73E0()=0x21;
skip:
        if(block[8]!=0)*func_003F73E0()=block[8];
        return func_002AC758(*(s64*)(block+6));
    }
    return f21;
}
