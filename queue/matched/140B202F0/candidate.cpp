// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140B202F0;
struct Object_140B202F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int sub_0000000140B1CBF0(UNIT*, int, int);   // 0x0000000140B1CBF0
int sub_0000000140B1D8E0(unsigned char, int, void*, void*, int, int, int, int, int, int, void*);   // 0x0000000140B1D8E0
// iblis: differs the caller passes 11 arguments

// 0x0000000140B202F0
int sub_0000000140B202F0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B202F0* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
#line 1320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    int nLocal1 = sub_0000000140B1CBF0((UNIT*)pArg4, ptProperty->n08, ptProperty->n0C);
    return sub_0000000140B1D8E0(nArg1, nArg2, pArg3, pArg4, nLocal1, nArg6, nArg7, 0, nArg8, nArg9, pArg10);
}
