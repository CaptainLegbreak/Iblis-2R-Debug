// Counts one more use on a node and, first, on every node above it (parent at +8, count at +0x10).

struct sub_000000014351A8E0_Node
{
    void* pUnk0x00;                                  // +0x00
    sub_000000014351A8E0_Node* pParent;              // +0x08
    int nCount;                                      // +0x10
};

// 0x000000014351A8E0
void sub_000000014351A8E0(sub_000000014351A8E0_Node* pNode)
{
    if (pNode->pParent)
        sub_000000014351A8E0(pNode->pParent);
    ++pNode->nCount;
}
