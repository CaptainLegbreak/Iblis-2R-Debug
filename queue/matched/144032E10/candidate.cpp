// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144032E10;
struct Object_144032E10
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
};

// 0x0000000144032E10
unsigned char sub_0000000144032E10(Object_144032E10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg2 || !pArg3 || !pArg4)
    {
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\FMOD4SoundEngine.cpp"
        D2_ASSERT_TEXT(!"Attempted to set invalid memory callbacks", "!\"Attempted to set invalid memory callbacks\"");
        return 0;
    }
    pArg1->pD8 = pArg2;
    pArg1->pE0 = pArg3;
    pArg1->pE8 = pArg4;
    return 1;
}
