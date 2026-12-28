// Source/D2Game/Quests/a2q6.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 26 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act2Quest6StateStrc;
struct D2BitBufferStrc;
struct D2ItemPlaceStrc;
struct D2ObjectsTxt;
struct D2OrificePacketStrc;
struct D2OrificeReplyGuardStrc;
struct D2OrificeReplyStrc;
struct D2OrificeSoundGuardStrc;
struct D2OrificeSoundStrc;
struct D2QuestObjectArgStrc;
struct Game;
struct Object_14090C150;
struct Object_140C9B880;
struct Object_140C9ED20;
struct Object_140EA1770;
struct Object_140EA1770_1;
struct Object_140EA1820;
struct Object_140EA1820_1;
struct Object_140EA1920;
struct Object_140EA1920_1;
struct Object_140EAB250;
struct Object_140EAB250_1;
struct Object_140EAB250_2;
struct Object_140EAB250_3;
struct Object_140EAB890;
struct Object_140EAB890_1;
struct Object_140EABE50;
struct Object_140EABE50_1;
struct Object_140EABFB0;
struct Object_140EABFB0_1;
struct Object_140EAC7F0_1;
struct Object_140EACAB0_2;
struct Object_140EACAB0_4;
struct Object_140EACE00_1;
struct Object_140EAD110;
struct Object_140EAD110_1;
struct Object_140EAD400;
struct Object_140EAD450;
struct Object_140EAD450_1;
struct Quest;
struct Unit;
struct sub_0000000140DA52F0_Arg;


typedef void (*Fn_140EABFB0)(void*);
struct D2Act2Quest6StateStrc
{
    char _unk0x000[0x3];
    unsigned char bTimer;                   // 0x003
    unsigned char bPortal;                  // 0x004
    char _unk0x005[0x1];
    unsigned char bDoor;                    // 0x006
    char _unk0x007[0x4];
    unsigned char bOpened;                  // 0x00B
    unsigned char bOpen;                    // 0x00C
    unsigned char bPending;                 // 0x00D
    char _unk0x00E[0x12];
    int nPortalGUID;                        // 0x020
    char _unk0x024[0x4];
    int nDoorGUID;                          // 0x028
};
struct D2ItemPlaceStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
};
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x46];
    unsigned char abOperable[2];            // 0xFE
};
#pragma pack(push, 1)
struct D2OrificePacketStrc
{
    unsigned char nHeader;                  // 0x00
    int nObjectGUID;                        // 0x01
    unsigned char nResult;                  // 0x05
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)
struct D2OrificeReplyStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00
    D2OrificePacketStrc& tPacket;           // 0x08

    D2OrificeReplyStrc(D2QuestObjectArgStrc*& pParam, D2OrificePacketStrc& tReply);   // 0x0000000140EB1F70
};
struct D2OrificeReplyGuardStrc
{
    D2OrificeReplyStrc tCall;               // 0x00
    bool bActive;                           // 0x10

    D2OrificeReplyGuardStrc(D2OrificeReplyStrc&& tCallback);   // 0x0000000140EB1EE0
    ~D2OrificeReplyGuardStrc();   // 0x0000000140EB2090
};
struct D2OrificeSoundStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00

    D2OrificeSoundStrc(D2QuestObjectArgStrc*& pParam);   // 0x0000000140EB1F40
};
struct D2OrificeSoundGuardStrc
{
    D2OrificeSoundStrc tCall;                         // 0x00
    bool bActive;                           // 0x08

    D2OrificeSoundGuardStrc(D2OrificeSoundStrc&& tCallback);   // 0x0000000140EB1EA0
    ~D2OrificeSoundGuardStrc();   // 0x0000000140EB2050
    void Dismiss();   // 0x0000000140EB2400
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hPlayer;                          // 0x10
    void* p18;                              // 0x18
    int nObjectId;                          // 0x20
    int _unk0x24;
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140EA1770
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140EA1770_1
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x12];
    int n18;                                // 0x18
    char _unk0x1C[0x10];
    int n2C;                                // 0x2C
};
struct Object_140EA1820
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140EA1820_1
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x4];
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x1];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x1A];
    int n28;                                // 0x28
};
struct Object_140EA1920
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140EA1920_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    char _unk0x05[0x6];
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x13];
    int n20;                                // 0x20
};
struct Object_140EAB250
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140EAB250_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EAB250_2
{
    Object_140EAB250_3* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_140EAB250_3
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140EAB890
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};
struct Object_140EAB890_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x6];
    unsigned char n11;                      // 0x11
};
struct Object_140EABE50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
};
struct Object_140EABE50_1
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140EABFB0
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140EABFB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x4];
    unsigned char n0F;                      // 0x0F
    char _unk0x10[0x2C];
    unsigned char n3C;                      // 0x3C
};
struct Object_140EAC7F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140EACAB0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x3];
    unsigned char n05;                  // 0x05
    char _unk0x06[0x12];
    int n18;                            // 0x18
    char _unk0x1C[0x10];
    int n2C;                            // 0x2C
    char _unk0x30[0x38];
    void* p68;                          // 0x68
};
struct Object_140EACAB0_4
{
    char _unk0x00[0x98];
    int a98[1];
};
struct Object_140EACE00_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xF];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x22];
    int n34;                                // 0x34
    char _unk0x38[0x5];
    unsigned char n3D;                      // 0x3D
};
struct Object_140EAD110
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140EAD110_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xD];
    unsigned char n0F;                      // 0x0F
};
struct Object_140EAD400
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140EAD450
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x17];
    unsigned char n2C;                      // 0x2C
    unsigned char n2D;                      // 0x2D
    char _unk0x2E[0x2F];
    unsigned char n5D;                      // 0x5D
    char _unk0x5E[0x292];
    int n2F0;                               // 0x2F0
};
struct Object_140EAD450_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct sub_0000000140DA52F0_Arg
{
    sub_0000000140DA52F0_Arg(unsigned char);   // 0x0000000140DA52F0
    sub_0000000140DA52F0_Arg(const sub_0000000140DA52F0_Arg&);
    char _unk0x00[0x2];
};

extern int g_00000001499E7D30[];   // 0x00000001499E7D30
extern unsigned char g_0000000145D74E33;   // 0x0000000145D74E33


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT2Q6_Callback00_NpcActivate(Object_140EAB250* pArg1, Object_140EAB250_1* pArg2);
static int ACT2Q6_UnitIterate_StatusCyclerEx(void* pArg1, void* pArg2, void* pArg3);
static int ACT2Q6_UnitIterate_UpdateQuestStateFlags(void* pArg1, void* pArg2, void* pArg3);
int ACT2Q6_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData);
static void* ACT2Q6_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140EAB890* pArg2);
static void ACT2Q6_SetPrimaryGoalDoneAndLeaveTown(D2GameStrc* pArg1, void* pArg2, void* pArg3);
static int ACT2Q6_UnitIterate_SetLeaveTownFlag(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT2Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT2Q6_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
void ACT2Q6_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140EABFB0* pArg2);
static bool ACT2Q6_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2);
static int ACT2Q6_UnitIterate_SetCustom1FlagForPartyMembers(void* pArg1, UNIT* pArg2, void* pArg3);
void ACT2Q6_Callback08_MonsterKilled(void* pArg1, D2QuestArgStrc* pArg2);
void ACT2Q6_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
bool ACT2Q6_SeqCallback(D2QuestDataStrc* pArg1);
void ACT2Q6_Callback14_PlayerJoinedGame(void* pArg1, Object_140EAD400* pArg2);
void ACT2Q6_Callback13_PlayerStartedGame(Object_140EAD450* pArg1, Object_140EAD450_1* pArg2);
static bool ACT2Q6_Timer_UpdateObjects(D2GameStrc* ptGame, D2QuestDataStrc* pQuest);


// 0x0000000140EA04B0
int ACT2Q6_OperateOrifice(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    if (sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)(pObjectParam->ptGame), pObjectParam->hPlayer), 10, 0))
        return 0;
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 13);
    if (!pQuest->bNotIntro)
        return 0;
    UNIT* hStaff = sub_0000000140C08760((D2GameStrc*)(pObjectParam->ptGame), pObjectParam->hPlayer, ' tsh');
#line 1446 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
    D2OrificePacketStrc tPacket = { 88, UnitGetIdEx(pObjectParam->hObject, __FILE__, __LINE__) };
    D2OrificeSoundGuardStrc tGuard = D2OrificeSoundStrc(pObjectParam);
    if (!hStaff)
        return 0;
#line 1451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
    UNIT* hCursor = INVENTORYGetHandItem(UNITS_GetInventory((UNIT*)pObjectParam->hPlayer, __FILE__, __LINE__));
    if (hCursor && hCursor != hStaff)
        return 0;
    if (hCursor)
    {
#line 1457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
        int nItemGUID = UnitGetIdEx(hCursor, __FILE__, __LINE__);
        D2ItemPlaceStrc tPlace;
        if (!((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))sub_0000000140C66C50)(pObjectParam->hPlayer, nullptr, &tPlace, nullptr, &nItemGUID, nullptr, (void*)1, 0))
            return 0;
    }
    tGuard.Dismiss();
    D2OrificeReplyGuardStrc tReply = D2OrificeReplyStrc(pObjectParam, tPacket);
    tPacket.nResult = hCursor ? 5 : 0;
    if (!hCursor)
        return 1;
    ITEMS_RemoveFromAllPlayers(pObjectParam->ptGame, hCursor);
    sub_0000000140E9F8B0(pObjectParam->ptGame, pObjectParam->hPlayer, pObjectParam->hObject);
#line 1471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140EA1770
void sub_0000000140EA1770(Object_140EA1770* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 13);
    if (pLocal1)
    {
        Object_140EA1770_1* pLocal2 = (Object_140EA1770_1*)(&pLocal1->tState);
        pLocal2->n05 = 1;
        pLocal2->n2C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 0x53C);
        if (!pLocal1->bNotIntro)
        {
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
            return;
        }
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, pLocal2->n18);
    }
}

// 0x0000000140EA1820
void sub_0000000140EA1820(Object_140EA1820* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 13);
    if (pLocal1)
    {
        Object_140EA1820_1* pLocal2 = (Object_140EA1820_1*)(&pLocal1->tState);
        pLocal2->n06 = 1;
        pLocal2->n28 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 0x516);
        if (!pLocal1->bNotIntro)
        {
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
            return;
        }
        if (pLocal2->n0B == 1)
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
        else if (pLocal2->n0D == 1)
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
        else
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 0);
        return;
    }
    ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
}

// 0x0000000140EA1920
void sub_0000000140EA1920(Object_140EA1920* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 13);
    if (pLocal1)
    {
        Object_140EA1920_1* pLocal2 = (Object_140EA1920_1*)(&pLocal1->tState);
        pLocal2->n04 = 1;
        pLocal2->n20 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 0x567);
        if (pLocal2->n0C && !pLocal2->n03 && !pLocal2->n0B)
        {
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT2Q6_Timer_UpdateObjects), 1);
            pLocal2->n03 = 1;
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
            return;
        }
        if (pLocal2->n0B)
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
    }
}

// 0x0000000140EAB250
void ACT2Q6_Callback00_NpcActivate(Object_140EAB250* pArg1, Object_140EAB250_1* pArg2)
{
    Object_140EAB250* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 117);
    if (nLocal3 == 251)
    {
        Object_140EAB250_2 tLocal4;
        if ((tLocal4.p00 = (Object_140EAB250_3*)(&pLocal1->n20))->n18 == 2)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 2);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 13))
    {
        if (nLocal3 == 176 && !sub_00000001409A5180(pLocal2, 14, 6))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 175 && !sub_00000001409A5180(pLocal2, 14, 7))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 177 && !sub_00000001409A5180(pLocal2, 14, 8))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 202 && !sub_00000001409A5180(pLocal2, 14, 9))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 244 && !sub_00000001409A5180(pLocal2, 14, 10))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal3 == 178 && !sub_00000001409A5180(pLocal2, 14, 11))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
    }
    if (sub_00000001409A5180(pLocal2, 14, 3))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 3);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 4))
    {
        if (nLocal3 == 210)
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 5);
            return;
        }
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 4);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 180)))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 4);
        return;
    }
    if (!pLocal1->n14)
        return;
    int nLocal5 = sub_00000001409A5180(pLocal2, 14, 0);
    int nLocal6 = sub_00000001409A5180(pLocal2, 14, 13);
    if (nLocal5 == 1 && nLocal6 == 0)
        return;
    if (pLocal1->n14 >= 4 && nLocal6 == 0)
        return;
    int nLocal7 = g_00000001499E7D30[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal7 == 1 && nLocal3 == 177 && ((int(*)(void*, int, int))sub_0000000140D9DFB0)(pLocal1->p08, 12, 13) == 1)
        return;
    if (nLocal7 != -1 && (unsigned long long)(long long)nLocal7 < 8)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, nLocal7);
}

// 0x0000000140EAB6B0
static int ACT2Q6_UnitIterate_StatusCyclerEx(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 14, 0) && !sub_00000001409A5180(pLocal1, 14, 15) || sub_00000001409A5180(pLocal1, 14, 13) || sub_00000001409A5180(pLocal1, 14, 14))
        QUESTS_StatusCyclerEx((D2GameStrc*)pArg1, (UNIT*)pArg2, 13);
    return 0;
}

// 0x0000000140EAB7A0
static int ACT2Q6_UnitIterate_UpdateQuestStateFlags(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 14, 0) == 1)
    {
        return 0;
    }
    D2QuestDataStrc* pLocal2 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 13);
    if (pLocal2 && pLocal2->fState >= 2)
    {
        sub_00000001409A5220(pLocal1, 14, 2);
    }
    return 0;
}

// 0x0000000140EAB830
int ACT2Q6_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData)
{
    void* pQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(pQuestFlags, 14, 13))
        SUNIT_AttachSound(hUnit, 61, hUnit);
    return 0;
}

// 0x0000000140EAB890
static void* ACT2Q6_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140EAB890* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 294);
    Object_140EAB890_1* pLocal3 = (Object_140EAB890_1*)(&pLocal1->tState);
    if (nLocal2 == 251 && pLocal3->n09 == 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_StatusCyclerEx, true);
        pLocal3->n09 = 0;
        ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        pLocal3->n11 = 0;
    }
    if (nLocal2 == 201)
    {
        if (pLocal3->n08 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_StatusCyclerEx, true);
            pLocal3->n08 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
            return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_UpdateQuestStateFlags);
        }
        if (pLocal3->n0A == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 6, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_StatusCyclerEx, true);
            pLocal3->n0A = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
            return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140EABA50
static void ACT2Q6_SetPrimaryGoalDoneAndLeaveTown(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001409A5220(pArg3, 14, 13);
    sub_00000001409A5220(pArg3, 14, 3);
    int nLocal1 = pArg1->bDifficultyLevel;
    void* pLocal2 = UnitGetClient((UNIT*)pArg2);
    CLIENTS_UpdateCharacterProgression((D2ClientStrc*)pLocal2, 2, nLocal1);
}

// 0x0000000140EABAD0
static int ACT2Q6_UnitIterate_SetLeaveTownFlag(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 13);
        if (!pQuestInfo)
        {
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
            D2_ASSERT(pQuestInfo != nullptr);
            return 0;
        }
        unsigned char nLocal3 = 0;
        if (RoomGetLevelID(pLocal2) == 73)
            nLocal3 = 1;
        if (!sub_00000001409A5180(pLocal1, 14, 13) && !sub_00000001409A5180(pLocal1, 14, 3) && !sub_00000001409A5180(pLocal1, 14, 4) && nLocal3)
            ACT2Q6_SetPrimaryGoalDoneAndLeaveTown(pArg1, pArg2, pLocal1);
    }
    return 0;
}

// 0x0000000140EABC00
void ACT2Q6_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 13);
    if (!pLocal1)
        return;
    void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal2, 14, 0) == 1 || sub_00000001409A5180(pLocal2, 14, 3) == 1 || sub_00000001409A5180(pLocal2, 14, 4) == 1)
        return;
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    if (!pLocal3)
        return;
    int nLocal4 = RoomGetLevelID(pLocal3);
    unsigned char nLocal5 = pArg1->gameVersion;
    if (((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal5, nLocal4) != true)
        return;
    ACT2Q6_SetPrimaryGoalDoneAndLeaveTown(pArg1, pArg2, pLocal2);
}

// 0x0000000140EABD10
static int ACT2Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 14, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)ACT2Q6_UnitIterate_SetPrimaryGoalDone, 0);
        }
    }
    return 0;
}

// 0x0000000140EABDA0
static int ACT2Q6_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 14, 0) == 1 || sub_00000001409A5180(pLocal1, 14, 3) == 1 || sub_00000001409A5180(pLocal1, 14, 4) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 14, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 13, 0);
    return 0;
}

// 0x0000000140EABE50
bool ACT2Q6_StatusFilterCallback(Object_140EABE50_1* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    if (!sub_00000001409A5180(pArg4, 7, 0))
    {
        *pArg5 = 0;
        return true;
    }
    Object_140EABE50* pLocal1 = (Object_140EABE50*)(&pArg1->n20);
    if (pLocal1->n10)
    {
        *pArg5 = pLocal1->n14;
        return true;
    }
    *pArg5 = 0;
    if (sub_00000001409A5180(pArg4, 14, 0))
        return true;
    if (sub_00000001409A5180(pArg4, 14, 3) == 1)
    {
        *pArg5 = 5;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 14, 4) == 1)
    {
        *pArg5 = 6;
        return true;
    }
    if (!pArg1->n11)
        return true;
    if (sub_00000001409A5180(pArg4, 14, 5) == 1)
    {
        *pArg5 = pArg1->n13;
        return true;
    }
    if (pArg1->n14 < 3)
    {
        *pArg5 = pArg1->n13;
        return true;
    }
    *pArg5 = 12;
    return true;
}

// 0x0000000140EABFB0
void ACT2Q6_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140EABFB0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    Object_140EABFB0_1* pLocal5 = (Object_140EABFB0_1*)(&pLocal1->tState);
    if (nLocal3 == 251)
    {
        if (pLocal1->bNotIntro && nLocal4 == 302 && !pLocal5->n0F)
        {
            pLocal5->n3C = 1;
            int nLocal6 = UnitGetGameY(pArg2->p18);
            int nLocal7 = UnitGetGameX(pArg2->p18);
            ROOM* pLocal8 = UnitGetRoom(pArg2->p18);
            UNIT* pLocal9 = pArg2->p18;
            D2GameStrc* pLocal10 = pLocal1->pGame;
            if (D2GAME_CreatePortalObject(pLocal10, pLocal9, pLocal8, nLocal7, nLocal6, 40, nullptr, 59, 0, 0))
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 508);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_SetLeaveTownFlag);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_SetCompletionFlag);
                pLocal5->n0F = 1;
                pLocal5->n09 = 1;
                ((void**)&pLocal1->apfnCallbacks)[2] = (void*)ACT2Q6_Callback02_NpcDeactivate;
            }
            pLocal5->n3C = 0;
        }
        return;
    }
    if (nLocal3 == 201)
    {
        if (nLocal4 == 430)
        {
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 527);
            D2QuestDataStrc* pLocal11 = QUESTS_GetQuestData(pLocal1->pGame, 10);
            pLocal5->n08 = 1;
            ((void**)&pLocal1->apfnCallbacks)[2] = (void*)ACT2Q6_Callback02_NpcDeactivate;
            if (pLocal11)
                (*(Fn_140EABFB0*)&pLocal11->pfnStatus)(pLocal11);
        }
        if (nLocal4 == 442 && sub_00000001409A5180(pLocal2, 14, 3))
        {
            if (sub_00000001409A5180(pLocal2, 14, 13))
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 550);
            pLocal5->n0A = 1;
            ((void**)&pLocal1->apfnCallbacks)[2] = (void*)ACT2Q6_Callback02_NpcDeactivate;
            sub_00000001409A5220(pLocal2, 14, 4);
            sub_00000001409A52B0(pLocal2, 14, 3);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
        return;
    }
    if (nLocal3 == 210)
    {
        if (nLocal4 == 450 && sub_00000001409A5180(pLocal2, 14, 4))
        {
            if (sub_00000001409A5180(pLocal2, 10, 0))
            {
                ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20747368, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
                ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20706976, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
                ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x2066736D, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
                ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20317274, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
            }
            if (sub_00000001409A5180(pLocal2, 14, 13))
            {
                sub_0000000140DA0740(pLocal1->pGame, 14, 13);
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 575);
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_StatusCyclerEx, true);
            }
            sub_00000001409A5220(pLocal2, 14, 0);
            ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pLocal1->pGame, pArg2->p18);
            sub_00000001409A52B0(pLocal2, 14, 4);
            int nLocal12 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 582);
            void* pLocal13 = &pLocal1->tPlayerGUIDs;
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(pLocal13, nLocal12);
        }
        return;
    }
    switch (nLocal4)
    {
    case 445:
        sub_00000001409A5220(pLocal2, 14, 6);
        break;
    case 446:
        sub_00000001409A5220(pLocal2, 14, 7);
        break;
    case 449:
        sub_00000001409A5220(pLocal2, 14, 8);
        break;
    case 444:
        sub_00000001409A5220(pLocal2, 14, 9);
        break;
    case 452:
        sub_00000001409A5220(pLocal2, 14, 10);
        break;
    case 447:
        sub_00000001409A5220(pLocal2, 14, 11);
    }
}

// 0x0000000140EAC7F0
static bool ACT2Q6_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140EAC7F0_1* pLocal1 = (Object_140EAC7F0_1*)(&pArg2->tState);
    if (pArg2->fLastState != 5 && pArg2->fLastState != 4 && pArg2->fLastState != 3)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate(pArg2, 3, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_StatusCyclerEx, 1);
    }
    pLocal1->n00 = 0;
    return true;
}

// 0x0000000140EAC880
void ACT2Q6_UnitIterate_SetCustom1Flag(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 13);
    if (!pLocal1)
        return;
    void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal2, 14, 0) == 1 || sub_00000001409A5180(pLocal2, 14, 3) == 1 || sub_00000001409A5180(pLocal2, 14, 4) == 1 || sub_00000001409A5180(pLocal2, 14, 5) == 1)
        return;
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    if (!pLocal3)
        return;
    int nLocal4 = RoomGetLevelID(pLocal3);
    unsigned char nLocal5 = pArg1->gameVersion;
    if (((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal5, nLocal4) != true)
        return;
    sub_00000001409A5220(pLocal2, 14, 5);
}

// 0x0000000140EAC9A0
static int ACT2Q6_UnitIterate_SetCustom1FlagForPartyMembers(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2 && RoomGetLevelID(pLocal2) == 73 && !sub_00000001409A5180(pLocal1, 14, 0) && !sub_00000001409A5180(pLocal1, 14, 3) && !sub_00000001409A5180(pLocal1, 14, 4) && !sub_00000001409A5180(pLocal1, 14, 5))
    {
        sub_00000001409A5220(pLocal1, 14, 5);
        unsigned short nLocal3 = sub_0000000140C9E490(pArg2);
        if (nLocal3 != 0xFFFF)
            PARTY_IteratePartyMembers(pArg1, nLocal3, (void*)((void(*)(void*, void*, void*))ACT2Q6_UnitIterate_SetCustom1Flag), nullptr);
    }
    return 0;
}

// 0x0000000140EACAB0
void ACT2Q6_Callback08_MonsterKilled(void* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    QUESTS_DebugOutput(pLocal1->pGame, (void*)"killed duriel for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 687);
    if (pLocal1->bNotIntro)
    {
        QUESTS_StateDebug(pLocal1, 3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 690);
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)ACT2Q6_Timer_StatusCycler, 8);
        if ((*(void**)&pArg2->hPlayer))
        {
            void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)((*(void**)&pArg2->ptGame)), (*(void**)&pArg2->hPlayer));
            if (!sub_00000001409A5180((void**)pLocal2, 14, 0) && !sub_00000001409A5180((void**)pLocal2, 14, 3) && !sub_00000001409A5180((void**)pLocal2, 14, 4) && !sub_00000001409A5180((void**)pLocal2, 14, 5))
            {
                sub_00000001409A5220(pLocal2, 14, 5);
                unsigned short nLocal3 = sub_0000000140C9E490((*(void**)&pArg2->hPlayer));
                if (nLocal3 != 0xFFFF)
                {
                    PARTY_IteratePartyMembers((*(void**)&pArg2->ptGame), nLocal3, (void*)ACT2Q6_UnitIterate_SetCustom1Flag, 0);
                }
                sub_0000000140DA1400(pLocal1, pArg2, 61);
            }
        }
    }
    Object_140EACAB0_2* pLocal4 = (Object_140EACAB0_2*)(&pLocal1->tState);
    ((long long*)&pLocal1->apfnCallbacks)[2] = 0;
    ((long long*)&pLocal1->apfnCallbacks)[8] = 0;
    pLocal4->n01 = 1;
    pLocal4->p68 = UnitGetRoom((UNIT*)(*(void**)&pArg2->hTarget));
    QUESTS_TriggerFX((D2GameStrc*)pLocal1->pGame, 8);
    SUNIT_IterateUnitsOfType((D2GameStrc*)((Object_140C9B880*)pLocal1->pGame), 0, 0, (void*)ACT2Q6_UnitIterate_SetCustom1FlagForPartyMembers);
    if (pLocal4->n05)
    {
        void* pLocal5 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pLocal1->pGame), 2, pLocal4->n2C);
        if (pLocal5)
        {
            UNITS_ChangeAnimMode((UNIT*)((UNIT*)pLocal5), 1);
            int nLocal6 = UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 722);
            unsigned char nLocal7 = pLocal1->pGame->gameVersion;
            Object_140EACAB0_4* pLocal8 = (Object_140EACAB0_4*)sub_0000000140A82780(nLocal7, nLocal6);
            EVENT_SetEvent((D2GameStrc*)((Game*)pLocal1->pGame), (UNIT*)((Unit*)pLocal5), 1, pLocal1->pGame->nFrame + ((unsigned int)pLocal8->a98[1] >> 8), 0, 0, 0);
            pLocal4->n18 = 2;
        }
        else
        {
            pLocal4->n18 = 2;
        }
        return;
    }
    pLocal4->n18 = 2;
}

// 0x0000000140EACE00
void ACT2Q6_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 < 40)
        return;
    if (nLocal3 >= 75)
        return;
    if (nLocal2 == 40)
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
    if (!pLocal1->bNotIntro)
        return;
    Object_140EACE00_1* pLocal4 = (Object_140EACE00_1*)(&pLocal1->tState);
    if (!pLocal4->n01)
    {
        if (pLocal4->n34 == 0)
        {
            void* pLocal5 = &pArg2->ptGame->tActs;
            pLocal4->n34 = sub_000000014090C150(*(Object_14090C150**)sub_0000000140BA3D00(pLocal5, (void*)1));
        }
        if (pLocal4->n34 == 0)
            return;
        if (nLocal3 == pLocal4->n34)
        {
            if (pLocal1->fState != 2)
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 788);
                if (pLocal1->fLastState <= 1)
                {
                    pLocal1->nStatusFlags = 0;
                    QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_StatusCyclerEx, false);
                }
                ACT2Q6_UnitIterate_UpdateQuestStateFlags(pArg2->ptGame, (*(void**)&pArg2->hPlayer), nullptr);
            }
            return;
        }
        if (nLocal3 == 46)
        {
            if (!pLocal1->fState)
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 804);
                ACT2Q6_UnitIterate_UpdateQuestStateFlags(pArg2->ptGame, (*(void**)&pArg2->hPlayer), nullptr);
            }
            if (!pLocal1->fLastState)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_StatusCyclerEx, true);
            }
        }
    }
    if (nLocal3 == 73)
    {
        if (pLocal1->fState <= 1)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 818);
            if (pLocal1->fLastState <= 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q6_UnitIterate_StatusCyclerEx, false);
                ACT2Q6_UnitIterate_UpdateQuestStateFlags(pArg2->ptGame, (*(void**)&pArg2->hPlayer), nullptr);
            }
        }
        int nLocal6;
        if (!pLocal4->n3D && (nLocal6 = sub_0000000140BE2440(pArg2->ptGame, 73)) < 1 && pLocal1->fLastState >= 11)
            pLocal4->n3D = 1;
    }
    int nLocal7;
    if (nLocal2 == 73 && pLocal1->fLastState >= 4 && !pLocal4->n11 && (nLocal7 = sub_0000000140BE2440(pArg2->ptGame, 73)) == 0)
    {
        sub_0000000140EA0480(pArg2->ptGame);
        pLocal4->n11 = 1;
    }
}

// 0x0000000140EAD110
bool ACT2Q6_ActiveFilterCallback(Object_140EAD110* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 201)
    {
        if (sub_00000001409A5180(pArg4, 14, 0) == 1)
            return false;
        if (pArg1->n14 == 1 && !sub_00000001409A5180(pArg4, 14, 3) && !sub_00000001409A5180(pArg4, 14, 4))
            return true;
        else if (sub_00000001409A5180(pArg4, 14, 3) == 1)
            return true;
    }
    else if (nArg2 == 210)
    {
        if (sub_00000001409A5180(pArg4, 14, 4) == 1)
            return true;
    }
    else if (nArg2 == 251)
    {
        Object_140EAD110_1* pLocal1 = (Object_140EAD110_1*)(&pArg1->n20);
        if (pArg1->n11 == 1 && pLocal1->n01 == 1 && !pLocal1->n0F)
            return true;
    }
    else if (sub_00000001409A5180(pArg4, 14, 13))
    {
        if (nArg2 == 176 && !sub_00000001409A5180(pArg4, 14, 6))
            return true;
        if (nArg2 == 175 && !sub_00000001409A5180(pArg4, 14, 7))
            return true;
        if (nArg2 == 177 && !sub_00000001409A5180(pArg4, 14, 8))
            return true;
        if (nArg2 == 202 && !sub_00000001409A5180(pArg4, 14, 9))
            return true;
        if (nArg2 == 244 && !sub_00000001409A5180(pArg4, 14, 10))
            return true;
        if (nArg2 == 178 && !sub_00000001409A5180(pArg4, 14, 11))
            return true;
    }
    return false;
}

// 0x0000000140EAD370
bool ACT2Q6_SeqCallback(D2QuestDataStrc* pArg1)
{
    if (!pArg1->fState && pArg1->bNotIntro == 1)
    {
        QUESTS_StateDebug(pArg1, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp", 934);
    }
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)(*(void**)&pArg1->pGame), 10);
    if (pLocal1)
    {
        return ((bool (*)(void*))((*(void**)&pLocal1->pfnStatus)))(pLocal1);
    }
    return true;
}

// 0x0000000140EAD400
void ACT2Q6_Callback14_PlayerJoinedGame(void* pArg1, Object_140EAD400* pArg2)
{
    sub_00000001409A52B0(sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18), 10, 9);
}

// 0x0000000140EAD450
void ACT2Q6_Callback13_PlayerStartedGame(Object_140EAD450* pArg1, Object_140EAD450_1* pArg2)
{
    Object_140EAD450* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    sub_00000001409A52B0(pLocal2, 10, 9);
    if (sub_00000001409A5180(pLocal2, 10, 0))
    {
        pLocal1->n2C = 1;
        pLocal1->n2D = 1;
    }
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15))
    {
        pLocal1->n5D = 1;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 2) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 2;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 3) == 1)
    {
        pLocal1->n13 = 5;
        pLocal1->n14 = 5;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 14, 4) == 1)
    {
        pLocal1->n13 = 6;
        pLocal1->n14 = 5;
    }
}

// 0x0000000140EAD5A0
static bool ACT2Q6_Timer_UpdateObjects(D2GameStrc* ptGame, D2QuestDataStrc* pQuest)
{
    D2Act2Quest6StateStrc* pState = (D2Act2Quest6StateStrc*)(char*)&pQuest->tState;
    int nObjects = 0;
    if (pState->bPending == 1)
    {
        if (pState->bDoor)
        {
            UNIT* hDoor = SUNIT_GetServerUnit(ptGame, 2, pState->nDoorGUID);
            if (hDoor)
            {
                ++nObjects;
                if (UnitGetMode(hDoor) == 0)
                {
                    if (pState->bOpen)
                    {
                        UNITS_ChangeAnimMode(hDoor, 2);
                    }
                    else
                    {
                        UNITS_ChangeAnimMode(hDoor, 1);
#line 1206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
                        D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hDoor, __FILE__, __LINE__));
                        EVENT_SetEvent(pQuest->pGame, hDoor, 1, pQuest->pGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
                    }
                }
            }
        }
        if (pState->bPortal)
        {
            UNIT* hObject = SUNIT_GetServerUnit(ptGame, 2, pState->nPortalGUID);
            if (hObject)
            {
                int nX = UnitGetGameX(hObject) + -13u;
                int nY = UnitGetGameY(hObject) + 3;
                ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hObject), nX, nY);
                if (hRoom)
                {
                    UNIT* hPortal = sub_0000000140C98E50(2, 100, nX, nY, ptGame, (UNIT*)hRoom, 1, 1, 0, 0);
                    if (hPortal)
                    {
                        ++nObjects;
                        if (pState->bOpen)
                        {
                            UNITS_ChangeAnimMode(hPortal, 2);
                        }
                        else
                        {
                            UNITS_ChangeAnimMode(hPortal, 1);
#line 1243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
                            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hPortal, __FILE__, __LINE__));
                            EVENT_SetEvent(pQuest->pGame, hPortal, 1, pQuest->pGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
                            DUNGEON_ToggleHasPortalFlag(UnitGetRoom(hObject), 1);
                            DUNGEON_ToggleHasPortalFlag(hRoom, 1);
                        }
                    }
                }
            }
        }
        if (nObjects == 0)
            return false;
        pState->bOpened = 1;
        pState->bPending = 0;
    }
    pState->bTimer = 0;
    return true;
}

