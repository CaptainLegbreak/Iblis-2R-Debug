// The frame before the skill's sequence has its event, or 7 without one.
struct D2AnimSeqTxt;
struct UNIT;
struct D2SeqFrameStrc
{
    char _unk0x00[0x5];
    unsigned char nEvent;                   // 0x05
};

const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const UNIT*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFrameCount(UNIT const*);   // 0x0000000140B18BC0

// 0x0000000140E3B5D0
int SKILLS_GetSequenceEventFrame(UNIT* hUnit)
{
    const D2AnimSeqTxt* ptSequence = DATATBLS_GetMonSeqTxtRecordFromUnit(hUnit);
    if (!ptSequence)
        return 7;
    const D2SeqFrameStrc* ptFrame = (const D2SeqFrameStrc*)ptSequence;
    int nFrames = DATATBLS_GetSeqFrameCount(hUnit);
    for (int i = 0; i < nFrames; ++i)
    {
        if (!ptFrame->nEvent)
            return i - 1;
    }
    return 7;
}
