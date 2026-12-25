// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_140B52430;
struct Temp { void* p; };   // eight bytes passed as an object
struct Interface_140B52610
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

extern Object_140B52430* g_0000000149E92D80;   // 0x0000000149E92D80
extern void* g_0000000149E92D88;   // 0x0000000149E92D88
extern int g_0000000149E92D90;   // 0x0000000149E92D90
extern int g_0000000149E92D94;   // 0x0000000149E92D94
extern int g_0000000149E92D98;   // 0x0000000149E92D98
extern int g_0000000149E92D9C;   // 0x0000000149E92D9C
extern int g_0000000149E92DA0;   // 0x0000000149E92DA0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140B52610
int sub_0000000140B52610(unsigned char nArg1)
{
    if (g_0000000149E92D80)
    {
        void* pLocal1 = bc::AllocatorInstance();
        ((Interface_140B52610*)pLocal1)->vf4(Temp{ g_0000000149E92D80 });
    }
    g_0000000149E92D80 = 0;
    g_0000000149E92D88 = 0;
    g_0000000149E92D94 = 0;
    g_0000000149E92D90 = 0;
    g_0000000149E92D98 = 0;
    g_0000000149E92D9C = 0;
    g_0000000149E92DA0 = 0;
    return 1;
}
