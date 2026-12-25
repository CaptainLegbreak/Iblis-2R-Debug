// A dynamic array's move assignment: takes the other's buffer, or moves its elements; the names are placeholders.
struct Element_140B2E0A0
{
    char aData[0xE0];
};
struct Array_140B2E0A0
{
    Element_140B2E0A0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140B2DAE0(void**, void*);   // 0x0000000140B2DAE0
bool sub_0000000140B2CD50(Array_140B2E0A0*, Array_140B2E0A0*);   // 0x0000000140B2CD50
void sub_0000000140B2D390(Array_140B2E0A0*, void*, void*, unsigned char);   // 0x0000000140B2D390
void sub_0000000140B2E370(Array_140B2E0A0*, Element_140B2E0A0*);   // 0x0000000140B2E370

// 0x0000000140B2E0A0
void sub_0000000140B2E0A0(Array_140B2E0A0* pThis, Array_140B2E0A0* pOther)
{
    if (sub_0000000140B2CD50(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140B2DAE0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140B2DAE0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B2D390(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140B2E370(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
