// A dynamic array's move assignment: takes the other's buffer, or moves its elements; the names are placeholders.
struct Element_141074830
{
    char aData[0x98];
};
struct Array_141074830
{
    Element_141074830* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000141062840(void**, void*);   // 0x0000000141062840
bool sub_0000000141049430(Array_141074830*, Array_141074830*);   // 0x0000000141049430
void sub_0000000141050FB0(Array_141074830*, void*, void*, unsigned char);   // 0x0000000141050FB0
void sub_0000000141076AA0(Array_141074830*, Element_141074830*);   // 0x0000000141076AA0

// 0x0000000141074830
void sub_0000000141074830(Array_141074830* pThis, Array_141074830* pOther)
{
    if (sub_0000000141049430(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000141062840(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000141062840(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000141050FB0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000141076AA0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
