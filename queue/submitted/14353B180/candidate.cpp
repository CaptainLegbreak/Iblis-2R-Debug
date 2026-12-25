// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14353B180;
struct Object_14353B180
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
};

void sub_0000000143549080(void*, unsigned short);   // 0x0000000143549080
void sub_00000001435490D0(void*, int);   // 0x00000001435490D0

// 0x000000014353B180
int sub_000000014353B180(Object_14353B180* pArg1, void* pArg2, unsigned int nArg3, int nArg4, unsigned int nArg5, int nArg6)
{
    ((unsigned char*)pArg2)[0] = 69;
    ((unsigned char*)pArg2)[1] = 78;
    ((unsigned char*)pArg2)[2] = 1;
    ((unsigned char*)pArg2)[3] = 16;
    ((unsigned char*)pArg2)[4] = 16;
#line 315 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp"
    D2_ASSERT_TEXT(!(nArg3 % 0x400), "cePageSize % _tactPageSizeScalar == 0");
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\encoding_table\\encoding_table.cpp"
    D2_ASSERT_TEXT(!(nArg5 % 0x400), "esPageSize % _tactPageSizeScalar == 0");
    sub_0000000143549080(&((char*)pArg2)[5], (unsigned short)(unsigned char)(nArg3 / 0x400));
    sub_0000000143549080(&((char*)pArg2)[7], (unsigned short)(unsigned char)(nArg5 / 0x400));
    sub_00000001435490D0(&((char*)pArg2)[9], nArg4);
    sub_00000001435490D0(&((char*)pArg2)[13], nArg6);
    ((unsigned char*)pArg2)[17] = 0;
    sub_00000001435490D0(&((char*)pArg2)[18], pArg1->n50);
    return 22;
}
