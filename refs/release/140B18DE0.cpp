// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403CB7D0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2AnimSeqTxt
{
    unsigned short wSequence;
    unsigned char nMode;
    unsigned char nFrame;
    unsigned char nDirection;
    unsigned char nEvent;
};

// 0x0000000140B18DE0
void DATATBLS_GetSequenceEvent(const D2AnimSeqTxt* pSequence, int nFramePoint, int* pEvent)
{
    if (!pSequence)
    {
        *pEvent = 0;
        return;
    }

    const D2AnimSeqTxt* ptSeq = &pSequence[nFramePoint >> 8];
#line 1777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\Sequence.cpp"
    D2_ASSERT(ptSeq);
    *pEvent = ptSeq->nEvent;
}
