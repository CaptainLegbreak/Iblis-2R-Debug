typedef void (*D2CallbackFn)(void* pContext, void* pOwner, void* pArg);

struct D2Local_140ACC960
{
    char unk0x00[0x08];
    void* pOwner;                           // 0x08
    char unk0x10[0x18 - 0x10];
    D2CallbackFn pfCallback;                // 0x18
    char unk0x20[0x28 - 0x20];
    void* pContext;                         // 0x28
};

// 0x00000001435A3460
void sub_00000001435A3460(D2Local_140ACC960* pThis, void* pArg)
{
    if (pThis->pfCallback)
        pThis->pfCallback(pThis->pContext, pThis->pOwner, pArg);
}
