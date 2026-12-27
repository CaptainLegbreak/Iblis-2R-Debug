// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct UNIT;
struct Object_140915220;
struct Object_140915950;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x4];
    int an88[1];                            // 0x88
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void StatListAddStat(unsigned char, Object_140915220*, int, int, unsigned short);   // 0x0000000140915220
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140E4DA00(unsigned char, void*, int, void*);   // 0x0000000140E4DA00

// 0x0000000140E4DA40
int sub_0000000140E4DA40(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = 3;
    int nLocal3 = sub_0000000140AE7590(pArg1->n106, pArg2, pLocal1->dwAuraLenCalc, nArg3, nArg4);
    int nLocal4 = pArg1->n170 + nLocal3;
    D2StatListStrc* pLocal5 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nArg5);
    if (!pLocal5)
    {
        int nLocal6 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 181);
        int nLocal7 = UnitGetType((UNIT*)pArg2);
        pLocal5 = (D2StatListStrc*)sub_0000000140914660(2, nLocal4, nLocal7, nLocal6);
        if (!pLocal5)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)pLocal5, nArg5);
        sub_0000000140915950((Object_140915950*)pLocal5, (void*)sub_0000000140E4DA00);
        sub_0000000140911120(pArg2, pLocal5, 1);
        StatListSetStat(pArg1->n106, pLocal5, 350, nArg3, 0);
        StatListSetStat(pArg1->n106, pLocal5, 351, nArg4, 0);
    }
    sub_00000001409164B0(pLocal5, nLocal4);
    EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal4, 0, 0, 0);
    int nLocal8 = STATLIST_GetStatValue(pArg1->n106, pLocal5, nArg6, 0);
    int nLocal9 = nLocal8 + 1;
    if (nLocal9 > nLocal2)
        nLocal9 = nLocal2;
    if (nLocal8 != nLocal9)
    {
        StatListSetStat(pArg1->n106, pLocal5, nArg6, nLocal9, 0);
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        D2_ASSERT_TEXT(pLocal1->an74[1] >= -1 && pLocal1->an74[1] <= DataTablesGetNumStats(pArg1->n106), "ptSkill->wAuraStat[1] >= -1 && ptSkill->wAuraStat[1] <= DataTablesGetNumStats(ptGame->gameVersion)");
        if (pLocal1->an74[1] >= 0 && pLocal1->an74[1] < DataTablesGetNumStats(pArg1->n106))
        {
            int nLocal10 = pLocal1->an74[1];
            int nLocal11 = sub_0000000140AE7590(pArg1->n106, pArg2, pLocal1->an88[1], nArg3, nArg4);
            StatListAddStat(pArg1->n106, (Object_140915220*)pLocal5, nLocal10, nLocal11, 0);
        }
        SKILLS_GetPassiveState(pArg2, nArg5, 1);
        sub_00000001409D1D40(pArg2, nArg5, 1);
    }
    return 1;
}
