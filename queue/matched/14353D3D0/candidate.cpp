// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14353E700;
struct Object_14353D3D0;
struct Object_14353D3D0_1;
struct Object_14353D3D0_2;
struct Object_14353D3D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
};
struct Object_14353D3D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14353D3D0_2
{
    long long _unk0x00[4];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_000000014353E700(Object_14353E700*, Object_14353E700*, int);   // 0x000000014353E700
void* sub_000000014353F6E0(void*);   // 0x000000014353F6E0
void* String_140AB6270(void*, void*);   // 0x0000000143541E60
void sub_0000000143548070(void*, unsigned int);   // 0x0000000143548070

// 0x000000014353D3D0
void* sub_000000014353D3D0(Object_14353D3D0* pArg1, unsigned int nArg2, void* pArg3)
{
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(nArg2 <= pArg1->n10, "index <= m_size");
    if (pArg1->n10 == pArg1->n14)
    {
        sub_0000000143548070(pArg1, pArg1->n10 + 1);
    }
    sub_000000014353E700((Object_14353E700*)(&((Object_14353D3D0_1*)(&((Object_14353D3D0_2*)pArg1->p08)[nArg2] + 1))->n00), (Object_14353E700*)((Object_14353D3D0_2*)pArg1->p08 + nArg2), pArg1->n10 - nArg2);
    void* pLocal1 = sub_0000000140335550((void*)32, (Object_14353D3D0_2*)pArg1->p08 + nArg2);
    void* pLocal2 = String_140AB6270(pLocal1, sub_000000014353F6E0(pArg3));
    ++pArg1->n10;
    return pLocal2;
}
