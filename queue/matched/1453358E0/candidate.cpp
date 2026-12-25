// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145333280;
struct Object_1453358E0;
struct Object_1453358E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};
struct Object_145333280
{
    virtual void Slot0();
    virtual void* Slot1(void*);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual int Slot9(void*, int, int);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern char g_000000014B89C090[];   // 0x000000014B89C090
void sub_0000000145334750(void*, void*);   // 0x0000000145334750
bool sub_00000001453354F0();   // 0x00000001453354F0

// 0x00000001453358E0
bool sub_00000001453358E0(void* pArg1, void* pArg2, unsigned int nArg3, int nArg4)
{
    if (nArg3 > 0x10000)
        return false;
    if (!sub_00000001453354F0())
        return false;
    int nLocal1 = g_000000014B89C070->Slot9(pArg2, nArg3, nArg4);
    if (nLocal1 == 0)
        return true;
    else if (nLocal1 != 8)
        return false;
    Object_1453358E0* pLocal2 = (Object_1453358E0*)g_000000014B89C070->Slot1((void*)((unsigned long long)nArg3 + 32));
    if (!pLocal2)
        return false;
    pLocal2->p18 = &pLocal2->n20;
    pLocal2->p08 = (void*)(unsigned long long)nArg3;
    pLocal2->p00 = nullptr;
    memcpy(&pLocal2->n20, pArg2, nArg3);
    sub_0000000145334750(g_000000014B89C090, pLocal2);
    return true;
}
