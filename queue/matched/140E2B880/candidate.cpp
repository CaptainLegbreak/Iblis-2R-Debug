// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
bool sub_0000000140B996E0(void*);   // 0x0000000140B996E0

// 0x0000000140E2B880
int sub_0000000140E2B880(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (sub_0000000140B996E0(pArg1))
        return nArg4;
    switch (nArg3)
    {
    case 36:
    case 37:
    case 39:
    case 41:
    case 43:
    case 45:
        if (nArg4 > 0)
            return nArg4;
        if (!UnitGetType(pArg2) || MONSTERS_GetHirelingAct(pArg2))
            return nArg4;
        if (STATLIST_GetUnitBaseStat(pArg2, nArg3, 0) >= 100)
            return nArg4 / 5;
    }
    return nArg4;
}
