// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_140AC4560
{
    char aData[0x4C];
};
struct Array_140AC4560
{
    Element_140AC4560* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140ABA040(void**, void*);   // 0x0000000140ABA040
bool sub_0000000140AA8BA0(Array_140AC4560*, Array_140AC4560*);   // 0x0000000140AA8BA0
void sub_0000000140AB1360(Array_140AC4560*, void*, void*, unsigned char);   // 0x0000000140AB1360
void sub_0000000140AC6E60(Array_140AC4560*, Element_140AC4560*);   // 0x0000000140AC6E60

// 0x0000000140AC4560
void sub_0000000140AC4560(Array_140AC4560* pThis, Array_140AC4560* pOther)
{
    if (sub_0000000140AA8BA0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140ABA040(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140ABA040(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140AB1360(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140AC6E60(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
