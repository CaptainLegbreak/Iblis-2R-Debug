// Hits the unit's target without damage of its own.
struct D2GameStrc;
struct UNIT;

void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780

// 0x0000000140E2CAF0
int sub_0000000140E2CAF0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 0;
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}
