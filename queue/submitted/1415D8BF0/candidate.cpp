// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140419AC0(D2AssertSite*, const char*, ...);   // 0x0000000140419AC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419AC0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14069E330;
struct Object_1415D8EF0;
struct Object_1415D96E0;
struct Object_1415D8BF0;
struct Object_1415D8BF0_1;
struct Object_1415D8BF0_2;
struct Object_1415D8BF0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    int nB0;                            // 0xB0
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0x43];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0xFB];
    unsigned char n1F4;                 // 0x1F4
    unsigned char n1F5;                 // 0x1F5
};
struct Object_1415D8BF0_1
{
    long long _unk0x00[22];
};
struct Object_1415D8BF0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

struct Object_1415B0CE0
{
    void sub_00000001415B0CE0(int);   // 0x00000001415B0CE0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E460(void*, void**);   // 0x000000014069E460
void sub_00000001415B4760(void*, void*);   // 0x00000001415B4760
int sub_00000001415D8EF0(Object_1415D8EF0*);   // 0x00000001415D8EF0
void* sub_00000001415D96E0(Object_1415D96E0*, int, void*);   // 0x00000001415D96E0
void* sub_00000001415D9960(void*);   // 0x00000001415D9960
void* sub_00000001416D2A00(void*, void*, float, void*);   // 0x00000001416D2A00

// 0x00000001415D8BF0
void sub_00000001415D8BF0(Object_1415D8BF0* pArg1)
{
    if (pArg1->n1F4)
    {
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TextBoxWidget.cpp"
        D2_ASSERT_TEXT_MESSAGE(!pArg1->n1F5, "!m_useAltStyleIfDoesntFit", "useAltStyleIfDoesntFit and fitToText cannot be used together");
        Object_1415D8BF0_1 tLocal1;
        sub_00000001415D96E0((Object_1415D96E0*)(&tLocal1), pArg1->nB0, &pArg1->nB4);
        if (pArg1->nF8)
        {
            Object_1415D8BF0_2 tLocal2;
            sub_000000014069E460(pArg1, (void**)(&tLocal2.n08));
            tLocal2.n00 = tLocal2.n08;
            tLocal2.n04 = 0x7FFFFFFF;
            float fLocal3 = sub_000000014069E380((Object_14069E330*)pArg1);
            tLocal2.p10 = sub_00000001415D9960(&tLocal1);
            tLocal2.p18 = c_str(&pArg1->n88);
            tLocal2.p20 = sub_00000001416D2A00(tLocal2.p18, tLocal2.p10, fLocal3, &tLocal2);
            ((Object_1415B0CE0*)pArg1)->sub_00000001415B0CE0((int)((float)(*(int*)((char*)&tLocal2 + 36)) / sub_000000014069E380((Object_14069E330*)pArg1)));
        }
        else
        {
            void* pLocal5;
            void* pLocal4 = sub_000000014069E460(pArg1, &pLocal5);
            float fLocal6 = sub_000000014069E380((Object_14069E330*)pArg1);
            void* pLocal7 = sub_00000001415D9960(&tLocal1);
            void* pLocal8 = c_str(&pArg1->n88);
            void* pLocal9 = sub_00000001416D2A00(pLocal8, pLocal7, fLocal6, pLocal4);
            sub_00000001415B4760(pArg1, &pLocal9);
        }
        sub_00000001415D8EF0((Object_1415D8EF0*)(&tLocal1));
    }
}
