// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_140B30040;
struct Object_140B30040
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};

// 0x0000000140B30040
void* sub_0000000140B30040(Object_140B30040* pArg1, unsigned char nArg2)
{
    switch (Byte(nArg2))
    {
    case Byte(0):
        return pArg1;
    case Byte(1):
        return &pArg1->n20;
    case Byte(2):
        return &pArg1->n40;
    }
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"
    D2_ASSERT_TEXT("CHRONICLE: Trying to get a chronicle map of an unknown type", "\"CHRONICLE: Trying to get a chronicle map of an unknown type\"");
    return nullptr;
}
