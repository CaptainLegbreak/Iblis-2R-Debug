// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_140360130
{
    char aData[0x28];
};
struct Array_140360130
{
    Element_140360130* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140355670(void**, void*);   // 0x0000000140355670
bool sub_000000014034CFD0(void*, void*);   // 0x000000014034CFD0
void sub_0000000140351330(Array_140360130*, void*, void*, unsigned char);   // 0x0000000140351330
void sub_00000001403616B0(Array_140360130*, Element_140360130*);   // 0x00000001403616B0

// 0x0000000140360130
void sub_0000000140360130(Array_140360130* pThis, Array_140360130* pOther)
{
    if (sub_000000014034CFD0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140355670(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140355670(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140351330(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001403616B0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
