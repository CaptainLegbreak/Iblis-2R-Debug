// Starting point from Iblis-2R, Release 0x1403EE830 (another build of the same source): right about what the function does, not about Debug's exact form.
// argument 6 of DropItem (counting this, where there is one): never read, so the link dropped it, and what the original passed isn't known; the 0 stands for it
#include "D2Assert.h"

struct D2UnitStrc
{
    int dwUnitType;                             // 0x00
    int dwClassId;                              // 0x04
    int dwUnitId;                               // 0x08
    unsigned int mode;                          // 0x0C
    char unk0x10[0x108];
    unsigned int dwDropItemCode;                // 0x118
};

struct D2SeedStrc
{
    unsigned int nLowSeed;                      // 0x00
    unsigned int nHighSeed;                     // 0x04
};

struct D2QuestDataStrc
{
    int id;                                     // 0x00
    char unk0x04[0x28];
    int nToDrop;                                // 0x2C
    int nEyes;                                  // 0x30
    int nBrains;                                // 0x34
    int nHearts;                                // 0x38
    char unk0x3C[8];
    unsigned char bEye;                         // 0x44
    unsigned char bBrain;                       // 0x45
    unsigned char bHeart;                       // 0x46
    char unk0x47[0x2C9];
    D2QuestDataStrc* next;                      // 0x310
};

struct D2QuestInfoStrc
{
    D2QuestDataStrc* pLastQuest;                // 0x00
    char unk0x08[0x1C];
    D2SeedStrc pSeed;                           // 0x24
};

struct D2GameStrc
{
    char unk0x00[0x21D8];
    D2QuestInfoStrc* pQuestControl;             // 0x21D8
};

struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;                          // 0x00
    D2UnitStrc* hObject;                        // 0x08
    D2UnitStrc* hPlayer;                        // 0x10
};

struct Context;
struct Context3EB720;
struct Game;
struct Unit;

int sub_00000001409F3EF0(Context* pOp);   // 0x00000001409F3EF0
void sub_0000000140396460(D2GameStrc* pGame, D2UnitStrc* success, unsigned int dwCode, int nQuality);
D2UnitStrc* DropItem(D2GameStrc* pGame, D2UnitStrc* success, int nQuality, int* pItemLevel, void* pDrop, int nPrefix, int bInitSeed);
void Drop(Context3EB720* pOp, int nObjects);
D2UnitStrc* SUNIT_IterateUnitsOfType(D2GameStrc* pGame, int nUnitType, void* pArg, int (*pfCallback)(D2GameStrc*, D2UnitStrc*, void*));   // 0x0000000140DA0340
int sub_0000000140F379E0(Game* pGame, Unit* pPlayer);   // 0x0000000140F379E0

inline unsigned int GetAnimMode(D2UnitStrc* success) { return success ? success->mode : 0; }

inline void SetDropCode(D2UnitStrc* success, unsigned int dwCode)
{
#line 1143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
    D2_ASSERT(success);
    success->dwDropItemCode = dwCode;
}

inline D2QuestDataStrc* GetQuest(D2GameStrc* pGame, int nQuest)
{
    if (pGame->pQuestControl)
    {
        for (D2QuestDataStrc* pQuest = pGame->pQuestControl->pLastQuest; pQuest; pQuest = pQuest->next)
        {
            if (pQuest->id == nQuest)
                return pQuest;
        }
    }
    return nullptr;
}

inline D2SeedStrc* GetGlobalSeed(D2GameStrc* pGame)
{
    if (pGame->pQuestControl)
        return &pGame->pQuestControl->pSeed;

#line 1161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return nullptr;
}

inline unsigned long long RollRandomNumber(D2SeedStrc* pSeed)
{
    unsigned long long lSeed = 0x6AC690C5ull * pSeed->nLowSeed + pSeed->nHighSeed;
    pSeed->nHighSeed = (unsigned int)(lSeed >> 32);
    pSeed->nLowSeed = (unsigned int)lSeed;
    return lSeed;
}

inline unsigned int RollLimitedRandomNumber(D2SeedStrc* pSeed, int nMax)
{
    if (nMax > 0)
    {
        if ((nMax - 1) & nMax)
            return (unsigned int)RollRandomNumber(pSeed) % nMax;
        return (unsigned int)RollRandomNumber(pSeed) & (nMax - 1);
    }
    return 0;
}

inline int RollRange(D2SeedStrc* pSeed, int nMin, int nMax) { return RollLimitedRandomNumber(pSeed, nMax - nMin) + nMin; }

// The chest with Khalim's Heart: gold, one quest item for each player who needs it, then its other drops.
// 0x0000000140F31010
int OBJECTS_OperateFunction57_KhalimChest(D2ObjOperateFnStrc* pOp, int nOperate)
{
    if (GetAnimMode(pOp->hObject))
        return 0;

    D2_ASSERT(sub_00000001409F3EF0(reinterpret_cast<Context*>(pOp)));

    int nGold = RollRange(GetGlobalSeed(pOp->pGame), 5, 10);
    for (int i = 0; i < nGold; ++i)
        sub_0000000140396460(pOp->pGame, pOp->hObject, 0x20646C67, 2);

    SetDropCode(pOp->hObject, 0x20726871);

    D2QuestDataStrc* pQuest = GetQuest(pOp->pGame, 16);
    pQuest->nToDrop = 0;
    SUNIT_IterateUnitsOfType(pOp->pGame, 0, pOp->hPlayer, reinterpret_cast<int (*)(D2GameStrc*, D2UnitStrc*, void*)>(sub_0000000140F379E0));

    for (int i = 0; i < pQuest->nToDrop; ++i)
    {
        int nItemLevel;
        if (DropItem(pOp->pGame, pOp->hObject, 2, &nItemLevel, nullptr, 0, 1))
        {
            ++pQuest->nHearts;
            pQuest->bHeart = 1;
        }
    }

    Drop(reinterpret_cast<Context3EB720*>(pOp), 4);
    D2_ASSERT(GetAnimMode(pOp->hObject));
    return 1;
}
