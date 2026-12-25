// The code of 0x0000000143546C80 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14054AD00;
struct Object_14353BA10;
struct Object_14353BA10_1;
struct Object_143547100;
struct Object_143543C80;
struct Object_143543C80_1;
struct Object_143544300;
struct Object_143545B60;
struct Object_143548ED0_1;
struct Object_143546800;
struct Object_143546800_1;
struct Object_143546800_2;
struct Object_143546800_3;
struct Object_143546800_4;
struct Object_143546800
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
};
struct Object_143546800_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143546800_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_143546800_3
{
    void* _unk0x00[5];
};
struct Object_143546800_4
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

extern unsigned char g_00000001482122B6;   // 0x00000001482122B6
void* sub_0000000140549D30(void*);   // 0x0000000140549D30
void sub_000000014054AD00(Object_14054AD00*, unsigned int, unsigned char);   // 0x000000014054AD00
int sub_000000014353B9E0(void*);   // 0x000000014353B9E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014353BA10(Object_14353BA10*, Object_14353BA10_1*);   // 0x000000014353BA10
int sub_0000000143546040();   // 0x0000000143546040
void* sub_0000000143547100(Object_143547100*);   // 0x0000000143547100
void sub_0000000143540670(void*, void*);   // 0x0000000143540670
void sub_0000000143541150(void*, void*);   // 0x0000000143541150
void sub_0000000143541070(void*, void*, void*, void*, void*);   // 0x0000000143541070
void sub_0000000143543C80(Object_143543C80***, Object_143543C80_1*);   // 0x0000000143543C80
void sub_0000000143543980(void*);   // 0x0000000143543980
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143544300(Object_143544300*, unsigned int*, int*);   // 0x0000000143544300
void sub_00000001435446C0(void*);   // 0x00000001435446C0
void* sub_0000000143545B60(Object_143545B60*);   // 0x0000000143545B60
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143546020(void*);   // 0x0000000143546020
bool sub_0000000143546300(void*);   // 0x0000000143546300
void* sub_0000000143548C50(void*);   // 0x0000000143548C50
void* sub_0000000143548ED0(Object_143548ED0_1*);   // 0x0000000143548ED0

// 0x0000000143546800
void sub_0000000143546800(Object_143546800* pArg1, Object_143546800_2* pArg2)
{
    if (sub_0000000143546300(&pArg1->n08))
    {
        return;
    }
    sub_0000000143540670(sub_0000000143548C50(&pArg1->n08), &((Object_143546800_1*)sub_0000000143548ED0((Object_143548ED0_1*)(&pArg1->n08)))->n00);
    sub_0000000143544300((Object_143544300*)pArg1, &pArg2->n00, (int*)(&pArg2->n04));
    pArg2->n08 = (unsigned int)((unsigned long long)pArg2->n04 * 32);
    unsigned int nLocal1 = pArg2->n04 * pArg2->n00;
    sub_000000014054AD00((Object_14054AD00*)(&pArg2->n10), pArg2->n08 + nLocal1, g_00000001482122B6);
    void* pLocal2 = sub_0000000140549D30(&pArg2->n10);
    void* pLocal3 = pLocal2;
    void* pLocal4 = &((char*)pLocal2)[pArg2->n08];
    void* pLocal5 = pLocal4;
    int nLocal6 = 0;
    void* pLocal7;
    sub_0000000143541150(&pLocal7, &pLocal3);
    Object_143546800_3 tLocal8;
    sub_0000000143541070(&tLocal8, pArg2, &nLocal6, &pLocal5, &pLocal3);
    sub_0000000143543C80((Object_143543C80***)(&pLocal7), (Object_143543C80_1*)sub_0000000143546020(sub_0000000143545B60((Object_143545B60*)(&pArg1->n08))));
    void* pLocal9 = &pArg1->n08;
    Object_143546800_4* pLocal10 = (Object_143546800_4*)sub_0000000143548C50(pLocal9);
    void* pLocal11 = sub_0000000143548ED0((Object_143548ED0_1*)pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_143546800_4*)(&pLocal10->n30))
    {
        void* pLocal12 = pLocal10;
        unsigned int nLocal13 = sub_000000014353B9E0(pLocal12);
        if (nLocal6 + nLocal13 > pArg2->n00)
        {
            sub_0000000143543980(&tLocal8);
            sub_0000000143543C80((Object_143543C80***)(&pLocal7), (Object_143543C80_1*)sub_0000000143546020(pLocal12));
        }
        sub_000000014353BA10((Object_14353BA10*)pLocal12, (Object_14353BA10_1*)pLocal5);
        pLocal5 = &((char*)pLocal5)[nLocal13];
        nLocal6 += nLocal13;
    }
    unsigned int nLocal14 = sub_0000000143546040();
    if (nLocal14 > 0 && pArg2->n00 - nLocal6 >= nLocal14)
    {
        sub_0000000143547100((Object_143547100*)pLocal5);
        pLocal5 = &((char*)pLocal5)[nLocal14];
        nLocal6 += nLocal14;
    }
    sub_0000000143543980(&tLocal8);
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h"
    D2_ASSERT_TEXT((void*)((char*)pLocal5 - (char*)pLocal4) == (void*)(unsigned long long)nLocal1, "pageWritePos - pages == ptrdiff_t(dataSize)");
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h"
    D2_ASSERT_TEXT((void*)((char*)pLocal3 - (char*)pLocal2) == (void*)(unsigned long long)pArg2->n08, "hdrWritePos - hdr == ptrdiff_t(outData.headerSize)");
    sub_00000001435446C0(&pArg1->n38);
}
