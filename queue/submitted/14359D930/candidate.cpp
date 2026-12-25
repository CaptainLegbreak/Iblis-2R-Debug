// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY used as a condition: true when the expression is; the text is given beside it.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14359D930;
struct Object_14359D930_1;
struct Object_14359D930_2;
struct Object_14359D930_2
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_14359D930_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14359D930
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF7];
    unsigned char n110;                     // 0x110
};

bool sub_000000014359F3F0(void*, void*);   // 0x000000014359F3F0
void* sub_000000014359F5B0(void*, void*);   // 0x000000014359F5B0
bool sub_00000001435A3200(void*);   // 0x00000001435A3200
void sub_0000000143666AD0(void*);   // 0x0000000143666AD0

// 0x000000014359D930
void sub_000000014359D930(Object_14359D930* pArg1, int* pArg2)
{
    bool gotLock = sub_00000001435A3200(&pArg1->n18);
#line 803 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT(!gotLock);
    if (*pArg2 == -1)
        return;
    Object_14359D930_1* iter = (Object_14359D930_1*)sub_000000014359F5B0(&pArg1->n110, pArg2);
#line 810 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    if (!BC_VERIFIED(iter, "iter"))
        return;
    Object_14359D930_2* pLocal1 = (Object_14359D930_2*)(&iter->n08);
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT_TEXT(pLocal1->p00, "conn.connectTo");
#line 815 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp"
    D2_ASSERT_TEXT(pLocal1->n08 > 0, "conn.reqCount > 0");
    --pLocal1->n08;
    if (pLocal1->n08 == 0 && !pLocal1->n0C)
    {
        sub_0000000143666AD0(pLocal1->p00);
        sub_000000014359F3F0(&pArg1->n110, pArg2);
    }
}
