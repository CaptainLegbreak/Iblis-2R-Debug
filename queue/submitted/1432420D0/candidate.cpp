// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1432420D0;
struct Object_1432420D0_1;
struct Object_1432420D0_1
{
    char _unk0x00[0x34C];
    unsigned int n34C;                      // 0x34C
    char _unk0x350[0x4];
    int n354;                               // 0x354
    char _unk0x358[0x8];
    void** p360;                            // 0x360
};
struct Object_1432420D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

// 0x00000001432420D0
int sub_00000001432420D0(Object_1432420D0_1* pArg1, int nArg2, Object_1432420D0* pArg3)
{
    do
    {
    } while (0);
    memset(pArg3, 0, 32);
    unsigned int nLocal1 = nArg2 + pArg1->n354;
    if (nLocal1 >= pArg1->n34C)
        return 1;
    do
    {
    } while (0);
    pArg3->p18 = pArg1->p360[(unsigned long long)nLocal1];
    pArg3->p08 = pArg3->p18;
    pArg3->p10 = pArg1->p360[(unsigned long long)(nLocal1 + 1)];
    return 0;
}
