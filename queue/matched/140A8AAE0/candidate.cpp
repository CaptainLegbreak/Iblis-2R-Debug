// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_140A8AAE0
{
    char aData[0x168];
};
struct Array_140A8AAE0
{
    Element_140A8AAE0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140A89500(void**, void*);   // 0x0000000140A89500
bool sub_0000000140A86BE0(Array_140A8AAE0*, Array_140A8AAE0*);   // 0x0000000140A86BE0
void sub_0000000140A87FC0(Array_140A8AAE0*, void*, void*, unsigned char);   // 0x0000000140A87FC0
void sub_0000000140A8B1C0(Array_140A8AAE0*, Element_140A8AAE0*);   // 0x0000000140A8B1C0

// 0x0000000140A8AAE0
void sub_0000000140A8AAE0(Array_140A8AAE0* pThis, Array_140A8AAE0* pOther)
{
    if (sub_0000000140A86BE0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140A89500(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140A89500(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140A87FC0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140A8B1C0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
