// The code of 0x0000000140C029E0 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[8];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_14305B420
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_14305B420& operator=(const D2ElementVector_14305B420& tOther);
};
D2Element* sub_0000000143054730(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000143054730
void sub_0000000143052500(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x0000000143052500
D2Element* sub_0000000143052D70(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000143052D70
void sub_0000000143062DB0(D2ElementVector_14305B420* pVector);   // 0x0000000143062DB0
D2Element* sub_0000000143065B40(D2ElementVector_14305B420* pVector, unsigned __int64 nCount);   // 0x0000000143065B40
void sub_0000000143064FF0(D2ElementVector_14305B420* pVector, D2Element* pData);   // 0x0000000143064FF0

// 0x000000014305B420
D2ElementVector_14305B420& D2ElementVector_14305B420::operator=(const D2ElementVector_14305B420& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000143054730(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_0000000143052500(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000143054730(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000143052D70(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_0000000143052500(pData, pData + nSize, D2ElementAllocator());
            sub_0000000143062DB0(this);
            D2Element* pNewData = sub_0000000143065B40(this, tOther.nSize);
            sub_0000000143052D70(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000143064FF0(this, pNewData);
        }
    }
    return *this;
}
