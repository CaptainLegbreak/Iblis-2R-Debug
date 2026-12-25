// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A25100;
struct Object_142A25100_1;
struct Object_142A25760;
struct Object_142A258A0;
struct Object_142A25970_1;
struct Object_142A25D80;
struct Object_142A25D80_1;
struct Object_142A25160;
struct Object_142A25160_1;
struct Object_142A25160_2;
struct Object_142A25160_3;
struct Object_142A25160
{
    void* _unk0x00[3];
};
struct Object_142A25160_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    Object_142A25160_3* p30;            // 0x30
};
struct Object_142A25160_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    void* p40;                          // 0x40
    char _unk0x48[0x8];
    unsigned int n50;                   // 0x50
};
struct Object_142A25160_3
{
    char _unk0x00[0x50];
    unsigned int n50;                   // 0x50
};

bool sub_0000000142A21FE0(void*, void*);   // 0x0000000142A21FE0
void* sub_0000000142A22200(void**);   // 0x0000000142A22200
void sub_0000000142A25100(Object_142A25100_1*, Object_142A25100*);   // 0x0000000142A25100
bool sub_0000000142A25760(Object_142A25760*, int);   // 0x0000000142A25760
void sub_0000000142A258A0(Object_142A258A0*, void*);   // 0x0000000142A258A0
void sub_0000000142A25970(void*, Object_142A25970_1*);   // 0x0000000142A25970
void sub_0000000142A25D80(Object_142A25D80*, Object_142A25D80_1*);   // 0x0000000142A25D80
void* sub_0000000142A28710(void*, void*);   // 0x0000000142A28710
void* sub_0000000142A287D0(void*, void*);   // 0x0000000142A287D0
// iblis: differs the result is used here
void sub_0000000142A28870(void*, void*, void*);   // 0x0000000142A28870
void sub_0000000142A38D20(void*, void*);   // 0x0000000142A38D20
void sub_0000000142A39060(void*, int, void*);   // 0x0000000142A39060

// 0x0000000142A25160
void sub_0000000142A25160(Object_142A25160_1* pArg1, void* pArg2)
{
    Object_142A25160 tLocal1;
    sub_0000000142A38D20(&tLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    void* pLocal3;
    sub_0000000142A28870(pLocal2, &pLocal3, &tLocal1);
    void* pLocal4 = &pArg1->n10;
    void* pLocal5;
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsObjectPoolChunk.h"
    D2_ASSERT_TEXT(sub_0000000142A21FE0(&pLocal3, sub_0000000142A28710(pLocal4, &pLocal5)), "it != m_chunks.end()");
    Object_142A25160_2* pLocal6 = (Object_142A25160_2*)sub_0000000142A22200(&pLocal3);
    sub_0000000142A25100((Object_142A25100_1*)pLocal6, (Object_142A25100*)pArg2);
    if (sub_0000000142A25760((Object_142A25760*)pLocal6, pArg1->n08))
    {
        if ((void*)pArg1->p30 == pLocal6)
        {
            pArg1->p30 = (Object_142A25160_3*)pLocal6->p40;
        }
        sub_0000000142A25970(pArg1, (Object_142A25970_1*)pLocal6);
        void* pLocal7 = &pArg1->n10;
        void* pLocal8 = sub_0000000142A287D0(pLocal7, &pLocal6->n08);
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsObjectPoolChunk.h"
        D2_ASSERT_TEXT(pLocal8 == (void*)1, "count == 1");
        void* pLocal9 = pArg1->p00;
        sub_0000000142A39060(pLocal9, pArg1->n08, pLocal6);
        return;
    }
    else
    {
        if (pLocal6->n50 == 1)
        {
            sub_0000000142A25D80((Object_142A25D80*)pArg1, (Object_142A25D80_1*)pLocal6);
            return;
        }
        else
        {
            if (pArg1->p30 && (void*)pLocal6 != pArg1->p30 && pLocal6->n50 < pArg1->p30->n50)
            {
                sub_0000000142A258A0((Object_142A258A0*)pArg1, pLocal6);
            }
        }
    }
}
