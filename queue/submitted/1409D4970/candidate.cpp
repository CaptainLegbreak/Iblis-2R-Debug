// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct Object_1409D4970;
struct Object_1409D4970
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

// 0x00000001409D4970
void* sub_00000001409D4970(Object_1409D4970* skillInfo)
{
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_MESSAGE(skillInfo, "[SkillsGetRight] nullptr skillInfo!");
    return skillInfo->p10;
}
