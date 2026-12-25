// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Interface_1417D4DE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

extern void* g_000000014ADD2A28;   // 0x000000014ADD2A28
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001417D4DE0
void FreeMemory_140727C50(void* pArg1)
{
    if (g_000000014ADD2A28)
    {
        ((void (*)(void*))g_000000014ADD2A28)(pArg1);
        return;
    }
    void* pLocal1 = bc::AllocatorInstance();
    ((Interface_1417D4DE0*)pLocal1)->vf4(pArg1);
}
