// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_14047B460
{
    char aData[0x40];
};
struct Array_14047B460
{
    Element_14047B460* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140475DB0(void**, void*);   // 0x0000000140475DB0
bool sub_0000000140470ED0(Array_14047B460*, Array_14047B460*);   // 0x0000000140470ED0
void sub_0000000140471A60(Array_14047B460*, void*, void*, unsigned char);   // 0x0000000140471A60
void sub_000000014047CF00(Array_14047B460*, Element_14047B460*);   // 0x000000014047CF00

// 0x000000014047B460
void sub_000000014047B460(Array_14047B460* pThis, Array_14047B460* pOther)
{
    if (sub_0000000140470ED0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140475DB0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140475DB0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140471A60(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_000000014047CF00(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
