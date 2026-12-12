static inline unsigned find(const signed char *set,unsigned n,const unsigned char *c){
    unsigned k=0;
    int ch=*c;
    if(n!=0){
        do { if(set[k]==(signed char)ch) return k; k++; } while(k<n);
    }
    return ~0u;
}
unsigned func_003CE6B8(char **a,signed char *set,unsigned cap,unsigned n){
    unsigned len=*(unsigned*)((unsigned char*)*a-16);
    unsigned i;
    unsigned t;
    unsigned char tmp;
    unsigned none;
    unsigned char *p;
    if(len==0) return ~0u;
    p=(unsigned char*)*a;
    i=len-1;
    if(cap<i) i=cap;
    i++;
    t=i;
    i--;
    if(t){
        none=~0u;
        while(1){
            tmp=p[i];
            if(find(set,n,&tmp)!=none) return i;
            if(i==0) return ~0u;
            i--;
        }
    }
    return ~0u;
}
