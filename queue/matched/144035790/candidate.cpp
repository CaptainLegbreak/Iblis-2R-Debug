// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144035790;
struct Object_144035790
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

// 0x0000000144035790
unsigned char sub_0000000144035790(Object_144035790* pArg1, int* pArg2)
{
#line 1835 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
    D2_ASSERT_TEXT(*pArg2 > -1 && *pArg2 < 5, "targetRolloffBehavior > RolloffBehavior::SOUND_ROLLOFF_INVALID && targetRolloffBehavior < RolloffBehavior::NUMBER_OF_VALID_ROLLOFF_BEHAVIORS");
    if (*pArg2 <= -1 || *pArg2 >= 5)
        return 0;
    pArg1->n48 = *pArg2;
    return 1;
}
