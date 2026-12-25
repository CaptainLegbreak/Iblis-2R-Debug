// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A39E60;
struct Object_142A394F0;
struct Object_142A394F0_1;
struct Object_142A394F0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_142A394F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
void* sub_0000000142A22200(void**);   // 0x0000000142A22200
void* sub_0000000142A287D0(void*, void*);   // 0x0000000142A287D0
// iblis: differs the result is used here
void sub_0000000142A39060(void*, int, void*);   // 0x0000000142A39060
void sub_0000000142A39B00(void*);   // 0x0000000142A39B00
void* sub_0000000142A39DC0(void*, void*);   // 0x0000000142A39DC0
bool sub_0000000142A39E60(Object_142A39E60*);   // 0x0000000142A39E60

// 0x0000000142A394F0
void sub_0000000142A394F0(Object_142A394F0* pArg1)
{
    while (!sub_0000000142A39E60((Object_142A39E60*)(&pArg1->n10)))
    {
        void* pLocal1 = &pArg1->n10;
        void* pLocal2;
        sub_0000000142A39DC0(pLocal1, &pLocal2);
        Object_142A394F0_1* pLocal3 = (Object_142A394F0_1*)sub_0000000142A22200(&pLocal2);
        void* pLocal4 = &pArg1->n10;
        void* pLocal5 = sub_0000000142A287D0(pLocal4, &pLocal3->n08);
        if (false)
        {
            sub_00000001403EAB10(&pLocal5);
        }
#line 53 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\src\\bsObjectPoolChunk.cpp"
        D2_ASSERT_TEXT(pLocal5 == (void*)1, "count == 1");
        void* pLocal6 = pArg1->p00;
        sub_0000000142A39060(pLocal6, pArg1->n08, pLocal3);
    }
    sub_0000000142A39B00(&pArg1->n10);
}
