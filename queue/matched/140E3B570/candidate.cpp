// The first unit within three steps of a unit, other than the one named.
struct D2GameStrc;
struct UNIT;

void* sub_0000000140BF3790(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790

// 0x0000000140E3B570
UNIT* sub_0000000140E3B570(D2GameStrc* ptGame, UNIT* hUnit, int nIgnoredId)
{
    return (UNIT*)sub_0000000140BF3790(ptGame, hUnit, 0, 0, 3, 3, nIgnoredId, nullptr);
}
