// Starting point from Iblis-Resurrected, ReleaseAssert 0x1411C9410 (another build of the same source): right about what the function does, not about Debug's exact form.
// Destroys a node (0x1411C8210 with 0) and frees it through its owner's allocator (+0x00, virtual at +0x20).
// Written from the disassembly.

struct sub_0000000143661100_Allocator
{
    virtual void Virtual00(); virtual void Virtual01(); virtual void Virtual02(); virtual void Virtual03();
    virtual void Free(void* pMemory);
};

struct sub_0000000143661100_Node
{
    sub_0000000143661100_Allocator* pAllocator;      // +0x00
};

void sub_00000001411C8210(sub_0000000143661100_Node* pNode, int nFlags);

// 0x0000000143661100
void sub_0000000143661100(sub_0000000143661100_Node* pNode)
{
    if (pNode)
    {
        sub_0000000143661100_Allocator* pAllocator = pNode->pAllocator;
        sub_00000001411C8210(pNode, 0);
        pAllocator->Free(pNode);
    }
}
