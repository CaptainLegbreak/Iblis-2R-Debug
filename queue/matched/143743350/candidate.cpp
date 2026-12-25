// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740E50;
struct Object_143743350;
struct Object_143743350
{
    char _unk0x00[0x19];
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x4E];
    void* p68;                          // 0x68
};
struct Interface_143743350
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(int);
};

void sub_0000000143740C90(void*);   // 0x0000000143740C90
bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50
void* sub_0000000143742AC0(void*);   // 0x0000000143742AC0

// 0x0000000143743350
void sub_0000000143743350(void* pArg1, int nArg2)
{
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E50((Object_143740E50*)sub_0000000143742AC0(pArg1)), "self().is_attached()");
    sub_0000000143740C90(&((Object_143743350*)sub_0000000143742AC0(pArg1))->n19);
    void* pLocal1 = ((Object_143743350*)sub_0000000143742AC0(pArg1))->p68;
    ((Interface_143743350*)pLocal1)->vf2(nArg2);
}
