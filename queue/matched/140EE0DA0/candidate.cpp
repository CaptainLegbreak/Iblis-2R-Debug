struct D2GameStrc;
struct UNIT;
struct D2SearchStrc;
struct Search_140466350;

void sub_0000000140EE0D50(void*, void*, UNIT*, Search_140466350*);   // 0x0000000140EE0D50
void sub_0000000140D77FF0(D2GameStrc* pGame, UNIT* pUnit, void (*pfCallback)(void*, void*, UNIT*, Search_140466350*), D2SearchStrc* pSearch, bool bFlag);   // 0x0000000140D77FF0

// Search the unit's pets for the first player matching the class filter.
// 0x0000000140EE0DA0
void sub_0000000140EE0DA0(void* pGame, UNIT* pUnit, D2SearchStrc* pSearch)
{
    sub_0000000140D77FF0(static_cast<D2GameStrc*>(pGame), pUnit, sub_0000000140EE0D50, pSearch, false);
}
