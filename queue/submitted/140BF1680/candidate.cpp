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
struct Object_1409D5AE0;
struct Object_1409F65C0;
struct Object_140C03BA0_1;
struct UNIT;
struct Object_140C03BA0_1
{
    void* _unk0x00[2];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];               // 0x24
    char _unk0x25[0x7B];
    short nA0;                              // 0xA0
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitIsInTown(void*);   // 0x0000000140391EC0
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140BF59E0(void*, void*, int, int, int, int, int);   // 0x0000000140BF59E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BFBBD0(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140BFBBD0
void* sub_0000000140C02450(void*, void*, void*);   // 0x0000000140C02450
void sub_0000000140C03BA0(Object_140C03BA0_1*, int, D2SkillsTxt*);   // 0x0000000140C03BA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BF1680
void sub_0000000140BF1680(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140C03BA0_1 tLocal1;
    sub_0000000140C02450(&tLocal1, &pArg1, &pArg2);
    if (nArg3 == -1)
    {
        int nLocal2 = 0;
        D2SkillsTxt* pLocal3 = nullptr;
        Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)UNITS_GetRightSkill(pArg2);
        if (pLocal4)
        {
            int nLocal5 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xE1B);
            int nLocal6 = SkillsGetLevel(pArg2, pLocal4, 1, 0);
            pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
            if (pLocal3 && pLocal3->a24[0] & gdwBitMasks[5] && !UnitIsDead(pArg2))
            {
                int nLocal7 = nArg4;
#line 3619 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
                D2_ASSERT_TEXT(nLocal7 != 0 && nLocal7 != -1, "nSkillCastId && nSkillCastId != 0xFFFFFFFFU");
                int nLocal8 = GetUnitCastId(pArg2);
                sub_00000001409F65C0((Object_1409F65C0*)pArg2, nLocal7);
                UNITS_SetFlag(pArg2, 0x20000000, 1);
                sub_0000000140BF59E0(pArg1, pArg2, nLocal5, nLocal6, 1, 0, 0);
                UNITS_SetFlag(pArg2, 0x20000000, 0);
                sub_0000000140BFBBD0(pArg1, pArg2, nLocal5, nLocal6, nLocal7, 1);
                sub_00000001409F65C0((Object_1409F65C0*)pArg2, nLocal8);
                nLocal2 = 1;
            }
        }
        if (nLocal2 == 0)
            sub_0000000140C03BA0(&tLocal1, -1, (D2SkillsTxt*)pLocal3);
        return;
    }
    if (nArg3 > 0)
    {
        int nLocal9 = nArg3;
        int nLocal10 = nArg4;
        int nLocal11 = nArg5;
        D2SkillsTxt* pLocal12 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal9);
        if (!pLocal12 || pLocal12->nA0 < 0 || pLocal12->nA0 >= DataTablesGetNumStates(pArg1->gameVersion))
        {
            sub_0000000140C03BA0(&tLocal1, nLocal9, (D2SkillsTxt*)pLocal12);
            return;
        }
        if (!StatsGetState_1409D1C80(pArg2, pLocal12->nA0))
        {
            sub_0000000140C03BA0(&tLocal1, nLocal9, (D2SkillsTxt*)pLocal12);
            return;
        }
        D2StatListStrc* pLocal13 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, pLocal12->nA0);
        if (!pLocal13)
        {
            sub_0000000140C03BA0(&tLocal1, nLocal9, (D2SkillsTxt*)pLocal12);
            return;
        }
        nLocal10 = STATLIST_GetStatValue(pArg1->gameVersion, pLocal13, 351, 0);
        void* pLocal14 = sub_00000001409D4A80(pArg2, nLocal9, 0);
        if (!pLocal14 || nLocal9 != STATLIST_GetStatValue(pArg1->gameVersion, pLocal13, 350, 0))
        {
            sub_0000000140C03BA0(&tLocal1, nLocal9, (D2SkillsTxt*)pLocal12);
            return;
        }
        if (!(pLocal12->a24[1] & gdwBitMasks[0]) && UnitIsInTown(pArg2))
        {
            sub_0000000140BFBBD0(pArg1, pArg2, nLocal9, nLocal10, nLocal11, 0);
            return;
        }
#line 3685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(nLocal11 != 0 && nLocal11 != -1, "nSkillCastId && nSkillCastId != 0xFFFFFFFFU");
        int nLocal15 = GetUnitCastId(pArg2);
        sub_00000001409F65C0((Object_1409F65C0*)pArg2, nLocal11);
        UNITS_SetFlag(pArg2, 0x20000000, 1);
        sub_0000000140BF59E0(pArg1, pArg2, nLocal9, nLocal10, 1, 0, 0);
        UNITS_SetFlag(pArg2, 0x20000000, 0);
        sub_0000000140BFBBD0(pArg1, pArg2, nLocal9, nLocal10, nLocal11, 0);
        sub_00000001409F65C0((Object_1409F65C0*)pArg2, nLocal15);
    }
}
