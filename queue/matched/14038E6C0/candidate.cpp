// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x23C];
    short n23C;                             // 0x23C
};
struct D2DataTablesStrc
{
    char _unk0x00[0x1190];
    unsigned char n1190;                    // 0x1190
};

void* sub_0000000140388430(void*, void*);   // 0x0000000140388430
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014039A1B0(void*);   // 0x000000014039A1B0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x000000014038E6C0
void* sub_000000014038E6C0(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = pLocal1->n23C;
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nLocal2 >= 0 && (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_000000014039A1B0(&pLocal3->n1190), "nDesc >= 0 && size_t(nDesc) < dataTable->skillDescTbl.size()");
    if (nLocal2 < 0 || (unsigned long long)(long long)nLocal2 >= (unsigned long long)sub_000000014039A1B0(&pLocal3->n1190))
        return nullptr;
    void* pLocal4 = &pLocal3->n1190;
    return sub_0000000140388430(pLocal4, (void*)(long long)nLocal2);
}
