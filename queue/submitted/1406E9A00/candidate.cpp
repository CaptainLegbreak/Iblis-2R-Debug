// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_1406E9A00
{
    char aData[0x270];
};
struct Array_1406E9A00
{
    Element_1406E9A00* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001406E3210(void**, void*);   // 0x00000001406E3210
bool sub_00000001406D0AE0(Array_1406E9A00*, Array_1406E9A00*);   // 0x00000001406D0AE0
void sub_00000001406D5AA0(Array_1406E9A00*, void*, void*, unsigned char);   // 0x00000001406D5AA0
void sub_00000001406EA1F0(Array_1406E9A00*, Element_1406E9A00*);   // 0x00000001406EA1F0

// 0x00000001406E9A00
void sub_00000001406E9A00(Array_1406E9A00* pThis, Array_1406E9A00* pOther)
{
    if (sub_00000001406D0AE0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001406E3210(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001406E3210(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001406D5AA0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001406EA1F0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
