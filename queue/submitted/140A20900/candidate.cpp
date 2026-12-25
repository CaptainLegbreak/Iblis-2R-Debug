// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_140A20900
{
    char aData[0x6F8];
};
struct Array_140A20900
{
    Element_140A20900* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140A19530(void**, void*);   // 0x0000000140A19530
bool sub_0000000140A10A10(Array_140A20900*, Array_140A20900*);   // 0x0000000140A10A10
void sub_0000000140A13E80(Array_140A20900*, void*, void*, unsigned char);   // 0x0000000140A13E80
void sub_0000000140A232B0(Array_140A20900*, Element_140A20900*);   // 0x0000000140A232B0

// 0x0000000140A20900
void sub_0000000140A20900(Array_140A20900* pThis, Array_140A20900* pOther)
{
    if (sub_0000000140A10A10(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140A19530(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140A19530(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140A13E80(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140A232B0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
