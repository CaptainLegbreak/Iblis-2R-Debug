// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418FB0F0;
struct Object_1418FCF60;
struct Object_141902600;
struct Object_141902600_1;
struct Object_1418FD1E0;
struct Object_1418FD1E0_1;
struct Object_1418FD1E0_2;
struct Object_1418FD1E0_3;
struct Object_1418FD1E0_4;
struct Object_1418FD1E0_5;
struct Object_1418FD1E0_6;
struct Object_1418FD1E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x34];
    void* p48;                          // 0x48
    char _unk0x50[0xC50];
    int nCA0;                           // 0xCA0
    char _unk0xCA4[0x8];
    float fCAC;                         // 0xCAC
};
struct Object_1418FD1E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
    char _unk0x28[0x28];
    __m128 n50;                         // 0x50
    char _unk0x60[0x4];
    int n64;                            // 0x64
};
struct Object_1418FD1E0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1418FD1E0_3
{
    long long _unk0x00[10];
};
struct Object_1418FD1E0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_1418FD1E0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    void* p20;                          // 0x20
};
struct Object_1418FD1E0_6
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

bool dmEQZ(void*);   // 0x0000000141804430
void sub_00000001418F61D0(void*);   // 0x00000001418F61D0
float sub_00000001418FB0F0(void*, Object_1418FB0F0*);   // 0x00000001418FB0F0
void sub_00000001418FCF60(Object_1418FCF60*);   // 0x00000001418FCF60
void* sub_00000001419025C0(char*);   // 0x00000001419025C0
void* sub_00000001419025E0(void*);   // 0x00000001419025E0
float sub_0000000141902600(Object_141902600*, Object_141902600_1*);   // 0x0000000141902600

// 0x00000001418FD1E0
void sub_00000001418FD1E0(Object_1418FD1E0* pArg1)
{
    sub_00000001418FCF60((Object_1418FCF60*)pArg1);
    Object_1418FD1E0_1* pLocal1 = (Object_1418FD1E0_1*)pArg1->p48;
    for (; pLocal1; pLocal1 = (Object_1418FD1E0_1*)pLocal1->p20)
    {
        if (pArg1->nCA0 == -1)
        {
#line 1766 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(!pLocal1->n64, "face->m_state == dmHullFace::e_normal");
        }
        else
        {
#line 1770 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT((!pLocal1->n64 || pLocal1->n64 == 2), "face->m_state == dmHullFace::e_normal || face->m_state == dmHullFace::e_visible");
        }
        sub_00000001418F61D0(pLocal1);
        Object_1418FD1E0_2* pLocal2 = (Object_1418FD1E0_2*)pLocal1->p08;
        do
        {
            float fLocal3 = sub_00000001418FB0F0(pArg1, (Object_1418FB0F0*)pLocal2);
#line 1780 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(pArg1->fCAC > fLocal3, "s1 < m_tolerance");
            float fLocal4 = sub_00000001418FB0F0(pArg1, (Object_1418FB0F0*)pLocal2->p28);
#line 1783 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(pArg1->fCAC > fLocal4, "s2 < m_tolerance");
#line 1787 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT((sub_00000001419025C0((char*)pLocal2->p20) != sub_00000001419025E0(pLocal2) || false), "false");
            pLocal2 = (Object_1418FD1E0_2*)pLocal2->p20;
        } while (pLocal2 != pLocal1->p08);
        __m128 nLocal5 = pLocal1->n50;
#line 1795 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT((!dmEQZ(&nLocal5) || false), "false");
    }
    int nLocal6 = 0;
    for (; nLocal6 < pArg1->n10; ++nLocal6)
    {
        Object_1418FD1E0_6* pLocal7 = (Object_1418FD1E0_6*)((Object_1418FD1E0_3*)pArg1->p08 + nLocal6);
        Object_1418FD1E0_4* pLocal8 = (Object_1418FD1E0_4*)pArg1->p48;
        for (; pLocal8; pLocal8 = (Object_1418FD1E0_4*)pLocal8->p20)
        {
            unsigned char nLocal9 = 0;
            Object_1418FD1E0_5* pLocal10 = (Object_1418FD1E0_5*)pLocal8->p08;
            do
            {
                if (pLocal10->p08 == pLocal7)
                {
                    nLocal9 = 1;
                    break;
                }
                pLocal10 = (Object_1418FD1E0_5*)pLocal10->p20;
            } while (pLocal10 != pLocal8->p08);
            if (nLocal9)
            {
                continue;
            }
            __m128 nLocal11 = pLocal7->n30;
            float fLocal12 = sub_0000000141902600((Object_141902600*)pLocal8, (Object_141902600_1*)(&nLocal11));
#line 1826 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
            D2_ASSERT_TEXT(4.0f * pArg1->fCAC > fLocal12, "separation < 4.0f * m_tolerance");
        }
    }
}
