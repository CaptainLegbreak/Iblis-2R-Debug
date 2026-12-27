// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CurseStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct Game;
struct UNIT;
struct Object_1409E85E0;
struct Object_1409E8A10;
struct Object_1409E9450;
struct Object_1409E9480;
struct Object_140E3FE90;
struct ROOM;
struct Unit;
struct Object_140E3FE90
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct D2CurseStrc
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* p28;                              // 0x28
};
struct D2SkillsTxt
{
    char _unk0x00[0x80];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short nA0;                              // 0xA0
    char _unk0xA2[0x2];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x7];
    unsigned char nAC;                      // 0xAC
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E85E0(Object_1409E85E0*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(Object_1409E9450*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(Object_1409E9480*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int sub_00000001409EAE00();   // 0x00000001409EAE00
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BF07A0(D2CurseStrc*);   // 0x0000000140BF07A0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
void sub_0000000140BF4AA0(D2GameStrc*, UNIT*, int, int, int, int, int, short const*, short const*, int);   // 0x0000000140BF4AA0
int SKILLS_StartBasicAttack(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140BF72E0
int sub_0000000140BF7DC0(UNIT*, int, int);   // 0x0000000140BF7DC0
int sub_0000000140BF7F70(void*);   // 0x0000000140BF7F70
// iblis: differs this caller does not show the class behind the pointer
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
void sub_0000000140DEECE0(UNIT*, unsigned int);   // 0x0000000140DEECE0
void SKILLS_CurseStateCallback_Whirlwind(unsigned char, void*, int, void*);   // 0x0000000140E43310
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470
void sub_0000000140E55600(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55600

// 0x0000000140E3FE90
int sub_0000000140E3FE90(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = (D2SkillStrc*)sub_00000001409D4A80(pArg2, nArg3, 0);
    if (!pLocal2)
    {
        sub_0000000140DEECE0(pArg2, nArg3);
        return 0;
    }
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4;
    int nLocal5;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal5, &nLocal4))
    {
        sub_0000000140DEECE0(pArg2, nArg3);
        return 0;
    }
    if (StatsGetState_1409D1C80(pArg2, 12))
        return 0;
    UNIT* pLocal6 = SUNIT_GetTargetUnit(pArg1, pArg2);
    int nLocal7 = sub_00000001409F6A00(pArg2, pLocal6);
    if (pLocal6 && sub_00000001409FDE50(pArg2, pLocal6, nLocal7, nullptr))
    {
        sub_0000000140DEECE0(pArg2, nArg3);
        return SKILLS_StartBasicAttack(pArg1, pArg2, pLocal6);
    }
    D2DynamicPathStrc* pLocal8 = sub_00000001409F41F0(pArg2);
    if (!pLocal8)
    {
        sub_0000000140DEECE0(pArg2, nArg3);
        return 0;
    }
    int nLocal9 = !UnitGetType(pArg2) ? 1 : 0;
    if (pLocal6 && nLocal9 != 0)
        sub_00000001409E8EF0(pLocal8, nLocal5, nLocal4);
    int nLocal10 = nLocal9 != 0 ? 0x1C09 : 0x3C01;
    int nLocal11 = 0xC01;
    sub_00000001409E9450((Object_1409E9450*)pLocal8, nLocal11);
    sub_00000001409E9480((Object_1409E9480*)pLocal8, nLocal9 != 0 ? sub_00000001409EAE00() : 7);
    if (!PATH_CalculatePath(pLocal8, pArg2, 0, 1))
    {
        sub_0000000140DEECE0(pArg2, nArg3);
        sub_00000001409E9450((Object_1409E9450*)pLocal8, nLocal10);
        return 0;
    }
    sub_00000001409E85E0((Object_1409E85E0*)pLocal8, sub_0000000140BF7F70(pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp", 0x450);
    nLocal11 &= -2049;
    sub_00000001409E9450((Object_1409E9450*)pLocal8, nLocal11);
    Object_140E3FE90* pLocal12;
    int nLocal13 = sub_00000001409E8A10((Object_1409E8A10*)pLocal8, (void**)(&pLocal12));
    if (nLocal13 <= 0)
    {
        sub_0000000140DEECE0(pArg2, nArg3);
        sub_00000001409E9450((Object_1409E9450*)pLocal8, nLocal10);
        return 0;
    }
    nLocal5 = pLocal12[nLocal13 - 1].n00;
    nLocal4 = pLocal12[nLocal13 - 1].n02;
    int nLocal14 = nLocal9 != 0 ? 128 : 256;
    int nLocal15 = sub_00000001409E9F90(pArg2);
    int nLocal16 = nLocal4;
    int nLocal17 = nLocal5;
    ROOM* pLocal18 = UnitGetRoom(pArg2);
    sub_0000000140A364D0(pLocal18, nLocal17, nLocal16, nLocal15, nLocal14);
    SUNIT_EndStun(pArg2, 1);
    SKILLS_GetPassiveState(pArg2, 18, 1);
    SKILLS_SetFlags(pLocal2, 1);
    pLocal3->nParam1 = nLocal5;
    pLocal3->n28 = nLocal4;
    pLocal3->n30 = -1;
    pLocal3->n2C = 0;
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT_TEXT(pLocal1->nA0 >= -1 && pLocal1->nA0 < DataTablesGetNumStates(pArg1->gameVersion), "ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->nA0 < 0 || pLocal1->nA0 >= DataTablesGetNumStates(pArg1->gameVersion))
        return 1;
    sub_0000000140BF7DC0(pArg2, pLocal1->nA0, 0);
    D2CurseStrc tLocal19;
    memset(&tLocal19, 0, 48);
    tLocal19.p00 = pArg2;
    tLocal19.p08 = pArg2;
    tLocal19.n10 = nArg3;
    tLocal19.n14 = nArg4;
    tLocal19.n18 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->dwAuraLenCalc, nArg3, nArg4);
    tLocal19.n1C = -1;
    tLocal19.n24 = pLocal1->nA0;
    tLocal19.p28 = (void*)SKILLS_CurseStateCallback_Whirlwind;
    void* pLocal20 = sub_0000000140BF07A0(&tLocal19);
    if (!pLocal20)
        return 0;
    sub_0000000140E55470(pArg2, pLocal20, pLocal1, nArg3, nArg4);
    sub_0000000140E55600(pArg2, pLocal20, pLocal1, nArg3, nArg4);
    StatListSetStat(pArg1->gameVersion, pLocal20, 350, nArg3, 0);
    StatListSetStat(pArg1->gameVersion, pLocal20, 351, nArg4, 0);
    int nLocal21 = pLocal1->nA0;
    int nLocal22 = GetUnitCastId(pArg2);
    sub_0000000140BF4AA0(pArg1, pArg2, nArg3, nArg4, nLocal22, 1, nLocal21, (short const*)(&pLocal1->nA4), (short const*)(&pLocal1->nAC), 4);
    sub_00000001409D1D40(pArg2, pLocal1->nA0, 1);
    if (nLocal9 != 0)
    {
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 1, 4, 0, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 2, 4, 0, 0);
    }
    return 1;
}
