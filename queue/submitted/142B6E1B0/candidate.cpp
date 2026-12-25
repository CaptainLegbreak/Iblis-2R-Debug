// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142B6E1B0;
struct Object_142B6E1B0
{
    void* p00;                          // 0x00
};

namespace ChunkFileHeader { 
bool Validate(void*, void*);   // 0x00000001430972F0
}

// 0x0000000142B6E1B0
void* sub_0000000142B6E1B0(Object_142B6E1B0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\shader_file.h"
    D2_ASSERT_TEXT((!pArg2 || ChunkFileHeader::Validate(pArg2, pArg3)), "ChunkFileHeader::Validate(start, endPtr)");
    return pArg1;
}
