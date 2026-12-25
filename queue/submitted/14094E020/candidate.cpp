// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_14094E020
{
    char aData[0x84];
};
struct Array_14094E020
{
    Element_14094E020* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409450D0(void**, void*);   // 0x00000001409450D0
bool sub_0000000140938DC0(Array_14094E020*, Array_14094E020*);   // 0x0000000140938DC0
void sub_000000014093E3E0(Array_14094E020*, void*, void*, unsigned char);   // 0x000000014093E3E0
void sub_0000000140955860(Array_14094E020*, Element_14094E020*);   // 0x0000000140955860

// 0x000000014094E020
void sub_000000014094E020(Array_14094E020* pThis, Array_14094E020* pOther)
{
    if (sub_0000000140938DC0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409450D0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409450D0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014093E3E0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140955860(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
