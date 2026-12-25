// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436A9400)(void*);
struct Object_1436A9400;
struct Object_1436A9400_1;
struct Object_1436A9400_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1436A9400
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    Object_1436A9400_1* p20;                // 0x20
    unsigned char n28;                      // 0x28
};

extern Fn_1436A9400 g_0000000149ADA070;   // 0x0000000149ADA070

// 0x00000001436A9400
void* sub_00000001436A9400(void* pArg1, Object_1436A9400_1* pArg2, void* pArg3)
{
    Object_1436A9400* pLocal1 = (Object_1436A9400*)g_0000000149ADA070(&pArg2->n30);
    if (pLocal1)
    {
        memcpy(&pLocal1->n28, pArg1, (unsigned long long)pArg2);
        pLocal1->p20 = pArg2;
        pLocal1->p18 = pArg3;
    }
    return pLocal1;
}
