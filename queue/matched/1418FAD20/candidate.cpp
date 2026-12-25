// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418FAC20;
struct Object_1418FAC20_1;
struct Object_1418FAD20;
struct Object_1418FAD20_1;
struct Object_1418FAD20_2;
struct Object_1418FAD20
{
    char _unk0x00[0x450];
    int n450;                           // 0x450
    char _unk0x454[0x4];
    long long a458[259];
    void* pC70;                         // 0xC70
    void* pC78;                         // 0xC78
    char _unk0xC80[0x30];
    float fCB0;                         // 0xCB0
};
struct Object_1418FAD20_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x10];
    __m128 n30;                         // 0x30
};
struct Object_1418FAD20_2
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
};

struct Object_1419029B0
{
    void sub_0000000141903330(int, float);   // 0x0000000141903330
    void* _unk0x00[1];
};
struct Object_141902FE0
{
    void* sub_0000000141902FE0(int);   // 0x0000000141902FE0
    void* _unk0x00[1];
};
void sub_00000001418FAC20(void*, Object_1418FAC20*, Object_1418FAC20_1*);   // 0x00000001418FAC20
float sub_0000000141902600(void*, void*);   // 0x0000000141902600

// 0x00000001418FAD20
void sub_00000001418FAD20(Object_1418FAD20* pArg1)
{
    void* pLocal1 = pArg1->pC70;
    Object_1418FAD20_1* pLocal2 = (Object_1418FAD20_1*)pLocal1;
    for (; pLocal2; pLocal2 = (Object_1418FAD20_1*)pLocal1)
    {
        pLocal1 = pLocal2->p10;
        float fLocal3 = pArg1->fCB0;
        void* pLocal4 = 0;
        int nLocal5 = 0;
        for (; nLocal5 < pArg1->n450; ++nLocal5)
        {
            Object_1418FAD20_2* pLocal6 = (Object_1418FAD20_2*)pArg1->a458[nLocal5];
            if (pLocal6->n64 == 1)
            {
                continue;
            }
#line 932 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(!pLocal6->n64, "newFace->m_state == dmHullFace::e_normal");
            __m128 nLocal7 = pLocal2->n30;
            float fLocal8 = sub_0000000141902600(pLocal6, &nLocal7);
            if (fLocal8 > fLocal3)
            {
                fLocal3 = fLocal8;
                pLocal4 = pLocal6;
            }
        }
        if (pLocal4)
        {
            void* pLocal9 = pArg1->pC78;
            ((Object_1419029B0*)pLocal9)->sub_0000000141903330(pLocal2->n00, -fLocal3);
            sub_00000001418FAC20(pArg1, (Object_1418FAC20*)pLocal2, (Object_1418FAC20_1*)pLocal4);
        }
        else
        {
            void* pLocal10 = pArg1->pC78;
            ((Object_141902FE0*)pLocal10)->sub_0000000141902FE0(pLocal2->n00);
            pLocal2->p18 = 0;
            pLocal2->p08 = 0;
            pLocal2->p10 = 0;
        }
    }
    pArg1->pC70 = 0;
}
