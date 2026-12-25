// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80

// 0x0000000140552770
unsigned char sub_0000000140552770(void* pArg1)
{
    unsigned char nLocal1 = 0;
    if (pArg1 && pArg1 != UnitGetControl(sub_0000000140367E00()))
    {
        nLocal1 = StatsGetState((UNIT*)pArg1, 209) ? true : false;
    }
    return (unsigned char)nLocal1;
}
