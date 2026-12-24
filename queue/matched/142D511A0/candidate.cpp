#include "D2R/Allocator.h"
#include <atomic>

// The game's shared_ptr control block.
struct RefCount_1412FA240
{
    virtual ~RefCount_1412FA240();
    virtual void Vf1();
    virtual void Destroy();                 // slot 2: destroys the object
    virtual void Delete();                  // slot 3: deletes this block
    std::atomic<int> nUses;                 // 0x08
    std::atomic<int> nWeaks;                // 0x0C

    __forceinline void Release()
    {
        if (nUses.fetch_sub(1) == 1)
        {
            Destroy();
            if (nWeaks.fetch_sub(1) - 1 == 0)
                Delete();
        }
    }
};
struct SharedPtr_1412FA240
{
    void* pObject;                          // 0x00
    RefCount_1412FA240* pCount;                     // 0x08

    __forceinline ~SharedPtr_1412FA240() { if (pCount) pCount->Release(); }
};

struct Registry_1412D66C0;
void sub_00000001412D66C0(Registry_1412D66C0* pThis, unsigned long long nKey);
struct D2BucketTable;
void Member_14006EFD0(D2BucketTable* pTable);   // 0x0000000140387190
struct Map_1404D6EC0;
void sub_00000001404D6EC0(Map_1404D6EC0* pMap);
struct Map_140B8F7D0;
void sub_0000000144E511D0(Map_140B8F7D0* pMap);   // 0x0000000144E511D0
void sub_00000001413166A0(void* pMember);

struct Object_1412FA380
{
    char data[0x58];

    ~Object_1412FA380();                    // 0x000000014517B970
};
struct MemberA_1412FA240
{
    char data[0x20];

    __forceinline ~MemberA_1412FA240() { Member_14006EFD0((D2BucketTable*)this); }
};
struct MemberB_1412FA240
{
    char data[0x20];

    __forceinline ~MemberB_1412FA240() { sub_00000001404D6EC0((Map_1404D6EC0*)this); }
};
struct MemberC_1412FA240
{
    char data[0x20];

    __forceinline ~MemberC_1412FA240() { sub_0000000144E511D0((Map_140B8F7D0*)this); }
};
struct MemberD_1412FA240
{
    char data[0x1E8];

    __forceinline ~MemberD_1412FA240() { sub_00000001413166A0((void*)this); }
};
struct MemberV_1412FA240
{
    virtual ~MemberV_1412FA240() {}
    void* p;
};

struct Host_1412FA240
{
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Remove(int nId);           // slot 8
};
// Registered with its host under an id until it is destroyed.
struct __declspec(novtable) SecondBase_1412FA240
{
    int nId;                                // 0x08
    Host_1412FA240* pHost;                  // 0x10

    virtual ~SecondBase_1412FA240() { pHost->Remove(nId); }
};
struct Base_1412FA240
{
    virtual ~Base_1412FA240() {}
};
struct Object_1412FA240 : Base_1412FA240, SecondBase_1412FA240
{
    char unk0x020[8];
    Registry_1412D66C0* pRegistry;          // 0x028
    char unk0x030[8];
    SharedPtr_1412FA240 t038;               // 0x038
    Object_1412FA380 t048;                  // 0x048
    MemberD_1412FA240 t0A0;                 // 0x0A0
    MemberV_1412FA240 t288;                 // 0x288
    MemberA_1412FA240 t298;                 // 0x298
    char unk0x2b8[16];
    MemberC_1412FA240 t2C0;                 // 0x2C0
    MemberB_1412FA240 t2E0;                 // 0x2E0
    MemberA_1412FA240 t300;                 // 0x300
    MemberB_1412FA240 t320;                 // 0x320

    Object_1412FA240();
    ~Object_1412FA240() override;   // 0x0000000142D500B0
};

// the constructor makes the compiler emit the vtable and the deleting destructor (a helper: not compared)
Object_1412FA240::Object_1412FA240() {}

// 0x0000000142D511A0 thunk vdtor:Object_1412FA240
