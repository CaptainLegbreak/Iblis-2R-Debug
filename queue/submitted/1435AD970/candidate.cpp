// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435F29D0;
struct Object_1435F29D0_5;
struct Object_1435AD970;
struct Object_1435AD970_1;
struct Object_1435AD970
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xBF];
    void* pD0;                          // 0xD0
};
struct Object_1435AD970_1
{
    Object_1435AD970* p00;              // 0x00
    char _unk0x08[0x10];
    unsigned long long n18;             // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
unsigned char sub_000000014357A330(int);   // 0x000000014357A330
void sub_00000001435AEB80(void*, void*);   // 0x00000001435AEB80
int sub_00000001435F29D0(Object_1435F29D0*, void*, Object_1435F29D0_5*);   // 0x00000001435F29D0

// 0x00000001435AD970
void sub_00000001435AD970(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1435AD970_1* callback = (Object_1435AD970_1*)pArg1;
    if (false)
    {
        sub_00000001403D13F0(&pArg2);
    }
#line 529 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp"
    D2_ASSERT_TEXT(callback, "callback");
#line 530 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp"
    D2_ASSERT_TEXT(callback->p00->pD0 == pArg2, "callback->container->m_casc == casc");
    unsigned int nLocal2 = 0;
    int nLocal3 = sub_00000001435F29D0((Object_1435F29D0*)callback->p00->pD0, pArg3, (Object_1435F29D0_5*)(&nLocal2));
    if (!nLocal3 && (unsigned long long)nLocal2 < callback->n18)
    {
        nLocal3 = 3;
    }
    if (callback->p20)
    {
        ((void (*)(void*, unsigned char))callback->p20)(callback->p28, (unsigned char)sub_000000014357A330(nLocal3));
    }
    sub_00000001435AEB80(&callback->p00->n10, callback);
}
