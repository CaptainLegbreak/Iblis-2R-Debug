// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14302DC40;
struct Object_14302DC40_1;
struct Object_14302DC40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14302DC40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

int sub_0000000142CC4D60(int, int);   // 0x0000000142CC4D60
void* sub_0000000143024BE0(void*, int, int);   // 0x0000000143024BE0

// 0x000000014302DC40
void* sub_000000014302DC40(Object_14302DC40* pArg1, Object_14302DC40_1* pArg2, void* pArg3, float fArg4, int nArg5)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\capture_renderer.cpp"
    D2_ASSERT_TEXT(nArg5 >= 0, "mipLevel >= 0");
    void* pLocal1 = sub_0000000143024BE0(pArg3, pArg1->n00, pArg1->n04);
    pArg2->n00 = sub_0000000142CC4D60(*(int*)((char*)&pLocal1 + 0), nArg5);
    pArg2->n04 = sub_0000000142CC4D60(*(int*)((char*)&pLocal1 + 4), nArg5);
    pArg2->n08 = 1;
    return pArg2;
}
