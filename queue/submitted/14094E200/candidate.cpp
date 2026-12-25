// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_14094E200
{
    char aData[0x24];
};
struct Array_14094E200
{
    Element_14094E200* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140945100(void**, void*);   // 0x0000000140945100
bool sub_0000000140938DD0(Array_14094E200*, Array_14094E200*);   // 0x0000000140938DD0
void sub_000000014093E510(Array_14094E200*, void*, void*, unsigned char);   // 0x000000014093E510
void sub_00000001409558B0(Array_14094E200*, Element_14094E200*);   // 0x00000001409558B0

// 0x000000014094E200
void sub_000000014094E200(Array_14094E200* pThis, Array_14094E200* pOther)
{
    if (sub_0000000140938DD0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140945100(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140945100(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014093E510(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409558B0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
