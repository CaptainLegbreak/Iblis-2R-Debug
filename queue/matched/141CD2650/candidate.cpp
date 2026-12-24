struct D2RecordStrc
{
    char pad0x00[0x58];
    int nType;                              // 0x58
};

// 0 when the record's type is 0x20, otherwise 2.
// 0x0000000141CD2650
int sub_0000000141CD2650(D2RecordStrc* pRecord)
{
    return pRecord->nType == 0x20 ? 0 : 2;
}
