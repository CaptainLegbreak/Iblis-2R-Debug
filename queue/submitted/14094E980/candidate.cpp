// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_14094E980
{
    char aData[0x12C];
};
struct Array_14094E980
{
    Element_14094E980* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409451C0(void**, void*);   // 0x00000001409451C0
bool sub_0000000140938E10(Array_14094E980*, Array_14094E980*);   // 0x0000000140938E10
void sub_000000014093E9D0(Array_14094E980*, void*, void*, unsigned char);   // 0x000000014093E9D0
void sub_00000001409559F0(Array_14094E980*, Element_14094E980*);   // 0x00000001409559F0

// 0x000000014094E980
void sub_000000014094E980(Array_14094E980* pThis, Array_14094E980* pOther)
{
    if (sub_0000000140938E10(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409451C0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409451C0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014093E9D0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409559F0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
