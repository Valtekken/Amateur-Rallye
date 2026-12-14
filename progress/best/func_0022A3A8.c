typedef struct Node { struct Node *next; struct Node *prev; float *value; } Node;
typedef struct { float x, y, z; } Vec;
typedef struct { Node *head; Vec axis; } T;

extern void func_001CF448(Vec *);
extern float D_004264A0;

int func_0022A3A8(T *arg0) {
    Node *cur;
    float *prev;
    float *next;
    Vec v, d, n;
    Vec *axis;
    float off;
    int neg, pos;
    Node *it;
    float *p;
    float dist;

    axis = &arg0->axis;
    cur = arg0->head->next;
    prev = arg0->head->prev->value;
    while (cur != arg0->head) {
        next = cur->value;
        d.x = prev[0] - next[0];
        d.y = prev[1] - next[1];
        d.z = prev[2] - next[2];
        n.x = d.y * axis->z - d.z * axis->y;
        n.y = d.z * axis->x - d.x * axis->z;
        n.z = d.x * axis->y - d.y * axis->x;
        func_001CF448(&n);
        v = n;
        off = -(n.x * prev[0] + n.y * prev[1] + n.z * prev[2]);
        neg = 0;
        pos = 0;
        for (it = arg0->head->next; it != arg0->head; it = it->next) {
            p = it->value;
            if (p == prev || p == next) continue;
            dist = n.x * p[0] + n.y * p[1] + n.z * p[2] + off;
            if (dist < -D_004264A0) {
                neg++;
            } else if (D_004264A0 < dist) {
                pos++;
            }
            if (pos != 0 && neg != 0) return 0;
        }
        prev = next;
        cur = cur->next;
    }
    return 1;
}
