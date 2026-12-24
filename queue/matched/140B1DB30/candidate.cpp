struct D2UnitStrc;
struct D2PropertyStrc;
int sub_0000000140B1D740(unsigned char, int, D2UnitStrc*, D2UnitStrc*, const D2PropertyStrc*, int, int, int, int, int, void*); // 0x0000000140B1D740
// 0x0000000140B1DB30
int sub_0000000140B1DB30(unsigned char nDataSet, int nOp, D2UnitStrc* pOwner, D2UnitStrc* pItem, const D2PropertyStrc* pProperty, int nStat, int bRemove, int nState, int nFlags, void* pContext)
{
    return sub_0000000140B1D740(nDataSet, nOp, pOwner, pItem, pProperty, nStat, bRemove, 0, nState, nFlags, pContext);
}
