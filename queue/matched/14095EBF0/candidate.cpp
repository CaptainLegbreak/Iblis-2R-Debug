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
    char _unk0x00[0x1860];
    unsigned char n1860;                    // 0x1860
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_000000014098BDA0(void*, void*);   // 0x000000014098BDA0
void* sub_00000001409A1BF0(void*);   // 0x00000001409A1BF0

// 0x000000014095EBF0
void* sub_000000014095EBF0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 2359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT(nArg2 > 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_00000001409A1BF0(&pLocal1->n1860), "nIndex > 0 && size_t(nIndex) < dataTable->runeWordsTblDesc.runeWords.size()");
    void* pLocal2 = &pLocal1->n1860;
    return sub_000000014098BDA0(pLocal2, (void*)(long long)nArg2);
}
