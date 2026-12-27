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

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_140A0D9D0_1;
struct Object_140BC19F0;
struct Object_140BC19F0_1;
struct Object_140C8F930;
struct D2GameStrc;
struct Object_140C903A0;
struct Object_140C900A0;
struct Object_140C900A0_1;
struct Object_140C900A0_2;
struct Object_140C900A0_3;
struct Object_140C900A0_4;
struct Object_140C900A0_5;
struct Object_140C900A0_6;
struct Object_140C900A0_7;
struct Object_140C900A0
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x1A4D1];
    unsigned char n1A5D8;               // 0x1A5D8
};
struct Object_140C900A0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
};
struct Object_140C900A0_2
{
    int n00;                            // 0x00
};
struct Object_140C900A0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                  // 0x88
};
struct Object_140C900A0_4
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_140C900A0_5
{
    long long _unk0x00[8];
};
struct Object_140C900A0_6
{
    char _unk0x00[0x698];
    int n698;                           // 0x698
    char _unk0x69C[0x4];
};
struct Object_140C900A0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_0000000140386F30(void*);   // 0x0000000140386F30
void sub_0000000140387680(void*);   // 0x0000000140387680
bool sub_00000001405581D0(D2AssertSite*, const char*);   // 0x00000001405581D0
// iblis: differs the variables are handed on by their address
void* sub_0000000140A0D740(void*, unsigned char, int, void*);   // 0x0000000140A0D740
void* sub_0000000140A0D9D0(Object_140A0D9D0_1*, unsigned char, int);   // 0x0000000140A0D9D0
void* D2DesecratedModsStrc(void*);   // 0x0000000140A19250
void* Array_140A194A0(void*);   // 0x0000000140A194A0
void* sub_0000000140A24650(void*);   // 0x0000000140A24650
void* sub_0000000140A24C30(void*);   // 0x0000000140A24C30
void sub_0000000140BA3300(void*, void*);   // 0x0000000140BA3300
void* sub_0000000140BA5230(void*);   // 0x0000000140BA5230
void* sub_0000000140BC19F0(Object_140BC19F0*, Object_140BC19F0_1*);   // 0x0000000140BC19F0
bool sub_0000000140BC4500(void*);   // 0x0000000140BC4500
void* sub_0000000140BC4C00(void*);   // 0x0000000140BC4C00
bool sub_0000000140C8F930(Object_140C8F930*, E8, void*, int, int, void*);   // 0x0000000140C8F930
bool sub_0000000140C90050(D2GameStrc*);   // 0x0000000140C90050
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C903A0(Object_140C903A0*);   // 0x0000000140C903A0

// 0x0000000140C900A0
void sub_0000000140C900A0(Object_140C900A0* pArg1, Object_140C900A0_3* pArg2, E8 nArg3)
{
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Level.cpp"
    if (!BC_VERIFY_VALUE_WITH(nArg3 != E8(), "desecrationType != DesecrationType::Invalid", "\"GameDesecrateZone Invalid desecration type.\"", sub_00000001405581D0, "GameDesecrateZone Invalid desecration type."))
    {
        return;
    }
    if (sub_0000000140C90050((D2GameStrc*)pArg1))
    {
        sub_0000000140C903A0((Object_140C903A0*)pArg1);
        Object_140C900A0_1 tLocal4;
        if (!sub_0000000140BC4500(&pArg1->n1A5D8))
        {
            void* pLocal1 = sub_0000000140BA5230(pArg1);
            int nLocal2 = pArg1->n104;
            unsigned char nLocal3 = pArg1->n106;
            sub_0000000140BA3300(&pArg1->n1A5D8, sub_0000000140A0D740(&tLocal4, nLocal3, nLocal2, pLocal1));
            sub_0000000140386F30(&tLocal4);
        }
        int nLocal5 = sub_0000000140BC4500(&pArg1->n1A5D8) ? ((Object_140C900A0_2*)sub_0000000140BC4C00(&pArg1->n1A5D8))->n00 : 0;
        void* pLocal6 = &pArg2->n88;
        Object_140C900A0_4* pLocal7 = (Object_140C900A0_4*)sub_0000000140A24650(pLocal6);
        void* pLocal8 = sub_0000000140A24C30(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = (Object_140C900A0_4*)(&pLocal7->n38))
        {
            Object_140C900A0_7* pLocal9 = (Object_140C900A0_7*)pLocal7;
            void* pLocal10 = sub_0000000140A0D9D0((Object_140A0D9D0_1*)pLocal9, pArg1->n106, pArg1->n104);
            tLocal4.n08 = 1;
            tLocal4.n0C = 1;
            tLocal4.n10 = 0;
            tLocal4.n14 = 1;
            tLocal4.n18 = 0;
            tLocal4.f1C = 0.0f;
            tLocal4.f20 = 0.0f;
            Object_140C900A0_5 tLocal11;
            Array_140A194A0(&tLocal11);
            Object_140C900A0_6 tLocal12;
            D2DesecratedModsStrc(&tLocal12);
            tLocal12.n698 = 0;
            void* pLocal13 = &tLocal4.n08;
            sub_0000000140BC19F0((Object_140BC19F0*)pLocal13, (Object_140BC19F0_1*)pLocal10);
            tLocal12.n698 = nLocal5;
            sub_0000000140C8F930((Object_140C8F930*)pArg1, nArg3, &pArg2->n00, pLocal9->n00, pLocal9->n04, &tLocal4.n08);
            sub_0000000140387680(&tLocal4.n08);
        }
    }
}
