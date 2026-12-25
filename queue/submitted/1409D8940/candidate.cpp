// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80

// 0x00000001409D8940
int sub_00000001409D8940(UNIT* pArg1)
{
    int nLocal1 = 0;
    if (StatsGetState(pArg1, 134))
        nLocal1 += 2;
    return nLocal1;
}
