// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DC2A0;
struct Object_1403CDEF0;
struct Object_1403CDEF0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_00000001403DC2A0(Object_1403DC2A0*);   // 0x00000001403DC2A0

// 0x00000001403CDEF0
void* sub_00000001403CDEF0(Object_1403CDEF0* pArg1, void* pArg2)
{
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\internal\\stack.h"
    D2_ASSERT_TEXT(sub_00000001403DC2A0((Object_1403DC2A0*)pArg1) >= (void*)((long long)pArg2 * 16), "GetSize() >= count * sizeof(T)");
    pArg1->p18 = (char*)pArg1->p18 - (long long)pArg2 * 16;
    return pArg1->p18;
}
