// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_1403E2A00
{
    char aData[0x38];
};
struct Array_1403E2A00
{
    Element_1403E2A00* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001403D4100(void**, void*);   // 0x00000001403D4100
bool sub_00000001403C6780(Array_1403E2A00*, Array_1403E2A00*);   // 0x00000001403C6780
void sub_00000001403D15E0(Array_1403E2A00*, void*, void*, unsigned char);   // 0x00000001403D15E0
void sub_00000001403E3C90(Array_1403E2A00*, Element_1403E2A00*);   // 0x00000001403E3C90

// 0x00000001403E2A00
void sub_00000001403E2A00(Array_1403E2A00* pThis, Array_1403E2A00* pOther)
{
    if (sub_00000001403C6780(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001403D4100(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001403D4100(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001403D15E0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001403E3C90(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
