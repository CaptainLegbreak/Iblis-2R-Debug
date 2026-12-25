// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1430C1DB0;
struct Object_1430C1DB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8];
    unsigned char n09;                      // 0x09
};

void sub_00000001430C2E80(void*);   // 0x00000001430C2E80

// 0x00000001430C1DB0
bool sub_00000001430C1DB0(Object_1430C1DB0* pArg1)
{
    if (0)
        sub_00000001430C2E80(pArg1);
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\textures.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n00) == Byte(2) || Byte(pArg1->n00) == Byte(3) || Byte(pArg1->n00) == Byte(8), "(texDesc.type == pmTextureType::_2D) || (texDesc.type == pmTextureType::_2DArray) || (texDesc.type == pmTextureType::_3D)");
    if (Byte(pArg1->n09) == Byte(2))
        return false;
    return Byte(pArg1->n00) == Byte(2);
}
