// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    MISSILEARRAY_TABLE_LENGTH = 7,
};
struct D2GameStrc;
struct MissileParams;
struct UNIT;
struct MissileParams
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

extern int g_0000000145D18DE8[];   // 0x0000000145D18DE8
extern int g_0000000145D18E00[];   // 0x0000000145D18E00
extern int g_0000000145D18E18[];   // 0x0000000145D18E18
extern int g_0000000145D18E40[];   // 0x0000000145D18E40
extern int g_0000000145D18E68[];   // 0x0000000145D18E68
extern int g_0000000145D18E90[];   // 0x0000000145D18E90
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140BF23B0
void sub_0000000140BF23B0(D2GameStrc* pArg1, int nMissiles, MissileParams* pArg3)
{
#line 4400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT((nMissiles - 1) / 5 <= MISSILEARRAY_TABLE_LENGTH);
    pArg3->n2C = g_0000000145D18E68[7];
    pArg3->n30 = g_0000000145D18E90[7];
    sub_0000000140DDB8E0(pArg1, pArg3);
    --nMissiles;
    for (int nLocal1 = 0; nLocal1 < 7 && nMissiles != 0; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 4 && nMissiles > 0; ++nLocal2)
        {
            pArg3->n2C = g_0000000145D18E18[nLocal1] * g_0000000145D18DE8[nLocal2];
            pArg3->n30 = g_0000000145D18E40[nLocal1] * g_0000000145D18E00[nLocal2];
            sub_0000000140DDB8E0(pArg1, pArg3);
            --nMissiles;
            pArg3->n2C = g_0000000145D18E40[nLocal1] * g_0000000145D18DE8[nLocal2];
            pArg3->n30 = g_0000000145D18E18[nLocal1] * g_0000000145D18E00[nLocal2];
            sub_0000000140DDB8E0(pArg1, pArg3);
            --nMissiles;
        }
        pArg3->n2C = g_0000000145D18E68[nLocal1];
        pArg3->n30 = g_0000000145D18E90[nLocal1];
        sub_0000000140DDB8E0(pArg1, pArg3);
        --nMissiles;
    }
}
