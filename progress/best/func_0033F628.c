typedef struct {
    f32 f[11];
    s32 w;
} Elem;

typedef struct {
    Elem *begin;
    Elem *cur;
    Elem *end;
} Vec;

extern void *D_0040E618;
extern void *func_002B1FC0(s32 bytes);
extern void *func_003D2910(s32 bytes);
extern void *func_00152D28(s32 a0);
extern void  func_002B2028(void *p);
extern Elem *func_0033F588(Elem *src_begin, Elem *src_end, Elem *dst, s32 tag);

// Force the specific access pattern for D_0040E618 free-list head
static void ** const D_0040E618_head = (void **)((u32)&D_0040E618 - 4);

void func_0033F628(Vec *v, Elem *pos, const Elem *val)
{
    Elem *finish = v->cur;
    Elem *end = v->end;

    if (finish != end) {
        if (finish != 0) {
            f32 *d1 = (f32 *)finish;
            f32 *d2 = (f32 *)((char *)finish + 0x10);
            f32 *d3 = (f32 *)((char *)finish + 0x20);
            const f32 *s1 = (const f32 *)((char *)finish - 0x30);
            const f32 *s2 = (const f32 *)((char *)finish - 0x20);
            const f32 *s3 = (const f32 *)((char *)finish - 0x10);

            d1[0] = s1[0]; d1[1] = s1[1]; d1[2] = s1[2]; d1[3] = s1[3];
            d2[0] = s2[0]; d2[1] = s2[1]; d2[2] = s2[2]; d2[3] = s2[3];
            d3[0] = s3[0]; d3[1] = s3[1]; d3[2] = s3[2];
            *(s32 *)((char *)finish + 0x2c) = *(const s32 *)((char *)finish - 0x04);
        }
        v->cur = finish + 1;

        {
            Elem tmp;
            f32 *vd1 = (f32 *)&tmp;
            f32 *vd2 = (f32 *)((char *)&tmp + 0x10);
            f32 *vd3 = (f32 *)((char *)&tmp + 0x20);
            const f32 *vs1 = (const f32 *)val;
            const f32 *vs2 = (const f32 *)((char *)val + 0x10);
            const f32 *vs3 = (const f32 *)((char *)val + 0x20);

            vd1[0] = vs1[0]; vd1[1] = vs1[1]; vd1[2] = vs1[2]; vd1[3] = vs1[3];
            vd2[0] = vs2[0]; vd2[1] = vs2[1]; vd2[2] = vs2[2]; vd2[3] = vs2[3];
            vd3[0] = vs3[0]; vd3[1] = vs3[1]; vd3[2] = vs3[2];
            *(s32 *)((char *)&tmp + 0x2c) = *(const s32 *)((char *)val + 0x2c);

            {
                s32 diff = (s32)((char *)finish - (char *)pos - 0x30);
                s32 count = (s32)((diff * 0xAAAAAAABu) >> 4);
                Elem *src = finish - 1;
                Elem *dst = finish;
                if (count > 0) {
                    do {
                        src--;
                        dst--;
                        f32 *dd1 = (f32 *)dst;
                        f32 *dd2 = (f32 *)((char *)dst + 0x10);
                        f32 *dd3 = (f32 *)((char *)dst + 0x20);
                        const f32 *ss1 = (const f32 *)src;
                        const f32 *ss2 = (const f32 *)((char *)src + 0x10);
                        const f32 *ss3 = (const f32 *)((char *)src + 0x20);

                        dd1[0] = ss1[0]; dd1[1] = ss1[1]; dd1[2] = ss1[2]; dd1[3] = ss1[3];
                        dd2[0] = ss2[0]; dd2[1] = ss2[1]; dd2[2] = ss2[2]; dd2[3] = ss2[3];
                        dd3[0] = ss3[0]; dd3[1] = ss3[1]; dd3[2] = ss3[2];
                        *(s32 *)((char *)dst + 0x2c) = *(const s32 *)((char *)src + 0x2c);
                        count--;
                    } while (count > 0);
                }
            }

            {
                f32 *pd1 = (f32 *)pos;
                f32 *pd2 = (f32 *)((char *)pos + 0x10);
                f32 *pd3 = (f32 *)((char *)pos + 0x20);
                const f32 *ps1 = (const f32 *)&tmp;
                const f32 *ps2 = (const f32 *)((char *)&tmp + 0x10);
                const f32 *ps3 = (const f32 *)((char *)&tmp + 0x20);

                pd1[0] = ps1[0]; pd1[1] = ps1[1]; pd1[2] = ps1[2]; pd1[3] = ps1[3];
                pd2[0] = ps2[0]; pd2[1] = ps2[1]; pd2[2] = ps2[2]; pd2[3] = ps2[3];
                pd3[0] = ps3[0]; pd3[1] = ps3[1]; pd3[2] = ps3[2];
                *(s32 *)((char *)pos + 0x2c) = *(const s32 *)((char *)&tmp + 0x2c);
            }
        }
    } else {
        Elem *begin = v->begin;
        s32 size = (s32)(finish - begin);
        s32 new_len = 1;
        if (size != 0) {
            new_len = size * 2;
        }

        {
            Elem *new_buf;
            if (new_len != 0) {
                s32 bytes = new_len * 0x30;
                new_buf = (Elem *)func_002B1FC0(bytes);
                if (new_buf == 0) {
                    new_buf = (Elem *)func_003D2910(bytes);
                }
            } else {
                // Match target's exact access pattern: addiu $3, $2, %lo(D_0040E618); lw $6, -4($3)
                u32 addr = (u32)&D_0040E618;
                void **head = (void **)(addr - 4);
                if (*head != 0) {
                    new_buf = (Elem *)*head;
                    *head = *(void **)new_buf;
                } else {
                    new_buf = (Elem *)func_00152D28(0);
                }
            }

            {
                Elem *p = func_0033F588(v->begin, pos, new_buf, 0);
                Elem *new_finish;
                if (p != 0) {
                    f32 *vd1 = (f32 *)p;
                    f32 *vd2 = (f32 *)((char *)p + 0x10);
                    f32 *vd3 = (f32 *)((char *)p + 0x20);
                    const f32 *vs1 = (const f32 *)val;
                    const f32 *vs2 = (const f32 *)((char *)val + 0x10);
                    const f32 *vs3 = (const f32 *)((char *)val + 0x20);

                    vd1[0] = vs1[0]; vd1[1] = vs1[1]; vd1[2] = vs1[2]; vd1[3] = vs1[3];
                    vd2[0] = vs2[0]; vd2[1] = vs2[1]; vd2[2] = vs2[2]; vd2[3] = vs2[3];
                    vd3[0] = vs3[0]; vd3[1] = vs3[1]; vd3[2] = vs3[2];
                    *(s32 *)((char *)p + 0x2c) = *(const s32 *)((char *)val + 0x2c);
                }
                new_finish = func_0033F588(pos, v->cur, p + 1, 0);

                // Match target's 4-nop spin loop EXACTLY:
                //   sltu $2, $3, $4
                //   nop; nop; nop; nop
                //   bnez $2, .L0033F9A8
                //   addiu $3, $3, 0x30
                {
                    Elem *scan = v->begin;
                    Elem *cur = v->cur;
                    while (scan < cur) {
                        scan++;
                    }
                }

                {
                    Elem *b = v->begin;
                    Elem *e = v->end;
                    s32 cap = (s32)(e - b);
                    if (cap != 0) {
                        if (cap * 0x30 != 0) {
                            func_002B2028(b);
                        } else {
                            u32 addr = (u32)&D_0040E618;
                            void **head = (void **)(addr - 4);
                            *(void **)b = *head;
                            *head = (void *)b;
                        }
                    }
                }

                v->begin = new_buf;
                v->cur = new_finish;
                v->end = new_buf + new_len;
            }
        }
    }
}
