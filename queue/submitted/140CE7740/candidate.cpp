// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientStrc;
struct D2GameStrc;
struct Object_140D1D560_2;
struct Object_140D42B80_2;
struct UNIT;
struct Object_140CE7740;
struct Object_140CE7740_1;
struct Object_140CE7740_2;
struct Object_140CE7740
{
    void* _unk0x00[2];
};
struct Object_140CE7740_1
{
    char _unk0x00[0x5668];
    int n5668;                          // 0x5668
    char _unk0x566C[0x153EC];
    unsigned char n1AA58;               // 0x1AA58
};
struct Object_140CE7740_2
{
    void* _unk0x00[2];
};
struct D2ClientStrc
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BEF0B0(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
void sub_0000000140BF32A0(UNIT*);   // 0x0000000140BF32A0
int ClientTestFlag(D2ClientStrc*, unsigned short);   // 0x0000000140C83360
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void sub_0000000140CCB7C0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CCB7C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D00350(void*, void*, void*);   // 0x0000000140D00350
void* sub_0000000140D047E0(void*, void*, void*);   // 0x0000000140D047E0
int sub_0000000140D1D560(Object_140D1D560_2*);   // 0x0000000140D1D560
int sub_0000000140D42B80(Object_140D42B80_2*);   // 0x0000000140D42B80
void sub_0000000140E09300(D2GameStrc*, UNIT*);   // 0x0000000140E09300
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E94520(UNIT*);   // 0x0000000140E94520
int sub_0000000140E94630(UNIT*, void*);   // 0x0000000140E94630
void sub_0000000140E94870(D2GameStrc*, D2ClientStrc*, UNIT*);   // 0x0000000140E94870
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CE7740
int Handle_CCMD_RESTART(Object_140CE7740_1* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 6714 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((long long)nArg4 == 1, "len == sizeof(CCmd)");
    if (UnitGetMode((UNIT const*)pArg2) != 17)
    {
        Object_140CE7740 tLocal1;
        return sub_0000000140D42B80((Object_140D42B80_2*)sub_0000000140D047E0(&tLocal1, &pArg1, &pArg2));
    }
    if (pArg1->n5668 & 0x800)
    {
        Object_140CE7740_2 tLocal2;
        return sub_0000000140D1D560((Object_140D1D560_2*)sub_0000000140D00350(&tLocal2, &pArg1, &pArg2));
    }
#line 6722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(!ClientTestFlag((D2ClientStrc*)UnitGetClient((UNIT*)pArg2), 4), "!(ClientTestFlag(UnitGetClient(player), SAVE_FLAG_HARDCORE))");
    int nLocal3 = 0;
    sub_0000000140BF32A0((UNIT*)pArg2);
    int nLocal4 = StatsGetCurrentMaxHP((UNIT*)pArg2);
    int nLocal5 = sub_0000000140916110((UNIT*)pArg2);
    int nLocal6 = STATLIST_GetMaxStaminaFromUnit((UNIT*)pArg2);
    STATLIST_SetUnitStat((UNIT*)pArg2, 6, nLocal4, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 8, nLocal5, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 10, nLocal6, 0);
    D2GAME_UpdateAttribute((UNIT*)pArg2, 6, nLocal4, (UNIT*)pArg2, 0);
    D2GAME_UpdateAttribute((UNIT*)pArg2, 8, nLocal5, (UNIT*)pArg2, 0);
    D2GAME_UpdateAttribute((UNIT*)pArg2, 10, nLocal6, (UNIT*)pArg2, 0);
    sub_0000000140E09300((D2GameStrc*)pArg1, (UNIT*)pArg2);
    D2ClientStrc* pLocal7 = (D2ClientStrc*)UnitGetClient((UNIT*)pArg2);
    if (pLocal7 && pLocal7->n84)
    {
        sub_0000000140E94520((UNIT*)pArg2);
    }
    sub_0000000140E94630((UNIT*)pArg2, &pArg1->n1AA58);
    sub_0000000140E94870((D2GameStrc*)pArg1, (D2ClientStrc*)pLocal7, (UNIT*)pArg2);
    sub_00000001409F4720((UNIT*)pArg2, 1);
    SKILLS_GetPassiveState(pArg2, 54, 1);
    SKILLS_GetPassiveState(pArg2, 54, 0);
    sub_0000000140CCB7C0((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, nLocal3);
    PLRMODE_ChangeModeToCoords(pArg1, pArg2, 0, 1, 0, 0, 1, 0);
    void* pLocal8 = UNITS_GetLeftSkill(pArg2);
    if (pLocal8)
    {
        int nLocal9 = SkillsGetItemId(pLocal8);
        unsigned int nLocal10 = sub_00000001409D54B0(pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1A6C);
        void* pLocal11 = pArg2;
        sub_0000000140BEF0B0((UNIT*)pLocal11, 1, nLocal10, nLocal9);
    }
    void* pLocal12 = UNITS_GetRightSkill(pArg2);
    if (pLocal12)
    {
        int nLocal13 = SkillsGetItemId(pLocal12);
        unsigned int nLocal14 = sub_00000001409D54B0(pLocal12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1A6E);
        void* pLocal15 = pArg2;
        sub_0000000140BEF0B0((UNIT*)pLocal15, 0, nLocal14, nLocal13);
    }
    return 0;
}
