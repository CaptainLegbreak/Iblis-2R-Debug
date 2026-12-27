// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIQUE_MAX_MODS = 9,
};
struct Object_140CAB210;
struct Object_140CAB210
{
    char _unk0x00[0x20];
    unsigned char an20[1];                  // 0x20
};

int sub_0000000140CAB1C0(void*);   // 0x0000000140CAB1C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CAB210
void sub_0000000140CAB210(void* pArg1, int nArg2)
{
    Object_140CAB210* pLocal1 = (Object_140CAB210*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return;
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 <= 255, "eMod >= 0 && eMod <= UNIQUE_MODS(0xff)");
    int nIndex = sub_0000000140CAB1C0(pLocal1->an20);
#line 216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(nIndex < UNIQUE_MAX_MODS);
    if (nIndex >= 9)
        return;
    pLocal1->an20[nIndex] = (unsigned char)nArg2;
}
