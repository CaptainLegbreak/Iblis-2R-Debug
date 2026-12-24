// D2Client skills: the unit value 0x14034A620 returns, plus 4.

struct D2UnitStrc;

int sub_00000001409FDC90(D2UnitStrc* pUnit);   // 0x00000001409FDC90

// 0x0000000140707C10
int sub_0000000140707C10(D2UnitStrc* pUnit)
{
    return sub_00000001409FDC90(pUnit) + 4;
}
