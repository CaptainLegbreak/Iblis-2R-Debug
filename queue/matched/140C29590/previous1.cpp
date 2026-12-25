// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    MAX_PLAYERS_PER_GAME = 8,
};
struct Object_140C29590;
struct UNIT;
struct Object_140C29590
{
    UNIT* p00;                              // 0x00
    UNIT* ap08[1];                          // 0x08
    char _unk0x10[0x38];
    int an48[1];                            // 0x48
    char _unk0x4C[0x1C];
    int nMembers;                           // 0x68
    int n6C;                                // 0x6C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0

// 0x0000000140C29590
void sub_0000000140C29590(void* pArg1, UNIT* pArg2, Object_140C29590* pArg3)
{
    Object_140C29590* pnPartyExp = pArg3;
    if (sub_00000001409F67C0(pArg2))
        return;
    UNIT* pLocal1 = pnPartyExp->p00;
    if (pLocal1)
    {
        int nLocal2 = UnitGetGameX(pLocal1);
        int nLocal3 = UnitGetGameY(pLocal1);
        if (nLocal2 == 0)
            return;
        int nLocal4 = UnitGetGameX(pArg2);
        int nLocal5 = UnitGetGameY(pArg2);
        if (nLocal4 == 0)
            return;
        int nLocal6 = nLocal2 - nLocal4;
        int nLocal7 = nLocal3 - nLocal5;
        if ((unsigned int)(nLocal6 * nLocal6 + nLocal7 * nLocal7) > 0x1900)
            return;
    }
#line 4258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(pnPartyExp->nMembers < MAX_PLAYERS_PER_GAME);
    pnPartyExp->ap08[pnPartyExp->nMembers] = pArg2;
    int nLocal8 = StatsGetCurrentStat(pArg2, 12, 0);
    pnPartyExp->an48[pnPartyExp->nMembers] = nLocal8;
    pnPartyExp->n6C += pnPartyExp->an48[pnPartyExp->nMembers];
    ++pnPartyExp->nMembers;
}
