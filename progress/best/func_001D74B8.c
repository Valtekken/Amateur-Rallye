typedef struct VecInt { int *begin; int *end; int *cap; } VecInt;
typedef struct S_001D74B8 { VecInt v0; VecInt vC; int count; int field_1C; } S_001D74B8;
extern void *func_001D6BB0(void);
extern void func_00152720(void *vec, int *end, int *value);
S_001D74B8 *func_001D74B8(S_001D74B8 *self, int *arg1)
{
    int i; int tmp; int one; int one2; int *tmp_p; VecInt *v2; int pad[8]; i=0; v2=&self->vC;
    self->v0.begin=0; self->v0.end=0; self->v0.cap=0;
    v2->begin=0; v2->end=0; v2->cap=0; self->field_1C=0; self->field_1C=*arg1;
    { void **obj=*(void ***)((char *)func_001D6BB0()+4); void *vt=*obj; int (*fn)(void *,int *)=*(int (**)(void *,int *))((char *)vt+0x14); short off=*(short *)((char *)vt+0x10); self->count=fn((char *)obj+off,arg1); }
    if (self->count > 0) { tmp_p=&tmp; one=1; do {
        void **obj; void *vt; int (*fn)(void *,int *,int); short off; int val; int *end;
        obj=*(void ***)((char *)func_001D6BB0()+4); vt=*obj; fn=*(int (**)(void *,int *,int))((char *)vt+0x1C); off=*(short *)((char *)vt+0x18); val=fn((char *)obj+off,arg1,i);
        end=v2->end; tmp=val;
        if (end != v2->cap) { if(end!=0)*end=val; v2->end = v2->end + 1; } else { func_00152720(v2,end,tmp_p); }
        end=self->v0.end; one2=one;
        if (end != self->v0.cap) { if(end!=0)*end=one; self->v0.end = self->v0.end + 1; } else { func_00152720(&self->v0,end,&one2); }
        i++;
    } while (i < self->count); }
    return self;
}
