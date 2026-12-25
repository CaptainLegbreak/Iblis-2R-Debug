// The code of 0x00000001413C6090 with other addresses and constants; the names are placeholders.
struct Element_143FA6230
{
    char aData[0x1E8];
};
struct Array_143FA6230
{
    Element_143FA6230* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000143FA3830(void**, void*);   // 0x0000000143FA3830
bool sub_0000000143F9F150(Array_143FA6230*, Array_143FA6230*);   // 0x0000000143F9F150
void sub_0000000143FA0CE0(Array_143FA6230*, void*, void*, unsigned char);   // 0x0000000143FA0CE0
void sub_0000000143EEEE40(void*, void*);   // 0x0000000143EEEE40

// 0x0000000143FA6230
void sub_0000000143FA6230(Array_143FA6230* pThis, Array_143FA6230* pOther)
{
    if (sub_0000000143F9F150(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000143FA3830(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000143FA3830(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000143FA0CE0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000143EEEE40(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
