// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_1408329B0;
struct Object_1408329B0
{
    void* _unk0x00[3];
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
bool sub_00000001403871B0(void*);   // 0x00000001403871B0
// iblis: differs the result is used here
bool sub_0000000140835D60(D2AssertSite*, const char*, const void*, const void*, const void*, const void*);   // 0x0000000140835D60
// iblis: differs the variables are handed on by their address
bool sub_0000000140835F30(D2AssertSite*, const char*, const void*, const void*, const void*, const void*);   // 0x0000000140835F30
// iblis: differs the variables are handed on by their address
bool sub_00000001408360C0(D2AssertSite*, const char*, const void*);   // 0x00000001408360C0
// iblis: differs the variables are handed on by their address
bool sub_0000000140AE7FC0(unsigned char, void*, void*, int, void*, int);   // 0x0000000140AE7FC0
int sub_0000000140AE80B0(unsigned char, void*, void*, int, int, unsigned int, void*, int);   // 0x0000000140AE80B0

// 0x00000001408329B0
bool sBBETest(unsigned char nArg1, int nArg2, void* pArg3, int nArg4, long long nArg5, unsigned char nArg6, void* pArg7, void* pArg8, int nArg9, int nArg10)
{
    int nLocal1 = 0;
    Object_1408329B0 tLocal2;
    sub_0000000140385710(&tLocal2);
    unsigned char nLocal4;
    unsigned char nLocal3 = (unsigned char)sub_0000000140AE7FC0(nArg1, pArg3, &nLocal4, 0, &tLocal2, nArg2);
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
    BC_ASSERT_WITH(nLocal3, "parseResult", "\"Failed to parse.\"", sub_00000001408360C0, "Failed to parse.", &pArg3);
    if (!nLocal3)
    {
        unsigned char nLocal5 = 0;
        sub_00000001403871B0(&tLocal2);
        return *(bool*)&nLocal5;
    }
    int nLocal6 = sub_0000000140AE80B0(nArg1, pArg7, pArg8, nArg9, nArg10, 0, &tLocal2, nArg2);
    if (nArg6)
    {
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
        BC_ASSERT_WITH(nLocal6 >= nArg4 && nLocal6 <= *(int*)&nArg5, "evalResult >= expected && evalResult <= expectedMax", "\"Failed to eval.\"\0string\0evalResult\0expected\0expectedMax", sub_0000000140835D60, "Failed to eval.", &pArg3, &nLocal6, &nArg4, &nArg5);
        bool nLocal7 = nLocal6 >= nArg4 && nLocal6 <= *(int*)&nArg5;
        sub_00000001403871B0(&tLocal2);
        return (bool)nLocal7;
    }
    else
    {
#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBBEFunctionsBVT.cpp"
        BC_ASSERT_WITH(nLocal6 == nArg4, "evalResult == expected", "\"Failed to eval.\"\0parseType\0string\0evalResult\0expected", sub_0000000140835F30, "Failed to eval.", &nArg2, &pArg3, &nLocal6, &nArg4);
        bool nLocal8 = nLocal6 == nArg4;
        sub_00000001403871B0(&tLocal2);
        return (bool)nLocal8;
    }
    return sub_00000001403871B0(&tLocal2);
}
