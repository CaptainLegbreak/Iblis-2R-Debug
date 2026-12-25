// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_1409941C0
{
    char aData[0x160];
};
struct Array_1409941C0
{
    Element_1409941C0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140989570(void**, void*);   // 0x0000000140989570
bool sub_00000001409766F0(Array_1409941C0*, Array_1409941C0*);   // 0x00000001409766F0
void sub_000000014097FE40(Array_1409941C0*, void*, void*, unsigned char);   // 0x000000014097FE40
void sub_000000014086ECF0(Array_1409941C0*, Element_1409941C0*);   // 0x000000014086ECF0

// 0x00000001409941C0
void sub_00000001409941C0(Array_1409941C0* pThis, Array_1409941C0* pOther)
{
    if (sub_00000001409766F0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140989570(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140989570(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014097FE40(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_000000014086ECF0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
