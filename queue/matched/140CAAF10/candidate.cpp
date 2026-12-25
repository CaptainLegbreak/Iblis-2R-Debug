// Calls what a unique monster's modifiers do on the start of a mode.
struct D2GameStrc;
struct UNIT;

void* MONSTERUNIQUE_ExecuteUModCallbacks(void*, void*, void*, int, int, int);   // 0x0000000140CB41E0

// 0x0000000140CAAF10
void MONSTERUNIQUE_ExecuteUModModeStartCallbacks(D2GameStrc* ptGame, UNIT* hUnit)
{
    MONSTERUNIQUE_ExecuteUModCallbacks(ptGame, hUnit, nullptr, 0, 0, 0);
}
