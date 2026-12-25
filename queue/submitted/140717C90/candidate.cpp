// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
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
    char _unk0x44[0x5C];
};
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    short an140[1];                         // 0x140
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A65920(void*);   // 0x0000000140A65920

// 0x0000000140717C90
void sub_0000000140717C90(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (!pLocal1)
        return;
    if (!sub_0000000140A65920(pLocal1))
        return;
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 13);
    if (!pLocal2)
        return;
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    int nSkill = STATLIST_GetStatValue(ver, pLocal2, 350, 0);
    int nLevel = STATLIST_GetStatValue(ver, pLocal2, 351, 0);
#line 695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nSkill > 0 && nSkill < DataTablesGetNumSkills(ver));
    if (nSkill <= 0 || nSkill >= DataTablesGetNumSkills(ver))
        return;
#line 700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nLevel > 0);
    if (nLevel < 0)
        nLevel = 1;
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(ver, nSkill);
    if (!pLocal3)
        return;
    int nMissile = pLocal3->an140[0];
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ver))
        return;
    ROOM* pLocal4 = UnitGetRoom(pArg1);
    if (DungeonTestRoomTown((Room*)pLocal4))
        return;
    int nLocal5 = UnitGetGameX(pArg1);
    int nLocal6 = UnitGetGameY(pArg1);
    Object_14057F5D0 tLocal7;
    sub_000000014057F5D0(&tLocal7);
    memset(&tLocal7, 0, 152);
    tLocal7.n00 = 33;
    tLocal7.p08 = pArg1;
    tLocal7.n24 = nLocal5;
    tLocal7.n28 = nLocal6;
    tLocal7.n3C = nSkill;
    tLocal7.n40 = nLevel;
    tLocal7.n20 = pLocal3->an140[0];
    if (pLocal3->an140[1] >= 0)
    {
        if (pLocal3->an140[2] >= 0)
        {
            switch (sub_0000000140491090(UNITS_GetSeed(pArg1), 3))
            {
            case 0:
                tLocal7.n20 = pLocal3->an140[1];
                break;
            case 1:
                tLocal7.n20 = pLocal3->an140[2];
            }
        }
        else
        {
            switch (sub_0000000140491090(UNITS_GetSeed(pArg1), 2))
            {
            case 0:
                tLocal7.n20 = pLocal3->an140[1];
            }
        }
    }
    sub_000000014061AB90(&tLocal7, 0);
}
