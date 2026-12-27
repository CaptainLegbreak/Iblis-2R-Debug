// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct IAllocator_415AEB00;
struct Object_1434F07F0;
struct Object_1434FE2A0;
struct Object_1434F1670;
struct Object_1434F1670
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x10F];
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    char _unk0x138[0x10];
    int n148;                           // 0x148
    char _unk0x14C[0x3C];
    void* p188;                         // 0x188
    char _unk0x190[0x8];
    void* p198;                         // 0x198
    char _unk0x1A0[0x88];
    void* p228;                         // 0x228
};
struct Interface_1434F1670
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F1670_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F1670_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1434F1670_3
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
void sub_00000001434F07F0(Object_1434F07F0*);   // 0x00000001434F07F0
void sub_00000001434F15D0(void*, void*);   // 0x00000001434F15D0
void sub_00000001434FB750(void*);   // 0x00000001434FB750
namespace IORefcount {
void Release(Object_1434FE2A0*);   // 0x00000001434FE2A0
}
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001434F1670
void sub_00000001434F1670(Object_1434F1670* pArg1) noexcept
{
    if (pArg1->p128)
    {
        IORefcount::Release((Object_1434FE2A0*)pArg1->p128);
        pArg1->p128 = 0;
    }
    if (pArg1->n148 & 0x1000000)
    {
        void* pLocal1 = bc::AllocatorInstance();
        ((Interface_1434F1670*)pLocal1)->vf4(pArg1->p228);
    }
    else
    {
        if (pArg1->p130)
        {
            sub_00000001434F15D0(pArg1->p130, pArg1->p228);
        }
    }
    void* pLocal2 = bc::AllocatorInstance();
    ((Interface_1434F1670_1*)pLocal2)->vf4(pArg1->p188);
    void* pLocal3 = bc::AllocatorInstance();
    ((Interface_1434F1670_2*)pLocal3)->vf4(pArg1->p198);
    void* pLocal4 = bc::AllocatorInstance();
    ((Interface_1434F1670_3*)pLocal4)->vf4(pArg1->p120);
    sub_00000001434F07F0((Object_1434F07F0*)pArg1->p130);
    ((blz::mutex*)(&pArg1->n10))->blz::mutex::~mutex();
    sub_00000001434FB750(pArg1);
}
