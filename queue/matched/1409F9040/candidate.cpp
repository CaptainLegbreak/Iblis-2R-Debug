// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2AnimSeqTxt;
struct Object_140A00530;
struct UNIT;
struct UNIT
{
    char _unk0x00[0x40];
    D2AnimSeqTxt* hAnimSequence;            // 0x40
    unsigned int n48;                       // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int dwSeqSpeed;                         // 0x54
    char _unk0x58[0xC];
    int dwFrameCountPrecise;                // 0x64
};

void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
int sub_0000000140A00530(Object_140A00530*, int);   // 0x0000000140A00530
D2AnimSeqTxt const* DATATBLS_GetMonSeqTxtRecordFromUnit(UNIT const*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFramePointsCount(UNIT const*);   // 0x0000000140B18B80
unsigned int DATATBLS_GetSeqFrameCount(UNIT const*);   // 0x0000000140B18BC0

// 0x00000001409F9040
void sub_00000001409F9040(UNIT* hUnit)
{
#line 2827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    UNIT* ptUnit = hUnit;
    ptUnit->hAnimSequence = (D2AnimSeqTxt*)DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)hUnit);
#line 2835 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->hAnimSequence);
    if (!ptUnit->hAnimSequence)
        return;
    ptUnit->n48 = DATATBLS_GetSeqFramePointsCount((UNIT const*)hUnit);
    ptUnit->n4C = 0;
    ptUnit->n50 = 0;
    ptUnit->dwSeqSpeed = 256;
    ptUnit->dwFrameCountPrecise = DATATBLS_GetSeqFrameCount((UNIT const*)hUnit) << 8;
    sub_0000000140A00530((Object_140A00530*)ptUnit, 0);
    sub_00000001409F3A00(hUnit, 0x4000, 1);
}
