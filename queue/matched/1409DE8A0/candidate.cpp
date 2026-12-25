// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_1409D5AE0;
struct Object_1409F4B40;
struct UNIT;
struct Object_1409DE8A0;
struct Object_1409DE8A0
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x00000001409DE8A0
int SKILLS_HasChargesLeft(void* pArg1, void* pArg2)
{
#line 1693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg2, "hUnit && hSkill");
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    void* pLocal1 = UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x6A2);
    if (!pLocal1)
    {
        return 1;
    }
    Object_1409DE8A0* pLocal2 = (Object_1409DE8A0*)pArg2;
    if (pLocal2->n4C == -1)
    {
        return 1;
    }
    int nLocal3 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x6AE);
    int nLocal4 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pArg2, 0, 0);
    int nLocal5 = (nLocal3 << 6) + (nLocal4 & 63);
    void* pLocal6 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal6)
    {
        void* pLocal7 = sub_0000000140A72430((UNIT*)pLocal6);
        if (pLocal7 && UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x6B6) == pLocal2->n4C)
        {
            int nLocal8 = StatsGetCurrentStat((UNIT*)pLocal7, 204, *(unsigned short*)((char*)&nLocal5 + 0));
            int nLocal9 = nLocal8 & 255;
            if (nLocal9 <= 0)
            {
                return 0;
            }
            return 1;
        }
        pLocal6 = sub_0000000140A72320((UNIT*)pLocal6);
    }
    return 1;
}
