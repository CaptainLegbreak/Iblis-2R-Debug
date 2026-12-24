#include <atomic>

struct Resource_1408DDF30
{
    char aUnk00[0xC4];                      // 0x00
    std::atomic<int> nUses;                 // 0xC4

    void Release();
};
struct Resource_1408869A0
{
    char aUnk00[0xC4];                      // 0x00
    std::atomic<int> nUses;                 // 0xC4

    void Release();
};

// A counted reference to a resource.
template<class T> struct Ref_1408874B0
{
    T* p;                                   // 0x00

    Ref_1408874B0() : p(nullptr) {}
    ~Ref_1408874B0() { Reset(); }
    void Reset()
    {
        if (p)
            p->Release();
        p = nullptr;
    }
    Ref_1408874B0& operator=(const Ref_1408874B0& tOther);   // 0x000000014037CD20
};

struct Range_1408874B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08

    Range_1408874B0() : p00(nullptr), p08(nullptr) {}
};

// A material's state: names' hashes, three counted references and their settings.
struct MaterialData_1408874B0
{
    Range_1408874B0 tRange;                 // 0x00
    Range_1408874B0 tRange10;               // 0x10
    Range_1408874B0 tRange20;               // 0x20
    int n30 = -1;                           // 0x30
    unsigned int nHash34 = 0x811C9DC5;      // 0x34: FNV-1a of nothing until set
    unsigned int nHash38 = 0x811C9DC5;      // 0x38
    unsigned int nHash3C = 0x811C9DC5;      // 0x3C
    Ref_1408874B0<Resource_1408DDF30> tRef40;   // 0x40
    Ref_1408874B0<Resource_1408DDF30> tRef48;   // 0x48
    Ref_1408874B0<Resource_1408869A0> tRef50;   // 0x50
    float f58 = 1.0f;                       // 0x58
    int n5C = 0;                            // 0x5C
    unsigned char b60 = 1;                  // 0x60
    unsigned char b61 = 0;                  // 0x61
    unsigned int nHash64 = 0x933B5BDE;      // 0x64
    unsigned char b68 = 0;                  // 0x68
    std::atomic<unsigned char> b69{ 1 };    // 0x69

    MaterialData_1408874B0& operator=(MaterialData_1408874B0&& tOther);
};
struct Material_1408874B0 : MaterialData_1408874B0
{
    Material_1408874B0(Material_1408874B0&& tOther);
};

MaterialData_1408874B0& MaterialData_1408874B0::operator=(MaterialData_1408874B0&& tOther);   // 0x000000014037CD20

// 0x0000000140376CD0
Material_1408874B0::Material_1408874B0(Material_1408874B0&& tOther)
{
    MaterialData_1408874B0::operator=(static_cast<Material_1408874B0&&>(tOther));
}
