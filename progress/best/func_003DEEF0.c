typedef struct {
    int flags;
    char pad[0x34];
    int fd;
    char pad2[4];
    long long pos;
} File3DEEF0;

long long func_004034A8(int, void *, long long);

long long func_003DEEF0(File3DEEF0 *f, void *buf, long long n) {
    long long orig;
    long long r;
    long long cnt;
    int fd;

    orig = n;
    cnt = n;
    while (cnt > 0) {
        fd = f->fd;
        r = func_004034A8(fd, buf, (long long)(int)cnt);
        if (r == -1) {
            f->flags |= 0x20;
            break;
        }
        cnt -= r;
        buf = (char *)buf + (int)r;
    }
    orig -= cnt;
    if (f->pos >= 0) {
        f->pos += orig;
    }
    return orig;
}
