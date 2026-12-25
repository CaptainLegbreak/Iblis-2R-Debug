// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct TerrorZoneLevelGroupTxt;
struct D2DataTablesStrc
{
    char _unk0x00[0x1480];
    unsigned char n1480;                    // 0x1480
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
void* sub_00000001409C4F30(void*, void*);   // 0x00000001409C4F30
int DataTablesGetNumLevelGroups(unsigned char);   // 0x00000001409C8200

// 0x00000001409AF0D0
TerrorZoneLevelGroupTxt const* sub_00000001409AF0D0(unsigned char ver, int eLevelGroup)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(ver);
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(eLevelGroup > 0 && eLevelGroup < DataTablesGetNumLevelGroups(ver));
    if (eLevelGroup <= 0 || eLevelGroup >= DataTablesGetNumLevelGroups(ver))
        return nullptr;
    void* pLocal2 = &pLocal1->n1480;
    return (TerrorZoneLevelGroupTxt const*)sub_00000001409C4F30(pLocal2, (void*)(long long)eLevelGroup);
}
