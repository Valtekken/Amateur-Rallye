typedef struct {
    s32 a;
    s32 b;
    f32 c;
    f32 d;
    f32 e;
    f32 f;
    f32 g;
    f32 h;
    f32 i;
    f32 j;
    f32 k;
} E44;

typedef struct {
    E44 *begin;
    E44 *end;
    E44 *cap;
} V44;

extern E44 *func_002B1FC0(s32 size);
extern void func_003D2910(s32 size);
extern E44 *func_00152D28(s32 a);
extern E44 *func_001C8310(E44 *first, E44 *last, E44 *dest, s32 count);
extern void func_002B2028(E44 *ptr);

void func_002DAEE8(V44 *v, E44 *pos, E44 *val)
{
    E44 tmp;
    E44 *end;

    end = v->end;
    if (end != v->cap) {
        if (end != 0) {
            E44 *prev = end - 1;
            end->a = prev->a;
            end->c = prev->c;
            end->b = prev->b;
            end->d = prev->d;
            end->e = prev->e;
            end->f = prev->f;
            end->g = prev->g;
            end->h = prev->h;
            end->i = prev->i;
            end->j = prev->j;
            end->k = prev->k;
        }
        {
            E44 *oldEnd = v->end;
            E44 *src = oldEnd - 1;
            s32 n;
            E44 *d;
            E44 *s;

            tmp.c = val->c;
            tmp.a = val->a;
            tmp.b = val->b;
            n = (s32)(src - pos);
            v->end = oldEnd + 1;
            tmp.d = val->d;
            tmp.e = val->e;
            tmp.f = val->f;
            tmp.g = val->g;
            tmp.h = val->h;
            tmp.i = val->i;
            tmp.j = val->j;
            tmp.k = val->k;

            d = oldEnd;
            s = src;
            while (n > 0) {
                d--;
                s--;
                d->a = s->a;
                d->b = s->b;
                d->c = s->c;
                d->d = s->d;
                d->e = s->e;
                d->f = s->f;
                d->g = s->g;
                d->h = s->h;
                d->i = s->i;
                d->j = s->j;
                d->k = s->k;
                n--;
            }

            pos->a = tmp.a;
            pos->b = tmp.b;
            pos->c = tmp.c;
            pos->d = tmp.d;
            pos->e = tmp.e;
            pos->f = tmp.f;
            pos->g = tmp.g;
            pos->h = tmp.h;
            pos->i = tmp.i;
            pos->j = tmp.j;
            pos->k = tmp.k;
        }
    } else {
        s32 curCount;
        s32 newCap;
        E44 *newBuf;
        E44 *p;
        E44 *newEnd;
        E44 *it;
        E44 *e;

        curCount = (s32)(v->end - v->begin);
        newCap = 1;
        if (curCount != 0) {
            newCap = curCount * 2;
        }

        if (newCap == 0) {
            newBuf = 0;
        } else {
            s32 bytes = newCap * 0x2C;
            if (bytes == 0) {
                newBuf = 0;
            } else {
                newBuf = func_002B1FC0(bytes);
                if (newBuf == 0) {
                    func_003D2910(bytes);
                    newBuf = 0;
                }
            }
        }

        p = func_001C8310(v->begin, pos, newBuf, 0);
        if (p != 0) {
            p->a = val->a;
            p->b = val->b;
            p->c = val->c;
            p->d = val->d;
            p->e = val->e;
            p->f = val->f;
            p->g = val->g;
            p->h = val->h;
            p->i = val->i;
            p->j = val->j;
            p->k = val->k;
        }

        newEnd = func_001C8310(pos, v->end, p + 1, 0);

        it = v->begin;
        e = v->end;
        if (it < e) {
            do {
                it = it + 1;
            } while (it < e);
        }

        if ((v->end - v->begin) != 0) {
            if (((s32)(v->end - v->begin) * 0x2C) != 0) {
                func_002B2028(v->begin);
            }
        }

        v->end = newEnd;
        v->begin = newBuf;
        v->cap = newBuf + newCap;
    }
}
