// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_MISSILE = 3,
};
struct Object_140AEFC00;
struct UNIT;
struct Object_140AEFC00
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
};
struct UNIT
{
    char _unk0x00[0x10];
    Object_140AEFC00* pMonsterData;         // 0x10
};

extern char g_0000000149E92A30[];   // 0x0000000149E92A30
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140AFCD70(void*);   // 0x0000000140AFCD70

// 0x0000000140AEFC00
void sub_0000000140AEFC00(UNIT* hMissile)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(!pLocal1->pMonsterData, "ptMissile->uTypeData.hMissileData == nullptr");
    if (pLocal1->pMonsterData)
        return;
    Object_140AEFC00* pLocal2 = (Object_140AEFC00*)sub_0000000140AFCD70(g_0000000149E92A30);
    sub_00000001403361E0(pLocal2, (void*)96);
    pLocal2->n24 = -1;
    pLocal2->n2C = -1;
    pLocal2->n18 = 0x7FFFFFFF;
    pLocal1->pMonsterData = pLocal2;
}
