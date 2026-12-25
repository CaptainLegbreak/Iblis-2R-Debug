// Gives a leader's followers a new leader: the first of them that still lives, and the unit itself follows it too.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
struct D2MinionStrc
{
    int nGUID;                              // 0x00
    D2MinionStrc* pNext;                    // 0x08
};
struct D2AiControlStrc
{
    char _unk0x000[0x60];
    D2GameStrc* ptGame;                     // 0x060
    char _unk0x068[0x8];
    D2MinionStrc* ptMinions;                // 0x070
};
struct D2PoolStrc
{
    void Free(void* pMemory);   // 0x0000000140CC65F0
};
D2PoolStrc* sub_0000000141A00380();   // 0x0000000141A00380
// iblis: differs the records it takes are written out in this unit

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC45A0(D2GameStrc*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
// iblis: differs the records it takes are written out in this unit
void AIGENERAL_AllocMinionList(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC4750
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CC5900
void AIGENERAL_ChangeLeader(UNIT* hUnit, D2AiControlStrc* ptAiControl)
{
    if (!ptAiControl->ptMinions)
        return;
    D2GameStrc* ptGame = ptAiControl->ptGame;
    UNIT* hLeader = nullptr;
    D2MinionStrc* ptMinion = ptAiControl->ptMinions;
    while (ptMinion)
    {
        hLeader = SUNIT_GetServerUnit(ptGame, 1, ptMinion->nGUID);
        if (hLeader)
            break;
        ptMinion = ptMinion->pNext;
    }
    if (!ptMinion)
        return;
    int nLeaderGUID = ptMinion->nGUID;
    D2MinionStrc* ptOld = ptAiControl->ptMinions;
    ptAiControl->ptMinions = nullptr;
    sub_0000000140CC45A0(ptGame, hLeader, nLeaderGUID, 1, 1, 1);
    sub_0000000140CC45A0(ptGame, hUnit, nLeaderGUID, 1, 0, 0);
    AIGENERAL_AllocMinionList(ptGame, hLeader, hUnit);
    while (ptOld)
    {
        D2MinionStrc* ptNext = ptOld->pNext;
        UNIT* hMinion = SUNIT_GetServerUnit(ptGame, 1, ptOld->nGUID);
        if (hMinion && hMinion != hLeader)
        {
            sub_0000000140CC45A0(ptGame, hMinion, nLeaderGUID, 1, 0, 0);
            AIGENERAL_AllocMinionList(ptGame, hLeader, hMinion);
        }
        sub_0000000141A00380()->Free(ptOld);
        ptOld = ptNext;
    }
}
