struct sub_00000001415A7360_Node
{
    char pad0[0x10];
    sub_00000001415A7360_Node* pNext;
    char pad18[0x8];
    int nCount;
};

// 0x00000001415A7360
int sub_00000001415A7360(sub_00000001415A7360_Node* pNode)
{
    return pNode->nCount + (pNode->pNext ? sub_00000001415A7360(pNode->pNext) : 0);
}
