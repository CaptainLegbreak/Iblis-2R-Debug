// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_1437E2A10;
struct Object_1437E2A10_1;
struct Object_1437E2A10_2;
struct Object_1437E2A10_3;
struct Object_1437E2A10
{
    char n00;                           // 0x00
};
struct Object_1437E2A10_1
{
    long long _unk0x00[1024];
};
struct Object_1437E2A10_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1437E2A10_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140DAA400(void*, int, unsigned long long);   // 0x0000000140DAA400
void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
bool sub_00000001437E4B80(void*, void*, int, int*, void*, int, int*);   // 0x00000001437E4B80

// 0x00000001437E2A10
bool sub_00000001437E2A10(Object_1437E2A10* pArg1, void* pArg2, int nArg3, void* pArg4, unsigned int nArg5)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyname");
            break;
        }
        if (!pArg1->n00)
        {
#line 482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*keyname");
            break;
        }
        if (!pArg2)
        {
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("valuename");
            break;
        }
        if (!pArg4)
        {
#line 484 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("buffer");
            break;
        }
        if (!nArg5)
        {
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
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
    int nLocal4;
    int nLocal2;
    Object_1437E2A10_1 tLocal3;
    if (!sub_00000001437E4B80(pArg1, pArg2, nArg3, &nLocal2, &tLocal3, 0x2000, &nLocal4))
    {
        return false;
    }
    if (nLocal2 != 7 || (unsigned long long)(unsigned int)nLocal4 % 2)
    {
        return false;
    }
    int nLocal5 = WideCharToMultiByte(0xFDE9, 0, &tLocal3, (int)((unsigned long long)(unsigned int)nLocal4 / 2), pArg4, nArg5, 0, 0);
    void* pLocal6 = &((char*)pArg4)[nLocal5];
    unsigned long long nLocal7 = (unsigned long long)pArg4;
    Object_1437E2A10_2* pLocal8;
    for (; (pLocal8 = (Object_1437E2A10_2*)sub_0000000140DAA400((void*)nLocal7, 0, (unsigned long long)((char*)pLocal6 - nLocal7)), (void*)pLocal8 != (void*)nLocal7); nLocal7 = (unsigned long long)(&pLocal8->n01))
    {
        if (!pLocal8)
        {
            if ((void*)nLocal7 != pLocal6)
            {
                nLocal7 = (unsigned long long)pLocal6;
                if ((void*)nLocal7 == &((char*)pArg4)[nArg5])
                {
                    return false;
                }
                ((Object_1437E2A10_3*)nLocal7)->n00 = 0;
                ++nLocal7;
            }
            if ((void*)nLocal7 == &((char*)pArg4)[nArg5])
            {
                return false;
            }
            ((Object_1437E2A10_3*)nLocal7)->n00 = 0;
            ++nLocal7;
            break;
        }
    }
    return true;
}
