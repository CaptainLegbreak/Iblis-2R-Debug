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
struct Object_1437CE3C0;
struct Object_1437CE3C0_1;
struct Object_1437CE3C0
{
    int _unk0x00[3];
};
struct Object_1437CE3C0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

extern char g_000000014B086F20[];   // 0x000000014B086F20
bool sub_00000001404194C0(D2AssertSite*, const char*);   // 0x00000001404194C0
// iblis: differs the variables are handed on by their address
int bcInternalResult(int);   // 0x00000001437C57A0
int sub_00000001437CD1D0(void*, int, void*, void*);   // 0x00000001437CD1D0

// 0x00000001437CE3C0
int sub_00000001437CE3C0(void* pArg1, int nArg2, void* pArg3)
{
    Object_1437CE3C0_1* pLocal3 = (Object_1437CE3C0_1*)((Object_1437CE3C0*)g_000000014B086F20 + nArg2);
    if (!pLocal3->n04)
    {
        int nLocal1 = bcInternalResult(3);
        return nLocal1;
    }
#line 1018 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    BC_VERIFY_WITH(pLocal3->n04 == 7, "optInfo.bcType == bcOptType::MulticastGroup", "\"Incorrect option value type for call\"", sub_00000001404194C0, "Incorrect option value type for call");
    int nLocal2 = sub_00000001437CD1D0(pArg1, nArg2, pArg3, (void*)8);
    return nLocal2;
}
