// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14310BFB0;
struct Object_14310BFB0_1;
struct Object_14310BFB0_2;
struct Object_14310BFB0_2
{
    Object_14310BFB0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14310BFB0_1
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x17];
    unsigned char n128;                     // 0x128
};
struct Object_14310BFB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

void* sub_00000001403430C0(void*, void*, void*);   // 0x00000001403430C0
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_000000014310BEA0(void*, void*, void*);   // 0x000000014310BEA0
bool sub_000000014310BF30(void*, void*);   // 0x000000014310BF30
void* sub_000000014310D010(void*, void*, void*, void*);   // 0x000000014310D010
void* sub_000000014310DAB0(void*, void*);   // 0x000000014310DAB0
void* sub_000000014310DED0(void*);   // 0x000000014310DED0
void* sub_000000014310DF90(void*);   // 0x000000014310DF90

// 0x000000014310BFB0
bool sub_000000014310BFB0(Object_14310BFB0_2* pArg1, Object_14310BFB0* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    void* pLocal11;
    void* pLocal12;
    switch (pArg2->n10)
    {
    case 0:
        pLocal9 = &pArg1->p00->n110;
        pLocal12 = sub_000000014310DF90(&pArg2->n18);
        pLocal11 = sub_000000014310DED0(&pArg2->n18);
        pLocal10 = sub_000000014310DF90(&pArg1->p00->n110);
        sub_000000014310D010(pLocal9, pLocal10, pLocal11, pLocal12);
        break;
    case 1:
        pLocal5 = &pArg1->p00->n128;
        pLocal8 = sub_000000014310DF90(&pArg2->n18);
        pLocal7 = sub_000000014310DED0(&pArg2->n18);
        pLocal6 = sub_000000014310DF90(&pArg1->p00->n128);
        sub_000000014310D010(pLocal5, pLocal6, pLocal7, pLocal8);
        break;
    case 2:
        pLocal1 = &pArg1->p00->n110;
        pLocal4 = sub_000000014310DF90(&pArg2->n18);
        pLocal3 = sub_000000014310DED0(&pArg2->n18);
        pLocal2 = sub_000000014310DF90(&pArg1->p00->n110);
        sub_000000014310D010(pLocal1, pLocal2, pLocal3, pLocal4);
        break;
    default:
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\debug_geometry_pass.cpp"
        D2_ASSERT(false);
    }
    void* pLocal13;
    void* pLocal14 = sub_00000001408A7800(&pLocal13);
    void* pLocal15;
    void* pLocal16;
    sub_0000000140381240(&pLocal16, sub_00000001408A7A40(pLocal14, &pLocal15));
    if (!pArg1->n08)
    {
        void* pLocal17;
        sub_000000014310DAB0(&pArg2->n00, sub_000000014310BEA0(&pLocal17, &pLocal16, &pArg2->p08));
    }
    pArg2->p08 = pLocal16;
    int nLocal18 = 0;
    void* pLocal19;
    return sub_000000014310BF30(&pArg2->n00, sub_00000001403430C0(&pLocal19, &nLocal18, nullptr));
}
