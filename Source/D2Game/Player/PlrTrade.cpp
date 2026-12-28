// Source/D2Game/Player/PlrTrade.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 88 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <string.h>
#include <new>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "Fog/NarrowCast.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))

struct Buffer_140C8B920;
struct Buffer_140C8B960;
struct Class_14098BBE0;
struct D2BitBufferStrc;
struct D2GSPacketSrv2E;
struct D2GuardA;
struct D2GuardB;
struct D2GuardBuffer;
struct D2GuidStrc;
struct D2InventoryStrc;
struct D2IsInput;
struct D2IsReforged;
struct D2IsRoom;
struct D2ItemCellStrc;
struct D2ItemDropStrc;
struct D2ItemPlaceStrc;
struct D2ItemsTable;
struct D2ItemsTxt;
struct D2PackedListStrc;
struct D2PackedTradeStrc;
struct D2PropertyIdStrc;
struct D2PropertyStrc;
struct D2RecipeInput;
struct D2RecipeOutput;
struct D2RecipeParam;
struct D2RecipeStrc;
struct D2TradeBufferStrc;
struct D2TradeCommandStrc;
struct D2TradeDoneStrc;
struct D2TradeItemStrc;
struct D2TradeItemsStrc;
struct D2TradeListItemStrc;
struct D2TradeListStrc;
struct D2TradeMoveStrc;
struct D2TradeOtherStrc;
struct D2TradePlaceStrc;
struct D2TradePlacesStrc;
struct D2TradeRequestStrc;
struct D2TradeStateStrc;
struct D2UndoA;
struct D2UndoB;
struct D2UndoBuffer;
struct D2UniqueItemsTxt;
struct Game;
struct Object_140385240;
struct Object_1404863D0;
struct Object_140600F40;
struct Object_1409F3E10;
struct Object_140A6A060;
struct Object_140C83F60;
struct Object_140C83FA0;
struct Object_140C86070;
struct Object_140C9BA40;
struct Object_140C9ED20;
struct Object_140DB13D0;
struct Object_140DB13D0_1;
struct Object_140DB13D0_2;
struct Object_140DB14A0;
struct Object_140DB14A0_10;
struct Object_140DB14A0_11;
struct Object_140DB14A0_1;
struct Object_140DB14A0_2;
struct Object_140DB14A0_3;
struct Object_140DB14A0_4;
struct Object_140DB14A0_5;
struct Object_140DB14A0_6;
struct Object_140DB14A0_8;
struct Object_140DB14A0_9;
struct Object_140DB2610;
struct Object_140DB2610_10;
struct Object_140DB2610_11;
struct Object_140DB2610_12;
struct Object_140DB2610_13;
struct Object_140DB2610_14;
struct Object_140DB2610_1;
struct Object_140DB2610_3;
struct Object_140DB2610_4;
struct Object_140DB2610_5;
struct Object_140DB2610_6;
struct Object_140DB2610_7;
struct Object_140DB2610_8;
struct Object_140DB2610_9;
struct Object_140DB52E0;
struct Object_140DB5380;
struct Object_140DB5450;
struct Object_140DB5450_10;
struct Object_140DB5450_11;
struct Object_140DB5450_12;
struct Object_140DB5450_13;
struct Object_140DB5450_14;
struct Object_140DB5450_15;
struct Object_140DB5450_16;
struct Object_140DB5450_17;
struct Object_140DB5450_18;
struct Object_140DB5450_19;
struct Object_140DB5450_1;
struct Object_140DB5450_20;
struct Object_140DB5450_21;
struct Object_140DB5450_2;
struct Object_140DB5450_3;
struct Object_140DB5450_6;
struct Object_140DB5450_7;
struct Object_140DB5450_8;
struct Object_140DB5450_9;
struct Object_140DB6A40;
struct Object_140DB6B20_1;
struct Object_140DB6B20_2;
struct Object_140DB6E60;
struct Object_140DB7030;
struct Object_140DB70E0;
struct Object_140DB70E0_10;
struct Object_140DB70E0_11;
struct Object_140DB70E0_1;
struct Object_140DB70E0_2;
struct Object_140DB70E0_3;
struct Object_140DB70E0_4;
struct Object_140DB70E0_5;
struct Object_140DB70E0_6;
struct Object_140DB70E0_7;
struct Object_140DB70E0_8;
struct Object_140DB70E0_9;
struct Object_140DB7A60;
struct Object_140DB7C20;
struct Object_140DB7CE0;
struct Object_140DB7F70_1;
struct Object_140DB8000_1;
struct Object_140DB8080_2;
struct Object_140DB8080_3;
struct Object_140DB8080_4;
struct Object_140DB8080_5;
struct Object_140DB83F0;
struct Object_140DB83F0_10;
struct Object_140DB83F0_11;
struct Object_140DB83F0_12;
struct Object_140DB83F0_13;
struct Object_140DB83F0_14;
struct Object_140DB83F0_15;
struct Object_140DB83F0_16;
struct Object_140DB83F0_17;
struct Object_140DB83F0_1;
struct Object_140DB83F0_2;
struct Object_140DB83F0_3;
struct Object_140DB83F0_4;
struct Object_140DB83F0_5;
struct Object_140DB83F0_6;
struct Object_140DB83F0_7;
struct Object_140DB83F0_8;
struct Object_140DB83F0_9;
struct Object_140DB8910;
struct Object_140DB8910_1;
struct Object_140DB8C70;
struct Object_140DB8C70_10;
struct Object_140DB8C70_11;
struct Object_140DB8C70_12;
struct Object_140DB8C70_13;
struct Object_140DB8C70_14;
struct Object_140DB8C70_15;
struct Object_140DB8C70_16;
struct Object_140DB8C70_17;
struct Object_140DB8C70_18;
struct Object_140DB8C70_19;
struct Object_140DB8C70_1;
struct Object_140DB8C70_2;
struct Object_140DB8C70_3;
struct Object_140DB8C70_4;
struct Object_140DB8C70_5;
struct Object_140DB8C70_6;
struct Object_140DB8C70_7;
struct Object_140DB9B70;
struct Object_140DB9B70_10;
struct Object_140DB9B70_11;
struct Object_140DB9B70_12;
struct Object_140DB9B70_13;
struct Object_140DB9B70_14;
struct Object_140DB9B70_15;
struct Object_140DB9B70_16;
struct Object_140DB9B70_1;
struct Object_140DB9B70_2;
struct Object_140DB9B70_3;
struct Object_140DB9B70_4;
struct Object_140DB9B70_5;
struct Object_140DB9B70_6;
struct Object_140DB9B70_7;
struct Object_140DB9B70_8;
struct Object_140DB9B70_9;
struct Object_140DBAA90;
struct Object_140DBAA90_1;
struct Object_140DBB3B0;
struct Object_140DBB3B0_1;
struct Object_140DBDC70;
struct Object_140DBDC70_1;
struct Object_140DBDC70_2;
struct Object_140DBDD30;
struct Object_140DBDD30_1;
struct Object_140DBDD90;
struct Object_140DBDE20;
struct Object_140DBDE20_1;
struct Object_140DBDEB0;
struct Object_140DBDEB0_1;
struct Object_140DBDEB0_2;
struct Object_140DBDFB0;
struct Object_140DBDFB0_1;
struct Object_140DBDFB0_2;
struct Object_140DBDFB0_3;
struct Object_140DBDFB0_4;
struct Object_140DBE080;
struct Object_140DBE080_1;
struct Object_140DBE080_2;
struct Object_140DBE080_3;
struct Object_140DBE080_4;
struct Object_140DBE150;
struct Object_140DBE150_1;
struct Object_140DBE150_2;
struct Object_140DBF1E0;
struct Object_140DBF1E0_1;
struct Object_140DBF340;
struct Object_140DBF340_1;
struct Object_140DBF930;
struct Object_140DBFE50;
struct Object_140DC0640;
struct Object_140DC0750;
struct Object_140DC07A0;
struct Object_140DC07F0;
struct Object_140DC07F0_1;
struct Object_140DC0F10;
struct Object_140DC0F10_1;
struct Object_140DC1040;
struct Object_140DC1040_1;
struct Object_140DC14E0;
struct Object_140DC14E0_1;
struct Object_140DC1640;
struct Object_140DC1640_1;
struct Object_140DC19C0;
struct Object_140DC19C0_1;
struct Object_140DC1A50;
struct Object_140DC1A50_1;
struct Object_140DC1A50_2;
struct Object_140DC1C30;
struct Object_140DC1C30_1;
struct Object_140DC1C30_2;
struct Object_140DC1E50;
struct Object_140DC1FA0;
struct Object_140DC1FA0_1;
struct Object_140DC2340;
struct Object_140DC2340_1;
struct Object_140DC2340_2;
struct Object_140DC25C0;
struct Object_140DC2670;
struct Object_140DC27C0;
struct Object_140DC27C0_1;
struct Object_140DC2BB0;
struct Object_140DC2BB0_1;
struct Object_140DC2BB0_2;
struct Object_140DC2BB0_3;
struct Object_140DC2BB0_4;
struct Object_140DC3630;
struct Object_140DC36F0;
struct Object_140DC3810;
struct Object_140DC3A40;
struct Object_140DC3CC0;
struct Object_140DC3CC0_1;
struct Object_140DC3CC0_2;
struct Object_140DC3CC0_3;
struct Object_140DC3CC0_4;
struct Object_140DC3D80;
struct Object_140DC3D80_1;
struct Object_140DC3F70;
struct Object_140DC3F70_1;
struct Object_140DC3F70_2;
struct Object_140DC4030;
struct Object_140DC4030_1;
struct Object_140DC4030_2;
struct Object_140DC4030_3;
struct Object_140DC4320;
struct Object_140DC4320_1;
struct Object_140DC4320_2;
struct Object_140DC4320_3;
struct Object_140DC4490;
struct Object_140DC4490_1;
struct Object_140DC4490_2;
struct Object_140DC4C40;
struct Object_1419D8BC0;
struct QuestArgs;
struct Room;

enum class D2TradeOther : unsigned char;

typedef int (*D2RecipeFn)(D2GameStrc* pGame, UNIT* hPlayer, D2RecipeOutput* ptOutput);
struct Buffer_140C8B920
{
    ~Buffer_140C8B920();   // 0x0000000140C8B920
    void* _unk0x00[1];
};
struct Buffer_140C8B960
{
    ~Buffer_140C8B960();   // 0x0000000140C8B960
    void* _unk0x00[1];
};
struct Class_14098BBE0
{
    void* operator[](void*);   // 0x000000014098BBE0
    void* _unk0x00[1];
};
struct D2BitBufferStrc
{
    unsigned char* pBits;                   // 0x00
    unsigned long long nBytes;              // 0x08
    unsigned long long nPos;                // 0x10
    unsigned long long nBit;                // 0x18
    int bFull;                              // 0x20
};
#pragma pack(push, 1)
struct D2GSPacketSrv2E
{
    unsigned char nHeader;                  // 0x00
    unsigned char nAction;                  // 0x01
    int nId;                                // 0x02
};
#pragma pack(pop)
struct D2UndoA
{
    void* ap00[3];                          // 0x00

    D2UndoA(D2GameStrc*&, UNIT* (&)[3], int&);   // 0x0000000140DC2E10
};
struct D2GuardA
{
    D2UndoA tUndo;                         // 0x00
    bool bActive;                           // 0x18

    D2GuardA(D2UndoA&& tUndo);   // 0x0000000140DC13A0
    ~D2GuardA();   // 0x0000000140DC3480
    void Dismiss();   // 0x0000000140DC4930
};
struct D2UndoB
{
    void* ap00[3];                          // 0x00

    D2UndoB(D2GameStrc*&, UNIT* (&)[18], int&);   // 0x0000000140DC2D70
};
struct D2GuardB
{
    D2UndoB tUndo;                         // 0x00
    bool bActive;                           // 0x18

    D2GuardB(D2UndoB&& tUndo);   // 0x0000000140DC1360
    ~D2GuardB();   // 0x0000000140DC3440
    void Dismiss();   // 0x0000000140DC4910
};
struct D2UndoBuffer
{
    void* p00;                              // 0x00

    D2UndoBuffer(D2TradeBufferStrc& tBuffer);   // 0x0000000140DC2B40
};
struct D2GuardBuffer
{
    D2UndoBuffer tUndo;                     // 0x00
    bool bActive;                           // 0x08

    D2GuardBuffer(D2UndoBuffer&& tUndo);   // 0x0000000140DC3090
    ~D2GuardBuffer();   // 0x0000000140DC33C0
};
struct D2GuidStrc
{
    char ab00[16];                          // 0x00

    bool Create();   // 0x00000001437A9AF0
};
struct D2IsInput
{
    void* ap00[4];                          // 0x00

    D2IsInput(D2ItemPlaceStrc (&)[256], int (&)[256], D2RecipeInput*& ptInputs, int& ii);   // 0x0000000140DC28F0
};
struct D2IsReforged
{
    void* ap00[4];                          // 0x00

    D2IsReforged(D2ItemPlaceStrc (&)[256], int (&)[256], D2RecipeInput*& ptInputs, int& ii);   // 0x0000000140DC2A90
};
struct D2IsRoom
{
    ROOM** phRoom;                          // 0x00

    D2IsRoom(ROOM*& hRoom);   // 0x0000000140DC2ED0
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemDropStrc
{
    UNIT* hUnit;                            // 0x00
    char _unk0x08[0x8];
    D2GameStrc* pGame;                     // 0x10
    int nItemLvl;                         // 0x18
    char _unk0x1C[0x4];
    int nId;                            // 0x20
    int nSpawnType;                              // 0x24
    int nX;                                 // 0x28
    int nY;                                 // 0x2C
    void* hRoom;                            // 0x30
    unsigned short wUnitInitFlags;              // 0x38
    unsigned short wItemFormat;                // 0x3A
    char _unk0x3C[0x4];
    int nQuality;                           // 0x40
    char _unk0x44[0xC];
    int nItemIndex;                         // 0x50
    char _unk0x54[0x54];
    int anPrefixes[3];                      // 0xA8
    int anSuffixes[3];                      // 0xB4
    unsigned int dwFlags;                   // 0xC0
};
struct D2ItemPlaceStrc
{
    int nPage;                              // 0x00
    int n04;                                // 0x04
    D2ItemCellStrc tCell;                   // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc();   // 0x0000000140A6A010
    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
struct D2ItemsTxt
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x1F];
    char ac20[1];                           // 0x20
    char _unk0x21[0x1F];
    char ac40[1];                           // 0x40
    char _unk0x41[0x1F];
    char ac60[1];                           // 0x60
    char _unk0x61[0x1F];
    int n80;                                // 0x80
    int n84;                                // 0x84
    unsigned int n88;                       // 0x88
    unsigned int n8C;                       // 0x8C
    char _unk0x90[0x50];
    int nE0;                                // 0xE0
    char _unk0xE4[0x1A];
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0xD];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x13];
    unsigned char n121;                     // 0x121
    char _unk0x122[0x18];
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
    char _unk0x13C[0x6];
    unsigned char n142;                     // 0x142
    unsigned char bSpawnable;               // 0x143
    char _unk0x144[0x79];
    unsigned char n1BD;                     // 0x1BD
};
#pragma pack(push, 1)
struct D2PackedListStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned short nBytes;                  // 0x01
    unsigned char abData[1];                // 0x03
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2PackedTradeStrc
{
    unsigned char nCmd;                     // 0x00
    unsigned short nBytes;                  // 0x01
    unsigned char abData[1];                // 0x03
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2PropertyIdStrc
{
    short nProperty;                        // 0x00
    short nLayer;                           // 0x02

    bool IsValid() const;   // 0x0000000140B1BDA0
};
#pragma pack(pop)
struct D2PropertyStrc
{
    D2PropertyIdStrc tId;                   // 0x00
    int nParam;                             // 0x04
    int nMin;                               // 0x08
    int nMax;                               // 0x0C
};
struct D2RecipeInput
{
    UNIT* hItem;                            // 0x00
    int nClass;                             // 0x08
    int nLevel;                             // 0x0C
};
#pragma pack(push, 1)
struct D2RecipeParam
{
    D2PropertyIdStrc tId;                   // 0x00
    short nParam;                           // 0x04
    short nMin;                             // 0x06
    short nMax;                             // 0x08
    unsigned char nChance;                  // 0x0A
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2RecipeOutput
{
    int n00;                                // 0x00
    unsigned short wFlags;                  // 0x04
    unsigned short nItem;                   // 0x06
    unsigned short nItemIndex;              // 0x08
    unsigned char nQuality;                 // 0x0A
    unsigned char nQuantity;                // 0x0B
    unsigned char n08;                      // 0x0C
    unsigned char nType;                    // 0x0D
    unsigned char nLevel;                   // 0x0E
    unsigned char nPlayerLevel;             // 0x0F
    unsigned char nItemLvl;                 // 0x10
    unsigned short anPrefixes[3];           // 0x11
    unsigned short anSuffixes[3];           // 0x17
    D2RecipeParam atParams[5];              // 0x1D
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2RecipeStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned short n0E;                     // 0x0E
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    unsigned char n14;                      // 0x14
    char _unk0x15[0x37];
    D2RecipeOutput atOutputs[3];            // 0x4C
};
#pragma pack(pop)
struct D2TradeBufferStrc
{
    void* p00;                              // 0x00

    void clear();   // 0x00000001404863D0
    void resize(unsigned long long nSize);   // 0x0000000140486560
    unsigned char* data();   // 0x0000000140486430
};
#pragma pack(push, 1)
struct D2TradeCommandStrc
{
    unsigned char nCmd;                     // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    unsigned char nMoves;                   // 0x0C
    unsigned char nOthers;                  // 0x0D
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2TradeDoneStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nKind;                    // 0x01
    int nOtherId;                           // 0x02
};
#pragma pack(pop)
struct D2TradeItemStrc
{
    int nItemId;                            // 0x00
    int nKind;                              // 0x04
    int nPage;                              // 0x08
    unsigned short nX;                      // 0x0C
    unsigned short nY;                      // 0x0E
    int n10;                                // 0x10
};
struct D2TradeItemsStrc
{
    void* ap00[3];                          // 0x00

    void clear();   // 0x0000000140C8E930
    void push_back(D2TradeItemStrc&& tItem);   // 0x0000000140DC1B40
};
#pragma pack(push, 1)
struct D2TradeListItemStrc
{
    int nItemId;                            // 0x00
    int nPage;                              // 0x04
    int nKind;                              // 0x08
    unsigned short nX;                      // 0x0C
    unsigned short nY;                      // 0x0E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2TradeListStrc
{
    unsigned char nCmd;                     // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    unsigned char nItems;                   // 0x0D
    D2TradeListItemStrc atItems[1];         // 0x0E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2TradeMoveStrc
{
    int nItemId;                            // 0x00
    int nPage;                              // 0x04
    int nKind;                              // 0x08
    unsigned short nX;                      // 0x0C
    unsigned short nY;                      // 0x0E
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    int n15;                                // 0x15
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2TradeOtherStrc
{
    int nItemId;                            // 0x00
    unsigned char nKind;                    // 0x04
    unsigned char nBodyLoc;                 // 0x05
    unsigned char nPage;                    // 0x06
    unsigned char nX;                       // 0x07
    unsigned char nY;                       // 0x08
};
#pragma pack(pop)
struct D2TradePlaceStrc
{
    int nItemId;                            // 0x00
    unsigned char nKind;                    // 0x04
    unsigned char nBodyLoc;                 // 0x05
    unsigned char nPage;                    // 0x06
    unsigned short nX;                      // 0x08
    unsigned short nY;                      // 0x0A
};
struct D2TradePlacesStrc
{
    void* ap00[3];                          // 0x00

    void clear();   // 0x0000000140C8E990
    void push_back(D2TradePlaceStrc&& tPlace);   // 0x0000000140DC1C30
};
struct D2TradeRequestStrc
{
    int nId;                                // 0x00
};
struct D2TradeStateStrc
{
    int nOtherId;                           // 0x00
    int nTradeId;                           // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int nAgreedId;                          // 0x10
    int nKind;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    D2TradeItemsStrc tItems;                // 0x48
    D2TradePlacesStrc tPlaces;              // 0x60
};
struct D2UniqueItemsTxt
{
    char _unk0x00[0x30];
    int nCarryOne;                          // 0x30
};
struct Object_140DB13D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
};
struct Object_140DB13D0_1
{
    void* _unk0x00[5];
};
struct Object_140DB13D0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140DB14A0
{
    void* _unk0x00[2];
};
struct Object_140DB14A0_11
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    char _unk0x06[0xA];
};
#pragma pack(push, 1)
struct Object_140DB14A0_1
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    char _unk0x0F[0x9];
    Object_140DB14A0_11 a18[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140DB14A0_10
{
    char _unk0x00[0x6];
    int n06;                            // 0x06
    int n0A;                            // 0x0A
    int n0E;                            // 0x0E
};
#pragma pack(pop)
struct Object_140DB14A0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140DB14A0_8* p10;            // 0x10
};
struct Object_140DB14A0_3
{
    void* _unk0x00[6];
};
struct Object_140DB14A0_4
{
    void* _unk0x00[3];
};
struct Object_140DB14A0_5
{
    void* _unk0x00[2];
};
struct Object_140DB14A0_6
{
    void* _unk0x00[2];
};
struct Object_140DB14A0_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140DB14A0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
};
struct Object_140DB2610
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    E8 n106;                            // 0x106
};
struct Object_140DB2610_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140DB2610_10
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_11
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_12
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_13
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_14
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_3
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_5
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_6
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_7
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_8
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB2610_9
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
#pragma pack(push, 1)
struct Object_140DB52E0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    char _unk0x07[0x1];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x19];
};
#pragma pack(pop)
struct Object_140DB5380
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
};
struct Object_140DB5450_1
{
    char _unk0x00[8];
};
struct Object_140DB5450
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    Object_140DB5450_1 a14[7];
    unsigned char n4C;                  // 0x4C
};
struct Object_140DB5450_10
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_11
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_12
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_13
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_14
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_15
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_16
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_17
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_18
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_19
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140DB5450_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_140DB5450_20
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                  // 0x0D
};
struct Object_140DB5450_21
{
    char _unk0x00[0x220];
    void* p220;                         // 0x220
};
struct Object_140DB5450_3
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    E8 n106;                            // 0x106
};
struct Object_140DB5450_6
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                  // 0x0D
};
struct Object_140DB5450_7
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_8
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB5450_9
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DB6A40
{
    char _unk0x00[0xC0];
};
struct Object_140DB6B20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB6B20_2
{
    char _unk0x00[0xFE];
    unsigned short nFE;                 // 0xFE
    char _unk0x100[0xD];
    unsigned char n10D;                 // 0x10D
    char _unk0x10E[0x35];
    unsigned char n143;                 // 0x143
};
struct Object_140DB6E60
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_140DB7030
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_140DB70E0
{
    void* _unk0x00[3];
};
struct Object_140DB70E0_1
{
    void* _unk0x00[3];
};
struct Object_140DB70E0_10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_140DB70E0_11
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140DB70E0_2
{
    void* p00;                          // 0x00
};
struct Object_140DB70E0_3
{
};
struct Object_140DB70E0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB70E0_5
{
    void* p00;                          // 0x00
};
struct Object_140DB70E0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DB70E0_7
{
    int n00;                            // 0x00
};
struct Object_140DB70E0_8
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140DB70E0_9
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DB7A60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* _unk0x20[1];
};
struct Object_140DB7C20
{
};
#pragma pack(push, 1)
struct Object_140DB7CE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140DB7F70_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140DB8000_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)
struct Object_140DB8080_2
{
    void* _unk0x00[3];
};
struct Object_140DB8080_3
{
    void* _unk0x00[3];
};
struct Object_140DB8080_4
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140DB8080_5
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    int n0A;                                // 0x0A
    int n0E;                                // 0x0E
    unsigned char n12;                      // 0x12
    int n13;                                // 0x13
    int n17;                                // 0x17
    int n1B;                                // 0x1B
    unsigned char n1F;                      // 0x1F
    int n20;                                // 0x20
    int _unk0x24;
};
#pragma pack(pop)
struct Object_140DB83F0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                  // 0x60
};
struct Object_140DB83F0_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140DB83F0_10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DB83F0_11
{
    int n00;                            // 0x00
};
struct Object_140DB83F0_12
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_13
{
    int n00;                            // 0x00
};
struct Object_140DB83F0_14
{
    char _unk0x00[0x14];
};
struct Object_140DB83F0_15
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
    int n10;                            // 0x10
};
struct Object_140DB83F0_16
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_17
{
    int n00;                            // 0x00
};
struct Object_140DB83F0_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_140DB83F0_3
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140DB83F0_5
{
    int n00;                            // 0x00
};
struct Object_140DB83F0_6
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_7
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_8
{
    void* _unk0x00[2];
};
struct Object_140DB83F0_9
{
    int n00;                            // 0x00
};
struct Object_140DB8910
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};
struct Object_140DB8910_1
{
    int an00[1];                            // 0x00
    int _unk0x04;
    void* _unk0x08[5];
};
struct Object_140DB8C70
{
    void* _unk0x00[574];
};
struct Object_140DB8C70_1
{
    void* _unk0x00[574];
};
struct Object_140DB8C70_10
{
    long long _unk0x00[6];
};
struct Object_140DB8C70_11
{
    long long _unk0x00[6];
};
struct Object_140DB8C70_12
{
    void* _unk0x00[4];
};
struct Object_140DB8C70_13
{
    void* _unk0x00[3];
};
struct Object_140DB8C70_14
{
    void* _unk0x00[4];
};
struct Object_140DB8C70_15
{
    void* _unk0x00[3];
};
struct Object_140DB8C70_16
{
    void* _unk0x00[4];
};
struct Object_140DB8C70_17
{
    void* _unk0x00[3];
};
struct Object_140DB8C70_18
{
    void* _unk0x00[4];
};
struct Object_140DB8C70_19
{
    void* _unk0x00[4];
};
struct Object_140DB8C70_2
{
    void* _unk0x00[574];
};
struct Object_140DB8C70_3
{
    void* _unk0x00[574];
};
struct Object_140DB8C70_4
{
    void* _unk0x00[146];
};
struct Object_140DB8C70_5
{
    void* _unk0x00[146];
};
struct Object_140DB8C70_6
{
    void* _unk0x00[146];
};
struct Object_140DB8C70_7
{
    void* _unk0x00[146];
};
struct Object_140DB9B70
{
};
struct Object_140DB9B70_1
{
    void* _unk0x00[3];
};
struct Object_140DB9B70_10
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB9B70_11
{
};
struct Object_140DB9B70_12
{
    void* _unk0x00[2];
};
struct Object_140DB9B70_13
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB9B70_14
{
    void* _unk0x00[2];
};
struct Object_140DB9B70_15
{
    void* _unk0x00[2];
};
struct Object_140DB9B70_16
{
    void* _unk0x00[2];
};
struct Object_140DB9B70_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140DB9B70_3
{
    void* p00;                          // 0x00
};
struct Object_140DB9B70_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                  // 0x48
};
struct Object_140DB9B70_5
{
    void* _unk0x00[3];
};
struct Object_140DB9B70_6
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x2F];
    unsigned char n48;                  // 0x48
};
struct Object_140DB9B70_7
{
    void* _unk0x00[3];
};
struct Object_140DB9B70_8
{
    void* _unk0x00[3];
};
struct Object_140DB9B70_9
{
};
struct Object_140DBAA90
{
    void* _unk0x00[2];
};
struct Object_140DBAA90_1
{
    void* _unk0x00[2];
};
struct Object_140DBB3B0
{
    void* p00;                          // 0x00
};
struct Object_140DBB3B0_1
{
    void* _unk0x00[2];
};
struct Object_140DBDC70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140DBDC70_1
{
    void* p00;                          // 0x00
};
struct Object_140DBDC70_2
{
    void* p00;                          // 0x00
};
struct Object_140DBDD30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140DBDD30_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140DBDD90
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140DBDE20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140DBDE20_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140DBDEB0
{
    void* p00;                          // 0x00
};
struct Object_140DBDEB0_1
{
    Object_140DBDEB0* p00;              // 0x00
};
struct Object_140DBDEB0_2
{
    int n00;                            // 0x00
};
struct Object_140DBDFB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140DBDFB0_3* p10;            // 0x10
    Object_140DBDFB0_4* p18;            // 0x18
};
struct Object_140DBDFB0_1
{
    int n00;                            // 0x00
};
struct Object_140DBDFB0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_140DBDFB0_3
{
    void* p00;                          // 0x00
};
struct Object_140DBDFB0_4
{
    int n00;                            // 0x00
};
struct Object_140DBE080
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140DBE080_3* p10;            // 0x10
    Object_140DBE080_4* p18;            // 0x18
};
struct Object_140DBE080_1
{
    int n00;                            // 0x00
};
struct Object_140DBE080_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_140DBE080_3
{
    void* p00;                          // 0x00
};
struct Object_140DBE080_4
{
    int n00;                            // 0x00
};
struct Object_140DBE150
{
    void* p00;                          // 0x00
};
struct Object_140DBE150_1
{
    Object_140DBE150* p00;              // 0x00
};
struct Object_140DBE150_2
{
    int n00;                            // 0x00
};
struct Object_140DBF1E0
{
    char _unk0x00[0x14];
};
struct Object_140DBF1E0_1
{
    char _unk0x00[0x14];
};
struct Object_140DBF340
{
    char _unk0x00[0x10];
};
struct Object_140DBF340_1
{
    char _unk0x00[0x10];
};
struct Object_140DBF930
{
    char _unk0x00[0x14];
};
struct Object_140DBFE50
{
    char _unk0x00[0x14];
};
struct Object_140DC0640
{
    char _unk0x00[0x10];
};
struct Object_140DC0750
{
    char _unk0x00[0x6];
};
struct Object_140DC07A0
{
    int _unk0x00[9];
};
struct Object_140DC07F0
{
    int _unk0x00[5];
};
struct Object_140DC07F0_1
{
    int _unk0x00[5];
};
struct Object_140DC0F10
{
    char _unk0x00[0x14];
};
struct Object_140DC0F10_1
{
    char _unk0x00[0x14];
};
struct Object_140DC1040
{
    char _unk0x00[0x10];
};
struct Object_140DC1040_1
{
    char _unk0x00[0x10];
};
struct Object_140DC14E0
{
    char _unk0x00[0x14];
};
struct Object_140DC14E0_1
{
    char _unk0x00[0x14];
};
struct Object_140DC1640
{
    char _unk0x00[0x10];
};
struct Object_140DC1640_1
{
    char _unk0x00[0x10];
};
struct Object_140DC19C0
{
    char _unk0x00[0x10];
};
struct Object_140DC19C0_1
{
    void* p00;                          // 0x00
};
struct Object_140DC1A50
{
    char _unk0x00[0x14];
};
struct Object_140DC1A50_1
{
    void* _unk0x00[2];
};
struct Object_140DC1A50_2
{
    void* p00;                          // 0x00
};
struct Object_140DC1C30
{
    Object_140DC1C30_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140DC1C30_1
{
    char _unk0x00[0xC];
};
struct Object_140DC1C30_2
{
    char _unk0x00[0xC];
};
struct Object_140DC1E50
{
    void* p00;                          // 0x00
};
struct Object_140DC1FA0
{
    char _unk0x00[0x14];
};
struct Object_140DC1FA0_1
{
    char _unk0x00[0x10];
};
struct Object_140DC2340
{
    char _unk0x00[0x10];
};
struct Object_140DC2340_1
{
    char _unk0x00[0x10];
};
struct Object_140DC2340_2
{
    void* _unk0x00[2];
};
struct Object_140DC25C0
{
    int _unk0x00[5];
};
struct Object_140DC2670
{
    long long _unk0x00[2];
};
struct Object_140DC27C0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DC27C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140DC2BB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140DC2BB0_1
{
    void* p00;                          // 0x00
};
struct Object_140DC2BB0_2
{
    void* p00;                          // 0x00
};
struct Object_140DC2BB0_3
{
    void* p00;                          // 0x00
};
struct Object_140DC2BB0_4
{
    void* _unk0x00[3];
};
struct Object_140DC3630
{
    char _unk0x00[0x8];
};
struct Object_140DC36F0
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140DC3810
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140DC3A40
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140DC3CC0
{
    int n00;                            // 0x00
};
struct Object_140DC3CC0_1
{
    Object_140DC3CC0* p00;              // 0x00
};
struct Object_140DC3CC0_2
{
    Object_140DC3CC0_1* p00;            // 0x00
    Object_140DC3CC0_4* p08;            // 0x08
};
#pragma pack(push, 1)
struct Object_140DC3CC0_3
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
};
#pragma pack(pop)
struct Object_140DC3CC0_4
{
    Object_140DC3CC0_3* p00;            // 0x00
};
struct Object_140DC3D80
{
    D2GameStrc** p00;                       // 0x00
    UNIT** p08;                             // 0x08
};
struct Object_140DC3D80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140DC3F70
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_140DC3F70_1
{
    Object_140DC3F70* p00;              // 0x00
    Object_140DC3F70_2* p08;            // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
};
#pragma pack(push, 1)
struct Object_140DC3F70_2
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    char _unk0x05[0x4];
    int n09;                            // 0x09
};
#pragma pack(pop)
struct Object_140DC4030
{
    Object_140DC4030_1* p00;                // 0x00
    Object_140DC4030_3** p08;               // 0x08
    UNIT** p10;                             // 0x10
};
struct Object_140DC4030_1
{
    char _unk0x00[0x10];
    Object_140DC4030_2* p10;                // 0x10
};
struct Object_140DC4030_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
#pragma pack(push, 1)
struct Object_140DC4030_3
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
};
#pragma pack(pop)
struct Object_140DC4320
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_140DC4320_2* p10;            // 0x10
};
struct Object_140DC4320_1
{
    Object_140DC4320* p00;              // 0x00
    Object_140DC4320_3* p08;            // 0x08
};
struct Object_140DC4320_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
};
struct Object_140DC4320_3
{
    void* p00;                          // 0x00
};
struct Object_140DC4490
{
    void* p00;                          // 0x00
};
struct Object_140DC4490_1
{
    Object_140DC4490* p00;              // 0x00
    void* p08;                          // 0x08
    Object_140DC4490_2* p10;            // 0x10
};
struct Object_140DC4490_2
{
    int n00;                            // 0x00
};
struct Object_140DC4C40
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct QuestArgs
{
    int id;                                 // 0x00
    unsigned char reserved[7];              // 0x04
    unsigned char first;                    // 0x0B
    unsigned char second;                   // 0x0C
};
struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};

extern unsigned char g_0000000145D5BB93;   // 0x0000000145D5BB93
extern int g_0000000149EAA430;   // 0x0000000149EAA430
extern const D2RecipeFn g_apfnRecipes[];   // 0x0000000145D5BD10
// iblis: differs this file reads it as another type
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern const unsigned int g_adwInvertedBits[32];   // 0x00000001460164C0
// iblis: differs this file reads it as another type

namespace blz
{
template <class T> struct extent { static constexpr unsigned long long value = 0; };
template <class T, unsigned long long N> struct extent<T[N]> { static constexpr unsigned long long value = N; };
template <class T> constexpr unsigned long long extent_v = extent<T>::value;
}

void SUNIT_IterateLivingPlayers(void*, void (*)(void*, void*, void*), void*);   // 0x0000000140C9BA40
// iblis: differs the caller's types

static int PLRTRADE_CountCubeItems(void* pArg1);
int sub_0000000140DB6D80(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140DB6E10(Game* game, UNIT* unit, QuestArgs* args);
static bool sub_0000000140DB6E60(D2GameStrc* pArg1, D2ClientStrc* pArg2, UNIT* pArg3, int nArg4, Object_140DB6E60** pArg5, D2ClientStrc** pArg6, UNIT** pArg7);
static bool sub_0000000140DB7030(Object_140C9ED20* pArg1, Object_140DB7030* pArg2, D2TradeStateStrc** pArg3, D2ClientStrc** pArg4, UNIT** pArg5);
static void* sub_0000000140DB70E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);
static bool sub_0000000140DB78F0_CanTrade(UNIT* hPlayer, UNIT* hOther);
static void sub_0000000140DB7A60(D2GameStrc* pArg1, UNIT* pArg2);
static void sub_0000000140DB7C20(D2GameStrc* pArg1, UNIT* pArg2);
static void sub_0000000140DB7C70(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);
static void sub_0000000140DB7CE0(void* pArg1, void* pArg2, int nArg3);
static int sub_0000000140DB7D40_AnswerTrade(D2GameStrc* ptGame, UNIT* hPlayer, D2ClientStrc* ptClient, D2TradeRequestStrc* ptRequest, bool bAccept);
static int sub_0000000140DB7F70(D2GameStrc* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, D2TradeStateStrc* pArg4);
static int sub_0000000140DB8000(D2GameStrc* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, D2TradeStateStrc* pArg4);
static unsigned char sub_0000000140DB8080(D2GameStrc* pArg1, D2ClientStrc* pArg2, UNIT* pArg3, D2TradeStateStrc* pArg4, UNIT* pArg5, D2TradeStateStrc* pArg6);
static bool sub_0000000140DB83F0(void* pArg1, Object_140DB83F0* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);
static bool sub_0000000140DB8C70(void* pArg1, void* pArg2, void* pArg3, D2TradeStateStrc* pArg4, void*, void* pArg6, D2TradeStateStrc* pArg7);
static bool sub_0000000140DB9B00(void* pArg1, void* pArg2, void* pArg3);
static bool sub_0000000140DB9B70(Object_140DB9B70_4* pArg1, Object_140DB9B70_6* pArg2);
static int sub_0000000140DBA260(D2GameStrc* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, D2TradeStateStrc* pArg4, UNIT* pArg5, D2ClientStrc* pArg6, D2TradeStateStrc* pArg7);
static bool sub_0000000140DBA3C0_UnpackTrade(D2GameStrc* ptGame, const D2PackedTradeStrc* ptPacked, D2TradeCommandStrc** pptTrade, D2TradeBufferStrc& tBuffer);
static unsigned char sub_0000000140DBAA90(void* pArg1, void* pArg2, void* pArg3, D2TradeStateStrc* pArg4);
static bool sub_0000000140DBAB70(UNIT* pArg1, UNIT* pArg2);
static int sub_0000000140DBAD90(UNIT* pArg1, int nArg2);
static int sub_0000000140DBAEC0(int nArg1);
static unsigned char sub_0000000140DBAFC0(int nArg1);
static bool sub_0000000140DBB010_Unpack(D2GameStrc* ptGame, const D2PackedListStrc* ptPacked, D2TradeListStrc** pptList, D2TradeBufferStrc& tBuffer);
static bool sub_0000000140DBDD90(void* pArg1, Object_140DBDD90* pArg2);
static bool sub_0000000140DBDE20(void* pArg1, Object_140DBDE20* pArg2, Object_140DBDE20_1* pArg3);
static bool sub_0000000140DBDEB0(Object_140DBDEB0_1* pArg1, Object_140DBDEB0_2* pArg2);
bool sub_0000000140DBDFB0(Object_140DBDFB0* pArg1, void* pArg2);
bool sub_0000000140DBE080(Object_140DBE080* pArg1, void* pArg2);
bool sub_0000000140DBE150(Object_140DBE150_1* pArg1, Object_140DBE150_2* pArg2);
static void sub_0000000140DBE3C0(Object_140DBF930* pArg1, Object_140DBF930* pArg2, long long nArg3, unsigned char nArg4);
void sub_0000000140DBE880(Object_140DBF340* pArg1, Object_140DBF340* pArg2, long long nArg3, unsigned char nArg4);
static void sub_0000000140DBF1E0(Object_140DBF1E0* pArg1, Object_140DBF1E0* pArg2, unsigned char nArg3);
void sub_0000000140DBF340(Object_140DBF340* pArg1, Object_140DBF340* pArg2, unsigned char nArg3);
static void* sub_0000000140DBF930(Object_140DBF930* pArg1, Object_140DBF930* pArg2, unsigned char nArg3);
static void sub_0000000140DBFE50(Object_140DBFE50* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static bool sub_0000000140DC0640(Object_140DC0640* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140DC07F0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
void sub_0000000140DC0F10(Object_140DC0F10* pArg1, Object_140DC0F10* pArg2, unsigned char nArg3);
void sub_0000000140DC1040(Object_140DC1040* pArg1, Object_140DC1040* pArg2, unsigned char nArg3);
void sub_0000000140DC14E0(Object_140DC14E0* pArg1, Object_140DC14E0* pArg2, unsigned char nArg3);
void sub_0000000140DC1640(Object_140DC1640* pArg1, Object_140DC1640* pArg2, unsigned char nArg3);
void sub_0000000140DC1860(void* pArg1, void* pArg2, unsigned char nArg3);
static void* sub_0000000140DC1A50(Object_140DC1A50_2* pArg1, Object_140DC1A50* pArg2, void* pArg3, void* pArg4, void* pArg5);
static ROOM** sub_0000000140DC1E50(Object_140DC1E50* pArg1, ROOM** pArg2, void* pArg3);
static void* sub_0000000140DC1FA0(void* pArg1, Object_140DC1FA0* pArg2, void* pArg3, Object_140DC1FA0_1* pArg4, void* pArg5);
static void* sub_0000000140DC2340(void** pArg1, Object_140DC2340* pArg2, Object_140DC2340* pArg3, Object_140DC2340_1* pArg4, Object_140DC2340_1* pArg5, void* pArg6, void* pArg7);
static void* sub_0000000140DC2BB0(Object_140DC2BB0* pArg1, Object_140DC2BB0_1* pArg2, Object_140DC2BB0_2* pArg3, Object_140DC2BB0_3* pArg4, void* pArg5);
void sub_0000000140DC36F0(Object_140DC36F0* pArg1);
static unsigned char sub_0000000140DC3810(D2GameStrc*** pArg1, void* pArg2);
void PLRTRADE_IterateCallback_SendInventoryReset(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
void sub_0000000140DC3A40(Object_140DC3A40* pArg1);
static bool sub_0000000140DC3BA0(int** pArg1);
static bool sub_0000000140DC3CC0(Object_140DC3CC0_2* pArg1);
unsigned char sub_0000000140DC3D80(Object_140DC3D80* pArg1, Object_140DC3D80_1* pArg2);
static bool sub_0000000140DC3F70(Object_140DC3F70_1* pArg1);
static bool sub_0000000140DC4030(Object_140DC4030* pArg1);
static bool sub_0000000140DC4320(Object_140DC4320_1* pArg1);
void sub_0000000140DC4490(Object_140DC4490_1* pArg1);
static bool sub_0000000140DC47A0(void** pArg1, void* pArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DB1370
void sub_0000000140DB1370(void* pArg1, void* pArg2, void* pArg3)
{
    D2TradeStateStrc* pLocal1;
    ClientGetTradeState((D2ClientStrc*)((Object_140C83F60*)pArg2), (D2TradeStateStrc**)((void**)(&pLocal1)));
    if (!pLocal1->nOtherId)
    {
        return;
    }
    sub_0000000140DB7D40_AnswerTrade((D2GameStrc*)pArg1, (UNIT*)pArg3, (D2ClientStrc*)pArg2, (D2TradeRequestStrc*)pLocal1, 0);
}

// 0x0000000140DB13D0
void* sub_0000000140DB13D0(Object_140DB13D0_2* pArg1)
{
    void* pLocal1 = (void*)sub_0000000143794CB0();
    int nLocal2 = sub_0000000143794FC0();
    void* pLocal3 = pLocal1;
    Object_140DB13D0 tLocal4;
    Object_140DB13D0_1 tLocal5;
    tLocal4 = *(Object_140DB13D0*)((void*(*)(void*, void*, int))bcToDateTime)(&tLocal5, pLocal3, nLocal2);
    pArg1->n00 = tLocal4.n1C + 1;
    pArg1->n04 = tLocal4.n14 + 1;
    pArg1->n08 = tLocal4.n10;
    pArg1->n0C = tLocal4.n18 + 0x76C;
    return pArg1;
}

// 0x0000000140DB14A0
int sub_0000000140DB14A0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal10 = pArg3;
    void* hClient = UnitGetClient((UNIT*)pArg2);
#line 3084 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    void* pLocal12 = sub_0000000140C83FA0((D2ClientStrc*)((Object_140C83FA0*)hClient));
    sub_00000001404863D0((Object_1404863D0*)pLocal12);
    void* pLocal14;
    Object_140DB14A0 tLocal13;
    sub_0000000140DC2FF0(&tLocal13, sub_0000000140DC2890(&pLocal14, pLocal12));
    Object_140DB14A0_1* pLocal15 = 0;
    if (!((bool(*)(void*, void*, void*, void*))sub_0000000140DBB010_Unpack)(pArg1, pLocal10, &pLocal15, pLocal12))
    {
        int nLocal1 = 2;
        sub_0000000140DC3340(&tLocal13);
        return nLocal1;
    }
    unsigned char nLocal16 = pLocal15->n0D;
    D2TradeStateStrc* pLocal17 = 0;
    ClientGetTradeState((D2ClientStrc*)((Object_140C83F60*)hClient), (D2TradeStateStrc**)((void**)(&pLocal17)));
    Object_140DB14A0_2 tLocal19 = {};
    void* pLocal18 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 0, pLocal15->n09);
    if (pLocal18 && !StatsGetState((UNIT*)pLocal18, 186) && !StatsGetState((UNIT*)pLocal18, 7) && pLocal18 != pArg2)
    {
        tLocal19.p00 = UnitGetClient((UNIT*)pLocal18);
        if (tLocal19.p00)
        {
            tLocal19.p08 = pLocal18;
            ClientGetTradeState((D2ClientStrc*)((Object_140C83F60*)tLocal19.p00), (D2TradeStateStrc**)((void**)(&tLocal19.p10)));
        }
    }
    Object_140DB14A0_3 tLocal20;
    sub_0000000140DC2BB0((Object_140DC2BB0*)(&tLocal20), (Object_140DC2BB0_1*)(&pLocal17), (Object_140DC2BB0_2*)(&pLocal15), (Object_140DC2BB0_3*)(&pArg2), &tLocal19);
    void* pLocal21;
    sub_0000000140DC29C0(&pLocal21, &pLocal17);
    Object_140DB14A0_4 tLocal22;
    sub_0000000140DC2C30(&tLocal22, &tLocal19, &pLocal15, &pArg2);
    Object_140DB14A0_5 tLocal23;
    sub_0000000140DC2B00(&tLocal23, &pLocal17, &pLocal15);
    Object_140DB14A0_6 tLocal24;
    sub_0000000140DC2D30(&tLocal24, &tLocal19, &pArg2);
    if (!((bool(*)(void*, void*, void*))sub_0000000140DBB3B0)(pArg1, &pLocal15->n0E, (void*)(unsigned long long)(unsigned int)pLocal15->n0D))
    {
        int nLocal2 = sub_0000000140DB7D40_AnswerTrade((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2ClientStrc*)hClient, (D2TradeRequestStrc*)pLocal17, 0);
        sub_0000000140DC3340(&tLocal13);
        return nLocal2;
    }
    if (sub_0000000140DC3F70((Object_140DC3F70_1*)(&tLocal20)))
    {
        sub_0000000140DB7D40_AnswerTrade((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2ClientStrc*)hClient, (D2TradeRequestStrc*)pLocal17, 0);
    }
    if (sub_0000000140DC3BA0((int**)(&pLocal21)) && sub_0000000140DC4030((Object_140DC4030*)(&tLocal22)))
    {
        int nLocal25 = UnitGetIdEx((UNIT*)tLocal19.p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xC5B);
        pLocal17->n08 = nLocal25;
        pLocal17->nOtherId = pLocal15->n01;
        pLocal17->nTradeId = 1;
        pLocal17->nAgreedId = 0;
    }
    Object_140DB14A0_9 tLocal28;
    if (sub_0000000140DC3CC0((Object_140DC3CC0_2*)(&tLocal23)) && sub_0000000140DC4030((Object_140DC4030*)(&tLocal22)))
    {
        ++pLocal17->nTradeId;
        ++tLocal19.p10->n04;
        pLocal17->n0C = pLocal15->n05;
        sub_0000000140DC2720(&pLocal17->n18, &pLocal17->n30);
        sub_0000000140C8E9F0(&pLocal17->n18);
        int nLocal26 = 0;
        for (; nLocal26 < nLocal16; ++nLocal26)
        {
            void* pLocal27 = &pLocal17->n18;
            tLocal28.n00 = *(int*)((char*)pLocal15 + (long long)nLocal26 * 16 + 14);
            tLocal28.n04 = *(int*)((char*)pLocal15 + (long long)nLocal26 * 16 + 22);
            tLocal28.n08 = *(int*)((char*)pLocal15 + (long long)nLocal26 * 16 + 18);
            tLocal28.n0C = pLocal15->a18[nLocal26].n02;
            tLocal28.n0E = pLocal15->a18[nLocal26].n04;
            sub_0000000140DC1D20(pLocal27, &tLocal28);
        }
        if (!sub_0000000140DBAA90(pArg1, pArg2, hClient, pLocal17))
        {
            int nLocal3 = sub_0000000140DB7D40_AnswerTrade((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2ClientStrc*)hClient, (D2TradeRequestStrc*)pLocal17, 0);
            sub_0000000140DC3340(&tLocal13);
            return nLocal3;
        }
        if (!sub_0000000140DB8080((D2GameStrc*)pArg1, (D2ClientStrc*)hClient, (UNIT*)pArg2, pLocal17, (UNIT*)tLocal19.p08, (D2TradeStateStrc*)tLocal19.p10) || !sub_0000000140DB8080((D2GameStrc*)pArg1, (D2ClientStrc*)(tLocal19.p00), (UNIT*)tLocal19.p08, (D2TradeStateStrc*)tLocal19.p10, (UNIT*)pArg2, pLocal17))
        {
            int nLocal4 = sub_0000000140DB7D40_AnswerTrade((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2ClientStrc*)hClient, (D2TradeRequestStrc*)pLocal17, 0);
            sub_0000000140DC3340(&tLocal13);
            return nLocal4;
        }
        int nLocal5 = 0;
        sub_0000000140DC3340(&tLocal13);
        return nLocal5;
    }
    pLocal17->nOtherId = pLocal15->n01;
    if (!sub_0000000140DC4320((Object_140DC4320_1*)(&tLocal24)))
    {
        sub_0000000140DB7CE0(pArg1, hClient, pLocal17->nOtherId);
        int nLocal6 = 0;
        sub_0000000140DC3340(&tLocal13);
        return nLocal6;
    }
    int nLocal29 = UnitGetIdEx((UNIT*)tLocal19.p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xC96);
    pLocal17->n08 = nLocal29;
    pLocal17->nOtherId = pLocal15->n01;
    pLocal17->nTradeId = 1;
    pLocal17->nAgreedId = 0;
    pLocal17->n0C = pLocal15->n05;
    sub_0000000140C8E9F0(&pLocal17->n30);
    sub_0000000140C8E9F0(&pLocal17->n18);
    int nLocal30 = 0;
    for (; nLocal30 < nLocal16; ++nLocal30)
    {
        void* pLocal31 = &pLocal17->n18;
        tLocal28.n10 = *(int*)((char*)pLocal15 + (long long)nLocal30 * 16 + 14);
        tLocal28.n14 = *(int*)((char*)pLocal15 + (long long)nLocal30 * 16 + 22);
        tLocal28.n18 = *(int*)((char*)pLocal15 + (long long)nLocal30 * 16 + 18);
        tLocal28.n1C = pLocal15->a18[nLocal30].n02;
        tLocal28.n1E = pLocal15->a18[nLocal30].n04;
        sub_0000000140DC1D20(pLocal31, &tLocal28.n10);
    }
    if (!sub_0000000140DBAA90(pArg1, pArg2, hClient, pLocal17))
    {
        int nLocal7 = sub_0000000140DB7D40_AnswerTrade((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2ClientStrc*)hClient, (D2TradeRequestStrc*)pLocal17, 0);
        sub_0000000140DC3340(&tLocal13);
        return nLocal7;
    }
    if (!sub_0000000140DB8080((D2GameStrc*)pArg1, (D2ClientStrc*)(tLocal19.p00), (UNIT*)tLocal19.p08, (D2TradeStateStrc*)tLocal19.p10, (UNIT*)pArg2, pLocal17))
    {
        int nLocal8 = sub_0000000140DB7D40_AnswerTrade((D2GameStrc*)pArg1, (UNIT*)pArg2, (D2ClientStrc*)hClient, (D2TradeRequestStrc*)pLocal17, 0);
        sub_0000000140DC3340(&tLocal13);
        return nLocal8;
    }
    int nLocal9 = 0;
    sub_0000000140DC3340(&tLocal13);
    return nLocal9;
}

// 0x0000000140DB1DB0
int sub_0000000140DB1DB0_HandleTrade(D2GameStrc* ptGame, UNIT* hPlayer, const void* pData, int nBytes)
{
    const D2PackedTradeStrc* ptPacked = (const D2PackedTradeStrc*)pData;
    D2ClientStrc* hClient = UnitGetClient(hPlayer);
#line 2428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT(hClient);
    D2TradeBufferStrc& tBuffer = ((D2TradeBufferStrc&(*)(D2ClientStrc*))sub_0000000140C83FA0)(hClient);
    tBuffer.clear();
    D2GuardBuffer tGuard(D2UndoBuffer{ tBuffer });
    D2TradeCommandStrc* ptTrade = nullptr;
    if (!sub_0000000140DBA3C0_UnpackTrade(ptGame, ptPacked, &ptTrade, tBuffer))
        return 2;
    D2TradeStateStrc* ptState = nullptr;
    ClientGetTradeState(hClient, &ptState);
    if (ptTrade->n0B && (ptTrade->n01 == ptState->nOtherId || ptState->nOtherId == 0))
    {
        if (ptState->nOtherId == 0)
            ptState->nOtherId = ptTrade->n01;
        return sub_0000000140DB7D40_AnswerTrade(ptGame, hPlayer, hClient, (D2TradeRequestStrc*)ptState, false);
    }
    if (ptTrade->n0A != ptState->nKind)
    {
        if (!ptTrade->n0A)
            return sub_0000000140DB8000(ptGame, hPlayer, hClient, ptState);
        return sub_0000000140DB7F70(ptGame, hPlayer, hClient, ptState);
    }
    if (ptState->nOtherId && ptTrade->n01 == ptState->nOtherId && ptTrade->n05 == ptState->nTradeId)
    {
        if (ptTrade->n09)
            ptState->nAgreedId = ptState->nTradeId;
        else
            ptState->nAgreedId = 0;
        D2ClientStrc* ptOtherClient = nullptr;
        D2TradeStateStrc* ptOtherState = nullptr;
        UNIT* hOther = nullptr;
        if (!sub_0000000140DB7030((Object_140C9ED20*)ptGame, (Object_140DB7030*)ptState, &ptOtherState, &ptOtherClient, &hOther))
            return sub_0000000140DB7D40_AnswerTrade(ptGame, hPlayer, hClient, (D2TradeRequestStrc*)ptState, false);
        ptState->tItems.clear();
        D2TradeMoveStrc* ptMoves = (D2TradeMoveStrc*)(ptTrade + 1);
        for (int i = 0; i < ptTrade->nMoves; i++)
            ptState->tItems.push_back(D2TradeItemStrc{ ptMoves[i].nItemId, ptMoves[i].nKind, ptMoves[i].nPage, ptMoves[i].nX, ptMoves[i].nY, ptMoves[i].n10 });
        ptState->tPlaces.clear();
        D2TradeOtherStrc* ptOthers = (D2TradeOtherStrc*)(ptMoves + ptTrade->nMoves);
        for (int i = 0; i < ptTrade->nOthers; i++)
            ptState->tPlaces.push_back(D2TradePlaceStrc{ ptOthers[i].nItemId, ptOthers[i].nKind, ptOthers[i].nBodyLoc, ptOthers[i].nPage, ptOthers[i].nX, ptOthers[i].nY });
        int nResult = sub_0000000140DBA260(ptGame, hPlayer, hClient, ptState, hOther, ptOtherClient, ptOtherState);
        switch (nResult)
        {
        case 0:
            if (!((bool(*)(D2GameStrc*, D2ClientStrc*, UNIT*, D2TradeStateStrc*, UNIT*, D2TradeStateStrc*))sub_0000000140DB8080)(ptGame, hClient, hPlayer, ptState, hOther, ptOtherState) || !((bool(*)(D2GameStrc*, D2ClientStrc*, UNIT*, D2TradeStateStrc*, UNIT*, D2TradeStateStrc*))sub_0000000140DB8080)(ptGame, ptOtherClient, hOther, ptOtherState, hPlayer, ptState))
                return sub_0000000140DB7D40_AnswerTrade(ptGame, hPlayer, hClient, (D2TradeRequestStrc*)ptState, true);
            return 0;
        case 1:
            return sub_0000000140DB7D40_AnswerTrade(ptGame, hPlayer, hClient, (D2TradeRequestStrc*)ptState, true);
        case 2:
        {
            D2TradeDoneStrc tDone;
            memset(&tDone, 0, sizeof(tDone));
            tDone.nHeader = 46;
            tDone.nKind = 3;
            tDone.nOtherId = ptState->nOtherId;
            ((void(*)(D2ClientStrc*, void*, unsigned long long))SCMD_SendRawPacket)(hClient, &tDone, sizeof(tDone));
            ClientInitTradeState(hClient);
            D2TradeDoneStrc tOtherDone;
            memset(&tOtherDone, 0, sizeof(tOtherDone));
            tOtherDone.nHeader = 46;
            tOtherDone.nKind = 3;
            tOtherDone.nOtherId = ptOtherState->nOtherId;
            ((void(*)(D2ClientStrc*, void*, unsigned long long))SCMD_SendRawPacket)(ptOtherClient, &tOtherDone, sizeof(tOtherDone));
            ClientInitTradeState(ptOtherClient);
            sub_0000000140DB7C70(ptGame, hPlayer, hOther);
            return 0;
        }
        }
    }
    return 1;
}

// 0x0000000140DB2610
void* sub_0000000140DB2610(void* pArg1, Object_140DB2610* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_0000000140B54030((unsigned char)pArg2->n106);
    int nLocal2 = PLRTRADE_CountCubeItems(UNITS_GetInventory((UNIT*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x4D5));
    if (nLocal2 <= 0)
    {
        sub_0000000140385240((Object_140385240*)pArg1, g_0000000145D5BB93);
        return pArg1;
    }
    Object_140DB2610_1 tLocal3;
    sub_0000000140DB13D0((Object_140DB13D0_2*)(&tLocal3));
    int nLocal4 = 0;
    int nLocal5 = 0;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        D2RecipeStrc* pLocal6 = (D2RecipeStrc*)sub_0000000140B53F90((unsigned char)pArg2->n106, nLocal5);
        nLocal4 = nLocal5;
        if (!pLocal6)
        {
            break;
        }
        if (!pLocal6->n00 && !g_0000000149EAA430)
        {
            continue;
        }
        if (pArg2->n106 == (E8)1 && pLocal6->n0E >= 100)
        {
            continue;
        }
        if (!sub_0000000140B995C0((D2GameStrc*)pArg2, (short)pLocal6->n10, (short)pLocal6->n12))
        {
            continue;
        }
        if (pLocal6->n01 > pArg2->n104)
        {
            continue;
        }
        if (pLocal6->n02 != 255 && pLocal6->n02 != UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x4F0))
        {
            continue;
        }
        if (pLocal6->n0C != nLocal2)
        {
            continue;
        }
        switch ((int)pLocal6->n03)
        {
        case 1:
            if (pLocal6->n04 > tLocal3.n08)
            {
                continue;
            }
            if (pLocal6->n08 < tLocal3.n08)
            {
                continue;
            }
            break;
        case 2:
            if (pLocal6->n08 != tLocal3.n00)
            {
                continue;
            }
            break;
        case 3:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal7 = pLocal6->n08;
                Object_140DB2610_3* pLocal8 = (Object_140DB2610_3*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal8)
                {
                    continue;
                }
                nLocal7 >>= pLocal8->n14;
                if (StatsGetCurrentStat((UNIT*)pArg3, pLocal6->n04, 0) < nLocal7)
                {
                    continue;
                }
            }
            break;
        }
        case 4:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal9 = pLocal6->n08;
                Object_140DB2610_4* pLocal10 = (Object_140DB2610_4*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal10)
                {
                    continue;
                }
                nLocal9 >>= pLocal10->n14;
                if (StatsGetCurrentStat((UNIT*)pArg3, pLocal6->n04, 0) > nLocal9)
                {
                    continue;
                }
            }
            break;
        }
        case 5:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal11 = pLocal6->n08;
                Object_140DB2610_5* pLocal12 = (Object_140DB2610_5*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal12)
                {
                    continue;
                }
                nLocal11 >>= pLocal12->n14;
                if (StatsGetCurrentStat((UNIT*)pArg3, pLocal6->n04, 0) == nLocal11)
                {
                    continue;
                }
            }
            break;
        }
        case 6:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal13 = pLocal6->n08;
                Object_140DB2610_6* pLocal14 = (Object_140DB2610_6*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal14)
                {
                    continue;
                }
                nLocal13 >>= pLocal14->n14;
                if (StatsGetCurrentStat((UNIT*)pArg3, pLocal6->n04, 0) != nLocal13)
                {
                    continue;
                }
            }
            break;
        }
        case 7:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal15 = pLocal6->n08;
                Object_140DB2610_7* pLocal16 = (Object_140DB2610_7*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal16)
                {
                    continue;
                }
                nLocal15 >>= pLocal16->n14;
                if (STATLIST_GetUnitBaseStat((UNIT*)pArg3, pLocal6->n04, 0) < nLocal15)
                {
                    continue;
                }
            }
            break;
        }
        case 8:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal17 = pLocal6->n08;
                Object_140DB2610_8* pLocal18 = (Object_140DB2610_8*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal18)
                {
                    continue;
                }
                nLocal17 >>= pLocal18->n14;
                if (STATLIST_GetUnitBaseStat((UNIT*)pArg3, pLocal6->n04, 0) > nLocal17)
                {
                    continue;
                }
            }
            break;
        }
        case 9:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal19 = pLocal6->n08;
                Object_140DB2610_9* pLocal20 = (Object_140DB2610_9*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal20)
                {
                    continue;
                }
                nLocal19 >>= pLocal20->n14;
                if (STATLIST_GetUnitBaseStat((UNIT*)pArg3, pLocal6->n04, 0) == nLocal19)
                {
                    continue;
                }
            }
            break;
        }
        case 10:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal21 = pLocal6->n08;
                Object_140DB2610_10* pLocal22 = (Object_140DB2610_10*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal22)
                {
                    continue;
                }
                nLocal21 >>= pLocal22->n14;
                if (STATLIST_GetUnitBaseStat((UNIT*)pArg3, pLocal6->n04, 0) != nLocal21)
                {
                    continue;
                }
            }
            break;
        }
        case 11:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal23 = pLocal6->n08;
                Object_140DB2610_11* pLocal24 = (Object_140DB2610_11*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal24)
                {
                    continue;
                }
                nLocal23 >>= pLocal24->n14;
                if (sub_0000000140912A20(pArg3, pLocal6->n04, 0) < nLocal23)
                {
                    continue;
                }
            }
            break;
        }
        case 12:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal25 = pLocal6->n08;
                Object_140DB2610_12* pLocal26 = (Object_140DB2610_12*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal26)
                {
                    continue;
                }
                nLocal25 >>= pLocal26->n14;
                if (sub_0000000140912A20(pArg3, pLocal6->n04, 0) > nLocal25)
                {
                    continue;
                }
            }
            break;
        }
        case 13:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal27 = pLocal6->n08;
                Object_140DB2610_13* pLocal28 = (Object_140DB2610_13*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal28)
                {
                    continue;
                }
                nLocal27 >>= pLocal28->n14;
                if (sub_0000000140912A20(pArg3, pLocal6->n04, 0) == nLocal27)
                {
                    continue;
                }
            }
            break;
        }
        case 14:
        {
            if (pLocal6->n04 >= 0 && pLocal6->n04 <= DataTablesGetNumStats((unsigned char)pArg2->n106))
            {
                int nLocal29 = pLocal6->n08;
                Object_140DB2610_14* pLocal30 = (Object_140DB2610_14*)((void*)DataTablesGetItemStatCost((unsigned char)pArg2->n106, pLocal6->n04));
                if (!pLocal30)
                {
                    continue;
                }
                nLocal29 >>= pLocal30->n14;
                if (sub_0000000140912A20(pArg3, pLocal6->n04, 0) != nLocal29)
                {
                    continue;
                }
            }
        }
        }
        memset(pArg4, 0, 48);
        if (PLRTRADE_CheckCubeInputs(pArg2, UNITS_GetInventory((UNIT*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x5D7), pLocal6, pArg4))
        {
            Temp_140446210(pArg1, &nLocal5);
            return pArg1;
        }
    }
    sub_0000000140385240((Object_140385240*)pArg1, g_0000000145D5BB93);
    return pArg1;
}

// 0x0000000140DB3170
UNIT* PLRTRADE_CreateCubeOutputs(D2GameStrc* pGame, UNIT* hPlayer, D2RecipeStrc* ptRecipe, D2RecipeInput* ptInputs)
{
    UNIT* hNewItems[3] = {};
    int abRemoveMods[3] = {};
    int nRemovedGemCount = 0;
    UNIT* hRemovedGems[18];
    int bSuccess = 0;
    int bAddParams = 1;
    int anItems[256];
    D2ItemPlaceStrc atItems[256];
    unsigned long long nItems = 0;
    unsigned long long nRecreate = 0;
#line 739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    for (UNIT* hItem = INVENTORY_GetFirstItem((const D2InventoryStrc*)(UNITS_GetInventory(hPlayer, __FILE__, __LINE__))); hItem; hItem = ItemGetNextItem(hItem))
    {
        if (UnitGetMode(hItem) == 0 && ItemGetInvPage(hItem) == 3)
        {
#line 742 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            anItems[nItems] = UnitGetIdEx(hItem, __FILE__, __LINE__);
            atItems[nItems] = D2ItemPlaceStrc(hItem);
            ++nItems;
        }
    }
    if (!ITEMMODE_MoveItems(hPlayer, nullptr, atItems, nullptr, anItems, 0, nItems, false))
        return nullptr;
    for (int ii = 0; ii < 3; ++ii)
    {
        D2RecipeOutput* ptOutput = &ptRecipe->atOutputs[ii];
        hNewItems[ii] = nullptr;
        if ((ptOutput->wFlags & 0x20) || (ptOutput->wFlags & 0x10))
        {
            abRemoveMods[ii] = 1;
            sub_0000000140C7C240(UnitGetClient(hPlayer), 25);
        }
        int nLevel = 0;
        if (ptOutput->nLevel)
        {
            nLevel = ptOutput->nLevel;
        }
        else if (ptOutput->nQuality == 7)
        {
            nLevel = ptOutput->nItemLvl;
        }
        else
        {
            if (ptOutput->nPlayerLevel)
#line 772 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                nLevel += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(StatsGetCurrentStat(hPlayer, 12, 0), ptOutput->nPlayerLevel, 100, __FILE__, __LINE__);
            if (ptOutput->nItemLvl)
#line 776 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                nLevel += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(ptInputs[ii].nLevel, ptOutput->nItemLvl, 100, __FILE__, __LINE__);
        }
        nLevel = D2_MIN(D2_MAX(nLevel, 1), ((int(*)(GameVersion, int))DATATBLS_GetMaxLevel)((*(GameVersion*)&pGame->gameVersion), 0));
        if (ptOutput->nType && ptOutput->nType < 5)
        {
            if (g_apfnRecipes[ptOutput->nType])
                bSuccess = g_apfnRecipes[ptOutput->nType](pGame, hPlayer, ptOutput);
        }
        if (ptOutput->wFlags & 1)
        {
            if (ptInputs[ii].hItem)
            {
#line 789 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                if (sub_0000000140A7B5E0(anItems, &anItems[nItems], UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__)) != &anItems[nItems])
                {
                    sub_0000000140DC2140(atItems, &atItems[nItems], D2IsInput(atItems, anItems, ptInputs, ii));
#line 795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    sub_0000000140DC2070(anItems, &anItems[nItems--], UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__));
                    atItems[nItems] = D2ItemPlaceStrc(ptInputs[ii].hItem);
#line 797 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    anItems[nItems] = UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__);
                    ++nRecreate;
                    hNewItems[ii] = ptInputs[ii].hItem;
                    int nClass = 0;
                    if (ptOutput->nType == 254)
                    {
                        if (ptInputs[ii].nClass >= 0)
                            nClass = ptInputs[ii].nClass;
                    }
                    else if (ptOutput->nType == 255)
                    {
                        nClass = ptInputs[ii].nClass;
                    }
                    else if (ptOutput->nType == 252)
                    {
                        nClass = ptOutput->nItem;
                    }
                    else if (ptOutput->nType == 253)
                    {
                        nClass = ((unsigned short(*)(D2GameStrc*, int, int))PLRTRADE_RollRandomItemClassOfSameType)(pGame, nLevel, ptOutput->nItem);
                    }
                    UnitSetClassEx((UNIT*)hNewItems[ii], nClass);
                    D2GAME_InitItemStats(pGame, &hNewItems[ii], 0, 0);
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    if (ITEMSDataTestFlagsDebug(hNewItems[ii], (int)0x400000, __LINE__, __FILE__))
                        sub_0000000140B1C400(hNewItems[ii]);
                }
            }
        }
        else if (ptOutput->nType == 254)
        {
            if (ptInputs[ii].hItem)
            {
#line 832 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                if (sub_0000000140A7B5E0(anItems, &anItems[nItems], UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__)) != &anItems[nItems])
                {
                    sub_0000000140DC2240(atItems, &atItems[nItems], D2IsReforged(atItems, anItems, ptInputs, ii));
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    sub_0000000140DC2070(anItems, &anItems[nItems--], UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__));
                    atItems[nItems] = D2ItemPlaceStrc(ptInputs[ii].hItem);
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                    anItems[nItems] = UnitGetIdEx(ptInputs[ii].hItem, __FILE__, __LINE__);
                    ++nRecreate;
                    hNewItems[ii] = ptInputs[ii].hItem;
                    if (ptOutput->nQuality == 9)
                    {
                        unsigned short nPrefix = ITEMS_RollTemperedItemAffix(hNewItems[ii], 1);
                        unsigned short nSuffix = ITEMS_RollTemperedItemAffix(hNewItems[ii], 0);
                        if (!nPrefix || !nSuffix)
                        {
                            bAddParams = 0;
                        }
                        else
                        {
                            ItemSetQuality(hNewItems[ii], 9);
                            ItemSetRarePrefix(hNewItems[ii], nPrefix);
                            ItemSetRareSuffix(hNewItems[ii], nSuffix);
                            D2GuidStrc tGuid;
                            if (sub_0000000140C0C770(hNewItems[ii], nullptr) && !((bool(*)(UNIT*, D2GuidStrc*))ItemGetGUID)(hNewItems[ii], &tGuid))
                            {
                                D2GuidStrc fixupGuid;
                                bool result = fixupGuid.Create();
#line 866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                                D2_ASSERT(result && sizeof(fixupGuid) == sizeof(tGuid));
                                memcpy(&tGuid, &fixupGuid, sizeof(tGuid));
                                ItemSetGUID(hNewItems[ii], &tGuid);
                            }
                        }
                    }
                }
            }
        }
        else
        {
            int bCreate = 0;
            int nId = 0;
            unsigned char nQuality = ptOutput->nQuality;
            unsigned short nItemIndex = ptOutput->nItemIndex;
            int nUnique = -1;
            if (ptOutput->nType == 255)
            {
                bCreate = 1;
                nId = ptInputs[ii].nClass;
                if (ptOutput->wFlags & 0x40)
                {
                    UNIT* hItem = ptInputs[ii].hItem;
                    if (hItem)
                    {
                        nQuality = (unsigned char)ItemGetQuality(hItem);
                        int nModClass = ItemGetFileIndex(hItem);
#line 897 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                        D2_ASSERT(nModClass < 32767);
                        nItemIndex = (unsigned short)(nModClass + 1);
                        nLevel = ItemGetItemLevel(hItem);
                        if (nQuality == 7 && !(pGame->anUniques[nModClass >> 5] & gdwBitMasks[nModClass & 31]))
                            nUnique = nModClass;
                    }
                }
            }
            else if (ptOutput->nType == 252)
            {
                bCreate = 1;
                nId = ptOutput->nItem;
            }
            else if (ptOutput->nType == 253)
            {
                bCreate = 1;
                nId = ((unsigned short(*)(D2GameStrc*, int, int))PLRTRADE_RollRandomItemClassOfSameType)(pGame, nLevel, ptOutput->nItem);
            }
            if (bCreate)
            {
                D2ItemDropStrc tDrop;
                memset(&tDrop, 0, sizeof(tDrop));
                tDrop.hUnit = hPlayer;
                tDrop.pGame = pGame;
                tDrop.wItemFormat = pGame->wVersion;
                tDrop.nId = nId;
                tDrop.nSpawnType = 4;
                tDrop.nX = 0;
                tDrop.nY = 0;
                tDrop.hRoom = nullptr;
                tDrop.wUnitInitFlags = 1;
                tDrop.nQuality = nQuality;
                tDrop.nItemIndex = nItemIndex;
                tDrop.nItemLvl = nLevel;
                for (int i = 0; i < 3; ++i)
                    tDrop.anPrefixes[i] = ptOutput->anPrefixes[i];
                for (int i = 0; i < 3; ++i)
                    tDrop.anSuffixes[i] = ptOutput->anSuffixes[i];
                if ((ptOutput->wFlags & 2) && ptOutput->nQuantity == 0)
                    tDrop.dwFlags |= 16;
                else
                    tDrop.dwFlags |= 8;
                if (ptOutput->wFlags & 4)
                    tDrop.dwFlags |= 4;
                else
                    tDrop.dwFlags |= 2;
                bool bHasOne = false;
                int nIndex = tDrop.nItemIndex - 1;
                if (tDrop.nQuality == 7 && nIndex >= 0)
                {
                    nUnique = nIndex;
                    D2UniqueItemsTxt* ptUnique = ((D2UniqueItemsTxt*(*)(GameVersion, int))sub_000000014040F100)((*(GameVersion*)&pGame->gameVersion), nIndex);
                    if (ptUnique && ptUnique->nCarryOne > 0)
                    {
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                        for (UNIT* hItem = INVENTORY_GetFirstItem((const D2InventoryStrc*)(UNITS_GetInventory(hPlayer, __FILE__, __LINE__))); hItem; hItem = ItemGetNextItem(hItem))
                        {
                            if (ItemGetFileIndex(hItem) < 0 || ItemGetQuality(hItem) != 7)
                                continue;
                            D2UniqueItemsTxt* ptOther = ((D2UniqueItemsTxt*(*)(GameVersion, int))sub_000000014040F100)((*(GameVersion*)&pGame->gameVersion), ItemGetFileIndex(hItem));
                            if (ptOther && sub_0000000140A48500(ptUnique, ptOther))
                            {
                                SUNIT_AttachSound(hPlayer, 20, nullptr);
                                bHasOne = true;
                                break;
                            }
                        }
                    }
                }
                if (!bHasOne)
                    hNewItems[ii] = GAME_CreateItemEx(pGame, (D2ItemCreateStrc*)(&tDrop), 0);
                if (nUnique >= 0)
                    pGame->anUniques[nUnique >> 5] &= g_adwInvertedBits[nUnique & 31];
            }
        }
        if (hNewItems[ii])
        {
            bSuccess = 1;
            if (abRemoveMods[ii])
            {
#line 1010 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                D2_ASSERT(UnitGetType(hNewItems[ii]) == UNIT_ITEM);
                sub_0000000140C09C10(pGame, hNewItems[ii]);
#line 1013 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                void* hInventory = UNITS_GetInventory(hNewItems[ii], __FILE__, __LINE__);
                if (hInventory)
                {
                    if (ptOutput->wFlags & 0x10)
                    {
                        sub_0000000140C9CED0(pGame, hNewItems[ii]);
                    }
                    else
                    {
                        while (UNIT* hGem = INVENTORY_GetFirstItem((const D2InventoryStrc*)hInventory))
                        {
                            UNIT* removed = sub_0000000140A6B520(hInventory, hGem);
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                            D2_ASSERT(removed);
                            if (false)
                                sub_00000001403A6290(&removed);
                            ItemSetInvPage(hGem, 255);
                            UNITS_SetXForStaticUnit(hGem, 0);
                            UNITS_SetYForStaticUnit(hGem, 0);
                            ItemSetBodyLoc(hGem, 0);
                            UNITS_ChangeAnimMode(hGem, 4);
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                            D2_ASSERT(nRemovedGemCount < blz::extent_v<decltype(hRemovedGems)>);
                            hRemovedGems[nRemovedGemCount] = hGem;
                            ++nRemovedGemCount;
                        }
                    }
                }
            }
            if (bAddParams)
            {
                for (int i = 0; i < 5; ++i)
                {
                    D2RecipeParam* ptParam = &ptOutput->atParams[i];
                    if (!ptParam->tId.IsValid())
                        continue;
                    if (ptParam->nChance > 0 && ptParam->nChance < 100 && sub_0000000140A3ED60(UNITS_GetSeed(hNewItems[ii]), 100) > ptParam->nChance)
                        continue;
                    D2PropertyStrc tProperty;
                    tProperty.tId = ptParam->tId;
                    tProperty.nParam = ptParam->nParam;
                    tProperty.nMin = ptParam->nMin;
                    tProperty.nMax = ptParam->nMax;
                    sub_0000000140B1C6B0(hNewItems[ii], &tProperty, (*(GameVersion*)&pGame->gameVersion) != (GameVersion)1 ? 1 : 0);
                }
            }
            if (ptOutput->wFlags & 0x200)
            {
                if (ITEMS_CheckIfStackable(hNewItems[ii]) && ptOutput->nQuantity > 0)
                {
                    int nMaxStack = ITEMSGetMaxStack(hNewItems[ii]);
                    int nStack = nMaxStack < ptOutput->nQuantity ? nMaxStack : ptOutput->nQuantity;
                    sub_00000001409127B0(hNewItems[ii], 70, nStack, 0);
                }
#line 1069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                if (ITEMSDataTestFlagsDebug(hNewItems[ii], (int)256, __LINE__, __FILE__))
                {
                    D2GAME_RepairBrokenItem(pGame, hPlayer, hNewItems[ii]);
                }
                else
                {
                    int nMaxDurability = StatsGetCurrentStat(hNewItems[ii], 73, 0);
                    int nDurability = STATLIST_GetUnitBaseStat(hNewItems[ii], 72, 0);
                    if (nDurability < nMaxDurability)
                        sub_00000001409127B0(hNewItems[ii], 72, nMaxDurability, 0);
                }
            }
            if (ptOutput->wFlags & 0x400)
                D2GAME_RechargeItem(pGame, hPlayer, hNewItems[ii]);
            if ((ptOutput->wFlags & 0x200) && (ptOutput->wFlags & 0x400))
                sub_0000000140C7C240(UnitGetClient(hPlayer), 24);
            if ((ptOutput->wFlags & 2) && ptOutput->nQuantity)
            {
                if (!StatsGetCurrentStat(hNewItems[ii], 194, 0) && !(ITEMSDataGetFlags(hNewItems[ii]) & 0x800))
                {
                    int nSockets = sub_0000000140A47870(hNewItems[ii]);
                    nSockets = D2_MIN(nSockets, ptOutput->nQuantity);
                    if (nSockets > 0)
                    {
                        ItemSetFlags(hNewItems[ii], 0x800, 1);
                        ITEMS_AddSockets(hNewItems[ii], nSockets);
                    }
                }
            }
            else if (ptOutput->nQuantity && ITEMS_CheckIfStackable(hNewItems[ii]))
            {
                int nMaxStack = ITEMSGetMaxStack(hNewItems[ii]);
                int nStack = nMaxStack < ptOutput->nQuantity ? nMaxStack : ptOutput->nQuantity;
                sub_00000001409127B0(hNewItems[ii], 70, nStack, 0);
            }
        }
    }
    if (bSuccess)
    {
        SUNIT_AttachSound(hPlayer, 4, hPlayer);
        for (unsigned long long i = 0; i < nItems + nRecreate; ++i)
        {
            UNIT* hItem = SUNIT_GetServerUnit(pGame, 4, anItems[i]);
            ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)(pGame, hPlayer, hItem, 32, 4, atItems[i].nPage, atItems[i].n04, atItems[i].n0C, atItems[i].tCell);
            if (i < nItems)
                ITEMS_RemoveFromAllPlayers(pGame, hItem);
        }
        for (int ii = 0; ii < 3; ++ii)
        {
            if (!hNewItems[ii])
                continue;
            D2GuardA tGuard(D2UndoA(pGame, hNewItems, ii));
            D2ItemPlaceStrc atTo[1];
#line 1139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            int anItem[1] = { UnitGetIdEx(hNewItems[ii], __FILE__, __LINE__) };
            int nX;
            int nY;
#line 1140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            if (INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hNewItems[ii], sub_00000001409F8DC0(hPlayer, 3, (*(GameVersion*)&pGame->gameVersion) != (GameVersion)1 ? 1 : 0), &nX, &nY, 3))
            {
                atTo[0] = ((D2ItemPlaceStrc(*)(int, D2ItemCellStrc))sub_0000000140A6A120)(3, { (unsigned short)nX, (unsigned short)nY });
            }
            else
            {
                continue;
            }
            if (!((bool(*)(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool))ITEMMODE_EquipCursorItem)(hPlayer, atTo, anItem, 1, false))
                continue;
            tGuard.Dismiss();
            ItemSetFlags(hNewItems[ii], 16, 1);
            ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)(pGame, hPlayer, hNewItems[ii], 0, 2, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
#line 1153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            D2ItemsTxt* ptItem = ((D2ItemsTxt*(*)(GameVersion, int))DataTables_GetItemsTxt)((*(GameVersion*)&pGame->gameVersion), UnitGetClassEx(hNewItems[ii], __FILE__, __LINE__));
            if (ptItem->n13A)
            {
                if (ptItem->n80 == ' tsh')
                    ACT2Q2_UnitIterate_DetermineHoradricScrollDropCount(pGame, hPlayer);
                else if (ptItem->n80 == ' 2fq')
                    sub_0000000140F2FEE0(pGame, hPlayer);
            }
            if (ITEMSIsA(hNewItems[ii], 96))
                sub_0000000140C7C240(UnitGetClient(hPlayer), 22);
            else if (ITEMSIsA(hNewItems[ii], 12))
                sub_0000000140C7C370(UnitGetClient(hPlayer), hPlayer, hNewItems[ii], 0);
            else if (ITEMSIsA(hNewItems[ii], 75))
                sub_0000000140C7C240(UnitGetClient(hPlayer), 42);
        }
        for (int ii = 0; ii < nRemovedGemCount; ++ii)
        {
            if (!hRemovedGems[ii])
                continue;
            D2GuardB tGuard(D2UndoB(pGame, hRemovedGems, ii));
            D2ItemPlaceStrc atTo[1];
#line 1189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            int anItem[1] = { UnitGetIdEx(hRemovedGems[ii], __FILE__, __LINE__) };
            int nX;
            int nY;
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            if (INVENTORY_GetFreePosition(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), hRemovedGems[ii], sub_00000001409F8DC0(hPlayer, 3, (*(GameVersion*)&pGame->gameVersion) != (GameVersion)1 ? 1 : 0), &nX, &nY, 3))
            {
                atTo[0] = ((D2ItemPlaceStrc(*)(int, D2ItemCellStrc))sub_0000000140A6A120)(3, { (unsigned short)nX, (unsigned short)nY });
            }
            else
            {
                continue;
            }
            if (!((bool(*)(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool))ITEMMODE_EquipCursorItem)(hPlayer, atTo, anItem, 1, false))
                continue;
            tGuard.Dismiss();
            ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)(pGame, hPlayer, hRemovedGems[ii], 0, 2, atTo->nPage, atTo->n04, atTo->n0C, atTo->tCell);
        }
        return hNewItems[0];
    }
#line 1205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT(!nRecreate);
    bool success = ((bool(*)(UNIT*, D2ItemPlaceStrc*, int*, unsigned long long, bool))ITEMMODE_EquipCursorItem)(hPlayer, atItems, anItems, nItems, false);
    if (false)
        sub_0000000140BBFFF0(&success);
#line 1208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT(success);
    return nullptr;
}

// 0x0000000140DB52E0
void sub_0000000140DB52E0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140DB52E0 tLocal1 = {};
    tLocal1.n00 = 90;
    tLocal1.n01 = nArg2;
    tLocal1.n02 = 0;
    tLocal1.n03 = 0;
    if (pArg1)
    {
        ClientGetAccountId((D2ClientStrc*)UnitGetClient((UNIT*)pArg1), (void**)(&tLocal1.n08));
    }
    sub_0000000140C78770(UnitGetClient((UNIT*)pArg1), &tLocal1);
}

// 0x0000000140DB5380
int sub_0000000140DB5380(Object_140DB5380* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    sub_0000000140C77750(UnitGetClient(pArg1->p10), 16);
    return 1;
}

// 0x0000000140DB53D0
static int PLRTRADE_CountCubeItems(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal2)
    {
        void* pLocal3 = INVENTORY_UnitIsItem((UNIT*)pLocal2);
        pLocal2 = ItemGetNextItem((UNIT*)pLocal2);
        if (ItemGetInvPage((UNIT*)pLocal3) == 3)
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}

// 0x0000000140DB5450
int PLRTRADE_CheckCubeInput(Object_140DB5450_3* pArg1, void* pArg2, Object_140DB5450* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (!pArg2)
    {
        return 0;
    }
    Object_140DB5450_2* pLocal1 = (Object_140DB5450_2*)(&pArg3->a14[nArg4]);
    if (!(pLocal1->n00 & 3))
    {
        return 1;
    }
    int nLocal2 = 1;
    int nLocal3 = 0;
    int nLocal4 = pLocal1->n07;
    if (nLocal4 <= 0)
    {
        nLocal4 = 1;
    }
    D2ItemsTxt* pLocal5 = 0;
    if (pLocal1->n00 & 1 && pLocal1->n02 != 0xFFFF)
    {
        pLocal5 = (D2ItemsTxt*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, pLocal1->n02);
    }
    int nLocal6 = 0;
    void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg2);
    while (pLocal7)
    {
        void* pLocal8 = INVENTORY_UnitIsItem((UNIT*)pLocal7);
        pLocal7 = ItemGetNextItem((UNIT*)pLocal7);
        if (!pLocal8)
        {
            continue;
        }
        if (ItemGetInvPage((UNIT*)pLocal8) != 3)
        {
            continue;
        }
        ++nLocal6;
        int nLocal9 = UnitGetClassEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 125);
        unsigned char nLocal10 = (unsigned char)pArg1->n106;
        D2ItemsTxt* pLocal11 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal10, nLocal9);
        if (!pLocal11)
        {
            continue;
        }
        int nLocal12 = UnitGetItemCode((UNIT*)pLocal8);
        if (pLocal1->n00 & 1)
        {
            if (pLocal1->n02 != 0xFFFF)
            {
                if (pLocal1->n00 & 128)
                {
                    if (nLocal12 == pLocal11->n84)
                    {
                        if (pLocal5->n80 != pLocal11->n84)
                        {
                            continue;
                        }
                    }
                    else
                    {
                        if (nLocal12 == pLocal11->n88)
                        {
                            if (pLocal5->n80 != pLocal11->n84 && pLocal5->n80 != pLocal11->n88)
                            {
                                continue;
                            }
                        }
                        else
                        {
                            if (nLocal12 == pLocal11->n8C)
                            {
                                if (pLocal5->n80 != pLocal11->n84 && pLocal5->n80 != pLocal11->n88 && pLocal5->n80 != pLocal11->n8C)
                                {
                                    continue;
                                }
                            }
                            else
                            {
                                continue;
                            }
                        }
                    }
                }
                else
                {
                    if (pLocal1->n02 != UnitGetClassEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 167))
                    {
                        continue;
                    }
                }
            }
        }
        else
        {
            if (pLocal1->n00 & 2 && !ITEMSIsA((UNIT*)pLocal8, pLocal1->n02))
            {
                continue;
            }
        }
        if (pLocal1->n06 && ItemGetQuality((UNIT*)pLocal8) != pLocal1->n06)
        {
            if (pLocal1->n06 == 9)
            {
                int nLocal13 = sub_00000001409145D0(pLocal8);
                if (nLocal13 > 32)
                {
                    continue;
                }
            }
            continue;
        }
        if (pLocal1->n00 & 64 && ItemGetFileIndex((UNIT*)pLocal8) != pLocal1->n04 - 1)
        {
            continue;
        }
        if (pLocal1->n00 & 4)
        {
            if (((bool(*)(UNIT*))ITEMS_GetSockets)((UNIT*)pLocal8) > 0)
            {
                continue;
            }
        }
        else
        {
            if (pLocal1->n00 & 8 && ((bool(*)(UNIT*))ITEMS_GetSockets)((UNIT*)pLocal8) <= 0)
            {
                continue;
            }
        }
        if (pLocal1->n00 & 32)
        {
            if (ITEMS_IsEthereal((UNIT*)pLocal8))
            {
                continue;
            }
        }
        else
        {
            if (pLocal1->n00 & 16 && !ITEMS_IsEthereal((UNIT*)pLocal8))
            {
                continue;
            }
        }
        if (pLocal1->n00 & 256)
        {
            if (nLocal12 != pLocal11->n84)
            {
                continue;
            }
        }
        else
        {
            if (pLocal1->n00 & 512)
            {
                if (nLocal12 != pLocal11->n88)
                {
                    continue;
                }
            }
            else
            {
                if (pLocal1->n00 & 0x400 && nLocal12 != pLocal11->n8C)
                {
                    continue;
                }
            }
        }
        if (pLocal1->n00 & 0x800 && ITEMSDataGetFlags((UNIT*)pLocal8) & 0x4000000)
        {
            continue;
        }
        if (pLocal1->n00 & 0x1000 && !ITEMSDataTestFlagsDebug((UNIT*)pLocal8, 16, 262, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"))
        {
            continue;
        }
        if (pArg3->n03 == 28 && pLocal11->n13A && pLocal11->bQuestDifficulty && StatsGetCurrentStat((UNIT*)pLocal8, 356, 0) != pArg1->n104)
        {
            continue;
        }
        if (!nArg4)
        {
            Object_140DB5450_6* pLocal14 = (Object_140DB5450_6*)(&pArg3->n4C);
            if ((pLocal14->n0D == 255 || pLocal14->n0D == 254) && pLocal14->n04 & 2 && !ITEMS_GetMaxSockets((UNIT*)pLocal8))
            {
                continue;
            }
            if (pLocal14->n04 & 1 && pLocal11->n13A)
            {
                continue;
            }
        }
        if (nLocal6 < 48 && ((int*)pArg6)[nLocal6 - 1])
        {
            continue;
        }
        if (!nArg4 && pArg3->n03)
        {
            switch ((int)pArg3->n03)
            {
            case 15:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal15 = pArg3->n08;
                    Object_140DB5450_7* pLocal16 = (Object_140DB5450_7*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal16)
                    {
                        continue;
                    }
                    nLocal15 >>= pLocal16->n14;
                    if (StatsGetCurrentStat((UNIT*)pLocal8, pArg3->n04, 0) < nLocal15)
                    {
                        continue;
                    }
                }
                break;
            }
            case 16:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal17 = pArg3->n08;
                    Object_140DB5450_8* pLocal18 = (Object_140DB5450_8*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal18)
                    {
                        continue;
                    }
                    nLocal17 >>= pLocal18->n14;
                    if (StatsGetCurrentStat((UNIT*)pLocal8, pArg3->n04, 0) > nLocal17)
                    {
                        continue;
                    }
                }
                break;
            }
            case 17:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal19 = pArg3->n08;
                    Object_140DB5450_9* pLocal20 = (Object_140DB5450_9*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal20)
                    {
                        continue;
                    }
                    nLocal19 >>= pLocal20->n14;
                    if (StatsGetCurrentStat((UNIT*)pLocal8, pArg3->n04, 0) == nLocal19)
                    {
                        continue;
                    }
                }
                break;
            }
            case 18:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal21 = pArg3->n08;
                    Object_140DB5450_10* pLocal22 = (Object_140DB5450_10*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal22)
                    {
                        continue;
                    }
                    nLocal21 >>= pLocal22->n14;
                    if (StatsGetCurrentStat((UNIT*)pLocal8, pArg3->n04, 0) != nLocal21)
                    {
                        continue;
                    }
                }
                break;
            }
            case 19:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal23 = pArg3->n08;
                    Object_140DB5450_11* pLocal24 = (Object_140DB5450_11*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal24)
                    {
                        continue;
                    }
                    nLocal23 >>= pLocal24->n14;
                    if (STATLIST_GetUnitBaseStat((UNIT*)pLocal8, pArg3->n04, 0) < nLocal23)
                    {
                        continue;
                    }
                }
                break;
            }
            case 20:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal25 = pArg3->n08;
                    Object_140DB5450_12* pLocal26 = (Object_140DB5450_12*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal26)
                    {
                        continue;
                    }
                    nLocal25 >>= pLocal26->n14;
                    if (STATLIST_GetUnitBaseStat((UNIT*)pLocal8, pArg3->n04, 0) > nLocal25)
                    {
                        continue;
                    }
                }
                break;
            }
            case 21:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal27 = pArg3->n08;
                    Object_140DB5450_13* pLocal28 = (Object_140DB5450_13*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal28)
                    {
                        continue;
                    }
                    nLocal27 >>= pLocal28->n14;
                    if (STATLIST_GetUnitBaseStat((UNIT*)pLocal8, pArg3->n04, 0) == nLocal27)
                    {
                        continue;
                    }
                }
                break;
            }
            case 22:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal29 = pArg3->n08;
                    Object_140DB5450_14* pLocal30 = (Object_140DB5450_14*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal30)
                    {
                        continue;
                    }
                    nLocal29 >>= pLocal30->n14;
                    if (STATLIST_GetUnitBaseStat((UNIT*)pLocal8, pArg3->n04, 0) != nLocal29)
                    {
                        continue;
                    }
                }
                break;
            }
            case 23:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal31 = pArg3->n08;
                    Object_140DB5450_15* pLocal32 = (Object_140DB5450_15*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal32)
                    {
                        continue;
                    }
                    nLocal31 >>= pLocal32->n14;
                    if (sub_0000000140912A20(pLocal8, pArg3->n04, 0) < nLocal31)
                    {
                        continue;
                    }
                }
                break;
            }
            case 24:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal33 = pArg3->n08;
                    Object_140DB5450_16* pLocal34 = (Object_140DB5450_16*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal34)
                    {
                        continue;
                    }
                    nLocal33 >>= pLocal34->n14;
                    if (sub_0000000140912A20(pLocal8, pArg3->n04, 0) > nLocal33)
                    {
                        continue;
                    }
                }
                break;
            }
            case 25:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal35 = pArg3->n08;
                    Object_140DB5450_17* pLocal36 = (Object_140DB5450_17*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal36)
                    {
                        continue;
                    }
                    nLocal35 >>= pLocal36->n14;
                    if (sub_0000000140912A20(pLocal8, pArg3->n04, 0) == nLocal35)
                    {
                        continue;
                    }
                }
                break;
            }
            case 26:
            {
                if (pArg3->n04 >= 0 && pArg3->n04 <= DataTablesGetNumStats((unsigned char)pArg1->n106))
                {
                    int nLocal37 = pArg3->n08;
                    Object_140DB5450_18* pLocal38 = (Object_140DB5450_18*)((void*)DataTablesGetItemStatCost((unsigned char)pArg1->n106, pArg3->n04));
                    if (!pLocal38)
                    {
                        continue;
                    }
                    nLocal37 >>= pLocal38->n14;
                    if (sub_0000000140912A20(pLocal8, pArg3->n04, 0) != nLocal37)
                    {
                        continue;
                    }
                }
                break;
            }
            case 27:
                if (ItemGetFileIndex((UNIT*)pLocal8) == pArg3->n08)
                {
                    continue;
                }
            }
        }
        if (!nArg4)
        {
            Object_140DB5450_20* pLocal39 = (Object_140DB5450_20*)(&pArg3->n4C);
            int nLocal40 = 0;
            for (; nLocal40 < 3; ++nLocal40)
            {
                ((Object_140DB5450_19*)pArg5)[nLocal40].n0C = ItemGetItemLevel((UNIT*)pLocal8);
                if (pLocal39->n04 & 1)
                {
                    ((Object_140DB5450_19*)pArg5)[nLocal40].p00 = pLocal8;
                }
                if (pLocal39->n0D == 255)
                {
                    ((Object_140DB5450_19*)pArg5)[nLocal40].p00 = pLocal8;
                    ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = UnitGetClassEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 531);
                    if (pLocal39->n04 & 128)
                    {
                        if (pLocal11->n88 != 0x20202020)
                        {
                            unsigned int nLocal41 = pLocal11->n88;
                            void* pLocal42 = ((Object_140DB5450_21*)DataTablesGetInstance((unsigned char)pArg1->n106))->p220;
                            int nLocal43 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal42, nLocal41, 0);
                            if (nLocal43 >= 0)
                            {
                                D2ItemsTxt* pLocal44 = (D2ItemsTxt*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, nLocal43);
                                if (pLocal44 && (pArg1->n106 != (E8)1 || pLocal44->nVersion < 100))
                                {
                                    ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = nLocal43;
                                }
                            }
                        }
                    }
                    else
                    {
                        if (pLocal39->n04 & 256 && pLocal11->n8C != 0x20202020)
                        {
                            unsigned int nLocal45 = pLocal11->n8C;
                            void* pLocal46 = ((Object_140DB5450_21*)DataTablesGetInstance((unsigned char)pArg1->n106))->p220;
                            int nLocal47 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal46, nLocal45, 0);
                            if (nLocal47 >= 0)
                            {
                                D2ItemsTxt* pLocal48 = (D2ItemsTxt*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, nLocal47);
                                if (pLocal48 && (pArg1->n106 != (E8)1 || pLocal48->nVersion < 100))
                                {
                                    ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = nLocal47;
                                }
                            }
                        }
                    }
                }
                else
                {
                    if (pLocal39->n0D == 254)
                    {
                        ((Object_140DB5450_19*)pArg5)[nLocal40].p00 = pLocal8;
                        ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = -1;
                        if (pLocal39->n04 & 128)
                        {
                            if (pLocal11->n88 != 0x20202020)
                            {
                                unsigned int nLocal49 = pLocal11->n88;
                                void* pLocal50 = ((Object_140DB5450_21*)DataTablesGetInstance((unsigned char)pArg1->n106))->p220;
                                int nLocal51 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal50, nLocal49, 0);
                                if (nLocal51 >= 0)
                                {
                                    D2ItemsTxt* pLocal52 = (D2ItemsTxt*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, nLocal51);
                                    if (pLocal52 && (pArg1->n106 != (E8)1 || pLocal52->nVersion < 100))
                                    {
                                        ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = nLocal51;
                                    }
                                }
                            }
                        }
                        else
                        {
                            if (pLocal39->n04 & 256 && pLocal11->n8C != 0x20202020)
                            {
                                unsigned int nLocal53 = pLocal11->n8C;
                                void* pLocal54 = ((Object_140DB5450_21*)DataTablesGetInstance((unsigned char)pArg1->n106))->p220;
                                int nLocal55 = FOG_GetLinkIndexByCode((Object_1419D8BC0*)pLocal54, nLocal53, 0);
                                if (nLocal55 >= 0)
                                {
                                    D2ItemsTxt* pLocal56 = (D2ItemsTxt*)DataTables_GetItemsTxt((unsigned char)pArg1->n106, nLocal55);
                                    if (pLocal56 && (pArg1->n106 != (E8)1 || pLocal56->nVersion < 100))
                                    {
                                        ((Object_140DB5450_19*)pArg5)[nLocal40].n08 = nLocal55;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (nLocal6 < 48)
        {
            ((int*)pArg6)[nLocal6 - 1] = 1;
        }
        ++nLocal3;
        if (ITEMS_CheckIfStackable((UNIT*)pLocal8))
        {
            nLocal2 = 0;
        }
    }
    if (!nLocal2)
    {
        return nLocal3 >= nLocal4;
    }
    return nLocal3 == nLocal4;
}

// 0x0000000140DB6A40
int PLRTRADE_CheckCubeInputs(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg2 || !pArg3)
        return 0;
    Object_140DB6A40 tLocal1 = {};
    for (int nLocal2 = 0; nLocal2 < 7; ++nLocal2)
    {
        if (!PLRTRADE_CheckCubeInput((Object_140DB5450_3*)pArg1, pArg2, (Object_140DB5450*)pArg3, nLocal2, pArg4, &tLocal1))
            return 0;
    }
    return 1;
}

// 0x0000000140DB6B20
int PLRTRADE_RollRandomItemClassOfSameType(D2GameStrc* pArg1, int nArg2, int nArg3)
{
    Object_140DB6B20_1* ptItemStats = (Object_140DB6B20_1*)((const D2ItemsTable*)DATATBLS_GetItemsTable(pArg1->gameVersion));
#line 653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    int nLocal4 = sub_0000000140382210((unsigned long long)(sub_00000001409A1B90(&ptItemStats->n00)));
    void* pLocal5 = sub_0000000140BA5230(pArg1);
    unsigned int nLocal6 = sub_0000000140A20210((D2SeedStrc*)pLocal5, nLocal4);
    void* pLocal7 = !nLocal6 ? (void*)((char*)sub_00000001409A1B90(&ptItemStats->n00) - 1) : (void*)(unsigned long long)(nLocal6 - 1);
    unsigned long long nLocal2 = (unsigned long long)nLocal6;
    int nLocal8 = 0;
    unsigned short aLocal1[256];
    while ((void*)nLocal2 != pLocal7 && nLocal8 < 256)
    {
        int nLocal9 = sub_0000000140382210((unsigned long long)((void*)nLocal2));
        unsigned char nLocal10 = pArg1->gameVersion;
        if (ITEMS_CheckItemTypeIdByItemId(nLocal10, nLocal9, nArg3))
        {
            void* pLocal11 = ptItemStats;
            Object_140DB6B20_2* pLocal12 = (Object_140DB6B20_2*)((Class_14098BBE0*)pLocal11)->operator[]((void*)nLocal2);
            if (!pLocal12->n143)
            {
                goto L_DB6CFB;
            }
            if (pLocal12->nFE >= 100 && pArg1->wVersion < 100)
            {
                goto L_DB6CFB;
            }
            if (pLocal12->n10D > nArg2)
            {
                goto L_DB6CFB;
            }
            aLocal1[nLocal8] = *(unsigned short*)((char*)&nLocal2 + 0);
            ++nLocal8;
        }
L_DB6CFB:;
        ++nLocal2;
        if ((void*)nLocal2 >= sub_00000001409A1B90(&ptItemStats->n00))
        {
            nLocal2 = 0;
        }
    }
    if (!nLocal8)
    {
        return 0;
    }
    nLocal2 = (unsigned long long)(unsigned int)sub_0000000140A20210((D2SeedStrc*)(sub_0000000140BA5230(pArg1)), nLocal8);
    return aLocal1[nLocal2];
}

// 0x0000000140DB6D80
int sub_0000000140DB6D80(void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140F10110(pArg1, pArg2);
}

// 0x0000000140DB6E10
int sub_0000000140DB6E10(Game* game, UNIT* unit, QuestArgs* args)
{
    return Game_TrySpawnInTown_Limited(game, unit, args->id, args->second, args->first);
}

// 0x0000000140DB6E60
static bool sub_0000000140DB6E60(D2GameStrc* pArg1, D2ClientStrc* pArg2, UNIT* pArg3, int nArg4, Object_140DB6E60** pArg5, D2ClientStrc** pArg6, UNIT** pArg7)
{
    if (nArg4 == 0)
        return false;
    int nLocal1 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x5FD);
    unsigned char found = 0;
    for (D2ClientStrc* pLocal2 = (D2ClientStrc*)sub_0000000140C83BB0(pArg1); pLocal2; pLocal2 = CLIENTS_GetNext(pLocal2))
    {
        if (pLocal2 == pArg2)
            continue;
        Object_140DB6E60* pState = nullptr;
        ClientGetTradeState((D2ClientStrc*)((Object_140C83F60*)pLocal2), (D2TradeStateStrc**)((void**)(&pState)));
#line 1544 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        D2_ASSERT(pState);
        if (pState->n08 != nLocal1 || pState->n00 != nArg4)
            continue;
#line 1550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        D2_ASSERT(!found);
        found = 1;
        *pArg7 = ClientGetControlUnit(pLocal2, 0);
        if (!*pArg7)
        {
            *pArg5 = nullptr;
            *pArg6 = nullptr;
            continue;
        }
        *pArg5 = pState;
        *pArg6 = pLocal2;
    }
    return found && *pArg6 && ClientGetControlUnit(*pArg6, 0);
}

// 0x0000000140DB7030
static bool sub_0000000140DB7030(Object_140C9ED20* pArg1, Object_140DB7030* pArg2, D2TradeStateStrc** pArg3, D2ClientStrc** pArg4, UNIT** pArg5)
{
    if (pArg2->n00 == 0 || pArg2->n08 == -1)
        return false;
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 0, pArg2->n08);
    if (!pLocal1)
        return false;
    D2ClientStrc* pLocal2 = UnitGetClient(pLocal1);
    if (!pLocal2)
        return false;
    *pArg5 = pLocal1;
    *pArg4 = pLocal2;
    ClientGetTradeState((D2ClientStrc*)((Object_140C83F60*)pLocal2), (D2TradeStateStrc**)((void**)pArg3));
    return true;
}

// 0x0000000140DB70E0
static void* sub_0000000140DB70E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140DB70E0 tLocal1;
    sub_0000000140C8B430(&tLocal1);
    Object_140DB70E0_1 tLocal2;
    sub_0000000140C8B430(&tLocal2);
    void* pLocal3;
    sub_0000000140DC2A60(&pLocal3, &pArg2);
    Object_140DB70E0_2* pLocal4 = (Object_140DB70E0_2*)(&pLocal3);
    void* pLocal5 = pLocal4->p00;
    void* pLocal6 = pLocal5;
    void* pLocal7 = sub_0000000140DC1E30(pArg5);
    void* pLocal8 = sub_0000000140DC19A0(pArg5);
    void* pLocal10;
    void* pLocal9;
    void* pLocal11;
    void* pLocal12;
    if (sub_0000000140DC0640((Object_140DC0640*)pLocal8, pLocal7, pLocal6) || (pLocal9 = pLocal4->p00, pLocal10 = pLocal9, pLocal11 = sub_0000000140DC1E30(pArg6), pLocal12 = sub_0000000140DC19A0(pArg6), sub_0000000140DC0640((Object_140DC0640*)pLocal12, pLocal11, pLocal10)))
    {
        Optional_1404B6510(pArg1, g_0000000145D5BB93);
        ((Buffer_140C8B960*)(&tLocal2))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)(&tLocal1))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)pArg5)->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)pArg6)->Buffer_140C8B960::~Buffer_140C8B960();
        return pArg1;
    }
    Object_140DB70E0_3 tLocal14 = {};
    Object_140DB70E0_4* pLocal13 = (Object_140DB70E0_4*)(&tLocal14);
    unsigned char nLocal15 = pLocal13->n00;
    unsigned char nLocal16 = nLocal15;
    void* pLocal17 = sub_0000000140DC1E30(pArg5);
    void* pLocal18 = sub_0000000140DC19A0(pArg5);
    sub_0000000140DC24D0(pLocal18, pLocal17, nLocal16);
    unsigned char nLocal19 = pLocal13->n00;
    unsigned char nLocal20 = nLocal19;
    void* pLocal21 = sub_0000000140DC1E30(pArg6);
    void* pLocal22 = sub_0000000140DC19A0(pArg6);
    sub_0000000140DC24D0(pLocal22, pLocal21, nLocal20);
    unsigned char nLocal23 = pLocal13->n00;
    unsigned char nLocal24 = nLocal23;
    unsigned char nLocal25 = nLocal24;
    unsigned char nLocal26 = nLocal25;
    unsigned char nLocal27 = nLocal26;
    void* pLocal29;
    void* pLocal28 = ((Object_140DB70E0_5*)sub_0000000140DC2F60(&pLocal29, &tLocal2))->p00;
    void* pLocal30 = pLocal28;
    void* pLocal31 = pLocal30;
    void* pLocal32 = pLocal31;
    void* pLocal33 = pLocal32;
    void* pLocal34 = sub_0000000140DC5230(pArg6);
    void* pLocal35 = sub_0000000140DC5190(pArg6);
    void* pLocal36 = sub_0000000140DC5230(pArg5);
    void* pLocal37 = sub_0000000140DC5190(pArg5);
    void* pLocal38;
    ((void*(*)(void**, Object_140DC2340*, Object_140DC2340*, Object_140DC2340_1*, Object_140DC2340_1*, void*, unsigned char))sub_0000000140DC2340)(&pLocal38, (Object_140DC2340*)pLocal37, (Object_140DC2340*)pLocal36, (Object_140DC2340_1*)pLocal35, (Object_140DC2340_1*)pLocal34, pLocal33, nLocal27);
    unsigned char nLocal39 = pLocal13->n00;
    unsigned char nLocal40 = nLocal39;
    unsigned char nLocal41 = nLocal40;
    unsigned char nLocal42 = nLocal41;
    unsigned char nLocal43 = nLocal42;
    void* pLocal45;
    void* pLocal44 = ((Object_140DB70E0_5*)sub_0000000140DC2F60(&pLocal45, &tLocal1))->p00;
    void* pLocal46 = pLocal44;
    void* pLocal47 = pLocal46;
    void* pLocal48 = pLocal47;
    void* pLocal49 = pLocal48;
    void* pLocal50 = sub_0000000140DC5230(pArg5);
    void* pLocal51 = sub_0000000140DC5190(pArg5);
    void* pLocal52 = sub_0000000140DC5230(pArg6);
    void* pLocal53 = sub_0000000140DC5190(pArg6);
    void* pLocal54;
    ((void*(*)(void**, Object_140DC2340*, Object_140DC2340*, Object_140DC2340_1*, Object_140DC2340_1*, void*, unsigned char))sub_0000000140DC2340)(&pLocal54, (Object_140DC2340*)pLocal53, (Object_140DC2340*)pLocal52, (Object_140DC2340_1*)pLocal51, (Object_140DC2340_1*)pLocal50, pLocal49, nLocal43);
    unsigned long long nLocal55 = ((unsigned long long(*)(void*))sub_0000000140DC58F0)(&tLocal1);
    void* pLocal56 = &tLocal1;
    Object_140DB70E0_6* pLocal57 = (Object_140DB70E0_6*)sub_0000000140DC5190(pLocal56);
    void* pLocal58 = sub_0000000140DC5230(pLocal56);
    for (; pLocal57 != pLocal58; pLocal57 = (Object_140DB70E0_6*)(&pLocal57->n10))
    {
        Object_140DB70E0_7* pLocal59 = (Object_140DB70E0_7*)pLocal57;
        void* hItem = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg2), 4, pLocal59->n00);
#line 1913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        D2_ASSERT_TEXT(hItem, "hItem");
        ItemSetItemCell((UNIT*)hItem, 1);
        D2ItemCellStrc tLocal61;
        tLocal61.nX = (unsigned short)UnitGetGameX((UNIT*)hItem);
        tLocal61.nY = (unsigned short)UnitGetGameY((UNIT*)hItem);
        ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)((D2GameStrc*)pArg2, (UNIT*)pArg4, (UNIT*)hItem, 32, 4, 0, 1, 0, tLocal61);
        ItemSetItemCell((UNIT*)hItem, 0);
    }
    nLocal55 += ((unsigned long long(*)(void*))sub_0000000140DC58F0)(&tLocal2);
    void* pLocal62 = &tLocal2;
    Object_140DB70E0_9* pLocal63 = (Object_140DB70E0_9*)sub_0000000140DC5190(pLocal62);
    void* pLocal64 = sub_0000000140DC5230(pLocal62);
    for (; pLocal63 != pLocal64; pLocal63 = (Object_140DB70E0_9*)(&pLocal63->n10))
    {
        Object_140DB70E0_10* pLocal65 = (Object_140DB70E0_10*)pLocal63;
        void* hItem = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg2), 4, pLocal65->n00);
#line 1941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        D2_ASSERT_TEXT(hItem, "hItem");
        D2ItemCellStrc tLocal67;
        tLocal67.nX = pLocal65->n0C;
        tLocal67.nY = pLocal65->n0E;
        ((void(*)(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, D2ItemCellStrc))sub_0000000140DD98E0)((D2GameStrc*)pArg2, (UNIT*)pArg4, (UNIT*)hItem, pLocal65->n08 | 1, 2, 0, 1, 0, tLocal67);
    }
    sub_0000000140600F40((Object_140600F40*)pArg1, &nLocal55);
    ((Buffer_140C8B960*)(&tLocal2))->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B960*)(&tLocal1))->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B960*)pArg5)->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B960*)pArg6)->Buffer_140C8B960::~Buffer_140C8B960();
    return pArg1;
}

// 0x0000000140DB78F0
static bool sub_0000000140DB78F0_CanTrade(UNIT* hPlayer, UNIT* hOther)
{
    if (!hPlayer || !hOther)
        return false;
    D2ClientStrc* ptClient = UnitGetClient(hPlayer);
    if (!ptClient)
        return false;
    D2ClientStrc* ptOther = UnitGetClient(hOther);
    if (!ptOther)
        return false;
    ROOM* hRoom = ClientGetRoom(ptClient);
    if (!hRoom)
        return false;
    ROOM* hOtherRoom = ClientGetRoom(ptOther);
    if (!hOtherRoom)
        return false;
    ROOM** aphRooms = nullptr;
    unsigned int nRooms = 0;
    RoomGetClientRooms(hRoom, &aphRooms, (int*)(&nRooms));
    return hRoom == hOtherRoom || ((ROOM**(*)(ROOM**, ROOM**, D2IsRoom))sub_0000000140DC1E50)(aphRooms, aphRooms + nRooms, D2IsRoom(hOtherRoom)) != aphRooms + nRooms;
}

// 0x0000000140DB7A60
static void sub_0000000140DB7A60(D2GameStrc* pArg1, UNIT* pArg2)
{
    void* inv = UNITS_GetInventory(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x66F);
#line 1648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT_TEXT(inv, "inv");
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)inv);
    Object_140DB7A60 tLocal4;
    for (; pLocal2; pLocal2 = ItemGetNextItem((UNIT*)pLocal2))
    {
        int nLocal3 = 0;
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal4), pLocal2);
        switch (tLocal4.n00)
        {
        case 0:
        {
            nLocal3 = 2;
            break;
        }
        case 1:
        {
            nLocal3 = 8;
            break;
        }
        case 2:
        {
            nLocal3 = 0x400;
        }
        }
        ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pArg2, pLocal2, 1, nLocal3, tLocal4.n00, tLocal4.n04, tLocal4.n0C, tLocal4.n08);
    }
    void* pLocal5 = INVENTORYGetHandItem((D2InventoryStrc*)inv);
    if (pLocal5)
    {
        sub_0000000140A6A180((Object_140A6A180*)(&tLocal4.n10), pLocal5);
        ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(pArg1, pArg2, pLocal5, 1, 0x100000, tLocal4.n10, tLocal4.n14, tLocal4.n1C, tLocal4.n18);
    }
}

// 0x0000000140DB7C20
static void sub_0000000140DB7C20(D2GameStrc* pArg1, UNIT* pArg2)
{
    Object_140DB7C20 tLocal1 = {};
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140DC3600(&tLocal1), pArg2);
}

// 0x0000000140DB7C70
static void sub_0000000140DB7C70(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    sub_0000000140DB7C20(pArg1, pArg2);
    sub_0000000140DB7C20(pArg1, pArg3);
    sub_0000000140DB7A60(pArg1, pArg2);
    sub_0000000140DB7A60(pArg1, pArg3);
    sub_0000000140CCBCA0(pArg2);
    sub_0000000140CCBCA0(pArg3);
}

// 0x0000000140DB7CE0
static void sub_0000000140DB7CE0(void* pArg1, void* pArg2, int nArg3)
{
    Object_140DB7CE0 tLocal1;
    sub_0000000140DC0750(&tLocal1, 1);
    tLocal1.n00 = 46;
    tLocal1.n01 = 2;
    tLocal1.n02 = nArg3;
    SCMD_SendRawPacket((D2ClientStrc*)pArg2, &tLocal1, (void*)6);
    ClientInitTradeState((D2ClientStrc*)((Object_140C86070*)pArg2));
}

// 0x0000000140DB7D40
static int sub_0000000140DB7D40_AnswerTrade(D2GameStrc* ptGame, UNIT* hPlayer, D2ClientStrc* ptClient, D2TradeRequestStrc* ptRequest, bool bAccept)
{
    if (!ptRequest->nId)
        return 0;
    D2GSPacketSrv2E tAnswer;
    memset(&tAnswer, 0, sizeof(tAnswer));
    tAnswer.nHeader = 0x2E;
    tAnswer.nAction = bAccept ? 4 : 2;
    tAnswer.nId = ptRequest->nId;
    ((void(*)(D2ClientStrc*, const void*, int))SCMD_SendRawPacket)(ptClient, &tAnswer, sizeof(tAnswer));
    D2ClientStrc* ptOther = nullptr;
    D2TradeRequestStrc* ptOtherRequest = nullptr;
    UNIT* hOther = nullptr;
    bool bFound = sub_0000000140DB7030((Object_140C9ED20*)ptGame, (Object_140DB7030*)ptRequest, (D2TradeStateStrc**)(&ptOtherRequest), &ptOther, &hOther);
    if (!bFound)
        bFound = sub_0000000140DB6E60(ptGame, ptClient, hPlayer, ptRequest->nId, (Object_140DB6E60**)(&ptOtherRequest), &ptOther, &hOther);
    if (bFound)
    {
        if (!ptOtherRequest->nId)
            ptOtherRequest->nId = ptRequest->nId;
        D2GSPacketSrv2E tNotice;
        memset(&tNotice, 0, sizeof(tNotice));
        tNotice.nHeader = 0x2E;
        tNotice.nAction = bAccept ? 4 : 2;
        tNotice.nId = ptOtherRequest->nId;
        ((void(*)(D2ClientStrc*, const void*, int))SCMD_SendRawPacket)(ptOther, &tNotice, sizeof(tNotice));
        sub_0000000140DB7C70(ptGame, hPlayer, hOther);
        ClientInitTradeState(ptOther);
    }
    else
    {
        sub_0000000140DB7C20(ptGame, hPlayer);
        sub_0000000140DB7A60(ptGame, hPlayer);
    }
    ClientInitTradeState(ptClient);
    return 0;
}

// 0x0000000140DB7F70
static int sub_0000000140DB7F70(D2GameStrc* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, D2TradeStateStrc* pArg4)
{
    sub_0000000140DB7D40_AnswerTrade(pArg1, pArg2, pArg3, (D2TradeRequestStrc*)pArg4, 0);
    pArg4->nKind = 1;
    Object_140DB7F70_1 tLocal1;
    memset(&tLocal1, 0, 6);
    tLocal1.n00 = 46;
    tLocal1.n01 = 5;
    tLocal1.n02 = pArg4->nKind;
    SCMD_SendRawPacket(pArg3, &tLocal1, (void*)6);
    return 0;
}

// 0x0000000140DB8000
static int sub_0000000140DB8000(D2GameStrc* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, D2TradeStateStrc* pArg4)
{
    if (pArg4->nOtherId != 0)
        return 1;
    pArg4->nKind = 0;
    Object_140DB8000_1 tLocal1;
    memset(&tLocal1, 0, 6);
    tLocal1.n00 = 46;
    tLocal1.n01 = 5;
    tLocal1.n02 = pArg4->nKind;
    SCMD_SendRawPacket(pArg3, &tLocal1, (void*)6);
    return 0;
}

// 0x0000000140DB8080
static unsigned char sub_0000000140DB8080(D2GameStrc* pArg1, D2ClientStrc* pArg2, UNIT* pArg3, D2TradeStateStrc* pArg4, UNIT* pArg5, D2TradeStateStrc* pArg6)
{
    int nLocal1 = pArg4->nOtherId;
    int nLocal2 = pArg4->nTradeId;
    if (nLocal1 == 0)
    {
        nLocal1 = pArg6->nOtherId;
        nLocal2 = 0;
    }
    Object_140DB8080_2 tLocal3;
    Object_140DB8080_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140DC3280(pLocal4, &pArg6->n30);
    Object_140DB8080_3 tLocal6;
    Object_140DB8080_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_0000000140DC3280(pLocal7, &pArg6->n18);
    Object_140DB8080_4 tLocal9;
    sub_0000000140DB70E0(&tLocal9, pArg1, pArg2, pArg3, pLocal8, pLocal5);
    if (!sub_00000001406011D0(&tLocal9))
    {
        unsigned char nLocal10 = 0;
        sub_00000001404B6510(&tLocal9);
        return nLocal10;
    }
    if (*(void**)sub_0000000140601460(&tLocal9))
    {
        sub_0000000140C8E9F0(&pArg6->n30);
        void* pLocal11;
        void* pLocal12 = *(void**)sub_0000000140DC2F60(&pLocal11, &pArg6->n30);
        void* pLocal13 = pLocal12;
        void* pLocal14 = sub_0000000140DC5230(&pArg6->n18);
        void* pLocal15 = sub_0000000140DC5190(&pArg6->n18);
        void* pLocal16;
        sub_0000000140DC19C0((Object_140DC19C0_1*)(&pLocal16), (Object_140DC19C0*)pLocal15, pLocal14, pLocal13);
    }
    Object_140DB8080_5 tLocal17;
    ((void*(*)(void*, void*))sub_0000000140DC07A0)(&tLocal17, (void*)1);
    tLocal17.n00 = 46;
    tLocal17.n01 = 1;
    tLocal17.n02 = nLocal1;
    tLocal17.n06 = nLocal2;
    tLocal17.n13 = pArg4->nAgreedId != 0 && pArg4->nAgreedId == pArg4->nTradeId ? 1 : 0;
    tLocal17.n0A = pArg4->n0C;
    tLocal17.n0E = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x7D2);
    tLocal17.n12 = UnitGetType(pArg3);
    tLocal17.n20 = pArg6->nAgreedId != 0 && pArg6->nAgreedId == pArg6->nTradeId ? 1 : 0;
    tLocal17.n17 = pArg6->n0C;
    tLocal17.n1B = UnitGetIdEx(pArg5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x7D7);
    tLocal17.n1F = UnitGetType(pArg5);
    SCMD_SendRawPacket(pArg2, &tLocal17, (void*)36);
    unsigned char nLocal18 = 1;
    sub_00000001404B6510(&tLocal9);
    return nLocal18;
}

// 0x0000000140DB83F0
static bool sub_0000000140DB83F0(void* pArg1, Object_140DB83F0* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = &pArg2->n60;
    Object_140DB83F0_1* pLocal2 = (Object_140DB83F0_1*)sub_0000000140DC5170(pLocal1);
    void* pLocal3 = sub_0000000140DC5210(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_140DB83F0_1*)(&pLocal2->n0C))
    {
        Object_140DB83F0_2* pLocal4 = (Object_140DB83F0_2*)pLocal2;
        void* pLocal5 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 4, pLocal4->n00);
        if (!pLocal5)
        {
            return false;
        }
        Object_140DB83F0_3 tLocal6;
        sub_0000000140DC5530(pArg3, sub_0000000140A6A180((Object_140A6A180*)(&tLocal6), pLocal5));
        if (((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 != 1 && ((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 != 2 && (((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 || ((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n04))
        {
            return false;
        }
        Object_140DB83F0_5 tLocal7;
        tLocal7.n00 = pLocal4->n00;
        sub_0000000140DAA4F0(pArg4, &tLocal7);
        switch (pLocal4->n04)
        {
        case 0:
            if (pLocal4->n06)
            {
                return false;
            }
            int nLocal8;
            *(unsigned short*)((char*)&nLocal8 + 0) = pLocal4->n08;
            *(unsigned short*)((char*)&nLocal8 + 2) = pLocal4->n0A;
            Object_140DB83F0_6 tLocal9;
            sub_0000000140DC5530(pArg5, sub_0000000140A6A120((Object_140A6A120*)(&tLocal9), 0, nLocal8));
            break;
        case 1:
            if (!pLocal4->n05 || pLocal4->n05 >= 13)
            {
                return false;
            }
            Object_140DB83F0_7 tLocal10;
            sub_0000000140DC5530(pArg5, sub_0000000140A6A060((Object_140A6A060*)(&tLocal10), pLocal4->n05));
            break;
        case 2:
            if (pLocal4->n08 >= 16)
            {
                return false;
            }
            Object_140DB83F0_8 tLocal11;
            sub_0000000140DC5530(pArg5, &((sub_0000000140A6A0C0_Record*)(&tLocal11))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)pLocal4->n08));
        }
        Object_140DB83F0_9 tLocal12;
        tLocal12.n00 = pLocal4->n00;
        sub_0000000140DAA4F0(pArg6, &tLocal12);
    }
    void* pLocal13 = &pArg2->n18;
    Object_140DB83F0_10* pLocal14 = (Object_140DB83F0_10*)sub_0000000140DC51B0(pLocal13);
    void* pLocal15 = sub_0000000140DC5250(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_140DB83F0_10*)(&pLocal14->n10))
    {
        Object_140DB83F0_11* pLocal16 = (Object_140DB83F0_11*)pLocal14;
        void* pLocal17 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 4, pLocal16->n00);
        if (!pLocal17)
        {
            return false;
        }
        Object_140DB83F0_12 tLocal18;
        sub_0000000140DC5530(pArg3, sub_0000000140A6A180((Object_140A6A180*)(&tLocal18), pLocal17));
        if (((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 != 1 && ((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 != 2 && (((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n00 || ((Object_140DB83F0_4*)sub_0000000140DC5100(pArg3))->n04))
        {
            return false;
        }
        Object_140DB83F0_13 tLocal19;
        tLocal19.n00 = pLocal16->n00;
        sub_0000000140DAA4F0(pArg4, &tLocal19);
    }
    void* pLocal20 = &pArg2->n48;
    Object_140DB83F0_14* pLocal21 = (Object_140DB83F0_14*)sub_0000000140DC5150(pLocal20);
    void* pLocal22 = sub_0000000140DC51F0(pLocal20);
    for (; pLocal21 != pLocal22; pLocal21 = pLocal21 + 1)
    {
        Object_140DB83F0_15* pLocal23 = (Object_140DB83F0_15*)pLocal21;
        if (pLocal23->n10 != -1)
        {
            continue;
        }
        int nLocal24;
        *(unsigned short*)((char*)&nLocal24 + 0) = pLocal23->n0C;
        *(unsigned short*)((char*)&nLocal24 + 2) = pLocal23->n0E;
        Object_140DB83F0_16 tLocal25;
        sub_0000000140DC5530(pArg5, sub_0000000140A6A120((Object_140A6A120*)(&tLocal25), 0, nLocal24));
        Object_140DB83F0_17 tLocal26;
        tLocal26.n00 = pLocal23->n00;
        sub_0000000140DAA4F0(pArg6, &tLocal26);
    }
    return true;
}

// 0x0000000140DB8870
void sub_0000000140DB8870(void* pArg1, void* pArg2)
{
    int nLocal1 = 1;
    for (; nLocal1 < 13; ++nLocal1)
    {
        void* pLocal2 = sub_0000000140A6C8B0(UNITS_GetInventory((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x83B), nLocal1);
        ((int*)pArg2)[nLocal1 - 1] = pLocal2 ? UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x83C) : -1;
    }
}

// 0x0000000140DB8910
bool sub_0000000140DB8910(UNIT* pArg1, int* pArg2)
{
    Object_140DB8910 tLocal2;
    Object_140DB8910_1 tLocal3;
    for (int nLocal1 = 1; nLocal1 < 13; ++nLocal1)
    {
        UNIT* pLocal4 = (UNIT*)((void*(*)(void*, int))sub_0000000140A6C8B0)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x847), nLocal1);
        tLocal3.an00[nLocal1 - 1] = pLocal4 ? UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x848) : -1;
        tLocal2.an00[nLocal1 - 1] = pLocal4 ? ((int(*)(void*, void*, int, void*, void*, void*, int))sub_0000000140A42910)(pLocal4, pArg1, 0, nullptr, nullptr, nullptr, 0) ? true : false : false;
    }
    bool bLocal5 = (pArg2[11] == tLocal3.an00[4] || tLocal3.an00[4] == -1) && (pArg2[10] == tLocal3.an00[3] || tLocal3.an00[3] == -1);
    bool bLocal6 = (pArg2[4] == tLocal3.an00[11] || tLocal3.an00[11] == -1) && (pArg2[3] == tLocal3.an00[10] || tLocal3.an00[10] == -1);
    bool bLocal7 = (pArg2[11] == tLocal3.an00[11] || tLocal3.an00[11] == -1) && (pArg2[10] == tLocal3.an00[10] || tLocal3.an00[10] == -1);
    if (!bLocal6 && !bLocal7)
        return false;
    for (int nLocal8 = 1; nLocal8 < 11; ++nLocal8)
    {
        if (tLocal3.an00[nLocal8 - 1] == -1)
            continue;
        if (tLocal3.an00[nLocal8 - 1] == pArg2[nLocal8 - 1])
            continue;
        if (tLocal2.an00[nLocal8 - 1])
            continue;
        if ((nLocal8 == 5 || nLocal8 == 4) && bLocal5)
            continue;
        return false;
    }
    return true;
}

// 0x0000000140DB8C70
static bool sub_0000000140DB8C70(void* pArg1, void* pArg2, void* pArg3, D2TradeStateStrc* pArg4, void*, void* pArg6, D2TradeStateStrc* pArg7)
{
    Object_140DB8C70 tLocal1;
    sub_0000000140DC3250(&tLocal1);
    Object_140DB8C70_1 tLocal2;
    sub_0000000140DC3250(&tLocal2);
    Object_140DB8C70_2 tLocal3;
    sub_0000000140DC3250(&tLocal3);
    Object_140DB8C70_3 tLocal4;
    sub_0000000140DC3250(&tLocal4);
    Object_140DB8C70_4 tLocal5;
    sub_0000000140DC3220(&tLocal5);
    Object_140DB8C70_5 tLocal6;
    sub_0000000140DC3220(&tLocal6);
    Object_140DB8C70_6 tLocal7;
    sub_0000000140DC3220(&tLocal7);
    Object_140DB8C70_7 tLocal8;
    sub_0000000140DC3220(&tLocal8);
    if (!sub_0000000140DB83F0(pArg1, (Object_140DB83F0*)pArg4, &tLocal1, &tLocal5, &tLocal3, &tLocal7))
    {
        unsigned char nLocal9 = 0;
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal9;
    }
    if (!sub_0000000140DB83F0(pArg1, (Object_140DB83F0*)pArg7, &tLocal2, &tLocal6, &tLocal4, &tLocal8))
    {
        unsigned char nLocal10 = 0;
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal10;
    }
    int nLocal11 = pArg4->n0C;
    int nLocal12 = pArg7->n0C;
    int nLocal13 = StatsGetCurrentStat((UNIT*)pArg3, 14, 0);
    int nLocal14 = StatsGetCurrentStat((UNIT*)pArg6, 14, 0);
    int nLocal15 = UNITS_GetInventoryGoldLimit((UNIT*)pArg3);
    int nLocal16 = UNITS_GetInventoryGoldLimit((UNIT*)pArg6);
    Object_140DB8C70_10 tLocal17;
    sub_0000000140DB8870(pArg3, &tLocal17);
    Object_140DB8C70_11 tLocal18;
    sub_0000000140DB8870(pArg6, &tLocal18);
    if ((unsigned int)nLocal11 > 0x7FFFFFFF || (unsigned int)nLocal12 > 0x7FFFFFFF || nLocal13 < 0 || nLocal14 < 0 || nLocal15 < 0 || nLocal16 < 0)
    {
        unsigned char nLocal19 = 0;
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal19;
    }
    if (nLocal13 > nLocal15 || nLocal14 > nLocal16)
    {
        unsigned char nLocal20 = 0;
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal20;
    }
    if (nLocal11 > nLocal13 || nLocal15 - (nLocal13 - nLocal11) < nLocal12)
    {
        unsigned char nLocal21 = 0;
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal21;
    }
    if (nLocal12 > nLocal14 || nLocal16 - (nLocal14 - nLocal12) < nLocal11)
    {
        unsigned char nLocal22 = 0;
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal22;
    }
    void* pLocal23 = sub_0000000140BC4BE0(&tLocal1);
    void* pLocal24 = sub_0000000140539C20(&tLocal5);
    void* pLocal25 = sub_0000000140BC4250(&tLocal1);
    void* pLocal26 = pArg3;
    if (!((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pLocal26, pLocal25, 0, pLocal24, 0, pLocal23, 0, 0))
    {
        unsigned char nLocal27 = 0;
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal27;
    }
    void* pLocal28 = sub_0000000140BC4BE0(&tLocal2);
    void* pLocal29 = sub_0000000140539C20(&tLocal6);
    void* pLocal30 = sub_0000000140BC4250(&tLocal2);
    void* pLocal31 = pArg6;
    if (!((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pLocal31, pLocal30, 0, pLocal29, 0, pLocal28, 0, 0))
    {
        unsigned char nLocal32 = 0;
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal32;
    }
    void* pLocal33 = sub_0000000140BC4BE0(&tLocal1);
    void* pLocal34 = sub_0000000140539C20(&tLocal5);
    void* pLocal35 = sub_0000000140BC4250(&tLocal1);
    void* pLocal36 = pArg3;
    if (!((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pLocal36, 0, pLocal35, 0, pLocal34, 0, pLocal33, 0))
    {
        unsigned char nLocal37 = 0;
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal37;
    }
    Object_140DB8C70_13 tLocal39;
    Object_140DB8C70_12 tLocal38;
    sub_0000000140DC13E0(&tLocal38, sub_0000000140DC2E70(&tLocal39, &pArg3, &tLocal1, &tLocal5));
    void* pLocal40 = sub_0000000140BC4BE0(&tLocal2);
    void* pLocal41 = sub_0000000140539C20(&tLocal6);
    void* pLocal42 = sub_0000000140BC4250(&tLocal2);
    void* pLocal43 = pArg6;
    if (!((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pLocal43, 0, pLocal42, 0, pLocal41, 0, pLocal40, 0))
    {
        unsigned char nLocal44 = 0;
        sub_0000000140DC34C0(&tLocal38);
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal44;
    }
    Object_140DB8C70_15 tLocal46;
    Object_140DB8C70_14 tLocal45;
    sub_0000000140DC12A0(&tLocal45, sub_0000000140DC2830(&tLocal46, &pArg6, &tLocal2, &tLocal6));
    void* pLocal47 = sub_0000000140BC4BE0(&tLocal3);
    void* pLocal48 = sub_0000000140539C20(&tLocal7);
    void* pLocal49 = sub_0000000140BC4250(&tLocal3);
    void* pLocal50 = pArg3;
    if (!ITEMMODE_EquipCursorItem((UNIT*)pLocal50, (D2ItemPlaceStrc*)pLocal49, pLocal48, pLocal47, 0))
    {
        unsigned char nLocal51 = 0;
        sub_0000000140DC3300(&tLocal45);
        sub_0000000140DC34C0(&tLocal38);
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal51;
    }
    Object_140DB8C70_16 tLocal52;
    Object_140DB8C70_17 tLocal53;
    sub_0000000140DC1320(&tLocal52, sub_0000000140DC2C90(&tLocal53, &pArg3, &tLocal3, &tLocal7));
    void* pLocal54 = sub_0000000140BC4BE0(&tLocal4);
    void* pLocal55 = sub_0000000140539C20(&tLocal8);
    void* pLocal56 = sub_0000000140BC4250(&tLocal4);
    void* pLocal57 = pArg6;
    if (!ITEMMODE_EquipCursorItem((UNIT*)pLocal57, (D2ItemPlaceStrc*)pLocal56, pLocal55, pLocal54, 0))
    {
        unsigned char nLocal58 = 0;
        sub_0000000140DC3400(&tLocal52);
        sub_0000000140DC3300(&tLocal45);
        sub_0000000140DC34C0(&tLocal38);
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal58;
    }
    Object_140DB8C70_18 tLocal59;
    Object_140DB8C70_19 tLocal60;
    sub_0000000140DC12E0(&tLocal59, sub_0000000140DC2960(&tLocal60, &pArg6, &tLocal4, &tLocal8));
    if (!sub_0000000140DB8910((UNIT*)pArg3, (int*)(&tLocal17)) || !sub_0000000140DB8910((UNIT*)pArg6, (int*)(&tLocal18)))
    {
        unsigned char nLocal61 = 0;
        sub_0000000140DC3380(&tLocal59);
        sub_0000000140DC3400(&tLocal52);
        sub_0000000140DC3300(&tLocal45);
        sub_0000000140DC34C0(&tLocal38);
        sub_0000000140DC3500(&tLocal8);
        sub_0000000140DC3500(&tLocal7);
        sub_0000000140DC3500(&tLocal6);
        sub_0000000140DC3500(&tLocal5);
        sub_0000000140DC3520(&tLocal4);
        sub_0000000140DC3520(&tLocal3);
        sub_0000000140DC3520(&tLocal2);
        sub_0000000140DC3520(&tLocal1);
        return *(bool*)&nLocal61;
    }
    sub_0000000140DC48D0(&tLocal59);
    sub_0000000140DC48F0(&tLocal52);
    sub_0000000140DC48B0(&tLocal45);
    sub_0000000140DC4950(&tLocal38);
    sub_0000000140BC3240((UNIT*)pArg3, 14, nLocal12 - nLocal11);
    sub_0000000140BC3240((UNIT*)pArg6, 14, nLocal11 - nLocal12);
    unsigned char nLocal62 = 1;
    sub_0000000140DC3380(&tLocal59);
    sub_0000000140DC3400(&tLocal52);
    sub_0000000140DC3300(&tLocal45);
    sub_0000000140DC34C0(&tLocal38);
    sub_0000000140DC3500(&tLocal8);
    sub_0000000140DC3500(&tLocal7);
    sub_0000000140DC3500(&tLocal6);
    sub_0000000140DC3500(&tLocal5);
    sub_0000000140DC3520(&tLocal4);
    sub_0000000140DC3520(&tLocal3);
    sub_0000000140DC3520(&tLocal2);
    sub_0000000140DC3520(&tLocal1);
    return *(bool*)&nLocal62;
}

// 0x0000000140DB9B00
static bool sub_0000000140DB9B00(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140DC28C0(&pLocal1, &pArg1);
    return sub_0000000140DC3810((D2GameStrc***)(&pLocal1), pArg2) && sub_0000000140DC3810((D2GameStrc***)(&pLocal1), pArg3);
}

// 0x0000000140DB9B70
static bool sub_0000000140DB9B70(Object_140DB9B70_4* pArg1, Object_140DB9B70_6* pArg2)
{
    Object_140DB9B70 tLocal2 = {};
    Object_140DB9B70_2* pLocal1 = (Object_140DB9B70_2*)(&tLocal2);
    Object_140DB9B70_1 tLocal3;
    sub_0000000140C8B3D0(&tLocal3);
    unsigned char nLocal4 = pLocal1->n00;
    unsigned char nLocal5 = nLocal4;
    unsigned char nLocal6 = nLocal5;
    void* pLocal8;
    void* pLocal7 = ((Object_140DB9B70_3*)sub_0000000140DC0720(&pLocal8, &tLocal3))->p00;
    void* pLocal9 = pLocal7;
    void* pLocal10 = pLocal9;
    void* pLocal11 = sub_0000000140DC1E10(&pArg1->n48);
    void* pLocal12 = sub_0000000140DC1980(&pArg1->n48);
    void* pLocal13;
    ((void*(*)(Object_140DC1A50_2*, Object_140DC1A50*, void*, void*, unsigned char))sub_0000000140DC1A50)((Object_140DC1A50_2*)(&pLocal13), (Object_140DC1A50*)pLocal12, pLocal11, pLocal10, nLocal6);
    Object_140DB9B70_5 tLocal14;
    sub_0000000140C8B3D0(&tLocal14);
    unsigned char nLocal15 = pLocal1->n00;
    unsigned char nLocal16 = nLocal15;
    unsigned char nLocal17 = nLocal16;
    void* pLocal19;
    void* pLocal18 = ((Object_140DB9B70_3*)sub_0000000140DC0720(&pLocal19, &tLocal14))->p00;
    void* pLocal20 = pLocal18;
    void* pLocal21 = pLocal20;
    void* pLocal22 = sub_0000000140DC1E10(&pArg2->n48);
    void* pLocal23 = sub_0000000140DC1980(&pArg2->n48);
    void* pLocal24;
    ((void*(*)(Object_140DC1A50_2*, Object_140DC1A50*, void*, void*, unsigned char))sub_0000000140DC1A50)((Object_140DC1A50_2*)(&pLocal24), (Object_140DC1A50*)pLocal23, pLocal22, pLocal21, nLocal17);
    if (sub_0000000140DC58D0(&tLocal3) != sub_0000000140DC58F0(&pArg2->n18))
    {
        unsigned char nLocal25 = 0;
        ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
        ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
        return *(bool*)&nLocal25;
    }
    if (sub_0000000140DC58D0(&tLocal14) != sub_0000000140DC58F0(&pArg1->n18))
    {
        unsigned char nLocal26 = 0;
        ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
        ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
        return *(bool*)&nLocal26;
    }
    Object_140DB9B70_7 tLocal27;
    sub_0000000140DC3280(&tLocal27, &pArg2->n18);
    Object_140DB9B70_8 tLocal28;
    sub_0000000140DC3280(&tLocal28, &pArg1->n18);
    Object_140DB9B70_9 tLocal30 = {};
    Object_140DB9B70_10* pLocal29 = (Object_140DB9B70_10*)(&tLocal30);
    unsigned char nLocal31 = pLocal29->n00;
    unsigned char nLocal32 = nLocal31;
    void* pLocal33 = sub_0000000140DC1E10(&tLocal3);
    void* pLocal34 = sub_0000000140DC1980(&tLocal3);
    sub_0000000140DC2490(pLocal34, pLocal33, nLocal32);
    unsigned char nLocal35 = pLocal29->n00;
    unsigned char nLocal36 = nLocal35;
    void* pLocal37 = sub_0000000140DC1E10(&tLocal14);
    void* pLocal38 = sub_0000000140DC1980(&tLocal14);
    sub_0000000140DC2490(pLocal38, pLocal37, nLocal36);
    unsigned char nLocal39 = pLocal29->n00;
    unsigned char nLocal40 = nLocal39;
    void* pLocal41 = sub_0000000140DC1E30(&tLocal28);
    void* pLocal42 = sub_0000000140DC19A0(&tLocal28);
    sub_0000000140DC2510(pLocal42, pLocal41, nLocal40);
    unsigned char nLocal43 = pLocal29->n00;
    unsigned char nLocal44 = nLocal43;
    void* pLocal45 = sub_0000000140DC1E30(&tLocal27);
    void* pLocal46 = sub_0000000140DC19A0(&tLocal27);
    sub_0000000140DC2510(pLocal46, pLocal45, nLocal44);
    Object_140DB9B70_11 tLocal48 = {};
    Object_140DB9B70_13* pLocal47 = (Object_140DB9B70_13*)(&tLocal48);
    void* pLocal49 = sub_0000000140DC1E30(&tLocal27);
    void* pLocal50 = sub_0000000140DC1E10(&tLocal3);
    Object_140DB9B70_12 tLocal52;
    void* pLocal51 = sub_0000000140DC1F30(&tLocal52, &pLocal50, &pLocal49);
    unsigned char nLocal53 = pLocal47->n00;
    unsigned char nLocal54 = nLocal53;
    unsigned char nLocal55 = nLocal54;
    void* pLocal56 = sub_0000000140DC19A0(&tLocal27);
    void* pLocal57 = sub_0000000140DC1E10(&tLocal3);
    void* pLocal58 = sub_0000000140DC1980(&tLocal3);
    Object_140DB9B70_14 tLocal60;
    void* pLocal59 = ((void*(*)(void*, Object_140DC1FA0*, void*, Object_140DC1FA0_1*, unsigned char))sub_0000000140DC1FA0)(&tLocal60, (Object_140DC1FA0*)pLocal58, pLocal57, (Object_140DC1FA0_1*)pLocal56, nLocal55);
    if (sub_0000000140DBDD30((Object_140DBDD30*)pLocal59, (Object_140DBDD30_1*)pLocal51))
    {
        unsigned char nLocal61 = 0;
        ((Buffer_140C8B960*)(&tLocal28))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)(&tLocal27))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
        ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
        return *(bool*)&nLocal61;
    }
    void* pLocal62 = sub_0000000140DC1E30(&tLocal28);
    void* pLocal63 = sub_0000000140DC1E10(&tLocal14);
    Object_140DB9B70_15 tLocal65;
    void* pLocal64 = sub_0000000140DC1F30(&tLocal65, &pLocal63, &pLocal62);
    unsigned char nLocal66 = pLocal47->n00;
    unsigned char nLocal67 = nLocal66;
    unsigned char nLocal68 = nLocal67;
    void* pLocal69 = sub_0000000140DC19A0(&tLocal28);
    void* pLocal70 = sub_0000000140DC1E10(&tLocal14);
    void* pLocal71 = sub_0000000140DC1980(&tLocal14);
    Object_140DB9B70_16 tLocal73;
    void* pLocal72 = ((void*(*)(void*, Object_140DC1FA0*, void*, Object_140DC1FA0_1*, unsigned char))sub_0000000140DC1FA0)(&tLocal73, (Object_140DC1FA0*)pLocal71, pLocal70, (Object_140DC1FA0_1*)pLocal69, nLocal68);
    if (sub_0000000140DBDD30((Object_140DBDD30*)pLocal72, (Object_140DBDD30_1*)pLocal64))
    {
        unsigned char nLocal74 = 0;
        ((Buffer_140C8B960*)(&tLocal28))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B960*)(&tLocal27))->Buffer_140C8B960::~Buffer_140C8B960();
        ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
        ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
        return *(bool*)&nLocal74;
    }
    unsigned char nLocal75 = 1;
    ((Buffer_140C8B960*)(&tLocal28))->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B960*)(&tLocal27))->Buffer_140C8B960::~Buffer_140C8B960();
    ((Buffer_140C8B920*)(&tLocal14))->Buffer_140C8B920::~Buffer_140C8B920();
    ((Buffer_140C8B920*)(&tLocal3))->Buffer_140C8B920::~Buffer_140C8B920();
    return *(bool*)&nLocal75;
}

// 0x0000000140DBA260
static int sub_0000000140DBA260(D2GameStrc* pArg1, UNIT* pArg2, D2ClientStrc* pArg3, D2TradeStateStrc* pArg4, UNIT* pArg5, D2ClientStrc* pArg6, D2TradeStateStrc* pArg7)
{
    bool bLocal1 = (*(unsigned int*)&pArg4->nOtherId) > 0 && (*(unsigned int*)&pArg4->nOtherId) == (*(unsigned int*)&pArg7->nOtherId) && (*(unsigned int*)&pArg4->nAgreedId) > 0 && (*(unsigned int*)&pArg4->nAgreedId) == pArg4->nTradeId && (*(unsigned int*)&pArg4->nAgreedId) == (*(unsigned int*)&pArg7->nAgreedId) && pArg7->nTradeId == pArg4->nTradeId;
    if (!bLocal1)
        return 0;
    if (!sub_0000000140DB9B70((Object_140DB9B70_4*)pArg4, (Object_140DB9B70_6*)pArg7))
        return 1;
    if (!sub_0000000140DB9B00(pArg1, &pArg4->n18, &pArg7->n18))
        return 1;
    if (!sub_0000000140DB8C70(pArg1, pArg3, pArg2, pArg4, pArg6, pArg5, pArg7))
        return 1;
    return 2;
}

// 0x0000000140DBA3C0
static bool sub_0000000140DBA3C0_UnpackTrade(D2GameStrc* ptGame, const D2PackedTradeStrc* ptPacked, D2TradeCommandStrc** pptTrade, D2TradeBufferStrc& tBuffer)
{
    tBuffer.clear();
    D2BitBufferStrc tBits;
    ((void(*)(D2BitBufferStrc*, const unsigned char*, unsigned long long))BITMANIP_Initialize)(&tBits, &ptPacked->abData[0], ptPacked->nBytes);
    unsigned long long nBits = (unsigned long long)ptPacked->nBytes * 8;
    const unsigned long long nHeadBits = 79;
    if (nBits < nHeadBits)
        return false;
#line 2875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n01 = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 32, __FILE__, __LINE__);
#line 2876 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n05 = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 32, __FILE__, __LINE__);
#line 2877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n09 = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 1, __FILE__, __LINE__);
#line 2878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n0A = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 1, __FILE__, __LINE__);
#line 2879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n0B = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 1, __FILE__, __LINE__);
#line 2880 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    unsigned char nMoves = (unsigned char)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 6, __FILE__, __LINE__);
#line 2881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    unsigned char nOthers = (unsigned char)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 6, __FILE__, __LINE__);
    nBits -= nHeadBits;
    unsigned long long nSize = sizeof(D2TradeCommandStrc);
    if (nMoves)
        nSize = nSize + nMoves * sizeof(D2TradeMoveStrc);
    if (nOthers)
        nSize = nSize + nOthers * sizeof(D2TradeOtherStrc);
    tBuffer.resize(nSize);
    *pptTrade = (D2TradeCommandStrc*)tBuffer.data();
    (*pptTrade)->nCmd = ptPacked->nCmd;
    (*pptTrade)->n01 = n01;
    (*pptTrade)->n05 = n05;
    (*pptTrade)->n09 = (unsigned char)n09;
    (*pptTrade)->n0A = (unsigned char)n0A;
    (*pptTrade)->n0B = (unsigned char)n0B;
    (*pptTrade)->nMoves = nMoves;
    (*pptTrade)->nOthers = nOthers;
    const unsigned long long nMoveBits = 47;
    const unsigned long long nKindBits = 3;
    const unsigned long long nValueBits = 32;
    D2TradeMoveStrc* ptMoves = (D2TradeMoveStrc*)(*pptTrade + 1);
    for (unsigned char i = 0; i < nMoves; i++)
    {
        D2TradeMoveStrc* ptMove = ptMoves + i;
        if (nBits < nMoveBits)
            return false;
#line 2923 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptMove->nItemId = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 32, __FILE__, __LINE__);
#line 2924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        int nKind = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 2, __FILE__, __LINE__);
        UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, ptMove->nItemId);
        ptMove->nKind = sub_0000000140DBAD90(hItem, nKind);
#line 2925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptMove->nPage = sub_0000000140DBAEC0(((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 5, __FILE__, __LINE__));
#line 2926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptMove->nX = (unsigned short)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 4, __FILE__, __LINE__);
#line 2927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptMove->nY = (unsigned short)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 4, __FILE__, __LINE__);
        ptMove->n10 = -1;
        nBits -= nMoveBits;
        if (ptMove->nPage & 0x800)
        {
            if (nBits < nKindBits)
                return false;
            nBits -= nKindBits;
#line 2940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptMove->n14 = (unsigned char)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 3, __FILE__, __LINE__);
            if (ptMove->n14)
            {
                if (nBits < nValueBits)
                    return false;
#line 2948 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
                ptMove->n15 = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 32, __FILE__, __LINE__);
                nBits -= nValueBits;
            }
        }
    }
    const unsigned long long nOtherBits = 42;
    D2TradeOtherStrc* ptOthers = (D2TradeOtherStrc*)(ptMoves + nMoves);
    for (unsigned char i = 0; i < nOthers; i++)
    {
        D2TradeOtherStrc* ptOther = ptOthers + i;
        if (nBits < nOtherBits)
            return false;
#line 2965 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptOther->nItemId = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 32, __FILE__, __LINE__);
#line 2966 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        (*(D2TradeOther*)&ptOther->nKind) = ((D2TradeOther(*)(int))sub_0000000140DBAFC0)(((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 2, __FILE__, __LINE__));
        switch ((*(D2TradeOther*)&ptOther->nKind))
        {
        case (D2TradeOther)0:
#line 2970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptOther->nX = (unsigned char)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 4, __FILE__, __LINE__);
#line 2971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptOther->nY = (unsigned char)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 4, __FILE__, __LINE__);
            ptOther->nPage = 0;
            break;
        case (D2TradeOther)2:
#line 2975 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptOther->nX = (unsigned char)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 8, __FILE__, __LINE__);
            break;
        case (D2TradeOther)1:
#line 2978 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
            ptOther->nBodyLoc = (unsigned char)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 8, __FILE__, __LINE__);
            break;
        default:
            return false;
        }
        nBits -= nOtherBits;
    }
#line 2989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    if (nBits >= 8 || (nBits != 0 && ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, nBits, __FILE__, __LINE__)))
        return false;
    return true;
}

// 0x0000000140DBAA90
static unsigned char sub_0000000140DBAA90(void* pArg1, void* pArg2, void* pArg3, D2TradeStateStrc* pArg4)
{
    Object_140DBAA90 tLocal1;
    Object_140DBAA90_1 tLocal2;
    tLocal2 = *(Object_140DBAA90_1*)sub_0000000140DC2B70(&tLocal1, &pArg1, &pArg2);
    Object_140DBAA90_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_0000000140DC5230(&pArg4->n18);
    void* pLocal5 = sub_0000000140DC5190(&pArg4->n18);
    Object_140DBAA90_1 tLocal6;
    tLocal6 = tLocal3;
    if (sub_0000000140DC06B0(pLocal5, pLocal4, &tLocal6))
        return 0;
    return 1;
}

// 0x0000000140DBAB70
static bool sub_0000000140DBAB70(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return false;
    if (pArg1 == pArg2)
        return false;
    if (UnitIsDead(pArg1) || UnitIsDead(pArg2))
        return false;
    if (!((unsigned char(*)(UNIT*))sub_0000000140C9E770)(pArg1) || !((unsigned char(*)(UNIT*))sub_0000000140C9E770)(pArg2))
        return false;
    if (!sub_00000001409F46F0(pArg1) || !sub_00000001409F46F0(pArg2))
        return false;
    if (StatsGetState(pArg1, 54) || StatsGetState(pArg2, 54))
        return false;
    if ((unsigned int)sub_00000001409A2640(pArg1, pArg2) > 50 || ((int(*)(void*, void*, int))UNITS_TestCollisionBetweenInteractingUnits)(pArg1, pArg2, 0x804))
        return false;
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1 || !DungeonTestRoomTown((Room*)pLocal1))
        return false;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2 || !DungeonTestRoomTown((Room*)pLocal2))
        return false;
    if (pLocal1 != pLocal2)
    {
        void** pLocal3 = nullptr;
        unsigned int nLocal4 = 0;
        RoomGetClientRooms(pLocal1, (ROOM***)(&pLocal3), (int*)(&nLocal4));
        if ((void*)sub_00000001406BE5E0(pLocal3, &pLocal3[(unsigned long long)nLocal4], &pLocal2) == (void*)(&pLocal3[(unsigned long long)nLocal4]))
            return false;
    }
    if (((UNIT*(*)(void*))INVENTORYGetHandItem)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xABD)) || ((UNIT*(*)(void*))INVENTORYGetHandItem)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xABD)))
        return false;
    return true;
}

// 0x0000000140DBAD90
static int sub_0000000140DBAD90(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return -1;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xAD7);
    D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), nLocal1);
    if (!pLocal2)
        return -1;
    int nLocal3 = UnitGetItemCode(pArg1);
    switch (nArg2)
    {
    case 0:
        if (pLocal2->n84 != 0 && nLocal3 == pLocal2->n84)
            return nLocal1;
        if (nLocal3 == pLocal2->n80)
            return nLocal1;
        break;
    case 1:
        if (nLocal3 == (*(int*)&pLocal2->n88))
            return nLocal1;
        break;
    case 2:
        if (nLocal3 == (*(int*)&pLocal2->n8C))
            return nLocal1;
        break;
    case 3:
        return -1;
    }
    return -1;
}

// 0x0000000140DBAEC0
static int sub_0000000140DBAEC0(int nArg1)
{
    int nLocal1 = 0;
    nLocal1 |= nArg1 & 1 ? 0x1000000 : 0;
    nLocal1 |= nArg1 & 2 ? 256 : 0;
    nLocal1 |= nArg1 & 4 ? 16 : 0;
    nLocal1 |= nArg1 & 8 ? 0x800 : 0;
    nLocal1 |= nArg1 & 0x10 ? 0x4000000 : 0;
    return nLocal1;
}

// 0x0000000140DBAFC0
static unsigned char sub_0000000140DBAFC0(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return 0;
    case 1:
        return 2;
    case 2:
        return 1;
    case 3:
        return 4;
    }
    return 7;
}

// 0x0000000140DBB010
static bool sub_0000000140DBB010_Unpack(D2GameStrc* ptGame, const D2PackedListStrc* ptPacked, D2TradeListStrc** pptList, D2TradeBufferStrc& tBuffer)
{
    tBuffer.clear();
    D2BitBufferStrc tBits;
    ((void(*)(D2BitBufferStrc*, const unsigned char*, unsigned long long))BITMANIP_Initialize)(&tBits, &ptPacked->abData[0], ptPacked->nBytes);
    unsigned long long nBits = (unsigned long long)ptPacked->nBytes * 8;
    const unsigned long long nHeadBits = 102;
    if (nBits < nHeadBits)
        return false;
#line 3020 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n01 = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 32, __FILE__, __LINE__);
#line 3021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n05 = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 32, __FILE__, __LINE__);
#line 3022 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    int n09 = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 32, __FILE__, __LINE__);
#line 3023 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    unsigned char nItems = (unsigned char)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 6, __FILE__, __LINE__);
    nBits -= nHeadBits;
    unsigned long long nSize = sizeof(D2TradeListStrc);
    if (nItems)
        nSize = nSize + (nItems - 1) * sizeof(D2TradeListItemStrc);
    tBuffer.resize(nSize);
    *pptList = (D2TradeListStrc*)tBuffer.data();
    (*pptList)->nCmd = ptPacked->nCmd;
    (*pptList)->n01 = n01;
    (*pptList)->n05 = n05;
    (*pptList)->n09 = n09;
    (*pptList)->nItems = nItems;
    const unsigned long long nItemBits = 47;
    D2TradeListItemStrc* ptItems = &(*pptList)->atItems[0];
    for (unsigned char i = 0; i < nItems; i++)
    {
        if (nBits < nItemBits)
            return false;
        D2TradeListItemStrc* ptItem = ptItems + i;
#line 3053 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptItem->nItemId = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 32, __FILE__, __LINE__);
#line 3054 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        int nKind = ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 2, __FILE__, __LINE__);
        UNIT* hItem = SUNIT_GetServerUnit(ptGame, 4, ptItem->nItemId);
        ptItem->nKind = sub_0000000140DBAD90(hItem, nKind);
#line 3055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptItem->nPage = sub_0000000140DBAEC0(((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 5, __FILE__, __LINE__));
#line 3056 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptItem->nX = (unsigned short)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 4, __FILE__, __LINE__);
#line 3057 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
        ptItem->nY = (unsigned short)((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, 4, __FILE__, __LINE__);
        nBits -= nItemBits;
    }
#line 3062 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    if (nBits >= 8 || (nBits > 0 && ((unsigned int(*)(D2BitBufferStrc*, unsigned long long, const char*, int))BITMANIP_Read)(&tBits, nBits, __FILE__, __LINE__)))
        return false;
    return true;
}

// 0x0000000140DBB3B0
void sub_0000000140DBB3B0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140DBB3B0_1 tLocal2;
    void* pLocal1 = ((Object_140DBB3B0*)sub_0000000140DC2A30(&tLocal2, &pArg1))->p00;
    void* pLocal3 = sub_0000000140DC2040(pArg2, pArg3);
    sub_0000000140DC05D0(pArg2, pLocal3, pLocal1);
}

// 0x0000000140DBDC70
void* sub_0000000140DBDC70(Object_140DBDC70* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_140DBDC70_1*)sub_0000000140DC1EC0(pArg2))->p00;
    pArg1->p08 = ((Object_140DBDC70_2*)sub_0000000140DC1ED0(pArg3))->p00;
    return pArg1;
}

// 0x0000000140DBDD30
bool sub_0000000140DBDD30(Object_140DBDD30* pArg1, Object_140DBDD30_1* pArg2)
{
    return pArg1->p00 != pArg2->p00 || pArg1->p08 != pArg2->p08;
}

// 0x0000000140DBDD90
static bool sub_0000000140DBDD90(void* pArg1, Object_140DBDD90* pArg2)
{
    return pArg2->n10 == -1;
}

// 0x0000000140DBDE20
static bool sub_0000000140DBDE20(void* pArg1, Object_140DBDE20* pArg2, Object_140DBDE20_1* pArg3)
{
    return pArg2->n00 == pArg3->n00 && pArg2->n04 == pArg3->n04 && (pArg2->n08 & 0x15004B10) == (pArg3->n08 & 0x15004B10);
}

// 0x0000000140DBDEB0
static bool sub_0000000140DBDEB0(Object_140DBDEB0_1* pArg1, Object_140DBDEB0_2* pArg2)
{
    return !SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1->p00->p00), 4, pArg2->n00);
}

// 0x0000000140DBDFB0
bool sub_0000000140DBDFB0(Object_140DBDFB0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p08;
    unsigned long long nLocal3 = (long long)sub_0000000140BED640(pLocal1, pArg2) << 2;
    return ((Object_140DBDFB0_1*)((char*)pLocal2 + nLocal3))->n00 == UnitGetIdEx((UNIT*)((Object_140DBDFB0_2*)pArg1->p10->p00)[pArg1->p18->n00].p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 793);
}

// 0x0000000140DBE080
bool sub_0000000140DBE080(Object_140DBE080* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p08;
    unsigned long long nLocal3 = (long long)sub_0000000140BED640(pLocal1, pArg2) << 2;
    return ((Object_140DBE080_1*)((char*)pLocal2 + nLocal3))->n00 == UnitGetIdEx((UNIT*)((Object_140DBE080_2*)pArg1->p10->p00)[pArg1->p18->n00].p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 837);
}

// 0x0000000140DBE150
bool sub_0000000140DBE150(Object_140DBE150_1* pArg1, Object_140DBE150_2* pArg2)
{
    return SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1->p00->p00), 4, pArg2->n00) ? true : false;
}

// 0x0000000140DBE3C0
static void sub_0000000140DBE3C0(Object_140DBF930* pArg1, Object_140DBF930* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_140DBF930* pLocal2 = pArg1;
        Object_140DBF930* pLocal3 = (Object_140DBF930*)((char*)pArg2 - 20);
        Object_140DBF930* pLocal4 = pLocal2;
        Object_140DBF930* pLocal5 = pLocal3;
        Object_140DBF930* pLocal6 = pLocal2;
        Object_140DBF930* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000140DBF930(pArg1, pArg2, nArg4);
        sub_0000000140DC25C0(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000140DBE250(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000140DBE250(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000140DC25C0(pLocal4, pLocal5);
            if (!sub_0000000140DBE250(nArg4, pLocal4, pLocal3) && !sub_0000000140DBE250(nArg4, pLocal3, pLocal4))
            {
                Object_140DBF930* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000140DC25C0(pLocal9, pLocal4);
            }
            if (!sub_0000000140DBE250(nArg4, pLocal3, pLocal5) && !sub_0000000140DBE250(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000140DC25C0(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000140DC25C0(pLocal4, pLocal3);
        pLocal5 = (Object_140DBF930*)((char*)pLocal4 - 20);
        ++pLocal4;
        for (Object_140DBF930* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000140DC25C0(pLocal10, pLocal5);
        }
        for (Object_140DBF930* pLocal11 = (Object_140DBF930*)((char*)pLocal3 - 20); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000140DC25C0(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000140DBE3C0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000140DC0DF0(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000140DBF1E0((Object_140DBF1E0*)pArg1, (Object_140DBF1E0*)pArg2, nArg4);
}

// 0x0000000140DBE880
void sub_0000000140DBE880(Object_140DBF340* pArg1, Object_140DBF340* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_140DBF340* pLocal2 = pArg1;
        Object_140DBF340* pLocal3 = (Object_140DBF340*)((char*)pArg2 - 16);
        Object_140DBF340* pLocal4 = pLocal2;
        Object_140DBF340* pLocal5 = pLocal3;
        Object_140DBF340* pLocal6 = pLocal2;
        Object_140DBF340* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000140DBFAF0(pArg1, pArg2, nArg4);
        sub_0000000140DC2670(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000140DBE1B0(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000140DBE1B0(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000140DC2670(pLocal4, pLocal5);
            if (!sub_0000000140DBE1B0(nArg4, pLocal4, pLocal3) && !sub_0000000140DBE1B0(nArg4, pLocal3, pLocal4))
            {
                Object_140DBF340* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000140DC2670(pLocal9, pLocal4);
            }
            if (!sub_0000000140DBE1B0(nArg4, pLocal3, pLocal5) && !sub_0000000140DBE1B0(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000140DC2670(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000140DC2670(pLocal4, pLocal3);
        pLocal5 = (Object_140DBF340*)((char*)pLocal4 - 16);
        ++pLocal4;
        for (Object_140DBF340* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000140DC2670(pLocal10, pLocal5);
        }
        for (Object_140DBF340* pLocal11 = (Object_140DBF340*)((char*)pLocal3 - 16); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000140DC2670(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000140DBE880(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000140DC0E50(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000140DBF340(pArg1, pArg2, nArg4);
}

// 0x0000000140DBF1E0
static void sub_0000000140DBF1E0(Object_140DBF1E0* pArg1, Object_140DBF1E0* pArg2, unsigned char nArg3)
{
    Object_140DBF1E0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140DBF1E0* pLocal2 = pLocal1;
        Object_140DBF1E0_1 tLocal3;
        tLocal3 = *(Object_140DBF1E0_1*)sub_0000000140DC1430(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140DBE250(nArg3, &tLocal3, (char*)pLocal2 - 20))
        {
            *pLocal2 = *(Object_140DBF1E0*)sub_0000000140DC1430((char*)pLocal2 - 20);
            --pLocal2;
        }
        *pLocal2 = *(Object_140DBF1E0*)sub_0000000140DC1430(&tLocal3);
    }
}

// 0x0000000140DBF340
void sub_0000000140DBF340(Object_140DBF340* pArg1, Object_140DBF340* pArg2, unsigned char nArg3)
{
    Object_140DBF340* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140DBF340* pLocal2 = pLocal1;
        Object_140DBF340_1 tLocal3;
        tLocal3 = *(Object_140DBF340_1*)sub_0000000140DC1440(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140DBE1B0(nArg3, &tLocal3, (char*)pLocal2 - 16))
        {
            *pLocal2 = *(Object_140DBF340*)sub_0000000140DC1440((char*)pLocal2 - 16);
            --pLocal2;
        }
        *pLocal2 = *(Object_140DBF340*)sub_0000000140DC1440(&tLocal3);
    }
}

// 0x0000000140DBF930
static void* sub_0000000140DBF930(Object_140DBF930* pArg1, Object_140DBF930* pArg2, unsigned char nArg3)
{
    Object_140DBF930* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000140DBF600(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_0000000140DBF600((void*)((long long)pLocal1 - nLocal2 * 20), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_0000000140DBF600((void*)((long long)pArg2 - (nLocal2 << 1) * 20), (void*)((long long)pArg2 - nLocal2 * 20), pArg2, nArg3);
    return sub_0000000140DBF600(pLocal3, pLocal4, pLocal5, nArg3);
}

// 0x0000000140DBFE50
static void sub_0000000140DBFE50(Object_140DBFE50* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140DBDDD0(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(Object_140DBFE50*)sub_0000000140DC1430(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_140DBFE50*)sub_0000000140DC1430(pArg4);
}

// 0x0000000140DC0640
static bool sub_0000000140DC0640(Object_140DC0640* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140DBDEB0((Object_140DBDEB0_1*)(&pArg3), (Object_140DBDEB0_2*)pArg1))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140DC0750
void* sub_0000000140DC0750(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 6);
    return &((Object_140DC0750*)pArg1)[nArg2];
}

// 0x0000000140DC07A0
void* sub_0000000140DC07A0(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 36);
    return &((Object_140DC07A0*)pArg1)[nArg2];
}

// 0x0000000140DC07F0
static void sub_0000000140DC07F0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140DBDDD0(&pArg5, &((Object_140DC07F0*)pArg1)[nLocal2], &((Object_140DC07F0*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        *(Object_140DC07F0_1*)((Object_140DC07F0*)pArg1 + (nArg2)) = *(Object_140DC07F0_1*)sub_0000000140DC1430(&((Object_140DC07F0*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_140DC07F0_1*)((Object_140DC07F0*)pArg1 + (nArg2)) = *(Object_140DC07F0_1*)sub_0000000140DC1430(&((Object_140DC07F0*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000140DC1430(pArg4);
    ((void(*)(Object_140DBFE50*, long long, long long, void*, unsigned char))sub_0000000140DBFE50)((Object_140DBFE50*)pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}

// 0x0000000140DC0F10
void sub_0000000140DC0F10(Object_140DC0F10* pArg1, Object_140DC0F10* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_140DC0F10_1 tLocal3;
        tLocal3 = *(Object_140DC0F10_1*)sub_0000000140DC1430(&pArg1[nLocal2]);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140DC07F0)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140DC1430(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x0000000140DC1040
void sub_0000000140DC1040(Object_140DC1040* pArg1, Object_140DC1040* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_140DC1040_1 tLocal3;
        tLocal3 = *(Object_140DC1040_1*)sub_0000000140DC1440(&pArg1[nLocal2]);
        sub_0000000140DC09D0(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140DC1440(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x0000000140DC14E0
void sub_0000000140DC14E0(Object_140DC14E0* pArg1, Object_140DC14E0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_140DC14E0_1 tLocal1;
        tLocal1 = *(Object_140DC14E0_1*)sub_0000000140DC1430(pArg2);
        *pArg2 = *(Object_140DC14E0*)sub_0000000140DC1430(pArg1);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140DC07F0)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140DC1430(&tLocal1), nArg3);
    }
}

// 0x0000000140DC1640
void sub_0000000140DC1640(Object_140DC1640* pArg1, Object_140DC1640* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_140DC1640_1 tLocal1;
        tLocal1 = *(Object_140DC1640_1*)sub_0000000140DC1440(pArg2);
        *pArg2 = *(Object_140DC1640*)sub_0000000140DC1440(pArg1);
        sub_0000000140DC09D0(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140DC1440(&tLocal1), nArg3);
    }
}

// 0x0000000140DC1860
void sub_0000000140DC1860(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000140DBE3C0((Object_140DBF930*)pArg1, (Object_140DBF930*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) / 20, nArg3);
}

// 0x0000000140DC19C0
void* sub_0000000140DC19C0(Object_140DC19C0_1* pArg1, Object_140DC19C0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; sub_0000000140DC3660(&pArg4), pArg2 = pArg2 + 1)
    {
        sub_0000000140DC35B0(sub_0000000140DC3620(&pArg4), pArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x0000000140DC1A50
static void* sub_0000000140DC1A50(Object_140DC1A50_2* pArg1, Object_140DC1A50* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        if (sub_0000000140DBDD90(&pArg5, (Object_140DBDD90*)pArg2))
        {
            Object_140DC1A50_1 tLocal1;
            sub_0000000140DC3560(sub_0000000140DC3610(sub_0000000140DC3630((Object_140DC3630*)(&pArg4), (Object_140DC3630*)(&tLocal1), 0)), pArg2);
        }
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x0000000140DC1C30
void* sub_0000000140DC1C30(Object_140DC1C30* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140DC5750(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140DC1C30_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_140DC1C30_2* pLocal2 = (Object_140DC1C30_2*)operator new(12, pLocal1);
    *pLocal2 = *(Object_140DC1C30_2*)sub_0000000140DC1F10(pArg2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140DC1E50
static ROOM** sub_0000000140DC1E50(Object_140DC1E50* pArg1, ROOM** pArg2, void* pArg3)
{
    for (; pArg1 != ((void*)pArg2); pArg1 = pArg1 + 1)
    {
        if (sub_0000000140DC47A0(&pArg3, pArg1->p00))
        {
            break;
        }
    }
    return (ROOM**)(pArg1);
}

// 0x0000000140DC1FA0
static void* sub_0000000140DC1FA0(void* pArg1, Object_140DC1FA0* pArg2, void* pArg3, Object_140DC1FA0_1* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1, pArg4 = pArg4 + 1)
    {
        if (!sub_0000000140DBDE20(&pArg5, (Object_140DBDE20*)pArg2, (Object_140DBDE20_1*)pArg4))
        {
            break;
        }
    }
    sub_0000000140DBDC70((Object_140DBDC70*)pArg1, &pArg2, &pArg4);
    return pArg1;
}

// 0x0000000140DC2340
static void* sub_0000000140DC2340(void** pArg1, Object_140DC2340* pArg2, Object_140DC2340* pArg3, Object_140DC2340_1* pArg4, Object_140DC2340_1* pArg5, void* pArg6, void* pArg7)
{
    while (pArg2 != pArg3 && pArg4 != pArg5)
    {
        if (sub_0000000140DBDF10(&pArg7, pArg2, pArg4))
        {
            sub_0000000140DC35B0(sub_0000000140DC3620(&pArg6), pArg2);
            sub_0000000140DC3660(&pArg6);
            ++pArg2;
        }
        else if (sub_0000000140DBDF10(&pArg7, pArg4, pArg2))
            ++pArg4;
        else
        {
            ++pArg2;
            ++pArg4;
        }
    }
    Object_140DC2340_2 tLocal1;
    pArg6 = *(void**)sub_0000000140DC19C0((Object_140DC19C0_1*)(&tLocal1), (Object_140DC19C0*)pArg2, pArg3, pArg6);
    *pArg1 = pArg6;
    return pArg1;
}

// 0x0000000140DC25C0
void sub_0000000140DC25C0(void* pArg1, void* pArg2)
{
    Object_140DC25C0 tLocal1;
    tLocal1 = *(Object_140DC25C0*)sub_0000000140DC1430(pArg1);
    *(Object_140DC25C0*)pArg1 = *(Object_140DC25C0*)sub_0000000140DC1430(pArg2);
    *(Object_140DC25C0*)pArg2 = *(Object_140DC25C0*)sub_0000000140DC1430(&tLocal1);
}

// 0x0000000140DC2670
void sub_0000000140DC2670(void* pArg1, void* pArg2)
{
    Object_140DC2670 tLocal1;
    tLocal1 = *(Object_140DC2670*)sub_0000000140DC1440(pArg1);
    *(Object_140DC2670*)pArg1 = *(Object_140DC2670*)sub_0000000140DC1440(pArg2);
    *(Object_140DC2670*)pArg2 = *(Object_140DC2670*)sub_0000000140DC1440(&tLocal1);
}

// 0x0000000140DC27C0
void* sub_0000000140DC27C0(Object_140DC27C0* pArg1, void* pArg2, Object_140DC27C0_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140DC27C0*)(&pArg1->n10), pArg3 = (Object_140DC27C0_1*)(&pArg3->n10))
    {
        sub_0000000140DC2670(pArg1, pArg3);
    }
    return pArg3;
}

// 0x0000000140DC2BB0
static void* sub_0000000140DC2BB0(Object_140DC2BB0* pArg1, Object_140DC2BB0_1* pArg2, Object_140DC2BB0_2* pArg3, Object_140DC2BB0_3* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3->p00;
    pArg1->p10 = pArg4->p00;
    *(Object_140DC2BB0_4*)(&pArg1->n18) = *(Object_140DC2BB0_4*)pArg5;
    return pArg1;
}

// 0x0000000140DC3630
void* sub_0000000140DC3630(Object_140DC3630* pArg1, Object_140DC3630* pArg2, int nArg3)
{
    *pArg2 = *pArg1;
    return pArg2;
}

// 0x0000000140DC36F0
void sub_0000000140DC36F0(Object_140DC36F0* pArg1)
{
    void* pLocal1 = sub_0000000140BC4BE0(pArg1->p08);
    void* pLocal2 = sub_0000000140539C20(pArg1->p10);
    void* pLocal3 = sub_0000000140BC4250(pArg1->p08);
    void* pLocal4 = *pArg1->p00;
    bool success = ITEMMODE_EquipCursorItem((UNIT*)pLocal4, (D2ItemPlaceStrc*)pLocal3, pLocal2, pLocal1, 0);
#line 2217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT(success);
    if (0)
        sub_0000000140BBFFF0(&success);
}

// 0x0000000140DC3810
static unsigned char sub_0000000140DC3810(D2GameStrc*** pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_140DC3810* pLocal2 = (Object_140DC3810*)sub_0000000140DC51B0(pLocal1);
    for (Object_140DC3810* pLocal3 = (Object_140DC3810*)sub_0000000140DC5250(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140DC3810* pLocal4 = pLocal2;
        UNIT* pLocal5 = SUNIT_GetServerUnit(**pArg1, 4, pLocal4->n00);
        if (!pLocal5)
            return 0;
        if (ITEMSDataTestFlagsDebug(pLocal5, 16, 0x8DA, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp") && (ITEMSDataGetFlags(pLocal5) & 0x15004B10) != (pLocal4->n08 & 0x15004B10))
            return 0;
        if (UnitGetClassEx(pLocal5, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"), 0x8E0) != pLocal4->n04)
            return 0;
    }
    return 1;
}

// 0x0000000140DC3960
void PLRTRADE_IterateCallback_SendInventoryReset(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg4;
    if (sub_0000000140DB78F0_CanTrade((UNIT*)pArg3, (UNIT*)pLocal1))
    {
        int nLocal2 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0x68E);
        void* pLocal3 = UnitGetClient((UNIT*)pArg3);
        D2GAME_PACKETS_SendPacketSize06(pLocal3, 146, 0, nLocal2);
    }
}

// 0x0000000140DC3A40
void sub_0000000140DC3A40(Object_140DC3A40* pArg1)
{
    void* pLocal1 = sub_0000000140BC4BE0(pArg1->p08);
    void* pLocal2 = sub_0000000140539C20(pArg1->p10);
    void* pLocal3 = sub_0000000140BC4250(pArg1->p08);
    void* pLocal4 = *pArg1->p00;
    bool success = ((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))ITEMMODE_MoveItems)(pLocal4, nullptr, pLocal3, nullptr, pLocal2, nullptr, pLocal1, 1);
#line 2233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp"
    D2_ASSERT(success);
    if (0)
        sub_0000000140BBFFF0(&success);
}

// 0x0000000140DC3BA0
static bool sub_0000000140DC3BA0(int** pArg1)
{
    return **pArg1 == 0;
}

// 0x0000000140DC3CC0
static bool sub_0000000140DC3CC0(Object_140DC3CC0_2* pArg1)
{
    return pArg1->p00->p00->n00 == pArg1->p08->p00->n01;
}

// 0x0000000140DC3D80
unsigned char sub_0000000140DC3D80(Object_140DC3D80* pArg1, Object_140DC3D80_1* pArg2)
{
    UNIT* pLocal1 = SUNIT_GetServerUnit(*pArg1->p00, 4, pArg2->n00);
    if (!pLocal1)
        return 1;
    if (((int(*)(void*, int, int, void*))ITEMSDataTestFlagsDebug)(pLocal1, 16, 0xA2E, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp") && (((int(*)(void*))ITEMSDataGetFlags)(pLocal1) & 0x15004B10) != (pArg2->n08 & 0x15004B10))
        return 1;
    if (((int(*)(Object_1409F3E10*, void*, int))UnitGetClassEx)((Object_1409F3E10*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xA3E) != pArg2->n04)
        return 1;
    if ((unsigned long long)ITEMSGetContainer(pLocal1) != (unsigned long long)((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(*pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xA4C))
        return 1;
    return 0;
}

// 0x0000000140DC3F70
static bool sub_0000000140DC3F70(Object_140DC3F70_1* pArg1)
{
    return (!pArg1->p00->n00 || pArg1->p00->n00 == pArg1->p08->n01) && (pArg1->p00->n08 == -1 || pArg1->p00->n08 == pArg1->p08->n09) && sub_0000000140DBAB70((UNIT*)pArg1->p10, (UNIT*)pArg1->p20) ? 0 : 1;
}

// 0x0000000140DC4030
static bool sub_0000000140DC4030(Object_140DC4030* pArg1)
{
    return pArg1->p00->p10 && pArg1->p00->p10->n00 == (*pArg1->p08)->n01 && pArg1->p00->p10->n08 == UnitGetIdEx(*pArg1->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrTrade.cpp", 0xC41);
}

// 0x0000000140DC4320
static bool sub_0000000140DC4320(Object_140DC4320_1* pArg1)
{
    return pArg1->p00->p10 && !pArg1->p00->p10->n00 && pArg1->p00->p10->n08 == -1 && !pArg1->p00->p10->n14 && sub_0000000140DBAB70((UNIT*)pArg1->p08->p00, (UNIT*)pArg1->p00->p08);
}

// 0x0000000140DC4490
void sub_0000000140DC4490(Object_140DC4490_1* pArg1)
{
    ITEMS_RemoveFromAllPlayers((D2GameStrc*)(pArg1->p00->p00), (UNIT*)((void*)((long long*)pArg1->p08)[pArg1->p10->n00]));
    ((long long*)pArg1->p08)[pArg1->p10->n00] = 0;
}

// 0x0000000140DC47A0
static bool sub_0000000140DC47A0(void** pArg1, void* pArg2)
{
    return pArg2 == *pArg1;
}

// 0x0000000140DC4C40
void sub_0000000140DC4C40(Object_140DC4C40* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 285);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140DC5910
