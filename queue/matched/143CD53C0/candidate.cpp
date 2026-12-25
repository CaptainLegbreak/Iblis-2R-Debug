// The code of 0x0000000140600EA0 with other addresses and constants; the names are placeholders.
struct Optional_143CD53C0
{
    char aValue[0x58];                      // 0x00
    bool bSet;                              // 0x58
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F7FEB0(void*, void*);   // 0x0000000140F7FEB0

// 0x0000000143CD53C0
void* sub_0000000143CD53C0(Optional_143CD53C0* pThis, Optional_143CD53C0* pOther)
{
    pThis->bSet = pOther->bSet;
    if (pThis->bSet)
    {
        void* pFrom = pOther->aValue;
        void* pObject = sub_0000000140335550((void*)0x58, pThis->aValue);
        sub_0000000140F7FEB0(pObject, pFrom);
    }
    return pThis;
}
