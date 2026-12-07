typedef struct {void **begin,**end,**cap;} Vec;
typedef struct {Vec **begin,**end,**cap;} Outer;
extern void func_003F93CC(void*,void*,unsigned);
void func_0021F7D8(Outer*a,void*b){
    int idx=*(int*)((char*)b+92);
    if(idx>0){
        Vec**first=a->begin;
        if((unsigned)idx<(unsigned)(a->end-first)){
            Vec**p0=first;
            Vec*v;
            p0 += idx;
            v = *p0;
            if(v){
                void**p=v->begin,**end=v->end;
                while(p!=end){
                    if(*p==b){
                        void**last=v->end;void**next=p+1;
                        if(next!=last)func_003F93CC(p,next,((s32)((u32)last-(u32)next)>>2)*4);
                        v->end--;break;
                    }
                    p++;
                }
            }
        }
    }
}
