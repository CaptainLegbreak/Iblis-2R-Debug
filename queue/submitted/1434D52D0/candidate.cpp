// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1434D52D0;
struct Object_1434D52D0_1;
struct Object_1434D52D0;
struct Object_1434D52D0;
struct Object_1434D52D0_4;
struct Object_1434D52D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1434D52D0_1
{
    void* _unk0x00[3];
};
struct Object_1434D52D0_4
{
    void* _unk0x00[2];
};

void sub_00000001434D5280(void*, void*);   // 0x00000001434D5280
void* sub_00000001434D58E0(void*);   // 0x00000001434D58E0
void* sub_00000001434D7560(void*);   // 0x00000001434D7560
void* sub_00000001434D9280(void*, void*);   // 0x00000001434D9280
void* sub_00000001434DF850(void*, void*, void*, unsigned char);   // 0x00000001434DF850
void sub_00000001434DFC40(void*);   // 0x00000001434DFC40
void* sub_00000001434DFF40(void*);   // 0x00000001434DFF40
void* sub_00000001434E0B80(void*);   // 0x00000001434E0B80

// a local with a destructor
struct Scoped_1434D52D0_6
{
    Scoped_1434D52D0_6(void*);   // 0x00000001434D7630
    ~Scoped_1434D52D0_6();   // 0x00000001434DB420
    void* _unk0x00[2];
};
// 0x00000001434D52D0
void* sub_00000001434D52D0(void* pArg1, void* pArg2)
{
#line 978 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_00000001434DFF40(pArg1), "Impl() == nullptr");
    Object_1434D52D0_1 tLocal2;
    Object_1434D52D0 tLocal3;
    tLocal3 = *(Object_1434D52D0*)sub_00000001434D58E0(&tLocal2);
    Object_1434D52D0 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_00000001434DF850(pArg1, tLocal4.p00, tLocal4.p08, tLocal4.n10);
    void* pLocal7;
    Scoped_1434D52D0_6 tLocal6(sub_00000001434D9280(&pLocal7, pArg1));
    sub_00000001434D5280(pLocal5, sub_00000001434D7560(pArg2));
    sub_00000001434DFC40(&tLocal6);
    return sub_00000001434E0B80(pArg1);
}
