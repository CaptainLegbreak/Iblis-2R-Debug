// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatesTxt;
struct UNIT;
struct D2StatesTxt
{
    char _unk0x00[0x1E];
    short n1E;                              // 0x1E
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140EF67F0
int sub_0000000140EF67F0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2StatesTxt* pLocal2 = (D2StatesTxt*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2 || !pLocal2->n1E)
        return 0;
    int nLocal3 = 0;
    int nLocal4 = pLocal2->n1E;
    int nLocal5 = DataTablesGetNumStates(nLocal1);
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        if (nLocal6 == nArg2)
            continue;
        pLocal2 = (D2StatesTxt*)sub_000000014070C680(nLocal1, nLocal6);
        if (pLocal2->n1E != nLocal4)
            continue;
        if (!StatsGetState_1409D1C80(pArg1, nLocal6))
            continue;
        nLocal3 = 1;
    }
    return nLocal3;
}
