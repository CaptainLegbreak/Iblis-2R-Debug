// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_14094EB60
{
    char aData[0x44];
};
struct Array_14094EB60
{
    Element_14094EB60* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409451F0(void**, void*);   // 0x00000001409451F0
bool sub_0000000140938E20(Array_14094EB60*, Array_14094EB60*);   // 0x0000000140938E20
void sub_000000014093EB00(Array_14094EB60*, void*, void*, unsigned char);   // 0x000000014093EB00
void sub_0000000140955A40(Array_14094EB60*, Element_14094EB60*);   // 0x0000000140955A40

// 0x000000014094EB60
void sub_000000014094EB60(Array_14094EB60* pThis, Array_14094EB60* pOther)
{
    if (sub_0000000140938E20(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409451F0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409451F0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_000000014093EB00(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140955A40(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
