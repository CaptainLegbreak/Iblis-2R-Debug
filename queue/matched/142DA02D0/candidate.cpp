// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_000000014119DB90(void*, void*);   // 0x000000014119DB90
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_0000000142FDFC10(void*);   // 0x0000000142FDFC10

// 0x0000000142DA02D0
void* sub_0000000142DA02D0(void* pArg1, void* pArg2)
{
#line 909 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    D2_ASSERT_TEXT(sub_000000014119DB90(pArg2, nullptr), "asset != nullptr");
    unsigned char nLocal1;
    sub_0000000140947140(&nLocal1, sub_000000014033DC20(sub_0000000141119B50(sub_0000000141384770(pArg2))), (void*)"PopcornInstance");
    void* pLocal2 = sub_0000000142FDFC10(sub_0000000141384770(pArg2));
    void* pLocal3 = pLocal2;
    sub_0000000140948F80(&nLocal1);
    sub_00000001410932A0(pArg2);
    return pLocal3;
}
