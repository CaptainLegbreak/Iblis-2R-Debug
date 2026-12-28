// Source/D2Game/Unit/PlayerList.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 16 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Game/UnitPrivate.h"


struct D2CoordStrc;
struct D2PlayerDataStrc;
struct Fn_140C9BA40;
struct Object_140C9BA40;
struct Object_140D88A10;
struct Object_140D88AC0;
struct Object_140D88C10;
struct Object_140D88D10;
struct Object_140D88E60;
struct Object_140D88EC0;
struct Object_140D88F20;
struct Object_140D88F80;
struct Object_140D89040;
struct Object_140D89140;
struct Object_140D89220;
struct Object_140D89220_1;
struct Object_140D89290;
struct Object_140D89290_1;
struct Object_140D89300;
struct Object_140D89300_1;
struct Object_140D89300_in88E00;
struct Object_140D893E0;


struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2PlayerDataStrc
{
    char szName[16];                        // 0x00
    char _unk0x10[0x78];
    Object_140D893E0* p88;                  // 0x88
    int _unk0x90;
    int n94;                                // 0x94
    char _unk0x98[0x58];
    D2ClientStrc* pClient;                  // 0xF0
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char nPosHistoryIndex;         // 0x110
    unsigned long long dwLastMoveTick;      // 0x118
    D2CoordStrc atMoves[20];                // 0x120
    int dwAntiCheatDestX;                   // 0x1C0
    int dwAntiCheatDestY;                   // 0x1C4
    char _unk0x1C8[0x3C];
    int n204;                               // 0x204
};
struct Object_140D88A10
{
    char _unk0x00[0x18];
    Object_140D88A10* p18;                  // 0x18
};
struct Object_140D88AC0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_140D88C10
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140D88C10* p18;                  // 0x18
};
struct Object_140D88D10
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140D88E60
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_140D88EC0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140D88F20
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};
struct Object_140D88F80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140D89040
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_140D89140
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140D89140* p18;                  // 0x18
};
struct Object_140D89220
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_140D89220_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D89290
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D89290_1
{
    char _unk0x00[0x1E8];
    void* p1E8;                         // 0x1E8
};
struct Object_140D89300
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};
struct Object_140D89300_1
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
};
struct Object_140D89300_in88E00
{
    int n00;                                // 0x00
    int dwFlags;                            // 0x04
};
struct Object_140D893E0
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x12];
    Object_140D893E0* p18;                  // 0x18
};



void SUNIT_IterateLivingPlayers(Object_140C9BA40* ptGame, Fn_140C9BA40 pfnIterate, void* pArg3);   // 0x0000000140C9BA40
// iblis: differs the caller's types

static void* sub_0000000140D89300(void* pArg1, void* pArg2);
static void sub_0000000140D893E0(void* pArg1, UNIT* pArg2, UNIT* pArg3);


// 0x0000000140D88A10
void PLAYERLIST_FreePlayerLists(void* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    Object_140D88A10* pLocal2 = nullptr;
    Object_140D88A10* pLocal3 = nullptr;
    ((void(*)(void*, void (*)(), void*))SUNIT_IterateLivingPlayers)(pArg1, (void (*)())PLAYERLIST_FreePlayerListCallback, pArg2);
    pLocal2 = (*(Object_140D88A10**)&pLocal1->p88);
    while (pLocal2)
    {
        pLocal3 = pLocal2->p18;
        void* pLocal4 = sub_0000000141A00380();
        sub_0000000140D89840(pLocal4, pLocal2);
        pLocal2 = pLocal3;
    }
    (*(Object_140D88A10**)&pLocal1->p88) = nullptr;
}

// 0x0000000140D88AC0
void PLAYERLIST_AllocPlayerList(void* pArg1, void* pArg2, void* pArg3)
{
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    Object_140D88AC0* pLocal2 = 0;
    if (pArg2 == pArg3)
    {
        return;
    }
    if (StatsGetState((UNIT*)pArg3, 7) || StatsGetState((UNIT*)pArg2, 7))
    {
        return;
    }
    if (StatsGetState((UNIT*)pArg3, 186) || StatsGetState((UNIT*)pArg2, 186))
    {
        return;
    }
    pLocal2 = (Object_140D88AC0*)sub_0000000140D89300(pArg2, pArg3);
    if (pLocal2)
    {
        return;
    }
    pLocal2 = (Object_140D88AC0*)sub_0000000140D89890(sub_0000000141A00380());
    pLocal2->n00 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 121);
    pLocal2->p08 = 0;
    if (sub_0000000140C9E490(pArg3) == 0xFFFF)
    {
        pLocal2->n10 = 0;
    }
    else
    {
        pLocal2->n10 = 1;
    }
    pLocal2->p18 = (*(void**)&pLocal1->p88);
    (*(void**)&pLocal1->p88) = pLocal2;
}

// 0x0000000140D88C10
void PLAYERLIST_IterateCallback_FreePlayerList(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    Object_140D88C10* pLocal2 = nullptr;
    Object_140D88C10* pLocal3 = nullptr;
    int nLocal4 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 144);
    if (pArg2 == pArg3)
        return;
    pLocal2 = (*(Object_140D88C10**)&pLocal1->p88);
    while (pLocal2)
    {
        if (pLocal2->n00 == nLocal4)
        {
            if (pLocal3)
                pLocal3->p18 = pLocal2->p18;
            else
                (*(Object_140D88C10**)&pLocal1->p88) = pLocal2->p18;
            void* pLocal5 = sub_0000000141A00380();
            sub_0000000140D89840(pLocal5, pLocal2);
            break;
        }
        pLocal3 = pLocal2;
        pLocal2 = pLocal2->p18;
    }
}

// 0x0000000140D88D10
void PLAYERLIST_ToggleFlag(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    Object_140D88D10* pLocal1 = (Object_140D88D10*)sub_0000000140D89300(pArg2, pArg3);
    if (pArg2 == pArg3)
        return;
    if (pLocal1)
    {
        if (nArg5 != 0)
            pLocal1->n04 |= nArg4;
        else
            pLocal1->n04 &= ~nArg4;
        short nLocal2 = (short)pLocal1->n04;
        int nLocal3 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 193);
        int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 192);
        SCMD_BroadcastPlayerRelationship(pArg1, nLocal4, nLocal3, nLocal2);
    }
}

// 0x0000000140D88E00
int PLAYERLIST_CheckFlag(void* hPlayer, void* hOther, int nFlag)
{
    Object_140D89300_in88E00* ptEntry = (Object_140D89300_in88E00*)sub_0000000140D89300(hPlayer, hOther);
    if (hPlayer == hOther)
        return 0;
    if (ptEntry)
        return ptEntry->dwFlags & nFlag;
    return 0;
}

// 0x0000000140D88E60
unsigned short PLAYERLIST_GetFlags(void* pArg1, void* pArg2)
{
    Object_140D88E60* pLocal1 = (Object_140D88E60*)sub_0000000140D89300(pArg1, pArg2);
    if (pArg1 == pArg2)
    {
        return 0;
    }
    if (pLocal1)
    {
        return (unsigned short)pLocal1->n04;
    }
    return 0;
}

// 0x0000000140D88EC0
void PLAYERLIST_SetPartyState(void* pArg1, void* pArg2, int nArg3)
{
    Object_140D88EC0* pLocal1 = (Object_140D88EC0*)sub_0000000140D89300(pArg1, pArg2);
    if (pArg1 == pArg2)
    {
        return;
    }
    if (pLocal1)
    {
        pLocal1->n10 = nArg3;
    }
}

// 0x0000000140D88F20
unsigned short PLAYERLIST_GetPartyState(void* pArg1, void* pArg2)
{
    Object_140D88F20* pLocal1 = (Object_140D88F20*)sub_0000000140D89300(pArg1, pArg2);
    if (pArg1 == pArg2)
    {
        return 1;
    }
    if (pLocal1)
    {
        return (unsigned short)pLocal1->n10;
    }
    return 0;
}

// 0x0000000140D88F80
void PLAYERLIST_SendPartyState(UNIT* pArg1, UNIT* pArg2)
{
    Object_140D88F80* pLocal1 = (Object_140D88F80*)sub_0000000140D89300(pArg1, pArg2);
    if (UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 271) == UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 271))
        return;
    if (pLocal1)
        D2GAME_PACKETS_SendPacket0x8B(UnitGetClient(pArg1), UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 278), pLocal1->n10);
}

// 0x0000000140D89040
void PLAYERLIST_BroadcastFlags(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D89040* pLocal1 = (Object_140D89040*)sub_0000000140D89300(pArg2, pArg3);
    if (pLocal1)
    {
        unsigned short nLocal2 = pLocal1->n04;
        int nLocal3 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 296);
        int nLocal4 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 295);
        SCMD_BroadcastPlayerRelationship(pArg1, nLocal4, nLocal3, nLocal2);
    }
}

// 0x0000000140D890E0
void PLAYERLIST_InitializePlayerRelations(void* ptGame, UNIT* hPlayer)
{
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp"
    D2_ASSERT(hPlayer);
    ((void(*)(void*, void (*)(), void*))SUNIT_IterateLivingPlayers)(ptGame, (void (*)())((void(*)())sub_0000000140D893E0), hPlayer);
}

// 0x0000000140D89140
void PLAYERLIST_ResetPendingPartyInvitations(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = nullptr;
    Object_140D89140* pLocal2 = nullptr;
    pLocal1 = UnitGetPlayerInfo(pArg2);
    pLocal2 = (*(Object_140D89140**)&pLocal1->p88);
    while (pLocal2)
    {
        if (pLocal2->n10 == 2)
        {
            UNIT* pLocal3 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal2->n00);
            if (pLocal3)
            {
                if (PARTY_GetPartyIdForUnitOwner(pArg1, pLocal3) != 0xFFFF)
                    pLocal2->n10 = 1;
                else
                    pLocal2->n10 = 0;
                PLAYERLIST_SendPartyState(pArg2, pLocal3);
            }
        }
        pLocal2 = pLocal2->p18;
    }
}

// 0x0000000140D89220
void* PLAYERLIST_GetHostileDelay(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        Object_140D89220* pLocal1 = (Object_140D89220*)UnitGetPlayerInfo((UNIT*)pArg1);
        if (pLocal1)
        {
            return pLocal1->p1E8;
        }
    }
    Object_140D89220_1* pLocal2 = (Object_140D89220_1*)sub_0000000140D89300(pArg1, pArg2);
    if (!pLocal2)
    {
        return 0;
    }
    return pLocal2->p08;
}

// 0x0000000140D89290
void PLAYERLIST_SetHostileDelay(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D89290* pLocal1 = (Object_140D89290*)sub_0000000140D89300(pArg1, pArg2);
    if (pLocal1)
    {
        pLocal1->p08 = pArg3;
    }
    Object_140D89290_1* pLocal2 = (Object_140D89290_1*)UnitGetPlayerInfo((UNIT*)pArg1);
    if (pLocal2)
    {
        pLocal2->p1E8 = sub_0000000143701610();
    }
}

// 0x0000000140D89300
static void* sub_0000000140D89300(void* pArg1, void* pArg2)
{
    Object_140D89300* pLocal1 = (Object_140D89300*)UnitGetPlayerInfo((UNIT*)pArg1);
    Object_140D89300_1* pLocal2 = 0;
    int nLocal3 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 44);
    if (pArg1 == pArg2)
    {
        return 0;
    }
    pLocal2 = (Object_140D89300_1*)pLocal1->p88;
    while (pLocal2)
    {
        if (pLocal2->n00 == nLocal3)
        {
            return pLocal2;
        }
        pLocal2 = (Object_140D89300_1*)pLocal2->p18;
    }
    return 0;
}

// 0x0000000140D893E0
static void sub_0000000140D893E0(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    D2PlayerDataStrc* pLocal1 = nullptr;
    Object_140D893E0* pLocal2 = nullptr;
    UNIT* pLocal3 = pArg3;
    int nLocal4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\PlayerList.cpp", 311);
    PLAYERLIST_AllocPlayerList(pArg1, pArg2, pLocal3);
    PLAYERLIST_AllocPlayerList(pArg1, pLocal3, pArg2);
    SCMD_SendPlayerRelationshipCallback(pLocal3, pArg2);
    PLAYERLIST_SetPartyState(pArg2, pLocal3, 0);
    if (sub_0000000140C9E490(pArg2) == 0xFFFF)
        PLAYERLIST_SetPartyState(pLocal3, pArg2, 0);
    else
        PLAYERLIST_SetPartyState(pLocal3, pArg2, 1);
    PLAYERLIST_SendPartyState(pLocal3, pArg2);
    PLAYERLIST_SendPartyState(pArg2, pLocal3);
    pLocal1 = UnitGetPlayerInfo(pArg2);
    pLocal2 = pLocal1->p88;
    while (pLocal2)
    {
        D2GAME_PACKETS_SendPacket0x8C(pLocal3, nLocal4, pLocal2->n00, pLocal2->n04);
        pLocal2 = pLocal2->p18;
    }
}

