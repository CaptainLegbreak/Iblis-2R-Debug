// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int StatsGetCurrentStat(void*, int, unsigned short);   // 0x0000000140912380
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140DB0B20(void*, int);   // 0x0000000140DB0B20
void sub_0000000140DB0B80(void*, int);   // 0x0000000140DB0B80
void sub_0000000140DB0CC0(void*, int);   // 0x0000000140DB0CC0
void sub_0000000140DB0D20(void*, int);   // 0x0000000140DB0D20

// 0x0000000140DB0840
int sub_0000000140DB0840(void* pArg1, int nArg2)
{
    if (!StatsGetCurrentStat(pArg1, 4, 0))
        return 0;
    switch (nArg2)
    {
    case 0:
        sub_0000000140DB0B20(pArg1, 1);
        break;
    case 1:
        sub_0000000140DB0B80(pArg1, 1);
        break;
    case 2:
        sub_0000000140DB0CC0(pArg1, 1);
        break;
    case 3:
        sub_0000000140DB0D20(pArg1, 1);
        break;
    default:
        return 0;
    }
    return 1;
}
