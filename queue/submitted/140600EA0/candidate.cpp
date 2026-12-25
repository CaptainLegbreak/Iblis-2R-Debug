// An optional value's copy constructor; the names are placeholders.
struct Optional_140600EA0
{
    char aValue[0x28];                      // 0x00
    bool bSet;                              // 0x28
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790

// 0x0000000140600EA0
void* sub_0000000140600EA0(Optional_140600EA0* pThis, Optional_140600EA0* pOther)
{
    pThis->bSet = pOther->bSet;
    if (pThis->bSet)
    {
        void* pFrom = pOther->aValue;
        void* pObject = sub_0000000140335550((void*)0x28, pThis->aValue);
        D2Value1414FAA90Strc(pObject, pFrom);
    }
    return pThis;
}
