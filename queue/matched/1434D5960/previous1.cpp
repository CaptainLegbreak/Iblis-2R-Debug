// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434D5960;
struct Object_1434D5960
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Interface_1434D5960
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
    virtual void vf3(void*);
};

void sub_00000001419B7F10(void*);   // 0x00000001419B7F10
void* sub_00000001419B8360(void*);   // 0x00000001419B8360
bool sub_00000001419B83D0(void*);   // 0x00000001419B83D0
void sub_00000001419B8550(void*, void*);   // 0x00000001419B8550
void* sub_00000001434DF650(void*, void*, unsigned long long, unsigned char);   // 0x00000001434DF650
void* sub_00000001434E0B60(void*);   // 0x00000001434E0B60

// 0x00000001434D5960
void* sub_00000001434D5960(void* pArg1, void* pArg2) noexcept
{
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_00000001419B8360(pArg1), "Impl() == nullptr");
    void* pLocal1 = sub_00000001419B8360(pArg2);
    if (!pLocal1)
    {
        return sub_00000001434E0B60(pArg1);
    }
    Object_1434D5960 tLocal2;
    ((Interface_1434D5960*)pLocal1)->vf2(&tLocal2);
    if (tLocal2.n10 && ((tLocal2.p00 <= (void*)40 && tLocal2.n08 <= 8) || !sub_00000001419B83D0(pArg2)))
    {
        void* pLocal3 = sub_00000001434DF650(pArg1, tLocal2.p00, tLocal2.n08, 1);
        ((Interface_1434D5960*)pLocal1)->vf3(pLocal3);
        sub_00000001419B7F10(pArg2);
    }
    else
    {
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
        D2_ASSERT_TEXT(sub_00000001419B83D0(pArg2), "x.IsDynamic()");
        sub_00000001419B8550(pArg1, sub_00000001419B8360(pArg2));
        sub_00000001419B8550(pArg2, 0);
    }
    return sub_00000001434E0B60(pArg1);
}
