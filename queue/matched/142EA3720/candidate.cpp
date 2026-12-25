// The code of 0x000000014305B420 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[38];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_142EA3720
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_142EA3720& operator=(const D2ElementVector_142EA3720& tOther);
};
D2Element* sub_0000000142E9BE10(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x0000000142E9BE10
void sub_00000001411DC200(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x00000001411DC200
// iblis: differs the object is seen here through a placeholder type of this unit
D2Element* sub_0000000142BFCC60(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x0000000142BFCC60
void sub_00000001413C8800(D2ElementVector_142EA3720* pVector);   // 0x00000001413C8800
D2Element* sub_00000001413CFD10(D2ElementVector_142EA3720* pVector, unsigned __int64 nCount);   // 0x00000001413CFD10
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001413CD9F0(D2ElementVector_142EA3720* pVector, D2Element* pData);   // 0x00000001413CD9F0

// 0x0000000142EA3720
D2ElementVector_142EA3720& D2ElementVector_142EA3720::operator=(const D2ElementVector_142EA3720& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_0000000142E9BE10(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_00000001411DC200(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_0000000142E9BE10(tOther.pData, tOther.pData + nSize, pData);
            sub_0000000142BFCC60(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_00000001411DC200(pData, pData + nSize, D2ElementAllocator());
            sub_00000001413C8800(this);
            D2Element* pNewData = sub_00000001413CFD10(this, tOther.nSize);
            sub_0000000142BFCC60(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_00000001413CD9F0(this, pNewData);
        }
    }
    return *this;
}
