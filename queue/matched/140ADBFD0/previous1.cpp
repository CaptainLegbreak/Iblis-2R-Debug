struct UNIT;

int UnitGetType(UNIT* pUnit); // 0x00000001409F3CD0
unsigned int UNITS_GetUnitMode(const UNIT* pUnit); // 0x00000001409F3EF0

enum
{
    UNIT_MONSTER = 1,
    MONMODE_DEATH = 0,
    MONMODE_DEAD = 12
};

// 0x0000000140ADBFD0
int MONSTERS_IsDead(UNIT* pUnit)
{
    if (UnitGetType(pUnit) != UNIT_MONSTER)
        return 0;

    switch (UNITS_GetUnitMode(pUnit))
    {
    case MONMODE_DEATH:
    case MONMODE_DEAD:
        return 1;
    default:
        return 0;
    }
}
