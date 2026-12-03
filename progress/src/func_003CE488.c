static inline int eqchar(const signed char *a,const signed char *b){return *a==*b;}
unsigned func_003CE488(char **a,signed char c,unsigned i){char *p=*a;unsigned end=*(unsigned*)((char*)p-16);signed char tmp=c;for(;i<end;++i){if(eqchar((signed char*)p+i,&tmp))return i;}return ~0u;}
