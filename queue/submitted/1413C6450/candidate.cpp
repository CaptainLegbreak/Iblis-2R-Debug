// The code of 0x00000001413C6090 with other addresses and constants; the names are placeholders.
struct Element_1413C6450
{
    char aData[0x110];
};
struct Array_1413C6450
{
    Element_1413C6450* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001412B10B0(void**, void*);   // 0x00000001412B10B0
bool sub_000000014119D880(Array_1413C6450*, Array_1413C6450*);   // 0x000000014119D880
void sub_00000001411DAC50(Array_1413C6450*, void*, void*, unsigned char);   // 0x00000001411DAC50
void sub_00000001413CD950(Array_1413C6450*, Element_1413C6450*);   // 0x00000001413CD950

// 0x00000001413C6450
void sub_00000001413C6450(Array_1413C6450* pThis, Array_1413C6450* pOther)
{
    if (sub_000000014119D880(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001412B10B0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001412B10B0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001411DAC50(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001413CD950(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
