// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_1409C8CC0
{
    char aData[0x9C];
};
struct Array_1409C8CC0
{
    Element_1409C8CC0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409C3690(void**, void*);   // 0x00000001409C3690
bool sub_00000001409B9D70(Array_1409C8CC0*, Array_1409C8CC0*);   // 0x00000001409B9D70
void sub_00000001409BE0C0(Array_1409C8CC0*, void*, void*, unsigned char);   // 0x00000001409BE0C0
void sub_00000001409CAF10(Array_1409C8CC0*, Element_1409C8CC0*);   // 0x00000001409CAF10

// 0x00000001409C8CC0
void sub_00000001409C8CC0(Array_1409C8CC0* pThis, Array_1409C8CC0* pOther)
{
    if (sub_00000001409B9D70(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C3690(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C3690(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE0C0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CAF10(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
