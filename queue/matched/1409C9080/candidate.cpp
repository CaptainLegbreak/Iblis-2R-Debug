// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_1409C9080
{
    char aData[0x1C];
};
struct Array_1409C9080
{
    Element_1409C9080* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409C36F0(void**, void*);   // 0x00000001409C36F0
bool sub_00000001409B9D90(Array_1409C9080*, Array_1409C9080*);   // 0x00000001409B9D90
void sub_00000001409BE320(Array_1409C9080*, void*, void*, unsigned char);   // 0x00000001409BE320
void sub_00000001409CAFB0(Array_1409C9080*, Element_1409C9080*);   // 0x00000001409CAFB0

// 0x00000001409C9080
void sub_00000001409C9080(Array_1409C9080* pThis, Array_1409C9080* pOther)
{
    if (sub_00000001409B9D90(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C36F0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C36F0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE320(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CAFB0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
