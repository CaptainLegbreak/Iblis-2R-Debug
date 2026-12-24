// SUnit.cpp: deletes the unit's events of type 0 and type 1.

struct D2GameStrc;
struct UNIT;

void EVENT_DeleteEvent(D2GameStrc* pGame, UNIT* pUnit, int nEventType, int nArg);   // 0x0000000140C94A50

// 0x0000000140C9BBE0
void sub_0000000140C9BBE0(D2GameStrc* pGame, UNIT* pUnit)
{
    EVENT_DeleteEvent(pGame, pUnit, 0, 0);
    EVENT_DeleteEvent(pGame, pUnit, 1, 0);
}
