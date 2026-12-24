// Starting point from Iblis-2R, Release 0x1403CF5A0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit {
    int type;
    int classId;
    int id;
    int mode;
};

struct sub_0000000140F120E0_Node
{
    int nType;                              // 0x000
    char unk0x004[0x4];
    Unit* pUnit;       // 0x008
    char unk0x010[0x300];
    sub_0000000140F120E0_Node* pNext;       // 0x310
};

struct sub_0000000140F120E0_List
{
    sub_0000000140F120E0_Node* pHead;       // 0x00
};

struct sub_0000000140F120E0_Game
{
    char unk0x0000[0x21D8];
    sub_0000000140F120E0_List* pList;       // 0x21D8
};

struct sub_0000000140F120E0_Context
{
    sub_0000000140F120E0_Game* pGame;       // 0x00
    Unit* pUnit;       // 0x08
};

void sub_000000014031A9D0(Unit* pUnit, Unit* pOther, int nMode);
void UNITS_ChangeAnimMode(Unit* pUnit, int nMode);   // 0x00000001409F82D0

inline sub_0000000140F120E0_Node* FindNode_1403CF5A0(sub_0000000140F120E0_Game* pGame, int nType)
{
    if (!pGame->pList)
        return nullptr;
    for (sub_0000000140F120E0_Node* pNode = pGame->pList->pHead; pNode; pNode = pNode->pNext)
    {
        if (pNode->nType == nType)
            return pNode;
    }
    return nullptr;
}

// 0x0000000140F120E0
void sub_0000000140F120E0(sub_0000000140F120E0_Context* pContext)
{
    sub_0000000140F120E0_Node* pNode = FindNode_1403CF5A0(pContext->pGame, 4);
    if (pNode)
    {
        sub_000000014031A9D0(pNode->pUnit, pContext->pUnit, 4);
        return;
    }
    if (pContext->pUnit && pContext->pUnit->mode == 2)
        return;
    UNITS_ChangeAnimMode(pContext->pUnit, 2);
}
