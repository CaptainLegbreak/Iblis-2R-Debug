struct D2UnitStrc;

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0

// 0x00000001405F41B0
int sub_00000001405F41B0(D2UnitStrc* pUnit)
{
    switch (UNITS_GetUnitType(pUnit))
    {
    case 0:
    case 1:
    case 2:
        return 1;
    }

    return 0;
}
