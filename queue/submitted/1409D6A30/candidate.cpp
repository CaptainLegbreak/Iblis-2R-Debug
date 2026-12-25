// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes

// 0x00000001409D6A30
int sub_00000001409D6A30(void* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 1:
        StatsGetCurrentStat(pArg1, 329, 0);
        break;
        break;
    case 2:
        StatsGetCurrentStat(pArg1, 330, 0);
        break;
        break;
    case 3:
        StatsGetCurrentStat(pArg1, 357, 0);
        break;
        break;
    case 4:
    case 12:
        StatsGetCurrentStat(pArg1, 331, 0);
        break;
        break;
    case 5:
        StatsGetCurrentStat(pArg1, 332, 0);
        break;
        break;
    default:
        return 0;
    }
}
