// blz::vector's copy assignment, for elements of 12 bytes.
struct D2Element
{
    int an00[3];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector& operator=(const D2ElementVector& tOther);
};
D2Element* sub_0000000140C01CF0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000140C01CF0
void sub_0000000140BC0000(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x0000000140BC0000
D2Element* sub_0000000140C01460(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000140C01460
void sub_0000000140BC37A0(D2ElementVector* pVector);   // 0x0000000140BC37A0
D2Element* sub_0000000140C04A60(D2ElementVector* pVector, unsigned __int64 nCount);   // 0x0000000140C04A60
void sub_0000000140C04920(D2ElementVector* pVector, D2Element* pData);   // 0x0000000140C04920

// 0x0000000140C029E0
D2ElementVector& D2ElementVector::operator=(const D2ElementVector& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000140C01CF0(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_0000000140BC0000(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000140C01CF0(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000140C01460(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_0000000140BC0000(pData, pData + nSize, D2ElementAllocator());
            sub_0000000140BC37A0(this);
            D2Element* pNewData = sub_0000000140C04A60(this, tOther.nSize);
            sub_0000000140C01460(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000140C04920(this, pNewData);
        }
    }
    return *this;
}
