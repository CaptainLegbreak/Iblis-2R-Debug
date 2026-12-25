// The code of 0x0000000140C029E0 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[6];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_140A1B520
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_140A1B520& operator=(const D2ElementVector_140A1B520& tOther);
};
D2Element* sub_0000000140A16450(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000140A16450
void sub_000000014037F6E0(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x000000014037F6E0
D2Element* sub_0000000140A14E60(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000140A14E60
void sub_0000000140392F40(D2ElementVector_140A1B520* pVector);   // 0x0000000140392F40
D2Element* sub_0000000140A23E40(D2ElementVector_140A1B520* pVector, unsigned __int64 nCount);   // 0x0000000140A23E40
void sub_0000000140A23300(D2ElementVector_140A1B520* pVector, D2Element* pData);   // 0x0000000140A23300

// 0x0000000140A1B520
D2ElementVector_140A1B520& D2ElementVector_140A1B520::operator=(const D2ElementVector_140A1B520& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000140A16450(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_000000014037F6E0(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000140A16450(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000140A14E60(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_000000014037F6E0(pData, pData + nSize, D2ElementAllocator());
            sub_0000000140392F40(this);
            D2Element* pNewData = sub_0000000140A23E40(this, tOther.nSize);
            sub_0000000140A14E60(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000140A23300(this, pNewData);
        }
    }
    return *this;
}
