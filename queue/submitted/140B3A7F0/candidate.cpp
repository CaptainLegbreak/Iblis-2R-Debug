// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2A820_1;

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2A820(unsigned char, Object_140A2A820_1*, int);   // 0x0000000140A2A820
extern "C" void exit(int);

// 0x0000000140B3A7F0
int sub_0000000140B3A7F0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_0000000140A2A820(nArg1, (Object_140A2A820_1*)pArg2, nArg3);
    int nLocal2 = 0;
    unsigned char nLocal3 = 0;
    for (; nLocal3 < 8; ++nLocal3)
    {
        if (((int*)pLocal1)[(unsigned int)nLocal3] == nArg4)
        {
            if (nLocal2 == nArg5)
            {
                return nLocal3;
            }
            ++nLocal2;
        }
    }
    if ((nArg5 != 0) == 0)
    {
        sub_00000001409A7A00();
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_ASSERT_FAIL("nIndex != 0");
        sub_00000001409AC000();
        exit(-1);
    }
    return -1;
}
