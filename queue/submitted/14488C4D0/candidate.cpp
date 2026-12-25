// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14488DF90;
struct Object_14488C4D0;
struct Object_14488C4D0_1;
struct Object_14488C4D0_2;
struct Object_14488C4D0_3;
struct Object_14488C4D0_4;
struct Object_14488C4D0_5;
struct Object_14488C4D0_6;
struct Object_14488C4D0_7;
struct Object_14488C4D0_8;
struct Object_14488C4D0_9;
struct Object_14488C4D0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};
struct Object_14488C4D0_1
{
    void* _unk0x00[3];
};
struct Object_14488C4D0_2
{
    long long _unk0x00[5];
};
struct Object_14488C4D0_3
{
    int n00;                            // 0x00
};
struct Object_14488C4D0_4
{
    void* _unk0x00[3];
};
struct Object_14488C4D0_5
{
    long long _unk0x00[5];
};
struct Object_14488C4D0_6
{
    void* _unk0x00[3];
};
struct Object_14488C4D0_7
{
    long long _unk0x00[5];
};
struct Object_14488C4D0_8
{
    void* _unk0x00[3];
};
struct Object_14488C4D0_9
{
    long long _unk0x00[5];
};

extern char g_0000000148FE176B[];   // 0x0000000148FE176B
void sub_000000014488DF90(Object_14488DF90*, void*);   // 0x000000014488DF90
void sub_000000014488E020(void*, void*);   // 0x000000014488E020
void sub_000000014488E090(void*, void*);   // 0x000000014488E090
void sub_000000014488E2D0(void*, void*);   // 0x000000014488E2D0
void sub_0000000144896300(void*, void*);   // 0x0000000144896300
void sub_0000000144896410(void*, void*);   // 0x0000000144896410
void sub_0000000144896520(void*, void*);   // 0x0000000144896520
void sub_0000000144896630(void*, void*);   // 0x0000000144896630
void* sub_00000001448A0410(void*, void*, void*, void*);   // 0x00000001448A0410
void* sub_00000001448A04A0(void*, void*, void*, void*);   // 0x00000001448A04A0
void* sub_00000001448A0530(void*, void*, void*, void*);   // 0x00000001448A0530
void* sub_00000001448A05C0(void*, void*, void*, void*);   // 0x00000001448A05C0
void sub_00000001448A8E00(void*);   // 0x00000001448A8E00
void sub_00000001448A8E30(void*);   // 0x00000001448A8E30
void sub_00000001448A8E60(void*);   // 0x00000001448A8E60
void sub_00000001448A8E90(void*);   // 0x00000001448A8E90
void* sub_00000001448A9440(void*, void*);   // 0x00000001448A9440
void* sub_00000001448A9680(void*);   // 0x00000001448A9680
int sub_0000000144A69E70(void*, void*);   // 0x0000000144A69E70
int sub_0000000144A69ED0(void*, void*);   // 0x0000000144A69ED0
int sub_0000000144A69F30(void*, void*);   // 0x0000000144A69F30
int sub_0000000144A69F90(void*, void*);   // 0x0000000144A69F90
void* sub_0000000144A76940(void*);   // 0x0000000144A76940

// 0x000000014488C4D0
void sub_000000014488C4D0(Object_14488C4D0* pArg1)
{
    void* pLocal1 = sub_0000000144A76940(sub_00000001448A9680(&pArg1->n28));
    unsigned int nLocal2 = 0;
    Object_14488C4D0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = pArg1;
    void* pLocal6 = (void*)sub_000000014488E020;
    Object_14488C4D0_2 tLocal7;
    sub_0000000144896630(&tLocal7, sub_00000001448A05C0(pLocal3, &pLocal6, &pLocal5, g_0000000148FE176B));
    int nLocal8 = sub_0000000144A69ED0(pLocal1, &tLocal7);
    void* pLocal9 = &pArg1->n38;
    void* pLocal10 = (void*)(unsigned long long)nLocal2;
    ((Object_14488C4D0_3*)sub_00000001448A9440(pLocal9, pLocal10))->n00 = nLocal8;
    ++nLocal2;
    sub_00000001448A8E90(&tLocal7);
    Object_14488C4D0_4 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = pArg1;
    void* pLocal14 = (void*)sub_000000014488DF90;
    Object_14488C4D0_5 tLocal15;
    sub_0000000144896410(&tLocal15, sub_00000001448A04A0(pLocal11, &pLocal14, &pLocal13, g_0000000148FE176B));
    int nLocal16 = sub_0000000144A69E70(pLocal1, &tLocal15);
    void* pLocal17 = &pArg1->n38;
    void* pLocal18 = (void*)(unsigned long long)nLocal2;
    ((Object_14488C4D0_3*)sub_00000001448A9440(pLocal17, pLocal18))->n00 = nLocal16;
    ++nLocal2;
    sub_00000001448A8E30(&tLocal15);
    Object_14488C4D0_6 tLocal20;
    void* pLocal19 = &tLocal20;
    void* pLocal21 = pArg1;
    void* pLocal22 = (void*)sub_000000014488E090;
    Object_14488C4D0_7 tLocal23;
    sub_0000000144896520(&tLocal23, sub_00000001448A0530(pLocal19, &pLocal22, &pLocal21, g_0000000148FE176B));
    int nLocal24 = sub_0000000144A69F30(pLocal1, &tLocal23);
    void* pLocal25 = &pArg1->n38;
    void* pLocal26 = (void*)(unsigned long long)nLocal2;
    ((Object_14488C4D0_3*)sub_00000001448A9440(pLocal25, pLocal26))->n00 = nLocal24;
    ++nLocal2;
    sub_00000001448A8E60(&tLocal23);
    Object_14488C4D0_8 tLocal28;
    void* pLocal27 = &tLocal28;
    void* pLocal29 = pArg1;
    void* pLocal30 = (void*)sub_000000014488E2D0;
    Object_14488C4D0_9 tLocal31;
    sub_0000000144896300(&tLocal31, sub_00000001448A0410(pLocal27, &pLocal30, &pLocal29, g_0000000148FE176B));
    int nLocal32 = sub_0000000144A69F90(pLocal1, &tLocal31);
    void* pLocal33 = &pArg1->n38;
    void* pLocal34 = (void*)(unsigned long long)nLocal2;
    ((Object_14488C4D0_3*)sub_00000001448A9440(pLocal33, pLocal34))->n00 = nLocal32;
    ++nLocal2;
    sub_00000001448A8E00(&tLocal31);
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp"
    D2_ASSERT_TEXT(nLocal2 == 4, "eventToken == m_arEventTokens.SIZE");
}
