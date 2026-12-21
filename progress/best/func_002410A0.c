typedef struct { int **start; int **end; } Pair;
typedef struct { Pair p0; void *pad2; Pair p1; void *pad5; Pair p2; } S_002410A0;

void func_002410A0(S_002410A0 *arg0, int arg1) {
    int i; int count; Pair *p;
    count = arg0->p0.end - arg0->p0.start;
    for (i=0;i<count;i++) *arg0->p0.start[i] = arg1;
    count = arg0->p1.end - arg0->p1.start;
    for (i=0;i<count;i++) *(int*)((char*)arg0->p1.start[i]+0x44) = arg1;
    p = &arg0->p2; count = p->end - arg0->p2.start;
    for (i=0;i<count;i++) *(int*)((char*)arg0->p2.start[i]+0x2C) = arg1;
}
