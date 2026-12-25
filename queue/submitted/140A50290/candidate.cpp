// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140A5F0C0(D2AssertSite*, const char*, ...);   // 0x0000000140A5F0C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A5F0C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140A50290;
struct Object_140A50290_1;
struct Object_140A50290
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_140A50290_1
{
    void* p00;                          // 0x00
};

void sub_0000000140A5FA30(void*, void*, void*);   // 0x0000000140A5FA30

// 0x0000000140A50290
void* sub_0000000140A50290(Object_140A50290_1* pArg1, unsigned char nArg2)
{
#line 5162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT_MESSAGE(nArg2 != 255, "transformCode != INVALID_BYTE_LINK", "We should not be decoding invalid transforms.  First verify transformCode != INVALID_BYTE_LINK before calling.");
    int nLocal1 = nArg2 & 31;
    int nLocal2 = nArg2 >> 5;
    Object_140A50290 tLocal3;
    sub_0000000140A5FA30(&tLocal3, &nLocal2, &nLocal1);
    if (!*(int*)((char*)&tLocal3 + 0))
    {
        *(int*)((char*)&tLocal3 + 0) = 8;
    }
    pArg1->p00 = tLocal3.p00;
    return pArg1;
}
