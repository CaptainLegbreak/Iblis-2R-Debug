// Sets or clears flag 0x20 on the unit's record from 0x1401518E0, when it has one. Written from the disassembly.

struct D2UnitStrc;

struct sub_00000001405F23F0_Record
{
    unsigned int dwFlags;                            // +0x00
};

void* sub_00000001405F0F40(D2UnitStrc* pUnit);   // 0x00000001405F0F40

// 0x00000001405F23F0
void sub_00000001405F23F0(D2UnitStrc* pUnit, int bSet)
{
    sub_00000001405F23F0_Record* pRecord = static_cast<sub_00000001405F23F0_Record*>(sub_00000001405F0F40(pUnit));
    if (pRecord)
    {
        if (bSet)
        {
            pRecord->dwFlags |= 0x20;
        }
        else
        {
            pRecord->dwFlags &= ~0x20;
        }
    }
}
