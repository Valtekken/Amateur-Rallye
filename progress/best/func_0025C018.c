typedef struct { f32 x, y, z; } Pt;
extern void func_0025C090(void *, void *, void *, void *, void *);

void func_0025C018(Pt *a0, void *a1, Pt *a2, Pt *a3, Pt *a4) {
    Pt c2, c3, c4;
    c2.x = a2->x; c2.y = a2->y; c2.z = a2->z;
    c3.x = a3->x; c3.y = a3->y; c3.z = a3->z;
    c4.x = a4->x; c4.y = a4->y; c4.z = a4->z;
    func_0025C090(a0, a1, &c2, &c3, &c4);
}
