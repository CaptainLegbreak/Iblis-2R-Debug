// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_14094E5C0
{
    char aData[0xD0];
};
struct Array_14094E5C0
{
    Element_14094E5C0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140945160(void**, void*);   // 0x0000000140945160
bool sub_0000000140938DF0(Array_14094E5C0*, Array_14094E5C0*);   // 0x0000000140938DF0
void sub_000000014093E770(Array_14094E5C0*, void*, void*, unsigned char);   // 0x000000014093E770
void sub_0000000140955950(Array_14094E5C0*, Element_14094E5C0*);   // 0x0000000140955950

// 0x000000014094E5C0
void sub_000000014094E5C0(Array_14094E5C0* pThis, Array_14094E5C0* pOther)
{
    if (sub_0000000140938DF0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140945160(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140945160(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014093E770(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140955950(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
