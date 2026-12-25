// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall GetDateFormatEx(int, int, void*, int, void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetTimeFormatEx(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_1437021B0;
struct Object_1437021B0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    unsigned short n14;                 // 0x14
    unsigned short n16;                 // 0x16
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
};

void sub_0000000143701F90(void*, void*);   // 0x0000000143701F90
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850

// 0x00000001437021B0
void sub_00000001437021B0(void* pArg1, void* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (!pArg1)
    {
#line 326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("fileTime");
        sub_00000001437D6850(87);
        return;
    }
    if (!pArg2)
    {
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("buffer");
        sub_00000001437D6850(87);
        return;
    }
    if (!nArg3)
    {
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\Time.cpp"
        D2_ASSERT_FAIL("bufferSize");
        sub_00000001437D6850(87);
        return;
    }
    Object_1437021B0 tLocal1;
    sub_0000000143701F90(pArg1, &tLocal1.n10);
    tLocal1.n06 = tLocal1.n16;
    tLocal1.n04 = tLocal1.n14;
    tLocal1.n08 = tLocal1.n18;
    tLocal1.n0E = tLocal1.n1E;
    tLocal1.n0A = tLocal1.n1A;
    tLocal1.n02 = tLocal1.n12;
    tLocal1.n0C = tLocal1.n1C;
    tLocal1.n00 = tLocal1.n10;
    int nLocal2 = 0;
    unsigned short aLocal3[512];
    switch (nArg4)
    {
    case 0:
    default:
    {
        nLocal2 = GetDateFormatEx(0, nArg5 ? 2 : 1, &tLocal1, 0, aLocal3, 512, 0);
        break;
    }
    case 1:
    {
        nLocal2 = GetTimeFormatEx(0, nArg5 ? 0 : 2, &tLocal1, 0, aLocal3, 512);
        break;
    }
    case 2:
    {
        nLocal2 = GetDateFormatEx(0, nArg5 ? 2 : 1, &tLocal1, 0, aLocal3, 512, 0);
        if (nLocal2)
        {
            aLocal3[nLocal2 - 1] = 32;
            int nLocal4 = (int)(512 - (long long)nLocal2);
            void* pLocal5 = &aLocal3[nLocal2];
            int nLocal6 = GetTimeFormatEx(0, nArg5 ? 0 : 2, &tLocal1, 0, pLocal5, nLocal4);
            nLocal2 = !nLocal6 ? 0 : nLocal2 + nLocal6;
        }
    }
    }
    if (!nLocal2)
    {
        ((unsigned char*)pArg2)[0] = 0;
        return;
    }
    WideCharToMultiByte(0xFDE9, 0, aLocal3, -1, pArg2, nArg3, 0, 0);
}
