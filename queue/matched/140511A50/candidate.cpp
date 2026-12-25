// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_140511FB0;
struct Object_140511A50;
struct Object_140511A50
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Interface_140511A50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140511A50
void sub_0000000140511A50()
{
    Object_140511A50* pLocal1 = (Object_140511A50*)g_0000000149D809E8;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p30;
        void* pLocal3 = bc::AllocatorInstance();
        ((Interface_140511A50*)pLocal3)->vf4(pLocal1);
        pLocal1 = (Object_140511A50*)pLocal2;
    }
    g_0000000149D809E8 = 0;
}
