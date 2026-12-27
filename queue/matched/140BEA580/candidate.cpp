// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct D2GameStrc;
struct D2CharStatsTxt;
struct UNIT;
struct D2CharStatsTxt
{
    char _unk0x00[0x36];
    unsigned char nManaRegen;           // 0x36
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140BEA580
bool sub_0000000140BEA580(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return false;
    int nLocal1 = StatsGetCurrentStat(pArg2, 8, 0);
    int nLocal2 = sub_0000000140916110(pArg2);
    int nLocal3 = 0;
    if (!StatsGetState_1409D1C80(pArg2, 85))
    {
        int nLocal4 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x78B);
        unsigned char nLocal5 = pArg1->gameVersion;
        D2CharStatsTxt* pLocal6 = (D2CharStatsTxt*)sub_000000014038E4C0(nLocal5, nLocal4);
        if (!pLocal6)
            return false;
        int nLocal7 = pLocal6->nManaRegen * 25;
        if (nLocal7 == 0)
            nLocal7 = 0x1D4C;
        nLocal3 = nLocal2 / nLocal7;
        nLocal3 = nLocal3 < 1 ? 1 : nLocal3;
        int nLocal8 = StatsGetCurrentStat(pArg2, 27, 0) + 100;
        nLocal3 = (int)sub_000000014040F460(nLocal3, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 0x79E);
    }
    nLocal3 += StatsGetCurrentStat(pArg2, 26, 0);
    if (nLocal2 <= nLocal1 && nLocal3 > 0)
    {
        D2StatListStrc* pLocal9 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 106);
        if (pLocal9)
        {
            sub_00000001409160B0(pArg2, pLocal9);
            sub_00000001409147C0(pArg1->gameVersion, pLocal9);
        }
    }
    nLocal3 = nLocal3;
    if (nLocal3 > nLocal2 - nLocal1)
        nLocal3 = nLocal2 - nLocal1;
    if (nLocal3 < -nLocal1)
        nLocal3 = -nLocal1;
    if (nLocal3 == 0)
        return false;
    sub_0000000140912830(pArg2, 8, nLocal3, 0);
    return true;
}
