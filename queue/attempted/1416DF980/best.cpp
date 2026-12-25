// The code of 0x0000000140C029E0 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[4];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_1416DF980
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_1416DF980& operator=(const D2ElementVector_1416DF980& tOther);
};
D2Element* sub_00000001416DC270(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x00000001416DC270
void sub_00000001416DB750(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x00000001416DB750
D2Element* sub_00000001416DB9D0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x00000001416DB9D0
void sub_00000001416E3DE0(D2ElementVector_1416DF980* pVector);   // 0x00000001416E3DE0
void sub_00000001416E57A0(void*, void*);   // 0x00000001416E57A0
void sub_00000001416E53F0(D2ElementVector_1416DF980* pVector, D2Element* pData);   // 0x00000001416E53F0

// 0x00000001416DF980
D2ElementVector_1416DF980& D2ElementVector_1416DF980::operator=(const D2ElementVector_1416DF980& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_00000001416DC270(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_00000001416DB750(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_00000001416DC270(tOther.pData, tOther.pData + nSize, pData);
            sub_00000001416DB9D0(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_00000001416DB750(pData, pData + nSize, D2ElementAllocator());
            sub_00000001416E3DE0(this);
            D2Element* pNewData = sub_00000001416E57A0(this, tOther.nSize);
            sub_00000001416DB9D0(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_00000001416E53F0(this, pNewData);
        }
    }
    return *this;
}
