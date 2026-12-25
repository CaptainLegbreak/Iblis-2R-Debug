// The code of 0x0000000140600EA0 with other addresses and constants; the names are placeholders.
struct Optional_14168FBE0
{
    char aValue[0x100];                      // 0x00
    bool bSet;                              // 0x100
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001416918B0(void*, void*);   // 0x00000001416918B0

// 0x000000014168FBE0
void* sub_000000014168FBE0(Optional_14168FBE0* pThis, Optional_14168FBE0* pOther)
{
    pThis->bSet = pOther->bSet;
    if (pThis->bSet)
    {
        void* pFrom = pOther->aValue;
        void* pObject = sub_0000000140335550((void*)0x100, pThis->aValue);
        sub_00000001416918B0(pObject, pFrom);
    }
    return pThis;
}
