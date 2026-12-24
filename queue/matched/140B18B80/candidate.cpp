struct D2UnitStrc;
struct D2AnimSeqTxt;

struct D2AnimSeqRecordStrc
{
    const D2AnimSeqTxt* pAnimSeqTxtRecord;
    unsigned int nSeqFramesCount;
};

const D2AnimSeqRecordStrc* sub_0000000140B18F20(const D2UnitStrc* pUnit); // 0x0000000140B18F20

// 0x0000000140B18B80
unsigned int DATATBLS_GetSeqFramePointsCount(const D2UnitStrc* pUnit)
{
    const D2AnimSeqRecordStrc* pRecord = sub_0000000140B18F20(pUnit);
    if (!pRecord)
        return 0;
    return pRecord->nSeqFramesCount << 8;
}
