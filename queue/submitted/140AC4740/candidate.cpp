// A dynamic array's move assignment: takes the other's buffer, or moves its elements; the names are placeholders.
struct Element_140AC4740
{
    char aData[0x304];
};
struct Array_140AC4740
{
    Element_140AC4740* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000140ABA070(void**, void*);   // 0x0000000140ABA070
bool sub_0000000140AA8BB0(Array_140AC4740*, Array_140AC4740*);   // 0x0000000140AA8BB0
void sub_0000000140AB1490(Array_140AC4740*, void*, void*, unsigned char);   // 0x0000000140AB1490
void sub_0000000140AC6EB0(Array_140AC4740*, Element_140AC4740*);   // 0x0000000140AC6EB0

// 0x0000000140AC4740
void sub_0000000140AC4740(Array_140AC4740* pThis, Array_140AC4740* pOther)
{
    if (sub_0000000140AA8BB0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140ABA070(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140ABA070(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140AB1490(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140AC6EB0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
