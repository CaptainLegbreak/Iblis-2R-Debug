// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct Object_1419D8BC0;
struct D2DataTablesStrc
{
    char _unk0x00[0x18];
    Object_1419D8BC0* hPlayerClassCodeIdx;  // 0x18
    char _unk0x20[0x200];
    void* hItemIdx;                         // 0x220
    char _unk0x228[0xD48];
    void* hMonsterStatsIdx;                 // 0xF70
    char _unk0xF78[0x1C0];
    void* hMissileStatsIdx;                 // 0x1138
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
void sub_0000000140A27130(void*, void*);   // 0x0000000140A27130
bool sub_0000000140A28940(D2AssertSite*, const char*, void* const&);   // 0x0000000140A28940
int sub_00000001419D8BC0(Object_1419D8BC0*, unsigned int, int);   // 0x00000001419D8BC0
int sub_00000001419D9380(void*, void*, int);   // 0x00000001419D9380

// 0x0000000140A27400
int sub_0000000140A27400(unsigned char nArg1, void* pArg2, int* pArg3)
{
    *pArg3 = 1;
    D2DataTablesStrc* dataTable = (D2DataTablesStrc*)DATATBLS_GetDataTables(nArg1);
#line 123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hPlayerClassCodeIdx);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hMonsterStatsIdx);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hMissileStatsIdx);
#line 126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT(dataTable->hItemIdx);
    if (dataTable->hPlayerClassCodeIdx && strlen((const char*)pArg2) <= 4)
    {
        int nLocal1;
        sub_0000000140A27130(pArg2, &nLocal1);
        int nLocal2 = sub_00000001419D8BC0(dataTable->hPlayerClassCodeIdx, nLocal1, 0);
        if (nLocal2 >= 0)
            return nLocal2;
    }
    if (dataTable->hMonsterStatsIdx)
    {
        int nLocal3 = sub_00000001419D9380(dataTable->hMonsterStatsIdx, pArg2, 0);
        if (nLocal3 >= 0)
            return nLocal3;
    }
    if (dataTable->hMissileStatsIdx)
    {
        int nLocal4 = sub_00000001419D9380(dataTable->hMissileStatsIdx, pArg2, 0);
        if (nLocal4 >= 0)
            return nLocal4;
    }
    if (dataTable->hItemIdx && strlen((const char*)pArg2) <= 4)
    {
        int nLocal5;
        sub_0000000140A27130(pArg2, &nLocal5);
        int nLocal6 = sub_000000014095E120(nArg1, nLocal5);
        if (nLocal6 >= 0)
            return nLocal6;
    }
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Conditions.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown unit class while parsing param string.\"", sub_0000000140A28940, "Unknown unit class while parsing param string.", pArg2);
    return -1;
}
