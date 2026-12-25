// The code of 0x00000001413C6090 with other addresses and constants; the names are placeholders.
struct Element_142ADFD20
{
    char aData[0x1D8];
};
struct Array_142ADFD20
{
    Element_142ADFD20* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000142AD5B60(void**, void*);   // 0x0000000142AD5B60
bool sub_0000000142ABFA40(Array_142ADFD20*, Array_142ADFD20*);   // 0x0000000142ABFA40
void sub_0000000142ACC2E0(Array_142ADFD20*, void*, void*, unsigned char);   // 0x0000000142ACC2E0
void sub_0000000142AE2170(Array_142ADFD20*, Element_142ADFD20*);   // 0x0000000142AE2170

// 0x0000000142ADFD20
void sub_0000000142ADFD20(Array_142ADFD20* pThis, Array_142ADFD20* pOther)
{
    if (sub_0000000142ABFA40(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000142AD5B60(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000142AD5B60(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000142ACC2E0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000142AE2170(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
