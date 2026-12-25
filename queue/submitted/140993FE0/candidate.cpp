// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_140993FE0
{
    char aData[0x1CC];
};
struct Array_140993FE0
{
    Element_140993FE0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140989540(void**, void*);   // 0x0000000140989540
bool sub_00000001409766E0(Array_140993FE0*, Array_140993FE0*);   // 0x00000001409766E0
void sub_000000014097FD10(Array_140993FE0*, void*, void*, unsigned char);   // 0x000000014097FD10
void sub_0000000140996E50(Array_140993FE0*, Element_140993FE0*);   // 0x0000000140996E50

// 0x0000000140993FE0
void sub_0000000140993FE0(Array_140993FE0* pThis, Array_140993FE0* pOther)
{
    if (sub_00000001409766E0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140989540(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140989540(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014097FD10(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140996E50(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
