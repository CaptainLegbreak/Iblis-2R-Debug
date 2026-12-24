struct D2UnitStrc;
struct D2AnimSeqTxt;

struct D2AnimSeqRecordStrc
{
    const D2AnimSeqTxt* pAnimSeqTxtRecord;
    unsigned int nSeqFramesCount;
    unsigned int nFramesCount;
};

const D2AnimSeqRecordStrc* sub_0000000140B18F20(const D2UnitStrc* pUnit); // 0x0000000140B18F20

// 0x0000000140B18BC0
unsigned int DATATBLS_GetSeqFrameCount(const D2UnitStrc* pUnit)
{
    const D2AnimSeqRecordStrc* pRecord = sub_0000000140B18F20(pUnit);
    if (!pRecord)
        return 0;
    return pRecord->nFramesCount;
}
