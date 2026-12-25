// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EB8C60;
struct Object_143EB8C60_1;
struct Object_143EB8C60
{
    char _unk0x00[0x10C];
    int n10C;                           // 0x10C
    unsigned int n110;                  // 0x110
};
struct Object_143EB8C60_1
{
    void* _unk0x00[12];
};


// 0x0000000143EB8C60
void* sub_0000000143EB8C60(Object_143EB8C60* pArg1, int nArg2)
{
#line 183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\D2CMPI.h"
    D2_ASSERT_TEXT(nArg2 < pArg1->n10C, "item < nNumTiles");
    void* pLocal1 = &((char*)pArg1)[pArg1->n110];
    return &((Object_143EB8C60_1*)pLocal1)[nArg2];
}
