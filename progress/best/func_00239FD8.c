extern f32 func_00205988(s32, s32, s32);
extern s32 func_00234D08(void *, s32);

f32 func_00239FD8(void **arg0) {
    f32 sum = 0.0f;
    void *head = *arg0;
    void *node_a = *(void **)((char *)*(void **)((char *)head + 4) + 8);
    void *node_b = *(void **)((char *)head + 8);
    s32 val = *(s32 *)node_a;
    
    s32 cmp_result = func_00234D08(node_a, *(s32 *)node_b);
    
    s32 var_16;
    void *current;
    void *next_node;
    s32 a;
    s32 b;
    
    if (val != head) {
        var_16 = val;
    } else {
        var_16 = *(s32 *)((char *)node_a + 4);
    }
    
    current = head;
    while (1) {
        current = *(void **)current;
        next_node = *(void **)((char *)current + 8);
        a = *(s32 *)next_node;
        b = *(s32 *)((char *)next_node + 4);
        
        if (var_16 == a || var_16 == b) {
            break;
        }
        
        sum += func_00205988(var_16, a, b);
    }
    
    return sum;
}
