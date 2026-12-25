// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_1409C99E0
{
    char aData[0x60];
};
struct Array_1409C99E0
{
    Element_1409C99E0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409C37E0(void**, void*);   // 0x00000001409C37E0
bool sub_00000001409B9DE0(Array_1409C99E0*, Array_1409C99E0*);   // 0x00000001409B9DE0
void sub_00000001409BE910(Array_1409C99E0*, void*, void*, unsigned char);   // 0x00000001409BE910
void sub_00000001409CB1E0(Array_1409C99E0*, Element_1409C99E0*);   // 0x00000001409CB1E0

// 0x00000001409C99E0
void sub_00000001409C99E0(Array_1409C99E0* pThis, Array_1409C99E0* pOther)
{
    if (sub_00000001409B9DE0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C37E0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C37E0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE910(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CB1E0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
