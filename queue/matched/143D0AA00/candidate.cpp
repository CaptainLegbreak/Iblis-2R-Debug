// The code of 0x000000014305B420 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[0x4A];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_143D0AA00
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_143D0AA00& operator=(const D2ElementVector_143D0AA00& tOther);
};
D2Element* sub_0000000143D09AB0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000143D09AB0
void sub_0000000143CA7930(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x0000000143CA7930
D2Element* sub_0000000143D09950(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000143D09950
void sub_0000000143CB1430(D2ElementVector_143D0AA00* pVector);   // 0x0000000143CB1430
D2Element* sub_0000000143D0B610(D2ElementVector_143D0AA00* pVector, unsigned __int64 nCount);   // 0x0000000143D0B610
void sub_0000000143D0B5C0(D2ElementVector_143D0AA00* pVector, D2Element* pData);   // 0x0000000143D0B5C0

// 0x0000000143D0AA00
D2ElementVector_143D0AA00& D2ElementVector_143D0AA00::operator=(const D2ElementVector_143D0AA00& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000143D09AB0(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_0000000143CA7930(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000143D09AB0(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000143D09950(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_0000000143CA7930(pData, pData + nSize, D2ElementAllocator());
            sub_0000000143CB1430(this);
            D2Element* pNewData = sub_0000000143D0B610(this, tOther.nSize);
            sub_0000000143D09950(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000143D0B5C0(this, pNewData);
        }
    }
    return *this;
}
