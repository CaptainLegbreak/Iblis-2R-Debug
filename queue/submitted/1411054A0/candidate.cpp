// The code of 0x0000000140600EA0 with other addresses and constants; the names are placeholders.
struct Optional_1411054A0
{
    char aValue[0xC0];                      // 0x00
    bool bSet;                              // 0xC0
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141109010(void*, void*);   // 0x0000000141109010

// 0x00000001411054A0
void* sub_00000001411054A0(Optional_1411054A0* pThis, Optional_1411054A0* pOther)
{
    pThis->bSet = pOther->bSet;
    if (pThis->bSet)
    {
        void* pFrom = pOther->aValue;
        void* pObject = sub_0000000140335550((void*)0xC0, pThis->aValue);
        sub_0000000141109010(pObject, pFrom);
    }
    return pThis;
}
