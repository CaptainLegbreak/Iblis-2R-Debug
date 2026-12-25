// A dynamic array's move assignment: takes the other's buffer, or moves its elements; the names are placeholders.
struct Element_1413C6090
{
    char aData[0x118];
};
struct Array_1413C6090
{
    Element_1413C6090* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001412B1050(void**, void*);   // 0x00000001412B1050
bool sub_000000014119D860(Array_1413C6090*, Array_1413C6090*);   // 0x000000014119D860
void sub_00000001411DA9F0(Array_1413C6090*, void*, void*, unsigned char);   // 0x00000001411DA9F0
void sub_00000001413CD860(Array_1413C6090*, Element_1413C6090*);   // 0x00000001413CD860

// 0x00000001413C6090
void sub_00000001413C6090(Array_1413C6090* pThis, Array_1413C6090* pOther)
{
    if (sub_000000014119D860(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001412B1050(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001412B1050(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001411DA9F0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001413CD860(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
