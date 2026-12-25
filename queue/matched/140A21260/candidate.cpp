// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_140A21260
{
    char aData[0x3E8];
};
struct Array_140A21260
{
    Element_140A21260* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140A19620(void**, void*);   // 0x0000000140A19620
bool sub_0000000140A10A60(Array_140A21260*, Array_140A21260*);   // 0x0000000140A10A60
void sub_0000000140A14470(Array_140A21260*, void*, void*, unsigned char);   // 0x0000000140A14470
void sub_0000000140A23440(Array_140A21260*, Element_140A21260*);   // 0x0000000140A23440

// 0x0000000140A21260
void sub_0000000140A21260(Array_140A21260* pThis, Array_140A21260* pOther)
{
    if (sub_0000000140A10A60(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140A19620(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140A19620(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140A14470(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140A23440(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
