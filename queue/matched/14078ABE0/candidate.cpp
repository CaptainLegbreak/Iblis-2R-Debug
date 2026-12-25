// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14078ABE0;
struct Object_14078ABE0_1;
struct Object_14078ABE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14078ABE0
{
    char _unk0x00[0x124];
    unsigned char n124;                     // 0x124
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001408CF380(void*);   // 0x00000001408CF380

// 0x000000014078ABE0
void sub_000000014078ABE0(Object_14078ABE0_1* pArg1)
{
    Object_14078ABE0* pLocal1 = (Object_14078ABE0*)sub_00000001408CF380(sub_000000014033DC20(&pArg1->n00));
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameLoadBVT.cpp"
    D2_ASSERT_TEXT(!pLocal1 || Byte(pLocal1->n124) == Byte(3), "character->charVersionInfo.gameVersion == GameVersion::Garden");
}
