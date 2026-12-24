struct D2GameStrc;
struct UNIT;
struct UnitEvent {
    D2GameStrc* game;
    UNIT* unit;
};
void UNITS_ChangeAnimMode(UNIT*, int); // 0x00000001409F82D0

// 0x0000000140D928B0
void sub_0000000140D928B0(UnitEvent* event)
{
    UNITS_ChangeAnimMode(event->unit, 2);
}
