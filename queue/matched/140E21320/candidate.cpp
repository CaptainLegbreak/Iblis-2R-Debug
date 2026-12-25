// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2SkillsTxt;
struct MissileParams;
struct Object_14057F5D0;
struct Record_1400C5F30;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short an68[1];                          // 0x68
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E21320
int sub_0000000140E21320(D2GameStrc* pArg1, int nArg2, void* pArg3, UNIT* pArg4, void* pArg5, int nArg6, int nArg7, int nArg8)
{
#line 1565 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nArg2 == 0, "nEvent == UNITEVENT_HITBYMISSILE");
    if (!pArg3 || !pArg4)
        return 0;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg4);
    if (!pLocal1)
        return 0;
    if (!sub_0000000140C9D9E0(pArg1, pArg3, pLocal1))
        return 0;
    int nLocal2 = nArg6;
    int nLocal3 = nArg7;
    int nLocal4 = nArg8;
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nLocal2);
    if (!pLocal5)
        return 0;
    int nLocal6 = pLocal5->an68[0];
#line 1589 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < DataTablesGetNumMissileStats(pArg1->nDataSet), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return 0;
#line 1594 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal3 > 0, "nLevel > 0");
    if (nLocal3 < 0)
        nLocal3 = 1;
    int nLocal7 = UnitGetClassEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp", 0x640);
    unsigned char nLocal8 = pArg1->nDataSet;
    Record_1400C5F30* pLocal9 = sub_00000001403A81B0(nLocal8, nLocal7);
    if (!(pLocal9->an24[1] & gdwBitMasks[1]))
        return 0;
    Object_14057F5D0 tLocal10;
    sub_000000014057F5D0(&tLocal10);
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 32;
    tLocal10.p08 = pArg3;
    tLocal10.p10 = pArg3;
    tLocal10.n3C = nLocal2;
    tLocal10.n40 = nLocal3;
    tLocal10.n68 = nLocal4;
    tLocal10.n20 = nLocal6;
    tLocal10.n2C = UnitGetGameX(pLocal1);
    tLocal10.n30 = UnitGetGameY(pLocal1);
    sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal10));
    return 1;
}
