// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14054AD00;
struct Object_14353BDB0;
struct Object_14353BDB0_1;
struct Object_14353BF00;
struct Object_1435432B0;
struct Object_1435432B0_1;
struct Object_1435444A0;
struct Object_143545BD0;
struct Object_143548F30_1;
struct Object_143546C80;
struct Object_143546C80_1;
struct Object_143546C80_2;
struct Object_143546C80_3;
struct Object_143546C80_4;
struct Object_143546C80
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
};
struct Object_143546C80_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143546C80_2
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_143546C80_3
{
    void* _unk0x00[5];
};
struct Object_143546C80_4
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

extern unsigned char g_00000001482122B6;   // 0x00000001482122B6
void* sub_0000000140549D30(void*);   // 0x0000000140549D30
void sub_000000014054AD00(Object_14054AD00*, unsigned int, unsigned char);   // 0x000000014054AD00
int sub_000000014353BD90(void*);   // 0x000000014353BD90
void sub_000000014353BDB0(Object_14353BDB0*, Object_14353BDB0_1*);   // 0x000000014353BDB0
int sub_000000014353BEF0();   // 0x000000014353BEF0
void* sub_000000014353BF00(Object_14353BF00*);   // 0x000000014353BF00
void sub_0000000143540710(void*, void*);   // 0x0000000143540710
void sub_0000000143541000(void*, void*);   // 0x0000000143541000
void sub_00000001435410E0(void*, void*, void*, void*, void*);   // 0x00000001435410E0
void sub_00000001435432B0(Object_1435432B0***, Object_1435432B0_1*);   // 0x00000001435432B0
void sub_0000000143543AC0(void*);   // 0x0000000143543AC0
void sub_00000001435444A0(Object_1435444A0*, unsigned int*, int*);   // 0x00000001435444A0
void sub_0000000143544700(void*);   // 0x0000000143544700
void* sub_0000000143545BD0(Object_143545BD0*);   // 0x0000000143545BD0
void* sub_0000000143546030(void*);   // 0x0000000143546030
bool sub_0000000143546340(void*);   // 0x0000000143546340
void* sub_0000000143548C90(void*);   // 0x0000000143548C90
void* sub_0000000143548F30(Object_143548F30_1*);   // 0x0000000143548F30

// 0x0000000143546C80
void sub_0000000143546C80(Object_143546C80* pArg1, Object_143546C80_2* pArg2)
{
    if (sub_0000000143546340(&pArg1->n08))
    {
        return;
    }
    sub_0000000143540710(sub_0000000143548C90(&pArg1->n08), &((Object_143546C80_1*)sub_0000000143548F30((Object_143548F30_1*)(&pArg1->n08)))->n00);
    sub_00000001435444A0((Object_1435444A0*)pArg1, &pArg2->n00, (int*)(&pArg2->n04));
    pArg2->n08 = (unsigned int)((unsigned long long)pArg2->n04 * 32);
    unsigned int nLocal1 = pArg2->n04 * pArg2->n00;
    sub_000000014054AD00((Object_14054AD00*)(&pArg2->n10), pArg2->n08 + nLocal1, g_00000001482122B6);
    void* pLocal2 = sub_0000000140549D30(&pArg2->n10);
    void* pLocal3 = pLocal2;
    void* pLocal4 = &((char*)pLocal2)[pArg2->n08];
    void* pLocal5 = pLocal4;
    int nLocal6 = 0;
    void* pLocal7;
    sub_0000000143541000(&pLocal7, &pLocal3);
    Object_143546C80_3 tLocal8;
    sub_00000001435410E0(&tLocal8, pArg2, &nLocal6, &pLocal5, &pLocal3);
    sub_00000001435432B0((Object_1435432B0***)(&pLocal7), (Object_1435432B0_1*)sub_0000000143546030(sub_0000000143545BD0((Object_143545BD0*)(&pArg1->n08))));
    void* pLocal9 = &pArg1->n08;
    Object_143546C80_4* pLocal10 = (Object_143546C80_4*)sub_0000000143548C90(pLocal9);
    void* pLocal11 = sub_0000000143548F30((Object_143548F30_1*)pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_143546C80_4*)(&pLocal10->n20))
    {
        void* pLocal12 = pLocal10;
        unsigned int nLocal13 = sub_000000014353BD90(pLocal12);
        if (nLocal6 + nLocal13 > pArg2->n00)
        {
            sub_0000000143543AC0(&tLocal8);
            sub_00000001435432B0((Object_1435432B0***)(&pLocal7), (Object_1435432B0_1*)sub_0000000143546030(pLocal12));
        }
        sub_000000014353BDB0((Object_14353BDB0*)pLocal12, (Object_14353BDB0_1*)pLocal5);
        pLocal5 = &((char*)pLocal5)[nLocal13];
        nLocal6 += nLocal13;
    }
    unsigned int nLocal14 = sub_000000014353BEF0();
    if (nLocal14 > 0 && pArg2->n00 - nLocal6 >= nLocal14)
    {
        sub_000000014353BF00((Object_14353BF00*)pLocal5);
        pLocal5 = &((char*)pLocal5)[nLocal14];
        nLocal6 += nLocal14;
    }
    sub_0000000143543AC0(&tLocal8);
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h"
    D2_ASSERT_TEXT((void*)((char*)pLocal5 - (char*)pLocal4) == (void*)(unsigned long long)nLocal1, "pageWritePos - pages == ptrdiff_t(dataSize)");
#line 170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h"
    D2_ASSERT_TEXT((void*)((char*)pLocal3 - (char*)pLocal2) == (void*)(unsigned long long)pArg2->n08, "hdrWritePos - hdr == ptrdiff_t(outData.headerSize)");
    sub_0000000143544700(&pArg1->n38);
}
