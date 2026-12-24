struct D2UnitStrc;
struct D2AnimSeqTxt;

struct D2AnimSeqRecordStrc
{
    const D2AnimSeqTxt* pAnimSeqTxtRecord;
};

const D2AnimSeqRecordStrc* sub_0000000140B18F20(const D2UnitStrc* pUnit); // 0x0000000140B18F20

// 0x0000000140B18B40
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const D2UnitStrc* pUnit)
{
    const D2AnimSeqRecordStrc* pRecord = sub_0000000140B18F20(pUnit);
    if (!pRecord)
        return nullptr;
    return pRecord->pAnimSeqTxtRecord;
}
