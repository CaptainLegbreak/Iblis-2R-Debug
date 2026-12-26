// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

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

struct D2AssertSite;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14040D610;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14069E350;
struct Object_1415B01F0;
struct Object_1415B0C80;
struct Object_1416AEC10;
struct Object_1416AEC10_1;
struct Object_1416AEC10_2;
struct Object_1416AEC10_3;
struct Object_1416AEC10_4;
struct Object_1416AEC10_5;
struct Object_1416AEC10_6;
struct Object_1416AEC10_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1416AEC10
{
    char _unk0x00[0x88];
    Object_1416AEC10_3 a88[4];
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    unsigned char nC0;                  // 0xC0
};
struct Object_1416AEC10_1
{
    void* _unk0x00[2];
};
struct Object_1416AEC10_2
{
    void* _unk0x00[2];
};
struct Object_1416AEC10_4
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1416AEC10_5
{
    void* _unk0x00[2];
};
struct Object_1416AEC10_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415B0CE0
{
    void sub_00000001415B0CE0(int);   // 0x00000001415B0CE0
    void* _unk0x00[1];
};
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014041E320(void*, void*, void*);   // 0x000000014041E320
void* sub_000000014041E570(Object_14041E570_1*, Object_14041E570*);   // 0x000000014041E570
bool sub_00000001405581D0(D2AssertSite*, const char*);   // 0x00000001405581D0
// iblis: differs the variables are handed on by their address
bool sub_0000000140608A10(D2AssertSite*, const char*);   // 0x0000000140608A10
// iblis: differs the variables are handed on by their address
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_00000001406BDCF0(void*, void*, float);   // 0x00000001406BDCF0
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_0000000140FB8DD0(void*, void*);   // 0x0000000140FB8DD0
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
void sub_00000001416AF620(Object_14069E350*);   // 0x00000001416AF620
void* sub_00000001416B0830(void*, int);   // 0x00000001416B0830

// 0x00000001416AEC10
void sub_00000001416AEC10(Object_1416AEC10* pArg1)
{
    void* pLocal1 = &pArg1->nC0;
    Object_1416AEC10_2 tLocal2;
    *(Object_1416AEC10_1*)(&pArg1->nC0) = *(Object_1416AEC10_1*)sub_00000001406BDCF0(pLocal1, &tLocal2, -1.0f);
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    for (; nLocal5 < pArg1->nB8; ++nLocal5)
    {
        nLocal4 += pArg1->a88[nLocal5].n00;
    }
    int nLocal6 = 0;
    Object_1416AEC10_4 tLocal9;
    for (; (void*)(long long)nLocal6 < sub_000000014069E350((Object_14069E350*)pArg1); ++nLocal6)
    {
        void* pLocal7 = sub_00000001416B0830(pArg1, nLocal6);
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TableWidget.cpp"
        if (BC_VERIFY_VALUE_WITH(pLocal7, "rowWidget", "\"All children of a table must be TableRowWidgets.\"", sub_0000000140608A10, "All children of a table must be TableRowWidgets."))
        {
            int nLocal8 = !sub_00000001408DC000(pLocal7) ? pArg1->nBC : sub_00000001408DC000(pLocal7);
            tLocal9.n10 = nLocal4;
            tLocal9.n14 = nLocal8;
            sub_00000001415B0B50(pLocal7, &tLocal9.n10);
            tLocal9.n18 = 0;
            tLocal9.n1C = nLocal3;
            ((Object_1415B0AE0*)pLocal7)->sub_00000001415B0AE0((void**)(&tLocal9.n18));
            int nLocal10 = (int)(long long)sub_000000014069E350((Object_14069E350*)pLocal7);
            int nLocal11 = 0;
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\TableWidget.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal10 <= pArg1->nB8, "rowColumnCount <= m_columnCount", "\"Table row contains too many column widgets.\"", sub_00000001405581D0, "Table row contains too many column widgets."))
            {
                int nLocal12 = 0;
                for (; nLocal12 < nLocal10; ++nLocal12)
                {
                    int nLocal13 = pArg1->a88[nLocal12].n00;
                    if (nLocal12 == nLocal10 - 1 && nLocal10 < pArg1->nB8)
                    {
                        int nLocal14 = nLocal12 + 1;
                        for (; nLocal14 < pArg1->nB8; ++nLocal14)
                        {
                            nLocal13 += pArg1->a88[nLocal14].n00;
                        }
                    }
                    void* pLocal15 = sub_00000001415B1770(pLocal7, nLocal12);
                    Object_1416AEC10_5 tLocal16;
                    sub_000000014040D610((Object_14040D610*)(&tLocal16), nLocal11, 0, nLocal13, nLocal8);
                    sub_000000014041E320(&tLocal9, &tLocal16, &pArg1->nC0);
                    Object_1416AEC10_6 tLocal17;
                    sub_000000014041E570((Object_14041E570_1*)(&tLocal9), (Object_14041E570*)(&tLocal17));
                    switch (pArg1->a88[nLocal12].n04)
                    {
                    case 0:
                        break;
                    case 1:
                        tLocal17.n00 += (tLocal9.n08 - sub_0000000140847840(pLocal15)) / 2;
                        break;
                    case 2:
                        tLocal17.n00 += tLocal9.n08 - sub_0000000140847840(pLocal15);
                        break;
                    case 3:
                        sub_00000001415B0C80((Object_1415B0C80*)pLocal15, tLocal9.n08);
                    }
                    switch (pArg1->a88[nLocal12].n08)
                    {
                    case 0:
                        break;
                    case 1:
                        tLocal17.n04 += (tLocal9.n0C - sub_00000001408DC000(pLocal15)) / 2;
                        break;
                    case 2:
                        tLocal17.n04 += tLocal9.n0C - sub_00000001408DC000(pLocal15);
                        break;
                    case 3:
                        ((Object_1415B0CE0*)pLocal15)->sub_00000001415B0CE0(tLocal9.n0C);
                    }
                    tLocal9.f20 = 0.0f;
                    tLocal9.f24 = 0.0f;
                    sub_0000000140FB8DD0(pLocal15, (void*)(*(long long*)((char*)&tLocal9 + 32)));
                    void* pLocal19;
                    void* pLocal18 = sub_00000001403576C0((Object_1403576C0_1*)sub_0000000140728570(pLocal15, &pLocal19), (Object_1403576C0_2*)(&tLocal17));
                    ((Object_1415B0AE0*)pLocal15)->sub_00000001415B0AE0(&pLocal18);
                    nLocal11 += nLocal13;
                }
            }
            nLocal3 += sub_00000001408DC000(pLocal7);
        }
    }
    sub_00000001416AF620((Object_14069E350*)pArg1);
    tLocal9.n28 = nLocal4;
    tLocal9.n2C = nLocal3;
    sub_00000001415B0B50(pArg1, &tLocal9.n28);
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
