void func_003F931C(int dst, int src, int n);
void func_003FA8A4(int dst, int src);
int func_003FA9B8(int s);
int D_002AD5A8(int n);
void D_002AD530(int p);

void func_001D27F8(int *arg0,int arg1,int arg2){ 
    int A,B,C,r,p,X; 
    if(*arg0==0){ 
        r=func_003FA9B8(arg2); 
        p=D_002AD5A8(r+1); 
        *arg0=p; 
        func_003FA8A4(p,arg2); 
        return; 
    } 
    A=func_003FA9B8(*arg0); 
    if(arg1<0)arg1=0; 
    if(A<arg1)arg1=A; 
    B=func_003FA9B8(arg2); 
    C=D_002AD5A8(A+B+1); 
    func_003F931C(C,*arg0,arg1); 
    X=C+arg1; 
    func_003F931C(X,arg2,B); 
    func_003FA8A4(X+B,*arg0+arg1); 
    if(*arg0!=0) D_002AD530(*arg0); 
    *arg0=C; 
}
