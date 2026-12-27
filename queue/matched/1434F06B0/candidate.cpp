// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct IAllocator_415AEB00;
struct Object_1434FE2A0;
struct Object_1434F06B0;
struct Object_1434F06B0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x10F];
    void* p128;                         // 0x128
    char _unk0x130[0x40];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x147];
    void* p2B8;                         // 0x2B8
    void* p2C0;                         // 0x2C0
    char _unk0x2C8[0x8];
    void* p2D0;                         // 0x2D0
};
struct Interface_1434F06B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F06B0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F06B0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

namespace blz {
struct mutex
{
    ~mutex();   // 0x000000014033AB80
    void* _unk0x00[1];
};
}
void sub_00000001434FB720(void*);   // 0x00000001434FB720
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001434FB930(void*);   // 0x00000001434FB930
namespace IORefcount {
void Release(Object_1434FE2A0*);   // 0x00000001434FE2A0
}
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001434F06B0
void sub_00000001434F06B0(Object_1434F06B0* pArg1) noexcept
{
    if (pArg1->p128)
    {
        IORefcount::Release((Object_1434FE2A0*)pArg1->p128);
        pArg1->p128 = 0;
    }
    void* pLocal1 = bc::AllocatorInstance();
    ((Interface_1434F06B0*)pLocal1)->vf4(pArg1->p2B8);
    void* pLocal2 = bc::AllocatorInstance();
    ((Interface_1434F06B0_1*)pLocal2)->vf4(pArg1->p2C0);
    void* pLocal3 = bc::AllocatorInstance();
    ((Interface_1434F06B0_2*)pLocal3)->vf4(pArg1->p2D0);
    sub_00000001434FB930(&pArg1->n170);
    ((blz::mutex*)(&pArg1->n18))->blz::mutex::~mutex();
    ((blz::mutex*)(&pArg1->n10))->blz::mutex::~mutex();
    sub_00000001434FB720(pArg1);
}
