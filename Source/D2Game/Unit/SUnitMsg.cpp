// Source/D2Game/Unit/SUnitMsg.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 23 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <cmath>
#include <new>
#include <intrin.h>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/UnitPrivate.h"

#define UnitGetInventoryEx UNITS_GetInventory
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define MAX_STATE_BLOCKS 16
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX_STATES 511
#define MAX_STATS 511
#define STATE_ONVAL_BUF_SIZE 244
#define StatsGetState StatsGetState

struct D2BitBufferStrc;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemStatCostTxt;
struct D2MonStatsTxt;
struct D2ObjectDataStrc;
struct D2ObjectsTxt;
struct D2PlayerDataStrc;
struct D2StatEx;
struct D2StatePacketStrc;
struct D2StateStatStrc;
struct D2StateStatsStrc;
struct D2StatesPacketStrc;
struct D2StatesTxt;
struct D2UnitStrc;
struct Object_140B19410;
struct Object_140B194B0;
struct Object_140C78580;
struct Object_140D893E0;
struct Object_140DEDC30;
struct Object_140DEDE30;
struct Object_140DEE000;
struct Object_140DEE0B0;
struct Object_140DEE160;
struct Object_140DEE230;
struct Object_140DEE2F0;
struct Object_140DEE380;
struct Object_140DEE410_1;
struct Object_140DEE4A0_1;
struct Object_140DEEBB0;
struct Object_140DEECE0;
struct Object_140DEEDD0;
struct Object_140DEEE70;
struct Object_140DEEF40;
struct Object_140DF05E0;
struct Object_140DF05E0_1;
struct Object_140DF1520;
struct Object_140DF1520_1;


struct D2BitBufferStrc
{
    void* ap00[6];                          // 0x00
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ItemStatCostTxt
{
    int _unk0x00;
    unsigned char anFlags[4];               // 0x04
    unsigned char bSendBits;                // 0x08
    unsigned char bSendParamBits;           // 0x09
};
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0x10];
    short wMonStatsEx;                      // 0x50
    char _unk0x52[0x38];
    unsigned char anAIDelay[3];             // 0x8A
    char _unk0x8D[0x133];
    unsigned char anSkillFlags[4];          // 0x1C0
    short anSkills[8];                      // 0x1C4
};
struct D2ObjectDataStrc
{
    D2ObjectsTxt* ptObjectsTxt;             // 0x00
    unsigned char nInteractType;            // 0x08
};
struct D2ObjectsTxt
{
    char _unk0x00[0x127];
    unsigned char nOperateFlags;            // 0x127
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
struct D2StatEx
{
    int nLayerStat;                         // 0x00
    int nValue;                             // 0x04
};
#pragma pack(push, 1)
struct D2StatePacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nUnitType;                // 0x01
    unsigned char nLength;                  // 0x02
    unsigned short nState;                  // 0x03
    int nUnitGUID;                          // 0x05
    unsigned char abData[244];              // 0x09
};
#pragma pack(pop)
struct D2StateStatStrc
{
    int nStat;                              // 0x00
    int nValue;                             // 0x04
    unsigned short wParam;                  // 0x08
    D2ItemStatCostTxt* ptStat;              // 0x10
};
struct D2StateStatsStrc
{
    D2StateStatStrc* pData;                 // 0x00
    size_t nSize;                           // 0x08
    size_t nCapacity;                       // 0x10
    alignas(8) char acStorage[0x188];       // 0x18

    D2StateStatsStrc();   // 0x0000000140DF16E0
    ~D2StateStatsStrc();   // 0x0000000140DF1780
    void clear();   // 0x0000000140DF2290
    D2StateStatStrc& push_back();   // 0x0000000140DF1520
    bool empty();   // 0x0000000140DF2340
    D2StateStatStrc* begin();   // 0x0000000140DF2270
    D2StateStatStrc* end();   // 0x0000000140DF2380
};
#pragma pack(push, 1)
struct D2StatesPacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nUnitType;                // 0x01
    int nUnitGUID;                          // 0x02
    unsigned char nLength;                  // 0x06
    unsigned char abData[244];              // 0x07
};
#pragma pack(pop)
struct D2StatesTxt
{
    char _unk0x00[0x10];
    unsigned char anFlags[4];               // 0x10
};
struct D2UnitStrc
{
    int dwType;                             // 0x00
    int nClassId;                           // 0x04
    int dwId;                               // 0x08
    int nMode;                              // 0x0C
    D2ObjectDataStrc* pData;                // 0x10
    char _unk0x18[0x20];
    D2DynamicPathStrc* p38;                 // 0x38
    char _unk0x40[0x74];
    unsigned char bB4;                      // 0xB4
    char _unk0xB5[0xB];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x5C];
    unsigned int dwFlags;                   // 0x124
    unsigned int dwFlagsEx;                 // 0x128
    char _unk0x12C[0x2C];
    D2UnitStrc* ptNext;                     // 0x158
};
#pragma pack(push, 1)
struct Object_140DEDC30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short n06;                              // 0x06
};
#pragma pack(pop)
struct Object_140DEDE30
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char a0A[61];
    unsigned char n47;                  // 0x47
    char _unk0x48[0x108];
};
struct Object_140DEE000
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    short n10;                              // 0x10
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};
struct Object_140DEE0B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    short n10;                              // 0x10
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned short n14;                     // 0x14
    unsigned short n16;                     // 0x16
    unsigned char n18;                      // 0x18
};
struct Object_140DEE160
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    int n18;                                // 0x18
};
struct Object_140DEE230
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_140DEE2F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    int n10;                            // 0x10
    unsigned short n14;                 // 0x14
    unsigned char n16;                  // 0x16
};
struct Object_140DEE380
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
};
struct Object_140DEE410_1
{
    void* p00;                          // 0x00
};
struct Object_140DEE4A0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140DEEBB0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1];
    unsigned short n12;                     // 0x12
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140DEECE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    short n18;                              // 0x18
    char _unk0x1A[0x2];
    int n1C;                                // 0x1C
};
struct Object_140DEEDD0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
};
struct Object_140DEEE70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140DEEF40
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned short n10;                 // 0x10
};
struct Object_140DF05E0
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    Object_140DF05E0_1* p170;           // 0x170
};
struct Object_140DF05E0_1
{
    void* p00;                          // 0x00
};
struct Object_140DF1520
{
    Object_140DF1520_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140DF1520_1
{
    char _unk0x00[0x18];
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
extern unsigned int g_00000001460164C0[];   // 0x00000001460164C0
// iblis: differs this file reads it as another type



static void SUNITMSG_AppendUnitMessage(void* pArg1, void* pArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DED050
void SUNITMSG_SendUnitToClient(D2GameStrc* ptGame, UNIT* hUnit, D2ClientStrc* hClient)
{
    D2UnitStrc* ptUnit = (D2UnitStrc*)hUnit;
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(ptUnit);
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    unsigned short nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    D2CoordStrc tCoords;
    UNITS_GetCoords(hUnit, &tCoords);
    UNIT* hCtrlUnit = ClientGetControlUnit(hClient, 0);
    switch (ptUnit->dwType)
    {
    case 0:
        sub_0000000140C78A40(hClient, ptUnit->dwId, ptUnit->nClassId, ((D2PlayerDataStrc*)ptUnit->pData)->szName, tCoords.nX, tCoords.nY);
        break;
    case 4:
        if (sub_00000001409F4AB0(hUnit))
        {
            int bAdd = 1;
            if (UnitGetMode(hUnit) == 3 && sub_00000001409F57D0(hUnit))
            {
                D2GAME_SendP0x9C_ItemAction_DropToGround(hClient, hCtrlUnit, hUnit, 0);
                bAdd = 0;
            }
            if (bAdd)
                D2GAME_SendP0x9C_ItemAction_AddToGround(hClient, hUnit, 0);
        }
        break;
    case 2:
        D2GAME_PACKETS_SendPacket0x51(hClient, 81, 2, ptUnit->dwId, ptUnit->nClassId, tCoords.nX, tCoords.nY, ptUnit->nMode, ptUnit->pData->nInteractType);
        if (ptUnit->pData->ptObjectsTxt->nOperateFlags & 4)
        {
            D2CoordStrc tPortal = {};
            D2CoordStrc tOwner = {};
            unsigned char nLevelId = 0;
            if (nClassId == 59)
            {
                UNIT* hOwner = SUNIT_GetPortalOwner((Object_140C9ED20*)ptGame, hUnit);
                if (hOwner)
                {
                    ROOM* hRoom = UnitGetRoom(hOwner);
                    int nOwnerLevel = RoomGetLevelID(hRoom);
                    nLevelId = nOwnerLevel;
                    UNITS_GetCoords(hOwner, &tOwner);
                    UNITS_GetCoords(hUnit, &tPortal);
                }
            }
            SCMD_SendPortalState(hClient, hUnit, nLevelId, tOwner.nX, tOwner.nY);
            if (nClassId == 59)
            {
                UNIT* hOwner = SUNIT_GetPortalOwner((Object_140C9ED20*)ptGame, hUnit);
                int nOwnerGUID = -1;
                if (hOwner)
                {
#line 226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                    nOwnerGUID = UnitGetIdEx(hOwner, __FILE__, __LINE__);
                }
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                D2GAME_PACKETS_SendPacket0x82(ptGame, hClient, UnitGetIdEx(hUnit, __FILE__, __LINE__), nOwnerGUID, nLevelId, tOwner.nX, tOwner.nY);
            }
        }
        break;
    case 1:
    {
        int nMode = ptUnit->nMode;
        if ((UnitIsDead(hUnit) && sub_00000001409D2F20(hUnit)) || (sub_0000000140C9D7B0(hUnit) && sub_00000001409D2F70(hUnit)))
            break;
        if (!sub_00000001409F4AB0(hUnit))
            nMode = 1;
        if (nMode == 14)
            nMode = 1;
        SCMD_SendMonsterAssign(hClient, hUnit);
        STATLIST_SetUnitStat(hUnit, 328, (unsigned short)(tCoords.nX + tCoords.nY), 0);
        if ((short)ptUnit->nClassId == 528)
            sub_0000000140C7CD10(hClient, ptUnit->dwId, ((unsigned short(*)(UNIT*))sub_0000000140CC5410)(hUnit));
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__)));
        if (ptMonStatsTxt)
        {
            for (int i = 0; i < 8; ++i)
            {
                if (!(ptMonStatsTxt->anSkillFlags[i >> 3] & gdwBitMasks[i & 7]))
                    continue;
                short nSkillId = ptMonStatsTxt->anSkills[i];
                if (nSkillId < 0 || nSkillId >= DataTablesGetNumSkills(ptGame->gameVersion))
                    continue;
                void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
                if (!hSkill)
                    continue;
                ((void(*)(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int))D2GAME_PACKETS_SendPacket0x21_UpdateSkills)(hClient, hUnit, nSkillId, SkillsGetLevel(hUnit, hSkill, 0, 0), 0);
            }
        }
        D2GAME_STATES_SendStates((D2UnitStrc*)hUnit, hClient, 1);
        SUNITMSG_SendQueuedMessages(hUnit, hClient);
        break;
    }
    case 3:
    {
        D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
        if (SUNIT_GetOwner(ptGame, hUnit) != ClientGetControlUnit(hClient, 0))
            MISSILES_SyncToClient(hClient, ptGame, hUnit, PATH_GetVelocity(hPath));
        break;
    }
    default:
        D2GAME_PACKETS_SendPacket0x09(hClient, 9, ptUnit->dwType, ptUnit->dwId, ptUnit->nClassId, tCoords.nX, tCoords.nY);
        break;
    }
    switch (ptUnit->dwType)
    {
    case 0:
    {
        PLRMSG_SendUnitBaseStats(hUnit, hClient);
        int isStashProxy = StatsGetState(hUnit, 186);
        int bCorpse = StatsGetState(hUnit, 7);
#line 320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        D2_ASSERT(!isStashProxy || INVENTORYGetLinkUnitId(UnitGetInventoryEx(hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 320u)) == UnitGetIdEx(hCtrlUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 320u));
        if (isStashProxy)
        {
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
            void* ptStash = sub_0000000140A6AB90(UNITS_GetInventory(hCtrlUnit, __FILE__, __LINE__), UnitGetIdEx(hUnit, __FILE__, __LINE__));
            if (((bool(*)(void*))sub_0000000140A6AC50)(ptStash))
            {
                D2GAME_STATES_SendStates((D2UnitStrc*)hUnit, hClient, 1);
                sub_0000000140C7A360(hClient, hUnit, sub_0000000140A6AC30(ptStash), sub_0000000140A6AC10(ptStash), ((unsigned char(*)(void*))sub_0000000140A6B1F0)(ptStash));
            }
        }
        if (bCorpse)
        {
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
            D2GAME_PACKETS_SendPacket0x74(hClient, SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, 0, INVENTORYGetLinkUnitId(UNITS_GetInventory(hUnit, __FILE__, __LINE__))), hUnit, UnitTestFlagEx(hUnit, 0x1000));
        }
        else
        {
            sub_0000000140BE1990(hUnit, hClient);
        }
        if (!isStashProxy)
            D2GAME_STATES_SendStates((D2UnitStrc*)hUnit, hClient, 1);
        sub_0000000140CCAE30(ptGame, hUnit, hClient);
        SUNITMSG_SendQueuedMessages(hUnit, hClient);
        SUNITMSG_SendHoverText(hUnit, hClient);
        break;
    }
    case 1:
        MONSTERMSG_SendMonsterModeUpdate(ptGame, hUnit, hClient);
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        if (!MonsterClassTestFlag(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), 9) && UNITS_GetInventory(hUnit, __FILE__, __LINE__) && !((int(*)(UNIT*))MonsterIsHireable)(hUnit))
            sub_0000000140BE1990(hUnit, hClient);
        break;
    case 4:
        ITEMMODE_SendGroundItemToClient(hUnit, hClient);
        break;
    }
}

// 0x0000000140DEDBA0
void UnitSendRemoveToClient(void* pArg1, void* pArg2)
{
    UNIT* ptUnit = (UNIT*)pArg1;
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    if ((*(unsigned int*)&ptUnit->dwUnitType) == 3)
    {
        ClientSend_SCMD_REMOVEMISSILE(pArg2, ptUnit);
        return;
    }
    ClientSend_SCMD_REMOVEUNIT(pArg2, 10, *(unsigned char*)((char*)ptUnit + 0), ptUnit->dwUnitId);
}

// 0x0000000140DEDC30
void sub_0000000140DEDC30(UNIT* pArg1, D2ClientStrc* pArg2)
{
    UNIT* pLocal1 = pArg1;
    UNIT* pLocal2 = pLocal1->pB8;
    if (pLocal2 && ClientGetControlUnit(pArg2, 0) != pLocal2)
        return;
    Object_140DEDC30 tLocal3;
    tLocal3.n00 = 44;
    tLocal3.n02 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 797);
    tLocal3.n01 = UnitGetType(pArg1);
    tLocal3.n06 = (*(short*)&pLocal1->nUpdateType);
    sub_0000000140C79AC0(pArg2, &tLocal3);
}

// 0x0000000140DEDCD0
void D2GAME_STATES_SendStates(D2UnitStrc* pUnit, D2ClientStrc* pClient, int bPlayer)
{
    if (bPlayer)
    {
        UnitSendStates((UNIT*)pUnit, pClient);
    }
    else
    {
        UnitSendStatesChangeEx((UNIT*)pUnit, pClient);
    }
}

// 0x0000000140DEDD20
void SUNITMSG_SendOverlay(UNIT* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140912C50(pArg1, 128);
    if (!pLocal1)
        return;
    int nLocal2 = sub_00000001409154B0(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 178);
    int nLocal3 = nLocal2;
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumOverlays(UnitGetGameVersion((UNIT const*)pArg1)), "nOverlay >= 0 && nOverlay < DataTablesGetNumOverlays(UnitGetGameVersion(hUnit))");
    if (nLocal3 < 0 || nLocal3 > DataTablesGetNumOverlays(UnitGetGameVersion((UNIT const*)pArg1)))
        return;
    int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 717);
    unsigned char nLocal5 = UnitGetType(pArg1);
    D2GAME_PACKETS_SendPacket0x11(pArg2, nLocal5, nLocal4, (unsigned short)nLocal3);
}

// 0x0000000140DEDE30
void SUNITMSG_SendHoverText(UNIT* pArg1, D2ClientStrc* pArg2)
{
    void* pLocal1 = UNITS_GetHoverText(pArg1);
    if (pLocal1)
    {
        void* pLocal2 = ClientGetGame(pArg2);
        void* pLocal3 = ClientGetControlUnit(pArg2, 0);
        if (pArg1 && pLocal3 && !UnitGetType(pArg1))
        {
            if (PLAYERLIST_CheckFlag(pLocal3, pArg1, 4))
            {
                return;
            }
            if (PLAYERLIST_CheckFlag(pArg1, pLocal3, 2))
            {
                return;
            }
        }
        Object_140DEDE30 tLocal4;
        tLocal4.n00 = 38;
        tLocal4.n04 = UnitGetIdEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 766);
        tLocal4.n03 = (unsigned char)UnitGetType(pArg1);
        tLocal4.a0A[0] = 0;
        tLocal4.n01 = 5;
        tLocal4.n02 = (unsigned char)sub_0000000140B194B0((Object_140B194B0*)pLocal1);
        tLocal4.n09 = 0;
        tLocal4.n08 = 0;
        memset(&tLocal4.n47, 0, 256);
        sub_0000000140B19410((Object_140B19410*)pLocal1, &tLocal4.n47);
        sub_0000000140C78580(pArg2, (Object_140C78580*)(&tLocal4));
        return;
    }
    int nLocal5 = UnitGetIdEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 779);
    unsigned char nLocal6 = (unsigned char)UnitGetType(pArg1);
    D2GAME_PACKETS_SendPacketSize06(pArg2, 118, nLocal6, nLocal5);
}

// 0x0000000140DEE000
void SUNITMSG_QueueItemSkillOnUnit(void* pArg1, unsigned int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    Object_140DEE000* pLocal1 = (Object_140DEE000*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 153;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = (short)nArg2;
    pLocal1->n12 = (unsigned char)nArg3;
    pLocal1->n13 = (unsigned char)nArg4;
    pLocal1->n14 = nArg5;
    pLocal1->n18 = nArg6;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEE0B0
void SUNITMSG_QueueItemSkillOnPosition(void* pArg1, unsigned int nArg2, int nArg3, unsigned short nArg4, unsigned short nArg5, unsigned char nArg6)
{
    Object_140DEE0B0* pLocal1 = (Object_140DEE0B0*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 154;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = (short)nArg2;
    pLocal1->n12 = (unsigned char)nArg3;
    pLocal1->n14 = nArg4;
    pLocal1->n16 = nArg5;
    pLocal1->n18 = nArg6;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEE160
void D2GAME_MERCS_SendStat(UNIT* pArg1, unsigned short nArg2, int nArg3)
{
#line 867 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT_TEXT(nArg2 < 255, "wStat < ((BYTE)-1)");
    Object_140DEE160* pLocal1 = (Object_140DEE160*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 158;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 872);
    pLocal1->n14 = nArg2;
    pLocal1->n18 = nArg3;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEE230
void sub_0000000140DEE230(UNIT* pArg1, unsigned short nArg2, int nArg3, int nArg4)
{
    if (nArg3 == nArg4)
        return;
    Object_140DEE230* pLocal1 = (Object_140DEE230*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 161;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 889);
    pLocal1->n14 = nArg2;
    pLocal1->n18 = nArg3;
    pLocal1->n1C = nArg4;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEE2F0
void sub_0000000140DEE2F0(void* pArg1, int nArg2, unsigned short nArg3, int nArg4)
{
    Object_140DEE2F0* pLocal1 = (Object_140DEE2F0*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 35;
    pLocal1->p00 = 0;
    pLocal1->n16 = *(unsigned char*)&nArg2;
    pLocal1->n14 = nArg3;
    pLocal1->n10 = nArg4;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEE380
void sub_0000000140DEE380(void* pArg1, unsigned short nArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140DEE380* pLocal1 = (Object_140DEE380*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 33;
    pLocal1->p00 = 0;
    pLocal1->n10 = nArg2;
    pLocal1->n12 = nArg3;
    pLocal1->n13 = nArg4;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEE410
void D2GAME_SUNITMSG_FreeUnitMessages(UNIT* pArg1)
{
    if (!pArg1->p168)
    {
        return;
    }
    Object_140DEE410_1* pLocal1 = (Object_140DEE410_1*)pArg1->p168;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1;
        pLocal1 = (Object_140DEE410_1*)pLocal1->p00;
        sub_0000000140DF1E00(g_0000000149EAA440, pLocal2);
    }
    pArg1->p170 = 0;
    pArg1->p168 = 0;
}

// 0x0000000140DEE4A0
void SUNITMSG_SendQueuedMessages(UNIT* pArg1, D2ClientStrc* pArg2)
{
    if (!pArg1->p168)
    {
        return;
    }
    Object_140DEE4A0_1* pLocal1 = (Object_140DEE4A0_1*)pArg1->p168;
    while (pLocal1)
    {
        switch ((int)pLocal1->n08)
        {
        case 153:
            SCMD_SendSkillUseOnUnit(pArg2, (unsigned char)UnitGetType(pArg1), UnitGetIdEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 0x41D), pLocal1->n13, pLocal1->n14, pLocal1->n10, (unsigned short)UnitGetGameX(pArg1), (unsigned short)UnitGetGameY(pArg1), (unsigned short)(*(unsigned char*)((char*)pLocal1 + 24)), pLocal1->n12, 1);
            break;
        case 154:
            SCMD_SendUnitActionAtPosition(pArg2, (unsigned char)UnitGetType(pArg1), UnitGetIdEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 0x42D), *(unsigned short*)((char*)pLocal1 + 20), *(unsigned short*)((char*)pLocal1 + 22), pLocal1->n10, (unsigned short)UnitGetGameX(pArg1), (unsigned short)UnitGetGameY(pArg1), (unsigned short)(*(unsigned char*)((char*)pLocal1 + 24)), pLocal1->n12, 1);
            break;
        case 158:
            D2GAME_PACKETS_SendPacket0x9E_9F_A0(pArg2, pArg1, *(unsigned short*)((char*)pLocal1 + 20), pLocal1->n18);
            break;
        case 161:
            D2GAME_PACKETS_SendPacket0xA0_A1_A2(pArg2, pArg1, *(unsigned short*)((char*)pLocal1 + 20), pLocal1->n18, pLocal1->n1C);
            break;
        case 164:
            D2GAME_PACKETS_SendPacket0xA4(pArg2, pLocal1->n10);
            break;
        case 163:
            ((void(*)(void*, unsigned char, unsigned short, unsigned short, int, int, int, int, int, int))D2GAME_PACKETS_SendPacket0xA3)(pArg2, *(unsigned char*)((char*)pLocal1 + 16), *(unsigned short*)((char*)pLocal1 + 18), *(unsigned short*)((char*)pLocal1 + 20), pLocal1->n18, pLocal1->n1C, pLocal1->n20, pLocal1->n24, pLocal1->n28, pLocal1->n2C);
            break;
        case 171:
        {
            if (sub_00000001409F5830(pArg1))
            {
                break;
            }
            void* pLocal2 = ClientGetControlUnit(pArg2, 0);
            if (!pLocal2)
            {
                break;
            }
            if (!sub_0000000140C9D9E0(SUNIT_GetGameFromUnit((UNIT*)pLocal2), pLocal2, pArg1))
            {
                break;
            }
            D2GAME_PACKETS_SendPacket0xAB(pArg2, *(unsigned char*)((char*)pLocal1 + 16), pLocal1->n14, *(unsigned char*)((char*)pLocal1 + 24));
            break;
        }
        case 173:
            sub_0000000140C77D20(pArg2, UnitGetIdEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 0x47B), UnitGetType(pArg1), *(int*)((char*)pLocal1 + 16), pLocal1->n14, *(unsigned char*)((char*)pLocal1 + 24), pLocal1->n1C, pLocal1->n20, *(unsigned char*)((char*)pLocal1 + 36));
            break;
        case 165:
            sub_0000000140C775E0(pArg2, *(unsigned char*)((char*)pLocal1 + 16), pLocal1->n14, *(unsigned short*)((char*)pLocal1 + 24), pLocal1->n1C);
            break;
        case 35:
            D2GAME_PACKETS_SendPacket0x23(pArg2, (unsigned char)UnitGetType(pArg1), UnitGetIdEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 0x494), *(unsigned char*)((char*)pLocal1 + 22), *(unsigned short*)((char*)pLocal1 + 20), *(int*)((char*)pLocal1 + 16));
            break;
        case 33:
            ((void(*)(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int))D2GAME_PACKETS_SendPacket0x21_UpdateSkills)(pArg2, pArg1, pLocal1->n10, pLocal1->n12, pLocal1->n13);
        }
        pLocal1 = (Object_140DEE4A0_1*)pLocal1->p00;
    }
}

// 0x0000000140DEEBB0
void SUNITMSG_QueueSkillEvent(UNIT* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
    Object_140DEEBB0* pLocal1 = (Object_140DEEBB0*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 163;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = nArg7;
    pLocal1->n12 = nArg3;
    pLocal1->n14 = nArg4;
    pLocal1->n18 = UnitGetType(pArg1);
    pLocal1->n1C = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 948);
    pLocal1->n28 = nArg5;
    pLocal1->n2C = nArg6;
    if (pArg2)
    {
        pLocal1->n20 = UnitGetType(pArg2);
        pLocal1->n24 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 955);
    }
    else
        pLocal1->n24 = -1;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEECE0
void SUNITMSG_QueueSkillStop(UNIT* pArg1, unsigned int nArg2)
{
    SKILLS_GetPassiveState(pArg1, 18, 0);
    Object_140DEECE0* pLocal1 = (Object_140DEECE0*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 165;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = UnitGetType(pArg1);
    pLocal1->n14 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 980);
    pLocal1->n18 = (short)nArg2;
    if (!UnitGetType(pArg1))
    {
        D2PlayerDataStrc* pLocal2 = UnitGetPlayerInfo(pArg1);
        pLocal1->n1C = pLocal2->n204;
    }
    else
        pLocal1->n1C = 0;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEEDD0
void sub_0000000140DEEDD0(void* pArg1, unsigned char nArg2)
{
    Object_140DEEDD0* pLocal1 = (Object_140DEEDD0*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 171;
    pLocal1->p00 = 0;
    pLocal1->n10 = (unsigned char)UnitGetType((UNIT*)pArg1);
    pLocal1->n14 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 907);
    pLocal1->n18 = nArg2;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEEE70
void sub_0000000140DEEE70(UNIT* pArg1, UNIT* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140DEEE70* pLocal1 = (Object_140DEEE70*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 173;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 926);
    pLocal1->n14 = UnitGetType(pArg2);
    pLocal1->n18 = nArg3;
    pLocal1->n1C = nArg4;
    pLocal1->n20 = nArg5;
    pLocal1->n24 = nArg6;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEEF40
void SUNITMSG_QueueMonsterPrecache(void* pArg1, unsigned short nArg2)
{
    Object_140DEEF40* pLocal1 = (Object_140DEEF40*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 164;
    pLocal1->p00 = 0;
    pLocal1->n10 = nArg2;
    SUNITMSG_AppendUnitMessage(pArg1, pLocal1);
}

// 0x0000000140DEEFB0
void UnitSendStates(UNIT* hUnit, D2ClientStrc* hClient)
{
#line 378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(DataTablesGetNumStates(UnitGetGameVersion(hUnit)) <= MAX_STATES);
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(DataTablesGetNumStats(UnitGetGameVersion(hUnit)) <= MAX_STATS);
#line 380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(DataTablesGetNumStateBlocks(UnitGetGameVersion(hUnit)) <= MAX_STATE_BLOCKS);
#line 382 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit || !hClient)
        return;
    void* pStates = sub_00000001409D1B40(hUnit);
    int nBlocks = DataTablesGetNumStateBlocks(UnitGetGameVersion(hUnit));
    unsigned int adwStates[MAX_STATE_BLOCKS];
    memcpy(adwStates, pStates, nBlocks * sizeof(unsigned int));
    int block = 0;
    int nFirst = 0;
    int flag = 0;
    bool bMore = true;
    D2StateStatsStrc tStats;
    const size_t nEmptyBits = 1;
    while (bMore)
    {
        D2StatesPacketStrc tPacket;
        tPacket.nHeader = 170;
        tPacket.nUnitType = UnitGetType(hUnit);
#line 406 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        tPacket.nUnitGUID = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        D2BitBufferStrc tBuffer;
        D2BitBufferStrc* ptBuffer = &tBuffer;
        BITMANIP_Initialize(ptBuffer, tPacket.abData, (long long)(sizeof(tPacket.abData)));
        size_t len;
        for (; block < nBlocks; ++block, nFirst += 32)
        {
            flag = BITMANIP_GetLowestSetBit((int)(adwStates[block]));
            while (flag >= 0)
            {
                size_t nBits = 18;
                tStats.clear();
                int state = flag + nFirst;
                D2StatesTxt* ptStatesTxt = ((D2StatesTxt*)sub_000000014070C680(UnitGetGameVersion(hUnit), state));
                if (!ptStatesTxt || ptStatesTxt->anFlags[0] & gdwBitMasks[0])
                {
                    (&adwStates[block])[flag >> 5] &= g_00000001460164C0[flag & 31];
                    flag = BITMANIP_GetLowestSetBit((int)(adwStates[block]));
                    continue;
                }
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                D2_ASSERT(StatsGetState(hUnit, state));
                void* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, state);
                if (ptStatList)
                {
                    D2StatEx atStats[16];
                    int nStats = StatsGetStatsInList(ptStatList, atStats, 16);
                    if (nStats > 0)
                    {
                        ++nBits;
                        for (int i = 0; i < nStats; ++i)
                        {
                            int nStat = atStats[i].nLayerStat >> 16 & 0xFFFF;
                            unsigned short wParam = atStats[i].nLayerStat & 0xFFFF;
                            int nValue = atStats[i].nValue;
                            D2ItemStatCostTxt* ptStat = ((D2ItemStatCostTxt*)DataTablesGetItemStatCost(UnitGetGameVersion(hUnit), nStat));
                            if (!ptStat)
                                continue;
                            if (ptStat->bSendBits <= 0)
                                continue;
                            if (ptStat->bSendBits < 32)
                            {
                                if (ptStat->anFlags[0] & gdwBitMasks[1])
                                {
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                    D2_ASSERT(nValue > -(1 << (ptStat->bSendBits - 1)) && nValue < (1 << (ptStat->bSendBits - 1)));
                                    nValue = D2_MIN(D2_MAX(nValue, -(1 << (ptStat->bSendBits - 1))), (1 << (ptStat->bSendBits - 1)) - 1);
                                }
                                else
                                {
#line 464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                    D2_ASSERT(nValue >= 0 && nValue < (1 << ptStat->bSendBits));
                                    nValue = D2_MIN(D2_MAX(nValue, 0), (1 << ptStat->bSendBits) - 1);
                                }
                            }
                            D2StateStatStrc& tStat = tStats.push_back();
                            tStat.ptStat = ptStat;
                            tStat.nStat = nStat;
                            nBits += 9;
                            if (ptStat->bSendParamBits)
                            {
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                D2_ASSERT(wParam < (1 << ptStat->bSendParamBits));
                                tStat.wParam = wParam;
                                nBits += ptStat->bSendParamBits;
                            }
                            tStat.nValue = nValue;
                            nBits += ptStat->bSendBits;
                        }
                        nBits += 9;
                    }
                    else
                    {
                        ++nBits;
                    }
                }
                else
                {
                    ++nBits;
                }
                size_t nBytes = (size_t)ceil(nBits / 8.0);
                size_t nTotal = BITMANIP_GetSize(ptBuffer) + (tPacket.abData - &tPacket.nHeader) + nBytes;
                if (nTotal >= STATE_ONVAL_BUF_SIZE)
                    goto SEND;
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                BitBufferPushInt(ptBuffer, state, (unsigned long long)9, __FILE__, __LINE__);
                if (tStats.empty())
                {
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                    BitBufferPushInt(ptBuffer, 0, (unsigned long long)1, __FILE__, __LINE__);
                }
                else
                {
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                    BitBufferPushInt(ptBuffer, 1, (unsigned long long)1, __FILE__, __LINE__);
                    for (const D2StateStatStrc& tStat : tStats)
                    {
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                        BitBufferPushInt(ptBuffer, tStat.nStat, (unsigned long long)9, __FILE__, __LINE__);
                        if (tStat.ptStat->bSendParamBits)
                        {
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                            ((void(*)(D2BitBufferStrc*, int, int, const char*, int))BitBufferPushInt)(ptBuffer, tStat.wParam, tStat.ptStat->bSendParamBits, __FILE__, __LINE__);
                        }
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                        ((void(*)(D2BitBufferStrc*, int, int, const char*, int))BitBufferPushInt)(ptBuffer, tStat.nValue, tStat.ptStat->bSendBits, __FILE__, __LINE__);
                    }
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                    BitBufferPushInt(ptBuffer, 511, (unsigned long long)9, __FILE__, __LINE__);
                }
                (&adwStates[block])[flag >> 5] &= g_00000001460164C0[flag & 31];
                flag = BITMANIP_GetLowestSetBit((int)(adwStates[block]));
            }
        }
        bMore = false;
    SEND:
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        BitBufferPushInt(ptBuffer, 511, (unsigned long long)9, __FILE__, __LINE__);
        len = BITMANIP_GetSize(ptBuffer) + (tPacket.abData - &tPacket.nHeader);
#line 536 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
        D2_ASSERT(len < STATE_ONVAL_BUF_SIZE);
        tPacket.nLength = len;
        SCMD_SendRawPacket(hClient, &tPacket, len);
    }
}

// 0x0000000140DEFC30
void UnitSendStatesChangeEx(UNIT* hUnit, D2ClientStrc* hClient)
{
#line 550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(DataTablesGetNumStateBlocks(UnitGetGameVersion(hUnit)) <= MAX_STATE_BLOCKS);
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit || !hClient)
        return;
    void* pStates = sub_00000001409D1B70(hUnit);
    int nBlocks = DataTablesGetNumStateBlocks(UnitGetGameVersion(hUnit));
    unsigned int adwStates[MAX_STATE_BLOCKS];
    memcpy(adwStates, pStates, nBlocks * sizeof(unsigned int));
    unsigned char nUnitType = UnitGetType(hUnit);
#line 564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    int nUnitGUID = UnitGetIdEx(hUnit, __FILE__, __LINE__);
    for (int block = 0, nFirst = 0; block < nBlocks; ++block, nFirst += 32)
    {
        int flag = BITMANIP_GetLowestSetBit((int)(adwStates[block]));
        while (flag >= 0)
        {
#line 571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
            D2_ASSERT(!(block == 0 && flag == 0));
            (&adwStates[block])[flag >> 5] &= g_00000001460164C0[flag & 31];
            int state = flag + nFirst;
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
            D2_ASSERT(StatsTestStateChanged(hUnit, state));
            D2StatesTxt* ptStatesTxt = ((D2StatesTxt*)sub_000000014070C680(UnitGetGameVersion(hUnit), state));
            if (!ptStatesTxt)
            {
                flag = BITMANIP_GetLowestSetBit((int)(adwStates[block]));
                continue;
            }
            if (ptStatesTxt->anFlags[0] & gdwBitMasks[0])
            {
                flag = BITMANIP_GetLowestSetBit((int)(adwStates[block]));
                continue;
            }
            if (StatsGetState(hUnit, state))
            {
                void* ptStatList = STATLIST_GetStatListFromUnitAndState(hUnit, state);
                if (ptStatList)
                {
                    D2StatEx atStats[16];
                    int nStats = StatsGetStatsInList(ptStatList, atStats, 16);
                    if (nStats > 0)
                    {
                        D2BitBufferStrc tBuffer;
                        D2StatePacketStrc tPacket;
                        tPacket.nHeader = 168;
                        tPacket.nUnitType = nUnitType;
                        tPacket.nUnitGUID = nUnitGUID;
                        tPacket.nState = state;
                        D2BitBufferStrc* ptBuffer = &tBuffer;
                        BITMANIP_Initialize(ptBuffer, tPacket.abData, (long long)(sizeof(tPacket.abData)));
                        for (int i = 0; i < nStats; ++i)
                        {
                            int nStat = atStats[i].nLayerStat >> 16 & 0xFFFF;
                            unsigned short wParam = atStats[i].nLayerStat & 0xFFFF;
                            int nValue = atStats[i].nValue;
                            D2ItemStatCostTxt* ptStat = ((D2ItemStatCostTxt*)DataTablesGetItemStatCost(UnitGetGameVersion(hUnit), nStat));
                            if (!ptStat)
                                continue;
                            if (ptStat->bSendBits <= 0)
                                continue;
                            if (ptStat->bSendBits < 32)
                            {
                                if (ptStat->anFlags[0] & gdwBitMasks[1])
                                {
                                    if (nValue <= -(1 << (ptStat->bSendBits - 1)) || nValue >= (1 << (ptStat->bSendBits - 1)))
                                        DebugTrace("Stat:%d value:%d out of bounds in UnitSendStatesChangeEx", nStat, nValue);
#line 635 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                    D2_ASSERT(nValue > -(1 << (ptStat->bSendBits - 1)) && nValue < (1 << (ptStat->bSendBits - 1)));
                                    nValue = D2_MIN(D2_MAX(nValue, -(1 << (ptStat->bSendBits - 1))), (1 << (ptStat->bSendBits - 1)) - 1);
                                }
                                else
                                {
#line 640 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                    D2_ASSERT(nValue >= 0 && nValue < (1 << ptStat->bSendBits));
                                    nValue = D2_MIN(D2_MAX(nValue, 0), (1 << ptStat->bSendBits) - 1);
                                }
                            }
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                BitBufferPushInt(ptBuffer, nStat, (unsigned long long)9, __FILE__, __LINE__);
                            if (ptStat->bSendParamBits)
                            {
#line 647 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                D2_ASSERT(wParam < (1 << ptStat->bSendParamBits));
#line 648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                ((void(*)(D2BitBufferStrc*, int, int, const char*, int))BitBufferPushInt)(ptBuffer, wParam, ptStat->bSendParamBits, __FILE__, __LINE__);
                            }
#line 650 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                ((void(*)(D2BitBufferStrc*, int, int, const char*, int))BitBufferPushInt)(ptBuffer, nValue, ptStat->bSendBits, __FILE__, __LINE__);
                        }
#line 652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                                BitBufferPushInt(ptBuffer, 511, (unsigned long long)9, __FILE__, __LINE__);
                        unsigned long long len = BITMANIP_GetSize(ptBuffer) + (tPacket.abData - &tPacket.nHeader);
#line 655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
                        D2_ASSERT(len < 0xff);
                        tPacket.nLength = len;
                        SCMD_SendRawPacket(hClient, &tPacket, len);
                    }
                    else
                    {
                        D2GAME_PACKETS_SendPacket0xA7_StateOn(hClient, nUnitType, nUnitGUID, (unsigned int)state);
                    }
                }
                else
                {
                    D2GAME_PACKETS_SendPacket0xA7_StateOn(hClient, nUnitType, nUnitGUID, (unsigned int)state);
                }
            }
            else
            {
                D2GAME_PACKETS_SendPacket0xA9_StateOff(hClient, nUnitType, nUnitGUID, (unsigned int)state);
            }
            flag = BITMANIP_GetLowestSetBit((int)(adwStates[block]));
        }
    }
}

// 0x0000000140DF05E0
static void SUNITMSG_AppendUnitMessage(void* pArg1, void* pArg2)
{
    Object_140DF05E0* pLocal1 = (Object_140DF05E0*)pArg1;
    if (!pLocal1->p168)
    {
        pLocal1->p168 = pArg2;
    }
    if (pLocal1->p170)
    {
        pLocal1->p170->p00 = pArg2;
    }
    pLocal1->p170 = (Object_140DF05E0_1*)pArg2;
    sub_0000000140A81DE0((UNIT*)pArg1);
}

// 0x0000000140DF1520
void* sub_0000000140DF1520(Object_140DF1520* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140DF23C0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140DF1520_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(24, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 24);
    ++pArg1->n08;
    return pLocal1;
}

