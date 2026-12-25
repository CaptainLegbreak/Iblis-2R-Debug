// The code of 0x000000014033D0B0 with other addresses and constants; the names are placeholders.
struct Element_1408A6D70
{
    char aData[0x18];
};
struct Array_1408A6D70
{
    Element_1408A6D70* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
void** sub_00000001408A57F0(void**, void*);   // 0x00000001408A57F0
bool sub_00000001408A4170(Array_1408A6D70*, Array_1408A6D70*);   // 0x00000001408A4170
void sub_00000001408A4D00(Array_1408A6D70*, void*, void*, unsigned char);   // 0x00000001408A4D00
void sub_00000001408A71D0(Array_1408A6D70*, Element_1408A6D70*);   // 0x00000001408A71D0

// 0x00000001408A6D70
void sub_00000001408A6D70(Array_1408A6D70* pThis, Array_1408A6D70* pOther)
{
    if (sub_00000001408A4170(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001408A57F0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001408A57F0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001408A4D00(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001408A71D0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}
