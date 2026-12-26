// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414C3120;
struct Object_1414E6A20;
struct Object_141886A90;
struct Object_141886A90_1;
struct Object_141886A90_2;
struct Object_14187B130;
struct Object_14187B130_1;
struct Object_14187B130_2;
struct Object_14187B130_2;
struct Object_14187B130_4;
struct Object_14187B130_5;
struct Object_14187B130_6;
struct Object_14187B130_7;
struct Object_14187B130
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    int n40;                            // 0x40
};
struct Object_14187B130_1
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x34];
    unsigned short n70;                 // 0x70
};
struct Object_14187B130_2
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    char _unk0x30[0x50];
};
struct Object_14187B130_4
{
    char _unk0x00[0x18];
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    char _unk0x1C[0x4];
};
struct Object_14187B130_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x10];
    unsigned short n1C;                 // 0x1C
};
struct Object_14187B130_6
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* _unk0x30[4];
};
struct Object_14187B130_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    short n38;                          // 0x38
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};

void* sub_00000001414C3120(Object_1414C3120*);   // 0x00000001414C3120
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
struct Class_14187B130_1414E6A20
{
    void* sub_00000001414E6A20();   // 0x00000001414E6A20
};
bool sub_0000000141886A90(Object_141886A90_2*, Object_141886A90_1*, Object_141886A90*, void*);   // 0x0000000141886A90

struct Frame_14187B130_1
{
    Object_14187B130_6 tLocal16;
    __m128 aLocal4[9];
    Object_14187B130_2 tLocal3;
};

// 0x000000014187B130
unsigned char sub_000000014187B130(Object_14187B130* pArg1, Object_14187B130_7* pArg2, Object_14187B130_1* pArg3, void* pArg4)
{
    Frame_14187B130_1 tFrame1;
    if (!pArg1->p20)
    {
        return 0;
    }
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(!pArg3->n38, "input->vertexCount == 0");
    unsigned short nLocal1 = pArg3->n70;
    unsigned char nLocal2 = 0;
    tFrame1.tLocal3 = *(Object_14187B130_2*)pArg3;
    ((Class_14187B130_1414E6A20*)(tFrame1.aLocal4))->sub_00000001414E6A20();
    int nLocal5 = 0;
    for (; nLocal5 < pArg1->n40; ++nLocal5)
    {
        Object_14187B130_5* pLocal6 = (Object_14187B130_5*)((Object_14187B130_4*)pArg1->p30 + nLocal5);
        if (!(pLocal6->n1C & nLocal1))
        {
            continue;
        }
        __m128 nLocal7 = *((__m128*)pArg1->p28 + (pLocal6->n00));
        __m128 nLocal8 = pArg1->n00;
        __m128 nLocal9 = sub_00000001414DCC20(&nLocal8, &nLocal7);
        tFrame1.aLocal4[0] = nLocal9;
        __m128 nLocal10 = *((__m128*)pArg1->p28 + (pLocal6->n04));
        __m128 nLocal11 = pArg1->n00;
        __m128 nLocal12 = sub_00000001414DCC20(&nLocal11, &nLocal10);
        tFrame1.aLocal4[1] = nLocal12;
        __m128 nLocal13 = *((__m128*)pArg1->p28 + (pLocal6->n08));
        __m128 nLocal14 = pArg1->n00;
        __m128 nLocal15 = sub_00000001414DCC20(&nLocal14, &nLocal13);
        tFrame1.aLocal4[2] = nLocal15;
        sub_00000001414C3120((Object_1414C3120*)(&tFrame1.tLocal16));
        unsigned char nLocal17 = (unsigned char)sub_0000000141886A90((Object_141886A90_2*)tFrame1.aLocal4, (Object_141886A90_1*)(&tFrame1.tLocal16), (Object_141886A90*)(&tFrame1.tLocal3), pArg4);
        if (nLocal17)
        {
            nLocal2 = 1;
            pArg2->n00 = tFrame1.tLocal16.n00;
            pArg2->n10 = tFrame1.tLocal16.n10;
            pArg2->n30 = nLocal5;
            pArg2->n34 = ((Object_14187B130_4*)pArg1->p30)[pArg2->n30].n18;
            pArg2->n36 = ((Object_14187B130_4*)pArg1->p30)[pArg2->n30].n1A;
            pArg2->n38 = -1;
            pArg2->n40 = pArg1->n40;
            pArg2->n3C = 0;
            pArg2->n20 = tFrame1.tLocal16.n20;
            tFrame1.tLocal3.n20 = tFrame1.tLocal16.n20;
        }
    }
    return (unsigned char)nLocal2;
}
