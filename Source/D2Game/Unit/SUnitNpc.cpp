// Source/D2Game/Unit/SUnitNpc.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 53 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/UnitPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define INVALID_MONSTERCLASS -1

struct D2BuyCallbackStrc;
struct D2BuyGuardStrc;
struct D2CoordStrc;
struct D2FoundPlaceStrc;
struct D2GambleIndicesStrc;
struct D2GambleItemsStrc;
struct D2GambleTableStrc;
struct D2GameNameStrc;
struct D2HireDescStrc;
struct D2HirePacketStrc;
struct D2HireReplyGuardStrc;
struct D2HireReplyStrc;
struct D2HireStatsStrc;
struct D2HirelingDataStrc;
struct D2HirelingTxt;
struct D2InventoryGridInfoStrc;
struct D2InventoryStrc;
struct D2ItemCellStrc;
struct D2ItemPlaceStrc;
struct D2ItemsTxt;
struct D2MercenaryListStrc;
struct D2MercenaryStrc;
struct D2NpcRecordStrc;
struct D2NpcTxt;
struct D2PetInfoStrc;
struct D2PlayerDataStrc;
struct D2SameKindStrc;
struct D2SearchStrc;
struct D2StatListStrc;
struct D2SystemMessageStrc;
struct D2UnitStrc;
struct Object_140347880;
struct Object_1404C8340;
struct Object_1404CE200;
struct Object_1404CE200_1;
struct Object_14095E090_1;
struct Object_1409F4B40;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A6A6A0;
struct Object_140A74310;
struct Object_140A7B800;
struct Object_140C9ED20;
struct Object_140D0A530;
struct Object_140D76420;
struct Object_140D7E850_1;
struct Object_140D7F0C0_7;
struct Object_140D893E0;
struct Object_140DF2480_1;
struct Object_140DF2480_2;
struct Object_140DF2480_3;
struct Object_140DF2480_4;
struct Object_140DF2770_1;
struct Object_140DF2770_2;
struct Object_140DF2860;
struct Object_140DF2860_2;
struct Object_140DF2860_3;
struct Object_140DF2860_4;
struct Object_140DF2860_5;
struct Object_140DF2860_6;
struct Object_140DF2860_7;
struct Object_140DF2860_8;
struct Object_140DF63C0;
struct Object_140DF63C0_2;
struct Object_140DF63C0_4;
struct Object_140DF68D0;
struct Object_140DF68D0_1;
struct Object_140DF7530;
struct Object_140DF7530_1;
struct Object_140DF7530_3;
struct Object_140DF7530_4;
struct Object_140DF7530_5;
struct Object_140DF7530_6;
struct Object_140DF7DA0_1;
struct Object_140DF8450;
struct Object_140DF8450_1;
struct Object_140DF8450_2;
struct Object_140DF8450_3;
struct Object_140DF8C70;
struct Object_140DF8C70_1;
struct Object_140DF8EE0;
struct Object_140DF8F60_1;
struct Object_140DF8F60_2;
struct Object_140DF91D0;
struct Object_140DF91D0_4;
struct Object_140DF9660;
struct Object_140DF9660_1;
struct Object_140DF98E0_2;
struct Object_140DFA270;
struct Object_140DFA270_1;
struct Object_140DFA270_4;
struct Object_140DFAAD0;
struct Object_140DFB3A0;
struct Object_140DFB5C0;
struct Object_140DFB5C0_1;
struct Object_140DFB910;
struct Object_140DFE130;
struct Object_140DFE130_1;
struct Object_140DFE1A0;
struct Object_140DFE250;
struct Object_140DFE2B0;
struct Object_140DFE2B0_1;
struct Object_140DFE2B0_2;
struct Object_140DFE310;
struct Object_140DFE310_1;
struct Object_140DFE310_2;
struct Object_140DFE7A0;
struct Object_140DFE7A0_1;
struct Object_140DFE820;
struct Object_140DFE890;
struct Object_140DFEA00;
struct Object_140DFECA0;
struct Object_140DFEDA0;
struct Object_140DFF2D0;
struct Object_140E00120;
struct Object_140E00120_1;
struct Object_140E00F90;
struct Original;
struct Search_140466350;
struct Second_140A052F0;

enum class Byte : unsigned char {};
enum
{
    STATS_GOLD = 14,
    STATS_GOLDBANK = 15,
    STATS_QUANTITY = 70,
};

typedef void (*Fn_140E00F90)(void*);
struct D2BuyCallbackStrc
{
    UNIT** phPlayer;                        // 0x00

    D2BuyCallbackStrc(UNIT*& hPlayer);   // 0x0000000140DFED40
};
struct D2BuyGuardStrc
{
    D2BuyCallbackStrc tCallback;            // 0x00
    bool bActive;                           // 0x08

    D2BuyGuardStrc(D2BuyCallbackStrc&& tCallback);   // 0x0000000140DFE6A0
    ~D2BuyGuardStrc();   // 0x0000000140DFF180
    void Dismiss();   // 0x0000000140E00890
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2FoundPlaceStrc
{
    int an00[4];                            // 0x00
    bool bFound;                            // 0x10

    ~D2FoundPlaceStrc();   // 0x00000001404C8680
    bool HasValue() const;   // 0x00000001404CCC50
    D2ItemPlaceStrc& Get();   // 0x00000001404CE340
    D2FoundPlaceStrc& operator=(D2FoundPlaceStrc&& tOther);   // 0x0000000140DFF240
};
struct D2GambleIndicesStrc
{
    unsigned long long an00[4];             // 0x00
    unsigned long long n20;                 // 0x20

    D2GambleIndicesStrc();   // 0x0000000140DFF000
    ~D2GambleIndicesStrc();   // 0x0000000140DFF200
    const int*& operator[](unsigned long long nIndex);   // 0x0000000140E00E40
    bool empty() const;   // 0x0000000140E01040
    void push_back(const int*&& pIndex);   // 0x0000000140E01220
    unsigned long long size() const;   // 0x0000000140E01640
};
struct D2GambleItemsStrc
{
    unsigned long long an00[3];             // 0x00

    const int* GetData() const;   // 0x0000000140539C20
};
struct D2GambleTableStrc
{
    D2GambleItemsStrc tItems;               // 0x00
    unsigned int anCounts[100];             // 0x18
};
struct D2GameNameStrc
{
    unsigned char an00[3];                  // 0x00
};
struct D2HireDescStrc
{
    char _unk0x00[0x7];
    unsigned char bHires;                   // 0x07
    char _unk0x08[0x2];
    unsigned char nClass;                   // 0x0A
    char _unk0x0B[0x5];
    unsigned char nQuest;                   // 0x10
    unsigned char nLevel;                   // 0x11
};
#pragma pack(push, 1)
struct D2HirePacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned short nCount;                  // 0x01
    unsigned short anNames[6];              // 0x03
};
#pragma pack(pop)
struct D2HireReplyStrc
{
    UNIT*& hPlayer;                         // 0x00

    D2HireReplyStrc(UNIT*& hUnit);   // 0x0000000140DFEC40
};
struct D2HireReplyGuardStrc
{
    D2HireReplyStrc tCall;                  // 0x00
    bool bActive;                           // 0x08

    D2HireReplyGuardStrc(D2HireReplyStrc&& tCallback);   // 0x0000000140DFE620
    ~D2HireReplyGuardStrc();   // 0x0000000140DFF100
    void Dismiss();   // 0x0000000140E00850
};
struct D2HireStatsStrc
{
    char _unk0x00[0x14C];
    unsigned short nFirst;                  // 0x14C
    unsigned short nLast;                   // 0x14E
};
struct D2HirelingDataStrc
{
    int nClassId;                           // 0x00
    int nLevel;                             // 0x04
    int n08[3];                             // 0x08
    int nCost;                              // 0x14
    int nExperience[6];                     // 0x18
};
struct D2HirelingTxt
{
    char _unk0x00[0x8];
    int nMonsterClass;                      // 0x08
};
struct D2InventoryGridInfoStrc
{
    unsigned char nWidth;                   // 0x00
    unsigned char nHeight;                  // 0x01
    char _unk0x02[0x16];
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemPlaceStrc
{
    int nPlace;                             // 0x00
    int nInventory;                         // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    char _unk0x90[0x6E];
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0xD];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x9E];
    unsigned int n1AC;                      // 0x1AC
    unsigned int n1B0;                      // 0x1B0
    char _unk0x1B4[0x1];
    unsigned char bBuyStack;                // 0x1B5
};
struct D2MercenaryListStrc
{
    void* ap00[3];                          // 0x00

    unsigned long long size();   // 0x0000000140E01660
    D2MercenaryStrc& operator[](unsigned long long nIndex);   // 0x0000000140DFF3C0
    bool empty();   // 0x0000000140E01080
    D2MercenaryStrc* data();   // 0x0000000140E00F20
};
struct D2MercenaryStrc
{
    unsigned short nName;                   // 0x00
    int nSeed;                              // 0x04
    int bHired;                             // 0x08
    int bAvailable;                         // 0x0C
};
struct D2NpcRecordStrc
{
    short n00;                              // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    D2MercenaryListStrc tMercenaries;       // 0x18
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    Object_140D7F0C0_7* p38;                // 0x38
    char _unk0x40[0x38];
};
struct D2NpcTxt
{
    char _unk0x00[0x8];
    unsigned char bSells;                   // 0x08
    unsigned char bGambles;                 // 0x09
};
struct D2PetInfoStrc
{
    int _unk0x00;
    int nName;                              // 0x04
    int nId;                                // 0x08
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
struct D2SameKindStrc
{
    unsigned char* pnVersion;               // 0x00
    D2ItemsTxt* ptItemsTxt;                 // 0x08

    D2SameKindStrc(const void* pGameVersion, D2ItemsTxt* ptItem);   // 0x0000000140DFECA0
};
#pragma pack(push, 1)
struct D2SystemMessageStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nType;                    // 0x01
    unsigned char nColor;                   // 0x02
    int nParam;                             // 0x03
    char szText[27];                        // 0x07
};
#pragma pack(pop)
struct Object_140D0A530
{
    char _unk0x00[0x2000];
};
struct Object_140D76420
{
    char _unk0x00[0x800];
};
struct Object_140D7E850_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140DF2480_1
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};
struct Object_140DF2480_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140DF2480_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
#pragma pack(push, 1)
struct Object_140DF2480_4
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
};
#pragma pack(pop)
struct Object_140DF2770_1
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};
struct Object_140DF2770_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140DF2860
{
    void* _unk0x00[2];
};
struct Object_140DF2860_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};
struct Object_140DF2860_3
{
    long long _unk0x00[3];
};
struct Object_140DF2860_4
{
    void* _unk0x00[2];
};
struct Object_140DF2860_5
{
    void* _unk0x00[2];
};
struct Object_140DF2860_6
{
    void* _unk0x00[2];
};
struct Object_140DF2860_7
{
    long long _unk0x00[3];
};
struct Object_140DF2860_8
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};
struct Object_140DF63C0
{
    void* _unk0x00[2];

    Object_140DF63C0(void* pAction);   // 0x0000000140DFE6E0
    ~Object_140DF63C0();   // 0x0000000140DFF1C0
    void Release();   // 0x0000000140E008B0
};
struct Object_140DF63C0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140DF63C0_4
{
    int n00;                            // 0x00
};
struct Object_140DF68D0
{
    void* _unk0x00[2];
};
struct Object_140DF68D0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140DF7530
{
    char _unk0x00[0x8];
};
struct Object_140DF7530_1
{
    void* _unk0x00[2];
};
struct Object_140DF7530_3
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140DF7530_4
{
    char _unk0x00[0x10];
};
struct Object_140DF7530_5
{
    char _unk0x00[0x8];
};
struct Object_140DF7530_6
{
    char _unk0x00[0x8];
};
struct Object_140DF7DA0_1
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_140DF8450
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x8];
    short n14;                              // 0x14
    char _unk0x16[0x136];
    unsigned short n14C;                    // 0x14C
    unsigned short n14E;                    // 0x14E
};
struct Object_140DF8450_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140DF8450_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140DF8450_3
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Object_140DF8C70
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140DF8C70_1
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140DF8EE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140DF8F60_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140DF8F60_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140DF91D0
{
    void* _unk0x00[2];
};
struct Object_140DF91D0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};
struct Object_140DF9660
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140DF9660_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    unsigned int n04;                       // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140DF98E0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140DFA270
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
};
struct Object_140DFA270_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140DFA270_4
{
    int n00;                            // 0x00
};
struct Object_140DFAAD0
{
    char _unk0x00[0x18];
    int an18[1];                            // 0x18
};
struct Object_140DFB3A0
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};
struct Object_140DFB5C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140DFB5C0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140DFB910
{
    unsigned char n00;                  // 0x00
};
struct Object_140DFE130
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140DFE130_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140DFE1A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140DFE250
{
    void* _unk0x00[3];
};
struct Object_140DFE2B0
{
    void* p00;                          // 0x00
};
struct Object_140DFE2B0_1
{
    Object_140DFE2B0* p00;              // 0x00
};
struct Object_140DFE2B0_2
{
    int n00;                            // 0x00
};
struct Object_140DFE310
{
    void* p00;                          // 0x00
};
struct Object_140DFE310_1
{
    Object_140DFE310* p00;              // 0x00
};
struct Object_140DFE310_2
{
    int n00;                            // 0x00
};
struct Object_140DFE7A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_140DFE7A0_1
{
    void* _unk0x00[2];
};
struct Object_140DFE820
{
    int n00;                            // 0x00
};
struct Object_140DFE890
{
    char _unk0x00[0x4];
};
struct Object_140DFEA00
{
    void* _unk0x00[3];
};
struct Object_140DFECA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_140DFEDA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140DFF2D0
{
    long long _unk0x00[3];
};
struct Object_140E00120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_140E00120_1* p08;                // 0x08
};
struct Object_140E00120_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_140E00F90
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Fn_140E00F90 p18;                       // 0x18
};
struct Second_140A052F0
{
    ~Second_140A052F0();   // 0x0000000140A052F0
    void* _unk0x00[1];
};

extern unsigned char g_0000000145D63723;   // 0x0000000145D63723
extern int g_0000000149EAA500;   // 0x0000000149EAA500
extern int g_0000000149EAA504;   // 0x0000000149EAA504
extern char g_0000000145D65778[];   // 0x0000000145D65778

bool operator!=(const D2ItemPlaceStrc& tPlace, const D2ItemPlaceStrc& tOther);   // 0x0000000140A6A550
// iblis: differs the records it compares

int sub_0000000140A4A900(void*, UNIT*, int, int, void*, void (*)(void*, void*, void*));   // 0x0000000140A4A900
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void (*)(void*, void*, UNIT*, Search_140466350*), D2SearchStrc*, bool);   // 0x0000000140D77FF0
// iblis: differs the caller's types

static void SUNITNPC_ReportCorpses(D2GameStrc* ptGame, UNIT* hPlayer);
static int SUNITNPC_RollGambleUpgrade(Object_140D7E850_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static bool sub_0000000140DFB1F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4);
static UNIT* sub_0000000140DFB3A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, void* pArg5);
static int sub_0000000140DFB530(int nArg1, void* pArg2);
static void sub_0000000140DFE2B0(Object_140DFE2B0_1* pArg1, Object_140DFE2B0_2* pArg2);
void sub_0000000140DFE310(Object_140DFE310_1* pArg1, Object_140DFE310_2* pArg2);
static void* sub_0000000140DFE820(Object_140DFE820* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140DFE890(Object_140DFE890* pArg1, unsigned long long nArg2, void* pArg3);
void* sub_0000000140DFECA0(Object_140DFECA0* pArg1, unsigned char* pArg2, void* pArg3);
static bool sub_0000000140E00120(Object_140E00120* pArg1, int nArg2);


// 0x0000000140DF2480
void sub_0000000140DF2480(D2GameStrc* pArg1, D2ClientStrc* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 359);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140DF2480_1* pLocal3 = (Object_140DF2480_1*)sub_0000000140A8D100(nLocal2, nLocal1);
    if (!pLocal3 || !pLocal3->n07)
    {
        return;
    }
    int nLocal4;
    void* pLocal5;
    if (pLocal3->n10 && (pLocal3->n10 > 42 || (nLocal4 = pLocal3->n10 - 1, pLocal5 = sub_0000000140BC9360(pArg1, (UNIT*)(ClientGetControlUnit(pArg2, 0))), !sub_00000001409A5180((void**)pLocal5, nLocal4, 0))) && (!pLocal3->n11 || sub_0000000140DF2770(pArg1, pArg3, StatsGetCurrentStat(ClientGetControlUnit(pArg2, 0), 12, 0) < pLocal3->n11)))
    {
        return;
    }
    D2GAME_PACKETS_SendHeaderOnlyPacket(pArg2, 79);
    int nLocal7;
    Object_140DF2480_2* pLocal6 = (Object_140DF2480_2*)sub_0000000140D7E880(ClientGetGame(pArg2), pArg3, &nLocal7);
    if (!pLocal6)
    {
        return;
    }
    unsigned short nLocal8 = (unsigned short)UnitGetClassEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 374);
    if (empty(&pLocal6->n18))
    {
        sub_0000000140DF9660((Object_140D7E850_1*)ClientGetGame(pArg2), nLocal8, (Object_140DF9660*)pLocal6);
    }
    void* pLocal9 = data(&pLocal6->n18);
    int nLocal11;
    int nLocal12;
    int nLocal10 = sub_0000000140DF9530(pArg1, (short)nLocal8, &nLocal11, &nLocal12);
#line 387 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(nLocal10 != -1, "LastOffset != -1");
    int nLocal13 = 0;
    for (; nLocal13 < nLocal10; ++nLocal13)
    {
        if (((Object_140DF2480_3*)pLocal9)[nLocal13].n0C && !((Object_140DF2480_3*)pLocal9)[nLocal13].n08)
        {
            Object_140DF2480_4 tLocal14;
            tLocal14.n00 = 78;
            tLocal14.n01 = ((Object_140DF2480_3*)pLocal9)[nLocal13].n00;
            tLocal14.n03 = ((Object_140DF2480_3*)pLocal9)[nLocal13].n04;
            sub_0000000140C79B00(pArg2, &tLocal14);
        }
    }
}

// 0x0000000140DF2770
int sub_0000000140DF2770(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (pArg1->bDifficultyLevel)
        return nArg3;
    Object_140DF2770_1* pLocal1 = (Object_140DF2770_1*)sub_0000000140A8D100(pArg1->gameVersion, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 411));
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001409246E0(pArg1->gameVersion);
        if ((unsigned long long)(unsigned int)pLocal1->n0A >= (unsigned long long)sub_000000014054C340(pLocal2))
            return nArg3;
        return *(int*)sub_0000000140618580((Object_140618580*)(&((Object_140DF2770_2*)sub_0000000140910040(pLocal2, (void*)(unsigned long long)(unsigned int)pLocal1->n0A))->n08), (Object_140618580_1*)(&nArg3));
    }
    else
        return nArg3;
}

// 0x0000000140DF2860
int sub_0000000140DF2860(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned short nArg8, unsigned int nArg9, unsigned char nArg10, unsigned char nArg11)
{
    Object_140DF2860 tLocal11;
    void* pLocal12;
    sub_0000000140DFE5A0(&tLocal11, sub_0000000140DFEAA0(&pLocal12, &pArg2));
    if (!pArg3)
    {
        int nLocal1 = 1;
        sub_0000000140DFF080(&tLocal11);
        return nLocal1;
    }
    if (UnitIsDead((UNIT*)pArg2) || StatsGetState((UNIT*)pArg2, 54))
    {
        int nLocal2 = 1;
        sub_0000000140DFF080(&tLocal11);
        return nLocal2;
    }
    int nLocal13 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 724);
    unsigned char nLocal14 = (unsigned char)(*(E8*)&pArg1->gameVersion);
    Object_140DF2860_2* pLocal15 = (Object_140DF2860_2*)sub_0000000140A8D100(nLocal14, nLocal13);
    if (!pLocal15 || (!pLocal15->n08 && !nArg10) || (!pLocal15->n09 && nArg10))
    {
        int nLocal3 = 2;
        sub_0000000140DFF080(&tLocal11);
        return nLocal3;
    }
    void* pLocal16 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nArg4);
    void* pLocal18;
    int nLocal19;
    int nLocal17;
    void* pLocal20;
    if (!pLocal16 || !ITEMS_IsNotQuestItem((UNIT*)pLocal16) || (nLocal17 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 730), pLocal18 = sub_0000000140BC9360(pArg1, (UNIT*)pArg2), nLocal19 = pArg1->bDifficultyLevel, pLocal20 = pArg2, sub_0000000140A45C20((UNIT*)pLocal20, (UNIT*)pLocal16, nLocal19, pLocal18, nLocal17, 1) != nArg9) || nArg9 <= 0)
    {
        int nLocal4 = 2;
        sub_0000000140DFF080(&tLocal11);
        return nLocal4;
    }
    Object_140DF2860_3 tLocal21;
    sub_00000001404C8340((Object_1404C8340*)(&tLocal21));
    if (nArg5 == 4 && !*(unsigned short*)&nArg6 && !*(unsigned short*)((char*)&nArg6 + 2))
    {
        Object_140DF2860_4 tLocal22;
        sub_0000000140DFE7A0((Object_140DFE7A0*)(&tLocal21), sub_0000000140A6A010((Object_140A6A010*)(&tLocal22)));
    }
    else
    {
        if (nArg5 == 1 && *(unsigned short*)&nArg6 && *(unsigned short*)&nArg6 < 11 && !*(unsigned short*)((char*)&nArg6 + 2))
        {
            Object_140DF2860_5 tLocal23;
            sub_0000000140DFE7A0((Object_140DFE7A0*)(&tLocal21), sub_0000000140A6A060((Object_140A6A060*)(&tLocal23), *(unsigned short*)&nArg6));
        }
        else
        {
            if (!nArg5)
            {
                Object_140DF2860_6 tLocal24;
                sub_0000000140DFE7A0((Object_140DFE7A0*)(&tLocal21), sub_0000000140A6A120((Object_140A6A120*)(&tLocal24), 0, nArg6));
            }
            else
            {
                int nLocal5 = 1;
                sub_00000001404C8680(&tLocal21);
                sub_0000000140DFF080(&tLocal11);
                return nLocal5;
            }
        }
    }
    Object_140DF2860_7 tLocal25;
    sub_0000000140A72C10(&tLocal25, (unsigned char)(*(E8*)&pArg1->gameVersion), pArg1->bDifficultyLevel, pArg3, pLocal16, nArg10, (*(E8*)&pArg1->gameVersion) != (E8)1 ? true : false, !ITEMSDataTestFlagsDebug((UNIT*)pLocal16, 16, 744, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp") && sub_0000000140336850() && sub_0000000140A72A20((UNIT*)pLocal16) > 0 ? true : false);
    if (!sub_00000001404C8C10(&tLocal25) && (nArg7 != 255 || nArg8 || *(unsigned short*)((char*)&nArg8 + 2)))
    {
        int nLocal6 = 1;
        sub_00000001404C8680(&tLocal25);
        sub_00000001404C8680(&tLocal21);
        sub_0000000140DFF080(&tLocal11);
        return nLocal6;
    }
    if (sub_00000001404C8C10(&tLocal25) && (((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n04 != nArg7 || ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n08 != nArg8 || ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n0A != *(unsigned short*)((char*)&nArg8 + 2)))
    {
        int nLocal7 = 1;
        sub_00000001404C8680(&tLocal25);
        sub_00000001404C8680(&tLocal21);
        sub_0000000140DFF080(&tLocal11);
        return nLocal7;
    }
    if (sub_0000000140336850() && sub_0000000140A72A20((UNIT*)pLocal16) > 0)
    {
        sub_0000000140DFF2D0(&tLocal25, g_0000000145D63723);
    }
    void* pLocal26 = Get(&tLocal21);
    void* pLocal27 = pArg2;
    if (!((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pLocal27, 0, pLocal26, 0, &nArg4, 0, (void*)1, 0))
    {
        int nLocal8 = 1;
        sub_00000001404C8680(&tLocal25);
        sub_00000001404C8680(&tLocal21);
        sub_0000000140DFF080(&tLocal11);
        return nLocal8;
    }
    sub_0000000140E00810(&tLocal11);
    if (!nArg11 && ((sub_00000001404C8C10(&tLocal25) && !ITEMSDataTestFlagsDebug((UNIT*)pLocal16, 16, 759, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp")) || (sub_0000000140336850() && sub_0000000140A72A20((UNIT*)pLocal16) > 0)))
    {
        int nLocal28 = UNITS_GetInventoryGoldLimit((UNIT*)pArg2);
        int nLocal29 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
#line 763 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT((unsigned int)nLocal28 <= 0x7FFFFFFF, "maxGold <= 2147483647");
#line 764 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(nLocal28 >= nLocal29, "int(maxGold) >= gold");
        if ((unsigned int)(nLocal28 - nLocal29) <= nArg9)
        {
            sub_0000000140BC3240((UNIT*)pArg2, 14, nLocal28 - nLocal29);
        }
        else
        {
            sub_0000000140BC3240((UNIT*)pArg2, 14, nArg9);
        }
        sub_0000000140B99950(pArg1);
        void* pLocal30 = Get(&tLocal21);
        void* pLocal31 = pArg2;
        unsigned char added = (unsigned char)ITEMMODE_EquipCursorItem((UNIT*)pLocal31, (const D2ItemPlaceStrc*)pLocal30, &nArg4, (void*)1, 1);
#line 774 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(added, "added");
        if ((unsigned int)(nLocal28 - nLocal29) <= nArg9)
        {
            sub_0000000140BC3240((UNIT*)pArg2, 14, -(nLocal28 - nLocal29));
        }
        else
        {
            sub_0000000140BC3240((UNIT*)pArg2, 14, -nArg9);
        }
        int nLocal9 = 4;
        sub_00000001404C8680(&tLocal25);
        sub_00000001404C8680(&tLocal21);
        sub_0000000140DFF080(&tLocal11);
        return nLocal9;
    }
    int nLocal33 = nArg4;
    int nLocal34 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
    void* pLocal35 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C79870((D2ClientStrc*)pLocal35, 42, 1, nLocal34, nLocal33, 3);
    UNITS_RefreshInventory((UNIT*)pArg2, 1);
    ItemSetFlags((UNIT*)pLocal16, 0x4000, 0);
    if (!((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n00)
    {
        ItemSetItemCell((UNIT*)pLocal16, *(unsigned char*)((char*)sub_00000001404C8C30(&tLocal21) + 4));
        int nLocal36 = *(int*)((char*)sub_00000001404C8C30(&tLocal21) + 8);
        int nLocal37 = nLocal36;
        int nLocal38 = nLocal37;
        int nLocal39 = nLocal38;
        int nLocal40 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n0C;
        unsigned int nLocal41 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n04;
        int nLocal42 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n00;
        void* pLocal43 = pArg2;
        ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pLocal43, pLocal16, 32, 4, nLocal42, nLocal41, nLocal40, nLocal39);
        ItemSetItemCell((UNIT*)pLocal16, 0);
    }
    else
    {
        if (((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n00 == 1)
        {
            int nLocal44 = *(int*)((char*)sub_00000001404C8C30(&tLocal21) + 8);
            int nLocal45 = nLocal44;
            int nLocal46 = nLocal45;
            int nLocal47 = nLocal46;
            int nLocal48 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n0C;
            unsigned int nLocal49 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n04;
            int nLocal50 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal21))->n00;
            void* pLocal51 = pArg2;
            ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pLocal51, pLocal16, 32, 16, nLocal50, nLocal49, nLocal48, nLocal47);
        }
        else
        {
            void* pLocal52 = pArg2;
            void* pLocal53 = UnitGetClient((UNIT*)pArg2);
            sub_0000000140C7D2F0(pLocal53, (UNIT*)pLocal52);
        }
    }
    SUNITNPC_ReportCorpses(pArg1, (UNIT*)pLocal16);
    sub_0000000140C0A740(pArg1, (UNIT*)pArg2, nArg9);
    if (sub_00000001404C8C10(&tLocal25))
    {
        UNITS_ChangeAnimMode((UNIT*)pLocal16, 0);
        ItemSetBodyLoc((UNIT*)pLocal16, 0);
        ItemSetFlags((UNIT*)pLocal16, 16, 1);
        sub_00000001409127B0((UNIT*)pLocal16, 72, StatsGetCurrentMaxDurability((UNIT*)pLocal16), 0);
        sub_00000001409127B0((UNIT*)pLocal16, 70, ITEMSGetMaxStack((UNIT*)pLocal16), 0);
        unsigned char nLocal54 = *(unsigned char*)((char*)sub_00000001404C8C30(&tLocal25) + 4);
        int nLocal55 = sub_00000001409F8DC0((UNIT*)pArg3, *(unsigned char*)((char*)sub_00000001404C8C30(&tLocal25) + 4), (*(E8*)&pArg1->gameVersion) != (E8)1);
        int nLocal56 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n0A;
        int nLocal57 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n08;
        void* pLocal58 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 808);
        INVENTORY_PlaceItemAtInventoryPage(pLocal58, (UNIT*)pLocal16, nLocal57, nLocal56, nLocal55, 0, nLocal54);
        sub_00000001409F4940((UNIT*)pLocal16, 1);
        int nLocal59 = *(int*)((char*)sub_00000001404C8C30(&tLocal25) + 8);
        int nLocal60 = nLocal59;
        int nLocal61 = nLocal60;
        int nLocal62 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n0C;
        unsigned int nLocal63 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n04;
        int nLocal64 = ((Object_140DF2860_8*)sub_00000001404C8C30(&tLocal25))->n00;
        ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pArg3, pLocal16, 1, 2, nLocal64, nLocal63, nLocal62, nLocal61);
        sub_00000001409F4940((UNIT*)pLocal16, 0);
        UNITS_RefreshInventory((UNIT*)pArg3, 1);
    }
    else
    {
        ITEMS_RemoveFromAllPlayers(pArg1, (UNIT*)pLocal16);
    }
    int nLocal10 = 0;
    sub_00000001404C8680(&tLocal25);
    sub_00000001404C8680(&tLocal21);
    sub_0000000140DFF080(&tLocal11);
    return nLocal10;
}

// 0x0000000140DF3700
int SUNITNPC_BuyItem(D2GameStrc* ptGame, UNIT* player, UNIT* hNpc, int nItemGUID, int nInvPage, D2ItemCellStrc tCell, D2ItemPlaceStrc tPlace, unsigned int cost, bool bGamble, bool bFillStack, bool bForce)
{
    D2BuyGuardStrc tGuard = D2BuyCallbackStrc(player);
    if (!hNpc)
        return 1;
#line 1096 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2NpcTxt* ptNpcTxt = ((D2NpcTxt*)sub_0000000140A8D100((unsigned char)(*(GameVersion*)&ptGame->gameVersion), UnitGetClassEx(hNpc, __FILE__, __LINE__)));
    if (!ptNpcTxt || (!ptNpcTxt->bSells && !bGamble) || (!ptNpcTxt->bGambles && bGamble))
        return 2;
#line 1101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    void* hNpcInventory = bGamble ? ((void*(*)(D2GameStrc*, UNIT*, UNIT*))sub_0000000140D7E7D0)(ptGame, player, hNpc) : sub_0000000140D7E2A0(ptGame, (unsigned short)UnitGetClassEx(hNpc, __FILE__, __LINE__));
    UNIT* hItem = SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, 4, nItemGUID);
#line 1104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    if (!hItem || !ITEMS_IsNotQuestItem(hItem) || ((unsigned int(*)(UNIT*, UNIT*, int, void*, int, int))sub_0000000140A45C20)(player, hItem, ptGame->bDifficultyLevel, sub_0000000140BC9360(ptGame, player), UnitGetClassEx(hNpc, __FILE__, __LINE__), bGamble ? 2 : 0) != cost || cost <= 0)
    {
        tGuard.Dismiss();
        sub_0000000140C79870(UnitGetClient(player), 42, 7, StatsGetCurrentStat(player, 14, 0), nItemGUID, 0);
        return 1;
    }
#line 1111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt((unsigned char)(*(GameVersion*)&ptGame->gameVersion), UnitGetClassEx(hItem, __FILE__, __LINE__));
#line 1111 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    if (bFillStack && (!ptItemsTxt || !ptItemsTxt->bBuyStack || bGamble || !sub_0000000140A72B50((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ptGame->bDifficultyLevel, UnitGetClassEx(hNpc, __FILE__, __LINE__), hItem)))
        return 1;
    if (!sub_0000000140C086C0(hNpc, hItem, hNpcInventory, 0) || D2ItemPlaceStrc(hItem) != ((D2ItemPlaceStrc(*)(int, D2ItemCellStrc))sub_0000000140A6A120)(nInvPage, tCell) || nInvPage >= 4)
    {
        tGuard.Dismiss();
        sub_0000000140C79870(UnitGetClient(player), 42, 7, StatsGetCurrentStat(player, 14, 0), nItemGUID, 0);
        return 1;
    }
    D2InventoryGridInfoStrc tGridInfo = {};
    sub_0000000140B0CE20((unsigned char)(*(GameVersion*)&ptGame->gameVersion), sub_00000001409F8DC0(hNpc, (unsigned char)nInvPage, (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original), 0, &tGridInfo);
    if (tCell.nX >= tGridInfo.nWidth || tCell.nY >= tGridInfo.nHeight)
        return 1;
    int playerGold = StatsGetCurrentStat(player, 14, 0);
    int bankGold = StatsGetCurrentStat(player, 15, 0);
    if (playerGold < 0 || bankGold < 0 || 0x7FFFFFFF - playerGold < bankGold || cost > (unsigned int)(bankGold + playerGold))
    {
        tGuard.Dismiss();
        sub_0000000140C79870(UnitGetClient(player), 42, 12, StatsGetCurrentStat(player, 14, 0), -1, 0);
        return 1;
    }
#line 1134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    if (INVENTORYGetHandItem((D2InventoryStrc*)(UNITS_GetInventory(player, __FILE__, __LINE__))) || UnitIsDead(player) || StatsGetState(player, 54))
        return 1;
    if (!bGamble && ITEMSIsA(hItem, 22))
    {
#line 1139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        UNIT* hBook = INVENTORY_FindFillableBook(UNITS_GetInventory(player, __FILE__, __LINE__), hItem, nullptr);
        if (hBook)
        {
            if (tPlace != D2ItemPlaceStrc())
                return 1;
            tGuard.Dismiss();
            int quantity = bFillStack ? sub_00000001403BE3A0((playerGold + bankGold) / cost, ITEMSGetMaxStack(hBook) - StatsGetCurrentStat(hBook, 70, 0)) : 1;
#line 1145 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(quantity > 0);
            int success = SUNITNPC_SpendGold(ptGame, player, cost * quantity);
#line 1147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(success);
            sub_0000000140C64DD0(ptGame, player, hBook, quantity);
#line 1149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            if (!sub_0000000140A72B50((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ptGame->bDifficultyLevel, UnitGetClassEx(hNpc, __FILE__, __LINE__), hItem))
            {
                sub_00000001409F49D0(hItem, 1);
                ItemSetItemCell(hItem, (unsigned char)nInvPage);
                ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)(ptGame, hNpc, hItem, 0, 1, 4, nInvPage, 0, tCell);
                ItemSetItemCell(hItem, 0);
                sub_00000001409F49D0(hItem, 0);
                UNIT* removed = sub_0000000140A6B520(hNpcInventory, hItem);
#line 1158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
                D2_ASSERT(removed);
                if (0)
                    sub_00000001403A6290(&removed);
                ITEMS_RemoveFromAllPlayers(ptGame, hItem);
                UNITS_RefreshInventory(hNpc, 1);
            }
#line 1163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            sub_0000000140C79870(UnitGetClient(player), 42, 0, StatsGetCurrentStat(player, 14, 0), UnitGetIdEx(hBook, __FILE__, __LINE__), 5);
            return 0;
        }
    }
    if (bFillStack && sub_0000000140A460A0(hItem))
    {
#line 1170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        UNIT* stackItem = InventoryFindStackable(UNITS_GetInventory(player, __FILE__, __LINE__), hItem, nullptr);
        if (!stackItem)
#line 1172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            stackItem = INVENTORY_FindBackPackItemForStack(UNITS_GetInventory(player, __FILE__, __LINE__), hItem, nullptr);
        if (stackItem)
        {
            if (tPlace != D2ItemPlaceStrc())
                return 1;
            int quantity = StatsGetCurrentStat(hItem, 70, 0);
            STATLIST_SetUnitStat(hItem, 70, 1, 0);
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            cost = ((unsigned int(*)(UNIT*, UNIT*, int, void*, int, int))sub_0000000140A45C20)(player, hItem, ptGame->bDifficultyLevel, sub_0000000140BC9360(ptGame, player), (short)UnitGetClassEx(hNpc, __FILE__, __LINE__), 0);
            STATLIST_SetUnitStat(hItem, 70, quantity, 0);
            tGuard.Dismiss();
#line 1182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(cost > 0 && cost <= unsigned(bankGold + playerGold));
#line 1183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(StatsGetCurrentStat(stackItem, STATS_QUANTITY) < ITEMSGetMaxStack(stackItem));
            quantity = sub_00000001403BE3A0((playerGold + bankGold) / cost, ITEMSGetMaxStack(stackItem) - StatsGetCurrentStat(stackItem, 70, 0));
#line 1185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(quantity > 0 && quantity < ITEMSGetMaxStack(stackItem));
            int success = SUNITNPC_SpendGold(ptGame, player, cost * quantity);
#line 1187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(success);
            sub_0000000140912830(stackItem, 70, quantity, 0);
            sub_0000000140C7CFC0(UnitGetClient(player), stackItem, 1, 70, (unsigned int)(StatsGetCurrentStat(stackItem, 70, 0)), 0);
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            sub_0000000140C79870(UnitGetClient(player), 42, 0, StatsGetCurrentStat(player, 14, 0), UnitGetIdEx(stackItem, __FILE__, __LINE__), 5);
            return 0;
        }
    }
    D2FoundPlaceStrc tFound = ITEMMODE_FindPlace(ptGame, player, hItem);
    if (!tFound.HasValue() || tFound.Get() != tPlace)
    {
        tGuard.Dismiss();
        sub_0000000140C79870(UnitGetClient(player), 42, 10, StatsGetCurrentStat(player, 14, 0), -1, 0);
        return 1;
    }
    if (bFillStack && tFound.Get().nPlace != 2)
        return 1;
    if (!bForce && bGamble)
    {
        tGuard.Dismiss();
        if ((int)cost <= playerGold)
        {
            sub_0000000140BC3240(player, 14, -(int)cost);
        }
        else
        {
            sub_0000000140BC3240(player, 14, -playerGold);
            sub_0000000140BC3240(player, 15, -(int)(cost - playerGold));
        }
        sub_0000000140B99950(ptGame);
        if ((int)cost <= playerGold)
        {
            sub_0000000140BC3240(player, 14, cost);
        }
        else
        {
            sub_0000000140BC3240(player, 14, playerGold);
            sub_0000000140BC3240(player, 15, cost - playerGold);
        }
#line 1223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT(playerGold == StatsGetCurrentStat(player, STATS_GOLD));
#line 1224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT(bankGold == StatsGetCurrentStat(player, STATS_GOLDBANK));
        return 4;
    }
    do
    {
#line 1230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        UNIT* toInsert = sub_0000000140A72B50((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ptGame->bDifficultyLevel, UnitGetClassEx(hNpc, __FILE__, __LINE__), hItem) ? sub_0000000140C0ABD0(ptGame, hItem, hNpc) : sub_0000000140A6B520(hNpcInventory, hItem);
#line 1231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT(toInsert);
#line 1232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        int nInsertGUID = UnitGetIdEx(toInsert, __FILE__, __LINE__);
        if (!((unsigned char(*)(UNIT*, const D2ItemPlaceStrc*, const int*, int, unsigned char))ITEMMODE_EquipCursorItem)(player, &tFound.Get(), &nInsertGUID, 1, 0))
        {
#line 1235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            if (sub_0000000140A72B50((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ptGame->bDifficultyLevel, UnitGetClassEx(hNpc, __FILE__, __LINE__), toInsert))
                ITEMS_RemoveFromAllPlayers(ptGame, toInsert);
            else
                INVENTORY_PlaceItemAtInventoryPage(hNpcInventory, toInsert, tCell.nX, tCell.nY, sub_00000001409F8DC0(hNpc, (unsigned char)nInvPage, (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original), 0, (unsigned char)nInvPage);
            return 1;
        }
        int nUpdateFlags = 0x80;
        if (tFound.Get().nPlace == 2)
            nUpdateFlags = 0x2000;
        else if (tFound.Get().nPlace == 1)
            nUpdateFlags = 0x200;
#line 1247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        if (!sub_0000000140A72B50((unsigned char)(*(GameVersion*)&ptGame->gameVersion), ptGame->bDifficultyLevel, UnitGetClassEx(hNpc, __FILE__, __LINE__), hItem))
        {
            sub_00000001409F49D0(hItem, 1);
            ItemSetItemCell(hItem, (unsigned char)nInvPage);
            ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)(ptGame, hNpc, hItem, 32, 4, 0, nInvPage, 0, tCell);
            ItemSetItemCell(hItem, 0);
            sub_00000001409F49D0(hItem, 0);
            UNITS_RefreshInventory(hNpc, 1);
        }
        ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)(ptGame, player, toInsert, 1, nUpdateFlags, tFound.Get().nPlace, tFound.Get().nInventory, tFound.Get().nBodyLoc, tFound.Get().tCell);
        if (bGamble)
        {
            sub_0000000140C637A0(ptGame, player, toInsert, 0);
            if (sub_0000000140A4A520(toInsert, player))
                D2GAME_ITEMS_UpdateInventoryItems(ptGame, player, 0, 0);
        }
        UNITS_RefreshInventory(player, 1);
        sub_0000000140D9BA50(ptGame, player, toInsert);
        int success = SUNITNPC_SpendGold(ptGame, player, cost);
#line 1269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT(success);
        playerGold = StatsGetCurrentStat(player, 14, 0);
        bankGold = StatsGetCurrentStat(player, 15, 0);
    } while (bFillStack && (tFound = ITEMMODE_FindPlace(ptGame, player, hItem)).HasValue() && tFound.Get().nPlace == 2 && playerGold + bankGold >= cost);
    tGuard.Dismiss();
    UNIT* hNewItem = nullptr;
    if (bGamble)
    {
        if (UnitGetItemCode(hItem) != ' nir' && UnitGetItemCode(hItem) != ' uma')
        {
            D2GambleTableStrc* ptGamble = sub_000000014095EB90((unsigned char)(*(GameVersion*)&ptGame->gameVersion));
#line 1284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2SameKindStrc tSame((GameVersion*)&ptGame->gameVersion, DataTables_GetItemsTxt((unsigned char)(*(GameVersion*)&ptGame->gameVersion), UnitGetClassEx(hItem, __FILE__, __LINE__)));
            D2GambleIndicesStrc indices;
            const int* pIndex = ptGamble->tItems.GetData();
            const int* pEnd = pIndex + ptGamble->anCounts[99];
            while (pIndex != pEnd)
            {
                pIndex = ((const int*(*)(const int*, const int*, D2SameKindStrc))sub_0000000140DFE820)(pIndex, pEnd, tSame);
                if (pIndex != pEnd)
                    indices.push_back(pIndex++);
            }
#line 1306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(!indices.empty());
            const int* pChosen = indices[((unsigned int(*)(void*, int))sub_0000000140A3ED60)(sub_0000000140D7E850((Object_140D7E850_1*)ptGame), (int)indices.size())];
            int minItemLevel = 0;
            while (minItemLevel < 100 && ptGamble->tItems.GetData() + ptGamble->anCounts[minItemLevel] <= pChosen)
                ++minItemLevel;
#line 1313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT(minItemLevel < (100));
            hNewItem = sub_0000000140DFB3A0(ptGame, hNpc, *pChosen, sub_00000001403BE2E0(minItemLevel, sub_0000000140DFB530(StatsGetCurrentStat(player, 12, 0), sub_0000000140D7E850((Object_140D7E850_1*)ptGame))), sub_0000000140D7E850((Object_140D7E850_1*)ptGame));
        }
        else
        {
#line 1318 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            hNewItem = sub_0000000140DFB3A0(ptGame, hNpc, UnitGetClassEx(hItem, __FILE__, __LINE__), sub_0000000140DFB530(StatsGetCurrentStat(player, 12, 0), sub_0000000140D7E850((Object_140D7E850_1*)ptGame)), sub_0000000140D7E850((Object_140D7E850_1*)ptGame));
        }
        if (hNewItem && sub_0000000140DFB1F0(ptGame, hNpc, hNewItem, hNpcInventory))
        {
            sub_00000001409F4940(hNewItem, 1);
#line 1323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)(ptGame, hNpc, hNewItem, sub_0000000140A4B040(hNewItem, __FILE__, __LINE__) ? 1 : 0, 0, UnitGetMode(hNewItem), ItemGetInvPage(hNewItem), ItemGetBodyLoc(hNewItem), ((D2ItemCellStrc(*)(UNIT*))sub_00000001409F7610)(hNewItem));
            sub_00000001409F4940(hNewItem, 0);
        }
    }
#line 1328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    sub_0000000140C79870(UnitGetClient(player), 42, 0, StatsGetCurrentStat(player, 14, 0), UnitGetIdEx(hItem, __FILE__, __LINE__), 5);
    return 0;
}

// 0x0000000140DF5870
void D2GAME_NPC_RepairItem(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!ITEMS_IsRepairable(pArg2))
        return;
    if (ITEMS_CheckIfThrowable(pArg2) && ITEMS_CheckIfStackable(pArg2))
    {
        int nLocal1 = ITEMSGetMaxStack(pArg2);
        sub_0000000140C0A390(pArg2, UnitGetClient(pArg3), 1, 70, nLocal1, 0);
    }
    D2GAME_RechargeItem(pArg1, pArg3, pArg2);
    if (ITEMSDataTestFlagsDebug(pArg2, 256, 183, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"))
    {
        D2GAME_RepairBrokenItem(pArg1, pArg3, pArg2);
        return;
    }
    int nLocal2 = StatsGetCurrentMaxDurability(pArg2);
    if (nLocal2 > 0)
        sub_0000000140C0A390(pArg2, UnitGetClient(pArg3), 1, 72, nLocal2, 0);
}

// 0x0000000140DF5990
int SUNITNPC_HireMercenary(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hNpc, unsigned int nName, unsigned int nCost, int nOldHirelingGUID)
{
    D2HireReplyGuardStrc tGuard = D2HireReplyStrc(hPlayer);
    if (UnitIsDead(hPlayer) || StatsGetState(hPlayer, 54))
        return 1;
    UNIT* hOldHireling = sub_0000000140D78200(ptGame, hPlayer, 7, 1);
#line 1380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    if ((hOldHireling && UnitGetIdEx(hOldHireling, __FILE__, __LINE__) != nOldHirelingGUID) || (!hOldHireling && nOldHirelingGUID != -1))
        return 1;
    if (!hNpc)
        return 1;
#line 1384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2HireDescStrc* ptHireDesc = sub_0000000140A8D100((unsigned char)(*(GameVersion*)&ptGame->gameVersion), UnitGetClassEx(hNpc, __FILE__, __LINE__));
    if (!ptHireDesc || !ptHireDesc->bHires)
        return 1;
    if (ptHireDesc->nQuest && (ptHireDesc->nQuest > 42 || !sub_00000001409A5180(sub_0000000140BC9360(ptGame, hPlayer), ptHireDesc->nQuest - 1, 0)) && (!ptHireDesc->nLevel || sub_0000000140DF2770(ptGame, hNpc, StatsGetCurrentStat(hPlayer, 12, 0) < ptHireDesc->nLevel)))
        return 1;
    int nIndex;
    D2NpcRecordStrc* ptNpc = sub_0000000140D7E880(ptGame, hNpc, &nIndex);
    if (!ptNpc)
        return 1;
    int first = 0;
    int count = 0;
    int nUnused;
#line 1399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    count = sub_0000000140DF9530(ptGame, (short)(UnitGetClassEx(hNpc, __FILE__, __LINE__)), &first, (int*)(&nUnused));
    if (count <= 0)
        return 1;
#line 1401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(count > 0);
#line 1402 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(first >= 0);
    if (nName < first || nName - first >= count)
        return 1;
    if (nName - first >= ptNpc->tMercenaries.size())
        return 1;
    D2MercenaryStrc& tMercenary = ptNpc->tMercenaries[nName - first];
    if (tMercenary.nName != nName || tMercenary.bHired || !tMercenary.bAvailable)
        return 1;
    D2HirelingDataStrc tHireling;
    if (!sub_0000000140B000E0((*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original, hPlayer, tMercenary.nSeed, ptHireDesc->nClass, ptGame->bDifficultyLevel, &tHireling) || tHireling.nCost != nCost || !nCost)
        return 1;
    D2HirelingTxt* ptHirelingTxt = (D2HirelingTxt*)sub_0000000140A8CB10((unsigned char)(*(GameVersion*)&ptGame->gameVersion), (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original, tHireling.nClassId, tHireling.nLevel);
    if (!ptHirelingTxt)
        return 1;
    int hireClass = ptHirelingTxt->nMonsterClass;
#line 1421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(hireClass != INVALID_MONSTERCLASS);
    tGuard.Dismiss();
    int nGold = StatsGetCurrentStat(hPlayer, 14, 0);
    int nStashGold = StatsGetCurrentStat(hPlayer, 15, 0);
    if (nGold < 0 || nStashGold < 0 || 0x7FFFFFFF - nGold < nStashGold || nStashGold + nGold < nCost)
    {
        sub_0000000140C79870(UnitGetClient(hPlayer), 42, 12, StatsGetCurrentStat(hPlayer, 14, 0), -1, 0);
        return 1;
    }
    UNIT* hHireling = sub_0000000140CA4040(ptGame, hNpc, hireClass, 1, 4, 0);
    if (!hHireling)
        hHireling = sub_0000000140CA4040(ptGame, hPlayer, hireClass, 1, 4, 0);
    if (!hHireling)
    {
        sub_0000000140C79870(UnitGetClient(hPlayer), 42, 15, StatsGetCurrentStat(hPlayer, 14, 0), -1, 0);
        return 1;
    }
    int success = SUNITNPC_SpendGold(ptGame, hPlayer, nCost);
    if (0)
        sub_0000000140DFE360(&success);
#line 1443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(success);
    tMercenary.bHired = 1;
    MONSTERAI_AssignHireling(ptGame, hPlayer, hHireling, 0xFFFF, &tMercenary, 0);
    sub_0000000140DF2480(ptGame, UnitGetClient(hPlayer), hNpc);
#line 1447 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    sub_0000000140C79870(UnitGetClient(hPlayer), 42, 5, StatsGetCurrentStat(hPlayer, 14, 0), UnitGetIdEx(hHireling, __FILE__, __LINE__), 0);
#line 1448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    sub_0000000140DFB5C0(ptGame, UnitGetClassEx(hNpc, __FILE__, __LINE__), (Object_140DFB5C0_1*)ptNpc);
    return 0;
}

// 0x0000000140DF63C0
int sub_0000000140DF63C0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned int nArg5)
{
    void* pLocal2;
    Object_140DF63C0 tGuard(sub_0000000140DFED70(&pLocal2, &pArg2));
    if (!pArg3)
    {
        return 1;
    }
    if ((*(E8*)&pArg1->gameVersion) == (E8)1)
    {
        return 1;
    }
    int nClassId = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x53B);
    unsigned char nLocal3 = (unsigned char)(*(E8*)&pArg1->gameVersion);
    Object_140DF63C0_2* pLocal4 = (Object_140DF63C0_2*)sub_0000000140A8D100(nLocal3, nClassId);
    if (!pLocal4 || !pLocal4->n04)
    {
        return 1;
    }
    if (sub_0000000140D78200(pArg1, (UNIT*)pArg2, 7, 0))
    {
        return 1;
    }
    void* pLocal5 = sub_0000000140D78200(pArg1, (UNIT*)pArg2, 7, 1);
    if (!pLocal5)
    {
        return 1;
    }
    int nMercId = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x542);
    void* pLocal6 = pArg2;
    D2PetInfoStrc* pLocal7 = (D2PetInfoStrc*)PLAYERPETS_GetPetInfoFromPetGUID((UNIT*)pLocal6, nMercId);
    if (!pLocal7 || pLocal7->nName != nArg4)
    {
        return 1;
    }
    if (!nArg5 || nArg5 > 0x7FFFFFFF || nArg5 != sub_0000000140B00680(pLocal5, (*(E8*)&pArg1->gameVersion) != (E8)1, pLocal7->nId))
    {
        return 1;
    }
    int nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg2, 15, 0);
    tGuard.Release();
    if (nLocal8 < 0 || nLocal9 < 0 || 0x7FFFFFFF - nLocal8 < nLocal9 || nArg5 > (unsigned int)(nLocal9 + nLocal8))
    {
        int nGold = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
        void* pLocal10 = UnitGetClient((UNIT*)pArg2);
        sub_0000000140C79870((D2ClientStrc*)pLocal10, 42, 12, nGold, -1, 0);
        return 1;
    }
    Object_140DF63C0_4 tLocal11;
    tLocal11.n00 = SUNITNPC_SpendGold(pArg1, (UNIT*)pArg2, nArg5);
    if (false)
    {
        sub_0000000140DFE360(&tLocal11);
    }
#line 1363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(tLocal11.n00, "success");
    sub_00000001409F3A00(pLocal5, 0x10000, 0);
    UNITS_ChangeAnimMode((UNIT*)pLocal5, 1);
    STATLIST_SetUnitStat((UNIT*)pLocal5, 6, StatsGetCurrentMaxHP((UNIT*)pLocal5), 0);
    sub_0000000140DFB6D0(pArg1, (UNIT*)pArg2, (UNIT*)pLocal5);
    sub_0000000140C7CD70(UnitGetClient((UNIT*)pArg2), 0xFFFF, 0);
    int nUnitId = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x55B);
    int nGoldLeft = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
    void* pLocal12 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C79870((D2ClientStrc*)pLocal12, 42, 5, nGoldLeft, nUnitId, 0);
    return 0;
}

// 0x0000000140DF68D0
int sub_0000000140DF68D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, void* pArg5, unsigned int nArg6)
{
    void* pLocal1;
    Object_140DF68D0 tLocal2;
    sub_0000000140DFE5E0(&tLocal2, sub_0000000140DFEB10(&pLocal1, &pArg2));
    if (UnitIsDead(pArg2) || StatsGetState(pArg2, 54) || INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5B2)))
    {
        int nLocal3 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal3;
    }
    if (!pArg3)
    {
        int nLocal4 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal4;
    }
    int nLocal5 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5B6);
    unsigned char nLocal6 = pArg1->gameVersion;
    Object_140DF68D0_1* pLocal7 = (Object_140DF68D0_1*)sub_0000000140A8D100(nLocal6, nLocal5);
    if (!pLocal7 || !pLocal7->n02)
    {
        int nLocal8 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal8;
    }
    if (nArg4 == -1)
    {
        UNIT* pLocal9;
        void* pLocal10;
        int nLocal11;
        int nLocal12;
        if (nArg6 != (pLocal10 = sub_0000000140BC9360(pArg1, pArg2), (nLocal12 = pArg1->bDifficultyLevel, (nLocal11 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5BB), (pLocal9 = pArg2, sub_0000000140A4A900(pArg1, pLocal9, nLocal11, nLocal12, pLocal10, nullptr))))))
        {
            int nLocal13 = 1;
            sub_0000000140DFF0C0(&tLocal2);
            return nLocal13;
        }
        int nLocal14 = StatsGetCurrentStat(pArg2, 14, 0);
        int nLocal15 = StatsGetCurrentStat(pArg2, 15, 0);
        sub_0000000140E00830(&tLocal2);
        if (nLocal14 < 0 || nLocal15 < 0 || 0x7FFFFFFF - nLocal14 < nLocal15 || nLocal15 + nLocal14 < nArg6)
        {
            int nLocal16 = StatsGetCurrentStat(pArg2, 14, 0);
            D2ClientStrc* pLocal17 = UnitGetClient(pArg2);
            sub_0000000140C79870(pLocal17, 42, 12, nLocal16, -1, 0);
            int nLocal18 = 1;
            sub_0000000140DFF0C0(&tLocal2);
            return nLocal18;
        }
        if (nArg6 != 0)
        {
            int nLocal19 = SUNITNPC_SpendGold(pArg1, pArg2, nArg6);
            if (0)
                sub_0000000140DFE360(&nLocal19);
#line 1481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT_TEXT(nLocal19 != 0, "success");
            void* pLocal20 = sub_0000000140BC9360(pArg1, pArg2);
            int nLocal21 = pArg1->bDifficultyLevel;
            int nLocal22 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5CA);
            UNIT* pLocal23 = pArg2;
            sub_0000000140A4A900(pArg1, pLocal23, nLocal22, nLocal21, pLocal20, (void(*)(void*,void*,void*))(void*)SUNITNPC_RepairItemCallback);
        }
        int nLocal24 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal25 = UnitGetClient(pArg2);
        sub_0000000140C79870(pLocal25, 42, 2, nLocal24, -1, 1);
        int nLocal26 = 0;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal26;
    }
    if (nArg6 == 0)
    {
        sub_0000000140E00830(&tLocal2);
        int nLocal27 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal28 = UnitGetClient(pArg2);
        sub_0000000140C79870(pLocal28, 42, 12, nLocal27, -1, 0);
        int nLocal29 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal29;
    }
    if (!((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pArg2, pArg5, nullptr, &nArg4, nullptr, (void*)1, nullptr, 0))
    {
        int nLocal30 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal30;
    }
    UNIT* pLocal31 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, nArg4);
    if (!ITEMS_IsRepairable(pLocal31))
    {
        int nLocal32 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal32;
    }
    int nLocal33 = StatsGetCurrentMaxDurability(pLocal31);
    int nLocal34 = StatsGetCurrentStat(pLocal31, 72, 0);
    if (nLocal34 < 0 || nLocal33 < 0 || nLocal34 > nLocal33)
    {
        int nLocal35 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal35;
    }
    int nLocal36;
    if ((!ITEMS_CheckIfStackable(pLocal31) || !ITEMS_CheckIfThrowable(pLocal31) || StatsGetCurrentStat(pLocal31, 70, 0) >= ITEMSGetMaxStack(pLocal31)) && (!ITEMS_HasUsedCharges(pLocal31, &nLocal36) || nLocal36 != 0) && (nLocal33 <= 0 || nLocal34 >= nLocal33))
    {
        int nLocal37 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal37;
    }
    int nLocal38 = StatsGetCurrentStat(pArg2, 14, 0);
    int nLocal39 = StatsGetCurrentStat(pArg2, 15, 0);
    if (nLocal38 < 0 || nLocal39 < 0 || 0x7FFFFFFF - nLocal38 < nLocal39)
    {
        int nLocal40 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal40;
    }
    int nLocal41 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x5EC);
    void* pLocal42 = sub_0000000140BC9360(pArg1, pArg2);
    int nLocal43 = pArg1->bDifficultyLevel;
    UNIT* pLocal44 = pArg2;
    unsigned int nLocal45 = sub_0000000140A45C20(pLocal44, pLocal31, nLocal43, pLocal42, nLocal41, 3);
    if (nLocal38 + nLocal39 >= nLocal45)
    {
        if (nLocal45 != nArg6)
        {
            int nLocal46 = 1;
            sub_0000000140DFF0C0(&tLocal2);
            return nLocal46;
        }
        sub_0000000140E00830(&tLocal2);
        int nLocal47 = SUNITNPC_SpendGold(pArg1, pArg2, nArg6);
        if (0)
            sub_0000000140DFE360(&nLocal47);
#line 1524 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(nLocal47 != 0, "success");
        D2GAME_NPC_RepairItem(pArg1, pLocal31, pArg2);
        int nLocal48 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal49 = UnitGetClient(pArg2);
        sub_0000000140C79870(pLocal49, 42, 2, nLocal48, -1, 1);
        int nLocal50 = 0;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal50;
    }
    sub_0000000140E00830(&tLocal2);
    if (nArg6 != nLocal38 || ITEMSDataTestFlagsDebug(pLocal31, 256, 0x5FA, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp") || nLocal38 <= 0)
    {
        int nLocal51 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal52 = UnitGetClient(pArg2);
        sub_0000000140C79870(pLocal52, 42, 12, nLocal51, -1, 0);
        int nLocal53 = 1;
        sub_0000000140DFF0C0(&tLocal2);
        return nLocal53;
    }
    if (nLocal33 > nLocal34)
    {
        long long nLocal54 = (long long)((unsigned long long)nLocal45 * 0x400) / (long long)(nLocal33 - nLocal34);
        int nLocal55 = (int)(nLocal54 < (long long)nLocal38 * 0x400 && nLocal54 > 0 ? (void*)((long long)nLocal38 * 0x400 / nLocal54) : nullptr);
        if (nLocal55 != 0)
        {
            int nLocal56 = SUNITNPC_SpendGold(pArg1, pArg2, nArg6);
            if (0)
                sub_0000000140DFE360(&nLocal56);
#line 1544 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
            D2_ASSERT_TEXT(nLocal56 != 0, "success");
            int nLocal57 = nLocal34 + nLocal55;
            int nLocal58 = *(int*)sub_0000000140618580((Object_140618580*)(&nLocal33), (Object_140618580_1*)(&nLocal57));
            D2ClientStrc* pLocal59 = UnitGetClient(pArg2);
            sub_0000000140C0A390(pLocal31, pLocal59, 1, 72, nLocal58, 0);
            int nLocal60 = StatsGetCurrentStat(pArg2, 14, 0);
            D2ClientStrc* pLocal61 = UnitGetClient(pArg2);
            sub_0000000140C79870(pLocal61, 42, 2, nLocal60, -1, 1);
            int nLocal62 = 0;
            sub_0000000140DFF0C0(&tLocal2);
            return nLocal62;
        }
    }
    int nLocal63 = StatsGetCurrentStat(pArg2, 14, 0);
    D2ClientStrc* pLocal64 = UnitGetClient(pArg2);
    sub_0000000140C79870(pLocal64, 42, 12, nLocal63, -1, 0);
    int nLocal65 = 1;
    sub_0000000140DFF0C0(&tLocal2);
    return nLocal65;
}

// 0x0000000140DF7530
int sub_0000000140DF7530(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    Object_140DF7530 tLocal1;
    Object_140DF7530_1 tLocal2;
    sub_0000000140DFE660(&tLocal2, sub_0000000140DFED10(&tLocal1, &pArg2));
    if (!pArg3)
    {
        int nLocal3 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal3;
    }
    if (UnitIsDead(pArg2) || StatsGetState(pArg2, 54) || ((UNIT*(*)(void*))INVENTORYGetHandItem)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x61A)))
    {
        int nLocal4 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal4;
    }
    int nLocal5 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x61C);
    unsigned char nLocal6 = pArg1->gameVersion;
    Object_140DF7530_3* pLocal7 = (Object_140DF7530_3*)((void*(*)(unsigned char, int))sub_0000000140A8D100)(nLocal6, nLocal5);
    if (!pLocal7 || !pLocal7->n03)
    {
        int nLocal8 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal8;
    }
    int nLocal9 = *(unsigned char*)&pArg6 ? sub_0000000140A71640(pArg2, nullptr, nullptr) : INVENTORYCountUnidentified(pArg2, 0, nullptr, nullptr, 0);
    if (nLocal9 == 0)
    {
        int nLocal10 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal10;
    }
    bool bLocal11 = !sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2), 4, 0) && !sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2), 4, 1);
    if (nArg4 != (bLocal11 ? nLocal9 * 100 : 0))
    {
        int nLocal12 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal12;
    }
    int nLocal13 = StatsGetCurrentStat(pArg2, 14, 0);
    int nLocal14 = StatsGetCurrentStat(pArg2, 15, 0);
    sub_0000000140E00870(&tLocal2);
    if (nLocal13 < 0 || nLocal14 < 0 || 0x7FFFFFFF - nLocal13 < nLocal14 || (unsigned int)nArg4 > nLocal14 + nLocal13)
    {
        int nLocal15 = StatsGetCurrentStat(pArg2, 14, 0);
        D2ClientStrc* pLocal16 = UnitGetClient(pArg2);
        ((void(*)(void*, unsigned char, unsigned char, int, int, unsigned char))sub_0000000140C79870)(pLocal16, 42, 12, nLocal15, -1, 0);
        int nLocal17 = 1;
        sub_0000000140DFF140(&tLocal2);
        return nLocal17;
    }
    if (!*(unsigned char*)&pArg5)
    {
        Object_140D0A530 tLocal18;
        sub_0000000140D0A530(&tLocal18);
        Object_140DF7530_4 tLocal19;
        sub_0000000140D76460(&tLocal18, sub_0000000140A6A010(&tLocal19));
        int nLocal20 = -1;
        Object_140D76420 tLocal21;
        sub_0000000140D76420(&tLocal21, &nLocal20);
        int nLocal22;
        if (*(unsigned char*)&pArg6)
        {
            void* pLocal23 = sub_0000000140D762B0(&tLocal21);
            void* pLocal24 = sub_0000000140D762D0(&tLocal18);
            UNIT* pLocal25 = pArg2;
            nLocal22 = sub_0000000140A71640(pLocal25, pLocal24, pLocal23);
        }
        else
        {
            void* pLocal26 = sub_0000000140D762B0(&tLocal21);
            void* pLocal27 = sub_0000000140D762D0(&tLocal18);
            UNIT* pLocal28 = pArg2;
            nLocal22 = INVENTORYCountUnidentified(pLocal28, 0, pLocal27, pLocal26, 0);
        }
        void* pLocal29 = (void*)(long long)nLocal22;
        Object_140DF7530_5 tLocal30;
        void* pLocal31 = *(void**)sub_0000000140DFEC70(&tLocal30, &pArg1);
        void* pLocal32 = sub_0000000140DFE780(&tLocal21);
        ((void*(*)(void*, void*, void*))sub_0000000140DFE890)(pLocal32, pLocal29, pLocal31);
        if (nArg4 <= nLocal13)
            sub_0000000140BC3240(pArg2, 14, -nArg4);
        else
        {
            sub_0000000140BC3240(pArg2, 14, -nLocal13);
            sub_0000000140BC3240(pArg2, 15, -(nArg4 - nLocal13));
        }
        ((void(*)(void*))sub_0000000140B99950)(pArg1);
        if (nArg4 <= nLocal13)
            sub_0000000140BC3240(pArg2, 14, nArg4);
        else
        {
            sub_0000000140BC3240(pArg2, 14, nLocal13);
            sub_0000000140BC3240(pArg2, 15, nArg4 - nLocal13);
        }
#line 1607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(nLocal13 == StatsGetCurrentStat(pArg2, 14, 0), "playerGold == StatsGetCurrentStat(player, STATS_GOLD)");
#line 1608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
        D2_ASSERT_TEXT(nLocal14 == StatsGetCurrentStat(pArg2, 15, 0), "bankGold == StatsGetCurrentStat(player, STATS_GOLDBANK)");
        Object_140DF7530_6 tLocal33;
        void* pLocal34 = *(void**)sub_0000000140DFECE0(&tLocal33, &pArg1);
        void* pLocal35 = sub_0000000140DFE780(&tLocal21);
        sub_0000000140DFE900(pLocal35, pLocal29, pLocal34);
        int nLocal36 = 4;
        sub_0000000140DFF140(&tLocal2);
        return nLocal36;
    }
    int success = ((int(*)(void*, UNIT*, int))SUNITNPC_SpendGold)(pArg1, pArg2, nArg4);
    if (0)
        sub_0000000140DFE360(&success);
#line 1615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(success);
    for (UNIT* pLocal37 = INVENTORY_GetFirstItem((D2InventoryStrc const*)((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x650)); pLocal37; pLocal37 = (UNIT*)ItemGetNextItem(pLocal37))
    {
        unsigned char nLocal38 = ItemGetInvPage(pLocal37);
        if (!UnitGetMode((UNIT const*)pLocal37) && (!nLocal38 || *(unsigned char*)&pArg6 && nLocal38 == 3))
            ((void(*)(void*, void*, void*, unsigned char))sub_0000000140C637A0)(pArg1, pArg2, pLocal37, 1);
    }
    int nLocal39 = StatsGetCurrentStat(pArg2, 14, 0);
    D2ClientStrc* pLocal40 = UnitGetClient(pArg2);
    ((void(*)(void*, unsigned char, unsigned char, int, int, unsigned char))sub_0000000140C79870)(pLocal40, 42, 3, nLocal39, -1, 0);
    int nLocal41 = 0;
    sub_0000000140DFF140(&tLocal2);
    return nLocal41;
}

// 0x0000000140DF7DA0
void sub_0000000140DF7DA0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x762);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140DF7DA0_1* pLocal3 = (Object_140DF7DA0_1*)sub_0000000140A8D100(nLocal2, nLocal1);
    if (pLocal3 && pLocal3->n06)
    {
        D2GAME_NPC_HealPlayer(pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
    }
}

// 0x0000000140DF7E30
void D2GAME_NPC_AssignMercenary(D2GameStrc* ptGame, UNIT* hPlayer, short nNpcId)
{
    int nIndex;
    D2NpcRecordStrc* ptNpc = (D2NpcRecordStrc*)SUNITPROXY_GetNpcRecordFromClassId(ptGame, nNpcId, &nIndex);
    D2HireDescStrc* ptHireDesc = sub_0000000140A8D100((unsigned char)(*(GameVersion*)&ptGame->gameVersion), nNpcId);
    if (!ptHireDesc || !ptHireDesc->bHires)
        return;
    if (!ptNpc)
        return;
    if (ptNpc->tMercenaries.empty())
        sub_0000000140DF9660((Object_140D7E850_1*)ptGame, nNpcId, (Object_140DF9660*)ptNpc);
    D2MercenaryStrc* ptMercenaries = ptNpc->tMercenaries.data();
    if (ptNpc->tMercenaries.empty())
        return;
    if ((*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original && sub_0000000140D78200(ptGame, hPlayer, 7, 1))
    {
        sub_0000000140DFB5C0(ptGame, nNpcId, (Object_140DFB5C0_1*)ptNpc);
        return;
    }
    else if ((*(GameVersion*)&ptGame->gameVersion) == GameVersion::Original && sub_0000000140D78200(ptGame, hPlayer, 7, 0))
    {
        return;
    }
    D2HireStatsStrc* ptHireStats = (D2HireStatsStrc*)sub_0000000140A8CEA0((unsigned char)(*(GameVersion*)&ptGame->gameVersion), (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original, nNpcId, ptGame->bDifficultyLevel);
#line 1935 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(ptHireStats);
    int nFirst = ptHireStats->nFirst;
    int nLast = ptHireStats->nLast;
    int nCount = nLast - nFirst + 1;
    int nHire = nFirst;
    int bFound = 0;
    int nMercenary = 0;
    while (nHire <= nLast)
    {
        nMercenary = nHire - nFirst;
        if (nMercenary >= nCount)
            break;
        if (ptMercenaries[nMercenary].bHired == 1)
        {
            ++nHire;
            continue;
        }
        else if (ptMercenaries[nMercenary].bAvailable == 1)
        {
            bFound = 1;
            break;
        }
        ++nHire;
    }
    D2HirelingDataStrc tHireling;
    if (!sub_0000000140B000E0((*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original, hPlayer, ptMercenaries[nMercenary].nSeed, ptHireDesc->nClass, ptGame->bDifficultyLevel, &tHireling))
        return;
    D2HirelingTxt* ptHirelingTxt = (D2HirelingTxt*)sub_0000000140A8CB10((unsigned char)(*(GameVersion*)&ptGame->gameVersion), (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original, tHireling.nClassId, tHireling.nLevel);
    if (!ptHirelingTxt)
        return;
    int mcHire = ptHirelingTxt->nMonsterClass;
#line 1976 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(mcHire != INVALID_MONSTERCLASS);
    if (bFound)
    {
        D2HirePacketStrc tPacket;
        memset(&tPacket, 0, sizeof(tPacket));
        tPacket.nHeader = 80;
        tPacket.nCount = 2;
        tPacket.anNames[0] = ptMercenaries[nMercenary].nName;
        ptMercenaries[nMercenary].bHired = 1;
        sub_0000000140C79BB0(UnitGetClient(hPlayer), &tPacket);
        UNIT* hHireling = sub_0000000140CA4040(ptGame, hPlayer, mcHire, 1, 4, 0);
        if (!hHireling)
            hHireling = sub_0000000140CA4040(ptGame, hPlayer, mcHire, 1, 6, 0);
        if (!hHireling)
            hHireling = sub_0000000140CA4040(ptGame, hPlayer, mcHire, 1, 12, 0);
        if (!hHireling)
            return;
        MONSTERAI_AssignHireling(ptGame, hPlayer, hHireling, 0xFFFF, &ptMercenaries[nMercenary], 0);
    }
    sub_0000000140DFB5C0(ptGame, nNpcId, (Object_140DFB5C0_1*)ptNpc);
}

// 0x0000000140DF8450
void* D2GAME_MERCS_Create(D2GameStrc* pArg1, UNIT* pArg2, unsigned short nArg3, int nArg4, unsigned short nArg5, unsigned int nArg6, int nArg7)
{
    int nLocal2 = sub_0000000140B00630(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, nArg3);
    int nLocal3 = UnitGetAct(pArg2);
    if (UnitGetClient(pArg2))
        nLocal3 = ClientGetAct(UnitGetClient(pArg2));
    if (Byte(pArg1->gameVersion) == Byte(1) && (nLocal2 < 0 || nLocal3 != nLocal2))
        return nullptr;
    Object_140DF8450* ptHireStats;
    if (nArg5 != 0xFFFF)
    {
        ptHireStats = (Object_140DF8450*)sub_0000000140A8CB10(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, nArg5, 1);
    }
    else
    {
        ptHireStats = (Object_140DF8450*)sub_0000000140A8CFB0(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, nLocal2, pArg1->bDifficultyLevel, nullptr);
    }
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT(ptHireStats);
    short nLocal7 = ptHireStats->n14;
    int nLocal8 = ptHireStats->n14C;
    if (nArg6 == 0)
        nArg6 = ptHireStats->n08;
    if (nArg3 < ptHireStats->n14C || nArg3 > ptHireStats->n14E)
        nArg3 = ptHireStats->n14C;
    short nLocal9 = (short)nArg6;
    void* pLocal10;
    Object_140DF8450_1* pLocal11 = (Object_140DF8450_1*)SUNITPROXY_GetNpcRecordFromClassId(pArg1, nLocal7, &pLocal10);
    Object_140DF8450_2* pLocal12 = (Object_140DF8450_2*)data(&pLocal11->n18);
    if (!empty(&pLocal11->n18))
    {
        int nLocal13 = nArg3 - nLocal8;
        pLocal12 = &pLocal12[nLocal13];
        if (pLocal12->n0C == 0)
            pLocal12->n08 = 1;
    }
    void* pLocal14 = sub_0000000140C98E50(1, nLocal9, 0, 0, pArg1, nullptr, 1, nArg7 != 0 ? 12 : 1, 0, nullptr);
    if (!pLocal14)
        return nullptr;
    Object_140DF8450_3 tLocal15;
    tLocal15.n04 = nArg4;
    tLocal15.n00 = nArg3;
    MONSTERAI_AssignHireling(pArg1, pArg2, pLocal14, nArg5, &tLocal15, nArg7);
    return pLocal14;
}

// 0x0000000140DF88A0
void sub_0000000140DF88A0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140D78350_GetPetTotal((UNIT*)pArg2);
    if (nLocal1 > 0)
    {
        int nLocal2 = UnitGetGameY((UNIT*)pArg2);
        int nLocal3 = UnitGetGameX((UNIT*)pArg2);
        sub_0000000140D77CD0((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal3, nLocal2);
    }
}

// 0x0000000140DF8910
int D2GAME_NPC_IsItemInNpcInventory(void* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4, int nArg5)
{
    D2PlayerDataStrc* pLocal1 = UnitGetPlayerInfo(pArg2);
    if (pLocal1->nF8 != UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x7DE))
        return 0;
    if (Byte(UnitGetPlayerInfo(pArg2)->n100) != Byte(3) && Byte(UnitGetPlayerInfo(pArg2)->n100) != Byte(2))
        return 0;
    if (!((void*(*)(void*, int))sub_0000000140E07BE0)(pArg3, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x7E2)))
        return 0;
    if (nArg5 != 0)
    {
        if (Byte(UnitGetPlayerInfo(pArg2)->n100) == Byte(2))
            return 1;
        if (pArg4 == ((UNIT*(*)(void*))INVENTORYGetHandItem)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x7E8)))
            return 1;
        for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x7EA)); pLocal2; pLocal2 = (UNIT*)ItemGetNextItem(pLocal2))
        {
            if (pLocal2 == pArg4)
                return 1;
        }
        return 0;
    }
    D2InventoryStrc* pLocal3 = Byte(UnitGetPlayerInfo(pArg2)->n100) == Byte(3) ? (D2InventoryStrc*)sub_0000000140A09B20(&UnitGetPlayerInfo(pArg2)->n108) : (D2InventoryStrc*)((void*(*)(void*, unsigned short))sub_0000000140D7E2A0)(pArg1, (*(short*)&UnitGetPlayerInfo(pArg2)->nFC));
    if (pLocal3)
    {
        if (pArg4 == ((UNIT*(*)(void*))INVENTORYGetHandItem)(pLocal3))
            return 1;
        for (UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3); pLocal4; pLocal4 = (UNIT*)ItemGetNextItem(pLocal4))
        {
            if (pLocal4 == pArg4)
                return 1;
        }
    }
    return 0;
}

// 0x0000000140DF8B40
void* sub_0000000140DF8B40(UNIT* pArg1, short nArg2, unsigned int nArg3)
{
    void** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    UNIT* pLocal3 = nullptr;
    RoomGetClientRooms(UnitGetRoom(pArg1), (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal2 && !pLocal3; ++nLocal4)
    {
        for (UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal4]); pLocal5 && !pLocal3; pLocal5 = sub_00000001409F4150(pLocal5))
        {
            if (UnitGetType(pLocal5) == 1 && UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x804) == nArg2 && !UnitIsDead(pLocal5))
                pLocal3 = pLocal5;
        }
    }
    if (!pLocal3 || sub_00000001409A2640(pArg1, pLocal3) > nArg3)
        return nullptr;
    return pLocal3;
}

// 0x0000000140DF8C70
void* sub_0000000140DF8C70(UNIT* pArg1, int nArg2, unsigned int nArg3)
{
    void** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    RoomGetClientRooms(UnitGetRoom(pArg1), (ROOM***)(&pLocal1), (int*)(&nLocal2));
    UNIT* pLocal3 = nullptr;
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal2 && !pLocal3; ++nLocal4)
    {
        for (UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal4]); pLocal5 && !pLocal3; pLocal5 = sub_00000001409F4150(pLocal5))
        {
            if (UnitGetType(pLocal5) == 1 && UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x814) == nArg2)
                pLocal3 = pLocal5;
        }
    }
    if (!pLocal3)
        return nullptr;
    if (sub_00000001409A2640(pLocal3, pArg1) > nArg3 || UNITS_TestCollisionBetweenInteractingUnits(pArg1, pLocal3, 0x804))
        return nullptr;
    if (MONSTERS_IsDead(pLocal3))
        return nullptr;
    if (StatsGetState(pLocal3, 54))
        return nullptr;
    if (!(((Object_140DF8C70*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x81E))))->an3C[1] & gdwBitMasks[1]))
        return nullptr;
    if (!(((Object_140DF8C70_1*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x820))))->an3C[1] & gdwBitMasks[0]))
        return nullptr;
    if (!sub_00000001409F46F0(pLocal3))
        return nullptr;
    return pLocal3;
}

// 0x0000000140DF8EE0
void* sub_0000000140DF8EE0(Object_140DF8EE0* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000140DFEA00(pLocal1, sub_0000000140A6A660(), (void*)sub_0000000140A6A6A0);
    return sub_0000000140A09B00(&pArg1->n08);
}

// 0x0000000140DF8F60
void sub_0000000140DF8F60(UNIT* unit, Object_140DF8F60_2* proxy)
{
#line 49 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(unit, "unit");
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(proxy, "proxy");
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(UnitGetType(unit) == 1, "UnitGetType(unit) == UNIT_MONSTER");
    int nLocal1 = UnitGetClassEx(unit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 52);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)unit);
#line 52 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(MonsterClassTestFlag(nLocal2, nLocal1, 9), "MonsterClassTestFlag(UnitGetGameVersion(unit), UnitGetClassEx(unit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Unit\\\\SUnitNpc.cpp\", 52u), MONFLAG_INTERACT)");
    void* pLocal3 = sub_0000000140A04A10(&unit->n90);
    sub_00000001404AD310(pLocal3, 0);
    sub_0000000140DFE250(sub_0000000140A04A20(&unit->n90), &((Object_140DF8F60_1*)(&proxy->n08))->n00);
}

// 0x0000000140DF90D0
bool sub_0000000140DF90D0(UNIT* pArg1)
{
    D2StatListStrc* pLocal1 = nullptr;
    bool bLocal2 = false;
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    Object_140420460* pLocal4 = (Object_140420460*)(&pLocal3->n450);
    short* pLocal5 = (short*)sub_000000014070C780(pLocal4);
    for (short* pLocal6 = (short*)sub_0000000140420460(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        short nLocal7 = *pLocal5;
        if (StatsGetState(pArg1, nLocal7))
        {
            pLocal1 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg1), nLocal7);
            if (pLocal1)
            {
                sub_00000001409160B0_Forward(pArg1, pLocal1);
                sub_00000001409147C0(UnitGetGameVersion((UNIT const*)pArg1), pLocal1);
                bLocal2 = true;
            }
        }
    }
    return bLocal2;
}

// 0x0000000140DF91D0
void sub_0000000140DF91D0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    Object_140DF91D0 tLocal2;
    D2NpcRecordStrc* pLocal1 = (D2NpcRecordStrc*)sub_0000000140D7E880(pArg1, pArg3, &tLocal2);
    D2PlayerDataStrc* pLocal3 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    pLocal1->n30 = 1;
    pLocal1->n04 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 607);
    bool nLocal4 = (*(E8*)&pLocal3->n100) == (E8)3;
    int nLocal5 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 609);
    unsigned char nLocal6 = pArg1->gameVersion;
    Object_140DF91D0_4* pLocal7 = (Object_140DF91D0_4*)sub_0000000140A8D100(nLocal6, nLocal5);
    if (!pLocal7)
    {
        return;
    }
    if (!pLocal7->n09 && !pLocal7->n08)
    {
        return;
    }
    if (nLocal4)
    {
        sub_0000000140DD97C0(pArg1, (D2InventoryStrc*)sub_0000000140A09B20(&pLocal3->n108));
        sub_0000000140DFAAD0((Object_140D7E850_1*)pArg1, (UNIT*)pArg3, (UNIT*)pArg2, pLocal1);
    }
    unsigned char nLocal8;
    if (!pLocal1->n34 || (sub_0000000140E07BE0((UNIT*)pArg3, -1) <= (void*)1 && !nLocal4 && (nLocal8 = 0, sub_00000001403EB5F0(&pLocal1->n35, &nLocal8))))
    {
        if (pLocal1->n34)
        {
            sub_0000000140D7E9C0(pArg1, pLocal1, pArg3);
        }
        D2GAME_NPC_FillStoreInventory(pArg1, pArg2, pArg3);
        pLocal1->n34 = 1;
    }
    UNITS_RefreshInventory((UNIT*)pArg3, 1);
    sub_0000000140DFA940(pArg3, !nLocal4 ? sub_0000000140D7E2A0(pArg1, (unsigned short)UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 629)) : ((void*(*)(void*, void*, void*))sub_0000000140D7E7D0)(pArg1, pArg2, pArg3));
}

// 0x0000000140DF9430
int sub_0000000140DF9430(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    void* pLocal1 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 980);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = ItemGetNextItem((UNIT*)pLocal2);
        void* pLocal4 = INVENTORY_UnitIsItem((UNIT*)pLocal2);
        int nLocal5 = 0;
        if (pLocal4 && UnitGetType((UNIT*)pLocal4) == 4 && sub_0000000140913120((UNIT*)pLocal4, &nLocal5))
        {
            sub_0000000140916380(pArg1, pLocal4);
            sub_0000000140912FC0((UNIT*)pArg1, (UNIT*)pLocal4, nLocal5);
        }
        pLocal2 = pLocal3;
    }
    return 1;
}

// 0x0000000140DF9530
int sub_0000000140DF9530(D2GameStrc* pArg1, short nArg2, int* pArg3, int* pArg4)
{
    D2HireStatsStrc* pLocal1 = nullptr;
    int nLocal2 = pArg1->bDifficultyLevel;
    pLocal1 = (D2HireStatsStrc*)sub_0000000140A8CEA0(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, nArg2, nLocal2);
    if (!pLocal1)
    {
        *pArg3 = 0;
        *pArg4 = 0;
        return -1;
    }
    *pArg3 = pLocal1->nFirst;
    *pArg4 = pLocal1->nLast;
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(*pArg4 - *pArg3 + 1 != -1, "*pEndID - *pStartID + 1 != -1");
    return *pArg4 - *pArg3 + 1;
}

// 0x0000000140DF9660
void sub_0000000140DF9660(Object_140D7E850_1* pArg1, unsigned short nArg2, Object_140DF9660* pArg3)
{
    if (!empty(&pArg3->n18))
        return;
    D2SeedStrc* pLocal1 = (D2SeedStrc*)sub_0000000140D7E850(pArg1);
    int nLocal2;
    int nLocal3;
    int nLocal4 = sub_0000000140DF9530((D2GameStrc*)pArg1, nArg2, (int*)(&nLocal3), (int*)(&nLocal2));
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(nLocal4 != -1, "LastOffset != -1");
    int nLocal5 = nLocal3;
    void* pLocal6 = &pArg3->n18;
    sub_0000000140E01510(pLocal6, (void*)69);
    Object_140DF9660_1* pLocal7 = (Object_140DF9660_1*)data(&pArg3->n18);
    while (nLocal5 <= nLocal2)
    {
        int nLocal8 = nLocal5 - nLocal3;
        if (nLocal8 >= nLocal4)
            break;
        pLocal7[nLocal8].n00 = (short)(nLocal8 + nLocal3);
        pLocal7[nLocal8].n04 = SEED_RollRandomNumber(pLocal1);
        pLocal7[nLocal8].n08 = 0;
        pLocal7[nLocal8].n0C = 0;
        ++nLocal5;
    }
    for (int nLocal9 = 0; nLocal9 < 10; ++nLocal9)
    {
        int nLocal10 = sub_0000000140491090(pLocal1, nLocal4);
        int nLocal11 = nLocal10;
        while (pLocal7[nLocal10].n0C != 0 || pLocal7[nLocal10].n08 != 0)
        {
            ++nLocal10;
            if (nLocal10 >= nLocal4)
                nLocal10 = 0;
            if (nLocal10 == nLocal11)
                return;
        }
        pLocal7[nLocal10].n0C = 1;
    }
}

// 0x0000000140DF98E0
void* D2GAME_NPC_GenerateStoreItem(void* hNPC, unsigned int nArg2, D2GameStrc* ptGame, int nArg4, int nArg5, int nArg6, int nArg7)
{
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
#line 228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(hNPC, "hNPC");
    int nLocal2;
    D2ItemsTxt* pLocal1 = (D2ItemsTxt*)DataTablesGetItemStatsByCode((unsigned char)(*(E8*)&ptGame->gameVersion), nArg2, (Object_14095E090_1*)(&nLocal2));
    unsigned int nLocal3 = nArg2;
    if (ptGame->bDifficultyLevel > 0 && nArg7 > 25)
    {
        if (ptGame->bDifficultyLevel == 1)
        {
            void* pLocal4 = sub_0000000140D7E850((Object_140D7E850_1*)ptGame);
            unsigned int nLocal5 = sub_0000000140A20210(pLocal4, 0x186A0);
            if (nLocal5 < (unsigned int)((nArg6 << 6) + 0xFA0) && (*(unsigned int*)&pLocal1->n88) && (*(unsigned int*)&pLocal1->n88) != 0x20202020)
            {
                DataTablesGetItemStatsByCode((unsigned char)(*(E8*)&ptGame->gameVersion), (*(unsigned int*)&pLocal1->n88), (Object_14095E090_1*)(&nLocal2));
                nLocal3 = (*(unsigned int*)&pLocal1->n88);
            }
            else
            {
                if (pLocal1->n1AC != 0x20787878)
                {
                    DataTablesGetItemStatsByCode((unsigned char)(*(E8*)&ptGame->gameVersion), pLocal1->n1AC, (Object_14095E090_1*)(&nLocal2));
                    nLocal3 = pLocal1->n1AC;
                }
            }
        }
        else
        {
            void* pLocal6 = sub_0000000140D7E850((Object_140D7E850_1*)ptGame);
            unsigned int nLocal7 = sub_0000000140A20210(pLocal6, 0x186A0);
            if ((*(E8*)&ptGame->gameVersion) != (E8)1 && nLocal7 < (unsigned int)((nArg6 << 4) + 1000) && (*(unsigned int*)&pLocal1->n8C) && (*(unsigned int*)&pLocal1->n8C) != 0x20202020)
            {
                DataTablesGetItemStatsByCode((unsigned char)(*(E8*)&ptGame->gameVersion), (*(unsigned int*)&pLocal1->n8C), (Object_14095E090_1*)(&nLocal2));
                nLocal3 = (*(unsigned int*)&pLocal1->n8C);
            }
            else
            {
                if (nLocal7 < (unsigned int)((nArg6 << 7) + 0x1388) && (*(unsigned int*)&pLocal1->n88) != 0x20202020 && (*(unsigned int*)&pLocal1->n88))
                {
                    DataTablesGetItemStatsByCode((unsigned char)(*(E8*)&ptGame->gameVersion), (*(unsigned int*)&pLocal1->n88), (Object_14095E090_1*)(&nLocal2));
                    nLocal3 = (*(unsigned int*)&pLocal1->n88);
                }
            }
            if (pLocal1->n1B0 != 0x20787878)
            {
                DataTablesGetItemStatsByCode((unsigned char)(*(E8*)&ptGame->gameVersion), pLocal1->n1B0, (Object_14095E090_1*)(&nLocal2));
                nLocal3 = pLocal1->n1B0;
            }
        }
    }
    void* pLocal8 = 0;
    int nLocal9 = 0;
    do
    {
        int nLocal10 = 0;
        int nLocal11;
        do
        {
            nLocal11 = 1;
            pLocal8 = D2GAME_CreateItemUnit((UNIT*)hNPC, nLocal2, ptGame, 4, nArg5, 0, 1, nArg6, 0, 0, 0);
            unsigned char nLocal13;
            Object_140DF98E0_2* pLocal14;
            int nLocal12;
            if (ItemGetQuality((UNIT*)pLocal8) == 1 && (nLocal12 = ItemGetFileIndex((UNIT*)pLocal8), nLocal13 = (unsigned char)(*(E8*)&ptGame->gameVersion), pLocal14 = (Object_140DF98E0_2*)((void*(*)(unsigned char, int))sub_000000014095E940)(nLocal13, nLocal12), !sub_0000000143776CB0((char*)(&pLocal14->n00), (char*)"Cracked")))
            {
                ITEMS_RemoveFromAllPlayers(ptGame, (UNIT*)pLocal8);
                pLocal8 = 0;
                nLocal11 = 0;
            }
            ++nLocal10;
        } while (!nLocal11 && nLocal10 < 5);
        if (!nLocal11)
        {
            return 0;
        }
        if (nLocal3 != UnitGetItemCode((UNIT*)pLocal8))
        {
            ITEMS_RemoveFromAllPlayers(ptGame, (UNIT*)pLocal8);
            nArg5 = 2;
            pLocal8 = 0;
        }
        else
        {
            nLocal9 = 2;
        }
        ++nLocal9;
    } while (nLocal9 < 2);
    if (pLocal8)
    {
        unsigned char nLocal15 = (unsigned char)sub_0000000140DF98C0(pLocal8);
        if (nLocal15 == 255)
        {
            ITEMS_RemoveFromAllPlayers(ptGame, (UNIT*)pLocal8);
            return 0;
        }
        D2GAME_NPC_RepairItem(ptGame, (UNIT*)pLocal8, 0);
        int nLocal16 = sub_00000001409F8DC0((UNIT*)hNPC, nLocal15, (*(E8*)&ptGame->gameVersion) != (E8)1);
        void* pLocal17 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)hNPC), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 327);
        int nLocal19;
        int nLocal18;
        if (!INVENTORY_GetFreePosition((Object_140A74310*)pLocal17, (UNIT*)pLocal8, nLocal16, &nLocal18, &nLocal19, nLocal15))
        {
            void* pLocal21;
            int nLocal20;
            if (nLocal15 == 1 && (nLocal20 = sub_00000001409F8DC0((UNIT*)hNPC, 2, (*(E8*)&ptGame->gameVersion) != (E8)1), pLocal21 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)hNPC), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 329), INVENTORY_GetFreePosition((Object_140A74310*)pLocal21, (UNIT*)pLocal8, nLocal20, &nLocal18, &nLocal19, 2)))
            {
                nLocal15 = 2;
            }
            else
            {
                ITEMS_RemoveFromAllPlayers(ptGame, (UNIT*)pLocal8);
                return 0;
            }
        }
        UNITS_ChangeAnimMode((UNIT*)pLocal8, 0);
        ItemSetBodyLoc((UNIT*)pLocal8, 0);
        int nLocal22 = sub_00000001409F8DC0((UNIT*)hNPC, nLocal15, (*(E8*)&ptGame->gameVersion) != (E8)1);
        int nLocal23 = nLocal19;
        int nLocal24 = nLocal18;
        void* pLocal25 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)hNPC), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 339);
        INVENTORY_PlaceItemAtInventoryPage(pLocal25, (UNIT*)pLocal8, nLocal24, nLocal23, nLocal22, 0, nLocal15);
        ItemSetFlags((UNIT*)pLocal8, 16, 1);
        UNITS_RefreshInventory((UNIT*)hNPC, 1);
        if (nArg4)
        {
            sub_00000001409F4940((UNIT*)pLocal8, 1);
            int nLocal26 = sub_00000001409F7610((UNIT*)pLocal8);
            int nLocal27 = nLocal26;
            int nLocal28 = nLocal27;
            int nLocal29 = nLocal28;
            int nLocal30 = nLocal29;
            int nLocal31 = ItemGetBodyLoc((UNIT*)pLocal8);
            int nLocal32 = ItemGetInvPage((UNIT*)pLocal8);
            int nLocal33 = UnitGetMode((UNIT const*)pLocal8);
            ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(ptGame, hNPC, pLocal8, sub_0000000140A4B040((UNIT*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 345) != 0, 0, nLocal33, nLocal32, nLocal31, nLocal30);
            sub_00000001409F4940((UNIT*)pLocal8, 0);
        }
    }
    return pLocal8;
}

// 0x0000000140DFA1F0
int SUNITNPC_RollStoreItemQuality(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 2;
    unsigned int nLocal2 = ((int(*)(void*, int))sub_0000000140A3ED60)(pArg1, 100);
    if (nArg3 < 5)
    {
        if (nLocal2 > 90)
        {
            nLocal1 = 1;
        }
    }
    else
    {
        if (nArg3 < 10)
        {
            if (nLocal2 > 85)
            {
                nLocal1 = 3;
            }
        }
        else
        {
            if (nLocal2 >= 75)
            {
                nLocal1 = 3;
            }
        }
    }
    return nLocal1;
}

// 0x0000000140DFA270
void D2GAME_NPC_FillStoreInventory(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140D7E850((Object_140D7E850_1*)pArg1);
    int nLocal3;
    Object_140DFA270* pNPCNode = (Object_140DFA270*)sub_0000000140D7E880(pArg1, pArg3, &nLocal3);
    pNPCNode->p38 = sub_0000000143701610();
    int nLocal4 = 0;
    int nLocal5 = 32;
    if (pNPCNode)
    {
        int nLocal6 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        int nLocal7 = sub_0000000140DF2770(pArg1, (UNIT*)pArg3, nLocal6 + 5);
        int nLocal8 = 0;
        for (; (void*)(long long)nLocal8 < sub_0000000140E01680(&pNPCNode->n40); ++nLocal8)
        {
            void* pLocal9 = &pNPCNode->n40;
            unsigned int nLocal10 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal9, (void*)(long long)nLocal8))->n04;
            unsigned char nLocal11 = pArg1->gameVersion;
            int nLocal13;
            D2ItemsTxt* pLocal12 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal11, nLocal10, (Object_14095E090_1*)(&nLocal13));
            if (pLocal12->n10D > nLocal7)
            {
                continue;
            }
            unsigned int nLocal14;
            if (nLocal7 >= 25)
            {
                nLocal14 = 0;
            }
            else
            {
                void* pLocal15 = &pNPCNode->n40;
                int nLocal16 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal15, (void*)(long long)nLocal8))->n01 + 1;
                void* pLocal17 = &pNPCNode->n40;
                int nLocal18 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal17, (void*)(long long)nLocal8))->n00;
                nLocal14 = sub_0000000140A3ED30(pLocal1, nLocal18, nLocal16);
            }
            if (pLocal12->nVersion >= 100 && pArg1->wVersion < 100)
            {
                continue;
            }
            unsigned int nLocal19 = 0;
            int nLocal21;
            for (; nLocal19 < nLocal14; ++nLocal19)
            {
                void* pLocal20 = &pNPCNode->n40;
                nLocal21 = SUNITNPC_RollStoreItemQuality(pLocal1, ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal20, (void*)(long long)nLocal8))->n04, nLocal7);
                void* pLocal22 = &pNPCNode->n40;
                void* pLocal23 = D2GAME_NPC_GenerateStoreItem(pArg3, (unsigned int)(((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal22, (void*)(long long)nLocal8))->n04), pArg1, 0, nLocal21, nLocal7, nLocal6);
                if (!pLocal23)
                {
                    ++nLocal4;
                }
                if (nLocal4 > 32)
                {
                    return;
                }
            }
            void* pLocal24 = &pNPCNode->n40;
            unsigned int nLocal25 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal24, (void*)(long long)nLocal8))->n04;
            unsigned char nLocal26 = pArg1->gameVersion;
            int nLocal27;
            pLocal12 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal26, nLocal25, (Object_14095E090_1*)(&nLocal27));
            if (sub_0000000140A45A40(pArg1->gameVersion, nLocal27) == 1)
            {
                void* pLocal28 = &pNPCNode->n40;
                if (((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal28, (void*)(long long)nLocal8))->n08 <= nLocal7)
                {
                    nLocal21 = 4;
                    int nLocal29 = 1;
                    if (nLocal7 >= 25)
                    {
                        nLocal29 = sub_0000000140A3ED30(pLocal1, 1, 3) + 1;
                    }
                    void* pLocal30 = &pNPCNode->n40;
                    int nLocal31 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal30, (void*)(long long)nLocal8))->n03 + nLocal29;
                    void* pLocal32 = &pNPCNode->n40;
                    int nLocal33 = ((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal32, (void*)(long long)nLocal8))->n02;
                    nLocal14 = sub_0000000140A3ED30(pLocal1, nLocal33, nLocal31);
                    nLocal19 = 0;
                    for (; nLocal19 < nLocal14; ++nLocal19)
                    {
                        void* pLocal34 = &pNPCNode->n40;
                        void* pLocal35 = D2GAME_NPC_GenerateStoreItem(pArg3, (unsigned int)(((Object_140DFA270_1*)sub_0000000140ABC6F0(pLocal34, (void*)(long long)nLocal8))->n04), pArg1, 0, nLocal21, nLocal7, nLocal6);
                        if (!pLocal35)
                        {
                            ++nLocal4;
                        }
                    }
                }
            }
        }
        nLocal8 = 0;
        for (; (void*)(long long)nLocal8 < sub_000000014068C050(&pNPCNode->n58); ++nLocal8)
        {
            void* pLocal36 = &pNPCNode->n58;
            void* pLocal37 = D2GAME_NPC_GenerateStoreItem(pArg3, (unsigned int)(((Object_140DFA270_4*)sub_0000000140867EE0(pLocal36, (void*)(long long)nLocal8))->n00), pArg1, 0, 2, nLocal7, nLocal6);
            if (pLocal37)
            {
                void* pLocal38 = &pNPCNode->n58;
                unsigned int nLocal39 = ((Object_140DFA270_4*)sub_0000000140867EE0(pLocal38, (void*)(long long)nLocal8))->n00;
                unsigned char nLocal40 = pArg1->gameVersion;
                int nLocal42;
                D2ItemsTxt* pLocal41 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal40, nLocal39, (Object_14095E090_1*)(&nLocal42));
                if (pLocal41->n80 == 0x20767163 || pLocal41->n80 == 0x20767161)
                {
                    sub_00000001409127B0((UNIT*)pLocal37, 70, ITEMSGetMaxStack((UNIT*)pLocal37), 0);
                }
            }
            else
            {
                ++nLocal4;
            }
            if (nLocal4 > 32)
            {
                return;
            }
        }
        return;
    }
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(pNPCNode, "pNPCNode != nullptr");
}

// 0x0000000140DFA940
void sub_0000000140DFA940(void* pArg1, void* pArg2)
{
    void* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg2);
    while (pLocal1)
    {
        void* pLocal2 = INVENTORY_UnitIsItem((UNIT*)pLocal1);
        void* pLocal3 = ItemGetNextItem((UNIT*)pLocal1);
        sub_00000001409F4940((UNIT*)pLocal2, 1);
        int nLocal4 = sub_00000001409F7610((UNIT*)pLocal2);
        int nLocal5 = nLocal4;
        int nLocal6 = nLocal5;
        int nLocal7 = nLocal6;
        int nLocal8 = nLocal7;
        int nLocal9 = nLocal8;
        int nLocal10 = ItemGetBodyLoc((UNIT*)pLocal2);
        int nLocal11 = ItemGetInvPage((UNIT*)pLocal2);
        int nLocal12 = UnitGetMode((UNIT const*)pLocal2);
        int nLocal13;
        if (sub_0000000140A4B040((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 590))
        {
            nLocal13 = 1;
        }
        else
        {
            nLocal13 = 0;
        }
        void* pLocal14 = SUNIT_GetGameFromUnit((UNIT*)pArg1);
        ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pLocal14, pArg1, pLocal2, nLocal13, 0, nLocal12, nLocal11, nLocal10, nLocal9);
        sub_00000001409F4940((UNIT*)pLocal2, 0);
        pLocal1 = pLocal3;
    }
}

// 0x0000000140DFAAD0
void sub_0000000140DFAAD0(Object_140D7E850_1* pArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4)
{
    Object_140DFAAD0* pLocal1 = (Object_140DFAAD0*)sub_000000014095EB90(pArg1->n106);
    if (!pLocal1)
        return;
    if (g_0000000149EAA500 == 0)
        DataTablesGetItemStatsByCode(pArg1->n106, (unsigned int)0x206E6972, &g_0000000149EAA500);
    if (g_0000000149EAA504 == 0)
        DataTablesGetItemStatsByCode(pArg1->n106, (unsigned int)0x20756D61, &g_0000000149EAA504);
    void* pLocal2 = &UnitGetPlayerInfo(pArg3)->n108;
    void* pLocal3 = sub_0000000140A6A660();
    sub_00000001404AD310(pLocal2, pLocal3);
    int nLocal4 = StatsGetCurrentStat(pArg3, 12, 0);
    void* pLocal5 = sub_0000000140D7E850(pArg1);
    int nLocal6 = 0;
    while (nLocal6 < 14)
    {
        int nLocal7 = sub_0000000140DFB530(nLocal4, pLocal5);
        int nLocal8 = sub_0000000140A20210(pLocal5, pLocal1->an18[nLocal7]);
        Object_140DFAAD0* pLocal9 = pLocal1;
        nLocal8 = *(int*)sub_0000000140DFF350(pLocal9, (void*)(long long)nLocal8);
        if (Byte(pArg1->n106) == Byte(1))
        {
            D2ItemsTxt* pLocal10 = DataTables_GetItemsTxt(pArg1->n106, nLocal8);
            if (!pLocal10)
                break;
            if (pLocal10->nVersion >= 100)
                continue;
        }
        if (nLocal6 < 2)
        {
            if (nLocal6 == 0)
                nLocal8 = g_0000000149EAA500;
            else
                nLocal8 = g_0000000149EAA504;
        }
        ++nLocal6;
        UNIT* pLocal11 = (UNIT*)sub_0000000140DFB3A0((D2GameStrc*)pArg1, pArg2, nLocal8, nLocal7, pLocal5);
        bool bLocal12 = sub_0000000140DFB1F0((D2GameStrc*)pArg1, pArg2, pLocal11, sub_0000000140A09B20(&UnitGetPlayerInfo(pArg3)->n108));
        if (!bLocal12)
            break;
    }
}

// 0x0000000140DFAD30
int SUNITNPC_SpendGold(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 14, 0);
    if (StatsGetCurrentStat(pArg2, 15, 0) + nLocal1 < nArg3)
        return 0;
    if (nArg3 <= nLocal1)
    {
        sub_0000000140BC3240(pArg2, 14, -nArg3);
        return 1;
    }
    sub_0000000140BC3240(pArg2, 14, -nLocal1);
    sub_0000000140BC3240(pArg2, 15, -(nArg3 - nLocal1));
    return 1;
}

// 0x0000000140DFADF0
void SUNITNPC_DecreaseSkillQuantity(UNIT* pArg1, unsigned int nArg2, int nArg3)
{
    if ((int)nArg2 < 0)
        return;
    void* pLocal1 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nArg2, 0);
    if (pLocal1)
    {
        int nLocal2 = sub_00000001409D7780(pLocal1) - nArg3;
        if (nLocal2 <= 0)
        {
            void* pLocal3;
            if ((pLocal3 = UNITS_GetRightSkill(pArg1)) == pLocal1)
                D2GAME_AssignSkill(pArg1, 0, 0, -1);
            nLocal2 = 0;
        }
        sub_00000001409D77E0(pLocal1, nLocal2);
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 678);
        unsigned char nLocal5 = UnitGetType(pArg1);
        D2ClientStrc* pLocal6 = UnitGetClient(pArg1);
        D2GAME_PACKETS_SendPacket0x22(pLocal6, nLocal5, nLocal4, (unsigned short)nArg2, (unsigned char)nLocal2);
    }
}

// 0x0000000140DFAF00
static void SUNITNPC_ReportCorpses(D2GameStrc* ptGame, UNIT* hPlayer)
{
    if (sub_0000000140336850())
    {
        int nCorpses = sub_0000000140A72A20(hPlayer);
        if (nCorpses > 0)
        {
            D2SystemMessageStrc tMessage = {};
            tMessage.nHeader = 90;
            tMessage.nType = 17;
            tMessage.nColor = 4;
            tMessage.nParam = 0;
            GameBroadcastSystemMessage(ptGame, &tMessage);
            D2GameNameStrc tName = sub_0000000140ADDB10(ptGame);
            int nName = sub_0000000140BA54F0(&tName);
            sub_0000000140B97BE0(nName);
        }
    }
}

// 0x0000000140DFAFE0
static int SUNITNPC_RollGambleUpgrade(Object_140D7E850_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (Byte(pArg1->n106) == Byte(1))
        return nArg2;
    D2ItemsTxt* pLocal1 = DataTables_GetItemsTxt(pArg1->n106, nArg2);
    if (!pLocal1)
        return nArg2;
    void* pLocal2 = sub_0000000140D7E850(pArg1);
    int nLocal3 = pLocal1->n88;
    int nLocal4 = pLocal1->n8C;
    if (pLocal1->n88 == 0x20202020 || pLocal1->n88 == 0)
        return nArg2;
    int nLocal5;
    D2ItemsTxt* pLocal6 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(pArg1->n106, (unsigned int)nLocal3, &nLocal5);
    if (!pLocal6)
        return nArg2;
    int nLocal7 = pLocal6->n10D;
    int nLocal8 = (nArg3 - nLocal7) * nArg4 + 1;
    if (nLocal8 <= 0)
        return nArg2;
    int nLocal9 = sub_0000000140A20210(pLocal2, 0x2710);
    if (nLocal9 < nLocal8)
        return nLocal5;
    if (pLocal1->n8C == 0x20202020 || pLocal1->n8C == 0)
        return nArg2;
    int nLocal10;
    D2ItemsTxt* pLocal11 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(pArg1->n106, (unsigned int)nLocal4, &nLocal10);
    if (!pLocal11)
        return nArg2;
    int nLocal12 = pLocal11->n10D;
    nLocal8 = (nArg3 - nLocal12) * nArg5 + 1;
    if (nLocal8 <= 0)
        return nArg2;
    nLocal9 = sub_0000000140A20210(pLocal2, 0x2710);
    if (nLocal9 < nLocal8)
        return nLocal10;
    return nArg2;
}

// 0x0000000140DFB1F0
static bool sub_0000000140DFB1F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4)
{
    bool bLocal1 = false;
    if (pArg3)
    {
        ItemSetInvPage(pArg3, 0);
        D2GAME_NPC_RepairItem(pArg1, pArg3, nullptr);
        ItemSetFlags(pArg3, 16, 0);
        int nLocal2;
        int nLocal3;
        if (INVENTORY_GetFreePosition(pArg4, pArg3, sub_00000001409F8DC0(pArg2, 0, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0), &nLocal2, &nLocal3, 0))
        {
            UNITS_ChangeAnimMode(pArg3, 0);
            ItemSetBodyLoc(pArg3, 0);
            int nLocal4 = sub_00000001409F8DC0(pArg2, 0, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0);
            int nLocal5 = nLocal3;
            int nLocal6 = nLocal2;
            bLocal1 = INVENTORY_PlaceItemAtInventoryPage(pArg4, pArg3, nLocal6, nLocal5, nLocal4, 0, 0) ? true : false;
        }
        if (!bLocal1)
            ITEMS_RemoveFromAllPlayers(pArg1, pArg3);
    }
    return bLocal1;
}

// 0x0000000140DFB3A0
static UNIT* sub_0000000140DFB3A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, void* pArg5)
{
    Object_140DFB3A0* pLocal1 = (Object_140DFB3A0*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->gameVersion, pArg1->bDifficultyLevel);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = pLocal1->n6C + pLocal1->n70 + pLocal1->n74;
    nArg3 = SUNITNPC_RollGambleUpgrade((Object_140D7E850_1*)pArg1, nArg3, nArg4, pLocal1->n78, pLocal1->n7C);
    int nLocal3 = 4;
    if (nLocal2 > 0)
    {
        int nLocal4 = ((int(*)(void*, int))sub_0000000140A3ED60)(pArg5, 0x186A0);
        if (nLocal4 < nLocal2)
        {
            if (nLocal4 < pLocal1->n74)
                nLocal3 = 7;
            else if (nLocal4 < pLocal1->n74 + pLocal1->n70)
                nLocal3 = 5;
            else
                nLocal3 = 6;
        }
    }
    return (UNIT*)(D2GAME_CreateItemUnit(pArg2, nArg3, pArg1, 4, nLocal3, 0, 1, nArg4, 0, 0, 0));
}

// 0x0000000140DFB530
static int sub_0000000140DFB530(int nArg1, void* pArg2)
{
    int nLocal1 = nArg1 + (int)sub_0000000140A3ED60(pArg2, 10) - 5;
    nLocal1 = (nLocal1 > 5 ? nLocal1 : 5) < 99 ? nLocal1 > 5 ? nLocal1 : 5 : 99;
    return nLocal1;
}

// 0x0000000140DFB5C0
void sub_0000000140DFB5C0(void* pArg1, unsigned short nArg2, Object_140DFB5C0_1* pArg3)
{
    Object_140DFB5C0* pLocal1 = (Object_140DFB5C0*)data(&pArg3->n18);
    int nLocal2 = 0;
    int nLocal3;
    int nLocal4;
    int nLocal5 = sub_0000000140DF9530((D2GameStrc*)pArg1, nArg2, (int*)(&nLocal3), (int*)(&nLocal4));
#line 901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp"
    D2_ASSERT_TEXT(nLocal5 != -1, "LastOffset != -1");
    for (int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        if (pLocal1[nLocal6].n0C != 0 && pLocal1[nLocal6].n08 == 0)
            ++nLocal2;
    }
    if (nLocal2 == 0)
    {
        sub_0000000140E00EC0(&pArg3->n18);
        sub_0000000140DF9660((Object_140D7E850_1*)pArg1, nArg2, (Object_140DF9660*)pArg3);
    }
}

// 0x0000000140DFB6D0
void sub_0000000140DFB6D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg3 || !pArg2)
        return;
    UNIT* pLocal1 = sub_0000000140D78200(pArg1, pArg2, 7, 0);
    if (pLocal1)
    {
        sub_0000000140CC45A0(pArg1, pLocal1, -1, 1, 0, 0);
        sub_0000000140D76B60(pArg1, pArg2, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 940), 0);
        int nLocal2 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 941);
        ROOM* pLocal3 = UnitGetRoom(pLocal1);
        DUNGEON_AllocDrlgDelete(pLocal3, 1, nLocal2);
        GameFreeUnit(pArg1, (D2UnitStrc*)pLocal1);
    }
    UNITS_ChangeAnimMode(pArg3, 1);
    STATLIST_SetUnitStat(pArg3, 6, StatsGetCurrentMaxHP(pArg3), 0);
    sub_0000000140D773F0(pArg1, pArg2, pArg3);
    sub_0000000140E7F4E0(pArg1, pArg3, 0, UnitGetTargetListNo(pArg2));
    SKILLS_GetPassiveState(pArg3, 1, 0);
    SKILLS_GetPassiveState(pArg3, 107, 0);
    SKILLS_GetPassiveState(pArg3, 154, 0);
    UNITS_SetUnitFlag04(pArg3, 1);
    sub_00000001409F47E0(pArg3, 1);
    sub_00000001409F4720(pArg3, 1);
    sub_00000001409F45B0(pArg3, 1);
    sub_00000001409F4550(pArg3, 1);
    sub_00000001409F4060(pArg3, 0);
    sub_0000000140DF9430(pArg3);
    int nLocal4 = UnitGetGameY(pArg2);
    int nLocal5 = UnitGetGameX(pArg2);
    sub_0000000140D77CD0(pArg1, pArg2, nLocal5, nLocal4);
    MONSTERAI_SendMercStats(pArg1, pArg2, 0);
}

// 0x0000000140DFB910
void sub_0000000140DFB910(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140DFB910* pLocal1 = (Object_140DFB910*)pArg4;
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg3, 6, 0);
    int nLocal3 = StatsGetCurrentMaxHP((UNIT*)pArg3);
    if (nLocal2 < nLocal3)
    {
        STATLIST_SetUnitStat((UNIT*)pArg3, 6, nLocal3, 0);
        pLocal1->n00 = 1;
    }
    if (sub_0000000140DF90D0((UNIT*)pArg3))
    {
        pLocal1->n00 = 1;
    }
}

// 0x0000000140DFB9B0
void D2GAME_NPC_HealPlayer(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = StatsGetCurrentMaxHP(pArg2);
    unsigned int nLocal3 = StatsGetCurrentStat(pArg2, 6, 0);
    if (nLocal3 < nLocal2)
    {
        STATLIST_SetUnitStat(pArg2, 6, nLocal2, 0);
        D2GAME_UpdateAttribute(pArg2, 6, nLocal2, pArg2, 0);
        nLocal1 = 1;
    }
    nLocal2 = sub_0000000140916110(pArg2);
    nLocal3 = StatsGetCurrentStat(pArg2, 8, 0);
    if (nLocal3 < nLocal2)
    {
        STATLIST_SetUnitStat(pArg2, 8, nLocal2, 0);
        D2GAME_UpdateAttribute(pArg2, 8, nLocal2, pArg2, 0);
        nLocal1 = 1;
    }
    nLocal2 = STATLIST_GetMaxStaminaFromUnit(pArg2);
    nLocal3 = StatsGetCurrentStat(pArg2, 10, 0);
    if (nLocal3 < nLocal2)
    {
        STATLIST_SetUnitStat(pArg2, 10, nLocal2, 0);
        D2GAME_UpdateAttribute(pArg2, 10, nLocal2, pArg2, 0);
        nLocal1 = 1;
    }
    if (sub_0000000140DF90D0(pArg2))
        nLocal1 = 1;
    sub_0000000140D77FF0(pArg1, pArg2, (void(*)(void*,void*,UNIT*,Search_140466350*))sub_0000000140DFB910, (D2SearchStrc*)(&nLocal1), false);
    if (nLocal1 == 1)
        SUNIT_AttachSound(pArg3, 10, nullptr);
}

// 0x0000000140DFE130
void* sub_0000000140DFE130(Object_140DFE130* pArg1, Object_140DFE130_1* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08)
    {
        sub_0000000140347880((Object_140347880*)pArg1->p08);
    }
    return pArg1;
}

// 0x0000000140DFE1A0
void* sub_0000000140DFE1A0(Object_140DFE1A0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140A04B90(pArg1, pArg2);
    void* pLocal1 = sub_00000001437D54F0(32);
    pArg1->p08 = pLocal1 ? sub_0000000140DFEDA0((Object_140DFEDA0*)pLocal1, pArg2, pArg3) : nullptr;
    sub_0000000140E01630(pArg1, pArg2);
    return pArg1;
}

// 0x0000000140DFE250
void* sub_0000000140DFE250(void* pArg1, void* pArg2)
{
    Object_140DFE250 tLocal2;
    void* pLocal1 = sub_0000000140DFE130((Object_140DFE130*)(&tLocal2), (Object_140DFE130_1*)pArg2, 0);
    sub_0000000140A09BB0(pLocal1, pArg1);
    ((Second_140A052F0*)(&tLocal2))->Second_140A052F0::~Second_140A052F0();
    return pArg1;
}

// 0x0000000140DFE2B0
static void sub_0000000140DFE2B0(Object_140DFE2B0_1* pArg1, Object_140DFE2B0_2* pArg2)
{
    ItemSetFlags((UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00->p00, 4, pArg2->n00), 16, 1);
}

// 0x0000000140DFE310
void sub_0000000140DFE310(Object_140DFE310_1* pArg1, Object_140DFE310_2* pArg2)
{
    ItemSetFlags((UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00->p00, 4, pArg2->n00), 16, 0);
}

// 0x0000000140DFE7A0
void sub_0000000140DFE7A0(Object_140DFE7A0* pArg1, void* pArg2)
{
    sub_00000001404CD9E0(pArg1);
    void* pLocal1 = operator new(16, &pArg1->n00);
    *(Object_140DFE7A0_1*)pLocal1 = *(Object_140DFE7A0_1*)sub_00000001404C74F0(pArg2);
    pArg1->n10 = 1;
    sub_0000000140DFF430(pArg1);
}

// 0x0000000140DFE820
static void* sub_0000000140DFE820(Object_140DFE820* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140E00120((Object_140E00120*)pArg3, pArg1->n00))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140DFE890
static void* sub_0000000140DFE890(Object_140DFE890* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        sub_0000000140DFE2B0((Object_140DFE2B0_1*)(&pArg3), (Object_140DFE2B0_2*)pArg1);
    }
    return pArg1;
}

// 0x0000000140DFEA00
void* sub_0000000140DFEA00(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140DFEA00 tLocal2;
    void* pLocal1 = sub_0000000140DFE1A0((Object_140DFE1A0*)(&tLocal2), pArg2, pArg3);
    sub_0000000140E016A0(pLocal1, pArg1);
    return sub_0000000140387010(&tLocal2);
}

// 0x0000000140DFECA0
void* sub_0000000140DFECA0(Object_140DFECA0* pArg1, unsigned char* pArg2, void* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->p08 = pArg3;
    return pArg1;
}

// 0x0000000140DFEDA0
void* sub_0000000140DFEDA0(Object_140DFEDA0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145D65778;
    pArg1->p10 = pArg2;
    pArg1->p18 = pArg3;
    return pArg1;
}

// 0x0000000140DFF2D0
void* sub_0000000140DFF2D0(void* pArg1, unsigned char nArg2)
{
    Object_140DFF2D0 tLocal2;
    void* pLocal1 = sub_0000000140A7B800((Object_140A7B800*)(&tLocal2), g_0000000145D63723);
    sub_00000001404CE200((Object_1404CE200*)pLocal1, (Object_1404CE200_1*)pArg1);
    sub_00000001404C8680(&tLocal2);
    return pArg1;
}

// 0x0000000140E00120
static bool sub_0000000140E00120(Object_140E00120* pArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->n00);
    D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(pArg1->n00, nArg2);
    return pLocal2 && (pLocal2->n84 == pArg1->p08->n84 && FOG_GetLinkIndexByCode(pLocal1->hItemIdx, pLocal2->n84, 0) >= 0 || pLocal2->n84 == pArg1->p08->n88 && FOG_GetLinkIndexByCode(pLocal1->hItemIdx, pLocal2->n84, 0) >= 0 || pLocal2->n84 == pArg1->p08->n8C && FOG_GetLinkIndexByCode(pLocal1->hItemIdx, pLocal2->n84, 0) >= 0 || pLocal2->n88 == pArg1->p08->n84 && FOG_GetLinkIndexByCode(pLocal1->hItemIdx, pLocal2->n88, 0) >= 0 || pLocal2->n88 == pArg1->p08->n88 && FOG_GetLinkIndexByCode(pLocal1->hItemIdx, pLocal2->n88, 0) >= 0 || pLocal2->n88 == pArg1->p08->n8C && FOG_GetLinkIndexByCode(pLocal1->hItemIdx, pLocal2->n88, 0) >= 0 || pLocal2->n8C == pArg1->p08->n84 && FOG_GetLinkIndexByCode(pLocal1->hItemIdx, pLocal2->n8C, 0) >= 0 || pLocal2->n8C == pArg1->p08->n88 && FOG_GetLinkIndexByCode(pLocal1->hItemIdx, pLocal2->n8C, 0) >= 0 || pLocal2->n8C == pArg1->p08->n8C && FOG_GetLinkIndexByCode(pLocal1->hItemIdx, pLocal2->n8C, 0) >= 0);
}

// 0x0000000140E00F90
void sub_0000000140E00F90(Object_140E00F90* pArg1)
{
    pArg1->p18(pArg1->p10);
}

