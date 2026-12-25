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
    char _unk0x00[0x14B8];
    unsigned char n14B8;                    // 0x14B8
};

void* sub_00000001404E9990(void*);   // 0x00000001404E9990
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409C4E50(void*, void*);   // 0x00000001409C4E50

// 0x00000001409AF930
void* sub_00000001409AF930(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_00000001404E9990(&pLocal1->n14B8), "ePresetDef >= 0 && size_t(ePresetDef) < dataTable->drlgPresetDefs.size()");
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001404E9990(&pLocal1->n14B8))
        return nullptr;
    void* pLocal2 = &pLocal1->n14B8;
    return sub_00000001409C4E50(pLocal2, (void*)(long long)nArg2);
}
