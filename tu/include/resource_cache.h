// Name -> handle cache shared by most of the big functions (global at 0x4262D0).
#ifndef RESOURCE_CACHE_H
#define RESOURCE_CACHE_H
#include <string>
#include <vector>
#include <string.h>

struct CacheEntry {              // 8 bytes
    string name;
    int refs;
    CacheEntry() : refs(0) {}
    CacheEntry(const char *n) : name(n), refs(0) {}
};

struct Index {                   // 4 bytes, defaults to -1; a class, so vectors of it get the non-POD STL paths
    int v;
    Index() : v(-1) {}
    Index(int n) : v(n) {}
    Index(const Index &o) : v(o.v) {}
    Index &operator=(int n) { v = n; return *this; }   // no temporary: matters for the big functions
    operator int() const { return v; }
};

template <class T> struct List : vector<T> {
    List() {}
    T &operator[](int i) { return vector<T>::operator[](i); }
    int size() const { return (int)vector<T>::size(); }
    void resize(int n) { vector<T>::resize(n); }
    void pop(T &x) { x = this->back(); this->pop_back(); }
};
class ResourceCache {
public:
    List<Index> slotOf;         // +0   handle -> slot
    List<Index> handleOf;       // +12  slot -> handle
    List<int> freeHandles;     // +24
    vector<CacheEntry> entries;  // +36
    int count;                   // +48
    int maxCount;                // +52
    int nextHandle;              // +56

    int find(const char *name) {
        CacheEntry e(name);
        int result = -1;
        int n = count;
        for (int i = 0; i < n; i++)
            if (entries[i].name == e.name) { result = handleOf[i]; break; }
        return result;
    }
    void link(const int &h, const int &slot) {
        slotOf[h] = slot;
        handleOf[slot] = h;
    }
    int grow(int slot) {
            int n = (slot + 64) & ~63;
            entries.resize(n);
            handleOf.resize(n);
        return slot;
    }
    int allocSlot() {
        int slot = count++;
        if (maxCount < count) maxCount = count;
        if (slot >= (int)entries.size()) slot = grow(slot);
        return slot;
    }
    int allocHandle() {
        int h;
        if (freeHandles.size()) {
            freeHandles.pop(h);
        } else {
            h = nextHandle++;
            if (h >= (int)slotOf.size()) {  do {} while (0); slotOf.resize((h + 64) & ~63); }
        }
        return h;
    }
    int insert(int slot, const CacheEntry &e) {
        entries[slot] = e;
        int h = allocHandle();
        link(h, slot);
        return h;
    }
    int add(const char *name) {
        CacheEntry e;
        e.name.assign(name);
        int slot = allocSlot();
        return insert(slot, e);
    }
    void remove(int h) {
        int slot = slotOf[h];
        count--;
        if (slot != count) {
            int last = handleOf[count];
            entries[slot] = entries[count];
            link(last, slot);
        }
        entries[count] = CacheEntry();
        freeHandles.push_back(h);
    }
    void addRef(int h) { entries[slotOf[h]].refs++; }
    bool deref(int h) { return --entries[slotOf[h]].refs == 0; }
    void release(const int &h) { if (deref(h)) remove(h); }
};
extern ResourceCache D_004262D0;

inline string normalizeName(const char *name) {
    string s(name);
    int n = s.length();
    for (int i = 0; i < n; i++) {
        int c = s[i];
        if (c >= 'A' && c <= 'Z') c += 32;
        else if (c == '/') c = '\\';
        s[i] = c;
    }
    return s;
}

class Handle {                   // 4 bytes
public:
    int h;
    static bool ok(int n) { return n >= 0; }
    bool valid() const { return h >= 0; }
    void release() { if (D_004262D0.deref(h)) D_004262D0.remove(h); }
    // assign() must precede the constructors: g++ 2.95 only inlines what it has already seen.
    void clear() { if (h >= 0) { release(); h = -1; } }
    void assign(const char *name) {
        if (!name || !strlen(name)) {
            clear();
        } else {
            string s = normalizeName(name);
            int n = D_004262D0.find(s.c_str());
            if (n >= 0) {
                if (h != n) {
                    if (h >= 0) release();
                    h = n;
                    D_004262D0.addRef(h);
                }
            } else {
                if (h >= 0) release();
                h = D_004262D0.add(s.c_str());
                D_004262D0.addRef(h);
            }
        }
    }
    Handle &operator=(const Handle &o) {
        if (h != o.h) {
            if (h >= 0) release();
            h = o.h;
            if (valid()) D_004262D0.addRef(h);
        }
        return *this;
    }
    Handle() : h(-1) {}
    // The original never sets h here, so an empty name releases a garbage handle.
    Handle(const char *name) {
        if (!name || !strlen(name)) {
            clear();
        } else {
            string s = normalizeName(name);
            int n = D_004262D0.find(s.c_str());
            if (ok(n)) h = n;
            else h = D_004262D0.add(s.c_str());
            D_004262D0.addRef(h);
        }
    }
    Handle(const Handle &o) : h(o.h) { if (h >= 0) D_004262D0.addRef(h); }
    ~Handle() { clear(); }
};
#endif
