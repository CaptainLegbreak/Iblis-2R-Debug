// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct D2SkillsTxt;
struct Object_14057F5D0;
struct Object_14061AB90;
struct ROOM;
struct UNIT;
struct Object_14072F020;
struct Object_14072F020_1;
struct Object_14072F020_2;
struct Object_14072F020_3;
struct Object_14072F020
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14072F020_1
{
    char _unk0x00[0x140];
    unsigned short a140[1];
};
struct Object_14072F020_2
{
    char _unk0x00[0x4];
    unsigned char a04[1];
};
struct Object_14072F020_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x5C];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F89E0(UNIT*);   // 0x00000001409F89E0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014072F020
int sub_000000014072F020(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14072F020_1* pLocal2 = (Object_14072F020_1*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = UnitGetEnemy(pArg1);
    if (!pLocal3)
    {
        return 0;
    }
    if (!sub_00000001409F89E0((UNIT*)pLocal3))
    {
        return 0;
    }
    UNITS_SetUnitFlag40((UNIT*)pArg1, 1);
    Object_14072F020 tLocal4;
    tLocal4.n00 = UnitGetGameX((UNIT*)pLocal3);
    tLocal4.n04 = UnitGetGameY((UNIT*)pLocal3);
    void* pLocal5 = UnitGetRoom((UNIT*)pLocal3);
    if (!pLocal5)
    {
        return 0;
    }
    pLocal5 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal5, tLocal4.n00, tLocal4.n04);
    if (!pLocal5)
    {
        return 0;
    }
    pLocal5 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal5, (D2CoordStrc*)(&tLocal4), 2, 0x1000, 1);
    if (!pLocal5)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pLocal3) != 1)
    {
        return 0;
    }
    int nLocal6 = (short)pLocal2->a140[0];
    Object_14072F020_2* pLocal7 = (Object_14072F020_2*)sub_00000001403A83B0(nLocal1, UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 272));
    if (!pLocal7)
    {
        return 0;
    }
    if (pLocal7->a04[1] & ((int*)gdwBitMasks)[3])
    {
        nLocal6 = (short)pLocal2->a140[2];
    }
    else
    {
        if (pLocal7->a04[1] & ((int*)gdwBitMasks)[2])
        {
            nLocal6 = (short)pLocal2->a140[1];
        }
    }
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
    D2_ASSERT_TEXT(nLocal6 >= 0 && nLocal6 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal6 < 0 || nLocal6 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    Object_14072F020_3 tLocal8;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal8));
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 0x2001;
    tLocal8.p08 = pArg1;
    tLocal8.n3C = nArg2;
    tLocal8.n40 = nArg3;
    tLocal8.n20 = nLocal6;
    tLocal8.n24 = tLocal4.n00;
    tLocal8.n28 = tLocal4.n04;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
    tLocal8.n20 = 115;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
    return 1;
}
