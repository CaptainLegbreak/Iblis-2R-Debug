// The code of 0x0000000140600EA0 with other addresses and constants; the names are placeholders.
struct Optional_143D3E3B0
{
    char aValue[0x30];                      // 0x00
    bool bSet;                              // 0x30
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001404B62D0(void*, void*);   // 0x00000001404B62D0

// 0x0000000143D3E3B0
void* sub_0000000143D3E3B0(Optional_143D3E3B0* pThis, Optional_143D3E3B0* pOther)
{
    pThis->bSet = pOther->bSet;
    if (pThis->bSet)
    {
        void* pFrom = pOther->aValue;
        void* pObject = sub_0000000140335550((void*)0x30, pThis->aValue);
        sub_00000001404B62D0(pObject, pFrom);
    }
    return pThis;
}
