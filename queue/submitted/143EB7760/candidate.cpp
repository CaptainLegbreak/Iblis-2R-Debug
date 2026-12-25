// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EB7760;
struct Object_143EB7760_1;
struct Object_143EB7760_2;
struct Object_143EB7760_2
{
    char _unk0x00[0xA];
    unsigned short n0A;                     // 0x0A
    char _unk0x0C[0x8];
};
struct Object_143EB7760_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    Object_143EB7760_2* p58;                // 0x58
    char _unk0x60[0x18];
};
struct Object_143EB7760
{
    char _unk0x00[0x10C];
    int n10C;                               // 0x10C
    Object_143EB7760_1* p110;               // 0x110
};

// 0x0000000143EB7760
int sub_0000000143EB7760(Object_143EB7760* ptProject)
{
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptProject);
    int nLocal1 = 280;
    nLocal1 += (long long)ptProject->n10C * 120;
    for (int nLocal2 = 0; nLocal2 < ptProject->n10C; ++nLocal2)
    {
        Object_143EB7760_1* pLocal3 = &ptProject->p110[nLocal2];
        nLocal1 += (long long)pLocal3->n50 * 20;
        for (int nLocal4 = 0; nLocal4 < pLocal3->n50; ++nLocal4)
        {
            Object_143EB7760_2* pLocal5 = &pLocal3->p58[nLocal4];
            nLocal1 += pLocal5->n0A;
        }
    }
    return nLocal1;
}
