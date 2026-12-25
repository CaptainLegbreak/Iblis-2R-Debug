// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1417D5340;
struct Object_1417D5340
{
    char _unk0x00[0x60];
    unsigned short* p60;                    // 0x60
    char _unk0x68[0x74];
    short nDC;                              // 0xDC
};

// 0x00000001417D5340
unsigned short sub_00000001417D5340(Object_1417D5340* pArg1, int nArg2)
{
#line 4665 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->nDC, "0 <= vertexIndex && vertexIndex < cloth->m_vertexCount");
    return pArg1->p60[nArg2];
}
