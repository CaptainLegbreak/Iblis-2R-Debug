// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_142E63DB0
{
    char aData[0x70];
};
struct Array_142E63DB0
{
    Element_142E63DB0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_0000000142DDB3A0(void**, void*);   // 0x0000000142DDB3A0
bool sub_0000000142DAC610(Array_142E63DB0*, Array_142E63DB0*);   // 0x0000000142DAC610
void sub_0000000142DCA7A0(Array_142E63DB0*, void*, void*, unsigned char);   // 0x0000000142DCA7A0
void sub_0000000142E67120(Array_142E63DB0*, Element_142E63DB0*);   // 0x0000000142E67120

// 0x0000000142E63DB0
void sub_0000000142E63DB0(Array_142E63DB0* pThis, Array_142E63DB0* pOther)
{
    if (sub_0000000142DAC610(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000142DDB3A0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000142DDB3A0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000142DCA7A0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000142E67120(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
