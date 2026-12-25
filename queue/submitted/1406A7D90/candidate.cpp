// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Made_1403837F0;
struct Object_1404863D0;
struct Object_1406A7000;
struct Object_1406A7000_1;
struct Object_1406A7D90;
struct Object_1406A7D90_1;
struct Object_1406A7D90_1;
struct Object_1406A7D90_3;
struct Object_1406A7D90_4;
struct Object_1406A7D90_5;
struct Object_1406A7D90_6;
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_1406A7D90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1406A7D90_1
{
    Object_1406A7D90_1() = default;
    Object_1406A7D90_1(int, int, int);
    char _unk0x00[0x3];
};
struct Object_1406A7D90_5
{
    char _unk0x00[16];
};
#pragma pack(push, 1)
struct Object_1406A7D90_3
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
    Object_1406A7D90_5 a0E[1];
};
#pragma pack(pop)
struct Object_1406A7D90_4
{
    long long _unk0x00[2];
};
struct Object_1406A7D90_6
{
    long long _unk0x00[64];
};

extern char g_0000000149E89C80[];   // 0x0000000149E89C80
extern int g_0000000149E89CB8;   // 0x0000000149E89CB8
extern int g_0000000149E89CC0;   // 0x0000000149E89CC0
extern int g_0000000149E89D60;   // 0x0000000149E89D60
bool sub_0000000140381860(const Made_1403837F0&);   // 0x0000000140381860
// iblis: differs the caller takes one byte
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void sub_0000000140481A40(void*);   // 0x0000000140481A40
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void* sub_0000000140486430(void*);   // 0x0000000140486430
Object_1406A7D90_1 sub_00000001406A6490(void*, void*);   // 0x00000001406A6490
// iblis: differs it hands back a struct
bool sub_00000001406A7000(Object_1406A7000_1*, Object_1406A7000*);   // 0x00000001406A7000
void sub_00000001406AD0E0(void*, void*, void*);   // 0x00000001406AD0E0
void* sub_00000001406B1F50(void*);   // 0x00000001406B1F50
void* sub_00000001406B3700(void*);   // 0x00000001406B3700
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001406A7D90
bool sub_00000001406A7D90(void* pArg1, void* pArg2)
{
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    D2_ASSERT_TEXT(g_0000000149E89CB8, "sTradeState.nActiveTradeId != 0");
    unsigned char nLocal1 = 0;
    void* pLocal2 = (void*)30;
    unsigned long long nLocal3 = 0;
    nLocal3 = sub_00000001406B3700(pArg2) < (void*)255 ? (unsigned long long)sub_00000001406B3700(pArg2) : 255;
    if (nLocal3 > 0)
    {
        pLocal2 = &((Object_1406A7D90*)pLocal2)[(nLocal3 - 1)].n00;
    }
    Object_1406A7D90_1 tLocal4;
    tLocal4 = sub_00000001406A6490(pArg2, (void*)nLocal3);
    *(Object_1406A7D90_1*)pArg1 = tLocal4;
    sub_00000001404863D0((Object_1404863D0*)g_0000000149E89C80);
    sub_00000001403990B0(g_0000000149E89C80, pLocal2);
    Object_1406A7D90_3* pLocal5 = (Object_1406A7D90_3*)sub_0000000140486430(g_0000000149E89C80);
    memset(pLocal5, 0, (unsigned long long)pLocal2);
    pLocal5->n00 = (unsigned char)sub_0000000140381860(Made_1403837F0(43));
    pLocal5->n01 = g_0000000149E89CB8;
    pLocal5->n09 = g_0000000149E89CC0;
    pLocal5->n05 = g_0000000149E89D60;
    pLocal5->n0D = *(unsigned char*)((char*)&nLocal3 + 0);
    void* pLocal6 = (Object_1406A7D90_4*)sub_00000001406B1F50(pArg2) + (nLocal3);
    void* pLocal7 = sub_00000001406B1F50(pArg2);
    sub_00000001406AD0E0(pLocal7, pLocal6, &pLocal5->a0E[0]);
    Object_1406A7D90_6 tLocal8;
    if (sub_00000001406A7000((Object_1406A7000_1*)pLocal5, (Object_1406A7000*)(&tLocal8)))
    {
        sub_0000000140481A40(&tLocal8);
        nLocal1 = 1;
    }
    sub_00000001404863D0((Object_1404863D0*)g_0000000149E89C80);
    return *(bool*)&nLocal1;
}
