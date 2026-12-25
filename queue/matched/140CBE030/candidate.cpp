// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_140CBE030;
struct Object_140CBE030
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1078];
    unsigned char n1078;                    // 0x1078
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140ABCA00(void*, void*);   // 0x0000000140ABCA00
void* sub_0000000140AD1F90(void*);   // 0x0000000140AD1F90

// 0x0000000140CBE030
int sub_0000000140CBE030(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_0000000140AD1F90(&pLocal1->n1078), "nIdx >= 0 && size_t(nIdx) < dataTable->superUniqueTbl.size()");
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_0000000140AD1F90(&pLocal1->n1078))
        return -1;
    void* pLocal2 = &pLocal1->n1078;
    return ((Object_140CBE030*)sub_0000000140ABCA00(pLocal2, (void*)(long long)nArg2))->n0C;
}
