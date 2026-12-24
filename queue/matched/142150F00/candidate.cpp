struct sub_0000000142150F00_Self
{
    char _unk0x00[0x18];
    void* pHandle;                                   // +0x18
    char _unk0x20[0x20];
    bool bPending;                                   // +0x40
};

void sub_000000014214FC70(sub_0000000142150F00_Self* pSelf);   // 0x000000014214FC70

// 0x0000000142150F00
bool sub_0000000142150F00(sub_0000000142150F00_Self* pSelf)
{
    if (pSelf->bPending)
    {
        sub_000000014214FC70(pSelf);
        pSelf->bPending = false;
    }

    return pSelf->pHandle != nullptr;
}
