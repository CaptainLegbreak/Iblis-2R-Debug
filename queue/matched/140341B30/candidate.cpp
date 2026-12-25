// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140341B30;
struct Object_140341B30_1;
struct Object_140341B30_2;
struct Object_140341B30_1
{
    long long _unk0x00[2];
};
struct Object_140341B30
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    Object_140341B30_1 a10[47];
    char _unk0x300[0x8];
    int n308;                           // 0x308
};
struct Object_140341B30_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};


// 0x0000000140341B30
void sub_0000000140341B30(Object_140341B30* pArg1, void* pArg2, int nArg3)
{
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT(pArg1->n00 >= 20, "m_type >= XDM_LARGE_MESSAGE_START");
#line 334 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT(pArg1->n08 + 1 <= 47, "m_largeDataInfo.dwLargeDataCount + 1 <= MAX_LARGE_DATA");
    void* pLocal1 = &pArg1->a10[pArg1->n08];
    ++pArg1->n08;
    Object_140341B30_2* pLocal2 = (Object_140341B30_2*)pLocal1;
    pLocal2->n08 = nArg3;
    pLocal2->p00 = pArg2;
    pArg1->n308 += nArg3;
}
