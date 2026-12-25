// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141A05ED0;
struct Object_141A05ED0
{
    char n00;                           // 0x00
};

extern "C" unsigned long long strlen(const char*);
int sub_0000000143AD0F10(int);   // 0x0000000143AD0F10
int sub_0000000143AD0F60(int);   // 0x0000000143AD0F60

// 0x0000000141A05ED0
void sub_0000000141A05ED0(void* pArg1)
{
    int nLocal1 = 1;
    if (!pArg1)
    {
        return;
    }
    unsigned long long nLocal2 = 0;
    unsigned long long nLocal3 = strlen((const char*)pArg1);
    while (nLocal2 < nLocal3)
    {
#line 104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\String\\FogString.cpp"
        D2_ASSERT_TEXT(nLocal2 < 0x400, "count < 1024");
        if (((Object_141A05ED0*)((char*)pArg1 + nLocal2))->n00 == 32)
        {
            nLocal1 = 1;
            ++nLocal2;
            continue;
        }
        if (nLocal1)
        {
            nLocal1 = 0;
            ((Object_141A05ED0*)((char*)pArg1 + nLocal2))->n00 = (char)sub_0000000143AD0F60(((Object_141A05ED0*)((char*)pArg1 + nLocal2))->n00);
        }
        else
        {
            ((Object_141A05ED0*)((char*)pArg1 + nLocal2))->n00 = (char)sub_0000000143AD0F10(((Object_141A05ED0*)((char*)pArg1 + nLocal2))->n00);
        }
        ++nLocal2;
    }
}
