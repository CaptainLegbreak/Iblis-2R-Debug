// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_140B534A0;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_140B534A0
{
    void* p00;                          // 0x00
};
struct Interface_140B534A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140B534A0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140B534A0
void sub_0000000140B534A0(unsigned char nArg1, Object_140B534A0* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = bc::AllocatorInstance();
        ((Interface_140B534A0*)pLocal1)->vf4(Temp{ pArg2->p00 });
        void* pLocal2 = bc::AllocatorInstance();
        ((Interface_140B534A0_1*)pLocal2)->vf4(pArg2);
        pArg2 = 0;
    }
}
