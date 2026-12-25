// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A0E6C0;
struct Object_140A0E6C0
{
    void* p00;                          // 0x00
};

int sub_0000000140A0E610(void*);   // 0x0000000140A0E610

// 0x0000000140A0E6C0
void* sub_0000000140A0E6C0(Object_140A0E6C0* pArg1, int nArg2)
{
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "desecrateNum >= 0");
    void* pLocal1 = pArg1->p00;
    unsigned int nLocal2 = sub_0000000140A0E610(pArg1);
    return &((char*)pLocal1)[(long long)nArg2 * (unsigned long long)nLocal2];
}
