static inline int eqchar(const signed char *a,const signed char *b){return *a==*b;}
static inline unsigned find(const signed char *set,unsigned n,const signed char *c){
    unsigned k=0;
    if(n!=0){ do { if(eqchar(set+k,c)) return k; k++; } while(k<n); }
    return ~0u;
}
unsigned func_003CE868(char **a,signed char *set,unsigned arg2,unsigned n){
    unsigned char *p=(unsigned char*)*a;
    unsigned len=*(unsigned*)(p-16);
    unsigned i; unsigned char tmp; unsigned t;
    if(len==0) return ~0u;
    i=(arg2 < len-1)?arg2:(len-1);
    i=i+1; t=i; i--;
    if(t){
        while(1){
            tmp=p[i];
            if(find(set,n,(const signed char*)&tmp)==~0u) return i;
            if(i==0) break;
            i--;
        }
    }
    return ~0u;
}
