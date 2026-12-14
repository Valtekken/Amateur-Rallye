typedef struct Node Node;
struct Node {
    Node* next;
    char pad[4];
    float x;
    float y;
    float z;
};

typedef struct {
    Node* list1;
    Node* list2;
    float out_x;
    float out_y;
    float out_z;
    float out_d;
    int pad2;
    int flag_m1;
} Obj;

extern float func_001CF448(float *v, Node *p2, Node *p0, Node *listHead);

void func_0022A708(Obj *arg0, float *arg1) {
    Node *cur;
    Node *n0, *n1, *n2;
    int count;
    float v0x, v0y, v0z;
    float v1x, v1y, v1z;
    float nx, ny, nz;

    cur = arg0->list1->next;
    while (cur != arg0->list1) {
        cur->x += arg1[0];
        cur->y += arg1[1];
        cur->z += arg1[2];
        cur = cur->next;
    }
    cur = arg0->list2->next;
    while (cur != arg0->list2) {
        cur->x += arg1[0];
        cur->y += arg1[1];
        cur->z += arg1[2];
        cur = cur->next;
    }
    count = 0;
    cur = arg0->list2->next;
    while (cur != arg0->list2) {
        count++;
        cur = cur->next;
    }
    if (count != 3) {
        while (1) {}
    }
    n2 = arg0->list2->next;
    n1 = n2->next;
    n0 = n1->next;
    v0x = n1->x - n2->x;
    v0y = n1->y - n2->y;
    v0z = n1->z - n2->z;
    v1x = n1->x - n0->x;
    v1y = n1->y - n0->y;
    v1z = n1->z - n0->z;
    nx = v0y * v1z - v0z * v1y;
    ny = v0z * v1x - v0x * v1z;
    nz = v0x * v1y - v0y * v1x;
    {
        float normal[3];
        normal[0] = nx; normal[1] = ny; normal[2] = nz;
        func_001CF448(normal, n0, n2, arg0->list2);
        arg0->out_x = normal[0];
        arg0->out_y = normal[1];
        arg0->out_z = normal[2];
    }
    arg0->out_d = -(arg0->out_x * n2->x + arg0->out_y * n2->y + arg0->out_z * n2->z);
    arg0->flag_m1 = -1;
}
