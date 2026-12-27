// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_1437E2780;
struct Object_1437E2780_1;
struct Object_1437E2780
{
    char n00;                           // 0x00
};
struct Object_1437E2780_1
{
    long long _unk0x00[1024];
};

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
bool sub_00000001437E4B80(void*, void*, int, int*, void*, int, int*);   // 0x00000001437E4B80

// 0x00000001437E2780
bool sub_00000001437E2780(Object_1437E2780* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyname");
            break;
        }
        if (!pArg1->n00)
        {
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*keyname");
            break;
        }
        if (!pArg2)
        {
#line 460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("valuename");
            break;
        }
        if (!pArg4)
        {
#line 461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        if (!nArg5)
        {
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("buffersize");
            break;
        }
        nLocal1 = 1;
        break;
    }
    if (!nLocal1)
    {
        sub_00000001437D6850(87);
        return false;
    }
    Object_1437E2780_1 tLocal3;
    int nLocal2;
    int nLocal4;
    if (!sub_00000001437E4B80(pArg1, pArg2, nArg3, &nLocal2, &tLocal3, 0x2000, &nLocal4))
    {
        return false;
    }
    if (nLocal2 != 1 || (unsigned long long)(unsigned int)nLocal4 % 2)
    {
        return false;
    }
    int nLocal5 = WideCharToMultiByte(0xFDE9, 0, &tLocal3, (int)((unsigned long long)(unsigned int)nLocal4 / 2), pArg4, nArg5, 0, 0);
    return nLocal5 && !(char)((unsigned char*)pArg4)[nLocal5 - 1];
}
