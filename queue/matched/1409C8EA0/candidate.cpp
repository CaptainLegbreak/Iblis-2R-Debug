// The code of 0x0000000140AC4740 with other addresses and constants; the names are placeholders.
struct Element_1409C8EA0
{
    char aData[0x781];
};
struct Array_1409C8EA0
{
    Element_1409C8EA0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001409C36C0(void**, void*);   // 0x00000001409C36C0
bool sub_00000001409B9D80(Array_1409C8EA0*, Array_1409C8EA0*);   // 0x00000001409B9D80
void sub_00000001409BE1F0(Array_1409C8EA0*, void*, void*, unsigned char);   // 0x00000001409BE1F0
void sub_00000001409CAF60(Array_1409C8EA0*, Element_1409C8EA0*);   // 0x00000001409CAF60

// 0x00000001409C8EA0
void sub_00000001409C8EA0(Array_1409C8EA0* pThis, Array_1409C8EA0* pOther)
{
    if (sub_00000001409B9D80(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C36C0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C36C0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE1F0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CAF60(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
