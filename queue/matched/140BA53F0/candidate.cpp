struct D2GameStrc;
struct UNIT;

D2GameStrc* SUNIT_GetGameFromUnit(UNIT* pUnit);   // 0x0000000140C9CF50
bool sub_0000000140C8F820(D2GameStrc* pGame, int nLevelId);   // 0x0000000140C8F820

// 0x0000000140BA53F0
bool sub_0000000140BA53F0(void* pUnused, UNIT* pUnit, int nLevelId)
{
    return sub_0000000140C8F820(SUNIT_GetGameFromUnit(pUnit), nLevelId);
}
