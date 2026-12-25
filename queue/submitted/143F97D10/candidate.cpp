// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x0000000143F97D10
int sub_0000000143F97D10(void* pArg1)
{
    if (UnitGetControl(sub_0000000140367E00()))
    {
        return StatsGetCurrentStat(UnitGetControl(sub_0000000140367E00()), 6, 0) >> 8;
    }
    else
    {
        return 0;
    }
}
