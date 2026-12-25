// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437E2F20;
struct Object_1437E2F20_1;
struct Object_1437E2F20_2;
struct Object_1437E2F20
{
    char n00;                           // 0x00
};
struct Object_1437E2F20_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0xF8];
};
struct Object_1437E2F20_2
{
    void* p00;                          // 0x00
};

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
bool sub_00000001437E4B80(void*, void*, int, int*, void*, int, int*);   // 0x00000001437E4B80

// 0x00000001437E2F20
bool sub_00000001437E2F20(Object_1437E2F20* pArg1, void* pArg2, int nArg3, Object_1437E2F20_2* pArg4)
{
    int nLocal1 = 0;
    while (true)
    {
        if (!pArg1)
        {
#line 548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("keyname");
            break;
        }
        if (!pArg1->n00)
        {
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("*keyname");
            break;
        }
        if (!pArg2)
        {
#line 550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
            D2_ASSERT_FAIL("valuename");
            break;
        }
        if (!pArg4)
        {
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\W32\\SReg.cpp"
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
    Object_1437E2F20_1 tLocal3;
    int nLocal2;
    if (!sub_00000001437E4B80(pArg1, pArg2, nArg3, &nLocal2, &tLocal3.p10, 256, (int*)(&tLocal3)))
    {
        return false;
    }
    if (nLocal2 != 4 && nLocal2 != 11)
    {
        return false;
    }
    switch (nLocal2)
    {
    case 4:
        pArg4->p00 = (void*)(unsigned long long)(unsigned int)(*(int*)((char*)&tLocal3 + 16));
        break;
    case 11:
        pArg4->p00 = tLocal3.p10;
    }
    return true;
}
