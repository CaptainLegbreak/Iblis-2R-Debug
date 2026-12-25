// Tells a unique monster's modifiers that it made a missile.
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* MONSTERUNIQUE_ExecuteUModCallbacks(void*, void*, void*, int, int, int);   // 0x0000000140CB41E0

// 0x0000000140CA9ED0
void MONSTERUNIQUE_ExecuteUModMissileCallbacks(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hMissile)
{
    if (!hUnit || UnitGetType(hUnit) != 1)
        return;
    if (!hMissile)
        return;
    MONSTERUNIQUE_ExecuteUModCallbacks(ptGame, hUnit, hMissile, 5, 0, 0);
}
