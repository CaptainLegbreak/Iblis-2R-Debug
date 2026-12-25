// The code of 0x0000000140C029E0 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[22];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_140C8BE80
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_140C8BE80& operator=(const D2ElementVector_140C8BE80& tOther);
};
D2Element* sub_0000000140C8AC80(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000140C8AC80
void sub_0000000140C8A870(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x0000000140C8A870
D2Element* sub_0000000140C8AA30(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000140C8AA30
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140C8DEB0(D2ElementVector_140C8BE80* pVector);   // 0x0000000140C8DEB0
D2Element* sub_0000000140C8E840(D2ElementVector_140C8BE80* pVector, unsigned __int64 nCount);   // 0x0000000140C8E840
void sub_0000000140C8E6B0(D2ElementVector_140C8BE80* pVector, D2Element* pData);   // 0x0000000140C8E6B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140C8BE80
D2ElementVector_140C8BE80& D2ElementVector_140C8BE80::operator=(const D2ElementVector_140C8BE80& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000140C8AC80(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_0000000140C8A870(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000140C8AC80(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000140C8AA30(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_0000000140C8A870(pData, pData + nSize, D2ElementAllocator());
            sub_0000000140C8DEB0(this);
            D2Element* pNewData = sub_0000000140C8E840(this, tOther.nSize);
            sub_0000000140C8AA30(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000140C8E6B0(this, pNewData);
        }
    }
    return *this;
}
