// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void UNITS_SetSequenceSpeed(UNIT*, int);   // 0x00000001409F5560
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510

// 0x000000014071B700
int sub_000000014071B700(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1;
    int nLocal2;
    UNITS_GetShiftedFrameMetrics(pArg1, &nLocal2, &nLocal1);
    if (nLocal2 <= 0)
        UNITS_SetSequenceSpeed(pArg1, 0);
    UnitClearActionFrame(pArg1);
    return 1;
}
