extern void func_001CAB58(void *, void **, void **);
typedef struct { void **begin,**end,**limit; } Vec;
typedef struct { void **begin,**end; } Arr;
typedef struct { void *unk0; int unk4; } Elem;

void func_00251DF0(int a, int b, Arr *arr, Vec *yes, Vec *no) {
    Vec *dst; int i,n; void *p,*t1,*t2; void **end, **tp;
    n = (int)((char*)arr->end - (char*)arr->begin); /* wrong byte count? */
    n = arr->end - arr->begin;
    for(i=0;i<n;i++) {
        void **q=arr->begin; q+=i; p=*q;
        if(((Elem*)p)->unk4 == -1) {
            t1=p; dst=yes; end=dst->end;
            if(end==dst->limit) { func_001CAB58(dst,end,&t1); continue; }
        } else {
            if(((Elem*)p)->unk4 != 1) { continue; }
            t2=p; tp=&t2; dst=no; end=dst->end;
            if(end!=dst->limit) { insert: if(end) *end=p; dst->end++; } else func_001CAB58(dst,end,tp);
            continue;
        }
        goto insert;
    }
}
