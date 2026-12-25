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
    char _unk0x00[0x15E8];
    unsigned char n15E8;                    // 0x15E8
};

void* sub_000000014068C090(void*);   // 0x000000014068C090
bool sub_0000000140880B60(void*);   // 0x0000000140880B60
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_000000014098BCC0(void*, void*);   // 0x000000014098BCC0

// 0x000000014095E190
int sub_000000014095E190(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT(!sub_0000000140880B60(&pLocal1->n15E8), "!dataTable->magicItemModsDataTblDesc.itemMods.empty()");
    if (nArg2 <= 0 || (unsigned long long)(long long)nArg2 > (unsigned long long)sub_000000014068C090(&pLocal1->n15E8))
        return 0;
    void* pLocal2 = &pLocal1->n15E8;
    return sub_000000014098BCC0(pLocal2, (void*)(long long)(nArg2 - 1));
}
