// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "stdarg.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143603290;
struct Object_143603290
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x0000000143603290
void sub_0000000143603290(Object_143603290* pArg1, void* pArg2, ...)
{
    if (!pArg1->p18)
    {
        return;
    }
    void* pLocal1 = (void*)1292;
    char* pLocal2;
    va_start(pLocal2, pArg2);
    unsigned char aLocal4[1296];
    int nLocal3 = bcVSNPrintf(aLocal4, (void*)1292, pArg2, pLocal2);
    pLocal2 = 0;
    if (false)
    {
        sub_0000000140DFE360(&nLocal3);
    }
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\metrics.cpp"
    D2_ASSERT_TEXT(nLocal3 > 0 && (unsigned long long)(long long)nLocal3 <= 0x50B, "written > 0 && size_t(written) <= (BufferSize - 1)");
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\metrics.cpp"
    D2_ASSERT_TEXT((char)aLocal4[nLocal3 - 1] == 124, "buf[written - 1] == '|'");
    ((void (*)(void*, void*, void*))pArg1->p18)(pArg1->p20, pArg1->p00, aLocal4);
}
