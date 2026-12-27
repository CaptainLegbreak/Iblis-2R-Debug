// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct Game;
struct Object_1401B5340;
struct Object_140DDDF10;
struct UNIT;
struct Unit;
struct Object_140DDDF10
{
    void* _unk0x00[6];
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x37];
    short nA0;                              // 0xA0
    char _unk0xA2[0xEE];
    int an190[1];                           // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
bool sub_00000001409DD0B0(void*, void*, int, int, int, int, void*, void*);   // 0x00000001409DD0B0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void* sub_0000000140BF10E0(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
void sub_0000000140BF13E0(unsigned char, void*, int, void*);   // 0x0000000140BF13E0
int sub_0000000140BF76F0(D2GameStrc*, UNIT*, int);   // 0x0000000140BF76F0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140DE9DA0(void*, void*);   // 0x0000000140DE9DA0
int sub_0000000140DEA920(unsigned char, void*, int, int, void*);   // 0x0000000140DEA920
void* sub_0000000140DEAE40(void*, void*);   // 0x0000000140DEAE40

// 0x0000000140DDDF10
int sub_0000000140DDDF10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_0000000140DEA920(pArg1->nDataSet, pArg2, nArg3, nArg4, &pLocal1->n68);
#line 43 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumMissileStats(pArg1->nDataSet), "eMissile >= 0 && eMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
    UNITS_SetUnitFlag40(pArg2, 1);
    if (!sub_0000000140BF76F0(pArg1, pArg2, nLocal2))
        return 0;
    int nLocal3 = GetUnitCastId(pArg2);
    D2GameStrc* pLocal4 = pArg1;
    UNIT* pLocal5 = (UNIT*)sub_0000000140BF10E0(pLocal4, pArg2, nArg3, nArg4, nLocal3, nLocal2, 0, 0);
    if (!pLocal5)
        return 0;
    int nLocal6 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pArg2, pLocal1->an190[2], nArg3, nArg4);
    int nLocal7 = MISSILE_GetFramesLeft(pLocal5) + pArg1->dwGameFrame;
    Object_140DDDF10 tLocal8;
    Object_140DDDF10* pLocal9 = &tLocal8;
    void* pLocal10;
    void* pLocal11 = sub_0000000140DE9DA0(pLocal9, *(void**)sub_0000000140DEAE40(&pLocal10, &pArg1));
    int nLocal12 = pArg1->dwGameFrame;
    int nLocal13 = pLocal1->nA0;
    bool bLocal14 = sub_00000001409DD0B0(pArg2, pLocal5, nLocal6, nLocal13, nLocal12, nLocal7, (void*)sub_0000000140BF13E0, pLocal11);
    if (bLocal14)
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 12, nLocal7, 0, 0, 0);
    return 1;
}
