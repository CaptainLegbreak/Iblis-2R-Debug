// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))

struct Object_1417B5E00;
struct Object_1417B5E00
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
};

// 0x00000001417B5E00
void sub_00000001417B5E00(void* pArg1, int nArg2, Object_1417B5E00* pArg3)
{
#line 145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\unit.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg3->f0C >= 0.0f && pArg3->f10 >= 0.0f && pArg3->f14 >= 0.0f, "transformDefinitionComponent.scale.x >= 0 && transformDefinitionComponent.scale.y >= 0 && transformDefinitionComponent.scale.z >= 0", "Unit entities should NOT have negative scale!");
}
