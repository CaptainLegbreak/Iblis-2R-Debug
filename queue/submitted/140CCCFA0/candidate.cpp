// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
bool sub_000000014074B420(int);   // 0x000000014074B420
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140916490(void*);   // 0x0000000140916490
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140CCCFA0
bool sub_0000000140CCCFA0(UNIT* pArg1)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 6, 0);
    int nLocal2 = StatsGetCurrentMaxHP(pArg1) >> 8;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 100);
    if (!pLocal3 || nLocal2 == 0)
        return false;
    D2GameStrc* pLocal4 = SUNIT_GetGameFromUnit(pArg1);
    int nLocal5 = sub_0000000140916490(pLocal3) - pLocal4->dwGameFrame;
    int nLocal6 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), pLocal3, 74, 0);
    int nLocal7 = nLocal1 + nLocal5 * nLocal6;
    int nLocal8 = nLocal2 != 0 ? (nLocal7 >> 8) * 100 / nLocal2 : 0;
    int nLocal9 = 100;
    return sub_000000014074B420(*(int*)sub_0000000140618580(&nLocal9, &nLocal8));
}
