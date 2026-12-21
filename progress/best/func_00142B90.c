extern void func_002060F8(void *);
extern void func_002062F0(void *,s32);
extern void func_002063A0(void *,void *);
extern void func_00206338(void *,void *);
extern void func_00205CE0(void *,s32);

typedef struct { f32 x,y,z,w; } V4;
typedef struct { f32 x,y,z; } V3;
typedef struct { s32 id; s32 type; char p8[0xC]; V4 v; } E;
typedef struct {
  char p[0x68];
  f32 f68,f6C,f70,f74,f78,f7C;
  char p80[0xC];
  f32 f8C,f90,f94,f98,f9C,fA0;
  E *begin,*end;
  char pAC[4];
  s32 iB0,iB4;
} A;
typedef struct { char p[0x4c]; void *obj; } B;

void func_00142B90(A *a, B *b) {
    void *o;
    E *e;
    int n;
    if (!(o = b->obj)) return;
    func_002060F8(o);
    n = a->end - a->begin;
    if (n > 2) n = 2;
    if (n <= 0) return;
    e = a->end - 1;
    do {
        if (e->type == 2) {
            f32 t = (f32)a->iB4 / (f32)a->iB0;
            f32 x = a->f9C * t;
            f32 y = a->fA0 * t;
            f32 z = a->f98 * t;
            f32 u = 1.0f - t;
            V3 tmp;
            V4 v;
            V4 c;
            tmp.x = a->f74 + z;
            tmp.y = a->f78 + x;
            tmp.z = a->f7C + y;
            v = *(V4*)((char*)e + 0x14);
            v.w = u;
            v.w = ((f32 (*)(f32,f32,f32))func_0015ACE0)(u, 0.0f, 1.0f);
            func_002062F0(o, 5);
            func_002063A0(o, &tmp);
            func_00206338(o, &v);
            func_00205CE0(o, e->id);
            func_002062F0(o, 6);
            func_002063A0(o, &tmp);
            c.x = 1.0f; c.y = 1.0f; c.z = 1.0f; c.w = v.w;
            func_00206338(o, &c);
            func_00205CE0(o, 5);
        } else if (e->type == 1) {
            f32 t = (f32)a->iB4 / (f32)a->iB0;
            f32 x = a->f90 * t;
            f32 y = a->f94 * t;
            f32 z = a->f8C * t;
            f32 u = t + 0.0f;
            V3 tmp;
            V4 v;
            V4 c;
            tmp.x = a->f68 + z;
            tmp.y = a->f6C + x;
            tmp.z = a->f70 + y;
            v = *(V4*)((char*)e + 0x14);
            v.w = u;
            v.w = ((f32 (*)(f32,f32,f32))func_0015ACE0)(u, 0.0f, 1.0f);
            func_002062F0(o, 3);
            func_002063A0(o, &tmp);
            func_00206338(o, &v);
            func_00205CE0(o, e->id);
            func_002062F0(o, 4);
            func_002063A0(o, &tmp);
            c.x = 1.0f; c.y = 1.0f; c.z = 1.0f; c.w = v.w;
            func_00206338(o, &c);
            func_00205CE0(o, 5);
        }
        e = (E*)((char*)e - 0x24);
    } while (--n);
}
