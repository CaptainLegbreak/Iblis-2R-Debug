// Stores the int at +0x08 of the record 0x14034AE40 returns for the unit, when there is one.

struct D2UnitStrc;

struct sub_00000001409FF2C0_Record
{
    char _unk0x00[0x08];
    int nField08;                                    // +0x08
};

sub_00000001409FF2C0_Record* sub_00000001409FF2C0(D2UnitStrc* pUnit);   // 0x00000001409FF2C0

// 0x0000000140D8FA40
void sub_0000000140D8FA40(D2UnitStrc* pUnit, int nValue)
{
    if (sub_00000001409FF2C0_Record* pRecord = sub_00000001409FF2C0(pUnit))
    {
        pRecord->nField08 = nValue;
    }
}
