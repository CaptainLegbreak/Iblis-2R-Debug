// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    MISSILEARRAY_TABLE_LENGTH = 7,
};
struct Object_140704540;
struct Object_140704540
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

extern int g_0000000145C7D998[];   // 0x0000000145C7D998
extern int g_0000000145C7D9B0[];   // 0x0000000145C7D9B0
extern int g_0000000145C7D9C8[];   // 0x0000000145C7D9C8
extern int g_0000000145C7D9F0[];   // 0x0000000145C7D9F0
extern int g_0000000145C7DA18[];   // 0x0000000145C7DA18
extern int g_0000000145C7DA40[];   // 0x0000000145C7DA40
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90

// 0x0000000140704540
void sub_0000000140704540(int nMissiles, Object_140704540* pArg2)
{
#line 2549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp"
    D2_ASSERT((nMissiles - 1) / 5 <= MISSILEARRAY_TABLE_LENGTH);
    pArg2->n2C = g_0000000145C7DA18[7];
    pArg2->n30 = g_0000000145C7DA40[7];
    sub_000000014061AB90(pArg2, 0);
    --nMissiles;
    for (int nLocal1 = 0; nLocal1 < 7 && nMissiles != 0; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 4 && nMissiles > 0; ++nLocal2)
        {
            pArg2->n2C = g_0000000145C7D9C8[nLocal1] * g_0000000145C7D998[nLocal2];
            pArg2->n30 = g_0000000145C7D9F0[nLocal1] * g_0000000145C7D9B0[nLocal2];
            sub_000000014061AB90(pArg2, 0);
            --nMissiles;
            pArg2->n2C = g_0000000145C7D9F0[nLocal1] * g_0000000145C7D998[nLocal2];
            pArg2->n30 = g_0000000145C7D9C8[nLocal1] * g_0000000145C7D9B0[nLocal2];
            sub_000000014061AB90(pArg2, 0);
            --nMissiles;
        }
        pArg2->n2C = g_0000000145C7DA18[nLocal1];
        pArg2->n30 = g_0000000145C7DA40[nLocal1];
        sub_000000014061AB90(pArg2, 0);
        --nMissiles;
    }
}
