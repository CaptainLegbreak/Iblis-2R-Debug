// Starting point from Iblis-2R, Release 0x140CB48B0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140FA38B0  when the node is attached, copies its position and value into the owner and hands them to
// 0x000000014103F970; then, when enabled, calls slot 0x10 on every enabled child

struct sub_0000000140FA38B0_Vec3
{
    float x;
    float y;
    float z;
};

struct sub_0000000140FA38B0_Owner
{
    char _unk0x000[0xD40];
    sub_0000000140FA38B0_Vec3 vPosition;       // +0xD40
    float fValue;                              // +0xD4C
    float fScale;                              // +0xD50
    char _unk0xD54[0xFC];
    int nHandle;                               // +0xE50
};

struct sub_0000000140FA38B0_Node
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Update();                     // +0x10

    char _unk0x08[0x48];
    bool bEnabled;                             // +0x50
    sub_0000000140FA38B0_Node** ppChildren;    // +0x58
    unsigned long long nChildren;              // +0x60
    char _unk0x68[0x20];
    float fValue;                              // +0x88
    sub_0000000140FA38B0_Vec3 vPosition;       // +0x8C
    char _unk0x98[0x20];
    bool bAttached;                            // +0xB8
    sub_0000000140FA38B0_Owner* pOwner;        // +0xC0
};

void sub_000000014103F970(int nHandle, sub_0000000140FA38B0_Vec3* pPosition, float fValue, float fScale);   // 0x000000014103F970

// 0x0000000140FA38B0
void sub_0000000140FA38B0(sub_0000000140FA38B0_Node* pNode)
{
    if (pNode->bAttached)
    {
        sub_0000000140FA38B0_Owner* pOwner = pNode->pOwner;
        float fValue = pNode->fValue;
        pOwner->vPosition = pNode->vPosition;
        pOwner->fValue = fValue;
        sub_000000014103F970(pOwner->nHandle, &pOwner->vPosition, fValue, pOwner->fScale);
    }
    if (pNode->bEnabled)
    {
        sub_0000000140FA38B0_Node** ppChild = pNode->ppChildren;
        sub_0000000140FA38B0_Node** ppEnd = ppChild + pNode->nChildren;
        for (; ppChild != ppEnd; ++ppChild)
        {
            if ((*ppChild)->bEnabled)
            {
                (*ppChild)->Update();
            }
        }
    }
}
