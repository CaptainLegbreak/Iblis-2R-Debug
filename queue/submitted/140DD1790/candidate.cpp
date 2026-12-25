// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2PlayerDataStrc;
struct Object_140C83770;
struct Object_140C83A00;
struct Object_140C83B00;
struct Object_140C9ED20;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xC4];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    char _unk0xD4[0x8];
    int nDC;                                // 0xDC
    int nE0;                                // 0xE0
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
int sub_0000000140924B70(unsigned char, int, int);   // 0x0000000140924B70
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409FF0E0(void*);   // 0x00000001409FF0E0
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
void sub_0000000140BC3370(UNIT*, int, int);   // 0x0000000140BC3370
void sub_0000000140BEF0B0(void*, int, unsigned int, int);   // 0x0000000140BEF0B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C7CDC0(D2ClientStrc*);   // 0x0000000140C7CDC0
bool sub_0000000140C83770(Object_140C83770*);   // 0x0000000140C83770
void sub_0000000140C83A00(Object_140C83A00*, int, unsigned int, int, int);   // 0x0000000140C83A00
void sub_0000000140C83B00(Object_140C83B00*, int, int*, int*, int*);   // 0x0000000140C83B00
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000140DD15C0(Object_140C9ED20*, UNIT*, int);   // 0x0000000140DD15C0

// 0x0000000140DD1790
void sub_0000000140DD1790(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    D2PlayerDataStrc* pLocal2 = UnitGetPlayerInfo(pArg2);
    int nLocal3 = StatsGetCurrentStat(pArg2, 14, 0);
    if (nLocal3 < 0 || nLocal3 > sub_0000000140A000F0(pArg2))
        sub_0000000140BC3370(pArg2, 14, 0);
    nLocal3 = StatsGetCurrentStat(pArg2, 15, 0);
    if (nLocal3 < 0 || nLocal3 > sub_00000001409FF0E0(pArg2))
        sub_0000000140BC3370(pArg2, 15, 0);
    int nLocal4 = STATLIST_GetMaxStaminaFromUnit(pArg2);
    STATLIST_SetUnitStat(pArg2, 10, nLocal4, 0);
    for (int nLocal5 = 0; nLocal5 < 16; ++nLocal5)
    {
        int nLocal6;
        int nLocal7;
        int nLocal8;
        sub_0000000140C83B00((Object_140C83B00*)pLocal1, nLocal5, &nLocal6, &nLocal7, &nLocal8);
        if (nLocal8 != 0)
        {
            nLocal8 = sub_0000000140DD15C0(pArg1, pArg2, nLocal8);
            sub_0000000140C83A00((Object_140C83A00*)pLocal1, nLocal5, nLocal6, nLocal7, nLocal8);
        }
    }
    if (pLocal2->nD0 != 0)
        pLocal2->nD0 = sub_0000000140DD15C0(pArg1, pArg2, pLocal2->nD0);
    if (pLocal2->nCC != 0)
        pLocal2->nCC = sub_0000000140DD15C0(pArg1, pArg2, pLocal2->nCC);
    if (pLocal2->nE0 != 0)
        pLocal2->nE0 = sub_0000000140DD15C0(pArg1, pArg2, pLocal2->nE0);
    if (pLocal2->nDC != 0)
        pLocal2->nDC = sub_0000000140DD15C0(pArg1, pArg2, pLocal2->nDC);
    if (pLocal2->nC8 != 0)
        sub_0000000140BEF0B0(pArg2, 1, pLocal2->nC8, pLocal2->nD0);
    if (pLocal2->nC4 != 0)
        sub_0000000140BEF0B0(pArg2, 0, pLocal2->nC4, pLocal2->nCC);
    if (nArg3 == 0)
    {
        STATLIST_SetUnitStat(pArg2, 6, StatsGetCurrentMaxHP(pArg2), 0);
        STATLIST_SetUnitStat(pArg2, 8, sub_0000000140916110(pArg2), 0);
    }
    else
    {
        int nLocal9 = StatsGetCurrentMaxHP(pArg2);
        STATLIST_SetUnitStat(pArg2, 6, *(int*)sub_0000000140618580(&nArg3, &nLocal9), 0);
        int nLocal10 = sub_0000000140916110(pArg2);
        STATLIST_SetUnitStat(pArg2, 8, *(int*)sub_0000000140618580(&nArg4, &nLocal10), 0);
    }
    STATLIST_SetUnitStat(pArg2, 68, 100, 0);
    STATLIST_SetUnitStat(pArg2, 67, 100, 0);
    STATLIST_SetUnitStat(pArg2, 69, 100, 0);
    int nLocal11 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    int nLocal12 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x1202);
    unsigned char nLocal13 = pArg1->n106;
    int nLocal14 = sub_0000000140924B70(nLocal13, nLocal12, nLocal11);
    STATLIST_SetUnitStat(pArg2, 30, nLocal14, 0);
    if (sub_0000000140C83770((Object_140C83770*)pLocal1))
        sub_0000000140C7CDC0(pLocal1);
}
