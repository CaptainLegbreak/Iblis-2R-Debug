// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;
struct Object_140C9ED20;
struct Object_140E2FD70;
struct Object_140E2FD70
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct D2SkillsTxt
{
    char _unk0x00[0xA2];
    short nA2;                              // 0xA2
    char _unk0xA4[0xBE];
    short wPrgOverlay;                  // 0x162
    char _unk0x164[0x2C];
    int a190[1];                        // 0x190
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914810(D2StatListStrc*);   // 0x0000000140914810
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void UNITS_SetOverlay(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140E2FD70
int sub_0000000140E2FD70(Object_140C9ED20* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, Object_140E2FD70* pArg5, int nArg6, int nArg7)
{
    if (!pArg3 || !pArg4)
        return 0;
    if (UnitGetType(pArg3) && UnitGetType(pArg3) != 1)
        return 0;
    if (UnitGetType(pArg4) && UnitGetType(pArg4) != 1)
        return 0;
    if (UnitIsDead(pArg4))
        return 0;
    if (!pArg5)
        return 0;
    Object_140E2FD70* pLocal1 = pArg5;
    if (pLocal1->n18 <= 0)
        return 0;
    int nLocal2 = nArg6;
    int nLevel = nArg7;
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nLocal2);
    if (!pLocal3)
        return 0;
#line 2805 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    if (pLocal3->nA2 < 0 || pLocal3->nA2 >= DataTablesGetNumStates(pArg1->n106))
        return 0;
    if (!StatsGetState_1409D1C80(pArg3, pLocal3->nA2))
        return 0;
    D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg3, pLocal3->nA2);
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_0000000140914850((D2StatListStrc*)pLocal4);
    int nLocal6 = sub_0000000140914810((D2StatListStrc*)pLocal4);
    UNIT* pLocal7 = (UNIT*)SUNIT_GetServerUnit(pArg1, nLocal6, nLocal5);
    int nLocal8 = sub_0000000140AE7590(pArg1->n106, pLocal7, pLocal3->a190[0], nLocal2, nLevel);
    int nLocal9 = (int)sub_000000014040F460(pLocal1->n18, nLocal8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillNec.cpp", 0xB0B);
    int nLocal10 = StatsGetCurrentStat(pArg4, 6, 0);
    int nLocal11 = StatsGetCurrentMaxHP(pArg4);
    if (nLocal10 <= 0 || nLocal11 <= 0)
        return 0;
    nLocal10 += nLocal9;
    nLocal10 = (nLocal10 < 1 ? 1 : nLocal10) < nLocal11 ? nLocal10 < 1 ? 1 : nLocal10 : nLocal11;
    STATLIST_SetUnitStat(pArg4, 6, nLocal10, 0);
    if (pLocal3->wPrgOverlay > 0 && pLocal3->wPrgOverlay < DataTablesGetNumOverlays(pArg1->n106))
        UNITS_SetOverlay(pArg4, pLocal3->wPrgOverlay, 0);
    return 1;
}
