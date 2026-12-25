// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_14039EB10;
struct Object_1404F15B0;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1404F15B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1404F15B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_1404F15B0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_000000014039EB10(Object_14039EB10*);   // 0x000000014039EB10
void CUNIT_SetPacketList(void*, void*);   // 0x000000014039EB60
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001404F15B0
void sub_00000001404F15B0(void* pArg1)
{
    Object_1404F15B0* pLocal1 = (Object_1404F15B0*)sub_000000014039EB10((Object_14039EB10*)pArg1);
    if (pLocal1)
    {
        void* pLocal2 = bc::AllocatorInstance();
        ((Interface_1404F15B0*)pLocal2)->vf4(Temp{ pLocal1->p10 });
        void* pLocal3 = bc::AllocatorInstance();
        ((Interface_1404F15B0_1*)pLocal3)->vf4(pLocal1);
        CUNIT_SetPacketList(pArg1, 0);
    }
}
