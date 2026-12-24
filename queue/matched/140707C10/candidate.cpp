// D2Client skills: the unit value 0x14034A620 returns, plus 4.

struct UNIT;

int sub_00000001409FDC90(UNIT* pUnit);   // 0x00000001409FDC90

// 0x0000000140707C10
int sub_0000000140707C10(UNIT* pUnit)
{
    return sub_00000001409FDC90(pUnit) + 4;
}
