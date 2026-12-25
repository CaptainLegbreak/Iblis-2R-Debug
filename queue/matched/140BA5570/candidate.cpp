// A dynamic array's move assignment: takes the other's buffer, or moves its elements; the names are placeholders.
struct Element_140BA5570
{
    char aData[0x90];
};
struct Array_140BA5570
{
    Element_140BA5570* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140BA20B0(void**, void*);   // 0x0000000140BA20B0
bool sub_0000000140B9F180(Array_140BA5570*, Array_140BA5570*);   // 0x0000000140B9F180
void sub_0000000140B9F6F0(Array_140BA5570*, void*, void*, unsigned char);   // 0x0000000140B9F6F0
void sub_0000000140BA6BA0(Array_140BA5570*, Element_140BA5570*);   // 0x0000000140BA6BA0

// 0x0000000140BA5570
void sub_0000000140BA5570(Array_140BA5570* pThis, Array_140BA5570* pOther)
{
    if (sub_0000000140B9F180(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140BA20B0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140BA20B0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B9F6F0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140BA6BA0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
