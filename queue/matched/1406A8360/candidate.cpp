// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_1403837F0;
struct Object_1406A8360;
struct Object_1406A8360_1;
#pragma pack(push, 1)
struct Object_1406A8360
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    char _unk0x05[0x6];
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x4];
};
#pragma pack(pop)
struct Object_1406A8360_1
{
    long long _unk0x00[64];
};

extern int g_0000000149E89CB0;   // 0x0000000149E89CB0
extern int g_0000000149E89CB8;   // 0x0000000149E89CB8
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void sub_0000000140481AD0(void*);   // 0x0000000140481AD0
bool sub_00000001406A72F0(void*, void*);   // 0x00000001406A72F0
void sub_00000001406ACF80(void*, void*);   // 0x00000001406ACF80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A8360
bool sub_00000001406A8360()
{
    int nLocal1 = g_0000000149E89CB0;
    if (!nLocal1)
    {
        nLocal1 = g_0000000149E89CB8;
    }
    if (nLocal1)
    {
        LogWrite("\"trade.cpp\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 689, "TradeNet::CancelAny trade id %lu", g_0000000149E89CB0);
        Object_1406A8360 tLocal2;
        sub_00000001406ACF80(&tLocal2, (void*)1);
        int nLocal3 = 44;
        int nLocal4;
        tLocal2.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal4), &nLocal3));
        tLocal2.n01 = g_0000000149E89CB0;
        tLocal2.n0B = 1;
        Object_1406A8360_1 tLocal5;
#line 697 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp"
        BC_VERIFY_TEXT(sub_00000001406A72F0(&tLocal2, &tLocal5), "sPackSetting(tCmd, packed)");
        sub_0000000140481AD0(&tLocal5);
        return true;
    }
    return false;
}
