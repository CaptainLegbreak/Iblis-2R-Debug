// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140DFB910;
struct Object_140DFB910
{
    unsigned char n00;                  // 0x00
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
bool sub_0000000140DF90D0(UNIT*);   // 0x0000000140DF90D0

// 0x0000000140DFB910
void sub_0000000140DFB910(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140DFB910* pLocal1 = (Object_140DFB910*)pArg4;
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg3, 6, 0);
    int nLocal3 = StatsGetCurrentMaxHP((UNIT*)pArg3);
    if (nLocal2 < nLocal3)
    {
        STATLIST_SetUnitStat((UNIT*)pArg3, 6, nLocal3, 0);
        pLocal1->n00 = 1;
    }
    if (sub_0000000140DF90D0((UNIT*)pArg3))
    {
        pLocal1->n00 = 1;
    }
}
