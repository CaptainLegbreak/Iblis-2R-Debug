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
    char _unk0x00[0x11D0];
    unsigned char n11D0;                    // 0x11D0
    char _unk0x11D1[0x17];
    int n11E8;                              // 0x11E8
    char _unk0x11EC[0x4];
    unsigned char n11F0;                    // 0x11F0
};

void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_0000000140949BF0(void*, void*);   // 0x0000000140949BF0

// 0x00000001409DA400
int sub_00000001409DA400(unsigned char ver, int nClass, int nArg3)
{
#line 4751 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver));
    if (nClass < 0 || nClass >= DataTablesGetNumPlayerClass(ver))
        return -1;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(ver);
    void* pLocal2;
#line 4757 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < *(int*)(pLocal2 = &pLocal1->n11D0, sub_0000000140597370(pLocal2, (void*)(long long)nClass)), "nIdx >= 0 && nIdx < dataTable->numSkillsByClass[nClass]");
    void* pLocal3;
    if (nArg3 < 0 || nArg3 >= *(int*)(pLocal3 = &pLocal1->n11D0, sub_0000000140597370(pLocal3, (void*)(long long)nClass)))
        return -1;
    void* pLocal4 = &pLocal1->n11F0;
    return *(short*)sub_0000000140949BF0(pLocal4, (void*)(long long)(nClass * pLocal1->n11E8 + nArg3));
}
