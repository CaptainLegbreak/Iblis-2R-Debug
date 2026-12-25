// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_140AC3A20
{
    char aData[0x6];
};
struct Array_140AC3A20
{
    Element_140AC3A20* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140AB9F20(void**, void*);   // 0x0000000140AB9F20
bool sub_0000000140AA8B40(Array_140AC3A20*, Array_140AC3A20*);   // 0x0000000140AA8B40
void sub_0000000140AB0C40(Array_140AC3A20*, void*, void*, unsigned char);   // 0x0000000140AB0C40
void sub_0000000140AC6C30(Array_140AC3A20*, Element_140AC3A20*);   // 0x0000000140AC6C30

// 0x0000000140AC3A20
void sub_0000000140AC3A20(Array_140AC3A20* pThis, Array_140AC3A20* pOther)
{
    if (sub_0000000140AA8B40(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140AB9F20(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140AB9F20(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140AB0C40(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140AC6C30(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
