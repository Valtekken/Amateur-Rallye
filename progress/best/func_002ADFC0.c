typedef struct N { unsigned long long data[0x53]; unsigned short pad; unsigned short index; char flags[0x54]; } N;
typedef struct { int result,pad,aux,pending; } C;
extern int func_002ADC00(int,void*,int),func_002ADCD8(int,void*,int,int,int*);
extern N *func_002ADF28(int,N*,N*); extern long long *func_002ADE20(int,N*,N*);
extern void func_002ADEA8(int,N*,N*),func_002ADFB8(void),func_002AD758(void);
int func_002ADFC0(C *c,int pos,N *src,N **out) {
 N scratch,saved,*p=*out,*prev,*prior=(N*)&scratch; int found=0,first=c->pending!=0,aux=c->aux,mark=0,have=0,valid=0,spos,sfound,start=pos,i;
 while((prev=p,p=func_002ADF28(pos,prev,prior),prior=prev,p)!=0) {
 int *d=*(int**)((char*)p+4);unsigned special; if(d) special=(unsigned)*d==0xfffffffeu; else special=0;
 if(first){first=0;found=func_002ADCD8(c->pending,d,aux,1,&mark);c->pending=0;}
 else if(special) found=func_002ADCD8(pos,d,aux,0,&mark);
 else found=func_002ADC00(pos,d,aux);
 if(found){if(mark){if(!have){saved=*p;spos=pos;sfound=found;have=valid=1;}}else {valid=0;break;}}
 pos=(int)(*(volatile long long*)func_002ADE20(p->index,p,prev))-1;
 }
 if(have){p=&saved;found=sfound;pos=spos;if(valid)func_002ADFB8();}
 if(!found)func_002AD758(); c->result=found;
 if(pos==start)p=src;else {int last=pos;*p=*src;pos=start;prev=p;do {p=func_002ADF28(pos,prev,prior);prior=prev;for(i=0;i<79;i++)if(i!=p->index && p->flags[i])func_002ADEA8(i,p,src);pos=(int)(*(volatile long long*)func_002ADE20(p->index,p,prev))-1;prev=p;}while(pos!=last);}
 *out=p;return found;
}
