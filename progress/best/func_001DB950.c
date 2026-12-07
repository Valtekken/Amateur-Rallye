typedef struct { float x, y, z; } V;
typedef struct { V *begin; V *end; V *cap; } S;
void func_001DB950(S *a, float *out) {
    V *p;
    int i;
    if (((int)((char*)a->end - (char*)a->begin) * (int)0xAAAAAAAB) >> 2) {
        out[0]=a->begin->x; out[1]=a->begin->y; out[2]=a->begin->z;
        out[3]=a->begin->x; out[4]=a->begin->y; out[5]=a->begin->z;
    } else {
        out[0]=0; out[1]=0; out[2]=0; out[3]=0; out[4]=0; out[5]=0;
    }
    for (p=a->begin; p!=a->end; p++) {
        float *q=&p->x; float *lo=out; float *hi=out+3;
        for(i=2;i>=0;i--) { if(*q < *lo) *lo=*q; if(*hi < *q) *hi=*q; q++; lo++; hi++; }
    }
}
