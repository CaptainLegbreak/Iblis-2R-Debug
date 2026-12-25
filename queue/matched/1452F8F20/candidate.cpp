// The code of 0x00000001413C6090 with other addresses and constants; the names are placeholders.
struct Element_1452F8F20
{
    char aData[0x88];
};
struct Array_1452F8F20
{
    Element_1452F8F20* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001452F8790(void**, void*);   // 0x00000001452F8790
bool sub_00000001452F7E20(Array_1452F8F20*, Array_1452F8F20*);   // 0x00000001452F7E20
void sub_00000001452F8010(Array_1452F8F20*, void*, void*, unsigned char);   // 0x00000001452F8010
void sub_00000001452F94E0(Array_1452F8F20*, Element_1452F8F20*);   // 0x00000001452F94E0

// 0x00000001452F8F20
void sub_00000001452F8F20(Array_1452F8F20* pThis, Array_1452F8F20* pOther)
{
    if (sub_00000001452F7E20(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001452F8790(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001452F8790(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001452F8010(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001452F94E0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
