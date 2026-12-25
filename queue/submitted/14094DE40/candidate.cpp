// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_14094DE40
{
    char aData[0x34];
};
struct Array_14094DE40
{
    Element_14094DE40* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409450A0(void**, void*);   // 0x00000001409450A0
bool sub_0000000140938DB0(Array_14094DE40*, Array_14094DE40*);   // 0x0000000140938DB0
void sub_000000014093E2B0(Array_14094DE40*, void*, void*, unsigned char);   // 0x000000014093E2B0
void sub_0000000140955810(Array_14094DE40*, Element_14094DE40*);   // 0x0000000140955810

// 0x000000014094DE40
void sub_000000014094DE40(Array_14094DE40* pThis, Array_14094DE40* pOther)
{
    if (sub_0000000140938DB0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409450A0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409450A0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014093E2B0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140955810(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
