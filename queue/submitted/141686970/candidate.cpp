// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403A5B70(D2AssertSite*, const char*, ...);   // 0x00000001403A5B70
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014168AB80(D2AssertSite*, const char*, ...);   // 0x000000014168AB80
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014168AB80(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014168AB80(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415A2C20;
struct Object_14168BE70;
struct Object_141686970;
struct Object_141686970_1;
struct Object_141686970_2;
struct Object_141686970_3;
struct Object_141686970_4;
struct Object_141686970
{
    char _unk0x00[0x278];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x53];
    int n2CC;                           // 0x2CC
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                 // 0x2E8
};
struct Object_141686970_1
{
    void* p00;                          // 0x00
};
struct Object_141686970_2
{
    long long _unk0x00[2];
};
struct Object_141686970_3
{
    void* p00;                          // 0x00
};
struct Object_141686970_4
{
    int n00;                            // 0x00
};
struct Interface_141686970
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_141686970_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(int);
};

void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
bool sub_0000000141689850(void*, int);   // 0x0000000141689850
void* sub_000000014168B2C0(void*, void*);   // 0x000000014168B2C0
bool sub_000000014168B400(void*);   // 0x000000014168B400
void sub_000000014168BB60(void*, void*, int);   // 0x000000014168BB60
void sub_000000014168BE70(Object_14168BE70*, int, void*);   // 0x000000014168BE70
void* sub_000000014168C140(void*);   // 0x000000014168C140
void sub_000000014168C190(void*, void*);   // 0x000000014168C190
void* sub_000000014168C240(void*);   // 0x000000014168C240
void* sub_000000014168C970(void*);   // 0x000000014168C970

// 0x0000000141686970
void sub_0000000141686970(Object_141686970* pArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 >= GetGeneratedItemCount(pArg1))
    {
        nArg2 = GetGeneratedItemCount(pArg1);
    }
    int nLocal1 = (int)(long long)sub_000000014168C970(&pArg1->n2D0);
    if (pArg1->n2CC <= nLocal1 && GetGeneratedItemCount(pArg1) <= nLocal1)
    {
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
        D2_ASSERT_TEXT_MESSAGE(GetGeneratedItemCount(pArg1) <= nLocal1, "GetGeneratedItemCount() <= totalWidgetCount", "physical list size greater than widget count");
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014168AB80(nArg2 <= nLocal1, "index <= totalWidgetCount", "new list item index is out of bounds of widget map and we're in the wrong part of the if block");
        void* pLocal2 = &pArg1->n2D0;
        void* pLocal3 = ((Object_141686970_1*)sub_000000014168B2C0(pLocal2, (void*)(long long)(pArg1->n2CC - 1)))->p00;
        ((Interface_141686970*)pLocal3)->vf9(0);
        ((Interface_141686970*)pLocal3)->vf10(0);
        --pArg1->n2CC;
    }
    void* pLocal4 = &pArg1->n2E8;
    sub_000000014168C190(pLocal4, (Object_141686970_2*)sub_000000014168C140(&pArg1->n2E8) + nArg2);
    int nLocal5 = GetGeneratedItemCount(pArg1);
    if (sub_0000000141689850(pArg1, nArg2))
    {
        int nLocal6 = nArg2 - sub_00000001415A2C20((Object_1415A2C20*)((Object_141686970_3*)sub_000000014168C240(&pArg1->n2D0))->p00);
        int nLocal7 = nArg2;
        int nLocal8 = nLocal6;
        for (; nLocal8 < pArg1->n2CC && nLocal7 < nLocal5; ++nLocal8)
        {
            if (sub_000000014168B400(&pArg1->n278))
            {
                void* pLocal9 = &pArg1->n2D0;
                void* pLocal10 = ((Object_141686970_1*)sub_000000014168B2C0(pLocal9, (void*)(long long)nLocal8))->p00;
                void* pLocal11 = &pArg1->n278;
                sub_000000014168BB60(pLocal11, pLocal10, nLocal7);
                sub_000000014168BE70((Object_14168BE70*)pLocal10, nLocal7, pArg1);
                ++nLocal7;
            }
        }
    }
    if (nLocal5 > 0)
    {
        int nLocal12 = nLocal5 - 1;
        int nLocal13 = 0;
        int nLocal14 = ((Object_141686970_4*)sub_0000000140352A80(&nArg2, &nLocal13, &nLocal12))->n00;
        ((Interface_141686970_1*)pArg1)->vf29(nLocal14);
    }
}
