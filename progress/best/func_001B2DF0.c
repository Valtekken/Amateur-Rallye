float func_001B2DF0(void *arg0) {
    float a = *(float *)((char *)arg0 + 0x94);
    float b = *(float *)((char *)arg0 + 0x28);
    float ab = a * b;
    float c = *(float *)((char *)arg0 + 0xC0);
    return (c + ab) / (a + 1.0f);
}
