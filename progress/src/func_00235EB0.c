s32 func_00235EB0(s32 *arg0){
    s32 *a=(s32*)arg0[6];
    s32 *b;
    if(a!=0){
        b=(s32*)arg0[7];
        if(b!=0 && a[4]>=0 && b[4]>=0) return 1;
    }
    return 0;
}
