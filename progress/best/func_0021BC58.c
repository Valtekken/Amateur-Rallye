typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Rec {
    s32 key;
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 e;
    f32 f;
    f32 g;
    f32 h;
} Rec;

extern void func_0021B988(Rec *base, s32 hole, s32 count, Rec *val);

void func_0021BC58(Rec *begin, Rec *end) {
    s32 count;
    s32 count2;
    Rec *last;
    Rec tmp;
    Rec val;

    count = end - begin;
    if (count < 2) {
        return;
    }

    last = end - 1;
    count2 = count;
    do {
        count2--;
        count--;

        tmp.key = last->key;
        tmp.a = last->a;
        tmp.b = last->b;
        tmp.c = last->c;
        tmp.d = last->d;
        tmp.e = last->e;
        tmp.f = last->f;
        tmp.g = last->g;
        tmp.h = last->h;

        last->key = begin->key;
        last->a = begin->a;
        last->b = begin->b;
        last->c = begin->c;
        last->d = begin->d;
        last->e = begin->e;
        last->f = begin->f;
        last->g = begin->g;
        last->h = begin->h;

        val.key = tmp.key;
        val.a = tmp.a;
        val.b = tmp.b;
        val.c = tmp.c;
        val.d = tmp.d;
        val.e = tmp.e;
        val.f = tmp.f;
        val.g = tmp.g;
        val.h = tmp.h;

        func_0021B988(begin, 0, count2, &val);
        last--;
    } while (count >= 2);
}
