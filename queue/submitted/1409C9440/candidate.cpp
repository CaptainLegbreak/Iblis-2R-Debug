// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_1409C9440
{
    char aData[0x18C];
};
struct Array_1409C9440
{
    Element_1409C9440* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409C3750(void**, void*);   // 0x00000001409C3750
bool sub_00000001409B9DB0(Array_1409C9440*, Array_1409C9440*);   // 0x00000001409B9DB0
void sub_00000001409BE580(Array_1409C9440*, void*, void*, unsigned char);   // 0x00000001409BE580
void sub_00000001409CB050(Array_1409C9440*, Element_1409C9440*);   // 0x00000001409CB050

// 0x00000001409C9440
void sub_00000001409C9440(Array_1409C9440* pThis, Array_1409C9440* pOther)
{
    if (sub_00000001409B9DB0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C3750(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C3750(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE580(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CB050(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
