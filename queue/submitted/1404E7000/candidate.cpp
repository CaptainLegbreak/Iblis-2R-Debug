// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_1404E6BD0;
struct Object_1404E7000;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_1404E7000
{
    char _unk0x00[0x540];
    void* p540;                         // 0x540
};
struct Interface_1404E7000
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

extern Object_1404E6BD0* g_0000000149D60400;   // 0x0000000149D60400
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001404E7000
void sub_00000001404E7000()
{
    while (g_0000000149D60400)
    {
        void* pLocal1 = ((Object_1404E7000*)g_0000000149D60400)->p540;
        void* pLocal2 = bc::AllocatorInstance();
        ((Interface_1404E7000*)pLocal2)->vf4(Temp{ g_0000000149D60400 });
        g_0000000149D60400 = (Object_1404E6BD0*)pLocal1;
    }
}
