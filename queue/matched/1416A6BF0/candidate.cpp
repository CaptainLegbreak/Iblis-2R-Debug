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

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140484C00(D2AssertSite*, const char*, ...);   // 0x0000000140484C00
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140484C00(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1416A6BF0;
struct Object_1416A6BF0
{
    long long a00[4];
};

bool sub_00000001404194C0(D2AssertSite*, const char*);   // 0x00000001404194C0
// iblis: differs the variables are handed on by their address
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
int strtoul(void*, void*, int);   // 0x0000000143AAF7E0

// 0x00000001416A6BF0
int sub_00000001416A6BF0(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    int nLocal2 = 4;
    int nLocal3 = 0;
    Object_1416A6BF0 tLocal4 = {};
    tLocal4.a00[nLocal3] = (long long)pArg2;
    int nLocal5 = 0;
    for (; (unsigned long long)(long long)nLocal5 < nArg3; ++nLocal5)
    {
#line 326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
        if (BC_VERIFY_VALUE_WITH(nLocal3 < 4, "timecodePartIndex < TimecodePartCount", "\"Too many parts in subtitle timecode.\"", sub_00000001404194C0, "Too many parts in subtitle timecode."))
        {
            switch (((unsigned char*)pArg2)[nLocal5])
            {
            case 44:
            case 58:
                ((unsigned char*)pArg2)[nLocal5] = 0;
                ++nLocal3;
                if (nLocal3 < 4)
                {
                    ++nLocal5;
                    tLocal4.a00[nLocal3] = (long long)(&((char*)pArg2)[nLocal5]);
                }
                break;
            default:
#line 343 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp"
                D2_ASSERT_TEXT_MESSAGE(bcIsDigit((char)((unsigned char*)pArg2)[nLocal5]), "bcIsDigit(buffer[i])", "Unexpected character in timecode.");
            }
        }
    }
    int nLocal1 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < 4; ++nLocal6)
    {
        int nLocal7 = strtoul((void*)tLocal4.a00[nLocal6], 0, 10);
        if (nLocal6 <= 0)
        {
            nLocal7 *= 60;
        }
        if (nLocal6 <= 1)
        {
            nLocal7 *= 60;
        }
        if (nLocal6 <= 2)
        {
            nLocal7 *= 1000;
        }
        nLocal1 += nLocal7;
    }
    return nLocal1;
}
