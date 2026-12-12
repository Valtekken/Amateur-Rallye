extern void**func_003D4D70(void**);extern s32 func_003DA6B8(void*);
s32 func_003D5A40(register void**a){register u8*p=*a;register s32 good;register u8 f=p[26];if(f){good=0;p[26]=f|2;}else{void*t=*(void**)(p+4);if(t){s32*b=*(void**)p;if(b[2]==b[1])func_003D4D70(t);}good=1;}if(good){s32 r=func_003DA6B8(*(void**)*a);if(r==-1){u8*q=*a;q[26]|=1;good=-1;}else{good=r;}return good;}return -1;}
