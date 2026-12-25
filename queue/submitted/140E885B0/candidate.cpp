// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140E885B0;
struct Object_140E885B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0

// 0x0000000140E885B0
void D2GAME_SHRINES_Health(unsigned char nArg1, Object_140E885B0* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    nLocal1 = StatsGetCurrentStat((UNIT*)pArg2->p10, 6, 0);
    nLocal2 = StatsGetCurrentMaxHP((UNIT*)pArg2->p10);
    nLocal3 = nLocal2 - nLocal1;
    if (nLocal3)
    {
        sub_0000000140912830((UNIT*)pArg2->p10, 6, nLocal3, 0);
    }
}
