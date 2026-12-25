// Calls what a unique monster's modifiers do on a change of mode.
struct D2GameStrc;
struct UNIT;

void* MONSTERUNIQUE_ExecuteUModCallbacks(void*, void*, void*, int, int, int);   // 0x0000000140CB41E0

// 0x0000000140CAAF50
void MONSTERUNIQUE_ExecuteUModModeChangeCallbacks(D2GameStrc* ptGame, UNIT* hUnit)
{
    MONSTERUNIQUE_ExecuteUModCallbacks(ptGame, hUnit, nullptr, 1, 0, 0);
}
