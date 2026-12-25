// Calls what a unique monster's modifiers do on damage taken.
struct D2GameStrc;
struct UNIT;

void* MONSTERUNIQUE_ExecuteUModCallbacks(void*, void*, void*, int, int, int);   // 0x0000000140CB41E0

// 0x0000000140CA9E80
void MONSTERUNIQUE_ExecuteUModDamagedCallbacks(D2GameStrc* ptGame, UNIT* hUnit)
{
    MONSTERUNIQUE_ExecuteUModCallbacks(ptGame, hUnit, nullptr, 4, 0, 0);
}
