void sub_00000001442F71F0(char* pDest, int nCount, void* pContext);   // 0x00000001442F71F0

// 0x00000001442F70F0
void sub_00000001442F70F0(char* pBase, int nCount, void* pContext)
{
    sub_00000001442F71F0(pBase + nCount * 4, nCount, pContext);
    sub_00000001442F71F0(pBase + nCount * 8, nCount, pContext);
    sub_00000001442F71F0(pBase + nCount * 12, nCount, pContext);
}
