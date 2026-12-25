// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_144857A70;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_144857A70
{
    void* p00;                          // 0x00
};
struct Interface_144857A70
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000144857A70
void sub_0000000144857A70(Object_144857A70* pArg1)
{
    void* pLocal1 = bc::AllocatorInstance();
    ((Interface_144857A70*)pLocal1)->vf4(Temp{ pArg1->p00 });
}
