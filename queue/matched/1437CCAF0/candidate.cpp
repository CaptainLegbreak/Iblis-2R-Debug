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

bool sub_00000001437CF010(D2AssertSite*, const char*, ...);   // 0x00000001437CF010
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001437CF010(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001437CF140(D2AssertSite*, const char*, ...);   // 0x00000001437CF140
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001437CF140(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001437CF140(&site, message); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall ioctlsocket(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall setsockopt(void*, int, int, void*, int);
struct D2AssertSite;
struct Object_1437CCAF0;
struct Object_1437CCAF0_1;
struct Object_1437CCAF0_2;
struct Object_1437CCAF0_3;
struct Object_1437CCAF0
{
    int _unk0x00[3];
};
struct Object_1437CCAF0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1437CCAF0_2
{
    void* p00;                          // 0x00
};
struct Object_1437CCAF0_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern char g_00000001482742E8[];   // 0x00000001482742E8
extern char g_000000014B086F20[];   // 0x000000014B086F20
void* sub_0000000140396220(void*);   // 0x0000000140396220
bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
// iblis: differs the variables are handed on by their address
void* bcToSeconds(void*);   // 0x000000014041FFC0
bool sub_0000000140558430(D2AssertSite*, const char*);   // 0x0000000140558430
// iblis: differs the variables are handed on by their address
int sub_00000001437CE1D0(int);   // 0x00000001437CE1D0

extern int g_0000000148274290[];   // 0x0000000148274290

// 0x00000001437CCAF0
int sub_00000001437CCAF0(void* pArg1, int nArg2, Object_1437CCAF0_2* pArg3, void* pArg4)
{
    int nLocal1 = g_000000014826FEB8;
    Object_1437CCAF0_1* pLocal2 = (Object_1437CCAF0_1*)((Object_1437CCAF0*)g_000000014B086F20 + nArg2);
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    BC_VERIFY_WITH(pLocal2->n04, "optInfo.bcType != bcOptType::Unsupported", "\"Socket option is unsupported on this platform!\"", sub_0000000140558430, "Socket option is unsupported on this platform!");
#line 763 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
    BC_VERIFY_WITH(pArg4 == (void*)(unsigned long long)(unsigned int)((int*)((void*)""))[pLocal2->n04], "optlen == s_optTypeSize[int(optInfo.bcType)]", "\"Socket option has incorrect payload size!\"", sub_000000014040C4B0, "Socket option has incorrect payload size!");
    if (!nArg2)
    {
        unsigned char nLocal3 = *(unsigned char*)((char*)pArg3 + 0);
        int nLocal4 = nLocal3 != 0;
        nLocal1 = ioctlsocket(pArg1, -0x7FFB9982, &nLocal4);
        return nLocal1;
    }
    int nLocal5 = sub_00000001437CE1D0(nArg2);
    void* pLocal6 = pArg3;
    int nLocal7 = 0;
    if (pLocal2->n04 != pLocal2->n08)
    {
        switch (pLocal2->n04)
        {
        case 1:
        {
            unsigned char nLocal8 = *(unsigned char*)((char*)pArg3 + 0);
            switch (pLocal2->n08)
            {
            case 2:
            {
                nLocal7 = nLocal8 != 0;
                pLocal6 = &nLocal7;
                break;
            }
            default:
#line 806 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "false", "Unexpected");
            }
            break;
        }
        case 5:
        {
            void* pLocal9 = pArg3->p00;
            switch (pLocal2->n08)
            {
            case 3:
            {
                nLocal7 = (int)(long long)bcToSeconds(pLocal9);
                pLocal6 = &nLocal7;
                break;
            }
            case 4:
            {
                nLocal7 = (int)(long long)sub_0000000140396220(pLocal9);
                pLocal6 = &nLocal7;
                break;
            }
            case 8:
            {
                nLocal7 = (int)(long long)bcToSeconds(pLocal9);
                        Object_1437CCAF0_3 tLocal10;
                tLocal10.n00 = nLocal7 ? (unsigned short)1 : (unsigned short)0;
                tLocal10.n02 = *(unsigned short*)((char*)&nLocal7 + 0);
                int nLocal11 = *(int*)((char*)&tLocal10 + 0);
                pLocal6 = &nLocal11;
                break;
            }
            default:
#line 828 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
                D2_ASSERT_TEXT_MESSAGE(false, "false", "Unexpected");
            }
            break;
        }
        default:
#line 833 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\socket.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_00000001437CF140(false, "false", "Unexpected!");
        }
    }
    nLocal1 = setsockopt(pArg1, ((int*)g_00000001482742E8)[nLocal5], pLocal2->n00, pLocal6, g_0000000148274290[pLocal2->n08]);
    return nLocal1;
}
