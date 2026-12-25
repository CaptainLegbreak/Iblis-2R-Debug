// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437DDCA0;
struct Object_1437DDCA0
{
    char n00;                           // 0x00
};

double sub_00000001437E1190(double, int);   // 0x00000001437E1190

// 0x00000001437DDCA0
void* sub_00000001437DDCA0(unsigned long long string)
{
#line 683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\SStr.cpp"
    D2_ASSERT_TEXT(string, "string");
    void* pLocal1 = 0;
    void* pLocal2 = (void*)string;
    unsigned int nLocal3 = ((Object_1437DDCA0*)string)->n00 - 48;
    if (nLocal3 < 10)
    {
        ++string;
        for (;;)
        {
            unsigned int nLocal4 = ((Object_1437DDCA0*)string)->n00 - 48;
            if (nLocal4 < 10)
            {
                ++string;
                nLocal3 = nLocal3 * 10 + nLocal4;
                if (nLocal3 >= 0x19999999)
                {
                    pLocal1 = (void*)((long long)pLocal1 * (unsigned long long)(sub_00000001437E1190(10.0, (int)(string - (long long)pLocal2)) + 0.5) + (unsigned long long)nLocal3);
                    nLocal3 = 0;
                    pLocal2 = (void*)string;
                }
            }
            else
            {
                break;
            }
        }
    }
    else
    {
        nLocal3 = 0;
    }
    if (pLocal1)
    {
        pLocal1 = (void*)((long long)pLocal1 * (unsigned long long)(sub_00000001437E1190(10.0, (int)(string - (long long)pLocal2)) + 0.5) + (unsigned long long)nLocal3);
    }
    else
    {
        pLocal1 = (void*)(unsigned long long)nLocal3;
    }
    return pLocal1;
}
