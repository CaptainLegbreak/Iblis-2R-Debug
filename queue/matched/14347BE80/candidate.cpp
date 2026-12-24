void* sub_000000014347BD90(void* pSource);   // 0x000000014347BD90
void* sub_00000001434ACB80(void* pTarget, void* pValue, int nArg, void* pArg);   // 0x00000001434ACB80

// 0x000000014347BE80
void* sub_000000014347BE80(void* pSource, void* pTarget, int nArg, void* pArg)
{
    return sub_00000001434ACB80(pTarget, sub_000000014347BD90(pSource), nArg, pArg);
}
