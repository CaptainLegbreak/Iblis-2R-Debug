// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034D900 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2AnimSeqTxt;

struct D2UnitStrc
{
    unsigned char pad0000[0x40];
    const D2AnimSeqTxt* pAnimSeq;
    unsigned int dwSeqFrameCount;
    unsigned int dwSeqFrame;
    unsigned int dwSeqFrameMirror;
    unsigned int dwSeqSpeed;
    unsigned char pad0058[0xC];
    unsigned int dwFrameCountPrecise;
    unsigned char pad0068[0x124 - 0x68];
    unsigned int dwFlags;
};

enum : unsigned int
{
    UNITFLAG_SQGFXCHANGE = 0x4000
};

const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const D2UnitStrc* hUnit); // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFramePointsCount(const D2UnitStrc* hUnit); // 0x0000000140B18B80
unsigned int DATATBLS_GetSeqFrameCount(const D2UnitStrc* hUnit);
int UNITS_UpdateSequenceFrame(D2UnitStrc* hUnit, int nOldFrame);

// 0x00000001409F9040
void UNITS_InitializeSequence(D2UnitStrc* hUnit)
{
#line 2827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;

    hUnit->pAnimSeq = DATATBLS_GetMonSeqTxtRecordFromUnit(hUnit);
#line 2835 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->hAnimSequence);
    if (hUnit->pAnimSeq)
    {
        hUnit->dwSeqFrameCount = DATATBLS_GetSeqFramePointsCount(hUnit);
        hUnit->dwSeqFrame = 0;
        hUnit->dwSeqFrameMirror = 0;
        hUnit->dwSeqSpeed = 256;
        hUnit->dwFrameCountPrecise = DATATBLS_GetSeqFrameCount(hUnit) << 8;
        UNITS_UpdateSequenceFrame(hUnit, 0);
        hUnit->dwFlags |= UNITFLAG_SQGFXCHANGE;
    }
}
