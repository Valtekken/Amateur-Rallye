// TU starting at 0x34E698: the grass / shrub / stone detail manager.
#include <string>
#include <vector>
#include <hash_map>
#include <math.h>
#include "resource_cache.h"
#include "packet.h"

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
    Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Color { int rgba; };

struct List_b : vector<Color> {};
struct List_c : vector<int> {};
class Batch {
public:
    vector<Color> a;
    List_b b;
    List_c c;
    vector<Vec3> d;
    int unk30, unk34, unk38;
    float scale;
    Handle texture;
    Batch(Handle t, float s) : unk30(0), unk34(0), unk38(0), scale(s), texture(t) {}
    Batch(const Batch &o) : unk30(0), unk34(0), unk38(0) { scale = o.scale; texture = o.texture; }
    ~Batch() {}
};

class GrassManager {             // 0x106C bytes, singleton at D_0042DD2C
public:
    float falloff[1024];         // +0
    int unk1000, unk1004, unk1008;
    float unk100C;
    int pad1010[3];
    void *owner;                 // +4124
    int unk1020, unk1024, unk1028;
    Handle grass, shrubs, stones, none;   // +4140
    hash_map<int, int> cells;    // +4156
    vector<int> unk1050;         // +4176
    vector<Batch> batches;       // +4188
    PacketRing *ring;            // +4200
    GrassManager(void *owner);
};
extern void func_003B7880();

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

inline float curve(float t) { float f = sqrtf(t); if (f > 1.0f) f = 1.0f; return (1.0f - f) * 128.0f; }
GrassManager::GrassManager(void *o)
    : unk1000(0), unk1004(0), unk1008(0), unk100C(1.33f), owner(o), unk1020(1), unk1024(0), unk1028(0)
{
    grass.assign("$detail(grass)");
    shrubs.assign("$detail(shrubs)");
    stones.assign("$detail(stones)");
    none.assign("$detail(none)");
    for (int i = 0; i < 1024; i++) {
        float f = curve(i * (1.0f / 1024.0f));
        falloff[i] = MAX(MIN(f, 128.0f), 0.0f);
    }
    func_003B7880();
    batches.push_back(Batch("particles/bush1", 0.4f));
    batches.push_back(Batch("particles/grass1", 0.33f));
    ring = new PacketRing;
    { Packet *p = new Packet; p->front->reserve(3072); ring->set(p); ring->rotate(); }
    { Packet *p = new Packet; p->front->reserve(3072); ring->set(p); ring->rotate(); }
    { Packet *p = new Packet; p->front->reserve(3072); ring->set(p); ring->rotate(); }
    { Packet *p = new Packet; p->front->reserve(3072); ring->set(p); }
    for (unsigned i = 0; i < batches.size(); i++) {
        Batch &b = batches[i];
        b.a.reserve(1536);
        b.c.reserve(1536);
        b.b.reserve(1536);
        b.d.reserve(1536);
    }
}
