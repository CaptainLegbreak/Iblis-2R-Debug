struct D2GameStrc;
struct D2UnitStrc;

D2GameStrc* SUNIT_GetGameFromUnit(D2UnitStrc* pUnit);   // 0x0000000140C9CF50
bool sub_0000000140C8F820(D2GameStrc* pGame, int nLevelId);   // 0x0000000140C8F820

// 0x0000000140BA53F0
bool sub_0000000140BA53F0(void* pUnused, D2UnitStrc* pUnit, int nLevelId)
{
    return sub_0000000140C8F820(SUNIT_GetGameFromUnit(pUnit), nLevelId);
}
