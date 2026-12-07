typedef struct Buf { void *v; unsigned char *cur; unsigned char *end; } Buf;
typedef struct Stream { Buf *buf; void *tied; unsigned char pad[18]; unsigned char state; } Stream;
typedef struct { Stream *s; int ok; } Input;
extern void func_003D4D70(void *);
extern long long func_003D8550(void *, int, long long);

void *func_003D3398(Input *a, int arg1, long long arg2) {
    Stream *s = a->s;
    int flag;
    long long r;
    if (s->state != 0) {
        s->state |= 2;
        flag = 0;
    } else {
        void *t = s->tied;
        if (t == 0) {
            flag = 1;
        } else {
            Buf *b = s->buf;
            if (b->end == b->cur) {
                func_003D4D70(t);
            }
            flag = 1;
        }
    }
    if (flag != 0) {
        r = func_003D8550(a->s->buf, arg1, (long long)(int)arg2);
        a->ok = (int)r;
        if ((long long)(int)r != arg2) {
            a->s->state |= 3;
        }
    } else {
        a->ok = 0;
    }
    return a;
}
