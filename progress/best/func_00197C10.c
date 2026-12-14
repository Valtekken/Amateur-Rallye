extern void *D_002AD408(u32), *D_002AD5A8(s32), *func_00198980(void*);
extern void func_00198450(void*), func_001984C8(void*,s32), func_00198A18(void*,void*);
void *func_00197C10(void *arg0, void *arg1){
char *p,*t19,*q,*t;int i,i2,j,cnt;void *tmp;
i=3;
*(void**)arg0=arg1;
p=D_002AD5A8(0x100);
t19=p+0x10;
*(s32*)p=4;
q=t19;
do{i-=1;func_00198450(q);q+=0x3C;}while(i!=-1);
*(char**)((char*)arg0+4)=t19;
j=0;i2=0;cnt=3;
do{cnt-=1;t=*(char**)((char*)arg0+4)+i2;i2+=0x3C;func_001984C8(t,*(s32*)((char*)*(void**)arg0+0x10)+j);j+=0x190;}while(cnt>=0);
tmp=func_00198980(D_002AD408(0x58));
*(void**)((char*)arg0+8)=tmp;
func_00198A18(tmp,arg1);
return arg0;
}
