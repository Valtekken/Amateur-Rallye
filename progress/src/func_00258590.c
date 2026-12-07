void *func_00258590(void *unused, void **arg1)
{
    void *start = *arg1;
    void *cur = start;
    do {
        cur = *(void **)cur;
    } while (cur != start);
    return cur;
}
