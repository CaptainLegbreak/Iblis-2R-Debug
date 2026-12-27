// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434E98E0;
struct Object_1434E98E0_1;
struct Object_1434E98E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1434E98E0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

bool sub_00000001434E94E0(void*);   // 0x00000001434E94E0
int sub_00000001434EF480(void*, unsigned int, int*, int);   // 0x00000001434EF480

// 0x00000001434E98E0
void* sub_00000001434E98E0(Object_1434E98E0_1* pArg1, void* pArg2, void* pArg3)
{
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SFile.cpp"
    D2_ASSERT_TEXT(sub_00000001434E94E0((char*)pArg1 - 8), "is_open()");
    void* pLocal1 = ((void* (*)(void*, void*, void*))((Object_1434E98E0*)*(long long*)((char*)pArg1 + -8))->p08)((char*)pArg1 - 8, pArg2, pArg3);
    sub_00000001434EF480(pArg1->p10, -*(int*)((char*)&pLocal1 + 0), 0, 1);
    return pLocal1;
}
