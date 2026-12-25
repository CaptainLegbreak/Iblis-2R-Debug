// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_1403837F0;
struct Object_1406A8480;
struct Object_1406A8480_1;
#pragma pack(push, 1)
struct Object_1406A8480
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    char _unk0x0D[0x6];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x4];
};
#pragma pack(pop)
struct Object_1406A8480_1
{
    long long _unk0x00[64];
};

extern int g_0000000149E89CB0;   // 0x0000000149E89CB0
extern unsigned char g_0000000149E89D10;   // 0x0000000149E89D10
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140481AD0(void*);   // 0x0000000140481AD0
bool sub_00000001406A72F0(void*, void*);   // 0x00000001406A72F0
void* sub_00000001406ACF80(void*, unsigned long long);   // 0x00000001406ACF80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A8480
void sub_00000001406A8480()
{
    if (g_0000000149E89CB0)
    {
        g_0000000149E89D10 = 0;
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 711, "TradeNet::CancelPending trade id %lu", g_0000000149E89CB0);
        Object_1406A8480 tLocal1;
        sub_00000001406ACF80(&tLocal1.n08, (void*)1);
        int nLocal2 = 44;
        tLocal1.n08 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal1), &nLocal2));
        tLocal1.n09 = g_0000000149E89CB0;
        tLocal1.n13 = 1;
        Object_1406A8480_1 tLocal3;
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        BC_VERIFY_TEXT(sub_00000001406A72F0(&tLocal1.n08, &tLocal3), "sPackSetting(tCmd, packed)");
        sub_0000000140481AD0(&tLocal3);
    }
}
