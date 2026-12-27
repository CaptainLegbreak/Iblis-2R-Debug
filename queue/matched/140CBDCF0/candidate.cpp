// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_MONSTER = 1,
};
struct D2DataTablesStrc;
struct D2MonStatsTxt;
struct UNIT;
struct D2MonStatsTxt
{
    char _unk0x00[0x50];
    short wMonStatsEx;                  // 0x50
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1408];
    unsigned char n1408;                    // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                    // 0x1420
    char _unk0x1421[0x17];
    int n1438;                              // 0x1438
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void* sub_00000001408ED550(void*);   // 0x00000001408ED550
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140CBDCF0
int sub_0000000140CBDCF0(unsigned char nArg1, UNIT* hUnit, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 2006 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != 1)
        return 0;
    D2MonStatsTxt* pLocal2 = (D2MonStatsTxt*)sub_00000001403A85A0(nArg1, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h", 0x7DB));
    if (!pLocal2 || pLocal2->wMonStatsEx < 0 || (unsigned long long)(long long)pLocal2->wMonStatsEx >= (unsigned long long)sub_00000001408ED550(&pLocal1->n1408))
        return 0;
#line 2017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg3 >= 0 && (unsigned long long)(long long)nArg3 < (unsigned long long)sub_00000001408ED550(&pLocal1->n1408), "nType >= 0 && size_t(nType) < dataTable->monsterTypeTbl.size()");
    if (nArg3 < 0 || (unsigned long long)(long long)nArg3 >= (unsigned long long)sub_00000001408ED550(&pLocal1->n1408))
        return 0;
    void* pLocal3 = &pLocal1->n1420;
    int* pLocal4 = (int*)sub_0000000140867EE0(pLocal3, (void*)(long long)(nArg3 * pLocal1->n1438));
    return pLocal4[pLocal2->wMonStatsEx >> 5] & gdwBitMasks[pLocal2->wMonStatsEx & 0x1F];
}
