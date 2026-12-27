// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140C9ED20;
struct UNIT;

void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914810(D2StatListStrc*);   // 0x0000000140914810
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140916610(void*);   // 0x0000000140916610
int sub_00000001409166D0(void*);   // 0x00000001409166D0
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E78560(void*, int, int, void*, int);   // 0x0000000140E78560
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E7FC10(void*, void*);   // 0x0000000140E7FC10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3B7E0
int sub_0000000140E3B7E0(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    SKILLS_GetPassiveState(pArg2, nArg3, 0);
    sub_0000000140C9E540(pArg2, 0, 1);
    sub_0000000140E7FC10(SUNIT_GetGameFromUnit(pArg2), pArg2);
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 109);
    if (pLocal1)
    {
        int nLocal2 = STATLIST_GetStatValue(nArg1, pLocal1, 176, 0);
        int nLocal3 = STATLIST_GetStatValue(nArg1, pLocal1, 177, 0);
        int nLocal4 = StatsGetCurrentMaxHP(pArg2) >> 8;
        int nLocal5 = StatsGetCurrentStat(pArg2, 6, 0) >> 8;
        int nLocal6 = 1;
        if (nLocal4 != 0)
            nLocal6 = (int)sub_000000014040F460(nLocal3, nLocal5, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkilPal.cpp", 0x5AF);
        nLocal6 <<= 8;
        STATLIST_SetUnitStat(pArg2, 12, nLocal2, 0);
        STATLIST_SetUnitStat(pArg2, 6, nLocal6, 0);
        STATLIST_SetUnitStat(pArg2, 7, nLocal3, 0);
        sub_00000001409160B0(pArg2, pLocal1);
        sub_00000001409147C0(nArg1, pLocal1);
        void* pLocal7 = sub_0000000140912C50(pArg2, 8);
        while (pLocal7)
        {
            sub_00000001409160B0(pArg2, pLocal7);
            sub_00000001409147C0(nArg1, pLocal7);
            pLocal7 = sub_0000000140912C50(pArg2, 8);
        }
    }
    int nLocal8 = sub_0000000140916610(pArg4);
    int nLocal9 = sub_00000001409166D0(pArg4);
    if (nLocal8 > 0 && nLocal8 < DataTablesGetNumSkills(nArg1) && nLocal9 > 0)
    {
        int nLocal10 = nLocal9 >> 1;
        int nLocal11 = nLocal9 & 1;
        if (!UnitIsDead(pArg2) || nLocal11 != 0)
        {
            int nLocal12 = sub_0000000140914850(pArg4);
            int nLocal13 = sub_0000000140914810((D2StatListStrc*)pArg4);
            D2GameStrc* pLocal14 = SUNIT_GetGameFromUnit(pArg2);
            UNIT* pLocal15 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pLocal14, nLocal13, nLocal12);
            if (pLocal15 && !UnitGetType(pLocal15))
                return sub_0000000140E78560(pLocal15, nLocal8, nLocal10, pArg2, 0);
        }
    }
}
