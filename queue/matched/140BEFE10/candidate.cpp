// Wears the weapon a unit strikes its target with; says whether there was a target.
struct D2GameStrc;
struct UNIT;

void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
unsigned char Drain(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nArg4, bool bArg5);   // 0x0000000140C1E780
// iblis: differs it returns a byte, which is kept here

// 0x0000000140BEFE10
int sub_0000000140BEFE10(D2GameStrc* ptGame, UNIT* hUnit, int nSkillLevel, unsigned char* pbResult)
{
    *pbResult = 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    UNIT* hTarget = Validate(ptGame, hUnit);
    if (!hTarget)
        return 0;
    *pbResult = Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}
