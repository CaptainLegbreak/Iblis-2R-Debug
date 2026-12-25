// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001404194C0(D2AssertSite*, const char*, ...);   // 0x00000001404194C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404194C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2Record141374A40Strc;
struct Object_1410C8CD0;
struct Object_1410C8CD0_1;
struct Object_1410C8CD0_2;
struct Object_1410C8CD0_3;
struct Object_1410C8CD0_4;
struct Object_1410C8CD0_5;
struct Object_1410C8CD0_6;
struct Object_1410C8CD0_5;
struct Object_1410C8CD0_5;
struct Object_1410C8CD0
{
    unsigned char n00;                  // 0x00
};
struct Object_1410C8CD0_1
{
    void* p00;                          // 0x00
    Object_1410C8CD0* p08;              // 0x08
    void* p10;                          // 0x10
};
struct Object_1410C8CD0_2
{
    __m128 n00;                         // 0x00
};
struct Object_1410C8CD0_3
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1410C8CD0_4
{
    long long _unk0x00[4];
};
struct Object_1410C8CD0_5
{
    long long _unk0x00[4];
};
struct Object_1410C8CD0_6
{
    long long _unk0x00[4];
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_00000001410E6D40(void*, void*);   // 0x00000001410E6D40
void* sub_00000001410FFBD0(void*, void*);   // 0x00000001410FFBD0
void* sub_0000000141100A00(void*, void*, void*, void*);   // 0x0000000141100A00

// 0x00000001410C8CD0
void sub_00000001410C8CD0(Object_1410C8CD0_1* pArg1, int nArg2, void* pArg3)
{
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\level_translation.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->p08->n00, "!success", "There was more than one ControlUnit!");
    Object_1410C8CD0_2 tLocal1;
    tLocal1.n00 = ((Object_1410C8CD0_3*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3))->n30;
    void* pLocal2 = pArg1->p00;
    Object_1410C8CD0_4 tLocal4;
    void* pLocal3 = sub_00000001410FFBD0(pLocal2, &tLocal4);
    Object_1410C8CD0_6 tLocal5;
    Object_1410C8CD0_5 tLocal6;
    tLocal6 = *(Object_1410C8CD0_5*)sub_0000000141100A00(&tLocal5, pArg1->p08, pArg1->p10, &tLocal1);
    Object_1410C8CD0_5 tLocal7;
    tLocal7 = tLocal6;
    sub_00000001410E6D40(pLocal3, &tLocal7);
}
