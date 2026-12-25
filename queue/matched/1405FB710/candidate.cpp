// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_1405FB710;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1405FB710
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Interface_1405FB710
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_1405FB710_1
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

// 0x00000001405FB710
void TEXT_FreeTextLines(void* pArg1)
{
    Object_1405FB710* pLocal1 = (Object_1405FB710*)pArg1;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p08;
        void* pLocal3 = bc::AllocatorInstance();
        ((Interface_1405FB710*)pLocal3)->vf4(Temp{ pLocal1->p00 });
        void* pLocal4 = bc::AllocatorInstance();
        ((Interface_1405FB710_1*)pLocal4)->vf4(pLocal1);
        pLocal1 = (Object_1405FB710*)pLocal2;
    }
}
