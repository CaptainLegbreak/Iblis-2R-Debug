// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403837F0;
struct Object_1404863D0;
struct Object_1406ACFE0;
struct Object_1406ACFE0_1;
struct Object_1406AD060;
struct Object_1406AD060_1;
struct Unk_14010F420_UI;
struct Object_1406A7FE0;
struct Object_1406A7FE0_1;
struct Object_1406A7FE0_2;
struct Object_1406A7FE0_3;
struct Object_1406A7FE0_4;
struct Object_1406A7FE0_5;
struct Object_1406A7FE0_6;
struct Object_1406A7FE0
{
    char _unk0x00[0x19];
};
struct Object_1406A7FE0_1
{
    char _unk0x00[0x9];
};
#pragma pack(push, 1)
struct Object_1406A7FE0_2
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
};
#pragma pack(pop)
struct Object_1406A7FE0_3
{
    char _unk0x00[0x19];
};
struct Object_1406A7FE0_4
{
    char _unk0x00[0x19];
};
struct Object_1406A7FE0_5
{
    char _unk0x00[0x9];
};
struct Object_1406A7FE0_6
{
    long long _unk0x00[64];
};

extern char g_0000000149E89C80[];   // 0x0000000149E89C80
extern int g_0000000149E89CB8;   // 0x0000000149E89CB8
extern int g_0000000149E89CBC;   // 0x0000000149E89CBC
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_0000000140481AD0(void*);   // 0x0000000140481AD0
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_00000001406A72F0(void*, void*);   // 0x00000001406A72F0
void* sub_00000001406ACFE0(Object_1406ACFE0*, Object_1406ACFE0*, Object_1406ACFE0_1*);   // 0x00000001406ACFE0
void* sub_00000001406AD060(Object_1406AD060*, Object_1406AD060*, Object_1406AD060_1*);   // 0x00000001406AD060
void* sub_00000001406B1F10(void*);   // 0x00000001406B1F10
void* sub_00000001406B1F30(void*);   // 0x00000001406B1F30
void* sub_00000001406B36C0(void*);   // 0x00000001406B36C0
void* sub_00000001406B36E0(void*);   // 0x00000001406B36E0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001406A7FE0
unsigned char sub_00000001406A7FE0(void* pArg1, void* pArg2)
{
#line 617 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(g_0000000149E89CB8, "sTradeState.nActiveTradeId != 0");
    void* pLocal1 = (void*)14;
    if (sub_00000001406B36C0(pArg1) > (void*)255)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 623, "TradeNet::UpdateAccept, Too many accept items, returning false");
        return 0;
    }
    if (sub_00000001406B36C0(pArg1) > (void*)0)
    {
        pLocal1 = &((Object_1406A7FE0*)pLocal1)[(long long)((char*)sub_00000001406B36C0(pArg1) - 1)];
    }
    if (sub_00000001406B36E0(pArg2) > (void*)255)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 634, "TradeNet::UpdateAccept, Canceling due to too many move items");
        return 0;
    }
    if (sub_00000001406B36E0(pArg2) > (void*)0)
    {
        pLocal1 = &((Object_1406A7FE0_1*)pLocal1)[(long long)((char*)sub_00000001406B36E0(pArg2) - 1)];
    }
    unsigned char nLocal2 = 0;
    sub_00000001404863D0((Object_1404863D0*)g_0000000149E89C80);
    sub_00000001403990B0(g_0000000149E89C80, pLocal1);
    Object_1406A7FE0_2* pLocal3 = (Object_1406A7FE0_2*)sub_0000000140486430(g_0000000149E89C80);
    memset(pLocal3, 0, (unsigned long long)pLocal1);
    int nLocal4 = 44;
    int nLocal5;
    pLocal3->n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal5), &nLocal4));
    pLocal3->n01 = g_0000000149E89CB8;
    pLocal3->n05 = g_0000000149E89CBC;
    void* pLocal6 = UISystem::GetPropertyStore();
    pLocal3->n09 = (unsigned char)sub_000000014040C970(pLocal6, (void*)0x69D7B777A08F2E84ULL);
    pLocal3->n0C = (unsigned char)(long long)sub_00000001406B36C0(pArg1);
    pLocal3->n0D = (unsigned char)(long long)sub_00000001406B36E0(pArg2);
    void* pLocal7 = &pLocal3->n0E;
    void* pLocal8 = (Object_1406A7FE0_3*)sub_00000001406B1F10(pArg1) + (pLocal3->n0C);
    void* pLocal9 = sub_00000001406B1F10(pArg1);
    sub_00000001406ACFE0((Object_1406ACFE0*)pLocal9, (Object_1406ACFE0*)pLocal8, (Object_1406ACFE0_1*)pLocal7);
    void* pLocal10 = &((Object_1406A7FE0_4*)pLocal7)[pLocal3->n0C];
    void* pLocal11 = (Object_1406A7FE0_5*)sub_00000001406B1F30(pArg2) + (pLocal3->n0D);
    void* pLocal12 = sub_00000001406B1F30(pArg2);
    sub_00000001406AD060((Object_1406AD060*)pLocal12, (Object_1406AD060*)pLocal11, (Object_1406AD060_1*)pLocal10);
    Object_1406A7FE0_6 tLocal13;
    if (sub_00000001406A72F0(pLocal3, &tLocal13))
    {
        nLocal2 = 1;
        sub_0000000140481AD0(&tLocal13);
    }
    else
    {
        nLocal2 = 0;
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 672, "TradeNet::UpdateAccept, packing failure; size");
    }
    sub_00000001404863D0((Object_1404863D0*)g_0000000149E89C80);
    return (unsigned char)nLocal2;
}
