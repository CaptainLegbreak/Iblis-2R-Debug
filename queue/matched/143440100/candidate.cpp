struct sub_0000000143440100_Self
{
    char _unk0x00[0x34];
    int nCount;                                      // +0x34
    void* pObject;                                   // +0x38
};

void sub_000000014533DB30(void* pObject);   // 0x000000014533DB30

// 0x0000000143440100
void sub_0000000143440100(sub_0000000143440100_Self* pSelf)
{
    if (pSelf->pObject)
    {
        sub_000000014533DB30(pSelf->pObject);
        pSelf->pObject = nullptr;
        pSelf->nCount = 0;
    }
}
