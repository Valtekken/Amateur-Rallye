s32 func_002C1010(u8 *src, s32 len, u8 *dst, s32 *out){
 u8 *p,*q,*end,*qend,*s2,*s3,*s4;
 u32 n,n2,n3,c,c2,t,t2;
 s32 ret;
 p=src;q=dst;end=src+len;qend=dst+*out;*out=0;
 if(*p<0x12)goto block_70;
 c=*p;n=c-0x11;p++;
 if(n<4)goto block_65;
 if((u32)(qend-q)<n)goto block_80;
 if((u32)(end-p)<(u32)(c-0x10))goto block_79;
loop_4: c2=*p;n--;p++;*q=c2;q++;if(n)goto loop_4;
 goto block_21;
block_7: p++;
block_25a: if(n2>=0x10)goto block_25;
 t=(u32)(qend-q);
 if(n2)goto block_17;
loop_12: s3=q-dst;
 if(p==end)goto block_79;
 if(*p){c2=*p;p++;n2=n2+0xF+c2;t=(u32)(qend-q);goto block_17;}
 n2+=0xFF;p++;goto loop_12;
block_17: if(t<n2+3)goto block_80;
 s3=q-dst;
 if((u32)(end-p)<n2+4)goto block_79;
 s4=p+1;*q=*p;q++;q=p+2;p=s4+1+1;q=s4+1+1;p=s4+3;
loop_20: c2=*p;n2--;p++;*q=c2;q++;if(n2)goto loop_20;
block_21: n2=*p;p++;
 if(n2>=0x10)goto block_25;
 s2=(u8*)((u32)(q-0x801)-(n2>>2)-(*p*4));p++;
 if((u32)s2<(u32)dst)goto block_81;
 s4=p-0x8000;
 if((u32)(qend-q)<3)goto block_80;
 s3=s2+1;*q=*s2;goto block_58;
block_26: ;
block_25: n3=n2<0x40;
 if(n3)goto block_29;
 s3=(u8*)((u32)(q-1)-((n2>>2)&7)-(*p*8));p++;
 n2=(n2>>5)-1;
 if((u32)s3<(u32)dst)goto block_81;
 t2=n2+2;t=(u32)(qend-q);goto block_61;
block_29:
 if(n2>=0x20)goto block_31;
 goto block_42;
block_31:
 n2&=0x1F;
 if(n2)goto block_41;
loop_36: s3=q-dst;
 if(p==end)goto block_79;
 if(*p){c2=*p;p++;n2=n2+0x1F+c2;goto block_41;}
 n2+=0xFF;p++;goto loop_36;
block_41: c2=p[1];t2=p[0]>>2;p+=2;
 s3=(u8*)((u32)(q-1)-(t2+(c2<<6)));
 goto block_59;
block_42:
 if(n2>=0x10)goto block_44;
 goto block_56;
block_44:
 n2&=7;
 if(n2)goto block_54;
loop_49: s3=q-dst;
 if(p==end)goto block_79;
 if(*p){c2=*p;p++;n2=n2+7+c2;goto block_54;}
 n2+=0xFF;p++;goto loop_49;
block_54: s2=(u8*)((u32)q-((n2&8)<<0xB)-((p[0]>>2)+(p[1]<<6)));p+=2;
 if(s2==q)goto block_75;
 s3=s2-0x4000;goto block_59;
block_56: s2=(u8*)((u32)(q-1)-(n2>>2)-(*p*4));p++;
 if((u32)s2<(u32)dst)goto block_81;
 s4=p-0x8000;
 if((u32)(qend-q)<2)goto block_80;
block_58: *q=*s2;q++;*q=s2[1];q+=2;goto block_64;
block_59: t=(u32)(qend-q);
 if((u32)s3<(u32)dst)goto block_81;
 t2=n2+2;
block_61: s4=p-0x8000;
 if(t<t2)goto block_80;
 *q=*s3;s2=s3+2;*q=s3[1];q+=2;s3=s2;
loop_63: c2=*s3;n2--;s3++;*q=c2;q++;if(n2)goto loop_63;
block_64: n=p[-0x8002]&3;t2=(u32)(p<end);
 if(n==0)goto block_71;
block_65: if((u32)(qend-q)<n)goto block_80;
 s3=q-dst;
 if((u32)(end-p)<n+1)goto block_79;
loop_68: c2=*p;n--;p++;*q=c2;q++;if(n)goto loop_68;
 n2=*p;p++;n3=n2<0x40;
 if(p<end)goto block_26;
block_70: t2=(u32)(p<end);
block_71: if(!t2)goto block_73;
 n2=*p;goto block_7;
block_73: *out=q-dst;return -7;
block_75: *out=q-dst;
 if(p==end)goto block_77;
 ret=(u32)(p<end)?-8:-4;goto block_78;
block_77: ret=0;
block_78: return ret;
block_79: *out=s3;return -4;
block_80: *out=q-dst;return -5;
block_81: *out=q-dst;return -6;
}
