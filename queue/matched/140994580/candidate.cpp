// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_140994580
{
    char aData[0x15C];
};
struct Array_140994580
{
    Element_140994580* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409895D0(void**, void*);   // 0x00000001409895D0
bool sub_0000000140976710(Array_140994580*, Array_140994580*);   // 0x0000000140976710
void sub_00000001409800A0(Array_140994580*, void*, void*, unsigned char);   // 0x00000001409800A0
void sub_000000014086ED40(Array_140994580*, Element_140994580*);   // 0x000000014086ED40

// 0x0000000140994580
void sub_0000000140994580(Array_140994580* pThis, Array_140994580* pOther)
{
    if (sub_0000000140976710(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409895D0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409895D0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409800A0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_000000014086ED40(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
