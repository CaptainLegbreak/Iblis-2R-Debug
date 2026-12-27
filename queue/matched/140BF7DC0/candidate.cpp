// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct D2StatesTxt;
struct UNIT;
struct D2StatesTxt
{
    char _unk0x00[0x1E];
    short n1E;                              // 0x1E
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140BF7DC0
int sub_0000000140BF7DC0(UNIT* pArg1, int nArg2, int nArg3)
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
        if (nLocal6 == nArg2 && nArg3 == 0)
            continue;
        pLocal2 = (D2StatesTxt*)sub_000000014070C680(nLocal1, nLocal6);
        if (pLocal2->n1E != nLocal4)
            continue;
        if (!StatsGetState_1409D1C80(pArg1, nLocal6))
            continue;
        nLocal3 = 1;
        SKILLS_GetPassiveState(pArg1, nLocal6, 0);
        D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (!pLocal7)
            continue;
        sub_00000001409160B0(pArg1, pLocal7);
        sub_00000001409147C0(nLocal1, pLocal7);
    }
    return nLocal3;
}
