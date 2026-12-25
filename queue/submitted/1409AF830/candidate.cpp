// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct Object_1409C4D70;
struct D2DataTablesStrc
{
    char _unk0x00[0x14A0];
    unsigned char n14A0;                    // 0x14A0
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409C4D70(Object_1409C4D70*, unsigned long long);   // 0x00000001409C4D70

// 0x00000001409AF830
void* sub_00000001409AF830(unsigned char ver, int eLevelId)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(ver);
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(eLevelId >= 0 && eLevelId < DataTablesGetNumLevels(ver));
    if (eLevelId < 0 || eLevelId >= DataTablesGetNumLevels(ver))
        return nullptr;
    void* pLocal2 = &pLocal1->n14A0;
    return sub_00000001409C4D70((Object_1409C4D70*)pLocal2, eLevelId);
}
