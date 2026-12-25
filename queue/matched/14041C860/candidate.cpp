// The code of 0x0000000140C029E0 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[10];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_14041C860
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_14041C860& operator=(const D2ElementVector_14041C860& tOther);
};
D2Element* sub_000000014041B520(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x000000014041B520
void sub_0000000140335130(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x0000000140335130
// iblis: differs the object is seen here through a placeholder type of this unit
D2Element* sub_000000014041AE00(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x000000014041AE00
void sub_0000000140335A20(D2ElementVector_14041C860* pVector);   // 0x0000000140335A20
// iblis: differs the object is seen here through a placeholder type of this unit
D2Element* sub_0000000140336180(D2ElementVector_14041C860* pVector, unsigned __int64 nCount);   // 0x0000000140336180
void sub_0000000140335F60(D2ElementVector_14041C860* pVector, D2Element* pData);   // 0x0000000140335F60
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014041C860
D2ElementVector_14041C860& D2ElementVector_14041C860::operator=(const D2ElementVector_14041C860& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_000000014041B520(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_0000000140335130(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_000000014041B520(tOther.pData, tOther.pData + nSize, pData);
            sub_000000014041AE00(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_0000000140335130(pData, pData + nSize, D2ElementAllocator());
            sub_0000000140335A20(this);
            D2Element* pNewData = sub_0000000140336180(this, tOther.nSize);
            sub_000000014041AE00(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000140335F60(this, pNewData);
        }
    }
    return *this;
}
