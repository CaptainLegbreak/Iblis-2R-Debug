// A dynamic array's move assignment: takes the other's buffer, or moves its elements; the names are placeholders.
struct Element_141025AC0
{
    char aData[0x540];
};
struct Array_141025AC0
{
    Element_141025AC0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_000000014101A760(void**, void*);   // 0x000000014101A760
bool sub_00000001410139A0(Array_141025AC0*, Array_141025AC0*);   // 0x00000001410139A0
void sub_0000000141015580(Array_141025AC0*, void*, void*, unsigned char);   // 0x0000000141015580
void sub_0000000141027410(Array_141025AC0*, Element_141025AC0*);   // 0x0000000141027410

// 0x0000000141025AC0
void sub_0000000141025AC0(Array_141025AC0* pThis, Array_141025AC0* pOther)
{
    if (sub_00000001410139A0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_000000014101A760(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_000000014101A760(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000141015580(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000141027410(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
