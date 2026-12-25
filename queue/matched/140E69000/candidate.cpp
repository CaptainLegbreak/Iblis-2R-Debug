// The item skill's server function: puts state 172 on the target.
struct D2GameStrc;
struct UNIT;

void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0

// 0x0000000140E69000
int sub_0000000140E69000(D2GameStrc* ptGame, int nEvent, UNIT* hAttacker, UNIT* hUnit)
{
    if (!hAttacker || !hUnit)
        return 0;
    STATES_ToggleState(hUnit, 172, 1);
    return 1;
}
