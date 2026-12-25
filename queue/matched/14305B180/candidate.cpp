// The code of 0x00000001416DF680 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[14];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_14305B180
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_14305B180& operator=(const D2ElementVector_14305B180& tOther);
};
D2Element* sub_00000001430546C0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x00000001430546C0
void sub_00000001430524A0(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x00000001430524A0
// iblis: differs the object is seen here through a placeholder type of this unit
D2Element* sub_0000000143052CD0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000143052CD0
void sub_0000000143062D50(D2ElementVector_14305B180* pVector);   // 0x0000000143062D50
// iblis: differs the object is seen here through a placeholder type of this unit
D2Element* sub_0000000143065B10(D2ElementVector_14305B180* pVector, unsigned __int64 nCount);   // 0x0000000143065B10
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143064FA0(void*, void*);   // 0x0000000143064FA0

// 0x000000014305B180
D2ElementVector_14305B180& D2ElementVector_14305B180::operator=(const D2ElementVector_14305B180& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_00000001430546C0(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_00000001430524A0(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_00000001430546C0(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000143052CD0(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_00000001430524A0(pData, pData + nSize, D2ElementAllocator());
            sub_0000000143062D50(this);
            D2Element* pNewData = sub_0000000143065B10(this, tOther.nSize);
            sub_0000000143052CD0(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_0000000143064FA0(this, pNewData);
        }
    }
    return *this;
}
