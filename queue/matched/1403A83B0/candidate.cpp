// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_1403A83B0;
struct Object_1403A83B0
{
    char _unk0x00[0x4C];
    short n4C;                              // 0x4C
};
struct D2DataTablesStrc
{
    char _unk0x00[0xF58];
    unsigned char nF58;                     // 0xF58
};

void* sub_00000001403A7050(void*, void*);   // 0x00000001403A7050
void* sub_00000001403A82B0(unsigned char, int);   // 0x00000001403A82B0
void* sub_00000001403A9670(void*);   // 0x00000001403A9670
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x00000001403A83B0
void* sub_00000001403A83B0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_00000001403A9670(&pLocal1->nF58), "nClass >= 0 && size_t(nClass) < dataTable->monsterStats.size()");
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_00000001403A9670(&pLocal1->nF58))
        return nullptr;
    void* pLocal2 = &pLocal1->nF58;
    int nLocal3 = ((Object_1403A83B0*)sub_00000001403A7050(pLocal2, (void*)(long long)nArg2))->n4C;
    return sub_00000001403A82B0(nArg1, nLocal3);
}
