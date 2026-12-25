// Calls what a unique monster's modifiers do on a hit that lands.
struct D2GameStrc;
struct UNIT;

void* MONSTERUNIQUE_ExecuteUModCallbacks(void*, void*, void*, int, int, int);   // 0x0000000140CB41E0

// 0x0000000140CA9E30
void MONSTERUNIQUE_ExecuteUModSuccessfulHitCallbacks(D2GameStrc* ptGame, UNIT* hUnit)
{
    MONSTERUNIQUE_ExecuteUModCallbacks(ptGame, hUnit, nullptr, 3, 0, 0);
}
