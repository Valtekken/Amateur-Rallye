typedef s32 P;
typedef struct { P *b,*e,*c; } V;
extern u32 D_0040E618[];
extern void *func_002B1FC0(int),*func_003D2910(int),*func_00152D28(int);
extern void func_002B2028(void*);
extern P *func_001D9F10(P*,P*,P*,int);
extern void func_001D9A28(P*,P*,P*);
extern P *func_001D9A60(P*,s32,P*,int);
static inline void *memalloc(int n){void*p=func_002B1FC0(n);if(!p)p=func_003D2910(n);return p;}
static inline P *allocate(u32 n,int *bytes){P*p;*bytes=n*4;if(n){if(*bytes){p=memalloc(*bytes);}else{u32*q=(u32*)D_0040E618[-1];if(!q)p=func_00152D28(0);else{u32 next=*q;p=(P*)q;D_0040E618[-1]=next;}}}else{p=0;*bytes=0;}return p;}
static inline void dispose(P*p,int n){if(n){if(n*4)func_002B2028(p);else{*(u32*)p=D_0040E618[-1];D_0040E618[-1]=(u32)p;}}}

void func_002A74C0(V*v,P*pos,u32 n,P*src){
    u32 sp10,sp14;
    s32 spare;
    P *e,*alloc,*p,*s,*d,*mid;
    s32 bytes,cap,cnt,tail;
    sp14=n;
    if(n!=0){
        e=v->e;
        if((u32)(v->c-e)>=sp14){
            sp10=(u32)*src;
            tail=e-pos;
            if(sp14<(u32)tail){
                func_001D9F10(e-sp14,e,e,0);
                s=e-sp14; d=e;
                v->e=e+sp14;
                cnt=s-pos;
                while(cnt-->0) *--d=*--s;
                func_001D9A28(pos,pos+sp14,(P*)&sp10);
            }else{
                func_001D9A60(e,sp14-tail,(P*)&sp10,0);
                mid=e+(sp14-tail);
                v->e=mid;
                func_001D9F10(pos,e,mid,0);
                func_001D9A28(pos,e,(P*)&sp10);
                v->e=e+tail;
            }
        }else{
            spare=v->c-e;
            cap=spare+*(((u32)spare<sp14)?(s32*)&sp14:&spare);
            alloc=allocate(cap,&bytes);
            p=func_001D9F10(pos,v->e,func_001D9A60(func_001D9F10(v->b,pos,alloc,0),sp14,src,0),0);
            for(mid=v->b;mid<v->c;mid++){}
            dispose(v->b,v->c-v->b);
            v->e=p;
            v->c=(P*)((char*)alloc+bytes);
            v->b=alloc;
        }
    }
}
