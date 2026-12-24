struct D2GameStrc;
struct D2UnitStrc;
struct UnitEvent {
    D2GameStrc* game;
    D2UnitStrc* unit;
};
void UNITS_ChangeAnimMode(D2UnitStrc*, int); // 0x00000001409F82D0

// 0x0000000140D92910
void sub_0000000140D92910(UnitEvent* event)
{
    UNITS_ChangeAnimMode(event->unit, 1);
}
