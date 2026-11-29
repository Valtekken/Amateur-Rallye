typedef struct {float w,x,y,z;} Q;
extern void func_00204E20(Q*,Q*),func_00204E58(Q*,Q*),func_00205890(Q*,Q*);
static inline void mul(Q *r,Q *a,Q *b) {
 r->w=a->w*b->w-a->x*b->x-a->y*b->y-a->z*b->z;
 r->x=a->w*b->x+a->x*b->w+a->y*b->z-a->z*b->y;
 r->y=a->w*b->y+a->y*b->w+a->z*b->x-a->x*b->z;
 r->z=a->w*b->z+a->z*b->w+a->x*b->y-a->y*b->x;
}
Q *func_00205090(Q *out,Q *a,Q *b,Q *c) { Q inv,exp,scaled,sum,l1,t1,l2,t2; func_00204E20(&inv,b);mul(&t1,&inv,a);func_00204E58(&l1,&t1);mul(&t2,&inv,c);func_00204E58(&l2,&t2);sum.w=l1.w+l2.w;sum.x=l1.x+l2.x;sum.y=l1.y+l2.y;sum.z=l1.z+l2.z;scaled.w=sum.w*-0.25f;scaled.x=sum.x*-0.25f;scaled.y=sum.y*-0.25f;scaled.z=sum.z*-0.25f;func_00205890(&exp,&scaled);{ Q temp; mul(&temp,b,&exp); out->w=temp.w;out->x=temp.x;out->y=temp.y;out->z=temp.z; }return out;}
