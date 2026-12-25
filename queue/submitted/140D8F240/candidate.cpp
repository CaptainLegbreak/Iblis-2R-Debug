// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140D8F240;
struct Object_140D8F240_1;
struct Object_140D8F240
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D8F240_1
{
    char _unk0x00[0x15D];
    unsigned char n15D;                 // 0x15D
};

extern unsigned char g_00000001499D7371;   // 0x00000001499D7371
extern char g_00000001499D7660[];   // 0x00000001499D7660
int sub_000000014090C740(void*);   // 0x000000014090C740
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780

// 0x0000000140D8F240
void sub_0000000140D8F240(Object_140D8F240* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_000000014090C740(pArg2);
    if (!nLocal1)
    {
        return;
    }
    Object_140D8F240_1* pLocal2 = (Object_140D8F240_1*)sub_0000000140A82780(pArg1->n106, nArg3);
#line 2950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)pLocal2->n15D < 10, "ptObjectType->bPopulateFunction < sizeof(sgPopulateTable) / sizeof(PTOBJECTADDTOGAME)");
    if (((long long*)g_00000001499D7660)[(unsigned int)pLocal2->n15D])
    {
        ((void (*)(void*, void*, unsigned char, int, unsigned short))((void*)((long long*)g_00000001499D7660)[(unsigned int)pLocal2->n15D]))(pArg1, pArg2, g_00000001499D7371, nArg3, 100);
    }
}
