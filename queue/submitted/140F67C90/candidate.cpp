// The code of 0x0000000140F82780 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[0x150];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_140F67C90
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_140F67C90& operator=(const D2ElementVector_140F67C90& tOther);
};
D2Element* sub_0000000140F649F0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000140F649F0
void sub_0000000140F632B0(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x0000000140F632B0
// iblis: differs the object is seen here through a placeholder type of this unit
D2Element* sub_0000000140F634F0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000140F634F0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140F6ACD0(void*);   // 0x0000000140F6ACD0
D2Element* sub_0000000140F6B6E0(D2ElementVector_140F67C90* pVector, unsigned __int64 nCount);   // 0x0000000140F6B6E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140F6B4A0(D2ElementVector_140F67C90* pVector, D2Element* pData);   // 0x0000000140F6B4A0

// 0x0000000140F67C90
D2ElementVector_140F67C90& D2ElementVector_140F67C90::operator=(const D2ElementVector_140F67C90& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000140F649F0(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_0000000140F632B0(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000140F649F0(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000140F634F0(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_0000000140F632B0(pData, pData + nSize, D2ElementAllocator());
            sub_0000000140F6ACD0(this);
            D2Element* pNewData = sub_0000000140F6B6E0(this, tOther.nSize);
            sub_0000000140F634F0(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000140F6B4A0(this, pNewData);
        }
    }
    return *this;
}
