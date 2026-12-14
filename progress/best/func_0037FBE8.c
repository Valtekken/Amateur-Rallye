extern void func_002B2028(void *);
extern void D_002AD390(void *);
extern void func_00152720(void *, void *, void *);
extern s32 func_00151930(void *);
extern unsigned int D_0040E618[];
extern unsigned int D_0040E658[];
extern unsigned int D_00486D18[];
typedef struct { unsigned int str; int refs; } Entry;
typedef struct { int *map; int p1; int p2; int *reverse; int p4; int p5; int *begin; int *end; int *cap; Entry *entries; int p10; int p11; int count; } Registry;
extern Registry D_004262D0;
typedef struct { char pad[8]; short adjust; short pad2; void (*destroy)(void *, int); } Vtable;
typedef struct { char pad[16]; Vtable *vt; int refs; } Ref;
typedef struct { int id; int p1; int p2; void *vt; Ref *ref; } Obj;
static inline void drop(unsigned int value) {
  unsigned int *p = ((unsigned int *) value) - 4;
  if ((--p[2]) == 0) {
    if (p[1] + 16) func_002B2028(p);
    else { unsigned int old = D_0040E618[-1]; p[0] = old; D_0040E618[-1] = (unsigned int) p; }
  }
}
static inline unsigned int copy(unsigned int value) {
  unsigned int *p = ((unsigned int *) value) - 4;
  if (p[3]) return (unsigned int)func_00151930(p);
  p[2]++;
  return value;
}
static inline void assign(Entry *dst, const Entry *src) {
  if (src != dst) { drop(dst->str); dst->str = copy(src->str); }
  dst->refs = src->refs;
}
static inline void entryinit(Entry *t) {
  unsigned int v;
  if (D_0040E658[3]) v = (unsigned int)func_00151930(D_0040E658);
  else { D_0040E658[2]++; v = ((unsigned int) D_0040E658) + 16; }
  t->str = v; t->refs = 0;
}
static inline void append(int **v, int *value) {
  if (v[1] != v[2]) { if (v[1]) *v[1] = *value; v[1]++; }
  else func_00152720(v, v[1], value);
}
void func_0037FBE8(Obj *self, int flags) {
  int *new_var5;
  short new_var4;
  int new_var3;
  Registry *new_var;
  Entry *new_var2;
  if (self->ref) {
    Ref *ref = self->ref;
    { if ((--ref->refs) == 0) { Vtable *v = ref->vt; v->destroy(((char *) ref) + v->adjust, 3); } }
  }
  self->vt = D_00486D18;
  new_var3 = self->id;
  if (new_var3 >= 0) {
    Registry *r = &D_004262D0;
    int offset = new_var3 << 2;
    int *p = (int *) (((char *) r->map) + offset);
    Entry *e = r->entries + (*p);
    if ((--e->refs) == 0) {
      int oldid = new_var3;
      int idx = r->map[oldid];
      int last = r->count - 1;
      r->count = last;
      new_var2 = r->entries;
      self = (Obj*)((Entry *) (((char *) new_var2) + (idx << 3)));
      if (idx != last) {
        int moved = *((int *) (((char *) r->reverse) + (last << 2)));
        Entry *dst = (Entry*)self;
        Entry *src = (Entry *) (((char *) new_var2) + (last << 3));
        assign(dst, src);
        { int *p = r->map + moved; *p = idx; }
        { int *p = r->reverse + idx; if (oldid) { do { *p = moved; } while (0); } else { *p = moved; } }
      }
      new_var = r;
      { Entry *dst = &new_var->entries[new_var->count]; Entry temp; entryinit(&temp); assign(dst, &temp); flags = (int)temp.str; drop((unsigned int)flags); }
      self->id = -1;
      append(&new_var->begin, new_var5 = &oldid);
    }
  }
  new_var4 = 1;
  if (flags & new_var4) { D_002AD390(self); }
}
