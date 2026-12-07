static inline int eqchar(const signed char *a,const signed char *b){return *a==*b;}
static inline unsigned find(const signed char *set,unsigned n,const signed char *c){
    unsigned k=0;
    if(n!=0){
        do { if(eqchar(set+k,c)) return k; k++; } while(k<n);
    }
    return ~0u;
}
unsigned func_003CE760(char **a,signed char *set,unsigned i,unsigned n){
    unsigned char *p=(unsigned char*)*a;
    unsigned char tmp;
    if(i < *(unsigned*)(p-16)){
        do {
            tmp=p[i];
            if(find(set,n,(const signed char*)&tmp)==~0u) return i;
            i++;
        } while(i < *(unsigned*)(p-16));
    }
    return ~0u;
}
