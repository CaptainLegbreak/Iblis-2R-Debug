// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140412FC0;
struct Object_140412FC0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

void* sub_000000014041CCC0(void*, void*);   // 0x000000014041CCC0

// 0x0000000140412FC0
void* sub_0000000140412FC0(Object_140412FC0* pArg1, int nArg2, int* frameOut)
{
#line 686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n4C, "0 <= tileId && tileId < totalTiles");
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT(frameOut);
    *frameOut = nArg2 % pArg1->n48;
    void* pLocal1 = &pArg1->n30;
    return sub_000000014041CCC0(pLocal1, (void*)(long long)(nArg2 / pArg1->n48));
}
