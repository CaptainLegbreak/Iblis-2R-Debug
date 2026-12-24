// Starting point from Iblis-2R, Release 0x1409B75B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Frees a node: takes it out of the index for its kind, then frees the node itself.
extern const unsigned int g_0000000141590210[];

struct Allocator_00000001409B75B0
{
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Free(void* pMemory);
};

struct Node_00000001409B75B0
{
    char unk0x00[0x10];
    void* pKey;   // 0x10
    char unk0x18[0x0C];
    unsigned int nBits;   // 0x24
};

struct Owner_00000001409B75B0
{
    char unk0x00[0x10];
    Allocator_00000001409B75B0* pAllocator;   // 0x10
};

void sub_00000001409A4740(char* pIndex, void* pKey);

// 0x0000000143360A70
void sub_0000000143360A70(Owner_00000001409B75B0* pThis, Node_00000001409B75B0* pNode)
{
    if (!pNode)
    {
        return;
    }
    unsigned char nKind = (unsigned char)(pNode->nBits >> 4);
    unsigned long long nSlot = (g_0000000141590210[nKind] & 0x20) | 0x9B;
    sub_00000001409A4740((char*)pThis + nSlot * 8, pNode->pKey);
    pThis->pAllocator->Free(pNode);
}
