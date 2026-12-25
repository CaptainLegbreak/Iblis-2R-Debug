// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DB0B80;
struct UNIT;
struct Object_140DB0B80
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140DB0B80
void sub_0000000140DB0B80(UNIT* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return;
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140DB0B80* pLocal2 = (Object_140DB0B80*)sub_000000014038E4C0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 240));
    if (!pLocal2)
        return;
    sub_0000000140912830(pArg1, 4, nArg2 * -1, 0);
    sub_0000000140912830(pArg1, 1, nArg2, 0);
    if (nArg2 > 0)
        sub_0000000140912830(pArg1, 8, pLocal2->n44 * nArg2 << 6, 0);
    sub_0000000140912830(pArg1, 9, pLocal2->n44 * nArg2 << 6, 0);
    int nLocal3 = StatsGetCurrentStat(pArg1, 9, 0);
    int nLocal4 = StatsGetCurrentStat(pArg1, 8, 0);
    if (nLocal4 > nLocal3)
        STATLIST_SetUnitStat(pArg1, 8, nLocal3, 0);
}
