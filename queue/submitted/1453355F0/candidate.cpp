// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145333280;
struct Object_1453355F0;
struct Object_1453355F0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_145333280
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
bool sub_00000001453354F0();   // 0x00000001453354F0
void* sub_0000000145335860();   // 0x0000000145335860

// 0x00000001453355F0
bool sub_00000001453355F0(void** pArg1, void* pArg2, int* pArg3)
{
    if (!sub_00000001453354F0())
        return false;
    *pArg3 = 0;
    Object_1453355F0* pLocal1 = (Object_1453355F0*)sub_0000000145335860();
    if (pLocal1)
    {
        memcpy(pArg2, pLocal1->p18, pLocal1->n08);
        *pArg3 = (int)pLocal1->n08;
        if (pArg1)
            *pArg1 = pLocal1->p10;
        g_000000014B89C070->Slot2(pLocal1);
    }
    return true;
}
