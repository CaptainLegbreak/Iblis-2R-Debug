// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140BF7DC0;
struct UNIT;
struct Object_140BF7DC0
{
    char _unk0x00[0x1E];
    short n1E;                              // 0x1E
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x0000000140BF7DC0
int sub_0000000140BF7DC0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140BF7DC0* pLocal2 = (Object_140BF7DC0*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2 || !pLocal2->n1E)
        return 0;
    int nLocal3 = 0;
    int nLocal4 = pLocal2->n1E;
    int nLocal5 = DataTablesGetNumStates(nLocal1);
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        if (nLocal6 == nArg2 && nArg3 == 0)
            continue;
        pLocal2 = (Object_140BF7DC0*)sub_000000014070C680(nLocal1, nLocal6);
        if (pLocal2->n1E != nLocal4)
            continue;
        if (!StatsGetState(pArg1, nLocal6))
            continue;
        nLocal3 = 1;
        STATES_ToggleState(pArg1, nLocal6, 0);
        D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (!pLocal7)
            continue;
        sub_00000001409160B0(pArg1, pLocal7);
        sub_00000001409147C0(nLocal1, pLocal7);
    }
    return nLocal3;
}
