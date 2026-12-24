struct UNIT;

int UnitGetType(UNIT* pUnit);   // 0x00000001409F3CD0

// 0x00000001405F41B0
int sub_00000001405F41B0(UNIT* pUnit)
{
    switch (UnitGetType(pUnit))
    {
    case 0:
    case 1:
    case 2:
        return 1;
    }

    return 0;
}
