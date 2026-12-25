// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_1401B5340;
struct Object_140914A40;
struct Object_140915950;
struct UNIT;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x6E];
    short n6E;                              // 0x6E
    char _unk0x70[0x10];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short nA0;                              // 0xA0
    short nA2;                              // 0xA2
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(Object_140914A40*, int);   // 0x0000000140914A40
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int sub_0000000140BEFE10(void*, void*, int, void*);   // 0x0000000140BEFE10
// iblis: differs this caller does not show the class behind the pointer
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140E55470(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470

// 0x0000000140BFB160
int sub_0000000140BFB160(D2GameStrc* pArg1, D2UnitStrc* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
#line 2496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->nA0 >= -1 && pLocal1->nA0 < DataTablesGetNumStates(pArg1->nDataSet), "ptSkill->wAuraState >= -1 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion)");
    if (pLocal1->nA0 > 0 && pLocal1->nA0 < DataTablesGetNumStates(pArg1->nDataSet))
    {
        D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(pArg2, pLocal1->nA0);
        if (!pLocal2)
        {
            int nLocal3 = UnitGetIdEx((UNIT*)pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x9C6);
            int nLocal4 = UnitGetType((UNIT*)pArg2);
            pLocal2 = (D2StatListStrc*)sub_0000000140914660(4, 0, nLocal4, nLocal3);
            if (!pLocal2)
                return 1;
            sub_0000000140914A40((Object_140914A40*)pLocal2, pLocal1->nA0);
            sub_0000000140911120(pArg2, pLocal2, 1);
            sub_0000000140915950((Object_140915950*)pLocal2, (void*)SKILLS_RemoveStateAndRefreshPassives);
        }
        STATES_ToggleState(pArg2, pLocal1->nA0, 1);
        sub_0000000140E55470((UNIT*)pArg2, pLocal2, pLocal1, nArg3, nArg4);
    }
    unsigned char nLocal5 = 0;
    if (!sub_0000000140BEFE10(pArg1, pArg2, nArg4, &nLocal5))
        return 0;
    UNIT* pLocal6 = Validate(pArg1, (UNIT*)pArg2);
    if (nLocal5 && pLocal6)
    {
        if (pLocal1->n6E > 0 && pLocal1->n6E <= DataTablesGetNumOverlays(pArg1->nDataSet))
            sub_00000001409FFC40(pLocal6, pLocal1->n6E, 0);
        if (pLocal1->nA2 >= 0 && pLocal1->nA2 < DataTablesGetNumStates(pArg1->nDataSet))
        {
            int nLocal7 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal1->dwAuraLenCalc, nArg3, nArg4);
            int nLocal8 = pArg1->dwGameFrame + (nLocal7 < 1 ? 1 : nLocal7);
            D2StatListStrc* pLocal9 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal6, pLocal1->nA2);
            if (!pLocal9)
            {
                int nLocal10 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x9EA);
                int nLocal11 = UnitGetType(pLocal6);
                pLocal9 = (D2StatListStrc*)sub_0000000140914660(2, nLocal8, nLocal11, nLocal10);
                if (!pLocal9)
                    return 1;
            }
            EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal6, 12, nLocal8, 0, 0, 0);
            STATES_ToggleState(pLocal6, pLocal1->nA2, 1);
            sub_0000000140914A40((Object_140914A40*)pLocal9, pLocal1->nA2);
            sub_0000000140911120(pLocal6, pLocal9, 1);
            sub_0000000140915950((Object_140915950*)pLocal9, (void*)SKILLS_RemoveStateAndRefreshPassives);
            sub_0000000140E55470(pLocal6, pLocal9, pLocal1, nArg3, nArg4);
        }
    }
    return 1;
}
