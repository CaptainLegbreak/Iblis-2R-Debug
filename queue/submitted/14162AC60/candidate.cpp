// The code of 0x0000000140600EA0 with other addresses and constants; the names are placeholders.
struct Optional_14162AC60
{
    char aValue[0x10];                      // 0x00
    bool bSet;                              // 0x10
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014162AD70(void*, void*);   // 0x000000014162AD70

// 0x000000014162AC60
void* sub_000000014162AC60(Optional_14162AC60* pThis, Optional_14162AC60* pOther)
{
    pThis->bSet = pOther->bSet;
    if (pThis->bSet)
    {
        void* pFrom = pOther->aValue;
        void* pObject = sub_0000000140335550((void*)0x10, pThis->aValue);
        sub_000000014162AD70(pObject, pFrom);
    }
    return pThis;
}
