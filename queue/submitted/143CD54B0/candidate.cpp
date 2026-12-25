// The code of 0x0000000140600EA0 with other addresses and constants; the names are placeholders.
struct Optional_143CD54B0
{
    char aValue[0x8];                      // 0x00
    bool bSet;                              // 0x8
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143CD5300(void*, void*);   // 0x0000000143CD5300

// 0x0000000143CD54B0
void* sub_0000000143CD54B0(Optional_143CD54B0* pThis, Optional_143CD54B0* pOther)
{
    pThis->bSet = pOther->bSet;
    if (pThis->bSet)
    {
        void* pFrom = pOther->aValue;
        void* pObject = sub_0000000140335550((void*)0x8, pThis->aValue);
        sub_0000000143CD5300(pObject, pFrom);
    }
    return pThis;
}
