// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_140AC2D00
{
    char aData[0x1FC];
};
struct Array_140AC2D00
{
    Element_140AC2D00* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140AB9DD0(void**, void*);   // 0x0000000140AB9DD0
bool sub_0000000140AA8AD0(Array_140AC2D00*, Array_140AC2D00*);   // 0x0000000140AA8AD0
void sub_0000000140AB03F0(Array_140AC2D00*, void*, void*, unsigned char);   // 0x0000000140AB03F0
void sub_0000000140AC69B0(Array_140AC2D00*, Element_140AC2D00*);   // 0x0000000140AC69B0

// 0x0000000140AC2D00
void sub_0000000140AC2D00(Array_140AC2D00* pThis, Array_140AC2D00* pOther)
{
    if (sub_0000000140AA8AD0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140AB9DD0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140AB9DD0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140AB03F0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140AC69B0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
