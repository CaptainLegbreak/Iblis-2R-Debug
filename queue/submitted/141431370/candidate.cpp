// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414327C0;
struct Object_141431370;
struct Object_141431370_1;
struct Object_141431370
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
};
struct Object_141431370_1
{
    int n00;                            // 0x00
};

void* sub_00000001414327C0(Object_1414327C0*, void*, void*, void*, void*, unsigned int, unsigned int);   // 0x00000001414327C0

// 0x0000000141431370
int sub_0000000141431370(Object_141431370_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned int nArg6, unsigned int nArg7)
{
    Object_141431370* pLocal1 = (Object_141431370*)sub_00000001414327C0((Object_1414327C0*)pArg1, pArg2, pArg3, pArg4, pArg5, nArg6, nArg7);
#line 598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(!pArg1->n00, "cache->type == SpriteType_None");
    pLocal1->n08 = 0;
    return pLocal1->n0C;
}
