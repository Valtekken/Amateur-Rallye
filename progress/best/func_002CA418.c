extern void func_002CA1D0(void*,s8,s16);extern int func_003F9698(const char*,...);extern char D_00482528[];
void func_002CA418(char*p,s8 c){char *keys=p+0x84;s16 found=-1;int i;for(i=6;i<24;i++){if(keys[i]==0){found=(s16)i;func_002CA1D0(p,c,found);break;}}if(found<0)func_003F9698(D_00482528,c,c);}
