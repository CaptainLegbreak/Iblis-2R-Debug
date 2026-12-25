// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_140992B40
{
    char aData[0x2C];
};
struct Array_140992B40
{
    Element_140992B40* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140989330(void**, void*);   // 0x0000000140989330
bool sub_0000000140976630(Array_140992B40*, Array_140992B40*);   // 0x0000000140976630
void sub_000000014097F000(Array_140992B40*, void*, void*, unsigned char);   // 0x000000014097F000
void sub_0000000140996AE0(Array_140992B40*, Element_140992B40*);   // 0x0000000140996AE0

// 0x0000000140992B40
void sub_0000000140992B40(Array_140992B40* pThis, Array_140992B40* pOther)
{
    if (sub_0000000140976630(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140989330(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140989330(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014097F000(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140996AE0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
