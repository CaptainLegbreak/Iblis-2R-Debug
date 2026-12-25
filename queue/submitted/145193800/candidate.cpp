// Destroys five shared pointers (last member first).
#include <intrin.h>

struct RefCount_1401742E0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();
    volatile long nUses;
    volatile long nWeaks;
};

struct PtrA_141317B00 { void* pObject; RefCount_1401742E0* pRep; ~PtrA_141317B00(); };   // 0x0000000145169500
struct PtrB_141317B00 { void* pObject; RefCount_1401742E0* pRep; ~PtrB_141317B00(); };   // 0x000000014517B5E0
struct PtrC_141317B00 { void* pObject; RefCount_1401742E0* pRep; ~PtrC_141317B00(); };   // 0x00000001451932F0
struct PtrD_141317B00 { void* pObject; RefCount_1401742E0* pRep; ~PtrD_141317B00(); };   // 0x0000000145193570
struct PtrE_141317B00 { void* pObject; RefCount_1401742E0* pRep; ~PtrE_141317B00(); };   // 0x00000001451934F0

struct Object_141317B00
{
    PtrA_141317B00 tFirst;     // 0x00
    PtrB_141317B00 tSecond;    // 0x10
    PtrC_141317B00 tThird;     // 0x20
    PtrD_141317B00 tFourth;    // 0x30
    PtrE_141317B00 tFifth;     // 0x40

    ~Object_141317B00();
};

// 0x0000000145193800
Object_141317B00::~Object_141317B00()
{
}
