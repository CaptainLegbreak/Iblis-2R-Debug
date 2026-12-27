// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1409156D0;
struct Object_1409156D0_1;
struct Object_1409156D0_2;
struct Object_1409156D0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1409156D0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1409156D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

void* sub_000000014091DC20(void*, void*);   // 0x000000014091DC20
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140923AA0(void*);   // 0x0000000140923AA0

// 0x00000001409156D0
int StatsGetStatsInList(void* pArg1, Object_1409156D0_2* ptBuf, int nArg3)
{
#line 3283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(ptBuf, "ptBuf");
    if (!pArg1)
    {
        return 0;
    }
    Object_1409156D0* pLocal1 = (Object_1409156D0*)pArg1;
#line 3290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(sub_0000000140923AA0(&pLocal1->n30) < (void*)(long long)nArg3, "ptStats->tBase.size() < size_t(nMaxLen)");
    void* pLocal2 = sub_0000000140923AA0(&pLocal1->n30) < (void*)(long long)nArg3 ? (void*)sub_0000000140923AA0(&pLocal1->n30) : (void*)(long long)nArg3;
    Object_1409156D0_1* pLocal3 = (Object_1409156D0_1*)sub_00000001409226C0(&pLocal1->n30);
    void* pLocal4 = sub_000000014091DC20(pLocal3, pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_1409156D0_1*)(&pLocal3->n08))
    {
        ptBuf->n00 = pLocal3->n00;
        ptBuf->n04 = pLocal3->n04;
        ptBuf = (Object_1409156D0_2*)(&ptBuf->n08);
    }
    return sub_0000000140382210((unsigned long long)pLocal2);
}
