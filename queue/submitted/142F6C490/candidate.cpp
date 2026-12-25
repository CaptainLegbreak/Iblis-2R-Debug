// The code of 0x000000014305B420 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[32];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_142F6C490
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_142F6C490& operator=(const D2ElementVector_142F6C490& tOther);
};
D2Element* sub_0000000142F6AAF0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000142F6AAF0
void sub_0000000142F6A490(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x0000000142F6A490
// iblis: differs the object is seen here through a placeholder type of this unit
D2Element* sub_0000000142F6A680(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000142F6A680
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142F6DEF0(D2ElementVector_142F6C490* pVector);   // 0x0000000142F6DEF0
D2Element* sub_0000000142F6F060(D2ElementVector_142F6C490* pVector, unsigned __int64 nCount);   // 0x0000000142F6F060
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142F6EBE0(D2ElementVector_142F6C490* pVector, D2Element* pData);   // 0x0000000142F6EBE0

// 0x0000000142F6C490
D2ElementVector_142F6C490& D2ElementVector_142F6C490::operator=(const D2ElementVector_142F6C490& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000142F6AAF0(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_0000000142F6A490(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000142F6AAF0(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000142F6A680(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_0000000142F6A490(pData, pData + nSize, D2ElementAllocator());
            sub_0000000142F6DEF0(this);
            D2Element* pNewData = sub_0000000142F6F060(this, tOther.nSize);
            sub_0000000142F6A680(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000142F6EBE0(this, pNewData);
        }
    }
    return *this;
}
