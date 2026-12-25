// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x1340];
    void* hItemTypesIdx;                    // 0x1340
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void sub_0000000140A27130(void*, void*);   // 0x0000000140A27130
bool sub_0000000140A287E0(D2AssertSite*, const char*, void* const&);   // 0x0000000140A287E0
int sub_00000001419D8BC0(void*, unsigned int, int);   // 0x00000001419D8BC0

// 0x0000000140A27760
int sub_0000000140A27760(unsigned char nArg1, void* pArg2, int* pArg3)
{
    *pArg3 = 1;
    D2DataTablesStrc* dataTable = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hItemTypesIdx);
    if (dataTable->hItemTypesIdx && strlen((const char*)pArg2) <= 4)
    {
        int nLocal1;
        sub_0000000140A27130(pArg2, &nLocal1);
        int nLocal2 = sub_00000001419D8BC0(dataTable->hItemTypesIdx, nLocal1, 0);
        if (nLocal2 >= 0)
            return nLocal2;
    }
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown item type while parsing param string.\"", sub_0000000140A287E0, "Unknown item type while parsing param string.", pArg2);
    return -1;
}
