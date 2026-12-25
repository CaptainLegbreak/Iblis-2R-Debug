// The code of 0x00000001416DF680 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[0x64A];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_142D3B190
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_142D3B190& operator=(const D2ElementVector_142D3B190& tOther);
};
D2Element* sub_0000000142D21140(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000142D21140
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142D1CA40(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x0000000142D1CA40
// iblis: differs the object is seen here through a placeholder type of this unit
D2Element* sub_0000000142D1CEE0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000142D1CEE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142D429C0(D2ElementVector_142D3B190* pVector);   // 0x0000000142D429C0
// iblis: differs the object is seen here through a placeholder type of this unit
D2Element* sub_0000000142D45990(D2ElementVector_142D3B190* pVector, unsigned __int64 nCount);   // 0x0000000142D45990
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142D45120(D2ElementVector_142D3B190* pVector, D2Element* pData);   // 0x0000000142D45120

// 0x0000000142D3B190
D2ElementVector_142D3B190& D2ElementVector_142D3B190::operator=(const D2ElementVector_142D3B190& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000142D21140(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_0000000142D1CA40(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000142D21140(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000142D1CEE0(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_0000000142D1CA40(pData, pData + nSize, D2ElementAllocator());
            sub_0000000142D429C0(this);
            D2Element* pNewData = sub_0000000142D45990(this, tOther.nSize);
            sub_0000000142D1CEE0(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000142D45120(this, pNewData);
        }
    }
    return *this;
}
