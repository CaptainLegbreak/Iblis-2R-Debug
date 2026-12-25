// A dynamic array's move assignment: takes the other's buffer, or moves its elements; the names are placeholders.
struct Element_140B0FD90
{
    char aData[0xF0];
};
struct Array_140B0FD90
{
    Element_140B0FD90* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140B0F6C0(void**, void*);   // 0x0000000140B0F6C0
bool sub_0000000140B0E8F0(Array_140B0FD90*, Array_140B0FD90*);   // 0x0000000140B0E8F0
void sub_0000000140B0EF30(Array_140B0FD90*, void*, void*, unsigned char);   // 0x0000000140B0EF30
void sub_0000000140B10060(Array_140B0FD90*, Element_140B0FD90*);   // 0x0000000140B10060

// 0x0000000140B0FD90
void sub_0000000140B0FD90(Array_140B0FD90* pThis, Array_140B0FD90* pOther)
{
    if (sub_0000000140B0E8F0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140B0F6C0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140B0F6C0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B0EF30(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140B10060(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
