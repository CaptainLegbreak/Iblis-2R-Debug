// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_14070C560;
struct Object_14070C560
{
    char _unk0x00[0x184];
    short n184;                             // 0x184
};
struct D2DataTablesStrc
{
    char _unk0x00[0x11B0];
    unsigned char n11B0;                    // 0x11B0
};

void* sub_00000001403883C0(void*, void*);   // 0x00000001403883C0
void* sub_000000014039A190(void*);   // 0x000000014039A190
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014070C560
int DataTablesGetSkillMax(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 1039 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)sub_000000014039A190(&pLocal1->n11B0), "nSkill >= 0 && size_t(nSkill) < dataTable->skillDataTbl.size()");
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_000000014039A190(&pLocal1->n11B0))
        return 20;
    void* pLocal2 = &pLocal1->n11B0;
    int nLocal3 = ((Object_14070C560*)sub_00000001403883C0(pLocal2, (void*)(long long)nArg2))->n184;
    if (nLocal3 <= 0)
        return 20;
    return nLocal3;
}
