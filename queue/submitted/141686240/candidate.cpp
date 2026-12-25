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
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1416171B0;
struct Object_14168BA90;
struct Object_14168BE70;
struct Object_141686240;
struct Object_141686240_1;
struct Object_141686240_2;
struct Object_141686240_3;
struct Object_141686240_4;
struct Object_141686240_4;
struct Object_141686240_6;
struct Object_141686240_7;
struct Object_141686240
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
    char _unk0xC8[0x8];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x1A0];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x27];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x3];
    int n2CC;                           // 0x2CC
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                 // 0x2E8
};
struct Object_141686240_1
{
    void* p00;                          // 0x00
};
struct Object_141686240_2
{
    void* _unk0x00[2];
};
struct Object_141686240_3
{
    void* _unk0x00[2];
};
struct Object_141686240_4
{
    void* _unk0x00[2];
};
struct Object_141686240_6
{
    long long _unk0x00[2];
};
struct Object_141686240_7
{
    void* p00;                          // 0x00
};
struct Interface_141686240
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_141686240_1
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

int GetGeneratedItemCount(void*);   // 0x00000001415A2BF0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void* sub_000000014160D140(void*);   // 0x000000014160D140
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0
bool sub_0000000141689850(void*, int);   // 0x0000000141689850
void* sub_000000014168B2C0(void*, void*);   // 0x000000014168B2C0
bool sub_000000014168B3D0(void*);   // 0x000000014168B3D0
bool sub_000000014168B400(void*);   // 0x000000014168B400
void* sub_000000014168BA90(Object_14168BA90*, void*, int);   // 0x000000014168BA90
void sub_000000014168BB60(void*, void*, int);   // 0x000000014168BB60
void sub_000000014168BE70(Object_14168BE70*, int, void*);   // 0x000000014168BE70
void* sub_000000014168C140(void*);   // 0x000000014168C140
void* sub_000000014168C240(void*);   // 0x000000014168C240
void sub_000000014168C260(void*, void*, void*, void*);   // 0x000000014168C260
void* sub_000000014168C970(void*);   // 0x000000014168C970

// 0x0000000141686240
void sub_0000000141686240(Object_141686240* pArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 >= GetGeneratedItemCount(pArg1))
    {
        nArg2 = GetGeneratedItemCount(pArg1);
    }
    int nLocal1 = (int)(long long)sub_000000014168C970(&pArg1->n2D0);
    if (pArg1->n2CC < nLocal1)
    {
#line 431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
        D2_ASSERT_TEXT_MESSAGE(GetGeneratedItemCount(pArg1) < nLocal1, "GetGeneratedItemCount() < totalWidgetCount", "physical list size greater than widget count");
#line 432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\RecyclingListWidget.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014168AB80(nArg2 < nLocal1, "index < totalWidgetCount", "new list item index is out of bounds of widget map and we're in the wrong part of the if block");
        void* pLocal2 = &pArg1->n2D0;
        void* pLocal3 = ((Object_141686240_1*)sub_000000014168B2C0(pLocal2, (void*)(long long)pArg1->n2CC))->p00;
        ((Interface_141686240*)pLocal3)->vf9(1);
        ((Interface_141686240*)pLocal3)->vf10(1);
        sub_000000014168BE70((Object_14168BE70*)pLocal3, pArg1->n2CC, pArg1);
        ++pArg1->n2CC;
    }
    void* pLocal5;
    if (sub_000000014168B3D0(&pArg1->n2A0))
    {
        void* pLocal4 = &pArg1->n2A0;
        Object_141686240_2 tLocal6;
        pLocal5 = sub_000000014168BA90((Object_14168BA90*)pLocal4, &tLocal6, nArg2);
    }
    else
    {
        void* pLocal7 = pArg1->pD0;
        Object_141686240_3 tLocal8;
        pLocal5 = GetRect((Object_1415B0990*)pLocal7, (Object_1415B0990_2*)(&tLocal8));
    }
    void* pLocal9 = pLocal5;
    Object_141686240_4 tLocal10;
    tLocal10 = *(Object_141686240_4*)pLocal9;
    void* pLocal11 = (Object_141686240_6*)sub_000000014168C140(&pArg1->n2E8) + nArg2;
    void* pLocal12 = &pArg1->n2E8;
    sub_000000014168C260(pLocal12, pLocal11, (void*)1, sub_000000014160D140(&tLocal10));
    if (sub_0000000141689850(pArg1, nArg2))
    {
        int nLocal13 = nArg2 - sub_00000001415A2C20((Object_1415A2C20*)((Object_141686240_7*)sub_000000014168C240(&pArg1->n2D0))->p00);
        int nLocal14 = nArg2;
        int nLocal15 = nLocal13;
        for (; nLocal15 < pArg1->n2CC; ++nLocal15)
        {
            if (sub_000000014168B400(&pArg1->n278) && nLocal15 < GetGeneratedItemCount(pArg1))
            {
                void* pLocal16 = &pArg1->n2D0;
                void* pLocal17 = ((Object_141686240_1*)sub_000000014168B2C0(pLocal16, (void*)(long long)nLocal15))->p00;
                void* pLocal18 = &pArg1->n278;
                sub_000000014168BB60(pLocal18, pLocal17, nLocal14);
                sub_000000014168BE70((Object_14168BE70*)pLocal17, nLocal14, pArg1);
                ++nLocal14;
            }
        }
    }
    ((Interface_141686240_1*)pArg1)->vf29(nArg2);
    if (pArg1->n2C8 && pArg1->pC0)
    {
        void* pLocal19 = pArg1->pC0;
        sub_00000001416172B0((Object_1416171B0*)pLocal19, 1.0f, 1);
    }
}
