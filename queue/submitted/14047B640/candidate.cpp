// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_14047B640
{
    char aData[0x108];
};
struct Array_14047B640
{
    Element_14047B640* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140475DE0(void**, void*);   // 0x0000000140475DE0
bool sub_0000000140470EE0(Array_14047B640*, Array_14047B640*);   // 0x0000000140470EE0
void sub_0000000140471B90(Array_14047B640*, void*, void*, unsigned char);   // 0x0000000140471B90
void sub_000000014047CF50(Array_14047B640*, Element_14047B640*);   // 0x000000014047CF50

// 0x000000014047B640
void sub_000000014047B640(Array_14047B640* pThis, Array_14047B640* pOther)
{
    if (sub_0000000140470EE0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140475DE0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140475DE0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140471B90(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_000000014047CF50(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
