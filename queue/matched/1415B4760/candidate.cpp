// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Pair8 { int a; int b; };
struct Object_14069E330;
struct Object_140727C70_1;
struct Object_1415B4800;
struct Object_1415B4760;
struct Object_1415B4760_1;
struct Object_1415B4800
{
    void sub_00000001415B4800(Pair8);   // 0x00000001415B4800
};
struct Object_1415B4760
{
    char _unk0x00[0x52];
    unsigned char n52;                  // 0x52
    char _unk0x53[0x1D];
    unsigned char n70;                  // 0x70
};
#pragma pack(push, 1)
struct Object_1415B4760_1
{
    int _unk0x00;
    void* p04;                          // 0x04
    int _unk0x0C;
    void* p10;                          // 0x10
};
#pragma pack(pop)

float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
Pair8 sub_0000000140727C70(Object_140727C70_1*, float);   // 0x0000000140727C70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001415B4760
void sub_00000001415B4760(Object_1415B4760* pArg1, void* pArg2)
{
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\include\\D2UI\\Widget.h"
    D2_ASSERT_TEXT(!pArg1->n52, "!m_fitToParent");
    void* tLocal1_p10;
    ((Object_1415B4800*)&pArg1->n70)->sub_00000001415B4800(sub_0000000140727C70((Object_140727C70_1*)pArg2, sub_000000014069E380((Object_14069E330*)pArg1)));
}
