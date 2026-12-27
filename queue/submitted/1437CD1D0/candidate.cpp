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

bool sub_00000001437CF140(D2AssertSite*, const char*, ...);   // 0x00000001437CF140
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001437CF140(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001437CF010(D2AssertSite*, const char*, ...);   // 0x00000001437CF010
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001437CF010(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001437CF010(&site, message); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall getsockopt(void*, int, int, void*, void*);
struct D2AssertSite;
struct Object_1437CD1D0;
struct Object_1437CD1D0_1;
struct Object_1437CD1D0_2;
struct Object_1437CD1D0_3;
struct Object_1437CD1D0
{
    int _unk0x00[3];
};
struct Object_1437CD1D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1437CD1D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1437CD1D0_3
{
    void* p00;                          // 0x00
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern char g_00000001482742E8[];   // 0x00000001482742E8
extern char g_000000014B086F20[];   // 0x000000014B086F20
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
// iblis: differs the variables are handed on by their address
bool sub_0000000140558430(D2AssertSite*, const char*);   // 0x0000000140558430
// iblis: differs the variables are handed on by their address
void* bcFromSeconds(void*);   // 0x000000014057FE30
bool sub_0000000140F9C0B0(D2AssertSite*, const char*);   // 0x0000000140F9C0B0
// iblis: differs the variables are handed on by their address
int sub_00000001437CE1D0(int);   // 0x00000001437CE1D0

struct Frame_1437CD1D0_1
{
    unsigned short nLocal6;
    unsigned short nLocal7;
};

extern int g_0000000148274290[];   // 0x0000000148274290

// 0x00000001437CD1D0
int sub_00000001437CD1D0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Frame_1437CD1D0_1 tFrame1;
    int nLocal1 = g_000000014826FEB8;
    Object_1437CD1D0_1* pLocal2 = (Object_1437CD1D0_1*)((Object_1437CD1D0*)g_000000014B086F20 + nArg2);
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    BC_VERIFY_WITH(pLocal2->n04, "optInfo.bcType != bcOptType::Unsupported", "\"Socket option is unsupported on this platform!\"", sub_0000000140558430, "Socket option is unsupported on this platform!");
#line 895 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    BC_VERIFY_WITH(pArg4 == (void*)(unsigned long long)(unsigned int)((int*)((void*)""))[pLocal2->n04], "outputlen == s_optTypeSize[int(optInfo.bcType)]", "\"Socket option has incorrect payload size!\"", sub_000000014040C4B0, "Socket option has incorrect payload size!");
#line 897 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    BC_VERIFY_WITH(nArg2, "option != bcSocketOption::NonBlocking", "\"Socket option NonBlocking cannot be get\"", sub_0000000140F9C0B0, "Socket option NonBlocking cannot be get");
    int nLocal3 = sub_00000001437CE1D0(nArg2);
    void* pLocal4 = pArg3;
    int nLocal5 = 0;
    tFrame1.nLocal6 = 0;
    tFrame1.nLocal7 = 0;
    if (pLocal2->n04 != pLocal2->n08)
    {
        switch (pLocal2->n08)
        {
        case 2:
        case 3:
        case 4:
        {
            pLocal4 = &nLocal5;
            break;
        }
        case 8:
        {
            pLocal4 = &tFrame1.nLocal6;
            break;
        }
        default:
#line 926 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unexpected!");
        }
    }
    int nLocal8 = g_0000000148274290[pLocal2->n08];
    nLocal1 = getsockopt(pArg1, ((int*)g_00000001482742E8)[nLocal3], pLocal2->n00, pLocal4, &nLocal8);
    if (pLocal2->n04 != pLocal2->n08)
    {
        switch (pLocal2->n04)
        {
        case 1:
        {
            Object_1437CD1D0_2* pLocal9 = (Object_1437CD1D0_2*)pArg3;
            switch (pLocal2->n08)
            {
            case 2:
                pLocal9->n00 = nLocal5 != 0 ? 1 : 0;
                break;
            default:
#line 947 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
                D2_ASSERT_TEXT_MESSAGE_sub_00000001437CF010(false, "false", "Unexpected");
            }
            break;
        }
        case 5:
        {
            Object_1437CD1D0_3* pLocal10 = (Object_1437CD1D0_3*)pArg3;
            switch (pLocal2->n08)
            {
            case 3:
            {
                void* pLocal11 = bcFromSeconds((void*)(long long)nLocal5);
                pLocal10->p00 = pLocal11;
                break;
            }
            case 4:
            {
                void* pLocal12 = sub_00000001403622E0((void*)(long long)nLocal5);
                pLocal10->p00 = pLocal12;
                break;
            }
            case 8:
            {
                void* pLocal13 = bcFromSeconds((void*)(unsigned long long)(unsigned int)tFrame1.nLocal7);
                pLocal10->p00 = pLocal13;
                break;
            }
            default:
#line 965 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
                D2_ASSERT_TEXT_MESSAGE_sub_00000001437CF010(false, "false", "Unexpected");
            }
            break;
        }
        default:
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Unexpected!");
        }
    }
    return nLocal1;
}
