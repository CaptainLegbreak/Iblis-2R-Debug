// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414327C0;
struct Object_1414314E0;
struct Object_1414314E0_1;
struct Object_1414314E0
{
    int n00;                            // 0x00
};
struct Object_1414314E0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x1A];
    void* p28;                          // 0x28
};

void* sub_00000001414327C0(Object_1414327C0*, void*, void*, void*, void*, unsigned int, unsigned int);   // 0x00000001414327C0

// 0x00000001414314E0
unsigned short sub_00000001414314E0(Object_1414314E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned int nArg7, unsigned int nArg8)
{
    Object_1414314E0_1* pLocal1 = (Object_1414314E0_1*)sub_00000001414327C0((Object_1414327C0*)pArg1, pArg2, pArg3, pArg5, pArg6, nArg7, nArg8);
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(pArg1->n00 == 2, "cache->type == SpriteType_TileFloor");
    pLocal1->n08 = 2;
    pLocal1->p28 = pArg4;
    return (unsigned short)pLocal1->n0C;
}
