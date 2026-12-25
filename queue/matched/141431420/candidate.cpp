// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414327C0;
struct Object_141431420;
struct Object_141431420_1;
struct Object_141431420
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x1A];
    void* p28;                          // 0x28
};
struct Object_141431420_1
{
    int n00;                            // 0x00
};

void* sub_00000001414327C0(Object_1414327C0*, void*, void*, void*, void*, unsigned int, unsigned int);   // 0x00000001414327C0
void* sub_0000000143EAD070(void*);   // 0x0000000143EAD070

// 0x0000000141431420
int sub_0000000141431420(Object_141431420_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned int nArg7, unsigned int nArg8)
{
    Object_141431420* pLocal1 = (Object_141431420*)sub_00000001414327C0((Object_1414327C0*)pArg1, pArg2, pArg3, pArg5, pArg6, nArg7, nArg8);
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismSpriteCache.cpp"
    D2_ASSERT_TEXT(pArg1->n00 == 1, "cache->type == SpriteType_Cel");
    pLocal1->n08 = 1;
    pLocal1->p28 = sub_0000000143EAD070(pArg4);
    return pLocal1->n0C;
}
