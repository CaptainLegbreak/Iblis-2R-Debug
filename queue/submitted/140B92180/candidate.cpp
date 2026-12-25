// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

extern void* g_0000000149E92DE0;   // 0x0000000149E92DE0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140B92180
void sub_0000000140B92180(int nArg1)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)g_0000000149E92DE0, 67, 0);
    if (nLocal1 != 100)
    {
        int nLocal2 = 100 - nLocal1;
        sub_0000000140912830((UNIT*)g_0000000149E92DE0, 67, nLocal2, 0);
    }
    sub_0000000140CC9B00((UNIT*)g_0000000149E92DE0, 0, nArg1 - 100, 0);
}
