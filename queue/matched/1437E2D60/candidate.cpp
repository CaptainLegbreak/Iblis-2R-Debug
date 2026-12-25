// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437E2D60;
struct Object_1437E2D60_1;
struct Object_1437E2D60_2;
struct Object_1437E2D60
{
    char n00;                           // 0x00
};
struct Object_1437E2D60_1
{
    int n00;                            // 0x00
    char _unk0x04[0xFC];
};
struct Object_1437E2D60_2
{
    int n00;                            // 0x00
};

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
bool sub_00000001437E4B80(void*, void*, int, int*, void*, int, int*);   // 0x00000001437E4B80

// 0x00000001437E2D60
bool sub_00000001437E2D60(Object_1437E2D60* pArg1, void* pArg2, int nArg3, Object_1437E2D60_2* pArg4)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyname");
            break;
        }
        if (!pArg1->n00)
        {
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*keyname");
            break;
        }
        if (!pArg2)
        {
#line 528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("valuename");
            break;
        }
        if (!pArg4)
        {
#line 529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("value");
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
    Object_1437E2D60_1 tLocal3;
    if (!sub_00000001437E4B80(pArg1, pArg2, nArg3, &nLocal2, &tLocal3, 256, &nLocal4))
    {
        return false;
    }
    if (nLocal2 != 4)
    {
        return false;
    }
    pArg4->n00 = tLocal3.n00;
    return true;
}
