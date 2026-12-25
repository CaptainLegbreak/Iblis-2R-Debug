// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Temp { void* p; };   // eight bytes passed as an object
struct Interface_14069F040
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

extern void* sgpActiveDialog;   // 0x0000000149E89B88
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x000000014069F040
void sub_000000014069F040()
{
    if (sgpActiveDialog)
    {
        void* pLocal1 = bc::AllocatorInstance();
        ((Interface_14069F040*)pLocal1)->vf4(Temp{ sgpActiveDialog });
        sgpActiveDialog = 0;
    }
}
