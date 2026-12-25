// The code of 0x000000014305B420 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[52];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_142D3AED0
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_142D3AED0& operator=(const D2ElementVector_142D3AED0& tOther);
};
D2Element* sub_0000000142D210C0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000142D210C0
void sub_0000000142D1C980(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x0000000142D1C980
D2Element* sub_0000000142D1CE40(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000142D1CE40
void sub_0000000142D42900(D2ElementVector_142D3AED0* pVector);   // 0x0000000142D42900
D2Element* sub_0000000142D458D0(D2ElementVector_142D3AED0* pVector, unsigned __int64 nCount);   // 0x0000000142D458D0
void sub_0000000142D45080(D2ElementVector_142D3AED0* pVector, D2Element* pData);   // 0x0000000142D45080

// 0x0000000142D3AED0
D2ElementVector_142D3AED0& D2ElementVector_142D3AED0::operator=(const D2ElementVector_142D3AED0& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000142D210C0(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_0000000142D1C980(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000142D210C0(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000142D1CE40(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_0000000142D1C980(pData, pData + nSize, D2ElementAllocator());
            sub_0000000142D42900(this);
            D2Element* pNewData = sub_0000000142D458D0(this, tOther.nSize);
            sub_0000000142D1CE40(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000142D45080(this, pNewData);
        }
    }
    return *this;
}
