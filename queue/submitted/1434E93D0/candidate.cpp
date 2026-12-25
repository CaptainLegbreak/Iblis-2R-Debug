// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434E93D0;
struct Object_1434E93D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_0000000140875C20();   // 0x0000000140875C20
bool sub_00000001434E94E0(void*);   // 0x00000001434E94E0
int sub_00000001434EF480(void*, int, void*, int);   // 0x00000001434EF480
// iblis: differs the function keeps parameters of other sizes

// 0x00000001434E93D0
int sub_00000001434E93D0(Object_1434E93D0* pArg1, unsigned int nArg2)
{
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(sub_00000001434E94E0((char*)pArg1 - 16), "is_open()");
#line 423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(nArg2 <= sub_0000000140875C20(), "position <= uint32_t(blz::numeric_limits<int32_t>::max())");
    return sub_00000001434EF480(pArg1->p08, nArg2, nullptr, 0);
}
