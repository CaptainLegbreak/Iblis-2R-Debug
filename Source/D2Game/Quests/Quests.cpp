// Source/D2Game/Quests/Quests.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 96 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2R/Quest.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Game/QuestsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AllocatorStrc;
struct D2CoordStrc;
struct D2InventoryStrc;
struct D2ItemCellStrc;
struct D2ItemPlaceStrc;
struct D2ItemPlaceStrc_in9FF00;
struct D2ItemsTxt;
struct D2LevelsTxt;
struct D2ObjectsTxt;
struct D2PlayerDataStrc;
struct D2QuestCountsStrc;
struct D2QuestDataStrc_in9AFE0;
struct D2QuestDifficultyStrc;
struct D2QuestHeadStrc;
struct D2QuestInfoStrc;
struct D2QuestInitStrc;
struct D2QuestIntroPacketStrc;
struct D2QuestObjectArgStrc;
struct D2QuestPacketStrc;
struct D2QuestSignalPacketStrc;
struct D2QuestStrc;
struct D2QuestTimerStrc;
struct Game;
struct Group_140DA0C40_1;
struct Group_140DA0C40_3;
struct IAllocator;
struct Object_14090B9F0;
struct Object_14090C150;
struct Object_140A3EBC0;
struct Object_140B00AA0;
struct Object_140B00C70;
struct Object_140B00C70_1;
struct Object_140C9ED20;
struct Object_140D9AFE0;
struct Object_140D9B350;
struct Object_140D9B350_1;
struct Object_140D9B510;
struct Object_140D9B510_1;
struct Object_140D9B510_2;
struct Object_140D9B510_3;
struct Object_140D9B790;
struct Object_140D9B790_1;
struct Object_140D9B790_2;
struct Object_140D9B790_3;
struct Object_140D9B880_2;
struct Object_140D9B9B0_1;
struct Object_140D9B9B0_2;
struct Object_140D9BA50;
struct Object_140D9BAB0;
struct Object_140D9BB10;
struct Object_140D9BB60;
struct Object_140D9BBD0;
struct Object_140D9BC30;
struct Object_140D9BCA0;
struct Object_140D9BD00_1;
struct Object_140D9CA50;
struct Object_140D9CA50_1;
struct Object_140D9CA50_2;
struct Object_140D9CA50_3;
struct Object_140D9CCB0_1;
struct Object_140D9CCB0_2;
struct Object_140D9CD70;
struct Object_140D9CD70_1;
struct Object_140D9CD70_2;
struct Object_140D9CD70_2_in9CA50;
struct Object_140D9CD70_3;
struct Object_140D9CD70_4;
struct Object_140D9CD70_in9CA50;
struct Object_140D9CF70;
struct Object_140D9CF70_1;
struct Object_140D9DCD0;
struct Object_140D9DD40;
struct Object_140D9DDB0;
struct Object_140D9DEA0;
struct Object_140D9DF40;
struct Object_140D9DFB0_1;
struct Object_140D9E050;
struct Object_140D9F2B0;
struct Object_140D9F480_1;
struct Object_140D9F560;
struct Object_140D9F560_1;
struct Object_140D9F560_2;
struct Object_140D9F710;
struct Object_140D9F710_1;
struct Object_140D9F7B0_2;
struct Object_140D9F8A0_1;
struct Object_140D9F8A0_3;
struct Object_140DA0410;
struct Object_140DA04C0;
struct Object_140DA04C0_1;
struct Object_140DA04C0_2;
struct Object_140DA06A0_1;
struct Object_140DA07C0;
struct Object_140DA0860;
struct Object_140DA0930;
struct Object_140DA0950;
struct Object_140DA09B0;
struct Object_140DA0AC0;
struct Object_140DA0B80;
struct Object_140DA0B80_1;
struct Object_140DA0C40;
struct Object_140DA0C40_1;
struct Object_140DA0C40_2;
struct Object_140DA1040_1;
struct Object_140DA10B0;
struct Object_140DA10B0_1;
struct Object_140DA1180_1;
struct Object_140DA11D0;
struct Object_140DA1420;
struct Object_140DA17E0;
struct Object_140DA17E0_1;
struct Object_140DA18F0;
struct Object_140DA1980;
struct Object_140DA1980_1;
struct Object_140DA1980_1_in9BF70;
struct Object_140DA1980_2;
struct Object_140DA1AE0;
struct Object_140DA1AE0_1;
struct Object_140DA1AE0_2;
struct Object_140DA1AE0_3;
struct Object_140DA1C40;
struct Object_140DA1CA0;
struct Object_140DA1D20;
struct Object_140DA27D0;
struct Object_140DA27D0_1;
struct Object_140DA27D0_2;
struct Object_140DA27D0_3;
struct Object_140DA27D0_4;
struct Object_140DA2C60;
struct Object_140DA2C60_in9C1A0;
struct Object_140DA2E00_1;
struct Object_140DA50E0;
struct Object_140DA50E0_1;
struct Object_140DA52F0;
struct Object_140EA3920_1;
struct Quest;
struct QuestData;
struct QuestHead;
struct Unk_1401979B0_Cache;
struct sub_0000000140DA0910_Object;
struct sub_0000000140DA52F0_Arg;

enum class Byte : unsigned char {};
typedef unsigned short WORD;

typedef void (*D2QuestCallback)(D2QuestDataStrc* pQuest, D2QuestArgStrc* pArgs);
typedef void (*D2QuestStatusFunction)(D2QuestDataStrc* pQuest);
typedef void (*Fn_140D9BF70)(void*, void*);
typedef bool (*Fn_140D9CD70)(void*, void*, void*, void*, void*);
typedef void (*Fn_140D9CF70)(void*, void*);
typedef bool (*Fn_140DA04C0)(void*, void*, void*, void*, void*);
typedef void (*Fn_140DA1980)(void*, void*);
typedef void (*Fn_140DA1AE0)(void*, void*);
typedef void (*Fn_140DA27D0)(void*);
struct D2AllocatorStrc
{
    void Free(void* pMemory);   // 0x0000000140DA4F70
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ItemCellStrc
{
    short nX;                               // 0x00
    short nY;                               // 0x02
};
struct D2ItemPlaceStrc
{
    int nPlace;                             // 0x00
    int nInventory;                         // 0x04
    int nXY;                                // 0x08
    int nBodyLoc;                           // 0x0C

    D2ItemPlaceStrc(UNIT* hItem);   // 0x0000000140A6A180
};
struct D2ItemPlaceStrc_in9FF00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C

    D2ItemPlaceStrc_in9FF00();   // 0x0000000140A6A010
    D2ItemPlaceStrc_in9FF00(int nPage, D2ItemCellStrc tCell);   // 0x0000000140A6A120
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x60];
    int nE4;                                // 0xE4
    char _unk0xE8[0x4C];
    short n134;                             // 0x134
    char _unk0x136[0x4];
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
};
struct D2LevelsTxt
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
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
struct D2QuestCountsStrc
{
    char _unk0x00[0x30];

    D2QuestCountsStrc();   // 0x0000000140944F50
    ~D2QuestCountsStrc();   // 0x0000000140947960
    void resize(unsigned long long nSize, const int& nValue);   // 0x0000000140ACE690
    int& operator[](unsigned long long nIndex);   // 0x0000000140597370
};
struct D2QuestDataStrc_in9AFE0
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x2];
    unsigned char fState;                   // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x43];
    int n64;                                // 0x64
    char _unk0x68[0x4];
    int n6C;                                // 0x6C
    char _unk0x70[0x54];
    unsigned char nC4;                      // 0xC4
};
struct D2QuestDifficultyStrc
{
    unsigned char nValue;                   // 0x00
    unsigned char bValue;                   // 0x01

    D2QuestDifficultyStrc(const D2QuestDifficultyStrc& tOther);
    ~D2QuestDifficultyStrc();   // 0x0000000140DA5310
    unsigned char GetOr(unsigned char& nDefault);   // 0x0000000140DA5290
};
struct D2QuestHeadStrc
{
    D2QuestStrc* pFirst;                    // 0x00
    int bExecuting;                         // 0x08
    int bPickedSet;                         // 0x0C
    void* hQuestRecord;                     // 0x10
    D2QuestTimerStrc* pTimers;              // 0x18
    unsigned int nTick;                     // 0x20
};
struct D2QuestInfoStrc
{
    D2QuestDataStrc* pFirst;                // 0x00
    int bExecuting;                         // 0x08
    void* p10;                              // 0x10
    Object_140D9F8A0_3* p18;                // 0x18
    int n20;                                // 0x20
};
struct D2QuestInitStrc
{
    void* pfnInit;                          // 0x00
    unsigned char bAct;                     // 0x08
    char _unk0x09[0x7];
    unsigned char bNotRandom;               // 0x10
    int nQuest;                             // 0x14
    int nQuestFlag;                         // 0x18
};
struct D2QuestIntroPacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char abNotIntro[37];           // 0x01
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
#pragma pack(push, 1)
struct D2QuestPacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nAction;                  // 0x01
    int nUnitGUID;                          // 0x02
};
#pragma pack(pop)
struct D2QuestSignalPacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nAction;                  // 0x01
};
struct D2QuestStrc
{
    char _unk0x00[0x10];
    unsigned char nAct;                     // 0x10
    char _unk0x11[0x2EF];
    bool (*pActiveFilter)(D2QuestStrc*, unsigned short, UNIT*, void*, UNIT*);// 0x300
    char _unk0x308[0x8];
    D2QuestStrc* pNext;                     // 0x310
};
struct D2QuestTimerStrc
{
    bool (*pfnTimer)(void*, void*);         // 0x00
    void* pQuest;                           // 0x08
    unsigned int nExpireTick;               // 0x10
    int nDelay;                             // 0x14
    D2QuestTimerStrc* pNext;                // 0x18
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x206C];
    QuestHead* ptQuestHead;                 // 0x21E0
};
struct Group_140DA0C40_1
{
    unsigned int nLocal1;
    int nLocal2;
};
struct Group_140DA0C40_3
{
    unsigned int nLocal3;
    int nLocal4;
};
struct Object_140D9AFE0
{
    char _unk0x00[0x15E];
    unsigned char n15E;                     // 0x15E
};
struct Object_140D9B350
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140D9B350_1
{
    char _unk0x00[0x21E0];
    void* p21E0;                        // 0x21E0
};
struct Object_140D9B510
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    int n14;                            // 0x14
    char _unk0x18[0x8];
};
struct Object_140D9B510_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    char _unk0x14[0x2FC];
    void* p310;                         // 0x310
};
struct Object_140D9B510_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
};
struct Object_140D9B510_3
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_140D9B790
{
    Object_140D9B790_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    Object_140D9B790_3* p18;                // 0x18
};
struct Object_140D9B790_1
{
    char _unk0x00[0x21E0];
    Object_140D9B790* p21E0;                // 0x21E0
};
struct Object_140D9B790_2
{
    char _unk0x00[0x310];
    Object_140D9B790_2* p310;               // 0x310
};
struct Object_140D9B790_3
{
    char _unk0x00[0x18];
    Object_140D9B790_3* p18;                // 0x18
};
struct Object_140D9B880_2
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_140D9B9B0_1
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x2DD];
    int n2F0;                           // 0x2F0
};
struct Object_140D9B9B0_2
{
    Object_140D9B9B0_1* p00;            // 0x00
};
struct Object_140D9BA50
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[4];
};
struct Object_140D9BAB0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[4];
};
struct Object_140D9BB10
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[4];
};
struct Object_140D9BB60
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    void* p18;                              // 0x18
    void* _unk0x20[1];
    int n28;                                // 0x28
    int _unk0x2C;
    int n30;                                // 0x30
    int _unk0x34;
    void* _unk0x38[1];
};
struct Object_140D9BBD0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* _unk0x20[4];
};
struct Object_140D9BC30
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* _unk0x20[1];
    void* p28;                              // 0x28
    void* _unk0x30[2];
};
struct Object_140D9BCA0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* _unk0x20[4];
};
struct Object_140D9BD00_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[4];
};
#pragma pack(push, 1)
struct Object_140D9CA50
{
    char _unk0x00;
    unsigned char an01[1];                  // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[4];
    short _unk0x28;
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140D9CA50_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    unsigned short an03[1];                 // 0x03
    char _unk0x05;
    short _unk0x06;
    int _unk0x08;
    short _unk0x0C;
    char _unk0x0E;
};
#pragma pack(pop)
struct Object_140D9CA50_2
{
    char _unk0x00[0x1];
};
struct Object_140D9CA50_3
{
    char _unk0x00;
};
struct Object_140D9CCB0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_140D9CCB0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x6E];
};
#pragma pack(push, 1)
struct Object_140D9CD70
{
    unsigned char n00;                      // 0x00
    unsigned char an01[1];                  // 0x01
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[4];
    short _unk0x28;
};
#pragma pack(pop)
struct Object_140D9CD70_1
{
    char _unk0x00[0x1];
};
struct Object_140D9CD70_2
{
    char _unk0x00[0x21E0];
    Object_140D9CD70_3* hsQuestList;        // 0x21E0
};
struct Object_140D9CD70_2_in9CA50
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};
struct Object_140D9CD70_3
{
    Object_140D9CD70_4* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_140D9CD70_4
{
    int Id;                                 // 0x00
    char _unk0x04[0xF];
    unsigned char n13;                      // 0x13
    char _unk0x14[0x2DC];
    int n2F0;                               // 0x2F0
    char _unk0x2F4[0x4];
    Fn_140D9CD70 p2F8;                      // 0x2F8
    char _unk0x300[0x10];
    Object_140D9CD70_4* p310;               // 0x310
};
struct Object_140D9CD70_in9CA50
{
    void* _unk0x00[6];
};
struct Object_140D9CF70
{
    D2GameStrc* p00;                        // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    UNIT* p18;                              // 0x18
    void* _unk0x20[1];
    int n28;                                // 0x28
    int _unk0x2C;
    int n30;                                // 0x30
    int _unk0x34;
    void* _unk0x38[1];
};
struct Object_140D9CF70_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short _unk0x04;
};
struct Object_140D9DCD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140D9DD40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140D9DDB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140D9DEA0
{
    void* p00;                          // 0x00
};
struct Object_140D9DF40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140D9DFB0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
};
struct Object_140D9E050
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* _unk0x20[1];
    void* p28;                          // 0x28
    unsigned short n30;                 // 0x30
    short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
};
struct Object_140D9F2B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short _unk0x04;
};
struct Object_140D9F480_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140D9F560
{
    char _unk0x00[0x2E8];
    void* p2E8;                         // 0x2E8
};
struct Object_140D9F560_1
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_140D9F560_2
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
};
struct Object_140D9F710
{
    Object_140D9F710_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_140D9F710_1
{
    int n00;                            // 0x00
};
struct Object_140D9F7B0_2
{
    void* p00;                              // 0x00
    Quest* p08;                             // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    Object_140D9F7B0_2* p18;                // 0x18
};
struct Object_140D9F8A0_1
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                    // 0x08
};
struct Object_140D9F8A0_3
{
    void* p00;                              // 0x00
    Object_140D9F8A0_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140D9F8A0_3* p18;                // 0x18
};
struct Object_140DA0410
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    short _unk0x04;
};
struct Object_140DA04C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned short n04;                     // 0x04
};
struct Object_140DA04C0_1
{
    char _unk0x00;
};
struct Object_140DA04C0_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140DA06A0_1
{
    long long _unk0x00[16];
};
struct Object_140DA07C0
{
    char _unk0x00[0x80];
    unsigned short n80;                 // 0x80
};
struct Object_140DA0860
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
    unsigned short n80;                     // 0x80
};
struct Object_140DA0930
{
    char _unk0x00[0x80];
    short n80;                              // 0x80
};
struct Object_140DA0950
{
    char _unk0x00[0x80];
    unsigned short n80;                 // 0x80
};
struct Object_140DA09B0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
    unsigned short n80;                     // 0x80
};
struct Object_140DA0AC0
{
    char _unk0x00[0x1E8];
    int a1E8[32];
    unsigned short n268;                // 0x268
};
struct Object_140DA0B80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1D8];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x107];
    int n2F0;                           // 0x2F0
};
struct Object_140DA0B80_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140DA0C40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140DA0C40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_140DA0C40_2
{
    void* p00;                          // 0x00
};
struct Object_140DA1040_1
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Object_140DA10B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
};
#pragma pack(push, 1)
struct Object_140DA10B0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
    Object_140DA10B0_1 a08[8];
};
#pragma pack(pop)
struct Object_140DA1180_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
#pragma pack(push, 1)
struct Object_140DA11D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    char _unk0x07[0x21];
};
#pragma pack(pop)
struct Object_140DA1420
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140DA17E0
{
    void* p00;                              // 0x00
    Object_140DA17E0* p08;                  // 0x08
};
struct Object_140DA17E0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140DA18F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    char _unk0x14[0x1D4];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_140DA1980
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x25D];
    Fn_140DA1980 ap270[1];                  // 0x270
    char _unk0x278[0x98];
    Object_140DA1980* p310;                 // 0x310
};
struct Object_140DA1980_1
{
    Object_140DA1980_2* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    UNIT* p18;                              // 0x18
};
struct Object_140DA1980_1_in9BF70
{
    D2GameStrc* p00;                        // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    void* _unk0x20[3];
};
struct Object_140DA1980_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x20D9];
    Object_140DA1980** p21E0;               // 0x21E0
};
struct Object_140DA1AE0
{
    Object_140DA1AE0_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    UNIT* p10;                              // 0x10
};
struct Object_140DA1AE0_1
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
};
struct Object_140DA1AE0_2
{
    Object_140DA1AE0_3* p00;                // 0x00
    Object_140DA1AE0_2* p08;                // 0x08
};
struct Object_140DA1AE0_3
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x25D];
    Fn_140DA1AE0 ap270[1];                  // 0x270
};
struct Object_140DA1C40
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned short _unk0x04;
};
#pragma pack(push, 1)
struct Object_140DA1CA0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned char n07;                      // 0x07
    char _unk0x08[0x20];
};
#pragma pack(pop)
struct Object_140DA1D20
{
    int n00;                                // 0x00
    char _unk0x04[0xF];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2DA];
    int eFilter;                            // 0x2F0
};
struct Object_140DA27D0
{
    Fn_140DA27D0 p00;                       // 0x00
    char _unk0x08[0xC];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
};
struct Object_140DA27D0_1
{
    char _unk0x00[0x100];
};
struct Object_140DA27D0_2
{
    char _unk0x00[0x100];
};
struct Object_140DA27D0_3
{
    char _unk0x00[0x100];
};
struct Object_140DA27D0_4
{
    char _unk0x00[0x100];
};
struct Object_140DA2C60
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};
struct Object_140DA2C60_in9C1A0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1E];
};
struct Object_140DA2E00_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140DA50E0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140DA50E0_1
{
    Object_140DA50E0* p00;              // 0x00
};
struct Object_140DA52F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Quest
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char active;                   // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    int _unk0x14;
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    unsigned char n22;                      // 0x22
    unsigned char n23;                      // 0x23
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0xF];
    unsigned char n35;                      // 0x35
    void* p38;                              // 0x38
    char _unk0x40[0x230];
    void* ap270[1];                         // 0x270
};
struct QuestData { int eQuest; char _unk0x04[0x0D]; unsigned char bActive; char _unk0x12[0x310 - 0x12]; QuestData* ptNext; };
struct QuestHead { QuestData* ptFirst; char _unk0x08[4]; int bPickedSet; };
struct sub_0000000140DA0910_Object
{
    char unk0x00[0x80];
    unsigned short field;    // +0x80
};
struct sub_0000000140DA52F0_Arg
{
    sub_0000000140DA52F0_Arg(unsigned char);   // 0x0000000140DA52F0
    sub_0000000140DA52F0_Arg(const sub_0000000140DA52F0_Arg&);
    char _unk0x00[0x2];
};

extern Object_140DA27D0 sgQuestInit[];   // 0x00000001499D8730
extern int g_00000001499D8BD0;   // 0x00000001499D8BD0
extern int g_00000001499D8BD4;   // 0x00000001499D8BD4
extern char g_00000001499D8BF0[];   // 0x00000001499D8BF0
extern char g_00000001499D8BD8[];   // 0x00000001499D8BD8
extern char g_00000001499D8C30[];   // 0x00000001499D8C30
extern char g_00000001499D8C40[];   // 0x00000001499D8C40
extern char g_00000001499D8C50[];   // 0x00000001499D8C50
extern unsigned char g_0000000145D57BA3;   // 0x0000000145D57BA3
extern unsigned char g_0000000149EAA348;   // 0x0000000149EAA348
extern unsigned char g_0000000149EAA349;   // 0x0000000149EAA349
extern unsigned char g_0000000149EAA34A;   // 0x0000000149EAA34A
extern unsigned char g_0000000149EAA34B;   // 0x0000000149EAA34B
// iblis: differs this file reads it as another type
extern int g_0000000149EAA34C;   // 0x0000000149EAA34C
extern int g_0000000149EAA360;   // 0x0000000149EAA360
extern bool g_00000001499D8720;   // 0x00000001499D8720
extern int g_0000000149EAA358;   // 0x0000000149EAA358
extern int g_0000000149EAA364;   // 0x0000000149EAA364
extern const char* g_0000000145D586C0[];   // 0x0000000145D586C0
extern UNIT* g_0000000149EAA350;   // 0x0000000149EAA350


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

static int sub_0000000140DA17E0(void* pArg1, void* hUnit, void* pQuest);
static void sub_0000000140DA18F0(Object_140DA18F0* pArg1, void* pArg2, int nArg3, unsigned char nArg4);
static void sub_0000000140DA1980(Object_140DA1980_1* pArg1, unsigned char nArg2, unsigned char nArg3);
static void sub_0000000140DA1AE0(Object_140DA1AE0* pArg1, unsigned char nArg2);
static void sub_0000000140DA1CA0(void* pArg1, int nArg2, int nArg3);
static int sub_0000000140DA1ED0(int nArg1);
static void sub_0000000140DA20F0(D2GameStrc* pArg1, int nArg2);
static void sub_0000000140DA2170(D2GameStrc* pArg1, int nArg2);
static bool QUESTS_CompleteUpTo(D2GameStrc* ptGame, UNIT* hPlayer, const char* szQuest);
static void sub_0000000140DA27D0(D2GameStrc* pArg1, void* pArg2, int nArg3);
static void sub_0000000140DA2B30(void* pArg1, void* pArg2, void* pArg3, int nArg4);
static void sub_0000000140DA2BA0(void* pArg1, void* pArg2, unsigned char nArg3);
static int sub_0000000140DA2C60(void* pArg1, Object_140DA2C60* pArg2, short* pArg3, int nArg4);
static int sub_0000000140DA2E00(D2GameStrc* pArg1, void* pArg2, void* pArg3);

extern "C" unsigned long long strlen(const char*);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140D9AFE0
bool sub_0000000140D9AFE0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 156);
    unsigned char nLocal2 = pArg1->gameVersion;
    Object_140D9AFE0* pLocal3 = (Object_140D9AFE0*)sub_0000000140A82780(nLocal2, (unsigned int)nLocal1);
    int nLocal4 = 6;
    int nLocal5 = 65;
    int nLocal6 = 67;
    int nLocal7 = 69;
    int nLocal8 = 42;
    D2QuestDataStrc_in9AFE0* pLocal9;
    D2QuestDataStrc_in9AFE0* pLocal10;
    D2QuestDataStrc_in9AFE0* pLocal11;
    D2QuestDataStrc_in9AFE0* pLocal12;
    switch (nArg4)
    {
    case 127:
        pLocal9 = ((D2QuestDataStrc_in9AFE0*)QUESTS_GetQuestData(pArg1, 5));
        return pLocal3->n15E == 6 && UnitGetMode((UNIT const*)pArg2) > 0 && pLocal9 && pLocal9->bNotIntro;
    case 20002:
        pLocal12 = ((D2QuestDataStrc_in9AFE0*)QUESTS_GetQuestData(pArg1, 35));
        return pLocal12 && (!pLocal12->bNotIntro || pLocal12->fState < 4) && pLocal3->n15E == 65 && UnitGetMode((UNIT const*)pArg2) > 0 && pLocal12->n6C == 2;
    case 20169:
        pLocal11 = ((D2QuestDataStrc_in9AFE0*)QUESTS_GetQuestData(pArg1, 35));
        return pLocal11 && pLocal11->n64 == 0 && pLocal11->n20 && pLocal11->bNotIntro && pLocal3->n15E == 69 && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg3), 39, 0) && !sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg3), 39, 4);
    case 20131:
        pLocal10 = ((D2QuestDataStrc_in9AFE0*)QUESTS_GetQuestData(pArg1, 33));
        return pLocal10 && pLocal3->n15E == 67 && pLocal10->bNotIntro && pLocal10->nC4 && !sub_0000000140C08760(pArg1, pArg3, 0x20656369);
    case 396:
        return pLocal3->n15E == 42 && UnitGetMode((UNIT const*)pArg2) > 0;
    }
    return false;
}

// 0x0000000140D9B350
int sub_0000000140D9B350(void* pArg1)
{
    Object_140D9B350_1* ptGame = (Object_140D9B350_1*)pArg1;
#line 2094 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame != nullptr");
    Object_140D9B350* pLocal1 = (Object_140D9B350*)ptGame->p21E0;
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->n0C;
}

// 0x0000000140D9B3D0
void* sub_0000000140D9B3D0(D2GameStrc* pArg1)
{
    D2GameStrc* pLocal1 = pArg1;
    if (!sub_0000000140D9B350(pLocal1))
        return nullptr;
    D2QuestInfoStrc* pLocal2 = pLocal1->pQuestControl;
    return pLocal2->p10;
}

// 0x0000000140D9B420
int QuestIsActive(Game* hGame, int eQuest)
{
    Game* ptGame = hGame;
#line 2124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(ptGame != nullptr);
    QuestHead* pQuestHead = ptGame->ptQuestHead;
#line 2126 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestHead->bPickedSet);
    QuestData* ptQuest = pQuestHead->ptFirst;
    while (ptQuest)
    {
        if (ptQuest->eQuest == eQuest)
        {
            if (ptQuest->bActive == 1)
                return 1;
            return 0;
        }
        ptQuest = ptQuest->ptNext;
    }
    return 1;
}

// 0x0000000140D9B510
void GAME_InitQuestManager(D2GameStrc* pArg1)
{
    void* pLocal1 = 0;
    Object_140D9B510_1* pLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < g_00000001499D8BD0; ++nLocal3)
    {
        pLocal2 = (Object_140D9B510_1*)sub_0000000140DA50E0(sub_0000000141A00380());
        sub_0000000140DA18F0((Object_140DA18F0*)pLocal2, pArg1, ((Object_140D9B510*)sgQuestInit)[nLocal3].n14, ((Object_140D9B510*)sgQuestInit)[nLocal3].n08);
        pLocal2->p310 = pLocal1;
        pLocal1 = pLocal2;
        if (((Object_140D9B510*)sgQuestInit)[nLocal3].p00)
        {
            ((void (*)(void*))(((Object_140D9B510*)sgQuestInit)[nLocal3].p00))(pLocal2);
        }
    }
    nLocal3 = 0;
    for (; nLocal3 < g_00000001499D8BD4; ++nLocal3)
    {
        pLocal2 = (Object_140D9B510_1*)sub_0000000140DA50E0(sub_0000000141A00380());
        pLocal2->n00 = nLocal3 + 37;
        pLocal2->p08 = pArg1;
        pLocal2->n12 = 1;
        pLocal2->n13 = 0;
        pLocal2->n11 = 0;
        pLocal2->n10 = ((Object_140D9B510_2*)g_00000001499D8BF0)[nLocal3].n08;
        pLocal2->p310 = pLocal1;
        pLocal1 = pLocal2;
        if (((Object_140D9B510_2*)g_00000001499D8BF0)[nLocal3].p00)
        {
            ((void (*)(void*))(((Object_140D9B510_2*)g_00000001499D8BF0)[nLocal3].p00))(pLocal2);
        }
    }
    Object_140D9B510_3* pLocal6 = (Object_140D9B510_3*)sub_0000000140DA5050(sub_0000000141A00380());
    pLocal6->n0C = 0;
    pLocal6->p00 = pLocal2;
    pLocal6->p18 = 0;
    pLocal6->n20 = 0;
    sub_0000000140A3EBC0((Object_140A3EBC0*)(&pLocal6->n24));
    sub_0000000140A3EC10((D2SeedStrc*)(&pLocal6->n24), SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(pArg1)));
    pLocal6->n08 = 0;
    pLocal6->p10 = sub_00000001409A53E0();
    (*(void**)&pArg1->pQuestControl) = pLocal6;
}

// 0x0000000140D9B790
void GameFree_QuestControl(Object_140D9B790_1* pArg1)
{
    Object_140D9B790* pLocal1 = pArg1->p21E0;
    if (pLocal1)
    {
        Object_140D9B790_2* pLocal2 = pLocal1->p00;
        while (pLocal2)
        {
            Object_140D9B790_2* pLocal3 = pLocal2->p310;
            void* pLocal4 = sub_0000000141A00380();
            sub_0000000140DA4EE0(pLocal4, pLocal2);
            pLocal2 = pLocal3;
        }
        Object_140D9B790_3* pLocal5 = pLocal1->p18;
        while (pLocal5)
        {
            Object_140D9B790_3* pLocal6 = pLocal5->p18;
            void* pLocal7 = sub_0000000141A00380();
            sub_0000000140DA4F70(pLocal7, pLocal5);
            pLocal5 = pLocal6;
        }
        sub_00000001409A5450(pLocal1->p10);
        void* pLocal8 = sub_0000000141A00380();
        sub_0000000140DA4E50(pLocal8, pLocal1);
    }
}

// 0x0000000140D9B880
void sub_0000000140D9B880(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom((UNIT*)pArg2));
    unsigned char nLocal2 = pArg1->gameVersion;
    if (((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal2, nLocal1) == 2)
    {
        int nLocal3 = 0;
        D2QuestDataStrc* pLocal4 = (D2QuestDataStrc*)QUESTS_GetQuestData(pArg1, 18);
        int nLocal5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x9E9);
        unsigned char nLocal6 = pArg1->gameVersion;
        Object_140D9B880_2* pLocal7 = (Object_140D9B880_2*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal6, nLocal5));
        if (!pLocal7)
        {
            return;
        }
        if (pLocal4 && pLocal4->bNotIntro == 1 && UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x9EF) != 407 && !(pLocal7->a3C[1] & ((int*)gdwBitMasks)[6]))
        {
            nLocal3 = sub_0000000140F33A30(pLocal4, (UNIT*)pArg2);
        }
    }
}

// 0x0000000140D9B9B0
void QUESTS_SetGoldenBirdSpawn(D2GameStrc* pArg1, void* pArg2)
{
    Object_140D9B9B0_2* pLocal1 = (Object_140D9B9B0_2*)UnitGetQuestEventList((UNIT*)pArg2);
    if (pLocal1)
    {
        int nLocal2 = RoomGetLevelID(UnitGetRoom((UNIT*)pArg2));
        unsigned char nLocal3 = pArg1->gameVersion;
        if (((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal3, nLocal2) == 2 && pLocal1->p00->n2F0 == 20 && pLocal1->p00->n12 == 1)
        {
            ACT3Q4_CheckGoldenBirdBoss((Object_140F33B70*)(pLocal1->p00), pArg2);
        }
    }
}

// 0x0000000140D9BA50
void sub_0000000140D9BA50(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D9BA50 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 4;
    tLocal1.p10 = pArg3;
    tLocal1.p18 = pArg2;
    sub_0000000140DA1AE0((Object_140DA1AE0*)(&tLocal1), 0);
}

// 0x0000000140D9BAB0
void sub_0000000140D9BAB0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D9BAB0 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 5;
    tLocal1.p10 = pArg3;
    tLocal1.p18 = pArg2;
    sub_0000000140DA1AE0((Object_140DA1AE0*)(&tLocal1), 0);
}

// 0x0000000140D9BB10
void sub_0000000140D9BB10(void* pArg1, void* pArg2)
{
    Object_140D9BB10 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 6;
    tLocal1.p10 = pArg2;
    tLocal1.p18 = 0;
    sub_0000000140DA1AE0((Object_140DA1AE0*)(&tLocal1), 0);
}

// 0x0000000140D9BB60
void sub_0000000140D9BB60(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    Object_140D9BB60 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 3;
    tLocal1.n28 = nArg2;
    tLocal1.n30 = nArg3;
    tLocal1.p18 = pArg4;
    sub_0000000140DA1980((Object_140DA1980_1*)(&tLocal1), 1, 0);
}

// 0x0000000140D9BBD0
void sub_0000000140D9BBD0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D9BBD0 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 0;
    tLocal1.p10 = pArg3;
    tLocal1.p18 = pArg2;
    sub_0000000140DA1AE0((Object_140DA1AE0*)(&tLocal1), 0);
}

// 0x0000000140D9BC30
void sub_0000000140D9BC30(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140D9BC30 tLocal1;
    tLocal1.p00 = ClientGetGame(pArg1);
    tLocal1.n08 = 0;
    tLocal1.p10 = pArg3;
    tLocal1.p18 = pArg2;
    tLocal1.p28 = pArg4;
    sub_0000000140DA1980((Object_140DA1980_1*)(&tLocal1), 1, 1);
}

// 0x0000000140D9BCA0
void sub_0000000140D9BCA0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D9BCA0 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.p10 = pArg3;
    tLocal1.p18 = pArg2;
    tLocal1.n08 = 2;
    sub_0000000140DA1980((Object_140DA1980_1*)(&tLocal1), 1, 1);
}

// 0x0000000140D9BD00
void sub_0000000140D9BD00(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    if (!UnitGetQuestEventList((UNIT*)pArg2))
    {
        return;
    }
    if ((*(E8*)&pArg1->nGameType) == (E8)3 && !pArg3)
    {
        void* pLocal1 = sub_0000000140C83BB0(pArg1);
        if (pLocal1)
        {
            pArg3 = ClientGetControlUnit((D2ClientStrc*)pLocal1, 0);
        }
    }
    Object_140D9BD00_1 tLocal2;
    tLocal2.p00 = pArg1;
    tLocal2.n08 = 8;
    tLocal2.p10 = pArg2;
    if (pArg3 && !UnitGetType((UNIT*)pArg3))
    {
        tLocal2.p18 = pArg3;
    }
    else
    {
        tLocal2.p18 = 0;
        if (pArg3 && UnitGetType((UNIT*)pArg3) == 1)
        {
            int nLocal3;
            int nLocal4;
            sub_0000000140CC4520((UNIT*)pArg3, &nLocal3, &nLocal4);
            if (!nLocal4)
            {
                tLocal2.p18 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), nLocal4, nLocal3);
            }
        }
    }
    unsigned char nLocal5 = 0;
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 2))
    {
        int nLocal6 = (short)MonsterGetBossHcIdx((UNIT*)pArg2);
        switch (sub_0000000140CBE030(pArg1->gameVersion, nLocal6))
        {
        case 26:
        case 27:
        case 29:
        case 36:
        case 37:
        case 38:
        case 39:
        case 42:
        case 43:
        case 44:
        case 45:
        case 60:
        {
            nLocal5 = 1;
        }
        }
    }
    switch (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 665))
    {
    case 242:
    case 243:
    case 391:
    case 544:
    {
        nLocal5 = 1;
    }
    }
    sub_0000000140DA1AE0((Object_140DA1AE0*)(&tLocal2), nLocal5);
}

// 0x0000000140D9BF70
void sub_0000000140D9BF70(D2GameStrc* pArg1, UNIT* pArg2)
{
    Object_140DA1980_1_in9BF70 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 9;
    tLocal1.p18 = pArg2;
    D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 708);
    UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
    while (pLocal3)
    {
        UNIT* pLocal4 = (UNIT*)ItemGetNextItem(pLocal3);
        UNIT* pLocal5 = (UNIT*)INVENTORY_UnitIsItem(pLocal3);
        int nLocal6 = UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 720);
        unsigned char nLocal7 = pArg1->gameVersion;
        D2ItemsTxt* pLocal8 = DataTables_GetItemsTxt(nLocal7, nLocal6);
        if (pLocal8 && pLocal8->n13A && (!pLocal8->bQuestDifficulty || StatsGetCurrentStat(pLocal5, 356, 0) == pArg1->bDifficultyLevel))
        {
            D2QuestDataStrc* pLocal9 = QUESTS_GetQuestData(pArg1, pLocal8->n13A - 1);
            tLocal1.p10 = pLocal5;
            if (pLocal9 && ((Fn_140D9BF70*)&pLocal9->apfnCallbacks)[9])
                ((Fn_140D9BF70*)&pLocal9->apfnCallbacks)[9](pLocal9, &tLocal1);
        }
        pLocal3 = pLocal4;
    }
    tLocal1.n08 = 10;
    ((void(*)(Object_140DA1980_1_in9BF70*, unsigned char, unsigned char))sub_0000000140DA1980)(&tLocal1, 1, 0);
}

// 0x0000000140D9C140
void sub_0000000140D9C140(void* pArg1, void* pArg2)
{
    int nLocal1 = RoomGetLevelID(UnitGetRoom((UNIT*)pArg2));
    if (nLocal1 < 108)
    {
        sub_0000000140F33F70((D2GameStrc*)pArg1, (UNIT*)pArg2);
        return;
    }
    sub_0000000140E0D980(pArg1, pArg2);
}

// 0x0000000140D9C1A0
void sub_0000000140D9C1A0(void* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000140D75BD0(pArg1, pArg2);
    int nLocal2 = 0;
    Object_140DA2C60_in9C1A0 tLocal3;
    switch (Byte(nArg3))
    {
    case Byte(0):
        nLocal2 = sub_0000000140DA2C60(pLocal1, (Object_140DA2C60*)(&tLocal3), (short*)g_00000001499D8C30, 6);
        break;
    case Byte(1):
        nLocal2 = sub_0000000140DA2C60(pLocal1, (Object_140DA2C60*)(&tLocal3), (short*)g_00000001499D8BD8, 11);
        break;
    case Byte(2):
        nLocal2 = sub_0000000140DA2C60(pLocal1, (Object_140DA2C60*)(&tLocal3), (short*)g_00000001499D8C40, 7);
        break;
    case Byte(4):
        nLocal2 = sub_0000000140DA2C60(pLocal1, (Object_140DA2C60*)(&tLocal3), (short*)g_00000001499D8C50, 7);
        break;
    default:
        return;
    }
    if (nLocal2 != 0)
    {
        tLocal3.n00 = 145;
        tLocal3.n01 = nArg3;
        sub_0000000140C77C40(UnitGetClient(pArg2), &tLocal3);
    }
}

// 0x0000000140D9C2E0
void sub_0000000140D9C2E0(void* pArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 23, 0))
    {
        if (!sub_00000001409A5180(pLocal1, 18, 0))
        {
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg1, pArg2, 0x20796571, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg1, pArg2, 0x20726871, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg1, pArg2, 0x20726271, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg1, pArg2, 0x20316671, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg1, pArg2, 0x20326671, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
            sub_00000001409A5220(pLocal1, 18, 0);
            sub_00000001409A5220(pLocal1, 18, 13);
        }
        sub_00000001409A5220(pLocal1, 23, 0);
        sub_00000001409A5220(pLocal1, 23, 13);
        sub_0000000140DA2BA0(pArg1, pArg2, 2);
        ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pArg1, pArg2);
        D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
        D2GAME_PACKETS_SendPacket0x61(pLocal2, 4);
    }
}

// 0x0000000140D9C540
void QUESTS_RunTimers(D2GameStrc* ptGame)
{
    if (g_0000000149EAA34B == 1)
    {
        ++g_0000000149EAA34C;
        if (g_0000000149EAA34C == 5)
        {
            sub_0000000140DA1C40(ptGame);
            g_0000000149EAA34C = 0;
            g_0000000149EAA34B = 0;
        }
    }
    if (g_0000000149EAA349)
    {
        ++g_0000000149EAA34C;
        if (g_0000000149EAA34C % 10)
        {
            UNIT* hPlayer = SUNIT_GetServerUnit(ptGame, 0, 0);
            g_0000000149EAA349 = 1;
            int nMessage = 5;
            nMessage += g_0000000149EAA360;
            ++g_0000000149EAA360;
            if (g_0000000149EAA360 > 7)
                g_0000000149EAA360 = 0;
#line 909 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            sub_0000000140DA1CA0(UnitGetClient(hPlayer), UnitGetIdEx(hPlayer, __FILE__, __LINE__), nMessage);
        }
    }
    if (g_0000000149EAA34A)
    {
        ++g_0000000149EAA34C;
        if (g_0000000149EAA34C % 2)
            return;
        char szMessage[256];
        sub_00000001403BE0C0(szMessage, "the quick brown fox jumped over the lazy dog.");
        size_t nLength = strlen(szMessage);
        for (size_t i = nLength - 1; i < 256; ++i)
        {
            szMessage[i] = i % 10 + '0';
            if (i % 10 == 0)
                szMessage[i] = ' ';
            if (i % 25 == 0)
                szMessage[i] = 'z';
            if (i % 100 == 0)   // worked out, and nothing done with it
            {
            }
        }
        szMessage[253] = 'x';
        szMessage[254] = 'y';
        szMessage[255] = 0;
        ((void(*)(void*, void*, unsigned long long, int))sub_0000000140CCB9F0)(ptGame, szMessage, strlen(szMessage), 4);
    }
    if (g_0000000149EAA348)
    {
        ++g_0000000149EAA34C;
        if (g_0000000149EAA34C % 10)
        {
            UNIT* hPlayer = SUNIT_GetServerUnit(ptGame, 0, 0);
            if (hPlayer)
                PLAYER_DropGold(ptGame, hPlayer, 0, 1);
        }
    }
    D2QuestHeadStrc* pQuestHead = (*(D2QuestHeadStrc**)&ptGame->pQuestControl);
    if (pQuestHead)
    {
        ++pQuestHead->nTick;
        D2QuestTimerStrc* pTimer;
        if (pQuestHead->nTick == -1)
        {
            pTimer = pQuestHead->pTimers;
            while (pTimer)
            {
                pTimer->nExpireTick = -1 - pTimer->nExpireTick;
                pTimer = pTimer->pNext;
            }
        }
        pQuestHead->bExecuting = 1;
        D2QuestTimerStrc* pPrevious = nullptr;
        pTimer = pQuestHead->pTimers;
        while (pTimer)
        {
            D2QuestTimerStrc* pNext = pTimer->pNext;
            if (pTimer->nExpireTick < pQuestHead->nTick)
            {
                bool bDone = pTimer->pfnTimer(ptGame, pTimer->pQuest);
                if (bDone == true)
                {
                    if (!pPrevious)
                    {
                        pQuestHead->pTimers = pTimer->pNext;
                        ((D2AllocatorStrc*)sub_0000000141A00380())->Free(pTimer);
                        pTimer = nullptr;
                    }
                    else
                    {
                        pPrevious->pNext = pTimer->pNext;
                        ((D2AllocatorStrc*)sub_0000000141A00380())->Free(pTimer);
                        pTimer = pPrevious;
                    }
                }
                else
                {
                    pTimer->nExpireTick = pQuestHead->nTick + pTimer->nDelay;
                }
            }
            pPrevious = pTimer;
            pTimer = pNext;
        }
        pQuestHead->bExecuting = 0;
    }
}

// 0x0000000140D9CA50
void sub_0000000140D9CA50(Object_140D9CD70_2* pArg1, UNIT* pArg2)
{
    QUESTS_UpdatePlayerFlags((D2GameStrc*)((Object_140D9CD70_2_in9CA50*)pArg1), pArg2);
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    Object_140D9CA50 tLocal2;
    Object_140D9CD70_in9CA50 tLocal3;
    tLocal2 = *(Object_140D9CA50*)sub_0000000140D9CD70((Object_140D9CD70*)(&tLocal3), (Object_140D9CD70_2*)((Object_140D9CD70_2_in9CA50*)pArg1), pArg2);
    unsigned char nLocal4 = 0;
    Object_140D9CA50_1 tLocal5 = {};
    Object_140D9CA50_2 tLocal6;
    Object_140D9CA50_3 tLocal7;
    if (tLocal2.an01[1])
    {
        D2QuestDataStrc* pLocal8 = QUESTS_GetQuestData((D2GameStrc*)((Object_140D9CD70_2_in9CA50*)pArg1), 1);
        if (pLocal8)
        {
            nLocal4 = 1;
            tLocal5.an03[0] = ((unsigned short(*)(void*))sub_0000000140F136F0)(pLocal8);
        }
    }
    if (tLocal2.an01[36])
    {
        D2QuestDataStrc* pLocal9 = QUESTS_GetQuestData((D2GameStrc*)((Object_140D9CD70_2_in9CA50*)pArg1), 32);
        if (pLocal9)
        {
            nLocal4 = 1;
            tLocal5.an03[2] = ((unsigned short(*)(void*))sub_0000000140E0DA70)(pLocal9);
        }
    }
    void* pLocal10 = sub_0000000140BC9360((D2GameStrc*)((Object_140D9CD70_2_in9CA50*)pArg1), pArg2);
    void* pLocal11;
    if ((sub_00000001409A5180(pLocal10, 12, 0) || sub_00000001409A5180(pLocal10, 12, 13)) && *(void**)(pLocal11 = &((Object_140D9CD70_2_in9CA50*)pArg1)->n190, sub_0000000140BA3D00(pLocal11, (void*)1)))
    {
        nLocal4 = 1;
        void* pLocal12 = &((Object_140D9CD70_2_in9CA50*)pArg1)->n190;
        tLocal5.an03[1] = (unsigned short)(sub_000000014090C150(*(Object_14090C150**)sub_0000000140BA3D00(pLocal12, (void*)1)) - 66);
    }
    if (nLocal4)
    {
        tLocal5.n00 = 80;
        tLocal5.n01 = 1;
        sub_0000000140C79BB0(pLocal1, &tLocal5);
    }
    sub_0000000140C78DC0(pLocal1, &tLocal2);
}

// 0x0000000140D9CCB0
void sub_0000000140D9CCB0(D2GameStrc* pArg1, void* pArg2)
{
    Object_140D9CCB0_1* pLocal1 = (Object_140D9CCB0_1*)(*(void**)&pArg1->pQuestControl);
#line 2150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT_TEXT(pLocal1->n0C, "pQuestHead->bPickedSet");
    Object_140D9CCB0_2 tLocal2;
    tLocal2.n00 = 41;
    sub_00000001409A55B0((void**)pLocal1->p10, &tLocal2.n01, 96, 0);
    sub_0000000140C78DF0((D2ClientStrc*)pArg2, &tLocal2);
}

// 0x0000000140D9CD70
void* sub_0000000140D9CD70(Object_140D9CD70* pArg1, Object_140D9CD70_2* game, void* pArg3)
{
    Object_140D9CD70 tLocal1;
    tLocal1.n00 = 82;
    Object_140D9CD70_1 tLocal2;
    memset(&tLocal1.an01, 0, 41);
#line 1142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(game->hsQuestList);
    void* pLocal3 = sub_0000000140BC9360((D2GameStrc*)game, pArg3);
    for (Object_140D9CD70_4* pQuest = game->hsQuestList->p00; pQuest; pQuest = pQuest->p310)
    {
#line 1147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(pQuest->Id < (41) && pQuest->Id >= 0);
        if (!pQuest->n13)
            continue;
        else if (!pQuest->p2F8)
            sub_0000000140DA1D20((Object_140DA1D20*)pQuest, (unsigned char*)(&tLocal1.an01[pQuest->n2F0]), pLocal3);
        else
        {
            unsigned char nLocal4 = 0;
            if (pQuest->p2F8(pQuest, pArg3, game->hsQuestList->p10, pLocal3, &nLocal4))
                tLocal1.an01[pQuest->n2F0] = nLocal4;
        }
    }
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x0000000140D9CF70
void sub_0000000140D9CF70(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    if (DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, 1) == nArg4 && DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, 0) == nArg5)
    {
        if (!sub_00000001409A5180(pLocal1, 7, 0))
        {
            sub_00000001409A5220(pLocal1, 7, 0);
            sub_00000001409A5220(pLocal1, 7, 13);
            ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pArg1, pArg2);
            D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
            D2GAME_PACKETS_SendPacket0x61(pLocal2, 2);
            sub_0000000140DA2BA0(pArg1, pArg2, 0);
        }
        if (sub_00000001409A5180(pLocal1, 6, 13) && sub_00000001409A5180(pLocal1, 6, 0))
        {
            D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 6);
            if (pLocal3 && pLocal3->bNotIntro)
            {
                Object_140D9CF70 tLocal4;
                tLocal4.p00 = pArg1;
                tLocal4.n08 = 3;
                tLocal4.n28 = 1;
                tLocal4.n30 = 40;
                tLocal4.p18 = pArg2;
                if (((Fn_140D9CF70*)&pLocal3->apfnCallbacks)[3])
                    ((Fn_140D9CF70*)&pLocal3->apfnCallbacks)[3](pLocal3, &tLocal4);
            }
        }
        ((void(*)(void*, void*))sub_0000000140F0F8E0)(pArg1, pArg2);
        return;
    }
    if (DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, 2) == nArg4 && DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, 1) == nArg5)
    {
        if (!sub_00000001409A5180(pLocal1, 15, 0))
        {
            if (!sub_00000001409A5180(pLocal1, 10, 0))
            {
                ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg1, pArg2, 0x20747368, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
                ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg1, pArg2, 0x20706976, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
                ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg1, pArg2, 0x2066736D, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
                ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg1, pArg2, 0x20317274, sub_0000000140DA52F0_Arg(g_0000000145D57BA3));
                sub_00000001409A5220(pLocal1, 10, 0);
                sub_00000001409A5220(pLocal1, 10, 13);
            }
            sub_00000001409A5220(pLocal1, 15, 0);
            sub_00000001409A5220(pLocal1, 15, 13);
            sub_0000000140DA2BA0(pArg1, pArg2, 1);
            ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pArg1, pArg2);
            D2ClientStrc* pLocal5 = UnitGetClient(pArg2);
            D2GAME_PACKETS_SendPacket0x61(pLocal5, 3);
        }
        return;
    }
    if (DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, 4) == nArg4 && DUNGEON_GetTownLevelIdFromActNo(pArg1->gameVersion, 3) == nArg5 && !sub_00000001409A5180(pLocal1, 28, 0))
    {
        sub_00000001409A5220(pLocal1, 28, 0);
        sub_00000001409A5220(pLocal1, 28, 13);
        sub_0000000140DA2BA0(pArg1, pArg2, 1);
        ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pArg1, pArg2);
        D2ClientStrc* pLocal6 = UnitGetClient(pArg2);
        Object_140D9CF70_1 tLocal7 = {};
        tLocal7.n00 = 93;
        tLocal7.n01 = 23;
        tLocal7.n02 = 2;
        SCMD_SendPacket0x5D(pLocal6, &tLocal7);
        D2GAME_PACKETS_SendPacket0x61(pLocal6, 5);
    }
}

// 0x0000000140D9D490
int sub_0000000140D9D490(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    switch (nArg4)
    {
    case 73:
        return sub_0000000140EA3BF0(pArg1, pArg2);
    case 100:
        return sub_0000000140F33EE0(pArg1, pArg2);
    case 118:
    case 128:
        if (nArg3 == 120)
            return sub_0000000140E0DA00(pArg1, pArg2, nArg4);
        return 0;
    case 132:
        return sub_0000000140E0E290(pArg1);
    }
    return 0;
}

// 0x0000000140D9D540
int sub_0000000140D9D540(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    if (nArg3 == 73)
    {
        return sub_0000000140EA3C60((D2GameStrc*)pArg1, (D2CoordStrc*)pArg2, (ROOM**)pArg4);
    }
    return 0;
}

// 0x0000000140D9D590
int sub_0000000140D9D590(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 6);
    if (pQuestInfo)
        return sub_0000000140F13950(pQuestInfo);
    else
    {
#line 2273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(pQuestInfo);
        return 0;
    }
}

// 0x0000000140D9D600
void sub_0000000140D9D600(D2GameStrc* pArg1, void* pArg2, ROOM* pArg3, int nArg4)
{
    int nLocal1 = RoomGetLevelID(pArg3);
    if (nLocal1 == 0)
        return;
    D2LevelsTxt* pLocal2 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(pArg1->gameVersion, nLocal1);
    if (pLocal2->n38)
    {
        if (nArg4 != 0)
        {
            if (!QUESTS_CreateChainRecord(pArg1, (UNIT*)pArg2, pLocal2->n38))
            {
                QUESTS_DebugOutput(pArg1, (void*)"Error attaching to unit", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 232);
                return;
            }
            return;
        }
        if (QUESTS_CreateChainRecord(pArg1, (UNIT*)pArg2, pLocal2->n38) == 1)
            QUESTS_DebugOutput(pArg1, (void*)"Error attaching to unit", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 240);
    }
}

// 0x0000000140D9D6F0
void QUESTS_ObjectCallback(D2GameStrc* ptGame, UNIT* hUnit)
{
#line 2380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    int nObjectId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    ROOM* hRoom = UnitGetRoom(hUnit);
    D2QuestDataStrc* pQuest;
    switch (nObjectId)
    {
    case 268:
        pQuest = QUESTS_GetQuestData(ptGame, 4);
        if (pQuest)
            sub_0000000140F14340(pQuest, hUnit);
        break;
    case 131:
        if (hRoom)
        {
            if (UnitGetMode(hUnit) == 1)
                UNITS_ChangeAnimMode(hUnit, 2);
            int nLevelId = RoomGetLevelID(hRoom);
            switch (nLevelId)
            {
            case 76:
                sub_0000000140CA4040(ptGame, hUnit, 301, 1, -1, 0);
                break;
            case 108:
                sub_0000000140F27CE0(ptGame, hUnit);
                break;
            }
        }
        break;
    case 26:
        ACT1Q4_OnCainGibbet(ptGame, hUnit);
        break;
    case 122:
        pQuest = QUESTS_GetQuestData(ptGame, 11);
        if (pQuest)
            sub_0000000140EA3700(pQuest, hUnit);
        break;
    case 367:
        pQuest = QUESTS_GetQuestData(ptGame, 16);
        if (pQuest)
            ACT3Q2_OpenObject(pQuest, hUnit);
        break;
    case 341:
        pQuest = QUESTS_GetQuestData(ptGame, 20);
        if (pQuest)
            sub_0000000140F33C60(pQuest, hUnit);
        break;
    case 376:
        pQuest = QUESTS_GetQuestData(ptGame, 24);
        if (pQuest)
            sub_0000000140F27930(pQuest, hUnit);
        break;
    case 189:
    {
        int nLevelId = RoomGetLevelID(hRoom);
        if (DrlgGetActNum(ptGame->gameVersion, nLevelId) == 0)
        {
            pQuest = QUESTS_GetQuestData(ptGame, 4);
            if (pQuest)
                sub_0000000140F14050(pQuest, hUnit);
        }
        else if (nLevelId == 109 || nLevelId >= 113)
        {
            pQuest = QUESTS_GetQuestData(ptGame, 33);
            if (pQuest)
                sub_0000000140E0D820(pQuest, hUnit);
        }
        else
        {
            pQuest = QUESTS_GetQuestData(ptGame, 32);
            if (pQuest)
                sub_0000000140E0DB30(pQuest, hUnit);
        }
        break;
    }
    case 474:
    case 475:
    case 476:
        pQuest = QUESTS_GetQuestData(ptGame, 35);
        if (pQuest)
            sub_0000000140E0DCE0(pQuest, hUnit);
        break;
    case 461:
        sub_0000000140E0E620(ptGame, hUnit);
        break;
    case 459:
        sub_0000000140E0E030(ptGame, hUnit);
        break;
    case 460:
        sub_0000000140E0E0E0(ptGame, hUnit);
        break;
    case 371:
        pQuest = QUESTS_GetQuestData(ptGame, 5);
        if (pQuest)
            sub_0000000140F14290(pQuest, hUnit);
        break;
    }
}

// 0x0000000140D9DB50
int QUESTS_CreateChainRecord(D2GameStrc* pArg1, UNIT* pArg2, int nQuest)
{
    if (nQuest < 0)
    {
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(nQuest >= 0);
        return 0;
    }
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, nQuest);
    if (pLocal1)
    {
        int nLocal2 = UnitGetType(pArg2);
        if (nQuest == 4 && nLocal2 == 2 && UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 278) == 61)
            ACT1Q4_SetInvisibleObjectGUID(pArg1, pLocal1, pArg2);
        else if (nQuest == 8 && nLocal2 == 1 && UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 282) == 229)
            sub_0000000140EA2F20(pArg1, pLocal1, pArg2);
        else if (nQuest == 12 && nLocal2 == 1 && UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 286) == 250)
            sub_0000000140EA2F40(pArg1, pLocal1, pArg2);
        return sub_0000000140DA17E0(pArg1, pArg2, pLocal1);
    }
    else
        DebugTrace((char const*)"Invalid questinfo for item\n");
    return 0;
}

// 0x0000000140D9DCD0
void sub_0000000140D9DCD0(void* pArg1, void* pArg2)
{
    Object_140D9DCD0* pLocal1 = (Object_140D9DCD0*)pArg2;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p08;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140DA5000(pLocal3, pLocal1);
        pLocal1 = (Object_140D9DCD0*)pLocal2;
    }
}

// 0x0000000140D9DD40
void sub_0000000140D9DD40(Object_140D9DD40* pArg1)
{
    void* pLocal1 = QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 3);
    if (pLocal1)
    {
        sub_0000000140F141B0((Object_140F141B0*)pLocal1, (Object_140F141B0_2*)pArg1);
        return;
    }
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
    {
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 2);
    }
}

// 0x0000000140D9DDB0
void sub_0000000140D9DDB0(Object_140D9DDB0* pArg1)
{
    void* pLocal1 = QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 4);
    if (pLocal1)
    {
        sub_0000000140F13FD0((Object_140F13FD0*)pLocal1, (Object_140F13FD0_1*)pArg1);
        return;
    }
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
    {
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 2);
    }
}

// 0x0000000140D9DE20
void sub_0000000140D9DE20(D2GameStrc** pArg1)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(*pArg1, 15);
    if (pQuestInfo)
    {
        sub_0000000140F339C0(pQuestInfo, pArg1);
        return;
    }
#line 2523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestInfo);
}

// 0x0000000140D9DEA0
void sub_0000000140D9DEA0(Object_140D9DEA0* pArg1)
{
    void* pLocal1 = QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 11);
    if (pLocal1)
    {
        sub_0000000140EA33B0((Object_140EA33B0*)pLocal1, (Object_140EA33B0_2*)pArg1);
    }
}

// 0x0000000140D9DF40
void sub_0000000140D9DF40(Object_140D9DF40* pArg1)
{
    void* pLocal1 = QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 10);
    if (pLocal1)
    {
        sub_0000000140EA3920((D2QuestDataStrc*)pLocal1, (Object_140EA3920_1*)pArg1);
        return;
    }
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
    {
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 2);
    }
}

// 0x0000000140D9DFB0
int sub_0000000140D9DFB0(D2GameStrc* pArg1, int nArg2, int nArg3)
{
    Object_140D9DFB0_1* pLocal1 = (Object_140D9DFB0_1*)(*(void**)&pArg1->pQuestControl);
#line 2226 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT_TEXT(pLocal1->n0C, "pQuestHead->bPickedSet");
    return sub_00000001409A5180(pLocal1->p10, nArg2, nArg3);
}

// 0x0000000140D9E050
void sub_0000000140D9E050(void* pArg1, void* pArg2, int nArg3, unsigned short nArg4)
{
    Object_140D9E050 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.n08 = 11;
    tLocal1.p18 = pArg2;
    tLocal1.p28 = 0;
    if (nArg3 == -1)
    {
        tLocal1.p10 = 0;
    }
    else
    {
        tLocal1.p10 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, nArg3);
        if (tLocal1.p10)
        {
            tLocal1.p28 = (void*)(unsigned long long)(unsigned int)UnitGetClassEx((UNIT*)tLocal1.p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x5F3);
        }
    }
    tLocal1.n30 = nArg4;
    sub_0000000140DA1980((Object_140DA1980_1*)(&tLocal1), 1, 1);
}

// 0x0000000140D9E110
void QUESTS_PlayerJoinedGame(D2GameStrc* ptGame, UNIT* hPlayer, int bNoPick)
{
    int Index;
    D2QuestHeadStrc* pQuestHead = (*(D2QuestHeadStrc**)&ptGame->pQuestControl);
    if (!pQuestHead->bPickedSet)
    {
        void* hQuestRecord = sub_0000000140BC9360(ptGame, hPlayer);
        D2QuestCountsStrc tCounts;
        tCounts.resize(DataTablesGetNumActs(ptGame->gameVersion), 0);
        pQuestHead->bPickedSet = 1;
        if (!bNoPick)
        {
            if (g_00000001499D8720)
            {
                for (Index = 0; Index < g_00000001499D8BD0; ++Index)
                {
                    if (((D2QuestInitStrc*)sgQuestInit)[Index].bAct < DataTablesGetNumActs(ptGame->gameVersion))
                    {
                        if (!((D2QuestInitStrc*)sgQuestInit)[Index].bNotRandom && (sub_00000001409A5180(hQuestRecord, ((D2QuestInitStrc*)sgQuestInit)[Index].nQuestFlag, 0) || sub_00000001409A5180(hQuestRecord, ((D2QuestInitStrc*)sgQuestInit)[Index].nQuestFlag, 15)))
                        {
                            sub_0000000140DA20F0(ptGame, ((D2QuestInitStrc*)sgQuestInit)[Index].nQuest);
                            ++tCounts[((D2QuestInitStrc*)sgQuestInit)[Index].bAct];
                            sub_00000001409A5220(pQuestHead->hQuestRecord, ((D2QuestInitStrc*)sgQuestInit)[Index].nQuestFlag, 15);
                        }
                    }
                    else
                    {
#line 1590 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
                        D2_ASSERT_TEXT(((D2QuestInitStrc*)sgQuestInit)[Index].bAct < DataTablesGetNumActs(ptGame->gameVersion), "sgQuestInit[Index].bAct < DataTablesGetNumActs(ptGame->gameVersion)");
                    }
                }
            }
            D2QuestDataStrc* pQuest = (*(D2QuestDataStrc**)&pQuestHead->pFirst);
            while (pQuest)
            {
                if (pQuest->apfnCallbacks[13])
                {
                    D2QuestArgStrc tArgs;
                    tArgs.ptGame = ptGame;
                    tArgs.nEvent = 13;
                    tArgs.hPlayer = hPlayer;
                    pQuest->apfnCallbacks[13](pQuest, &tArgs);
                }
                pQuest = pQuest->pNext;
            }
        }
        D2QuestDataStrc* pQuestInfo;
        pQuestInfo = QUESTS_GetQuestData(ptGame, 1);
        pQuestInfo->pfnStatus(pQuestInfo);
        pQuestInfo = QUESTS_GetQuestData(ptGame, 8);
        pQuestInfo->pfnStatus(pQuestInfo);
        pQuestInfo = QUESTS_GetQuestData(ptGame, 18);
        pQuestInfo->pfnStatus(pQuestInfo);
        pQuestInfo = QUESTS_GetQuestData(ptGame, 22);
        pQuestInfo->pfnStatus(pQuestInfo);
        pQuestInfo = QUESTS_GetQuestData(ptGame, 31);
        pQuestInfo->pfnStatus(pQuestInfo);
    }
    else
    {
        D2QuestDataStrc* pQuest = (*(D2QuestDataStrc**)&pQuestHead->pFirst);
        while (pQuest)
        {
            if (pQuest->apfnCallbacks[14])
            {
                D2QuestArgStrc tArgs;
                tArgs.ptGame = ptGame;
                tArgs.nEvent = 14;
                tArgs.hPlayer = hPlayer;
                pQuest->apfnCallbacks[14](pQuest, &tArgs);
            }
            pQuest = pQuest->pNext;
        }
    }
    D2QuestIntroPacketStrc tIntro;
    tIntro.nHeader = 94;
    for (Index = 0; Index < g_00000001499D8BD0; ++Index)
    {
        D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(ptGame, ((D2QuestInitStrc*)sgQuestInit)[Index].nQuest);
        if (pQuestInfo)
        {
            tIntro.abNotIntro[Index] = pQuestInfo->bNotIntro;
        }
        else
        {
#line 1650 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            D2_ASSERT(pQuestInfo != nullptr);
            tIntro.abNotIntro[Index] = 0;
        }
    }
    D2ClientStrc* hClient = UnitGetClient(hPlayer);
    sub_0000000140C78E70(hClient, &tIntro);
    QUESTS_UpdatePlayerFlags(ptGame, hPlayer);
    sub_0000000140D9CCB0(ptGame, hClient);
    D2QuestDataStrc* pDenOfEvil = QUESTS_GetQuestData(ptGame, 1);
    if (pDenOfEvil && sub_0000000140F13720(pDenOfEvil))
    {
        D2QuestSignalPacketStrc tPacket;
        tPacket.nHeader = 137;
        tPacket.nAction = 0;
        sub_0000000140C77B60(hClient, &tPacket);
    }
}

// 0x0000000140D9E770
void QUESTS_DebugCommand(D2GameStrc* ptGame, UNIT* hPlayer, const char* szCommand)
{
    int bFirst = 0;
    void* hQuestRecord = sub_0000000140BC9360(ptGame, hPlayer);
    if (!g_0000000149EAA358)
    {
        bFirst = 1;
        g_0000000149EAA358 = 1;
    }
    unsigned char nNumber = 0;
    if (szCommand[1])
        nNumber = sub_0000000143A6B4B0(&szCommand[1]);
    if (szCommand[0] == 'a' && !QUESTS_CompleteUpTo(ptGame, hPlayer, szCommand))
    {
#line 1954 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        QUESTS_DebugOutput(ptGame, "enabling all quests", __FILE__, __LINE__);
        for (int i = 0; i < g_00000001499D8BD0; ++i)
            sub_0000000140DA2170(ptGame, ((D2QuestInitStrc*)sgQuestInit)[i].nQuest);
    }
    char szMessage[256] = {};
    if (szCommand[0] == 'a' || szCommand[0] == 's')
    {
        if (nNumber >= 4)
            nNumber = 0;
        for (int i = 0; i < g_00000001499D8BD0; ++i)
        {
            D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, ((D2QuestInitStrc*)sgQuestInit)[i].nQuest);
            if (pQuest->nAct == nNumber)
            {
                sub_0000000140547870(szMessage, "%s %s, %d:active\n", g_0000000145D586C0[i], pQuest->bNotIntro ? "in game" : "not in game", pQuest->bActive);
#line 1975 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
                QUESTS_DebugOutput(ptGame, szMessage, __FILE__, __LINE__);
            }
        }
    }
    if (szCommand[0] == 'h')
    {
        for (int i = 0; i < g_00000001499D8BD0; ++i)
        {
            D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, ((D2QuestInitStrc*)sgQuestInit)[i].nQuest);
            if (nNumber >= 4)
                nNumber = 0;
            if (pQuest->nAct == nNumber)
            {
                sub_0000000140547870(szMessage, "%s %s %s %s\n", g_0000000145D586C0[i], sub_00000001409A5180(hQuestRecord, i + nNumber, 0) ? "comp" : "not comp", sub_00000001409A5180(hQuestRecord, i + nNumber, 15) ? "prev " : "not prev", sub_00000001409A5180(hQuestRecord, i + nNumber, 15) ? "curr " : "not curr");
#line 1995 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
                QUESTS_DebugOutput(ptGame, szMessage, __FILE__, __LINE__);
            }
        }
    }
    if (szCommand[0] == 'g')
        g_0000000149EAA348 = g_0000000149EAA348 == 0 ? 1 : 0;
    if (szCommand[0] == 'L')
    {
        D2CoordStrc tCoords;
        UNITS_GetCoords(hPlayer, &tCoords);
        sub_0000000140547870(szMessage, "x: %d y: %d", tCoords.nX, tCoords.nY);
#line 2008 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        QUESTS_DebugOutput(ptGame, szMessage, __FILE__, __LINE__);
    }
    if (szCommand[0] == 'e')
    {
        switch (szCommand[1])
        {
        case '0':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a1q6");
            break;
        case '1':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a2q6");
            break;
        case '2':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a3q6");
            break;
        case '3':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a4q3");
            break;
        case '4':
            QUESTS_CompleteUpTo(ptGame, hPlayer, "a5q6");
            break;
        default:
            sub_00000001409A5220(hQuestRecord, szCommand[1], 0);
            break;
        }
    }
    if (szCommand[0] == 'c' && nNumber <= 40)
    {
        sub_00000001409A52B0(hQuestRecord, nNumber, 0);
        sub_00000001409A52B0(hQuestRecord, nNumber, 15);
        sub_00000001409A52B0(hQuestRecord, nNumber, 1);
        sub_00000001409A52B0(hQuestRecord, nNumber, 13);
    }
    if (szCommand[0] == 'x' && nNumber <= 40)
        sub_0000000140DA27D0(ptGame, hPlayer, nNumber);
    if (szCommand[0] == 'b' && nNumber <= 40)
        sub_00000001409A5220(hQuestRecord, nNumber, 1);
    if (szCommand[0] == 'z')
    {
        g_0000000149EAA349 = 1;
        int nMessage = 5;
        nMessage += g_0000000149EAA364;
        ++g_0000000149EAA364;
        if (g_0000000149EAA364 > 7)
            g_0000000149EAA364 = 0;
#line 2072 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        sub_0000000140DA1CA0(UnitGetClient(hPlayer), UnitGetIdEx(hPlayer, __FILE__, __LINE__), nMessage);
    }
    if (szCommand[0] == 'm')
        g_0000000149EAA34A = 1;
    if (bFirst == 1)
        g_0000000149EAA358 = 0;
}

// 0x0000000140D9EF90
int QUESTS_ActiveCycler(D2GameStrc* ptGame, UNIT* hPlayer, UNIT* hNPC)
{
#line 2165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(UnitGetType(hPlayer) == (WORD)UNIT_PLAYER);
#line 2166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(UnitGetType(hNPC) == (WORD)UNIT_MONSTER);
#line 2167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    unsigned short nNpcId = UnitGetClassEx(hNPC, __FILE__, __LINE__);
#line 2168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    if (!MonsterClassTestFlag(ptGame->gameVersion, UnitGetClassEx(hNPC, __FILE__, __LINE__), 9))
        return 0;
    D2QuestHeadStrc* pQuestHead = (*(D2QuestHeadStrc**)&ptGame->pQuestControl);
#line 2173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestHead->bPickedSet);
    D2ClientStrc* hClient = UnitGetClient(hPlayer);
    unsigned char nAct = ((unsigned char(*)(D2ClientStrc*))ClientGetAct)(hClient);
    D2QuestStrc* pQuest = pQuestHead->pFirst;
    while (pQuest)
    {
        if (nAct != pQuest->nAct)
        {
            pQuest = pQuest->pNext;
            continue;
        }
        if (pQuest->pActiveFilter)
        {
#line 2187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            D2_ASSERT(UnitGetPlayerInfo(hPlayer) != nullptr);
            void* hQuestRecord = sub_0000000140BC9360(ptGame, hPlayer);
#line 2189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            D2_ASSERT(hQuestRecord != nullptr);
            if (pQuest->pActiveFilter(pQuest, nNpcId, hPlayer, hQuestRecord, hNPC))
            {
                D2QuestPacketStrc tPacket;
                tPacket.nHeader = 138;
                tPacket.nAction = 1;
#line 2195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
                tPacket.nUnitGUID = UnitGetIdEx(hNPC, __FILE__, __LINE__);
                sub_0000000140C77B90(UnitGetClient(hPlayer), &tPacket);
                return 1;
            }
        }
        else
        {
#line 2203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            D2_ASSERT(pQuest->pActiveFilter != nullptr);
        }
        pQuest = pQuest->pNext;
    }
    return 0;
}

// 0x0000000140D9F2B0
void sub_0000000140D9F2B0(UNIT* pArg1, int nArg2)
{
    Object_140D9F2B0 tLocal1 = {};
    tLocal1.n00 = 93;
    tLocal1.n02 = 2;
    tLocal1.n01 = (unsigned char)nArg2;
    SCMD_SendPacket0x5D(UnitGetClient(pArg1), &tLocal1);
}

// 0x0000000140D9F310
void sub_0000000140D9F310(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    if (UnitGetType(pArg2) == 2)
    {
        switch (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xDB1))
        {
        case 543:
            sub_0000000140E0E2E0(pArg1, pArg2, pArg3);
            break;
        case 459:
            sub_0000000140E0E3E0(pArg1, pArg2, pArg3);
            break;
        case 461:
            sub_0000000140E0E500(pArg1, pArg2, pArg3);
        }
    }
}

// 0x0000000140D9F3C0
void sub_0000000140D9F3C0(D2GameStrc* pGame, UNIT* pPlayer)
{
    g_0000000149EAA34C = 0;
    g_0000000149EAA350 = pPlayer;
    (*(bool*)&g_0000000149EAA34B) = true;
}

// 0x0000000140D9F3F0
void sub_0000000140D9F3F0(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, unsigned int nArg5)
{
    int nLocal1 = sub_00000001403A8E10(pArg1->gameVersion, (int)nArg5);
    if (nLocal1 != 201)
    {
        if (nLocal1 != 331)
        {
            return;
        }
        sub_0000000140EA3050(pArg1, pArg2, nArg3, nArg4);
        return;
    }
    sub_0000000140EA3030(pArg1, pArg2, nArg3, nArg4);
}

// 0x0000000140D9F480
void* sub_0000000140D9F480(D2GameStrc* pArg1, UNIT* pArg2, Object_140D9F480_1* pArg3, int nArg4, int nArg5)
{
    nArg5 = sub_0000000140A8D7B0(pArg1->gameVersion, nArg4, nArg5);
    int nLocal1 = pArg3->n04;
    int nLocal2 = pArg3->n00;
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    ROOM* pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal2, nLocal1);
    if (pLocal4)
        return sub_0000000140D8B680(pArg1, pLocal4, nArg5, pArg3->n00, pArg3->n04, 1, 0);
    return nullptr;
}

// 0x0000000140D9F560
void QUESTS_InitScrollTextChain(Object_140D9F560* pArg1, void* pArg2, short nArg3, int nArg4)
{
    void* pLocal1 = pArg1->p2E8;
    int nLocal2 = 0;
    for (; nLocal2 < ((Object_140D9F560_1*)pLocal1)[nArg4].n80; ++nLocal2)
    {
        if (((Object_140D9F560_2*)(&((Object_140D9F560_1*)pLocal1)[nArg4]))[nLocal2].n00 == nArg3)
        {
            int nLocal3 = ((Object_140D9F560_2*)(&((Object_140D9F560_1*)pLocal1)[nArg4]))[nLocal2].n04;
            if (nLocal3 == 1)
            {
                nLocal3 = 0;
            }
            sub_0000000140B00AA0((Object_140B00AA0*)pArg2, ((Object_140D9F560_2*)(&((Object_140D9F560_1*)pLocal1)[nArg4]))[nLocal2].n02, nLocal3);
        }
    }
}

// 0x0000000140D9F660
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* ptGame, int nId)
{
    D2QuestInfoStrc* ptInfo = ptGame->pQuestControl;
    if (nId < 0)
    {
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(nId >= 0);
        return 0;
    }
    if (!ptInfo)
        return 0;
    D2QuestDataStrc* ptQuest = ptInfo->pFirst;
    while (ptQuest)
    {
        if (ptQuest->nQuestId == nId)
            return ptQuest;
        ptQuest = ptQuest->pNext;
    }
    return 0;
}

// 0x0000000140D9F710
void* sub_0000000140D9F710(void* hUnit, int nArg2)
{
    Object_140D9F710* pLocal1 = (Object_140D9F710*)UnitGetQuestEventList((UNIT*)hUnit);
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    while (pLocal1 && pLocal1->p00)
    {
        if (pLocal1->p00->n00 == nArg2)
        {
            return pLocal1->p00;
        }
        pLocal1 = (Object_140D9F710*)pLocal1->p08;
    }
    return 0;
}

// 0x0000000140D9F7B0
void QUESTS_CreateTimer(Quest* pArg1, void* pArg2, int nArg3)
{
    D2QuestInfoStrc* pQuestHead = pArg1->p08->pQuestControl;
    if (pQuestHead)
    {
#line 1020 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(!pQuestHead->bExecuting);
        Object_140D9F7B0_2* pLocal1 = (*(Object_140D9F7B0_2**)&pQuestHead->p18);
        Object_140D9F7B0_2* pLocal2 = (Object_140D9F7B0_2*)sub_0000000140DA5170(sub_0000000141A00380());
        pLocal2->p18 = pLocal1;
        pLocal2->p08 = pArg1;
        pLocal2->p00 = pArg2;
        pLocal2->n10 = pQuestHead->n20 + nArg3;
        pLocal2->n14 = nArg3;
        (*(Object_140D9F7B0_2**)&pQuestHead->p18) = pLocal2;
    }
}

// 0x0000000140D9F8A0
void sub_0000000140D9F8A0(Object_140D9F8A0_1* pArg1, void* pArg2)
{
    D2QuestInfoStrc* pQuestHead = pArg1->p08->pQuestControl;
    if (pQuestHead)
    {
#line 1041 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(!pQuestHead->bExecuting);
        Object_140D9F8A0_3* pLocal1 = pQuestHead->p18;
        Object_140D9F8A0_3* pLocal2 = nullptr;
        while (pLocal1)
        {
            if (pLocal1->p00 == pArg2 && pLocal1->p08 == pArg1)
            {
                if (!pLocal2)
                    pQuestHead->p18 = pLocal1->p18;
                else
                    pLocal2->p18 = pLocal1->p18;
                void* pLocal3 = sub_0000000141A00380();
                sub_0000000140DA4F70(pLocal3, pLocal1);
                return;
            }
            pLocal2 = pLocal1;
            pLocal1 = pLocal1->p18;
        }
        QUESTS_DebugOutput(pArg1->p08, (void*)"Error in timer usage", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x427);
    }
}

// 0x0000000140D9F9E0
void QUESTS_DebugOutput(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (g_0000000149EAA358)
    {
        sub_0000000140CCB9F0(pArg1, pArg2, (void*)strlen((const char*)pArg2), 4);
    }
}

// 0x0000000140D9FA30
void QUESTS_DeleteItem(D2GameStrc* ptGame, UNIT* hPlayer, int dwCode, D2QuestDifficultyStrc tDifficulty)
{
#line 1235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    while (UNIT* hItem = sub_0000000140C087C0(UNITS_GetInventory(hPlayer, __FILE__, __LINE__), dwCode, tDifficulty.GetOr(ptGame->bDifficultyLevel)))
    {
        D2ItemPlaceStrc tPlace(hItem);
#line 1239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        int nItemGUID = UnitGetIdEx(hItem, __FILE__, __LINE__);
        bool success = ((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))sub_0000000140C66C50)(hPlayer, nullptr, &tPlace, nullptr, &nItemGUID, nullptr, (void*)1, 1);
#line 1241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(success);
        if (0)
            sub_0000000140BBFFF0(&success);
        switch (tPlace.nPlace)
        {
        case 0:
            ItemSetItemCell(hItem, tPlace.nInventory);
            ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(ptGame, hPlayer, hItem, 32, 4, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.nXY);
            ItemSetItemCell(hItem, 0);
            break;
        case 2:
            ItemSetSavedBodyLoc(hItem, (unsigned short)tPlace.nXY);
            ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(ptGame, hPlayer, hItem, 32, 0x800, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.nXY);
            ItemSetSavedBodyLoc(hItem, 0);
            break;
        case 4:
            sub_0000000140C7D2F0(UnitGetClient(hPlayer), hPlayer);
            break;
        case 1:
            ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(ptGame, hPlayer, hItem, 32, 16, tPlace.nPlace, tPlace.nInventory, tPlace.nBodyLoc, tPlace.nXY);
            break;
        }
        ITEMS_RemoveFromAllPlayers(ptGame, hItem);
        UNITS_RefreshInventory(hPlayer, 1);
    }
#line 1265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    for (void* ptCorpse = INVENTORY_GetFirstCorpse(UNITS_GetInventory(hPlayer, __FILE__, __LINE__)); ptCorpse; ptCorpse = sub_0000000140A72870(ptCorpse))
    {
        UNIT* hCorpse = SUNIT_GetServerUnit(SUNIT_GetGameFromUnit(hPlayer), 0, sub_0000000140A728E0(ptCorpse));
#line 1268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        while (UNIT* hItem = sub_0000000140C087C0(UNITS_GetInventory(hCorpse, __FILE__, __LINE__), dwCode, tDifficulty.GetOr(ptGame->bDifficultyLevel)))
        {
            D2ItemPlaceStrc tPlace(hItem);
#line 1272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            int nItemGUID = UnitGetIdEx(hItem, __FILE__, __LINE__);
            bool success = ((bool(*)(void*, void*, void*, void*, void*, void*, void*, unsigned char))sub_0000000140C66C50)(hCorpse, nullptr, &tPlace, nullptr, &nItemGUID, nullptr, (void*)1, 1);
#line 1274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            D2_ASSERT(success);
            if (0)
                sub_0000000140BBFFF0(&success);
            ITEMS_RemoveFromAllPlayers(ptGame, hItem);
            UNITS_RefreshInventory(hCorpse, 1);
        }
    }
}

// 0x0000000140D9FF00
UNIT* QUESTS_CreateItem(D2GameStrc* ptGame, UNIT* hPlayer, int dwCode, int nItemLevel, int nQuality, int bDroppable)
{
    int nItemId;
    void* ptItemsTxt = DataTablesGetItemStatsByCode((unsigned char)(*(GameVersion*)&ptGame->gameVersion), (unsigned int)dwCode, &nItemId);
    if (!ptItemsTxt)
        return nullptr;
    UNIT* hItem = D2GAME_CreateItemUnit(hPlayer, nItemId, ptGame, 4, nQuality, 0, 1, nItemLevel ? nItemLevel : ITEMS_GetItemLevelForNewItem(hPlayer, 0), 0, 0, 0);
    int nDurability = StatsGetCurrentMaxDurability(hItem);
    if (nDurability)
        sub_00000001409127B0(hItem, 72, nDurability, 0);
#line 2581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    int anItemGUIDs[1] = { UnitGetIdEx(hItem, __FILE__, __LINE__) };
    D2ItemPlaceStrc_in9FF00 atPlaces[1];
    int nInventory = sub_00000001409F8DC0(hPlayer, 0, (*(GameVersion*)&ptGame->gameVersion) != GameVersion::Original);
    int nX;
    int nY;
#line 2583 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    void* hInventory = UNITS_GetInventory(hPlayer, __FILE__, __LINE__);
    if (INVENTORY_GetFreePosition(hInventory, hItem, nInventory, &nX, &nY, 0))
    {
        D2ItemCellStrc tCell;
        tCell.nX = nX;
        tCell.nY = nY;
        atPlaces[0] = D2ItemPlaceStrc_in9FF00(0, tCell);
    }
    if (atPlaces->n00 == 0 && ((unsigned char(*)(void*, void*, void*, int, unsigned char))ITEMMODE_EquipCursorItem)(hPlayer, atPlaces, anItemGUIDs, 1, 0))
    {
        ((void(*)(void*, void*, void*, int, int, int, int, int, int))sub_0000000140DD98E0)(ptGame, hPlayer, hItem, 1, 2, atPlaces->n00, atPlaces->n04, atPlaces->n0C, atPlaces->n08);
        sub_0000000140C637A0(ptGame, hPlayer, hItem, 0);
        if (sub_0000000140A4A520(hItem, hPlayer))
            D2GAME_ITEMS_UpdateInventoryItems(ptGame, hPlayer, 0, 0);
        return hItem;
    }
    else if (bDroppable)
    {
        ItemSetFlags(hItem, 0x4000, 0);
        ItemSetInvPage(hItem, 255);
        ItemSetBodyLoc(hItem, 0);
        UNITS_ChangeAnimMode(hItem, 3);
        UNITS_SetXForStaticUnit(hItem, 0);
        UNITS_SetYForStaticUnit(hItem, 0);
        D2CoordStrc tCoords;
        UNITS_GetCoords(hPlayer, &tCoords);
        D2CoordStrc tFree;
        ROOM* hRoom = GameGetActiveRoom(ptGame, UnitGetRoom(hPlayer), &tCoords, &tFree, 1);
        if (hRoom)
        {
            sub_0000000140C099D0(ptGame, hPlayer, hItem, hRoom, tFree.nX, tFree.nY);
            return hItem;
        }
    }
    ITEMS_RemoveFromAllPlayers(ptGame, hItem);
    return nullptr;
}

// 0x0000000140DA0340
void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int(*pfnIterate)(D2GameStrc*,UNIT*,void*), bool bArg5)
{
    if (nArg2 == 13 && sub_0000000140DA1ED0(pArg1->nQuestFlag) == pArg1->pGame->n168)
        pArg1->pGame->n168 = -1;
    pArg1->fLastState = (unsigned char)nArg2;
    if (bArg5 == true)
    {
        if (pfnIterate != 0)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1->pGame, 0, pArg3, (int(*)(D2GameStrc*,UNIT*,void*))pfnIterate);
#line 1488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(pfnIterate != nullptr);
    }
}

// 0x0000000140DA0410
void sub_0000000140DA0410(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (pLocal1)
    {
        int nLocal2 = RoomGetLevelID(pLocal1);
        if (nLocal2 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(UnitGetGameVersion((UNIT const*)pArg1), nLocal2) < nArg3)
            return;
    }
    Object_140DA0410 tLocal3 = {};
    tLocal3.n00 = 93;
    tLocal3.n02 = 0;
    tLocal3.n01 = (unsigned char)nArg2;
    tLocal3.n03 = 12;
    SCMD_SendPacket0x5D(UnitGetClient(pArg1), &tLocal3);
}

// 0x0000000140DA04C0
void QUESTS_StatusCyclerEx(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, nArg3);
    if (!pLocal1)
        return;
    D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    if (pLocal3)
    {
        int nLocal4 = RoomGetLevelID(pLocal3);
        if (nLocal4 != 0 && pLocal1->nAct == ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal4))
        {
            Object_140DA04C0 tLocal5 = {};
            tLocal5.n00 = 93;
            tLocal5.n02 = pLocal1->nStatusFlags;
            tLocal5.n01 = nArg3;
            Object_140DA04C0_1 tLocal6;
            tLocal5.n03 = 0;
            void* pLocal7 = sub_0000000140BC9360(pArg1, pArg2);
            if (!(*(Fn_140DA04C0*)&pLocal1->p2F8))
                sub_0000000140DA1D20((Object_140DA1D20*)pLocal1, (unsigned char*)(&tLocal5.n03), pLocal7);
            else
            {
                unsigned char nLocal8 = 0;
                if ((*(Fn_140DA04C0*)&pLocal1->p2F8)(pLocal1, pArg2, (*(Object_140DA04C0_2**)&pArg1->pQuestControl)->p10, pLocal7, &nLocal8) == true)
                    tLocal5.n03 = nLocal8;
            }
            if (pLocal1->nQuestFlag == 1)
                tLocal5.n04 = ((unsigned short(*)(void*))sub_0000000140F136F0)(pLocal1);
            else if (pLocal1->nQuestFlag == 36)
                tLocal5.n04 = ((unsigned short(*)(void*))sub_0000000140E0DA70)(pLocal1);
            SCMD_SendPacket0x5D(pLocal2, &tLocal5);
        }
    }
}

// 0x0000000140DA06A0
void QUESTS_StateDebug(D2QuestDataStrc* pArg1, int nArg2, void* pArg3, int nArg4)
{
    pArg1->fState = *(unsigned char*)&nArg2;
    Object_140DA06A0_1 tLocal1;
    sub_000000014040D0D0(&tLocal1, (void*)"changing state to %d\n", nArg2);
    QUESTS_DebugOutput((*(void**)&pArg1->pGame), &tLocal1, pArg3, nArg4);
}

// 0x0000000140DA07C0
void QUESTS_AddPlayerGUID(Object_140DA07C0* pArg1, int nArg2)
{
    if (pArg1->n80 >= 32)
    {
        return;
    }
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n80; ++nLocal1)
    {
        if (((int*)pArg1)[nLocal1] == nArg2)
        {
            return;
        }
    }
    ((int*)pArg1)[pArg1->n80] = nArg2;
    ++pArg1->n80;
}

// 0x0000000140DA0860
int QUESTS_FastRemovePlayerGUID(Object_140DA0860* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n80; ++nLocal1)
    {
        if (pArg1->an00[nLocal1] == nArg2)
        {
            if (nLocal1 != pArg1->n80 - 1)
                pArg1->an00[nLocal1] = pArg1->an00[pArg1->n80 - 1];
            --pArg1->n80;
            return 1;
        }
    }
    return 0;
}

// 0x0000000140DA0910
unsigned short sub_0000000140DA0910(sub_0000000140DA0910_Object* pObject)
{
    return pObject->field;
}

// 0x0000000140DA0930
void sub_0000000140DA0930(Object_140DA0930* pArg1)
{
    pArg1->n80 = 0;
}

// 0x0000000140DA0950
int QUESTS_QuickCheckPlayerGUID(Object_140DA0950* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n80; ++nLocal1)
    {
        if (((int*)pArg1)[nLocal1] == nArg2)
        {
            return 1;
        }
    }
    return 0;
}

// 0x0000000140DA09B0
void sub_0000000140DA09B0(D2GameStrc* pArg1, Object_140DA09B0* pArg2, int nArg3, unsigned int nArg4)
{
    for (int nLocal1 = 0; nLocal1 < pArg2->n80; ++nLocal1)
    {
        UNIT* pLocal2 = SUNIT_GetServerUnit(pArg1, 0, pArg2->an00[nLocal1]);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000140BC9360(pArg1, pLocal2);
            if (sub_00000001409A5180(pLocal3, nArg3, 0) == 1 || sub_00000001409A5180(pLocal3, nArg3, 1) == 1)
                continue;
            sub_00000001409A5220(pLocal3, nArg3, 13);
            sub_00000001409A5220(pLocal3, nArg3, 1);
            if (nArg4 != 0)
                SUNIT_AttachSound(pLocal2, (unsigned short)nArg4, pLocal2);
        }
    }
}

// 0x0000000140DA0AC0
int QUESTS_CheckPlayerGUID(Object_140DA0AC0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n268; ++nLocal1)
    {
        if (pArg1->a1E8[nLocal1] == nArg2)
        {
            return 1;
        }
    }
    return 0;
}

// 0x0000000140DA0B20
void QUESTS_QuickRemovePlayerGUID(D2QuestDataStrc* pQuest, D2QuestArgStrc* pQuestArg)
{
    if (((int(*)(sub_0000000140DA0910_Object*))sub_0000000140DA0910)((sub_0000000140DA0910_Object*)((char*)&pQuest->tPlayerGUIDs)) > 0)
        QUESTS_FastRemovePlayerGUID((Object_140DA0860*)((char*)&pQuest->tPlayerGUIDs), UnitGetIdEx(pQuestArg->hPlayer, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xBA9));
}

// 0x0000000140DA0B80
void QUESTS_RemovePlayerGUID(Object_140DA0B80* pArg1, Object_140DA0B80_1* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1->p08, pArg2->p18);
    if (sub_00000001409A5180((void**)pLocal1, pArg1->n2F0, 1) == 1)
    {
        if (!sub_00000001409A5180((void**)pLocal1, pArg1->n2F0, 0))
        {
            return;
        }
        if (((int(*)(sub_0000000140DA0910_Object*))sub_0000000140DA0910)((sub_0000000140DA0910_Object*)(&pArg1->n1E8)) > 0)
        {
            QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pArg1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xC65));
        }
    }
}

// 0x0000000140DA0C40
void QUESTS_GetFreePosition(void* pArg1, void* pArg2, Object_140DA0C40* pArg3, unsigned int nArg4, int nArg5, Object_140DA0C40_2* pArg6, void*, int nArg8)
{
    Group_140DA0C40_1 tGroup1;
    tGroup1.nLocal1 = pArg3->n00 - nArg4 / 2;
    tGroup1.nLocal2 = pArg3->n04 - nArg4 / 2;
    Group_140DA0C40_3 tGroup3;
    tGroup3.nLocal3 = tGroup1.nLocal1;
    tGroup3.nLocal4 = tGroup1.nLocal2;
    Object_140DA0C40_1 tLocal5;
    DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pArg2, &tLocal5);
    int nLocal6 = 1;
    for (; nLocal6 < nArg8; ++nLocal6)
    {
        int nLocal7 = nLocal6;
        for (; nLocal7 > -nLocal6; nLocal7 -= 2)
        {
            void* pLocal8 = pArg2;
            tGroup3.nLocal4 = tGroup1.nLocal2 + nLocal7;
            if (tGroup3.nLocal4 < tLocal5.n04 || tGroup3.nLocal4 >= tLocal5.n04 + tLocal5.n0C)
            {
                pLocal8 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg2, tGroup3.nLocal3, tGroup3.nLocal4);
            }
            if (!pLocal8)
            {
                continue;
            }
            int nLocal9 = -nLocal6;
            for (; nLocal9 < nLocal6; nLocal9 += 2)
            {
                void* pLocal10 = pLocal8;
                DUNGEON_GetRoomCoordinates((Object_14090B9F0*)pLocal10, &tLocal5);
                tGroup3.nLocal3 = tGroup1.nLocal1 + nLocal9;
                if ((int)tGroup3.nLocal3 < tLocal5.n00 || tGroup3.nLocal4 >= tLocal5.n00 + tLocal5.n08)
                {
                    pLocal10 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal8, tGroup3.nLocal3, tGroup3.nLocal4);
                }
                if (!pLocal10)
                {
                    continue;
                }
                if (!COLLISION_CheckMaskWithSizeXY((ROOM*)pLocal10, tGroup3.nLocal3, tGroup3.nLocal4, nArg4 * 2 + 1, nArg4 * 2 + 1, nArg5) && tGroup3.nLocal3 >= (unsigned int)tLocal5.n00 && tGroup3.nLocal3 < (unsigned int)(tLocal5.n00 + tLocal5.n08) && (unsigned int)tGroup3.nLocal4 >= (unsigned int)tLocal5.n04 && (unsigned int)tGroup3.nLocal4 < (unsigned int)(tLocal5.n04 + tLocal5.n0C))
                {
                    pArg3->n00 = tGroup3.nLocal3 + nArg4 / 2;
                    pArg3->n04 = tGroup3.nLocal4 + nArg4 / 2;
                    pArg6->p00 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal10, pArg3->n00, pArg3->n04);
                    return;
                }
            }
        }
    }
    pArg6->p00 = 0;
}

// 0x0000000140DA0F40
void QUESTS_RemoveItemFromRoom(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xC4E);
    int nLocal2 = UnitGetType((UNIT*)pArg2);
    void* pLocal3 = UnitGetRoom((UNIT*)pArg2);
    DUNGEON_AllocDrlgDelete((ROOM*)pLocal3, nLocal2, nLocal1);
    UNITS_FreeCollisionPath((UNIT*)pArg2);
    UNITROOM_RemoveUnitFromRoom((UNIT*)pArg2);
    sub_00000001409F4720((UNIT*)pArg2, 0);
    ITEMS_RemoveFromAllPlayers(pArg1, pArg2);
}

// 0x0000000140DA0FE0
void QUESTS_UpdatePlayerFlags(D2GameStrc* ptGame, UNIT* hUnit)
{
    void* pQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    D2ClientStrc* pClient = UnitGetClient(hUnit);
    D2GAME_SendPacket0x28(pClient, 0x28, 6, 0, pQuestFlags, 0);
}

// 0x0000000140DA1040
void* QUESTS_GetGlobalSeed(D2GameStrc* pArg1)
{
    Object_140DA1040_1* pQuestHead = (Object_140DA1040_1*)(*(void**)&pArg1->pQuestControl);
    if (pQuestHead)
    {
        return &pQuestHead->n24;
    }
#line 520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT_TEXT(pQuestHead, "pQuestHead != nullptr");
    return 0;
}

// 0x0000000140DA10B0
void QUESTS_SendScrollMessage(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4)
{
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    Object_140DA10B0 tLocal2;
    tLocal2.n00 = 39;
    tLocal2.n02 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xC97);
    tLocal2.n01 = 2;
    memset(&tLocal2.n06, 0, 34);
    tLocal2.a08[0].n00 = 0;
    tLocal2.a08[0].n02 = nArg4;
    tLocal2.n06 = 1;
    D2GAME_PACKETS_SendPacket0x27(pLocal1, &tLocal2);
}

// 0x0000000140DA1180
void* QUESTS_TriggerFX(D2GameStrc* pArg1, unsigned char nArg2)
{
    Object_140DA1180_1* pLocal1 = (Object_140DA1180_1*)(*(void**)&pArg1->pQuestControl);
    pLocal1->n30 = nArg2;
    return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140DA2E00);
}

// 0x0000000140DA11D0
void QUESTS_NPCActivateSpeeches(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140B009F0();
    void* pLocal2 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140D9BC30(pLocal2, pArg2, pArg3, pLocal1);
    Object_140DA11D0 tLocal3;
    tLocal3.n00 = 39;
    tLocal3.n02 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xCC5);
    tLocal3.n01 = (unsigned char)UnitGetType((UNIT*)pArg3);
    sub_0000000140B00C70((Object_140B00C70*)pLocal1, (Object_140B00C70_1*)(&tLocal3.n06));
    D2GAME_PACKETS_SendPacket0x27(pLocal2, &tLocal3);
    sub_0000000140B00A30((Unk_1401979B0_Cache*)pLocal1);
    sub_0000000140D9CCB0((D2GameStrc*)pArg1, pLocal2);
}

// 0x0000000140DA12B0
int QUESTS_SetObjectSelection(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), ptObjectsTxt->abOperable[1] ? 1 : 2);
    if (ptObjectsTxt->abOperable[1])
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
#line 3305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140DA1420
void* QUESTS_SpawnCriticalMonster(void* pArg1, int nArg2, int nArg3, ROOM* pArg4, int nArg5, short nArg6)
{
    ROOM* pLocal1 = pArg4;
    Object_140DA1420 tLocal2;
    DUNGEON_GetRoomCoordinates(pArg4, &tLocal2);
    int nLocal3 = nArg2;
    int nLocal4 = nArg3;
    int nLocal5 = 0;
    while (nLocal3 < tLocal2.n00 || nLocal4 < tLocal2.n04 || nLocal3 >= tLocal2.n00 + tLocal2.n08 - 1 || nLocal4 >= tLocal2.n04 + tLocal2.n0C - 1)
    {
        ++nLocal3;
        ++nLocal4;
        ++nLocal5;
        if (nLocal5 > 20)
        {
            nLocal3 = nArg2;
            nLocal3 = nArg3;
            break;
        }
    }
    ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1, pArg4, &nLocal3, 2, 256, &pLocal1, 6, 100);
    if (!pLocal1)
    {
        pLocal1 = pArg4;
        nLocal3 = nArg2;
        nLocal4 = nArg3;
    }
    UNIT* pLocal6 = (UNIT*)D2GAME_SpawnMonster(pArg1, pLocal1, nLocal3, nLocal4, nArg6, 1, -1, 0);
    if (!pLocal6)
        pLocal6 = (UNIT*)D2GAME_SpawnMonster(pArg1, pLocal1, nLocal3, nLocal4, nArg6, 1, 5, 0);
    if (!pLocal6)
    {
        int nLocal7 = 0;
        while (nLocal7 < 20)
        {
            ++nLocal3;
            ++nLocal4;
            pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nLocal3, nLocal4);
            if (!pLocal1)
            {
                pLocal1 = pArg4;
                nLocal3 = nArg2;
                nLocal4 = nArg3;
            }
            ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1, pLocal1, &nLocal3, 2, 256, &pLocal1, 7, 100);
            if (!pLocal1)
            {
                pLocal1 = pArg4;
                nLocal3 = nArg2;
                nLocal4 = nArg3;
            }
            ++nLocal7;
            pLocal6 = (UNIT*)D2GAME_SpawnMonster(pArg1, pLocal1, nLocal3, nLocal4, nArg6, 1, 10, 0);
            if (pLocal6)
                break;
        }
    }
    if (!pLocal6)
        pLocal6 = (UNIT*)D2GAME_SpawnMonster(pArg1, pArg4, nArg2, nArg3, nArg6, 1, 15, 0);
    if (pLocal6 && nArg5 != 0)
        pLocal6->dwFlags |= 0x3000000;
    return pLocal6;
}

// 0x0000000140DA17E0
static int sub_0000000140DA17E0(void* pArg1, void* hUnit, void* pQuest)
{
    Object_140DA17E0* pLocal1 = (Object_140DA17E0*)UnitGetQuestEventList((UNIT*)hUnit);
#line 86 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(hUnit);
#line 87 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuest);
    while (pLocal1 && pLocal1->p00)
    {
        if (pLocal1->p00 == pQuest)
            return 0;
        pLocal1 = pLocal1->p08;
    }
    Object_140DA17E0_1* pLocal2 = (Object_140DA17E0_1*)sub_0000000140DA5200(sub_0000000141A00380());
    pLocal2->p00 = pQuest;
    pLocal2->p08 = UnitGetQuestEventList((UNIT*)hUnit);
    sub_00000001409F4A00(hUnit, pLocal2);
    return 1;
}

// 0x0000000140DA18F0
static void sub_0000000140DA18F0(Object_140DA18F0* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    memset(pArg1, 0, 792);
    pArg1->n00 = nArg3;
    pArg1->p08 = pArg2;
    pArg1->n12 = 0;
    pArg1->n13 = 0;
    pArg1->n11 = 1;
    pArg1->n10 = nArg4;
    sub_0000000140DA0930((Object_140DA0930*)(&pArg1->n1E8));
}

// 0x0000000140DA1980
static void sub_0000000140DA1980(Object_140DA1980_1* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    Object_140DA1980** pLocal1 = pArg1->p00->p21E0;
    if (!pLocal1)
        return;
    Object_140DA1980* pLocal2 = *pLocal1;
    unsigned char nLocal3 = 255;
    if (nArg3 == 1)
    {
        ROOM* pLocal4 = UnitGetRoom(pArg1->p18);
        if (pLocal4)
        {
            int nLocal5 = RoomGetLevelID(pLocal4);
            unsigned char nLocal6 = pArg1->p00->n106;
            nLocal3 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal6, nLocal5);
        }
    }
    while (pLocal2)
    {
        if (pLocal2->ap270[pArg1->n08] && (nArg2 || pLocal2->n12 == 1))
        {
            if (nLocal3 != 255 && nLocal3 != pLocal2->n10)
            {
                pLocal2 = pLocal2->p310;
                continue;
            }
            pLocal2->ap270[pArg1->n08](pLocal2, pArg1);
        }
        pLocal2 = pLocal2->p310;
    }
}

// 0x0000000140DA1AE0
static void sub_0000000140DA1AE0(Object_140DA1AE0* pArg1, unsigned char nArg2)
{
    if (UnitGetType(pArg1->p10) == 4)
    {
        int nLocal1 = UnitGetClassEx(pArg1->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 575);
        unsigned char nLocal2 = pArg1->p00->n106;
        D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
        if (pLocal3->n13A && pLocal3->bQuestDifficulty && StatsGetCurrentStat(pArg1->p10, 356, 0) != pArg1->p00->n104)
            return;
    }
    Object_140DA1AE0_2* pLocal4 = (Object_140DA1AE0_2*)UnitGetQuestEventList((UNIT*)(pArg1->p10));
    while (pLocal4)
    {
        if (pLocal4->p00->ap270[pArg1->n08] && (pLocal4->p00->n12 == 1 || nArg2))
            pLocal4->p00->ap270[pArg1->n08](pLocal4->p00, pArg1);
        pLocal4 = pLocal4->p08;
    }
}

// 0x0000000140DA1C40
void sub_0000000140DA1C40(void* pArg1)
{
    void* pLocal1 = UnitGetClient(g_0000000149EAA350);
    Object_140DA1C40 tLocal2 = {};
    tLocal2.n00 = 93;
    tLocal2.n02 = 0;
    tLocal2.n01 = 0;
    SCMD_SendPacket0x5D(pLocal1, &tLocal2);
}

// 0x0000000140DA1CA0
static void sub_0000000140DA1CA0(void* pArg1, int nArg2, int nArg3)
{
    Object_140DA1CA0 tLocal1;
    memset(&tLocal1, 0, 34);
    tLocal1.n00 = 90;
    tLocal1.n01 = 7;
    tLocal1.n02 = 3;
    tLocal1.n03 = nArg2;
    tLocal1.n07 = (unsigned char)nArg3;
    sub_0000000140C78770(pArg1, &tLocal1);
}

// 0x0000000140DA1D20
void sub_0000000140DA1D20(Object_140DA1D20* pQuest, unsigned char* pArg2, void* pArg3)
{
    int nLocal1 = sub_00000001409A5180(pArg3, pQuest->eFilter, 14);
    if (pQuest->n14 >= pQuest->n15)
    {
        if (sub_00000001409A5180(pArg3, pQuest->eFilter, 13) == 1)
        {
#line 1078 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            D2_ASSERT(pQuest->eFilter < (41));
            if (pQuest->eFilter < 41)
                *pArg2 = pQuest->n13;
        }
        else if (pQuest->n00 == 4 && nLocal1 != 0)
        {
            if (pQuest->n14 == 6)
                *pArg2 = 12;
            else
                *pArg2 = pQuest->n13;
        }
        else if (pQuest->n00 == 10)
        {
            if (pQuest->n13 == 4)
                *pArg2 = pQuest->n13;
            else
                *pArg2 = 12;
        }
        else
            *pArg2 = 12;
        return;
    }
    if (nLocal1 != 0)
    {
        *pArg2 = 12;
        return;
    }
    if (pQuest->n00 == 4 && pQuest->n13 == 6 && !sub_00000001409A5180(pArg3, pQuest->eFilter, 13))
    {
        *pArg2 = 12;
        return;
    }
    *pArg2 = pQuest->n13;
}

// 0x0000000140DA1ED0
static int sub_0000000140DA1ED0(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 8:
        return 7;
    case 9:
        return 8;
    case 11:
        return 10;
    case 12:
        return 11;
    case 13:
        return 12;
    case 14:
        return 13;
    case 16:
        return 14;
    case 17:
        return 15;
    case 18:
        return 16;
    case 19:
        return 17;
    case 20:
        return 18;
    case 21:
        return 19;
    case 24:
        return 21;
    case 25:
        return 22;
    case 26:
        return 23;
    case 27:
        return 24;
    case 29:
        return 25;
    case 30:
        return 26;
    case 31:
        return 27;
    case 32:
        return 28;
    case 33:
        return 29;
    case 34:
        return 30;
    case 35:
        return 31;
    case 36:
        return 32;
    case 37:
        return 33;
    case 38:
        return 34;
    case 39:
        return 35;
    case 40:
        return 36;
    case 10:
        return 9;
    case 22:
        return 20;
    }
    return -1;
}

// 0x0000000140DA20F0
static void sub_0000000140DA20F0(D2GameStrc* pArg1, int nArg2)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, nArg2);
    if (pQuestInfo)
    {
        pQuestInfo->bNotIntro = 0;
        pQuestInfo->bActive = 0;
        pQuestInfo->fLastState = 0;
        return;
    }
#line 1544 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestInfo != nullptr);
}

// 0x0000000140DA2170
static void sub_0000000140DA2170(D2GameStrc* pArg1, int nArg2)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, nArg2);
    if (pQuestInfo)
    {
        pQuestInfo->bNotIntro = 1;
        pQuestInfo->bActive = 1;
        return;
    }
#line 1731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestInfo != nullptr);
}

// 0x0000000140DA21F0
static bool QUESTS_CompleteUpTo(D2GameStrc* ptGame, UNIT* hPlayer, const char* szQuest)
{
    void* hQuestRecord = sub_0000000140BC9360(ptGame, hPlayer);
    if (strlen(szQuest) != 4)
        return false;
    if (szQuest[0] == 'a' && bcIsDigit(szQuest[1]) && szQuest[2] == 'q' && bcIsDigit(szQuest[3]))
    {
        int anFirstQuest[] = { -1, 0, 8, 16, 24, 34, 40 };
        int nAct = szQuest[1] - '0';
        int nQuest = szQuest[3] - '0';
        if (nAct == 0 || nAct + 1 > sizeof(anFirstQuest))
            return false;
        int nFirst = anFirstQuest[nAct];
        if (nQuest == 0 || nQuest + nFirst > anFirstQuest[nAct + 1])
            return false;
        int nLast = nQuest + nFirst;
        for (int i = 0; i <= nLast && i < 42; ++i)
            sub_00000001409A5220(hQuestRecord, i, 0);
        if (nLast >= 3)
        {
            sub_00000001409A52B0(hQuestRecord, 3, 0);
            sub_00000001409A5220(hQuestRecord, 3, 1);
        }
        if (nLast >= 7)
        {
            CLIENTS_UpdateCharacterProgression((D2ClientStrc*)(UnitGetClient(hPlayer)), 1, ptGame->bDifficultyLevel);
            sub_0000000140912830(hPlayer, 5, 1, 0);
        }
        if (nLast >= 15)
        {
            CLIENTS_UpdateCharacterProgression((D2ClientStrc*)(UnitGetClient(hPlayer)), 2, ptGame->bDifficultyLevel);
            sub_0000000140912830(hPlayer, 5, 1, 0);
        }
        if (nLast >= 23)
        {
            CLIENTS_UpdateCharacterProgression((D2ClientStrc*)(UnitGetClient(hPlayer)), 3, ptGame->bDifficultyLevel);
            sub_0000000140912830(hPlayer, 7, 0x1400, 0);
        }
        if (nLast >= 28)
        {
            CLIENTS_UpdateCharacterProgression((D2ClientStrc*)(UnitGetClient(hPlayer)), 4, ptGame->bDifficultyLevel);
            sub_0000000140912830(hPlayer, 5, 2, 0);
            sub_00000001409A5220(hQuestRecord, 26, 5);
        }
        if (nLast >= 40)
        {
            CLIENTS_UpdateCharacterProgression((D2ClientStrc*)(UnitGetClient(hPlayer)), 5, ptGame->bDifficultyLevel);
            sub_00000001409A52B0(hQuestRecord, 35, 0);
            sub_00000001409A5220(hQuestRecord, 35, 1);
            sub_00000001409A52B0(hQuestRecord, 38, 0);
            sub_00000001409A5220(hQuestRecord, 38, 1);
            sub_0000000140912830(hPlayer, 39, 10, 0);
            sub_0000000140912830(hPlayer, 41, 10, 0);
            sub_0000000140912830(hPlayer, 43, 10, 0);
            int nValue = StatsGetCurrentStat(hPlayer, 39, 0);
            D2GAME_UpdateAttribute(hPlayer, 39, nValue, hPlayer, 0);
            nValue = StatsGetCurrentStat(hPlayer, 41, 0);
            D2GAME_UpdateAttribute(hPlayer, 41, nValue, hPlayer, 0);
            nValue = StatsGetCurrentStat(hPlayer, 43, 0);
            D2GAME_UpdateAttribute(hPlayer, 43, nValue, hPlayer, 0);
        }
        if (nLast + 1 < 37)
        {
            D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, nLast + 1);
#line 1844 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
            QUESTS_StateDebug(pQuest, 1, __FILE__, __LINE__);
        }
        return true;
    }
    return false;
}

// 0x0000000140DA27D0
static void sub_0000000140DA27D0(D2GameStrc* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = 37;
    Fn_140DA27D0 pLocal2 = nullptr;
    for (int nLocal3 = 0; nLocal3 < g_00000001499D8BD0; ++nLocal3)
    {
        if (sgQuestInit[nLocal3].n18 == nArg3)
        {
            nLocal1 = sgQuestInit[nLocal3].n14;
            pLocal2 = sgQuestInit[nLocal3].p00;
            break;
        }
    }
    if (nLocal1 == 37)
    {
        Object_140DA27D0_1 tLocal4;
        sub_0000000140547870(&tLocal4, (void*)"Quest reset failed: Unknown quest record ID %d", nArg3);
        QUESTS_DebugOutput(pArg1, &tLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x756);
        return;
    }
    D2QuestDataStrc* pLocal5 = QUESTS_GetQuestData(pArg1, nLocal1);
    if (!pLocal5)
    {
        Object_140DA27D0_2 tLocal6;
        sub_0000000140547870(&tLocal6, (void*)"Quest reset failed: Quest class %d not found", nLocal1);
        QUESTS_DebugOutput(pArg1, &tLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x760);
        return;
    }
    void* pLocal7 = sub_0000000140BC9360(pArg1, pArg2);
    if (pLocal7)
    {
        sub_00000001409A52B0(pLocal7, nArg3, 2);
        sub_00000001409A52B0(pLocal7, nArg3, 3);
        sub_00000001409A52B0(pLocal7, nArg3, 4);
        sub_00000001409A52B0(pLocal7, nArg3, 5);
        sub_00000001409A52B0(pLocal7, nArg3, 6);
        sub_00000001409A52B0(pLocal7, nArg3, 7);
        sub_00000001409A52B0(pLocal7, nArg3, 8);
        sub_00000001409A52B0(pLocal7, nArg3, 15);
        sub_00000001409A52B0(pLocal7, nArg3, 0);
        sub_00000001409A52B0(pLocal7, nArg3, 1);
        sub_00000001409A52B0(pLocal7, nArg3, 13);
        sub_00000001409A52B0(pLocal7, nArg3, 14);
    }
    if (pLocal2)
    {
        pLocal2(pLocal5);
        Object_140DA27D0_3 tLocal8;
        sub_0000000140547870(&tLocal8, (void*)"Quest reset: record_id=%d -> class_id=%d, used quest init function", nArg3, nLocal1);
        QUESTS_DebugOutput(pArg1, &tLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x77F);
    }
    else
    {
        Object_140DA27D0_4 tLocal9;
        sub_0000000140547870(&tLocal9, (void*)"Quest reset: record_id=%d -> class_id=%d, failed to handle init reset.", nArg3, nLocal1);
        QUESTS_DebugOutput(pArg1, &tLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0x786);
    }
    QUESTS_UpdatePlayerFlags(pArg1, (UNIT*)pArg2);
}

// 0x0000000140DA2B30
static void sub_0000000140DA2B30(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140D75BD0(pArg1, pArg2);
    int nLocal2 = 0;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        sub_0000000140E08C70(pLocal1, ((unsigned short*)pArg3)[nLocal2]);
    }
}

// 0x0000000140DA2BA0
static void sub_0000000140DA2BA0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    switch (Byte(nArg3))
    {
    case Byte(0):
        sub_0000000140DA2B30(pArg1, pArg2, g_00000001499D8C30, 6);
        break;
    case Byte(1):
        sub_0000000140DA2B30(pArg1, pArg2, g_00000001499D8BD8, 11);
        break;
    case Byte(2):
        sub_0000000140DA2B30(pArg1, pArg2, g_00000001499D8C40, 7);
        break;
    case Byte(4):
        sub_0000000140DA2B30(pArg1, pArg2, g_00000001499D8C50, 7);
    }
}

// 0x0000000140DA2C60
static int sub_0000000140DA2C60(void* pArg1, Object_140DA2C60* pArg2, short* pArg3, int nArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 12; ++nLocal3)
    {
        pArg2->an02[nLocal3] = -1;
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        if (sub_0000000140E08CC0(pArg1, pArg3[nLocal3]))
        {
            pArg2->an02[nLocal1] = pArg3[nLocal3];
            ++nLocal1;
            nLocal2 = 1;
        }
    }
    return nLocal2;
}

// 0x0000000140DA2D40
int sub_0000000140DA2D40(UNIT* pArg1)
{
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xB3A));
    while (pLocal1)
    {
        D2ItemsTxt* pLocal2;
        UNIT* pLocal3;
        int nLocal4;
        unsigned char nLocal5;
        if ((pLocal2 = (nLocal4 = (pLocal3 = (UNIT*)INVENTORY_UnitIsItem(pLocal1), UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp", 0xB3F)), (nLocal5 = UnitGetGameVersion((UNIT const*)pArg1), DataTables_GetItemsTxt(nLocal5, nLocal4))))->nE4 & 2)
            return 1;
        pLocal1 = (UNIT*)ItemGetNextItem(pLocal1);
    }
    return 0;
}

// 0x0000000140DA2E00
static int sub_0000000140DA2E00(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    Object_140DA2E00_1* pLocal1 = (Object_140DA2E00_1*)(*(void**)&pArg1->pQuestControl);
    unsigned char nLocal2 = 137;
    unsigned char nLocal3 = pLocal1->n30;
    QUESTS_UpdatePlayerFlags(pArg1, (UNIT*)pArg2);
    sub_0000000140C77B60(UnitGetClient((UNIT*)pArg2), &nLocal2);
    return 0;
}

// 0x0000000140DA50E0
void* sub_0000000140DA50E0(void* pArg1)
{
    Object_140DA50E0_1* pLocal2 = (Object_140DA50E0_1*)sub_0000000141A00430();
    void* pLocal4 = operator new(792, ((void* (*)(void*, int, int))pLocal2->p00->p08)(pLocal2, 792, 16));
    __stosb((unsigned char*)pLocal4, 0, 792);
    void* pLocal1 = pLocal4;
    return pLocal1;
}

// 0x0000000140DA52F0
void* sub_0000000140DA52F0(Object_140DA52F0* pArg1, unsigned char nArg2)
{
    pArg1->n01 = 0;
    return pArg1;
}

