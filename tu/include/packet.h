// Ref-counted draw packets, and the object at GrassManager+4200 that triple-buffers them.
#ifndef PACKET_H
#define PACKET_H
#include <stddef.h>
#include <string.h>
extern int D_0043C000;           // current heap

struct PacketChunk {             // 20 bytes, 64-byte items
    char *data; char *base; int cap; int count; int heap;
    void reserve(int n) {
        if (cap < n) {
            int &cur = D_0043C000;
            cur = heap;
            char *b = new char[n * 64 + 128];
            char *d = (char *)(((unsigned)b + 127) & ~127);
            if (count > 0) memcpy(d, data, count * 64);
            if (base) delete[] base;
            cap = n; data = d; base = b;
            cur = 0;
        }
    }
};
class RefCounted {
public:
    int refs;                    // +0, vtable at +4
    RefCounted() : refs(0) {}
    virtual ~RefCounted();
    void addRef() { refs++; }
    void release() { if (--refs == 0) delete this; }
};
struct PacketState { int a, b, c, d; PacketState() : a(0), b(0), c(0), d(0) {} };
class Packet : public RefCounted {   // 64 bytes, vtable D_004854F0
public:
    int unk8, unkC;
    PacketChunk *front, *back;   // +16 +20
    int unk18, unk1C;
    PacketState state;           // +32
    int unk30, unk34, heap, unk3C;
    Packet(int k = 2) : unk8(0), unkC(k), front(0), back(0), unk18(0x7fffffff), heap(0) { reset(); }
    virtual ~Packet();
    void reset();                // func_00327D08
};
template <class T> class Ref {
public:
    T *p;
    Ref() : p(0) {}
    Ref(const Ref &o) : p(o.p) { if (p) p->addRef(); }
    ~Ref() { if (p) p->release(); }
    Ref &operator=(T *n) {
        if (p != n) {
            if (p) p->release();
            p = n;
            if (p) p->addRef();
        }
        return *this;
    }
    Ref &operator=(const Ref &o) {
        if (p != o.p) {
            if (p) p->release();
            p = o.p;
            if (p) p->addRef();
        }
        return *this;
    }
};
class PacketRing {               // 128 bytes
public:
    char pad0[20];
    Ref<Packet> packets[3];      // +20 +24 +28
    char pad20[96];
    PacketRing();                // func_00361320
    void set(Packet *p) { packets[2] = p; }
    void rotate() {
        Ref<Packet> t = packets[2];
        packets[2] = packets[1];
        packets[1] = packets[0];
        packets[0] = t;
    }
};
#endif
