// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DB0D20;
struct UNIT;
struct Object_140DB0D20
{
    char _unk0x00[0x42];
    unsigned char n42;                      // 0x42
    unsigned char n43;                      // 0x43
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140DB0D20
void sub_0000000140DB0D20(UNIT* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 280);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140DB0D20* pLocal3 = (Object_140DB0D20*)sub_000000014038E4C0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    sub_0000000140912830(pArg1, 4, nArg2 * -1, 0);
    sub_0000000140912830(pArg1, 3, nArg2, 0);
    sub_0000000140912830(pArg1, 7, pLocal3->n42 * nArg2 << 6, 0);
    if (nArg2 > 0)
        sub_0000000140912830(pArg1, 6, pLocal3->n42 * nArg2 << 6, 0);
    int nLocal4 = StatsGetCurrentStat(pArg1, 7, 0);
    int nLocal5 = StatsGetCurrentStat(pArg1, 6, 0);
    if (nLocal5 > nLocal4)
        STATLIST_SetUnitStat(pArg1, 6, nLocal4, 0);
    sub_0000000140912830(pArg1, 11, pLocal3->n43 * nArg2 << 6, 0);
    if (nArg2 > 0)
        sub_0000000140912830(pArg1, 10, pLocal3->n43 * nArg2 << 6, 0);
    nLocal4 = StatsGetCurrentStat(pArg1, 11, 0);
    nLocal5 = StatsGetCurrentStat(pArg1, 10, 0);
    if (nLocal5 > nLocal4)
        STATLIST_SetUnitStat(pArg1, 10, nLocal4, 0);
}
