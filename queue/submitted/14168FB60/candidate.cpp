// The code of 0x0000000140600EA0 with other addresses and constants; the names are placeholders.
struct Optional_14168FB60
{
    char aValue[0x50];                      // 0x00
    bool bSet;                              // 0x50
};
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014168F890(void*, void*);   // 0x000000014168F890

// 0x000000014168FB60
void* sub_000000014168FB60(Optional_14168FB60* pThis, Optional_14168FB60* pOther)
{
    pThis->bSet = pOther->bSet;
    if (pThis->bSet)
    {
        void* pFrom = pOther->aValue;
        void* pObject = sub_0000000140335550((void*)0x50, pThis->aValue);
        sub_000000014168F890(pObject, pFrom);
    }
    return pThis;
}
