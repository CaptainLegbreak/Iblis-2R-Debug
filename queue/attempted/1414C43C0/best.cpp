// The code of 0x0000000140C029E0 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[20];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_1414C43C0
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_1414C43C0& operator=(const D2ElementVector_1414C43C0& tOther);
};
void* sub_00000001414B5290(void*, void*, void*);   // 0x00000001414B5290
void sub_00000001414B2940(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x00000001414B2940
D2Element* sub_00000001414B2BE0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x00000001414B2BE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001414CF9E0(D2ElementVector_1414C43C0* pVector);   // 0x00000001414CF9E0
D2Element* sub_00000001414D2240(D2ElementVector_1414C43C0* pVector, unsigned __int64 nCount);   // 0x00000001414D2240
void sub_00000001414D1690(D2ElementVector_1414C43C0* pVector, D2Element* pData);   // 0x00000001414D1690

// 0x00000001414C43C0
D2ElementVector_1414C43C0& D2ElementVector_1414C43C0::operator=(const D2ElementVector_1414C43C0& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_00000001414B5290(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_00000001414B2940(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_00000001414B5290(tOther.pData, tOther.pData + nSize, pData);
            sub_00000001414B2BE0(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_00000001414B2940(pData, pData + nSize, D2ElementAllocator());
            sub_00000001414CF9E0(this);
            D2Element* pNewData = sub_00000001414D2240(this, tOther.nSize);
            sub_00000001414B2BE0(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_00000001414D1690(this, pNewData);
        }
    }
    return *this;
}
