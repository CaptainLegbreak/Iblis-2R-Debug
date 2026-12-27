// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350C9A0_1;
struct Object_1435154C0;
struct Object_1435154C0_1;
struct Object_14350C9A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x50B4];
    Object_1435154C0* ap50B8[1];            // 0x50B8
};

namespace CHuffman {
void AddSymbol(Object_14350C9A0_1*, int);   // 0x000000014350C9A0
}
namespace CHuffman {
void BuildTree(void*, unsigned char);   // 0x000000014350CAA0
// iblis: differs the types here are placeholders, and the code is the same
}
int DecodeOne(void*, void*);   // 0x0000000143514E30
// iblis: differs the types here are placeholders, and the code is the same
namespace CHuffman {
void IncrementWeight(Object_1435154C0_1*, Object_1435154C0*);   // 0x00000001435154C0
}
int sub_0000000143515790(void*, int, int);   // 0x0000000143515790

// 0x000000014350CF10
void* sub_000000014350CF10(Object_14350C9A0_1* pArg1, unsigned char* pArg2, int destsize, void* input)
{
    if (destsize == 0)
        return nullptr;
    unsigned char hint = sub_0000000143515790(input, 8, 255);
    CHuffman::BuildTree(pArg1, hint);
    pArg1->n00 = !hint ? 1 : 0;
    unsigned char* pLocal2 = pArg2;
    for (;;)
    {
        int symbol = DecodeOne(pArg1, input);
        if (symbol == 257)
        {
            symbol = sub_0000000143515790(input, 8, 255);
            CHuffman::AddSymbol(pArg1, symbol);
            if (pArg1->n00 == 0)
                CHuffman::IncrementWeight((Object_1435154C0_1*)pArg1, pArg1->ap50B8[symbol]);
        }
        if (symbol == 256)
            break;
        *pLocal2 = (unsigned char)symbol;
        ++pLocal2;
        --destsize;
        if (destsize == 0)
        {
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT(pLocal2 >= pArg2, "((LPBYTE)currdest) >= ((LPBYTE)dest)");
#line 628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT((long long)pLocal2 - (long long)pArg2 <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)currdest)-((LPBYTE)dest))) <= 0x7FFFFFFF");
            return (void*)((long long)pLocal2 - (long long)pArg2);
        }
        if (pArg1->n00 != 0)
            CHuffman::IncrementWeight((Object_1435154C0_1*)pArg1, pArg1->ap50B8[symbol]);
    }
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT(pLocal2 >= pArg2, "((LPBYTE)currdest) >= ((LPBYTE)dest)");
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)pLocal2 - (long long)pArg2 <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)currdest)-((LPBYTE)dest))) <= 0x7FFFFFFF");
    return (void*)((long long)pLocal2 - (long long)pArg2);
}
