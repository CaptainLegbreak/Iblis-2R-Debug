// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SearchStrc;
struct Object_140E8AAA0;
struct Search_140466350;
struct UNIT;
struct Object_140E8AAA0
{
    char _unk0x00[0x134];
    int an134[1];                           // 0x134
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void(*)(void*,void*,UNIT*,Search_140466350*), D2SearchStrc*, bool);   // 0x0000000140D77FF0
bool sub_0000000140DF90D0(UNIT*);   // 0x0000000140DF90D0
bool sub_0000000140E8AA10(void*, void*, void*, void*);   // 0x0000000140E8AA10

// 0x0000000140E8AAA0
int sub_0000000140E8AAA0(D2GameStrc* pArg1, UNIT* pArg2, Object_140E8AAA0* pArg3)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = StatsGetCurrentMaxHP(pArg2);
    unsigned int nLocal3 = StatsGetCurrentStat(pArg2, 6, 0);
    int nLocal4 = pArg3->an134[3];
    unsigned int nLocal5;
    if (nLocal3 < nLocal2 && nLocal4 & 2)
    {
        nLocal5 = nLocal3 + (nLocal2 * pArg3->an134[1] >> 8);
        if (nLocal5 > nLocal2)
            nLocal5 = nLocal2;
        STATLIST_SetUnitStat(pArg2, 6, nLocal5, 0);
        D2GAME_UpdateAttribute(pArg2, 6, nLocal5, pArg2, 0);
        nLocal1 = 1;
    }
    nLocal2 = sub_0000000140916110(pArg2);
    nLocal3 = StatsGetCurrentStat(pArg2, 8, 0);
    if (nLocal3 < nLocal2 && nLocal4 & 1)
    {
        nLocal5 = nLocal3 + (nLocal2 * pArg3->an134[1] >> 8);
        if (nLocal5 > nLocal2)
            nLocal5 = nLocal2;
        STATLIST_SetUnitStat(pArg2, 8, nLocal5, 0);
        D2GAME_UpdateAttribute(pArg2, 8, nLocal5, pArg2, 0);
        nLocal1 = 1;
    }
    nLocal2 = STATLIST_GetMaxStaminaFromUnit(pArg2);
    nLocal3 = StatsGetCurrentStat(pArg2, 10, 0);
    if (nLocal3 < nLocal2)
    {
        nLocal5 = nLocal3 + (nLocal2 * pArg3->an134[1] >> 8);
        if (nLocal5 > nLocal2)
            nLocal5 = nLocal2;
        STATLIST_SetUnitStat(pArg2, 10, nLocal5, 0);
        D2GAME_UpdateAttribute(pArg2, 10, nLocal5, pArg2, 0);
        nLocal1 = 1;
    }
    if (sub_0000000140DF90D0(pArg2))
        nLocal1 = 1;
    sub_0000000140D77FF0(pArg1, pArg2, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140E8AA10, (D2SearchStrc*)(&nLocal1), false);
    return nLocal1;
}
