// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillStrc;
struct Object_1409F4B40;
struct D2InventoryStrc;
struct UNIT;
struct Object_14039CB00;
struct Object_14039CB00_1;
struct Object_14039CB00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_14039CB00_1
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_00000001403A3010(UNIT*, D2SkillStrc*);   // 0x00000001403A3010
int sub_00000001403A9410(unsigned char, int);   // 0x00000001403A9410
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039CB00
int sub_000000014039CB00(void* pArg1, void* pArg2)
{
    Object_14039CB00* pLocal1 = (Object_14039CB00*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAE6), 0);
    if (INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAE8)))
    {
        return 0;
    }
    if (pLocal1->n00)
    {
        return 0;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal3 = UNITS_GetUsedSkill((UNIT*)pArg1);
    Object_14039CB00_1* pLocal4 = pLocal3 ? (Object_14039CB00_1*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal3) : 0;
    if (pLocal4 && pLocal4->a24[0] & ((int*)gdwBitMasks)[4])
    {
        int nLocal5 = sub_00000001409D54B0(pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAFA);
#line 2811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"
        D2_ASSERT_TEXT((nLocal5 == 13 || nLocal5 == 18), "currentSkillType == SKILL_DODGE || currentSkillType == SKILL_AVOID");
        if (sub_00000001403A9410(nLocal2, nLocal5) == 2)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    switch ((unsigned int)pLocal1->n0C)
    {
    case 0:
    case 4:
    case 9:
    case 17:
    case 19:
        return 0;
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
        return 0;
    case 18:
        return sub_00000001403A3010((UNIT*)pArg1, (D2SkillStrc*)pArg2);
    case 13:
        if (pLocal1->n04 == 3 || pLocal1->n04 == 5)
        {
            return 0;
        }
        break;
    case 14:
        if (pLocal1->n04 == 6)
        {
            return 0;
        }
        break;
    case 15:
    case 16:
        if (pLocal1->n04 == 4 || pLocal1->n04 == 6 || pLocal1->n04 == 5)
        {
            return 0;
        }
    }
    return 1;
}
