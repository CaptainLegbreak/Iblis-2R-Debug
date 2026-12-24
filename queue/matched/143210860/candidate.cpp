struct Node_140998040
{
    char _pad00[0x08];
    unsigned int nFlags;            // 0x08
};

int sub_000000014321C1F0(Node_140998040* pNode, int bSet, void* pArg, bool bFlag);   // 0x000000014321C1F0

// 0x0000000143210860
int sub_0000000143210860(Node_140998040* pNode, int bSet, void* pArg)
{
    const int nResult = sub_000000014321C1F0(pNode, bSet, pArg, true);
    if (nResult != 0)
    {
        return nResult;
    }
    if (bSet)
    {
        pNode->nFlags |= 0x8000;
    }
    else
    {
        pNode->nFlags &= ~0x8000u;
    }
    return 0;
}
