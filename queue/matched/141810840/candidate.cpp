// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140618580;
struct Object_140618580_1;
struct Object_141834790;
struct Object_1418CC660;
struct Object_141810840;
struct Object_141810840_1;
struct Object_141810840_2;
struct Object_141810840_3;
struct Object_141810840_4;
struct Object_141810840
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x1E3];
    int n26C;                           // 0x26C
    char _unk0x270[0x270];
    void* p4E0;                         // 0x4E0
    char _unk0x4E8[0x318];
    unsigned char n800;                 // 0x800
};
struct Object_141810840_1
{
    int n00;                            // 0x00
};
struct Object_141810840_2
{
    long long _unk0x00[3];
};
struct Object_141810840_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_141810840_4
{
    int n00;                            // 0x00
};
struct Interface_141810840
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
    virtual void vf3();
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
void sub_000000014182F280(void*);   // 0x000000014182F280
int sub_000000014182FC60(void*);   // 0x000000014182FC60
void sub_0000000141834790(Object_141834790*, int);   // 0x0000000141834790
void* sub_00000001418CC660(Object_1418CC660*, int);   // 0x00000001418CC660
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000141810840
void sub_0000000141810840(Object_141810840* pArg1)
{
    int nLocal1 = sub_000000014182FC60(&pArg1->n800);
    if (!nLocal1)
    {
        return;
    }
    int nLocal2 = 32;
    int nLocal3 = 64;
    void* pLocal4 = &pArg1->n88;
    void* pLocal5 = sub_00000001418CC660((Object_1418CC660*)pLocal4, 0x600);
    int nLocal6 = 32;
    if (nLocal1 > nLocal6 * 64)
    {
        nLocal6 = (nLocal1 + 63) / 64;
    }
#line 3933 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(nLocal6 * 64 >= nLocal1, "batchSize * k_maxJobCount >= itemCount");
    void* pLocal7;
    sub_000000014378F650(&pLocal7);
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (; nLocal9 < 64 && nLocal8 < nLocal1; ++nLocal9)
    {
        int nLocal10 = nLocal8 + nLocal6;
        int nLocal11 = ((Object_141810840_1*)sub_0000000140618580((Object_140618580*)(&nLocal10), (Object_140618580_1*)(&nLocal1)))->n00;
        Object_141810840_3* pLocal12 = (Object_141810840_3*)(&((Object_141810840_2*)pLocal5)[nLocal9]);
        pLocal12->n10 = nLocal8;
        pLocal12->n14 = nLocal11;
        pLocal12->p00 = pArg1;
        pLocal12->p08 = &pLocal7;
        ((Interface_141810840*)pArg1->p4E0)->vf2((void*)sub_000000014182F280, pLocal12);
        nLocal8 = nLocal11;
    }
    ((Interface_141810840*)pArg1->p4E0)->vf6();
    sub_000000014378F680(&pLocal7);
    pArg1->n26C = ((Object_141810840_4*)sub_00000001404AA3B0(&pArg1->n26C, &nLocal9))->n00;
    void* pLocal13 = &pArg1->n88;
    ((Object_1418CC890*)pLocal13)->sub_00000001418CC890(pLocal5);
    void* pLocal14 = &pArg1->n800;
    sub_0000000141834790((Object_141834790*)pLocal14, 0);
}
