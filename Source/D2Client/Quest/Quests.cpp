// Source/D2Client/Quest/Quests.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Client/QuestPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140736320;


struct Object_140736320
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern int g_0000000149E8D928;   // 0x0000000149E8D928
extern char g_0000000149E8D930[];   // 0x0000000149E8D930





// 0x0000000140736280
int sub_0000000140736280(int nArg1)
{
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\Quests.cpp"
    D2_ASSERT_TEXT(g_0000000149E8D928, "sgbInit");
    int nLocal1 = nArg1;
    if (nLocal1 >= 37)
    {
#line 97 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\Quests.cpp"
        D2_ASSERT_TEXT(nLocal1 < 37, "idx < QUEST_NUMCLASS");
        return 0;
    }
    return ((unsigned char*)g_0000000149E8D930)[nLocal1];
}

// 0x0000000140736320
void sub_0000000140736320(Object_140736320* pArg1)
{
    sub_000000014057CA20(pArg1->n01);
}

