// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_1403837F0;
struct Object_1406A7000;
struct Object_1406A7000_1;
struct Object_1406AE970;
struct Object_1406A86B0;
struct Object_1406A86B0_1;
#pragma pack(push, 1)
struct Object_1406A86B0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    unsigned char _unk0x08;
    int n09;                            // 0x09
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};
#pragma pack(pop)
struct Object_1406A86B0_1
{
    long long _unk0x00[64];
};

extern int g_0000000149E89CB0;   // 0x0000000149E89CB0
extern int g_0000000149E89CB4;   // 0x0000000149E89CB4
extern int g_0000000149E89CB8;   // 0x0000000149E89CB8
extern int g_0000000149E89CBC;   // 0x0000000149E89CBC
extern char g_0000000149E89CC0[];   // 0x0000000149E89CC0
// iblis: differs the object is seen here through a placeholder type of this unit
extern int g_0000000149E89D70;   // 0x0000000149E89D70
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140481A40(void*);   // 0x0000000140481A40
bool sub_00000001406A7000(Object_1406A7000_1*, Object_1406A7000*);   // 0x00000001406A7000
void sub_00000001406ACEA0(void*, void*);   // 0x00000001406ACEA0
void* sub_00000001406AE970(Object_1406AE970*);   // 0x00000001406AE970
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A86B0
void sub_00000001406A86B0()
{
    g_0000000149E89CB8 = g_0000000149E89CB0;
    g_0000000149E89CBC = g_0000000149E89CB4;
    g_0000000149E89D70 = g_0000000149E89CB8;
    LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 753, "TradeNet::AcceptInitialOffer set active trade to %lu", g_0000000149E89CB8);
    Object_1406A86B0 tLocal1;
    sub_00000001406AE970((Object_1406AE970*)(&tLocal1));
    sub_00000001406ACEA0(&tLocal1, (void*)1);
    int nLocal2 = 43;
    int nLocal3;
    tLocal1.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal2));
    tLocal1.n01 = g_0000000149E89CB8;
    tLocal1.n09 = *(int*)g_0000000149E89CC0;
    Object_1406A86B0_1 tLocal4;
#line 761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
    BC_VERIFY_TEXT(sub_00000001406A7000((Object_1406A7000_1*)(&tLocal1), (Object_1406A7000*)(&tLocal4)), "sPackOffer(tCmd, packed)");
    sub_0000000140481A40(&tLocal4);
}
