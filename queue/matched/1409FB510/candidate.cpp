// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409FB510;
struct UNIT;
struct Object_1409FB510
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x8];
    unsigned int dwAnimMode;                // 0x0C
    Object_1409FB510** pMonsterData;        // 0x10
    char _unk0x18[0x44];
    int nSeqCurrentFramePrecise;            // 0x5C
    char _unk0x60[0x4];
    int dwFrameCountPrecise;                // 0x64
};

// 0x00000001409FB510
void UNITS_GetShiftedFrameMetrics(UNIT* pArg1, int* pArg2, int* pArg3)
{
    UNIT* ptUnit = pArg1;
#line 4062 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->dwUnitType == 2)
    {
        *pArg2 = ptUnit->nSeqCurrentFramePrecise >> 8;
        *pArg3 = (*ptUnit->pMonsterData)->an98[(unsigned long long)ptUnit->dwAnimMode];
        return;
    }
    *pArg2 = ptUnit->nSeqCurrentFramePrecise >> 8;
    *pArg3 = ptUnit->dwFrameCountPrecise >> 8;
}
