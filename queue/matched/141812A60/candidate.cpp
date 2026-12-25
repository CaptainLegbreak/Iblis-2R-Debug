// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140618580;
struct Object_140618580_1;
struct Object_1418CC660;
struct Object_141812A60;
struct Object_141812A60_1;
struct Object_141812A60_2;
struct Object_141812A60_3;
struct Object_141812A60_4;
struct Object_141812A60
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x1E3];
    int n26C;                           // 0x26C
    char _unk0x270[0x270];
    void* p4E0;                         // 0x4E0
    char _unk0x4E8[0x10];
    int n4F8;                           // 0x4F8
};
struct Object_141812A60_1
{
    int n00;                            // 0x00
};
struct Object_141812A60_2
{
    long long _unk0x00[5];
};
struct Object_141812A60_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_141812A60_4
{
    int n00;                            // 0x00
};
struct Interface_141812A60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

struct Object_1418CC890
{
    void sub_00000001418CC890(void*);   // 0x00000001418CC890
    void* _unk0x00[1];
};
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
void sub_000000014182F2E0(void**);   // 0x000000014182F2E0
void* sub_00000001418CC660(Object_1418CC660*, int);   // 0x00000001418CC660
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000141812A60
void sub_0000000141812A60(Object_141812A60* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->n4F8)
    {
        return;
    }
    int nLocal1 = 8;
    int nLocal2 = 64;
    void* pLocal3 = &pArg1->n88;
    void* pLocal4 = sub_00000001418CC660((Object_1418CC660*)pLocal3, 0xA00);
    int nLocal5 = 8;
    if (pArg1->n4F8 > nLocal5 * 64)
    {
        nLocal5 = (pArg1->n4F8 + 63) / 64;
    }
#line 1354 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(nLocal5 * 64 >= pArg1->n4F8, "batchSize * k_maxJobCount >= m_toiBodyCount");
    void* pLocal6;
    sub_000000014378F650(&pLocal6);
    int nLocal7 = 0;
    int nLocal8 = 0;
    for (; nLocal8 < 64 && nLocal7 < pArg1->n4F8; ++nLocal8)
    {
        int nLocal9 = nLocal7 + nLocal5;
        int nLocal10 = ((Object_141812A60_1*)sub_0000000140618580((Object_140618580*)(&nLocal9), (Object_140618580_1*)(&pArg1->n4F8)))->n00;
        Object_141812A60_3* pLocal11 = (Object_141812A60_3*)(&((Object_141812A60_2*)pLocal4)[nLocal8]);
        pLocal11->p00 = pArg1;
        pLocal11->p08 = &pLocal6;
        pLocal11->p18 = pArg2;
        pLocal11->p10 = pArg3;
        pLocal11->n20 = nLocal7;
        pLocal11->n24 = nLocal10;
        ((Interface_141812A60*)pArg1->p4E0)->vf3((void*)sub_000000014182F2E0, pLocal11);
        nLocal7 = nLocal10;
    }
    ((Interface_141812A60*)pArg1->p4E0)->vf6();
    sub_000000014378F680(&pLocal6);
    pArg1->n26C = ((Object_141812A60_4*)sub_00000001404AA3B0(&pArg1->n26C, &nLocal8))->n00;
    void* pLocal12 = &pArg1->n88;
    ((Object_1418CC890*)pLocal12)->sub_00000001418CC890(pLocal4);
}
