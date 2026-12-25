// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EB92B0;
struct Object_143EB92B0_1;
struct Object_143EB92B0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143EB92B0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};


// 0x0000000143EB92B0
void sub_0000000143EB92B0(Object_143EB92B0* ptCache, void* pArg2, void* pArg3)
{
#line 396 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\LRUCache.cpp"
    D2_ASSERT_TEXT(ptCache, "ptCache");
    Object_143EB92B0_1* pLocal1 = (Object_143EB92B0_1*)ptCache->p20;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p18;
        void* pLocal3 = pArg2;
        if (!((int (*)(void*, void*))pLocal3)(pLocal1, pArg3))
        {
            break;
        }
        pLocal1 = (Object_143EB92B0_1*)pLocal2;
    }
}
