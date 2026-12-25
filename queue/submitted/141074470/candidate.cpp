// A dynamic array's move assignment: takes the other's buffer, or moves its elements; the names are placeholders.
struct Element_141074470
{
    char aData[0xB8];
};
struct Array_141074470
{
    Element_141074470* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001410627E0(void**, void*);   // 0x00000001410627E0
bool sub_0000000141049410(Array_141074470*, Array_141074470*);   // 0x0000000141049410
void sub_0000000141050D50(Array_141074470*, void*, void*, unsigned char);   // 0x0000000141050D50
void sub_0000000141076A00(Array_141074470*, Element_141074470*);   // 0x0000000141076A00

// 0x0000000141074470
void sub_0000000141074470(Array_141074470* pThis, Array_141074470* pOther)
{
    if (sub_0000000141049410(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001410627E0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001410627E0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000141050D50(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000141076A00(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
