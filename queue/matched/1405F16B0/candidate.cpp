// Sets flag 4 and the pair at +0x40/+0x44 on the unit's record from 0x1401518E0, when it has one. Written from the
// disassembly.

struct D2UnitStrc;

struct sub_00000001405F16B0_Record
{
    unsigned int dwFlags;                            // +0x00
    char _unk0x04[0x3C];
    int nFirst;                                      // +0x40
    int nSecond;                                     // +0x44
};

void* sub_00000001405F0F40(D2UnitStrc* pUnit);   // 0x00000001405F0F40

// 0x00000001405F16B0
void sub_00000001405F16B0(D2UnitStrc* pUnit, int nFirst, int nSecond)
{
    sub_00000001405F16B0_Record* pRecord = static_cast<sub_00000001405F16B0_Record*>(sub_00000001405F0F40(pUnit));
    if (pRecord)
    {
        pRecord->dwFlags |= 4;
        pRecord->nFirst = nFirst;
        pRecord->nSecond = nSecond;
    }
}
