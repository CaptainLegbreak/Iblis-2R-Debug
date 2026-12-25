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
struct Object_140A55100;
struct Object_140A55100
{
    long long _unk0x00[32];
};

bool sub_0000000140546570(D2AssertSite*, const void*);   // 0x0000000140546570
// iblis: differs the variables are handed on by their address
void BitBufferPushInt(void*, int, void*, void*, int);   // 0x00000001419F3BD0
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x0000000140A55100
void sub_0000000140A55100(void* pArg1, unsigned int nArg2, void* pArg3, void* pArg4, int nArg5)
{
    if (pArg3 != (void*)32)
    {
        Object_140A55100 tLocal1;
        if (nArg2 >= (unsigned int)(1 << (long long)pArg3))
        {
            SStrPrintf((char*)(&tLocal1), 256, "Error writing item to stream (%s:%d)", pArg4, !nArg5 ? (int)nArg2 : nArg5);
#line 7874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            BC_VERIFY_WITH(nArg2 < (unsigned int)(1 << (long long)pArg3), "(DWORD)value < (DWORD)(1 << size)", "szErrorMsg", sub_0000000140546570, &tLocal1);
        }
        if ((int)nArg2 < 0)
        {
            SStrPrintf((char*)(&tLocal1), 256, "Error writing item to stream (%s:%d)", pArg4, !nArg5 ? (int)nArg2 : nArg5);
#line 7879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            BC_VERIFY_WITH((int)nArg2 >= 0, "(int)value >= 0", "szErrorMsg", sub_0000000140546570, &tLocal1);
        }
        unsigned int nLocal2;
        if (nArg2 > 0)
        {
            nLocal2 = nArg2;
        }
        else
        {
            nLocal2 = 0;
        }
        unsigned int nLocal3;
        if (nLocal2 < (unsigned int)((1 << (long long)pArg3) - 1))
        {
            nLocal3 = nArg2 > 0 ? nArg2 : 0;
        }
        else
        {
            nLocal3 = (1 << (long long)pArg3) - 1;
        }
        nArg2 = nLocal3;
    }
    BitBufferPushInt(pArg1, nArg2, pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1ECD);
}
