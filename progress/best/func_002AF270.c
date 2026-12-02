s32 func_002AF270(char *p){
    s32 off=*(s32*)p;
    s32 count=0;
    s32 flag,n;
    char*q;
    if(!off)goto done;
    flag=*(volatile s32*)(p+4);
    goto body;
loop:
    off=n;
body:
    flag=*(volatile s32*)(p+4);
    if(flag){if(*(s32*)(p+8))count++;}
    q=p+off;n=*(s32*)(q+4);p=q+4;
    if(n)goto loop;
done:return count;
}
