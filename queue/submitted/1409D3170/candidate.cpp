// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    NUM_STATEFLAGS = 43,
};
struct D2DataTablesStrc;
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x2C8];
    void* ap2C8[1];                         // 0x2C8
};

D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int sub_00000001409D33A0(void*, void*);   // 0x00000001409D33A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D3170
int sub_00000001409D3170(UNIT* hUnit, int nStateFlag)
{
#line 705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nStateFlag > 0 && nStateFlag < NUM_STATEFLAGS);
    if (nStateFlag < 0 || nStateFlag >= 43)
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(UnitGetGameVersion((UNIT const*)hUnit));
    return sub_00000001409D33A0(hUnit, pLocal1->ap2C8[nStateFlag]);
}
