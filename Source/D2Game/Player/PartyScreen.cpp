// Source/D2Game/Player/PartyScreen.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Game;
struct Object_140F247D0;
struct Object_140F24C90;
struct Object_140F24DF0;
struct Object_140F25590;
struct Room;
struct Unit;

enum
{
    GAME_HARDCORE_MASK = 2048,
};

struct Game
{
    char _unk0x00[0x106];
    unsigned char nDataFlag;                // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x54F4];
    int dwGameFlags;                        // 0x5668
};
#pragma pack(push, 1)
struct Object_140F247D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    unsigned char n07;                  // 0x07
    char _unk0x08[0x20];
};
#pragma pack(pop)
struct Object_140F24C90
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    unsigned short n10;                     // 0x10
};
struct Object_140F24DF0
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    unsigned short n10;                     // 0x10
    short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_140F25590
{
    char _unk0x00[0xEA60];
    unsigned char nEA60;                    // 0xEA60
};

extern char g_0000000145D7ED70[];   // 0x0000000145D7ED70


void SUNIT_IterateLivingPlayers(void*, void (*)(void*, void*, void*), void*);   // 0x0000000140C9BA40
// iblis: differs the caller's types

static void PARTYSCREEN_SendEventUpdateToClient(void* pArg1, int nArg2, int nArg3);
static bool PARTYSCREEN_SetPlayerListFlag(void* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned short nArg4, int nArg5);
bool GAME_HardcoreCheck(Game* ptGame, UNIT* pArg2, Unit* pArg3, int nArg4);
int sub_0000000140F24B00(Game* game, UNIT* unit, UNIT* target, int value);
int sub_0000000140F24B50(Game* game, UNIT* unit, UNIT* target, int value);
static void PARTYSCREEN_UpdatePartyStateWithPlayer(UNIT* pArg1, UNIT* pArg2);
static void PARTYSCREEN_PlayerIterate_PartyJoined(void* pArg1, UNIT* pArg2, Object_140F24C90* pArg3);
bool PARTYSCREEN_AcceptInvitation(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);
bool PARTYSCREEN_InvitationCancelled(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);
bool PARTYSCREEN_ReceivedInvitation(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);
static void PARTYSCREEN_PartyIterate_PlayerLeftParty(void* pArg1, void* pArg2, void* pArg3);
void PARTYSCREEN_PlayerIterate_RefreshPartyRelations(void* pArg1, void* pArg2, void* pArg3);
static bool PARTYSCREEN_PlayerLeftParty(void* pArg1, void* pArg2, void* pArg3, int nArg4);
static void PARTYSCREEN_PartyIterate_OpenHostility(void* pArg1, UNIT* pArg2, UNIT* pArg3);
static void PARTYSCREEN_OpenHostilityWithPlayerOrParty(void* pArg1, UNIT* pArg2, UNIT* pArg3);
bool PARTYSCREEN_ToggleHostile(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140F24740
void sub_0000000140F24740(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5)
{
#line 598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp"
    D2_ASSERT_TEXT(((long long*)g_0000000145D7ED70)[nArg4], "sgcptPartyCommands[command].pfnProcess");
    ((void (*)(void*, void*, void*, int))((void*)((long long*)g_0000000145D7ED70)[nArg4]))(pArg1, pArg2, pArg3, nArg5);
}

// 0x0000000140F247D0
static void PARTYSCREEN_SendEventUpdateToClient(void* pArg1, int nArg2, int nArg3)
{
    Object_140F247D0 tLocal1;
    memset(&tLocal1, 0, 34);
    tLocal1.n00 = 90;
    tLocal1.n01 = 7;
    tLocal1.n02 = 3;
    tLocal1.n03 = nArg2;
    tLocal1.n07 = *(unsigned char*)&nArg3;
    switch ((int)tLocal1.n07)
    {
    case 1:
        tLocal1.n02 = 4;
        break;
    case 2:
        tLocal1.n02 = 4;
        break;
    case 3:
        tLocal1.n02 = 8;
        break;
    case 4:
        tLocal1.n02 = 0;
        break;
    case 5:
        tLocal1.n02 = 2;
        break;
    case 6:
        tLocal1.n02 = 9;
        break;
    case 7:
        tLocal1.n02 = 2;
        break;
    case 8:
        tLocal1.n02 = 2;
        break;
    case 9:
        tLocal1.n02 = 9;
        break;
    case 10:
        tLocal1.n02 = 9;
        break;
    case 11:
        tLocal1.n02 = 9;
    }
    sub_0000000140C78770(pArg1, &tLocal1);
}

// 0x0000000140F24900
static bool PARTYSCREEN_SetPlayerListFlag(void* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned short nArg4, int nArg5)
{
    PLAYERLIST_AllocPlayerList(pArg1, pArg2, pArg3);
    PLAYERLIST_AllocPlayerList(pArg1, pArg3, pArg2);
    if (PLAYERLIST_CheckFlag(pArg2, pArg3, nArg4) != nArg5)
        PLAYERLIST_ToggleFlag(pArg1, pArg2, pArg3, nArg4, nArg5);
    SCMD_Send0x75_PartyRosterUpdate(pArg2, pArg3);
    SCMD_Send0x75_PartyRosterUpdate(pArg3, pArg2);
    return true;
}

// 0x0000000140F249B0
bool GAME_HardcoreCheck(Game* ptGame, UNIT* pArg2, Unit* pArg3, int nArg4)
{
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    if (!ClientTestFlag(pLocal1, 4))
        return false;
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp"
    D2_ASSERT(ptGame->dwGameFlags & GAME_HARDCORE_MASK);
    ((int(*)(Game*, Unit*, Unit*, short, int))PARTYSCREEN_SetPlayerListFlag)(ptGame, (Unit*)pArg2, pArg3, 1, nArg4);
    int nLocal2;
    switch (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 90))
    {
    case 0:
    case 1:
    case 6:
        if (nArg4 != 0)
            nLocal2 = 2;
        else
            nLocal2 = 11;
        break;
    default:
        if (nArg4 != 0)
        {
            nLocal2 = 1;
            break;
        }
        nLocal2 = 10;
    }
    int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 109);
    D2ClientStrc* pLocal4 = UnitGetClient((UNIT*)pArg3);
    PARTYSCREEN_SendEventUpdateToClient(pLocal4, nLocal3, nLocal2);
    return true;
}

// 0x0000000140F24B00
int sub_0000000140F24B00(Game* game, UNIT* unit, UNIT* target, int value)
{
    return ((int(*)(Game*, UNIT*, UNIT*, short, int))PARTYSCREEN_SetPlayerListFlag)(game, unit, target, 2, value);
}

// 0x0000000140F24B50
int sub_0000000140F24B50(Game* game, UNIT* unit, UNIT* target, int value)
{
    return ((int(*)(Game*, UNIT*, UNIT*, short, int))PARTYSCREEN_SetPlayerListFlag)(game, unit, target, 4, value);
}

// 0x0000000140F24BA0
static void PARTYSCREEN_UpdatePartyStateWithPlayer(UNIT* pArg1, UNIT* pArg2)
{
    if (UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 142) == UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 142))
        return;
    if (sub_0000000140C9E490(pArg1) == 0xFFFF)
    {
        if (PLAYERLIST_GetPartyState(pArg2, pArg1) == 4)
            PLAYERLIST_SetPartyState(pArg1, pArg2, 2);
        else
        {
            PLAYERLIST_SetPartyState(pArg2, pArg1, 0);
            PLAYERLIST_SetPartyState(pArg1, pArg2, 1);
        }
        return;
    }
    PLAYERLIST_SetPartyState(pArg2, pArg1, 1);
    PLAYERLIST_SetPartyState(pArg1, pArg2, 1);
}

// 0x0000000140F24C90
static void PARTYSCREEN_PlayerIterate_PartyJoined(void* pArg1, UNIT* pArg2, Object_140F24C90* pArg3)
{
    Object_140F24C90* pLocal1 = pArg3;
    unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
    PLAYERLIST_AllocPlayerList(pArg1, pArg2, pLocal1->p00);
    PLAYERLIST_AllocPlayerList(pArg1, pLocal1->p00, pArg2);
    PLAYERLIST_AllocPlayerList(pArg1, pArg2, pLocal1->p08);
    PLAYERLIST_AllocPlayerList(pArg1, pLocal1->p08, pArg2);
    PARTYSCREEN_UpdatePartyStateWithPlayer(pArg2, pLocal1->p00);
    PARTYSCREEN_UpdatePartyStateWithPlayer(pArg2, pLocal1->p08);
    if (nLocal2 == pLocal1->n10 && nLocal2 != 0xFFFF && pArg2 != pLocal1->p08)
    {
        int nLocal3 = UnitGetIdEx(pLocal1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 194);
        D2ClientStrc* pLocal4 = UnitGetClient(pArg2);
        PARTYSCREEN_SendEventUpdateToClient(pLocal4, nLocal3, 7);
    }
    PLAYERLIST_SendPartyState(pArg2, pLocal1->p00);
    PLAYERLIST_SendPartyState(pArg2, pLocal1->p08);
    SCMD_BroadcastPlayerParty(pArg1, pArg2);
}

// 0x0000000140F24DF0
bool PARTYSCREEN_AcceptInvitation(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (nArg4 != 0)
        return false;
    unsigned short nLocal1 = sub_0000000140C9E490(pArg3);
    PLAYERLIST_AllocPlayerList(pArg1, pArg2, pArg3);
    PLAYERLIST_AllocPlayerList(pArg1, pArg3, pArg2);
    if (PLAYERLIST_GetPartyState(pArg2, pArg3) != 2)
    {
        PLAYERLIST_SendPartyState(pArg3, pArg2);
        PLAYERLIST_SendPartyState(pArg2, pArg3);
        return false;
    }
    if (nLocal1 == 0xFFFF)
    {
        nLocal1 = PARTY_CreateParty(pArg1);
        PARTY_AddPlayerToParty(pArg1, nLocal1, pArg3);
        PARTY_AddPlayerToParty(pArg1, nLocal1, pArg2);
        PLAYERLIST_ResetPendingPartyInvitations(pArg1, pArg3);
        PLAYERLIST_ResetPendingPartyInvitations(pArg1, pArg2);
    }
    else
    {
        PARTY_AddPlayerToParty(pArg1, nLocal1, pArg2);
        PLAYERLIST_ResetPendingPartyInvitations(pArg1, pArg2);
    }
    int nLocal2 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 248);
    D2ClientStrc* pLocal3 = UnitGetClient(pArg2);
    PARTYSCREEN_SendEventUpdateToClient(pLocal3, nLocal2, 8);
    Object_140F24DF0 tLocal4;
    memset(&tLocal4, 0, 24);
    tLocal4.p00 = pArg3;
    tLocal4.p08 = pArg2;
    tLocal4.n10 = nLocal1;
    SUNIT_IterateLivingPlayers(pArg1, (void (*)(void*, void*, void*))(void (*)())((void(*)())PARTYSCREEN_PlayerIterate_PartyJoined), &tLocal4);
    return true;
}

// 0x0000000140F24FA0
bool PARTYSCREEN_InvitationCancelled(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (nArg4 != 0)
        return false;
    PLAYERLIST_AllocPlayerList(pArg1, pArg2, pArg3);
    PLAYERLIST_AllocPlayerList(pArg1, pArg3, pArg2);
    if (PLAYERLIST_GetPartyState(pArg2, pArg3) != 4)
    {
        PLAYERLIST_SendPartyState(pArg2, pArg3);
        PLAYERLIST_SendPartyState(pArg3, pArg2);
        return false;
    }
    if (sub_0000000140C9E490(pArg3) == 0xFFFF)
        PLAYERLIST_SetPartyState(pArg2, pArg3, 0);
    else
        PLAYERLIST_SetPartyState(pArg2, pArg3, 1);
    if (sub_0000000140C9E490(pArg2) == 0xFFFF)
        PLAYERLIST_SetPartyState(pArg3, pArg2, 0);
    else
        PLAYERLIST_SetPartyState(pArg3, pArg2, 1);
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 292);
    D2ClientStrc* pLocal2 = UnitGetClient(pArg3);
    PARTYSCREEN_SendEventUpdateToClient(pLocal2, nLocal1, 6);
    PLAYERLIST_SendPartyState(pArg2, pArg3);
    PLAYERLIST_SendPartyState(pArg3, pArg2);
    return true;
}

// 0x0000000140F25110
bool PARTYSCREEN_ReceivedInvitation(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (nArg4 != 0)
        return false;
    PLAYERLIST_AllocPlayerList(pArg1, pArg2, pArg3);
    PLAYERLIST_AllocPlayerList(pArg1, pArg3, pArg2);
    if (PLAYERLIST_GetPartyState(pArg2, pArg3))
    {
        PLAYERLIST_SendPartyState(pArg2, pArg3);
        PLAYERLIST_SendPartyState(pArg3, pArg2);
        return false;
    }
    PLAYERLIST_SetPartyState(pArg2, pArg3, 4);
    PLAYERLIST_SetPartyState(pArg3, pArg2, 2);
    int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 326);
    D2ClientStrc* pLocal2 = UnitGetClient(pArg3);
    PARTYSCREEN_SendEventUpdateToClient(pLocal2, nLocal1, 5);
    PLAYERLIST_SendPartyState(pArg2, pArg3);
    PLAYERLIST_SendPartyState(pArg3, pArg2);
    return true;
}

// 0x0000000140F25230
static void PARTYSCREEN_PartyIterate_PlayerLeftParty(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    if (pArg2 != pLocal1)
    {
        int nLocal2 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 343);
        void* pLocal3 = UnitGetClient((UNIT*)pArg2);
        PARTYSCREEN_SendEventUpdateToClient(pLocal3, nLocal2, 9);
    }
}

// 0x0000000140F252B0
void PARTYSCREEN_PlayerIterate_RefreshPartyRelations(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    if (pArg2 == pLocal1)
    {
        PLAYERLIST_SetPartyState(pArg2, pArg2, 1);
        SCMD_Send0x75_PartyRosterUpdate(pArg2, pArg2);
        return;
    }
    PLAYERLIST_SetPartyState(pArg2, pLocal1, 0);
    if (sub_0000000140C9E490(pArg2) == 0xFFFF)
        PLAYERLIST_SetPartyState(pLocal1, pArg2, 0);
    else
        PLAYERLIST_SetPartyState(pLocal1, pArg2, 1);
    SCMD_Send0x75_PartyRosterUpdate(pArg2, pLocal1);
    SCMD_Send0x75_PartyRosterUpdate(pLocal1, pArg2);
}

// 0x0000000140F25380
static bool PARTYSCREEN_PlayerLeftParty(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (nArg4)
    {
        return false;
    }
    unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
    PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)PARTYSCREEN_PartyIterate_PlayerLeftParty, pArg2);
    PARTY_LeaveParty((D2GameStrc*)pArg1, (UNIT*)pArg2);
    return true;
}

// 0x0000000140F253F0
static void PARTYSCREEN_PartyIterate_OpenHostility(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = pArg3;
    if (pLocal1 != pArg2 && STATLIST_GetUnitBaseStat(pArg2, 12, 0) >= 9)
    {
        sub_0000000140F2FC80(pArg1, pLocal1, pArg2);
        sub_0000000140F2FC80(pArg1, pArg2, pLocal1);
        int nLocal2 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 413);
        D2ClientStrc* pLocal3 = UnitGetClient(pArg2);
        PARTYSCREEN_SendEventUpdateToClient(pLocal3, nLocal2, 3);
    }
}

// 0x0000000140F254B0
static void PARTYSCREEN_OpenHostilityWithPlayerOrParty(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    unsigned short nLocal1 = sub_0000000140C9E490(pArg3);
    if (nLocal1 == 0xFFFF)
    {
        sub_0000000140F2FC80(pArg1, pArg2, pArg3);
        sub_0000000140F2FC80(pArg1, pArg3, pArg2);
        int nLocal2 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 434);
        D2ClientStrc* pLocal3 = UnitGetClient(pArg3);
        PARTYSCREEN_SendEventUpdateToClient(pLocal3, nLocal2, 3);
        return;
    }
    if (STATLIST_GetUnitBaseStat(pArg2, 12, 0) >= 9)
        PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)((void(*)(void*, void*, void*))PARTYSCREEN_PartyIterate_OpenHostility), pArg2);
}

// 0x0000000140F25590
bool PARTYSCREEN_ToggleHostile(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1 || !DungeonTestRoomTown((Room*)pLocal1) || STATLIST_GetUnitBaseStat(pArg2, 12, 0) < 9 || STATLIST_GetUnitBaseStat(pArg3, 12, 0) < 9)
        return false;
    PLAYERLIST_AllocPlayerList(pArg1, pArg2, pArg3);
    PLAYERLIST_AllocPlayerList(pArg1, pArg3, pArg2);
    if (PLAYERLIST_CheckFlag(pArg2, pArg3, 8) == nArg4)
    {
        PLAYERLIST_BroadcastFlags(pArg1, pArg2, pArg3);
        PLAYERLIST_BroadcastFlags(pArg1, pArg3, pArg2);
        return false;
    }
    int nLocal2;
    if (!PLAYERLIST_CheckFlag(pArg2, pArg3, 8) && (nLocal2 = StatsGetCurrentStat(pArg3, 12, 0)) < 9)
        return false;
    if (nArg4 != 0)
    {
        if ((long long)PLAYERLIST_GetHostileDelay(pArg2, pArg3) > (long long)((unsigned long long(*)())sub_0000000143701610)())
        {
            SUNIT_AttachSound(pArg2, 20, pArg2);
            sub_0000000140DB52E0(pArg2, 16, nullptr);
            PLAYERLIST_BroadcastFlags(pArg1, pArg2, pArg3);
            PLAYERLIST_BroadcastFlags(pArg1, pArg3, pArg2);
        }
        else
        {
            PLAYERLIST_SetHostileDelay(pArg2, pArg3, &((Object_140F25590*)((unsigned long long(*)())sub_0000000143701610)())->nEA60);
            PARTYSCREEN_OpenHostilityWithPlayerOrParty(pArg1, pArg2, pArg3);
            PLAYER_RemoveTownPortal((Object_140C9ED20*)pArg1, pArg2);
        }
    }
    else
    {
        sub_0000000140F2FBF0(pArg1, pArg2, pArg3);
        int nLocal3 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PartyScreen.cpp", 528);
        D2ClientStrc* pLocal4 = UnitGetClient(pArg3);
        PARTYSCREEN_SendEventUpdateToClient(pLocal4, nLocal3, 4);
    }
    if (nArg4 != 0)
    {
        unsigned short nLocal5 = sub_0000000140C9E490(pArg2);
        if (nLocal5 != 0xFFFF && nLocal5 == sub_0000000140C9E490(pArg3))
            PARTYSCREEN_PlayerLeftParty(pArg1, pArg2, nullptr, 0);
    }
    return true;
}

