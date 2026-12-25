// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_140ADDA40;
struct Object_140ADDA40
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

void* sub_0000000140ADE6F0(void*);   // 0x0000000140ADE6F0

// 0x0000000140ADDA40
void* sub_0000000140ADDA40(Object_140ADDA40* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140ADDA40 tLocal1;
    sub_0000000140ADE6F0(&tLocal1);
    tLocal1.n01 = nArg2;
    tLocal1.n02 = nArg3;
    switch (Byte(nArg4))
    {
    case Byte(1):
        tLocal1.n00 = 0;
        break;
    case Byte(2):
        tLocal1.n00 = 1;
        break;
    case Byte(3):
        tLocal1.n00 = 2;
        break;
    default:
        tLocal1.n00 = 3;
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
        D2_ASSERT_TEXT(!"Invalid diablo clone type", "!\"Invalid diablo clone type\"");
    }
    *pArg1 = tLocal1;
    return pArg1;
}
