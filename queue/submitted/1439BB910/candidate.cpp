#include "D2Assert.h"
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14102C1A0;
struct Object_14298CAE0;
struct Object_14299A6C0_1;
struct Object_1429A4B20_1;
struct Object_1439BE310;
struct Object_1439BE980;
struct Object_1439BFA60;
struct Object_1439BB910;
struct Object_1439BB910_1;
struct Object_1439BB910_2;
struct Object_1439BB910_3;
struct Object_1439BB910_4;
struct Object_1439BB910_5;
struct Object_1439BB910_6;
struct Object_1439BB910_7;
struct Object_1439BB910_8;
struct Object_1439BB910_9;
struct Object_1439BB910_10;
struct Object_1439BB910_11;
struct Object_1439BB910_12;
struct Object_1439BB910_13;
struct Object_1439BB910_14;
struct Object_1439BB910
{
    unsigned char n00;                  // 0x00
};
struct Object_1439BB910_1
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1DF];
    void* p2B0;                         // 0x2B0
};
struct Object_1439BB910_2
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
};
struct Object_1439BB910_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1439BB910_4
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    char _unk0x44[0xC];
    float f50;                          // 0x50
};
struct Object_1439BB910_5
{
    Object_1439BB910_5() = default; Object_1439BB910_5(int);
    double f00;                         // 0x00
    double f08;                         // 0x08
};
struct Object_1439BB910_6
{
    void* _unk0x00[2];
};
struct Object_1439BB910_7
{
    Object_1439BB910_7() = default; Object_1439BB910_7(int);
    int _unk0x00;
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_1439BB910_8
{
    void* _unk0x00[2];
};
struct Object_1439BB910_9
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1439BB910_10
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1439BB910_11
{
    void* _unk0x00[2];
};
struct Object_1439BB910_12
{
    float f00;                          // 0x00
};
struct O_tS147_0
{
    void* _unk0x00[1];
};
struct Object_1439BB910_13
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1439BB910_14
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403679B0(void*);   // 0x00000001403679B0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_0000000140558430(D2AssertSite*, const char*);   // 0x0000000140558430
// iblis: differs the variables are handed on by their address
void* sub_000000014102C1A0(Object_14102C1A0*);   // 0x000000014102C1A0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
float sub_0000000142996520();   // 0x0000000142996520
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A8090(void*, long long, long long, unsigned char);   // 0x00000001429A8090
void sub_00000001429A8370(void*, void*, long long, void*, void*, void*, void*);   // 0x00000001429A8370
void sub_00000001429A8E40(void*, void*, int, unsigned char, float);   // 0x00000001429A8E40
void sub_00000001429CCAB0(Object_14298CAE0*, void*, void*, int, float);   // 0x00000001429CCAB0
void* sub_00000001439BC400(void*, void*, void*);   // 0x00000001439BC400
void* sub_00000001439BC460(void*, void*, void*);   // 0x00000001439BC460
void sub_00000001439BC4C0(void*, void*, void*, void*);   // 0x00000001439BC4C0
float sub_00000001439BC550(float);   // 0x00000001439BC550
float sub_00000001439BC5C0(float, float);   // 0x00000001439BC5C0
float sub_00000001439BC610(float, float);   // 0x00000001439BC610
int sub_00000001439BC660(int, int);   // 0x00000001439BC660
unsigned char sub_00000001439BE310(Object_1439BE310*, Object_1439BE310*, unsigned char);   // 0x00000001439BE310
void* sub_00000001439BE980(Object_1439BE980*, unsigned long long);   // 0x00000001439BE980
void* sub_00000001439BF4B0(void*);   // 0x00000001439BF4B0
void* sub_00000001439BF4D0(void*);   // 0x00000001439BF4D0
void* sub_00000001439BF660(void*);   // 0x00000001439BF660
void* sub_00000001439BF680(void*);   // 0x00000001439BF680
void* sub_00000001439BFA30(void*);   // 0x00000001439BFA30
void* sub_00000001439BFA60(Object_1439BFA60*);   // 0x00000001439BFA60
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439BB910
void sub_00000001439BB910(void* pArg1, void* pArg2, int nArg3, long long nArg4, float fArg5, float fArg6, float fArg7, void* pArg8)
{
    Object_1439BB910 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = sub_00000001439BF680(pArg2);
    void* pLocal5 = sub_00000001439BF4D0(pArg2);
#line 943 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2ImGui\\src\\imgui_impl_prism.cpp"
    if (!BC_VERIFY_VALUE_WITH(sub_00000001439BE310((Object_1439BE310*)pLocal5, (Object_1439BE310*)pLocal4, nLocal3), "blz::none_of(values.begin(), values.end(), [](const auto& view) { return view.size() < 2; })", "\"All value arrays must have at least 2 entries!\"", sub_0000000140558430, "All value arrays must have at least 2 entries!"))
    {
        return;
    }
    Object_1439BB910_1* pLocal6 = (Object_1439BB910_1*)sub_000000014298C300();
    if (pLocal6->n83)
    {
        return;
    }
    Object_1439BB910_2* pLocal7 = (Object_1439BB910_2*)GImGui_00000001434F0E50;
    Object_1439BB910_4* pLocal8 = (Object_1439BB910_4*)(&pLocal7->n1568);
    Object_1439BB910_3 tLocal9;
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal9), pArg1, 0, 1, -1.0f);
    if (fArg7 == 0.0f)
    {
        fArg7 = sub_0000000142996520();
    }
    if (*(float*)((char*)&fArg7 + 4) == 0.0f)
    {
        *(float*)((char*)&fArg7 + 4) = tLocal9.f04 + pLocal8->f3C * 2.0f;
    }
    Object_1439BB910_5 tLocal10;
    void* pLocal11;
    void* pLocal12;
    sub_000000014298B1B0(&tLocal10, &pLocal6->nD0, sub_00000001439BC400(&pLocal11, &pLocal6->nD0, sub_00000001403D4670((Object_1403D4670*)(&pLocal12), fArg7, *(float*)((char*)&fArg7 + 4))));
    void* pLocal14;
    void* pLocal13 = sub_00000001439BC460(&pLocal14, &tLocal10.f08, &pLocal8->n38);
    Object_1439BB910_6 tLocal16;
    void* pLocal15 = sub_00000001439BC400(&tLocal16, &tLocal10, &pLocal8->n38);
    Object_1439BB910_7 tLocal17;
    sub_000000014298B1B0(&tLocal17, pLocal15, pLocal13);
    Object_1439BB910_8 tLocal18;
    void* pLocal20;
    void* pLocal19;
    sub_000000014298B1B0(&tLocal18, &tLocal10, sub_00000001439BC400(&pLocal19, &tLocal10.f08, sub_00000001403D4670((Object_1403D4670*)(&pLocal20), tLocal9.f00 > 0.0f ? pLocal8->f50 + tLocal9.f00 : 0.0f, 0.0f)));
    sub_00000001429A4AE0(&tLocal18, pLocal8->f3C);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal18), 0, (Object_1429A4B20_1*)(&tLocal10)))
    {
        return;
    }
    if (fArg5 == 3.402823466e+38f || fArg6 == 3.402823466e+38f)
    {
        float fLocal21 = 3.402823466e+38f;
        float fLocal22 = -3.402823466e+38f;
        void* pLocal23 = pArg2;
        Object_1439BB910_9* pLocal24 = (Object_1439BB910_9*)sub_00000001439BF4D0(pLocal23);
        void* pLocal25 = sub_00000001439BF680(pLocal23);
        for (; pLocal24 != pLocal25; pLocal24 = (Object_1439BB910_9*)(&pLocal24->n10))
        {
            void* pLocal26 = pLocal24;
            void* pLocal27 = pLocal26;
            Object_1439BB910_10* pLocal28 = (Object_1439BB910_10*)sub_00000001439BF4B0(pLocal27);
            void* pLocal29 = sub_00000001439BF660(pLocal27);
            for (; pLocal28 != pLocal29; pLocal28 = (Object_1439BB910_10*)(&pLocal28->n04))
            {
                float fLocal30 = pLocal28->f00;
                fLocal21 = sub_00000001439BC5C0(fLocal21, fLocal30);
                fLocal22 = sub_00000001439BC610(fLocal22, fLocal30);
            }
        }
        if (fArg5 == 3.402823466e+38f)
        {
            fArg5 = fLocal21;
        }
        if (fArg6 == 3.402823466e+38f)
        {
            fArg6 = fLocal22;
        }
    }
    float fLocal31 = pLocal8->f40;
    int nLocal32 = sub_0000000142996220(7, 1.0f);
    sub_00000001429A8E40(*(void**)&tLocal10.f00, *(void**)&tLocal10.f08, nLocal32, 1, fLocal31);
    O_tS147_0 tS147_0;
    void* tS147_8;
    void* tS147_10;
    void* tS147_18;
    if (sub_00000001439BFA60((Object_1439BFA60*)pArg2))
    {
        unsigned long long nLocal33 = 0;
        for (; (void*)nLocal33 < sub_00000001439BFA60((Object_1439BFA60*)pArg2); ++nLocal33)
        {
            void* pLocal34 = (Object_1439BB910_11*)sub_00000001439BF4D0(pArg2) + (nLocal33);
            int nLocal35 = sub_00000001439BC660((int)fArg7, (int)(long long)sub_00000001439BFA30(pLocal34)) - 1;
            int nLocal36 = (int)(long long)((char*)sub_00000001439BFA30(pLocal34) - 1);
            float fLocal37 = 1.0f / (float)nLocal35;
            float fLocal38 = fArg5 == fArg6 ? 0.0f : 1.0f / (fArg6 - fArg5);
            float fLocal39 = ((Object_1439BB910_12*)sub_00000001439BE980((Object_1439BE980*)pLocal34, (unsigned long long)(long long)nArg3 % (unsigned long long)sub_00000001439BFA30(pLocal34)))->f00;
            float fLocal40 = 0.0f;
            void* pLocal41;
            sub_00000001403D4670((Object_1403D4670*)(&pLocal41), fLocal40, 1.0f - sub_00000001439BC550((fLocal39 - fArg5) * fLocal38));
            int nLocal42 = (void*)nLocal33 < sub_000000014102C1A0((Object_14102C1A0*)pArg8) ? ((int*)sub_00000001403679B0(pArg8))[nLocal33] : sub_0000000142996220(38, 1.0f);
            int nLocal43 = 0;
            for (; nLocal43 < nLocal35; ++nLocal43)
            {
                float fLocal44 = fLocal40 + fLocal37;
                int nLocal45 = (int)(fLocal40 * (float)nLocal36 + 0.5f);
                nLocal45 >= 0 && (void*)(long long)nLocal45 < sub_00000001439BFA30(pLocal34) || (_wassert(L"v1_idx >= 0 && v1_idx < valueList.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2ImGui\\src\\imgui_impl_prism.cpp", 1010), 0);
                float fLocal46 = ((Object_1439BB910_12*)sub_00000001439BE980((Object_1439BE980*)pLocal34, (unsigned long long)(long long)(nLocal45 + nArg3 + 1) % (unsigned long long)sub_00000001439BFA30(pLocal34)))->f00;
                void* pLocal47;
                sub_00000001403D4670((Object_1403D4670*)(&pLocal47), fLocal44, 1.0f - sub_00000001439BC550((fLocal46 - fArg5) * fLocal38));
                sub_00000001439BC4C0(&tS147_0, &tLocal17, &tLocal17.n08, &pLocal41);
                void* pLocal49;
                sub_00000001439BC4C0(&pLocal49, &tLocal17, &tLocal17.n08, &pLocal47);
                tS147_8 = pLocal6->p2B0;
                sub_00000001429CCAB0((Object_14298CAE0*)tS147_8, &tS147_0, &pLocal49, nLocal42, 1.0f);
                fLocal40 = fLocal44;
                pLocal41 = pLocal47;
            }
        }
    }
    if (nArg4)
    {
        void* pLocal50;
        tS147_10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal50), 0.5f, 0.0f);
        void* pLocal51;
        tS147_18 = sub_00000001403D4670((Object_1403D4670*)(&pLocal51), *(float*)&*(int*)((char*)&tLocal10 + 0), *(float*)&*(int*)((char*)&tLocal10 + 4) + pLocal8->f3C);
        sub_00000001429A8370(tS147_18, &tLocal10.f08, nArg4, 0, 0, tS147_10, 0);
    }
    if (tLocal9.f00 > 0.0f)
    {
        void* pLocal52;
        sub_00000001429A8090(((Object_1439BB910_14*)sub_00000001403D4670((Object_1403D4670*)(&pLocal52), *(float*)&*(int*)((char*)&tLocal10 + 8) + pLocal8->f50, tLocal17.f04))->p00, (long long)pArg1, 0, 1);
    }
}
