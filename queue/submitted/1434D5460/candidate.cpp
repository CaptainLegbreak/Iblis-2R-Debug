// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434D5460;
struct Object_1434D5460_1;
struct Object_1434D5460
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1434D5460_1
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Interface_1434D5460
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
    virtual void vf3();
    virtual void vf4(void*);
};

void* sub_00000001419B8360(void*);   // 0x00000001419B8360
void* sub_00000001434D9210(void*, void*);   // 0x00000001434D9210
void* sub_00000001434DF650(void*, void*, unsigned long long, unsigned char);   // 0x00000001434DF650
void sub_00000001434DFC20(void*);   // 0x00000001434DFC20
void* sub_00000001434E0B60(void*);   // 0x00000001434E0B60

// a local with a destructor
struct Scoped_1434D5460_5
{
    Scoped_1434D5460_5(void*);   // 0x00000001434D75D0
    ~Scoped_1434D5460_5();   // 0x00000001434DB3E0
    void* _unk0x00[1];
    int _unk0x08;
};
// 0x00000001434D5460
void* sub_00000001434D5460(void* pArg1, void* pArg2)
{
#line 918 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_00000001419B8360(pArg1), "Impl() == nullptr");
    void* pLocal2 = sub_00000001419B8360(pArg2);
    if (!pLocal2)
    {
        return sub_00000001434E0B60(pArg1);
    }
    Object_1434D5460 tLocal3;
    ((Interface_1434D5460*)pLocal2)->vf2(&tLocal3);
    void* pLocal4 = sub_00000001434DF650(pArg1, tLocal3.p00, tLocal3.n08, tLocal3.n10);
    unsigned long long nLocal6;
    Scoped_1434D5460_5 tLocal5(sub_00000001434D9210(&nLocal6, pArg1));
    ((Interface_1434D5460*)pLocal2)->vf4(pLocal4);
    sub_00000001434DFC20(&tLocal5);
    return sub_00000001434E0B60(pArg1);
}
