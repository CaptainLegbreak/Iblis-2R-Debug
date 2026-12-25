// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_140DAA1E0
{
    char aData[0x58];
};
struct Array_140DAA1E0
{
    Element_140DAA1E0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140DA87D0(void**, void*);   // 0x0000000140DA87D0
bool sub_0000000140DA76B0(Array_140DAA1E0*, Array_140DAA1E0*);   // 0x0000000140DA76B0
void sub_0000000140DA7E10(Array_140DAA1E0*, void*, void*, unsigned char);   // 0x0000000140DA7E10
void sub_0000000140C8E6B0(Array_140DAA1E0*, Element_140DAA1E0*);   // 0x0000000140C8E6B0

// 0x0000000140DAA1E0
void sub_0000000140DAA1E0(Array_140DAA1E0* pThis, Array_140DAA1E0* pOther)
{
    if (sub_0000000140DA76B0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140DA87D0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140DA87D0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140DA7E10(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140C8E6B0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
