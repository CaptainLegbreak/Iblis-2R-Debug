// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DataTablesStrc;
struct D2DataTablesStrc
{
    char _unk0x00[0x2C8];
    int* ap2C8[1];                          // 0x2C8
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590

// 0x00000001409D2420
int sub_00000001409D2420(unsigned char ver, int nShift)
{
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\States.cpp"
    D2_ASSERT(nShift >= 0 && nShift < DataTablesGetNumStates(ver));
    if (nShift < 0 || nShift >= DataTablesGetNumStates(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DATATBLS_GetDataTables(ver);
    return pLocal1->ap2C8[12][nShift >> 5] & gdwBitMasks[nShift & 0x1F];
}
