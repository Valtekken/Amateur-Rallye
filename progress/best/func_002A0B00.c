extern void *func_001E37E8(s32, s32);
extern s32 func_001D4810(void *, s32, s32 *, u32, s32);
extern void func_00262F88(void *, void *);
extern void func_001525D8(f32 *, f32 *, f32);

typedef struct { s32 *begin; s32 *end; s32 *cap; } IVec;
typedef struct { f32 x,y,z,w; } V4;

void func_002A0B00(void *arg0, void *arg1)
{
    char *o0 = (char *)arg0;
    char *o1 = (char *)arg1;
    char *t17 = *(char **)(o1 + 0x50);

    if (t17 != NULL)
    {
        IVec *temp_2;
        s32 count;
        u32 t2_2;
        s32 t3;
        s32 t7;
        s32 *elem;
        s32 spbuf[1];
        f32 mtx[16];
        V4 v;

        *(s32 *)(t17 + 0x60) = 1;

        temp_2 = (IVec *)func_001E37E8(func_001E4280(), (s32)(o0 + 0x10));
        if (temp_2 != NULL && ((temp_2->end - temp_2->begin) != 0))
        {
            t2_2 = (u32)func_001E3650(func_001E4280(), (s32)(o0 + 0xC));
            count = temp_2->end - temp_2->begin;

            t3 = count - 1;
            if (t2_2 < (u32)count) t3 = t2_2;
            t7 = -1;
            if (t7 < t3) t7 = t3; else t7 = 0;

            elem = temp_2->begin + t7;
            spbuf[0] = 0;
            func_001D4810(spbuf, *elem, elem, t7, 0);
            func_00262F88(t17, spbuf);

            v.y = 0.0f;
            v.z = 0.0f;
            v.w = 0.0f;
            v.x = 0.0f;
            mtx[1]=v.x; mtx[2]=v.x; mtx[3]=v.x; mtx[0]=1.0f;
            v.y = 1.0f;
            v.z = 0.0f;
            mtx[4]=v.x; mtx[5]=v.y; mtx[6]=v.z; mtx[7]=v.w;
            v.z = 1.0f; v.y = 0.0f;
            mtx[8]=v.x; mtx[9]=v.y; mtx[10]=v.z; mtx[11]=v.w;
            v.w = 1.0f; v.z = 0.0f;
            mtx[12]=v.x; mtx[13]=v.y; mtx[14]=v.z; mtx[15]=v.w;

            func_001525D8(mtx, mtx, *(f32 *)(o0 + 0x14));

            v.x = *(f32 *)(t17 + 0x50);
            v.y = *(f32 *)(t17 + 0x54);
            v.z = *(f32 *)(t17 + 0x58);
            mtx[12] = v.x; mtx[13] = v.y; mtx[14] = v.z;

            ((f32 *)(t17 + 0x20))[0]  = mtx[0];
            ((f32 *)(t17 + 0x20))[1]  = mtx[1];
            ((f32 *)(t17 + 0x20))[2]  = mtx[2];
            ((f32 *)(t17 + 0x20))[3]  = mtx[3];
            ((f32 *)(t17 + 0x30))[0]  = mtx[4];
            ((f32 *)(t17 + 0x30))[1]  = mtx[5];
            ((f32 *)(t17 + 0x30))[2]  = mtx[6];
            ((f32 *)(t17 + 0x30))[3]  = mtx[7];
            ((f32 *)(t17 + 0x40))[0]  = mtx[8];
            ((f32 *)(t17 + 0x40))[1]  = mtx[9];
            ((f32 *)(t17 + 0x40))[2]  = mtx[10];
            ((f32 *)(t17 + 0x40))[3]  = mtx[11];
            *(f32 *)(t17 + 0x50) = mtx[12];
            *(f32 *)(t17 + 0x54) = mtx[13];
            *(f32 *)(t17 + 0x58) = mtx[14];
            *(f32 *)(t17 + 0x5C) = mtx[15];
        }
    }
}
