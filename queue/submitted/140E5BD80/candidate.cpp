// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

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
struct Object_1409E8AC0;
struct ROOM;
struct UNIT;
struct Object_140E5BD80;
struct Object_140E5BD80
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[2];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34;
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[4];
    int n68;                            // 0x68
    int _unk0x6C;
    void* _unk0x70[6];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    unsigned short awSrvMissile[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, int*, int*);   // 0x0000000140ADBB40
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E5BD80
void* sub_0000000140E5BD80(D2GameStrc* pArg1, void* pArg2)
{
    Object_140E5BD80 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    void* pLocal1 = 0;
    void* pLocal3 = sub_00000001409F41F0((UNIT*)pArg2);
    if (pLocal3 && sub_0000000140A65920((D2DynamicPathStrc*)pLocal3))
    {
        void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 22);
        if (!pLocal4)
        {
            return pLocal1;
        }
        int nLocal5 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal4, 350, 0);
        int nLocal6 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal4, 351, 0);
        int nLocal7 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)pLocal4, 202, 0);
#line 2668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal5 > 0 && nLocal5 < DataTablesGetNumSkills(pArg1->gameVersion), "nSkill > 0 && nSkill < DataTablesGetNumSkills(ptGame->gameVersion)");
        if (nLocal5 <= 0 || nLocal5 >= DataTablesGetNumSkills(pArg1->gameVersion))
        {
            return pLocal1;
        }
#line 2673 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal6 > 0, "nLevel > 0");
        if (nLocal6 < 0)
        {
            nLocal6 = 1;
        }
        D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal5);
        if (!pLocal8)
        {
            return pLocal1;
        }
        int nLocal9 = (short)pLocal8->awSrvMissile[0];
#line 2684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 < DataTablesGetNumMissileStats(pArg1->gameVersion), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion)");
        if (nLocal9 < 0 || nLocal9 >= DataTablesGetNumMissileStats(pArg1->gameVersion))
        {
            return pLocal1;
        }
        unsigned char nLocal10 = (unsigned char)sub_0000000140ADBB00(sub_00000001409E8AC0((Object_1409E8AC0*)pLocal3));
        unsigned char aLocal11[] = { 10, 8, 22, 20, 18, 16, 14, 12 };
        nLocal10 = aLocal11[(unsigned int)nLocal10];
        int nLocal12;
        int nLocal13;
        sub_0000000140ADBB40(nLocal10, &nLocal12, &nLocal13);
        int nLocal14 = UnitGetGameX((UNIT*)pArg2);
        int nLocal15 = UnitGetGameY((UNIT*)pArg2);
        nLocal14 += nLocal12;
        nLocal15 += nLocal13;
        void* pLocal16 = UnitGetRoom((UNIT*)pArg2);
        pLocal16 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal16, nLocal14, nLocal15);
        memset(&tLocal2, 0, 152);
        tLocal2.n00 = 33;
        tLocal2.p08 = pArg2;
        tLocal2.n24 = nLocal14;
        tLocal2.n28 = nLocal15;
        tLocal2.n2C = nLocal14 + nLocal12 * 2;
        tLocal2.n30 = nLocal15 + nLocal13 * 2;
        tLocal2.n38 = 3;
        tLocal2.n3C = nLocal5;
        tLocal2.n40 = nLocal6;
        tLocal2.n68 = nLocal7;
        tLocal2.n20 = nLocal9;
        pLocal1 = MISSILES_CreateMissileFromParams((D2GameStrc*)pArg1, (MissileParams*)(&tLocal2));
    }
    return pLocal1;
}
