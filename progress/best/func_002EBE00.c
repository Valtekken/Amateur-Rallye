typedef s32 P; typedef struct { P *b,*e,*c; } V;
typedef struct { s32 sp0, pad1, pad2, pad3, sp10, sp14, t, bytes; } L;
extern u32 D_0040E618[];
extern void *func_002B1FC0(int),*func_003D2910(int),*func_00152D28(int);
extern void func_002B2028(void*);
extern P *func_001D9F10(P*,P*,P*,int);
extern void func_001D9A28(P*,P*,P*);
extern P *func_001D9A60(P*,s32,P*,int);
void func_002EBE00(V*v,P*pos,u32 n,P*src){
    L l;
    P *e,*alloc,*p;
    l.sp14=n;
    if(n!=0){
        e=v->e;
        if((u32)(v->c-e)>=l.sp14){
            l.sp0=(s32)*src;
            l.t=e-pos;
            if(l.sp14<(u32)l.t){
                func_001D9F10(e-l.sp14,e,e,0);
                p=e-l.sp14;
                v->e=e+l.sp14;
                l.t=p-pos;
                while(l.t-->0)*--e=*--p;
                func_001D9A28(pos,pos+l.sp14,(P*)&l.sp0);
            }else{
                func_001D9A60(e,l.sp14-l.t,(P*)&l.sp0,0);
                p=e+(l.sp14-l.t);
                v->e=p;
                func_001D9F10(pos,e,p,0);
                func_001D9A28(pos,e,(P*)&l.sp0);
                v->e=e+l.t;
            }
        }else{
            l.sp10=e-v->b;
            l.t=l.sp10 + *(((u32)l.sp10>=l.sp14)?&l.sp10:(s32*)&l.sp14);
            l.bytes=l.t*4;
            alloc=0;
            if(l.bytes!=0){
                if(l.t!=0){ alloc=func_002B1FC0(l.bytes); if(!alloc)alloc=func_003D2910(l.bytes); }
                else { u32*h=(u32*)D_0040E618[-1]; if(!h)alloc=func_00152D28(0); else { u32 nx=*h; alloc=(P*)h; D_0040E618[-1]=nx; } }
            }
            p=func_001D9F10(v->b,pos,alloc,0);
            p=func_001D9A60(p,(s32)l.sp14,src,0);
            pos=func_001D9F10(pos,v->e,p,0);
            for(p=v->b;p<v->e;p++){}
            l.t=v->c-v->b;
            if(l.t!=0){ if(l.t*4)func_002B2028(v->b); else {*(u32*)v->b=D_0040E618[-1];D_0040E618[-1]=(u32)v->b;} }
            v->e=pos;
            v->c=(P*)((char*)alloc+l.bytes);
            v->b=alloc;
        }
    }
}
