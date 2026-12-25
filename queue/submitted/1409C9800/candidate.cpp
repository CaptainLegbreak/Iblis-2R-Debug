// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_1409C9800
{
    char aData[0x2F0];
};
struct Array_1409C9800
{
    Element_1409C9800* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409C37B0(void**, void*);   // 0x00000001409C37B0
bool sub_00000001409B9DD0(Array_1409C9800*, Array_1409C9800*);   // 0x00000001409B9DD0
void sub_00000001409BE7E0(Array_1409C9800*, void*, void*, unsigned char);   // 0x00000001409BE7E0
void sub_00000001409CB140(Array_1409C9800*, Element_1409C9800*);   // 0x00000001409CB140

// 0x00000001409C9800
void sub_00000001409C9800(Array_1409C9800* pThis, Array_1409C9800* pOther)
{
    if (sub_00000001409B9DD0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C37B0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C37B0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE7E0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CB140(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
