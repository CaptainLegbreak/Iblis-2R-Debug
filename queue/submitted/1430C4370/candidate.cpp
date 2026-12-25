// The code of 0x00000001413C6090 with other addresses and constants; the names are placeholders.
struct Element_1430C4370
{
    char aData[0x1A0];
};
struct Array_1430C4370
{
    Element_1430C4370* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001430C3680(void**, void*);   // 0x00000001430C3680
bool sub_00000001430C2C70(Array_1430C4370*, Array_1430C4370*);   // 0x00000001430C2C70
void sub_00000001430C2E90(Array_1430C4370*, void*, void*, unsigned char);   // 0x00000001430C2E90
void sub_00000001430C4640(Array_1430C4370*, Element_1430C4370*);   // 0x00000001430C4640

// 0x00000001430C4370
void sub_00000001430C4370(Array_1430C4370* pThis, Array_1430C4370* pOther)
{
    if (sub_00000001430C2C70(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001430C3680(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001430C3680(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001430C2E90(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001430C4640(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
