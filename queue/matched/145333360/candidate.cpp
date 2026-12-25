// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145333280;
struct Object_145333360;
struct Object_145333360
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
};
struct Object_145333280
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern char g_000000014B89C0A0[];   // 0x000000014B89C0A0
void* sub_00000001453337C0();   // 0x00000001453337C0
void sub_0000000145334750(void*, void*);   // 0x0000000145334750

// 0x0000000145333360
int sub_0000000145333360(void* pArg1, unsigned int nArg2)
{
    if (nArg2 > 0x10000)
        return 5;
    Object_145333360* pLocal1 = (Object_145333360*)g_000000014B89C070->Slot1((void*)((unsigned long long)nArg2 + 32));
    if (!pLocal1)
        return 4;
    pLocal1->p18 = &pLocal1->n20;
    pLocal1->p08 = (void*)(unsigned long long)nArg2;
    pLocal1->p00 = nullptr;
    pLocal1->p10 = sub_00000001453337C0();
    memcpy(&pLocal1->n20, pArg1, nArg2);
    sub_0000000145334750(g_000000014B89C0A0, pLocal1);
    return 0;
}
