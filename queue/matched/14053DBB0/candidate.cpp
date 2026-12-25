// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_140542FD0_1;
struct Object_14053DBB0;
struct Object_14053DBB0;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_14053DBB0
{
    void* _unk0x00[515];
};
struct Interface_14053DBB0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

extern unsigned int g_0000000149DC75B8;   // 0x0000000149DC75B8
extern char g_0000000149DC8AF0[];   // 0x0000000149DC8AF0
extern void* g_0000000149DC8AF8;   // 0x0000000149DC8AF8
extern int g_0000000149DC8B00;   // 0x0000000149DC8B00
void sub_0000000140542FD0(Object_140542FD0_1*);   // 0x0000000140542FD0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x000000014053DBB0
void sub_000000014053DBB0()
{
    sub_0000000140542FD0((Object_140542FD0_1*)g_0000000149DC8AF0);
    g_0000000149DC75B8 -= g_0000000149DC8B00;
    if (g_0000000149DC8AF8)
    {
        void* pLocal1 = bc::AllocatorInstance();
        ((Interface_14053DBB0*)pLocal1)->vf4(Temp{ g_0000000149DC8AF8 });
        g_0000000149DC8AF8 = 0;
    }
    *(Object_14053DBB0*)g_0000000149DC8AF0 = Object_14053DBB0{};
}
