// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall MessageBoxW(void*, void*, void*, int);
struct Object_1436EB6B0;
struct Object_1436E8C80;
struct Object_1436E8C80_1;
struct Object_1436E8C80
{
    long long _unk0x00[36];
};
struct Object_1436E8C80_1
{
    void* _unk0x00[36];
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_00000001436EB6B0(Object_1436EB6B0*, long long, void*, void*);   // 0x00000001436EB6B0
int sub_00000001436EB790(void*);   // 0x00000001436EB790
// iblis: differs the result is used here
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void sub_00000001436EBFB0(void*, void*);   // 0x00000001436EBFB0

// 0x00000001436E8C80
int sub_00000001436E8C80(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    unsigned char nLocal6;
    void* pLocal5 = sub_000000014337AD30(&nLocal6);
    alignas(2) unsigned short nLocal7 = 0;
    Object_1436E8C80 tLocal8;
    sub_00000001436EB6B0((Object_1436EB6B0*)(&tLocal8), 1, &nLocal7, pLocal5);
    if (pArg5)
    {
        int nLocal9 = MultiByteToWideChar(0xFDE9, 0, pArg5, -1, 0, 0);
        if (nLocal9)
        {
            sub_00000001436EBFB0(&tLocal8, (void*)(long long)nLocal9);
            MultiByteToWideChar(0xFDE9, 0, pArg5, -1, sub_00000001436EBDC0(&tLocal8), nLocal9);
        }
    }
    unsigned char nLocal11;
    void* pLocal10 = sub_000000014337AD30(&nLocal11);
    unsigned short nLocal12 = 0;
    Object_1436E8C80_1 tLocal13;
    sub_00000001436EB6B0((Object_1436EB6B0*)(&tLocal13), 1, &nLocal12, pLocal10);
    if (pArg4)
    {
        int nLocal14 = MultiByteToWideChar(0xFDE9, 0, pArg4, -1, 0, 0);
        if (nLocal14)
        {
            sub_00000001436EBFB0(&tLocal13, (void*)(long long)nLocal14);
            MultiByteToWideChar(0xFDE9, 0, pArg4, -1, sub_00000001436EBDC0(&tLocal13), nLocal14);
        }
    }
    int nLocal15 = 0;
    switch (nArg2)
    {
    case 0:
    {
        nLocal15 = 0;
        break;
    }
    case 1:
    {
        nLocal15 = 1;
        break;
    }
    case 2:
    {
        nLocal15 = 4;
        break;
    }
    case 3:
    {
        nLocal15 = 3;
        break;
    }
    default:
#line 82 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Debugging.cpp"
        D2_ASSERT_FAIL("invalid style");
    }
    switch (nArg3)
    {
    case 0:
        nLocal15 |= 64;
        break;
    case 1:
        nLocal15 |= 48;
        break;
    case 2:
        nLocal15 |= 16;
        break;
    default:
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Debugging.cpp"
        D2_ASSERT_FAIL("invalid style");
        nLocal15 |= 16;
    }
    int nLocal16 = MessageBoxW(pArg1 ? sub_0000000140340ED0(pArg1) : 0, sub_00000001436EBDC0(&tLocal13), sub_00000001436EBDC0(&tLocal8), nLocal15);
    switch (nLocal16)
    {
    case 1:
    {
        int nLocal1 = 0;
        sub_00000001436EB790(&tLocal13);
        sub_00000001436EB790(&tLocal8);
        return nLocal1;
    }
    case 6:
    {
        int nLocal2 = 0;
        sub_00000001436EB790(&tLocal13);
        sub_00000001436EB790(&tLocal8);
        return nLocal2;
    }
    case 7:
    {
        int nLocal3 = 1;
        sub_00000001436EB790(&tLocal13);
        sub_00000001436EB790(&tLocal8);
        return nLocal3;
    }
    default:
    {
        int nLocal4 = 2;
        sub_00000001436EB790(&tLocal13);
        sub_00000001436EB790(&tLocal8);
        return nLocal4;
        sub_00000001436EB790(&tLocal13);
        return sub_00000001436EB790(&tLocal8);
    }
    }
}
