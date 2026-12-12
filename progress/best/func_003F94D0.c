typedef unsigned char V16 __attribute__((vector_size(16)));
void *func_003F94D0(void *dest,int c,u32 n){unsigned char *d=dest;
 if(n>=8&&!((u32)dest&15)){u64 w=(unsigned char)c;V16 q;
 q=(V16){c,c,c,c,c,c,c,c,c,c,c,c,c,c,c,c};
 while(n>=32){*(V16 *)d=q;d+=16;*(V16 *)d=q;d+=16;n-=32;}
 while(n>=8){*(u64 *)d=w;d+=8;n-=8;}}
 while(n--)*d++=c;return dest;}
