// A dynamic array's move assignment: takes the other's buffer, or moves its elements; the names are placeholders.
struct Element_140B594A0
{
    char aData[0x158];
};
struct Array_140B594A0
{
    Element_140B594A0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140B58DD0(void**, void*);   // 0x0000000140B58DD0
bool sub_0000000140B58000(Array_140B594A0*, Array_140B594A0*);   // 0x0000000140B58000
void sub_0000000140B58640(Array_140B594A0*, void*, void*, unsigned char);   // 0x0000000140B58640
void sub_0000000140B59770(Array_140B594A0*, Element_140B594A0*);   // 0x0000000140B59770

// 0x0000000140B594A0
void sub_0000000140B594A0(Array_140B594A0* pThis, Array_140B594A0* pOther)
{
    if (sub_0000000140B58000(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140B58DD0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140B58DD0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B58640(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140B59770(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
