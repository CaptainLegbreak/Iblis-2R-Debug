// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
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
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void* sub_00000001408ED550(void*);   // 0x00000001408ED550
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x0000000140C2EF60
int sub_0000000140C2EF60(unsigned char nArg1, int nArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 2055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg2 >= -1 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_00000001408ED550(&pLocal1->n1408), "nMonType >= -1 && size_t(nMonType) < dataTable->monsterTypeTbl.size()");
    if (nArg2 <= 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001408ED550(&pLocal1->n1408))
        return 0;
#line 2060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg3 >= 0 && (unsigned long long)(long long)nArg3 < (unsigned long long)sub_00000001408ED550(&pLocal1->n1408), "nType >= 0 && size_t(nType) < dataTable->monsterTypeTbl.size()");
    if (nArg3 <= 0 || (unsigned long long)(long long)nArg3 >= (unsigned long long)sub_00000001408ED550(&pLocal1->n1408))
        return 0;
    void* pLocal2 = &pLocal1->n1420;
    int* pLocal3 = (int*)sub_0000000140867EE0(pLocal2, (void*)(long long)(nArg3 * pLocal1->n1438));
    return pLocal3[nArg2 >> 5] & gdwBitMasks[nArg2 & 0x1F];
}
