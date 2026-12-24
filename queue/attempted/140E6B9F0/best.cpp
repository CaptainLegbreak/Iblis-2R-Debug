struct D2GameStrc;
struct D2UnitStrc;

int ITEMS_CheckItemFlag(D2UnitStrc* pItem, unsigned int dwFlag, int nLine, const char* szFile);   // 0x0000000140A40170

// 0x0000000140E6B9F0
bool sub_0000000140E6B9F0(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pItem)
{
    return ITEMS_CheckItemFlag(pItem, 0x10, __LINE__, __FILE__) == 0;
}
