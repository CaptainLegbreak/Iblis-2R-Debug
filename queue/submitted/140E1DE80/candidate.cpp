// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct MissileParams;
struct Object_14057F5D0;
struct ROOM;
struct Room;
struct UNIT;
struct Object_14057F5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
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

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A65920(void*);   // 0x0000000140A65920
UNIT* sub_0000000140DDB8E0(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0

// 0x0000000140E1DE80
void sub_0000000140E1DE80(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    if (!pLocal1)
        return;
    if (!sub_0000000140A65920(pLocal1))
        return;
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 13);
    if (!pLocal2)
        return;
    int nLocal3 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal2, 350, 0);
    int nLocal4 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal2, 351, 0);
    int nLocal5 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pLocal2, 202, 0);
#line 803 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal3 > 0 && nLocal3 < DataTablesGetNumSkills(pArg1->nDataSet), "nSkill > 0 && nSkill < DataTablesGetNumSkills(ptGame->gameVersion)");
    if (nLocal3 <= 0 || nLocal3 >= DataTablesGetNumSkills(pArg1->nDataSet))
        return;
#line 808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal4 > 0, "nLevel > 0");
    if (nLocal4 < 0)
        nLocal4 = 1;
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nLocal3);
    if (!pLocal6)
        return;
    int nLocal7 = pLocal6->an68[0];
#line 819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillSor.cpp"
    D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 < DataTablesGetNumMissileStats(pArg1->nDataSet), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
    if (nLocal7 < 0 || nLocal7 >= DataTablesGetNumMissileStats(pArg1->nDataSet))
        return;
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    if (DungeonTestRoomTown((Room*)pLocal8))
        return;
    int nLocal9 = UnitGetGameX(pArg2);
    int nLocal10 = UnitGetGameY(pArg2);
    Object_14057F5D0 tLocal11;
    sub_000000014057F5D0(&tLocal11);
    memset(&tLocal11, 0, 152);
    tLocal11.n00 = 33;
    tLocal11.p08 = pArg2;
    tLocal11.n24 = nLocal9;
    tLocal11.n28 = nLocal10;
    tLocal11.n3C = nLocal3;
    tLocal11.n40 = nLocal4;
    tLocal11.n68 = nLocal5;
    tLocal11.n20 = nLocal7;
    sub_0000000140DDB8E0(pArg1, (MissileParams*)(&tLocal11));
}
