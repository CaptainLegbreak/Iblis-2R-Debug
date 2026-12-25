// The code of 0x00000001435ADAA0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435FF720;
struct Object_1435FF720_5;
struct Object_1435B2A40;
struct Object_1435B2A40_1;
struct Object_1435B2A40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9F];
    void* pA8;                              // 0xA8
};
struct Object_1435B2A40_1
{
    Object_1435B2A40* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
unsigned char sub_000000014357A330(int);   // 0x000000014357A330
void sub_00000001435B3120(void*, void*);   // 0x00000001435B3120
int sub_00000001435FF720(Object_1435FF720*, void*, Object_1435FF720_5*);   // 0x00000001435FF720
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001435B2A40
void sub_00000001435B2A40(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1435B2A40_1* callback = (Object_1435B2A40_1*)pArg1;
    if (false)
    {
        sub_00000001403D13F0(&pArg2);
    }
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\static_container.cpp"
    D2_ASSERT_TEXT(callback, "callback");
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\static_container.cpp"
    D2_ASSERT_TEXT(callback->p00->pA8 == pArg2, "callback->container->m_casc == casc");
    int nLocal2 = 0;
    int nLocal3 = sub_00000001435FF720((Object_1435FF720*)callback->p00->pA8, pArg3, (Object_1435FF720_5*)(&nLocal2));
    if (callback->p08)
    {
        ((void (*)(void*, unsigned char))callback->p08)(callback->p10, (unsigned char)sub_000000014357A330(nLocal3));
    }
    sub_00000001435B3120(&callback->p00->n08, callback);
}
