// A pack animal: the leader walks round in a square with the pack behind him, until one of them is hurt or sees somebody; then the pack breaks up and hunts.
#include "D2Assert.h"

struct D2SeedStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc;
enum D2AiCmd
{
    CMD_WAYPOINT = 2
};
struct D2AiControlStrc
{
    char _unk0x000[0x44];
    int nParam0;                            // 0x044
    int nParam1;                            // 0x048
    int nParam2;                            // 0x04C
};
struct D2MonStatsTxt;
struct D2MonStats2Txt;
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;           // 0x000
    char _unk0x008[0x8];
    UNIT* hTarget;                          // 0x010
    char _unk0x018[0x8];
    int nDistance;                          // 0x020
    int bCombat;                            // 0x024
    D2MonStatsTxt* ptStats;                 // 0x028
    D2MonStats2Txt* ptStats2;               // 0x030
};
struct D2AiCmdStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int eCmd;                               // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
void sub_0000000140ED5300(UNIT* hMinion, bool* pbDisturbed);   // 0x0000000140ED5300
// iblis: differs the records it takes are written out in this unit
extern const unsigned char g_0000000145D783A3;   // 0x0000000145D783A3
struct D2MinionBindStrc
{
    void* ap00[3];                          // 0x00

    D2MinionBindStrc(const D2MinionBindStrc& tOther);   // 0x0000000140EE7570
};
D2MinionBindStrc sub_0000000140EE72A0(void (*&&pfnCallback)(UNIT* hMinion, bool* pbDisturbed), const unsigned char& nPlaceholder, bool*&& pbDisturbed);   // 0x0000000140EE72A0
struct D2MinionFunctionStrc
{
    void* ap00[5];                          // 0x00

    D2MinionFunctionStrc(D2MinionBindStrc tBind);   // 0x0000000140EE6D80
    D2MinionFunctionStrc(const D2MinionFunctionStrc& tOther);
};
void sub_0000000140CC47F0(UNIT* hLeader, D2MinionFunctionStrc tFunction);   // 0x0000000140CC47F0
// iblis: differs the records it takes are written out in this unit

D2AiCmdStrc* sub_0000000140CC5540(UNIT*);   // 0x0000000140CC5540
// iblis: differs the records it takes are written out in this unit
void AIGENERAL_FreeMinionList(UNIT*);   // 0x0000000140CC4A70
void sub_0000000140CC00A0(D2GameStrc*, UNIT*, D2AiControlStrc*, int);   // 0x0000000140CC00A0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int AIUTIL_IsGettingHit(UNIT*);   // 0x0000000140E90660
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC5260(D2GameStrc*, UNIT*, D2AiCmdStrc*);   // 0x0000000140CC5260
// iblis: differs the records it takes are written out in this unit
UNIT* AIGENERAL_GetMinionOwner(UNIT*);   // 0x0000000140CC44A0
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140490FC0(D2SeedStrc*, int, const char*, int);   // 0x0000000140490FC0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC8440(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC8440
void sub_0000000140CC5640(D2GameStrc*, UNIT*);   // 0x0000000140CC5640
// iblis: differs the records it takes are written out in this unit
int sub_0000000140CC83E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CC83E0

// 0x0000000140EDCB10
void AITHINK_Fn_PackAnimal(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick)
{
    UNIT* hTarget = ptTick->hTarget;
    int nDistance = ptTick->nDistance;
    int bCombat = ptTick->bCombat;
    D2AiControlStrc* ptAiControl = ptTick->ptAiControl;
    D2AiCmdStrc* ptCmd = sub_0000000140CC5540(hUnit);
    if (ptCmd && ptCmd->eCmd == 6)
    {
        AIGENERAL_FreeMinionList(hUnit);
        sub_0000000140CC00A0(ptGame, hUnit, ptTick->ptAiControl, 0);
        sub_0000000140CC9980(ptGame, hUnit, 10);
        return;
    }
    bool bDisturbed = false;
    D2MinionBindStrc tBind = sub_0000000140EE72A0(&sub_0000000140ED5300, g_0000000145D783A3, &bDisturbed);
    sub_0000000140CC47F0(hUnit, tBind);
    if (AIUTIL_IsGettingHit(hUnit) || bDisturbed)
    {
        D2AiCmdStrc tCmd;
        tCmd.eCmd = 6;
        sub_0000000140CC5260(ptGame, hUnit, &tCmd);
        AIGENERAL_FreeMinionList(hUnit);
        sub_0000000140CC00A0(ptGame, hUnit, ptTick->ptAiControl, 0);
        sub_0000000140CC9980(ptGame, hUnit, 10);
        return;
    }
    if (AIGENERAL_GetMinionOwner(hUnit) == hUnit)
    {
        D2SeedStrc* pSeed = UNITS_GetSeed(hUnit);
        if (sub_0000000140491090(pSeed, 100) < 30)
        {
            sub_0000000140CC9980(ptGame, hUnit, 10);
            return;
        }
        int nStep = ptAiControl->nParam2 + 1;
        if (nStep >= 100)
            nStep = 0;
        int nX = UnitGetGameX(hUnit);
        int nY = UnitGetGameY(hUnit);
        int nOffset = sub_0000000140491090(pSeed, 10);
        if (nStep < 25)
        {
#line 3882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
            if (sub_0000000140490FC0(pSeed, 2, __FILE__, __LINE__))
                nOffset = -nOffset;
            nX += nOffset;
            nY -= 5;
        }
        if (nStep >= 25 && nStep < 50)
        {
#line 3890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
            if (sub_0000000140490FC0(pSeed, 2, __FILE__, __LINE__))
                nOffset = -nOffset;
            nX += 5;
            nY += nOffset;
        }
        if (nStep >= 50 && nStep < 75)
        {
#line 3898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
            if (sub_0000000140490FC0(pSeed, 2, __FILE__, __LINE__))
                nOffset = -nOffset;
            nX += nOffset;
            nY += 5;
        }
        if (nStep >= 75)
        {
#line 3906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
            if (sub_0000000140490FC0(pSeed, 2, __FILE__, __LINE__))
                nOffset = -nOffset;
            nX -= 5;
            nY += nOffset;
        }
        if (sub_0000000140CC8440(ptGame, hUnit, nX, nY))
        {
            D2AiCmdStrc tCmd;
            tCmd.eCmd = 2;
            tCmd.nX = nX;
            tCmd.nY = nY;
            sub_0000000140CC5260(ptGame, hUnit, &tCmd);
        }
        else
        {
            nStep += 25;
        }
        ptAiControl->nParam2 = nStep;
        return;
    }
    if (!ptCmd)
    {
        sub_0000000140CC9980(ptGame, hUnit, 15);
        return;
    }
#line 3933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
    D2_ASSERT(ptCmd->eCmd == CMD_WAYPOINT);
    int nGoalX = ptCmd->nX + ptAiControl->nParam0;
    int nGoalY = ptCmd->nY + ptAiControl->nParam1;
    sub_0000000140CC5640(ptGame, hUnit);
    sub_0000000140CC83E0(ptGame, hUnit, nGoalX, nGoalY);
}
