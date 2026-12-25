// The code of 0x0000000140C029E0 with other addresses and constants; the names are placeholders.
struct D2Element
{
    int an00[15];                            // 0x00
};
struct D2ElementAllocator
{
};
struct D2ElementVector_1416DF680
{
    D2Element* pData;                       // 0x00
    unsigned __int64 nSize;                 // 0x08
    unsigned __int64 nCapacity : 63;        // 0x10
    unsigned __int64 bExternal : 1;         // 0x10
    D2ElementVector_1416DF680& operator=(const D2ElementVector_1416DF680& tOther);
};
D2Element* sub_00000001416DC1F0(D2Element* pFirst, D2Element* pLast, D2Element* pTarget);   // 0x00000001416DC1F0
void sub_00000001416DB730(D2Element* pFirst, D2Element* pLast, D2ElementAllocator tAllocator);   // 0x00000001416DB730
D2Element* sub_00000001416DB950(D2Element* pFirst, D2Element* pLast, D2Element* pTarget, D2ElementAllocator tAllocator);   // 0x00000001416DB950
void sub_00000001416E3D80(D2ElementVector_1416DF680* pVector);   // 0x00000001416E3D80
D2Element* sub_00000001416E5740(D2ElementVector_1416DF680* pVector, unsigned __int64 nCount);   // 0x00000001416E5740
void sub_00000001416E53A0(D2ElementVector_1416DF680* pVector, D2Element* pData);   // 0x00000001416E53A0

// 0x00000001416DF680
D2ElementVector_1416DF680& D2ElementVector_1416DF680::operator=(const D2ElementVector_1416DF680& tOther)
{
    if (this != &tOther)
    {
        if (tOther.nSize <= nSize)
        {
            D2Element* pEnd = sub_00000001416DC1F0(tOther.pData, tOther.pData + tOther.nSize, pData);
            sub_00000001416DB730(pEnd, pData + nSize, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else if (tOther.nSize <= nCapacity)
        {
            D2Element* pEnd = sub_00000001416DC1F0(tOther.pData, tOther.pData + nSize, pData);
            sub_00000001416DB950(tOther.pData + nSize, tOther.pData + tOther.nSize, pEnd, D2ElementAllocator());
            nSize = tOther.nSize;
        }
        else
        {
            sub_00000001416DB730(pData, pData + nSize, D2ElementAllocator());
            sub_00000001416E3D80(this);
            D2Element* pNewData = sub_00000001416E5740(this, tOther.nSize);
            sub_00000001416DB950(tOther.pData, tOther.pData + tOther.nSize, pNewData, D2ElementAllocator());
            nSize = tOther.nSize;
            nCapacity = tOther.nSize;
            sub_00000001416E53A0(this, pNewData);
        }
    }
    return *this;
}
