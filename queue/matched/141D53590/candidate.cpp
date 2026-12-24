struct sub_0000000141D53590_Self
{
    char _unk0x00[0x8];
    int nFirst;                                      // +0x08
    int nSecond;                                     // +0x0C
};

void sub_0000000141D53710(sub_0000000141D53590_Self* pSelf, void* pResult, int nFirst, int nSecond, bool bFlag);   // 0x0000000141D53710

// 0x0000000141D53590
void* sub_0000000141D53590(sub_0000000141D53590_Self* pSelf, void* pResult, bool bFlag)
{
    sub_0000000141D53710(pSelf, pResult, pSelf->nFirst, pSelf->nSecond, bFlag);
    return pResult;
}
