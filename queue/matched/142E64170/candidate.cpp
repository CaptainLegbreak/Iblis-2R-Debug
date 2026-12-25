// The code of 0x00000001413C6090 with other addresses and constants; the names are placeholders.
struct Element_142E64170
{
    char aData[0x7F0];
};
struct Array_142E64170
{
    Element_142E64170* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000142DDB400(void**, void*);   // 0x0000000142DDB400
bool sub_0000000142DAC630(Array_142E64170*, Array_142E64170*);   // 0x0000000142DAC630
void sub_0000000142DCAA00(Array_142E64170*, void*, void*, unsigned char);   // 0x0000000142DCAA00
void sub_0000000142E671C0(Array_142E64170*, Element_142E64170*);   // 0x0000000142E671C0

// 0x0000000142E64170
void sub_0000000142E64170(Array_142E64170* pThis, Array_142E64170* pOther)
{
    if (sub_0000000142DAC630(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000142DDB400(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000142DDB400(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000142DCAA00(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000142E671C0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
