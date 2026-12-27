// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall SetLastError(int);
extern "C" __declspec(dllimport) int __stdcall RegQueryValueExW(void*, void*, int, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_1436FBD20;
struct Object_1437E1EC0;
struct Object_1437E1EC0_1;
struct Object_1437E1EC0_2;
struct Object_1437E1EC0_3;
struct Object_1437E1EC0_4;
struct Object_1437E1EC0_5;
struct Object_1437E1EC0_6;
struct Object_1437E1EC0_7;
struct Object_1437E1EC0_8;
struct Object_1437E1EC0
{
    char n00;                           // 0x00
};
struct Object_1437E1EC0_1
{
    char n00;                           // 0x00
};
struct Object_1437E1EC0_2
{
    long long _unk0x00[98];
};
struct Object_1437E1EC0_3
{
    long long _unk0x00[66];
};
struct Object_1437E1EC0_4
{
    void* _unk0x00[2];
};
struct Object_1437E1EC0_5
{
    void* _unk0x00[36];
};
struct Object_1437E1EC0_6
{
    unsigned int n00;                   // 0x00
};
struct Object_1437E1EC0_7
{
    void* _unk0x00[36];
};
struct Object_1437E1EC0_8
{
    void* _unk0x00[260];
};

void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void sub_00000001436EB790(void*);   // 0x00000001436EB790
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void* sub_00000001436FBD20(Object_1436FBD20*, long long, void*);   // 0x00000001436FBD20
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
void* sub_00000001437E40C0(void*, int, unsigned char*, int);   // 0x00000001437E40C0
void sub_00000001437E5DC0(void*, void*);   // 0x00000001437E5DC0
void* sub_00000001437E5FC0(void*, void*);   // 0x00000001437E5FC0
void* sub_00000001437E6080(void*, void*, void*);   // 0x00000001437E6080
void sub_00000001437E6340(void*);   // 0x00000001437E6340
void sub_00000001437E6420(void*);   // 0x00000001437E6420

// 0x00000001437E1EC0
unsigned char sub_00000001437E1EC0(Object_1437E1EC0* pArg1, Object_1437E1EC0_1* pArg2, int nArg3, Object_1437E1EC0_6* pArg4)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyname");
            break;
        }
        if (!pArg1->n00)
        {
#line 359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*keyname");
            break;
        }
        if (!pArg2)
        {
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("valuename");
            break;
        }
        if (!pArg2->n00)
        {
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*valuename");
            break;
        }
        if (!pArg4)
        {
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("size");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (!nLocal1)
    {
        sub_00000001437D6850(87);
        return 0;
    }
    Object_1437E1EC0_2 tLocal2;
    sub_00000001437E40C0(pArg1, nArg3, (unsigned char*)(&tLocal2), 780);
    Object_1437E1EC0_3 tLocal3;
    if (!MultiByteToWideChar(0xFDE9, 0, &tLocal2, -1, &tLocal3, 260))
    {
        return 0;
    }
    void* pLocal5;
    int nLocal4 = RegOpenKeyExW(nArg3 & 4 ? (void*)0xFFFFFFFF80000002ULL : (void*)0xFFFFFFFF80000001ULL, &tLocal3, 0, 1, &pLocal5);
    if (nLocal4)
    {
        SetLastError(nLocal4);
        return 0;
    }
    Object_1437E1EC0_4 tLocal6;
    void* pLocal7;
    sub_00000001437E5DC0(&tLocal6, sub_00000001437E5FC0(&pLocal7, &pLocal5));
    int nLocal8 = MultiByteToWideChar(0xFDE9, 0, pArg2, -1, 0, 0);
    if (!nLocal8)
    {
        unsigned char nLocal9 = 0;
        sub_00000001437E6420(&tLocal6);
        return (unsigned char)nLocal9;
    }
    Object_1437E1EC0_5 tLocal10;
    unsigned char nLocal11;
    sub_00000001436FBD20((Object_1436FBD20*)(&tLocal10), (long long)nLocal8, sub_000000014337AD30(&nLocal11));
    MultiByteToWideChar(0xFDE9, 0, pArg2, -1, sub_00000001436EBDC0(&tLocal10), nLocal8);
    int nLocal12 = 0;
    void* pLocal13 = sub_00000001436EBDC0(&tLocal10);
    void* pLocal14 = pLocal5;
    nLocal4 = RegQueryValueExW(pLocal14, pLocal13, 0, &nLocal12, 0, pArg4);
    if (nLocal4)
    {
        SetLastError(nLocal4);
        unsigned char nLocal15 = 0;
        sub_00000001436EB790(&tLocal10);
        sub_00000001437E6420(&tLocal6);
        return (unsigned char)nLocal15;
    }
    switch (nLocal12)
    {
    case 1:
    {
#line 400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
        D2_ASSERT_TEXT(!((unsigned long long)pArg4->n00 % 2), "*size % sizeof(WCHAR) == 0");
        long long nLocal16 = (unsigned long long)pArg4->n00 / 2;
            Object_1437E1EC0_7 tLocal17;
            unsigned char nLocal18;
        sub_00000001436FBD20((Object_1436FBD20*)(&tLocal17), nLocal16, sub_000000014337AD30(&nLocal18));
        void* pLocal19 = sub_00000001436EBDC0(&tLocal17);
        void* pLocal20 = sub_00000001436EBDC0(&tLocal10);
        void* pLocal21 = pLocal5;
        nLocal4 = RegQueryValueExW(pLocal21, pLocal20, 0, 0, pLocal19, pArg4);
        if (nLocal4)
        {
            SetLastError(nLocal4);
            unsigned char nLocal22 = 0;
            sub_00000001436EB790(&tLocal17);
            sub_00000001436EB790(&tLocal10);
            sub_00000001437E6420(&tLocal6);
            return (unsigned char)nLocal22;
        }
        pArg4->n00 = WideCharToMultiByte(0xFDE9, 0, sub_00000001436EBDC0(&tLocal17), *(int*)((char*)&nLocal16 + 0), 0, 0, 0, 0);
        sub_00000001436EB790(&tLocal17);
        break;
        sub_00000001436EB790(&tLocal17);
    }
    case 7:
    {
#line 415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
        D2_ASSERT_TEXT(!((unsigned long long)pArg4->n00 % 2), "*size % sizeof(WCHAR) == 0");
        void* pLocal23 = (void*)((unsigned long long)pArg4->n00 / 2);
            unsigned char nLocal25;
            Object_1437E1EC0_8 tLocal24;
        sub_00000001437E6080(&tLocal24, pLocal23, sub_000000014337AD30(&nLocal25));
        void* pLocal26 = sub_00000001436EBDC0(&tLocal24);
        void* pLocal27 = sub_00000001436EBDC0(&tLocal10);
        void* pLocal28 = pLocal5;
        nLocal4 = RegQueryValueExW(pLocal28, pLocal27, 0, 0, pLocal26, pArg4);
        if (nLocal4)
        {
            SetLastError(nLocal4);
            unsigned char nLocal29 = 0;
            sub_00000001437E6340(&tLocal24);
            sub_00000001436EB790(&tLocal10);
            sub_00000001437E6420(&tLocal6);
            return (unsigned char)nLocal29;
        }
        pArg4->n00 = WideCharToMultiByte(0xFDE9, 0, sub_00000001436EBDC0(&tLocal24), *(int*)((char*)&pLocal23 + 0), 0, 0, 0, 0);
        sub_00000001437E6340(&tLocal24);
        break;
        sub_00000001437E6340(&tLocal24);
    }
    case 2:
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
        D2_ASSERT_FAIL("Not supported.");
    }
    unsigned char nLocal30 = 1;
    sub_00000001436EB790(&tLocal10);
    sub_00000001437E6420(&tLocal6);
    return (unsigned char)nLocal30;
}
