// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_14057F5D0;
struct Object_14061AB90;
struct Object_1409E8AC0;
struct ROOM;
struct Room;
struct UNIT;
struct Object_14071AEA0;
struct Object_14071AEA0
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
struct D2SkillsTxt
{
    char _unk0x00[0x140];
    unsigned short a140[1];
};

int sub_000000014036B240();   // 0x000000014036B240
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061AB90(Object_14061AB90*, unsigned int);   // 0x000000014061AB90
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, int*, int*);   // 0x0000000140ADBB40
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014071AEA0
void* sub_000000014071AEA0(void* pArg1)
{
    Object_14071AEA0 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    void* pLocal3 = sub_00000001409F41F0((UNIT*)pArg1);
    void* pLocal1 = 0;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    if (pLocal3 && sub_0000000140A65920((D2DynamicPathStrc*)pLocal3))
    {
        void* pLocal5 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 22);
        if (!pLocal5)
        {
            return pLocal1;
        }
        int nLocal6 = STATLIST_GetStatValue(nLocal4, (D2StatListStrc*)pLocal5, 350, 0);
        int nLocal7 = STATLIST_GetStatValue(nLocal4, (D2StatListStrc*)pLocal5, 351, 0);
#line 1884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
        D2_ASSERT_TEXT(nLocal6 > 0 && nLocal6 < DataTablesGetNumSkills(nLocal4), "nSkill > 0 && nSkill < DataTablesGetNumSkills(ver)");
        if (nLocal6 <= 0 || nLocal6 >= DataTablesGetNumSkills(nLocal4))
        {
            return pLocal1;
        }
#line 1889 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
        D2_ASSERT_TEXT(nLocal7 > 0, "nLevel > 0");
        if (nLocal7 < 0)
        {
            nLocal7 = 1;
        }
        D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal6);
        if (!pLocal8)
        {
            return pLocal1;
        }
        int nLocal9 = (short)pLocal8->a140[0];
#line 1900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp"
        D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 < DataTablesGetNumMissileStats(nLocal4), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
        if (nLocal9 < 0 || nLocal9 >= DataTablesGetNumMissileStats(nLocal4))
        {
            return pLocal1;
        }
        int nLocal10 = STATLIST_GetStatValue(nLocal4, (D2StatListStrc*)pLocal5, 202, 0);
        if (!nLocal10)
        {
            nLocal10 = sub_000000014036B240();
            StatListSetStat(nLocal4, pLocal5, 202, nLocal10, 0);
        }
        void* pLocal11 = UnitGetRoom((UNIT*)pArg1);
        int nLocal12 = UnitGetGameX((UNIT*)pArg1);
        int nLocal13 = UnitGetGameY((UNIT*)pArg1);
        unsigned char nLocal14 = (unsigned char)sub_0000000140ADBB00(sub_00000001409E8AC0((Object_1409E8AC0*)pLocal3));
        unsigned char aLocal15[] = { 10, 8, 22, 20, 18, 16, 14, 12 };
        nLocal14 = aLocal15[(unsigned int)nLocal14];
        int nLocal16;
        int nLocal17;
        sub_0000000140ADBB40(nLocal14, &nLocal16, &nLocal17);
        nLocal12 += nLocal16;
        nLocal13 += nLocal17;
        pLocal11 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal11, nLocal12, nLocal13);
        if (!DungeonTestRoomTown((Room*)pLocal11))
        {
            memset(&tLocal2, 0, 152);
            tLocal2.n00 = 37;
            tLocal2.p08 = pArg1;
            tLocal2.n24 = nLocal12;
            tLocal2.n28 = nLocal13;
            tLocal2.n2C = nLocal12 + nLocal16 * 2;
            tLocal2.n30 = nLocal13 + nLocal17 * 2;
            tLocal2.n38 = 3;
            tLocal2.n3C = nLocal6;
            tLocal2.n40 = nLocal7;
            tLocal2.n68 = nLocal10;
            tLocal2.n20 = nLocal9;
            pLocal1 = sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
            sub_0000000140601530(0x726, (UNIT*)pArg1, 0, 0, 0);
        }
    }
    return pLocal1;
}
