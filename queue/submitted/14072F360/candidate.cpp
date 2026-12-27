// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct D2SkillStrc;
struct ROOM;
struct UNIT;
struct Object_14072F360;
struct Object_14072F360
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
};
struct UNIT
{
    char _unk0x00[0xB9];
    unsigned char nB9;                  // 0xB9
    char _unk0xBA[0x1A];
    unsigned short nD4;                 // 0xD4
    unsigned short nD6;                 // 0xD6
};

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
UNIT* UnitGetEnemy(void*);   // 0x000000014039EF70
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void sub_0000000140707A60(UNIT*);   // 0x0000000140707A60
int SKILLS_AdjustTargetPosition(void*, int, int, void*, void*);   // 0x00000001407305F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140730AF0(UNIT*, int, int, int);   // 0x0000000140730AF0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// one object in the frame
struct Group_14072F360_7
{
    int nLocal7;
    int nLocal8;
};

// 0x000000014072F360
int sub_000000014072F360(UNIT* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    if ((void*)pArg1 == sub_000000014039CEC0(sub_0000000140367E00()) && sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 469) == nArg2)
    {
        int nLocal2 = SKILLS_GetFlags((D2SkillStrc*)pLocal1);
        if (nLocal2 & 1)
        {
            return 0;
        }
    }
    int nLocal3 = UnitGetType((UNIT*)pArg1) == 1;
    Object_14072F360* pLocal4 = (Object_14072F360*)pLocal1;
    pLocal4->n34 = 0;
    int nLocal6;
    int nLocal5;
    if (nLocal3)
    {
        if (pArg1->nB9)
        {
            pLocal4->n18 = pArg1->nD4;
            pLocal4->n1C = pArg1->nD6;
        }
        else
        {
            pLocal4->n18 = UnitGetGameX((UNIT*)pArg1);
            pLocal4->n1C = UnitGetGameY((UNIT*)pArg1);
        }
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp"
        D2_ASSERT_TEXT(!UnitGetEnemy(pArg1), "UnitGetEnemy(hUnit) == nullptr");
        if (!sub_0000000140704960((UNIT*)pArg1, &nLocal5, &nLocal6))
        {
            return 0;
        }
        Group_14072F360_7 tGroup7;
        tGroup7.nLocal7 = nLocal5;
        tGroup7.nLocal8 = nLocal6;
        int nLocal9 = GetCachedSizeX((UNIT*)pArg1);
        void* pLocal10 = UnitGetRoom((UNIT*)pArg1);
        void* pLocal11 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal10, (D2CoordStrc*)(&tGroup7.nLocal7), nLocal9, 0x3C01, 0);
        if (!pLocal11)
        {
            return 0;
        }
        nLocal5 = tGroup7.nLocal7;
        nLocal6 = tGroup7.nLocal8;
    }
    else
    {
        if (!sub_0000000140704960((UNIT*)pArg1, &nLocal5, &nLocal6))
        {
            return 0;
        }
        if (!sub_0000000140730AF0((UNIT*)pArg1, nArg2, nLocal5, nLocal6))
        {
            return 0;
        }
        if (!SKILLS_AdjustTargetPosition(pArg1, nArg2, nArg3, &nLocal5, &nLocal6))
        {
            return 0;
        }
    }
    int nLocal12 = nLocal6;
    int nLocal13 = nLocal5;
    void* pLocal14 = UnitGetRoom((UNIT*)pArg1);
    void* pLocal15 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal14, nLocal13, nLocal12);
    int nLocal16 = sub_00000001409E9F90((UNIT*)pArg1);
    int nLocal17 = nLocal6;
    int nLocal18 = nLocal5;
    sub_0000000140A364D0(pLocal15, nLocal18, nLocal17, nLocal16, 128);
    pLocal4->n24 = nLocal5;
    pLocal4->n28 = nLocal6;
    if (nLocal3)
    {
        void* pLocal19 = UnitGetEnemy(pArg1);
        if (pLocal19)
        {
            pLocal4->n2C = UnitGetType((UNIT*)pLocal19);
            pLocal4->n30 = UnitGetIdEx((UNIT*)pLocal19, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsBar.cpp", 544);
        }
    }
    sub_00000001409D5F20((D2SkillStrc*)pLocal1, 0x1080);
    sub_0000000140707A60((UNIT*)pArg1);
    return 1;
}
