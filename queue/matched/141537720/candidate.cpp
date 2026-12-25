// The code of 0x00000001413C6090 with other addresses and constants; the names are placeholders.
struct Element_141537720
{
    char aData[0xA4];
};
struct Array_141537720
{
    Element_141537720* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_000000014152A290(void**, void*);   // 0x000000014152A290
bool sub_00000001414F4740(Array_141537720*, Array_141537720*);   // 0x00000001414F4740
void sub_00000001414FC950(Array_141537720*, void*, void*, unsigned char);   // 0x00000001414FC950
void sub_00000001415380B0(Array_141537720*, Element_141537720*);   // 0x00000001415380B0

// 0x0000000141537720
void sub_0000000141537720(Array_141537720* pThis, Array_141537720* pOther)
{
    if (sub_00000001414F4740(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_000000014152A290(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_000000014152A290(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001414FC950(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001415380B0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
