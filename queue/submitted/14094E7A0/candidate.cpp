// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_14094E7A0
{
    char aData[0x2EC];
};
struct Array_14094E7A0
{
    Element_14094E7A0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140945190(void**, void*);   // 0x0000000140945190
bool sub_0000000140938E00(Array_14094E7A0*, Array_14094E7A0*);   // 0x0000000140938E00
void sub_000000014093E8A0(Array_14094E7A0*, void*, void*, unsigned char);   // 0x000000014093E8A0
void sub_00000001409559A0(Array_14094E7A0*, Element_14094E7A0*);   // 0x00000001409559A0

// 0x000000014094E7A0
void sub_000000014094E7A0(Array_14094E7A0* pThis, Array_14094E7A0* pOther)
{
    if (sub_0000000140938E00(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140945190(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140945190(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014093E8A0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409559A0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
