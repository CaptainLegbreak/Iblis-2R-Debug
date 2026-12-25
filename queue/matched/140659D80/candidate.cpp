// Runs 0x14016C4C0 when the unit is in a mode other than 0, and reports success.

struct UNIT;

unsigned int UnitGetMode(const UNIT* pUnit);   // 0x00000001409F3EF0
void sub_0000000140578400();   // 0x0000000140578400

// 0x0000000140659D80
bool sub_0000000140659D80(UNIT* pUnit)
{
    if (UnitGetMode(pUnit))
    {
        sub_0000000140578400();
    }
    return true;
}
