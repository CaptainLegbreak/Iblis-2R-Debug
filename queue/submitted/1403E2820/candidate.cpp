// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_1403E2820
{
    char aData[0x30];
};
struct Array_1403E2820
{
    Element_1403E2820* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001403D40D0(void**, void*);   // 0x00000001403D40D0
bool sub_00000001403C6770(Array_1403E2820*, Array_1403E2820*);   // 0x00000001403C6770
void sub_00000001403D14B0(Array_1403E2820*, void*, void*, unsigned char);   // 0x00000001403D14B0
void sub_00000001403E3C40(Array_1403E2820*, Element_1403E2820*);   // 0x00000001403E3C40

// 0x00000001403E2820
void sub_00000001403E2820(Array_1403E2820* pThis, Array_1403E2820* pOther)
{
    if (sub_00000001403C6770(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001403D40D0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001403D40D0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001403D14B0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001403E3C40(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
