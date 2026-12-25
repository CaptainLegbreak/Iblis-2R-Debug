// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_1409943A0
{
    char aData[0x144];
};
struct Array_1409943A0
{
    Element_1409943A0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409895A0(void**, void*);   // 0x00000001409895A0
bool sub_0000000140976700(Array_1409943A0*, Array_1409943A0*);   // 0x0000000140976700
void sub_000000014097FF70(Array_1409943A0*, void*, void*, unsigned char);   // 0x000000014097FF70
void sub_0000000140996EF0(Array_1409943A0*, Element_1409943A0*);   // 0x0000000140996EF0

// 0x00000001409943A0
void sub_00000001409943A0(Array_1409943A0* pThis, Array_1409943A0* pOther)
{
    if (sub_0000000140976700(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409895A0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409895A0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014097FF70(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140996EF0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
