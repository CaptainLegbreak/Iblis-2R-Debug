// Source/D2Game/Quests/a5q3.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 30 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act5Quest3StateStrc;
struct D2AnyaRewardStrc;
struct D2DynamicPathStrc;
struct D2EventClockStrc;
struct D2EventQueueStrc;
struct D2EventTimeStrc;
struct D2ItemsTxt;
struct D2MapAIStrc;
struct D2PlayerDataStrc;
struct D2QuestDataStrc_in09D50;
struct D2QuestRewardCallStrc;
struct D2QuestRewardStrc;
struct D2QuestStatePacketStrc;
struct D2UnitStrc;
struct Game;
struct Object_1409F3E10;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct Object_140C9ED20_in1D9D0;
struct Object_140D81190;
struct Object_140DA52F0;
struct Object_140E09A10;
struct Object_140E09A10_1;
struct Object_140E09D50;
struct Object_140E0A330;
struct Object_140E0A330_1;
struct Object_140E0A330_2;
struct Object_140E0A500;
struct Object_140E0A500_1;
struct Object_140E0A5E0;
struct Object_140E0A5E0_1;
struct Object_140E0A5E0_2;
struct Object_140E0A750;
struct Object_140E0A750_1;
struct Object_140E0B310;
struct Object_140E0E0E0;
struct Object_140E11410;
struct Object_140E11410_1;
struct Object_140E11600;
struct Object_140E11790;
struct Object_140E11790_2;
struct Object_140E11B00;
struct Object_140E127E0;
struct Object_140E127E0_1;
struct Object_140E127E0_2;
struct Object_140E12BD0;
struct Object_140E12BD0_1;
struct Object_140E12BD0_2;
struct Object_140E12C90_1;
struct Object_140E12F50;
struct Object_140E12F50_1;
struct Object_140E12F50_2;
struct Object_140E130E0;
struct Object_140E130E0_1;
struct Object_140E130E0_2;
struct Object_140E130E0_3;
struct Object_140E13410;
struct Object_140E13410_1;
struct Object_140E13410_2;
struct Object_140E13410_3;
struct Object_140E13410_4;
struct Object_140E13720_1;
struct Object_140E13790;
struct Object_140E13790_1;
struct Object_140E13790_in13840;
struct Object_140E139D0;
struct Object_140E139D0_2;
struct Object_140E1D5D0;
struct Object_140E1D750;
struct Object_140E1D9D0;
struct Object_140E1D9D0_1;
struct Object_140E1D9D0_in1D9D0;
struct Quest;
struct QuestHead;
struct Unit;
struct Value_140E130E0;
struct Value_140E13410;

enum class D2Difficulty : unsigned char
{
    Normal,
    Nightmare,
    Hell
};
enum class D2GameKind : unsigned char
{
    Ladder = 3
};

typedef bool (*Fn_140E11700)(void*);
struct D2Act5Quest3StateStrc
{
    char _unk0x000[0x84];
    int nDrehya;                            // 0x084
    char _unk0x088[0x24];
    unsigned char bAC;                      // 0x0AC
    unsigned char bAD;                      // 0x0AD
    char _unk0x0AE[0x2A];
    int nPotions;                           // 0x0D8
    char _unk0x0DC[0x7];
    unsigned char bE3;                      // 0x0E3
    char _unk0x0E4[0x1D];
    unsigned char b101;                     // 0x101
    unsigned char bScrollGiven;             // 0x102
};
struct D2AnyaRewardStrc
{
    const int* pItems;                      // 0x00
    int nItems;                             // 0x08
};
struct D2EventClockStrc
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual long long GetTime();
};
struct D2EventQueueStrc
{
    char n00;                               // 0x00

    void Post(const char* szName, const D2EventTimeStrc& tTime, const D2QuestRewardCallStrc& tCall);   // 0x0000000140E1D400
};
struct D2EventTimeStrc
{
    const void* pTime;                      // 0x00

    D2EventTimeStrc(const D2EventTimeStrc& tOther);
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
struct D2QuestDataStrc_in09D50
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    char _unk0x14[0x8];
    unsigned char nStatusFlags;         // 0x1C
    char _unk0x1D[0xFF];
    int n11C;                           // 0x11C
};
struct D2QuestRewardCallStrc
{
    void* pCall;                            // 0x00

    D2QuestRewardCallStrc(const D2QuestRewardCallStrc& tOther);
};
struct D2QuestRewardStrc
{
    void* ap00[0x18 / 8];

    D2QuestRewardStrc(int nPlayerGUID, D2GameStrc* ptGame, int& nItemId);   // 0x0000000140E1D5D0
};
struct D2QuestStatePacketStrc
{
    unsigned char nHeader;                  // 0x00
    unsigned char nQuest;                   // 0x01
    unsigned char n13;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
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
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    ROOM* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    D2MapAIStrc** p18;                      // 0x18
    Object_140C9ED20* p20;                  // 0x20
    UNIT* p28;                              // 0x28
    ROOM* p30;                              // 0x30
    void* _unk0x38[2];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140C9ED20
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct Object_140C9ED20_in1D9D0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E09A10
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140E09A10_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char _unk0x88[0x50];
    int nD8;                                // 0xD8
    char _unk0xDC[0x14];
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    char _unk0xF8[0x8];
    unsigned char n100;                     // 0x100
};
struct Object_140E09D50
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E0A330
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140E0A330_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char _unk0x88[0x9];
    unsigned char n91;                      // 0x91
    char _unk0x92[0x2];
    int n94;                                // 0x94
    char _unk0x98[0x49];
    unsigned char nE1;                      // 0xE1
    char _unk0xE2[0x2];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    char _unk0xF0[0x18];
    Object_140E0A330_2* p108;               // 0x108
    char _unk0x110[0x8];
    unsigned char n118;                     // 0x118
};
struct Object_140E0A330_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140E0A500
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140E0A500_1
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x53];
    int nF8;                                // 0xF8
};
struct Object_140E0A5E0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140E0A5E0_1
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x7];
    unsigned char n93;                      // 0x93
    char _unk0x94[0x8];
    int n9C;                                // 0x9C
    char _unk0xA0[0x70];
    Object_140E0A5E0_2* p110;               // 0x110
    char _unk0x118[0x1];
    unsigned char n119;                     // 0x119
    char _unk0x11A[0x2];
    int n11C;                               // 0x11C
};
struct Object_140E0A5E0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140E0A750
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140E0A750_1
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x6];
    unsigned char n92;                      // 0x92
    char _unk0x93[0xD];
    int nA0;                                // 0xA0
};
struct Object_140E0B310
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    char _unk0x88[0x29];
    unsigned char nB1;                      // 0xB1
    char _unk0xB2[0xE];
    int nC0;                                // 0xC0
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
};
struct Object_140E0E0E0
{
    char _unk0x00[0xA4];
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0x3];
    int nA8;                                // 0xA8
};
struct Object_140E11410
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140E11410_1
{
    char _unk0x00[0xAC];
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0x54];
    unsigned char n101;                     // 0x101
};
struct Object_140E11600
{
    char _unk0x00[0xE3];
    unsigned char nE3;                      // 0xE3
};
struct Object_140E11790
{
    char _unk0x00[0x91];
    unsigned char n91;                      // 0x91
    char _unk0x92[0x2];
    int n94;                                // 0x94
    char _unk0x98[0x1A];
    unsigned char nB2;                      // 0xB2
    char _unk0xB3[0x1];
    int nB4;                                // 0xB4
    char _unk0xB8[0x29];
    unsigned char nE1;                      // 0xE1
    char _unk0xE2[0x2];
    int nE4;                                // 0xE4
    char _unk0xE8[0x20];
    Object_140E11790_2* p108;               // 0x108
    char _unk0x110[0x8];
    unsigned char n118;                     // 0x118
};
struct Object_140E11790_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140E11B00
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x5];
    unsigned char n91;                      // 0x91
    char _unk0x92[0x1];
    unsigned char n93;                      // 0x93
    int n94;                                // 0x94
    char _unk0x98[0x4];
    int n9C;                                // 0x9C
    char _unk0xA0[0x7C];
    int n11C;                               // 0x11C
};
struct Object_140E127E0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};
struct Object_140E127E0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E127E0_2
{
    char _unk0x00[0xD8];
    int nD8;                                // 0xD8
    char _unk0xDC[0x26];
    unsigned char n102;                     // 0x102
};
struct Object_140E12BD0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_140E12BD0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140E12BD0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xD7];
    int nD8;                                // 0xD8
};
struct Object_140E12C90_1
{
    char _unk0x00[0x84];
    int n84;                                // 0x84
    int n88;                                // 0x88
};
struct Object_140E12F50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};
struct Object_140E12F50_1
{
    Object_140E12F50_2* p00;                // 0x00
    void* _unk0x08[1];
};
struct Object_140E12F50_2
{
    char _unk0x00[0xD8];
    int nD8;                                // 0xD8
};
struct Object_140E130E0
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140E130E0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140E130E0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                           // 0x2F0
};
struct Object_140E130E0_3
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    int n88;                            // 0x88
    char _unk0x8C[0x4C];
    int nD8;                            // 0xD8
};
struct Object_140E13410
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140E13410_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140E13410_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140E13410_3
{
    char _unk0x00[0xD8];
    int nD8;                            // 0xD8
};
struct Object_140E13410_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
};
struct Object_140E13720_1
{
    char _unk0x00[0xE2];
    unsigned char nE2;                  // 0xE2
};
struct Object_140E13790
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140E13790_1
{
    char _unk0x00[0xE2];
    unsigned char nE2;                      // 0xE2
};
struct Object_140E13790_in13840
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140E139D0
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    int n98;                                // 0x98
    char _unk0x9C[0x54];
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    char _unk0xF8[0x4];
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    Object_140E139D0_2* p108;               // 0x108
    char _unk0x110[0x8];
    unsigned char n118;                     // 0x118
};
struct Object_140E139D0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140E1D9D0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short n04;                              // 0x04
};
struct Object_140E1D9D0_in1D9D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140C9ED20_in1D9D0* p08;                  // 0x08
    int n10;                                // 0x10
};
struct Value_140E130E0
{
    Value_140E130E0(const Value_140E130E0&);
    unsigned short n00;                            // 0x00
};
struct Value_140E13410
{
    Value_140E13410(const Value_140E13410&);
    unsigned char a00[2];
};

extern unsigned char g_0000000145D66A13;   // 0x0000000145D66A13
extern const char g_0000000145BDCC78[];   // 0x0000000145BDCC78
extern const D2AnyaRewardStrc g_00000001499DF7D0[];   // 0x00000001499DF7D0
extern const D2AnyaRewardStrc g_00000001499DF870[];   // 0x00000001499DF870
extern const D2AnyaRewardStrc g_00000001499DF910[];   // 0x00000001499DF910
extern int g_00000001499DE0D8[];   // 0x00000001499DE0D8


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340
void* sub_0000000140E1D5D0(Object_140E1D5D0* pArg1, int nArg2, void* pArg3, int* pArg4);   // 0x0000000140E1D5D0

void ACT5Q3_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140E11410* pArg2);
static int ACT5Q3_RemoveDrehyaIced(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static unsigned char ACT5Q3_SeqCallback(D2QuestDataStrc* pArg1);
static void ACT5Q3_SpawnDrehyaInTown(D2QuestDataStrc* pArg1, Object_140E11790* pArg2);
static void ACT5Q3_KillNihlathakInTown(D2QuestDataStrc* pArg1, UNIT* pArg2);
static void ACT5Q3_RemoveTownNpcs(D2QuestDataStrc* pArg1);
void ACT5Q3_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs);
static int ACT5Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT5Q3_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
void ACT5Q3_Callback00_NpcActivate(Object_140E127E0* pArg1, Object_140E127E0_1* pArg2);
void ACT5Q3_Callback10_PlayerLeavesGame(Object_140E12BD0* pArg1, Object_140E12BD0_1* pArg2);
void ACT5Q3_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
void ACT5Q3_Callback13_PlayerStartedGame(void* pArg1, Object_140E130E0_1* pArg2);
void ACT5Q3_Callback14_PlayerJoinedGame(void* pArg1, Object_140E13410_1* pArg2);
static int ACT5Q3_HasDefrostPotion(Object_140E13790* pArg1, void* pArg2);
bool ACT5Q3_StatusFilterCallback(Object_140E13790* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5);
static bool ACT5Q3_SpawnDrehyaIcedMonsterOutsideTown(Object_140C9ED20* pArg1, D2QuestDataStrc* pArg2);
void sub_0000000140E1D9D0(Object_140E1D9D0* pArg1, unsigned char nArg2);


// 0x0000000140E09A10
int sub_0000000140E09A10(Object_140E09A10* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    Object_140E09A10_1* pLocal2 = (Object_140E09A10_1*)(&pLocal1->tState);
    if (pLocal2->n100)
        return 0;
    if (!((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg1->p00, pArg1->p10, 0x20656369))
    {
        QUESTS_SendScrollMessage(pArg1->p00, pArg1->p10, pArg1->p08, 0x4EA3);
        if (pLocal1->fLastState == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
        }
        return 1;
    }
    void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1->p00, pArg1->p10);
    if (sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 0) || sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 1))
        return 0;
    --pLocal2->nD8;
    short nLocal4;
    Object_140DA52F0* pLocal5 = (Object_140DA52F0*)(&nLocal4);
    void* pLocal6 = sub_0000000140DA52F0(pLocal5, g_0000000145D66A13);
    void* pLocal7 = pArg1->p10;
    D2GameStrc* pLocal8 = pArg1->p00;
    ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal8, pLocal7, 0x20656369, pLocal6);
    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x762);
    pLocal2->n84 = 1;
    sub_00000001409A5220(pLocal3, 37, 13);
    sub_00000001409A5220(pLocal3, 37, 1);
    pLocal1->nStatusFlags = 0;
    QUESTS_UnitIterate(pLocal1, 5, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
    ((void*(*)(void*, unsigned char))QUESTS_TriggerFX)((*(void**)&pLocal1->pGame), 16);
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1->p00, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1->p00, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_SetCompletionFlag);
    if (!pLocal2->n100)
    {
        pLocal2->n100 = 1;
        pLocal2->nF0 = UnitGetGameX(pArg1->p08);
        pLocal2->nF4 = UnitGetGameY(pArg1->p08);
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT5Q3_SpawnDrehyaIcedMonsterOutsideTown), 1);
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pArg1->p08), 0);
    }
    return 1;
}

// 0x0000000140E09D50
void sub_0000000140E09D50(Object_140E09D50* pArg1)
{
    D2QuestDataStrc_in09D50* pLocal1 = (D2QuestDataStrc_in09D50*)((D2QuestDataStrc_in09D50*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 33));
    if (pLocal1)
    {
        pLocal1->n11C = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x708);
        if (pLocal1->bNotIntro && pLocal1->n13 < 2)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate((D2QuestDataStrc*)(pLocal1), 2, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, 1);
        }
    }
}

// 0x0000000140E0A330
void sub_0000000140E0A330(Object_140E0A330* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    if (pLocal1)
    {
        Object_140E0A330_1* pLocal2 = (Object_140E0A330_1*)(&pLocal1->tState);
        pLocal2->nE4 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x57B);
        pLocal2->nE1 = 1;
        pLocal2->nE8 = pArg1->n28;
        pLocal2->nEC = pArg1->n2C;
        switch (pLocal2->n84)
        {
        case 2:
            ((void(*)(void*))ACT5Q3_SeqCallback)(pLocal1);
            if (!pLocal2->n91)
            {
                UNIT* pLocal3 = (UNIT*)((void*(*)(void*, int, int, void*, int, short))QUESTS_SpawnCriticalMonster)(pArg1->p00, pArg1->n28, pArg1->n2C, pArg1->p10, 1, 512);
                if (pLocal3)
                {
                    pLocal2->n94 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x589);
                    pLocal2->n91 = 1;
                    void* pLocal4 = AIGENERAL_GetMapAiFromUnit(pLocal3);
                    if (pLocal2->p108 && pLocal2->p108->p08 && !pLocal2->n118)
                    {
                        sub_0000000140B3BAC0(&pLocal2->p108, pLocal4);
                        pLocal2->n118 = 1;
                    }
                }
            }
        }
    }
    sub_0000000140E0DF90(pArg1->p00, pArg1->p08);
}

// 0x0000000140E0A500
void sub_0000000140E0A500(Object_140E0A500* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    if (pLocal1 && pLocal1->bNotIntro)
    {
        Object_140E0A500_1* pLocal2 = (Object_140E0A500_1*)(&pLocal1->tState);
        pLocal2->nF8 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x5C4);
        if (!pLocal2->nA4)
            ((void(*)(Game*, Unit*, int, unsigned int, int, int, int))EVENT_SetEvent)((*(Game**)&pLocal1->pGame), (Unit*)pArg1->p08, 7, (*(Game**)&pLocal1->pGame)->n170 + 25, 0, 0, 0);
    }
}

// 0x0000000140E0A5E0
void sub_0000000140E0A5E0(Object_140E0A5E0* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    if (pLocal1)
    {
        Object_140E0A5E0_1* pLocal2 = (Object_140E0A5E0_1*)(&pLocal1->tState);
        pLocal2->n11C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x5D6);
        if (pLocal2->n88 == 0 && !pLocal2->n93)
        {
            UNIT* pLocal3 = (UNIT*)((void*(*)(void*, int, int, void*, int, short))QUESTS_SpawnCriticalMonster)(pArg1->p00, pArg1->n28, pArg1->n2C, pArg1->p10, 1, 514);
            if (pLocal3)
            {
                pLocal2->n9C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x5DF);
                pLocal2->n93 = 1;
                void* pLocal4 = AIGENERAL_GetMapAiFromUnit(pLocal3);
                if (pLocal2->p110 && pLocal2->p110->p08 && !pLocal2->n119)
                {
                    sub_0000000140B3BAC0(&pLocal2->p110, pLocal4);
                    pLocal2->n119 = 1;
                }
            }
        }
    }
}

// 0x0000000140E0A750
void sub_0000000140E0A750(Object_140E0A750* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 33);
    if (pLocal1)
    {
        Object_140E0A750_1* pLocal2 = (Object_140E0A750_1*)(&pLocal1->tState);
        if (pLocal2->n88 == 1 && !pLocal2->n92)
        {
            int nLocal3 = sub_0000000140E1DDF0(pArg1->p00->gameVersion, 60);
            unsigned char nLocal4 = pArg1->p00->gameVersion;
            int nLocal5 = sub_0000000140A8D7B0(nLocal4, 2, nLocal3);
            UNIT* pLocal6 = (UNIT*)sub_0000000140D8B680(pArg1->p00, pArg1->p10, nLocal5, pArg1->n28, pArg1->n2C, 1, 0);
            if (pLocal6)
            {
                pLocal2->nA0 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x600);
                pLocal2->n92 = 1;
            }
        }
    }
}

// 0x0000000140E0B310
int sub_0000000140E0B310(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 33);
    if (!pLocal1)
        return 0;
    Object_140E0B310* pLocal2 = (Object_140E0B310*)(&pLocal1->tState);
    if (pLocal2->nB1)
        return 1;
    if (pLocal2->n84 == 0)
        return 0;
    int nLocal3 = pLocal2->nC8;
    int nLocal4 = pLocal2->nC4;
    ROOM* pLocal5 = UnitGetRoom(pArg2);
    ROOM* pLocal6 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal4, nLocal3);
    if (!pLocal6)
    {
        pLocal2->nC4 += 3;
        pLocal2->nC8 += 3;
        return 0;
    }
    UNIT* pLocal7 = (UNIT*)((void*(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, 189, pLocal2->nC4, pLocal2->nC8, pArg1, (UNIT*)pLocal6, 1, 1, 0, nullptr);
    if (pLocal7)
    {
        pLocal2->nB1 = 1;
        pLocal2->nC0 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x671);
        return 1;
    }
    return 0;
}

// 0x0000000140E0C670
void sub_0000000140E0C670(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x456);
    int nLocal2 = UnitGetType(pArg2);
    void* pLocal3 = sub_0000000140914660(0, 0, nLocal2, nLocal1);
    if (!pLocal3)
        return;
    sub_0000000140911120(pArg2, pLocal3, 1);
    StatListSetStat(pArg1->gameVersion, pLocal3, 39, nArg3, 0);
    StatListSetStat(pArg1->gameVersion, pLocal3, 41, nArg3, 0);
    StatListSetStat(pArg1->gameVersion, pLocal3, 43, nArg3, 0);
    StatListSetStat(pArg1->gameVersion, pLocal3, 45, nArg3, 0);
    D2GAME_UpdateAttribute(pArg2, 39, nArg3, pArg2, 0);
    D2GAME_UpdateAttribute(pArg2, 41, nArg3, pArg2, 0);
    D2GAME_UpdateAttribute(pArg2, 43, nArg3, pArg2, 0);
    D2GAME_UpdateAttribute(pArg2, 45, nArg3, pArg2, 0);
}

// 0x0000000140E0E0E0
void sub_0000000140E0E0E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 33);
    if (pLocal1 && pLocal1->bNotIntro)
    {
        Object_140E0E0E0* pLocal2 = (Object_140E0E0E0*)(&pLocal1->tState);
        if (!pLocal2->nA4)
        {
            int nLocal3 = 0;
            ROOM* pLocal4 = UnitGetRoom(pArg2);
            int nLocal5 = UnitGetGameY(pArg2);
            int nLocal6 = UnitGetGameX(pArg2);
            UNIT* pLocal7 = (UNIT*)((void*(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, 558, nLocal6, nLocal5, pArg1, (UNIT*)pLocal4, 1, nLocal3, 0, nullptr);
            if (pLocal7)
            {
                pLocal7->dwFlags |= 0x3000000;
                pLocal2->nA4 = 1;
                pLocal2->nA8 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x5B1);
                return;
            }
            ((void(*)(Game*, Unit*, int, unsigned int, int, int, int))EVENT_SetEvent)((*(Game**)&pLocal1->pGame), (Unit*)pArg2, 7, (*(Game**)&pLocal1->pGame)->n170 + 25, 0, 0, 0);
        }
    }
}

// 0x0000000140E11410
void ACT5Q3_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140E11410* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"), 156);
    Object_140E11410_1* pLocal3 = (Object_140E11410_1*)(&pLocal1->tState);
    if (nLocal2 == 513)
    {
        if (pLocal3->nAC)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
            pLocal3->nAC = 0;
        }
        if (pLocal1->bNotIntro && pLocal3->n101 && pLocal1->fLastState < 4)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
            pLocal3->n101 = 0;
        }
    }
}

// 0x0000000140E11520
void ACT5Q3_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 37, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 37, 1) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)((ROOM*)pLocal2));
    if (!nLocal3 || DrlgGetActNum(pArg1->gameVersion, nLocal3) != 4)
    {
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 37, 13);
    sub_00000001409A5220((void**)pLocal1, 37, 1);
}

// 0x0000000140E11600
static int ACT5Q3_RemoveDrehyaIced(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    short nLocal1 = UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"), 216);
    if (nLocal1 == 527)
    {
        void* pLocal2 = sub_0000000140E07BE0(pArg2, -1);
        MONSTERAI_CloseNpcInteractions(pArg2, 1);
        if (pLocal2)
            return 1;
        D2MonsterModeEvent tLocal3;
        MONSTERMODE_GetModeChangeInfo(pArg2, 12, &tLocal3);
        D2GAME_ModeChange(pArg1, &tLocal3, 1);
        D2QuestDataStrc* pLocal4 = QUESTS_GetQuestData(pArg1, 33);
        if (pLocal4)
        {
            Object_140E11600* pLocal5 = nullptr;
            pLocal5 = (Object_140E11600*)(&pLocal4->tState);
            pLocal5->nE3 = 1;
        }
        return 1;
    }
    return 0;
}

// 0x0000000140E11700
static unsigned char ACT5Q3_SeqCallback(D2QuestDataStrc* pArg1)
{
    if (pArg1->fState >= 5 || !pArg1->bNotIntro)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->pGame, pArg1->n18);
        if (pLocal1)
            return (*(Fn_140E11700*)&pLocal1->pfnStatus)(pLocal1);
        return 0;
    }
    else
    {
        if (!pArg1->fState)
            pArg1->fState = 1;
        return 1;
    }
}

// 0x0000000140E11790
static void ACT5Q3_SpawnDrehyaInTown(D2QuestDataStrc* pArg1, Object_140E11790* pArg2)
{
    if (pArg2->nE1 == 1)
    {
        UNIT* pLocal1 = (UNIT*)((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)((*(Object_140C9ED20**)&pArg1->pGame), 2, pArg2->nE4);
        if (pLocal1)
        {
            Object_1409F7650_1 tLocal2;
            tLocal2.p28 = pLocal1;
            tLocal2.p20 = (*(Object_140C9ED20**)&pArg1->pGame);
            tLocal2.p30 = UnitGetRoom(pLocal1);
            tLocal2.n48 = UnitGetGameX(pLocal1);
            tLocal2.n4C = UnitGetGameY(pLocal1);
            if (!pArg2->n91)
            {
                UNIT* pLocal3 = (UNIT*)QUESTS_SpawnCriticalMonster((*(Object_140C9ED20**)&pArg1->pGame), tLocal2.n48, tLocal2.n4C, tLocal2.p30, 1, 512);
                if (pLocal3)
                {
                    pArg2->n94 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 286);
                    pArg2->n91 = 1;
                    tLocal2.p18 = AIGENERAL_GetMapAiFromUnit(pLocal3);
                    if (pArg2->p108 && pArg2->p108->p08 && !pArg2->n118)
                    {
                        pArg2->n118 = 1;
                        ((void*(*)(void**, void**))sub_0000000140B3BAC0)((void**)(&pArg2->p108), (void**)tLocal2.p18);
                    }
                    ((void(*)(UNIT*, Object_1409F7650_1*))UNITS_GetCoords)(pLocal3, &tLocal2);
                    tLocal2.p08 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pLocal3), tLocal2.n00, tLocal2.n04);
                    if (tLocal2.p08)
                    {
                        tLocal2.p10 = (UNIT*)((void*(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, 189, tLocal2.n00, tLocal2.n04, (D2GameStrc*)(*(Object_140C9ED20**)&pArg1->pGame), (UNIT*)tLocal2.p08, 1, 1, 0, nullptr);
                        if (tLocal2.p10)
                        {
                            pArg2->nB2 = 1;
                            pArg2->nB4 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(tLocal2.p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 307);
                        }
                    }
                    ((void(*)(void*))ACT5Q3_SeqCallback)(pArg1);
                }
            }
        }
    }
}

// 0x0000000140E11A40
static void ACT5Q3_KillNihlathakInTown(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    MONSTERAI_CloseNpcInteractions(pArg2, 1);
    PATH_ClearPathingFlagAndPoints((D2DynamicPathStrc*)UnitGetPath(pArg2));
    EVENT_DeleteEvent(pArg1->pGame, pArg2, 2, 0);
    STATLIST_SetUnitStat(pArg2, 6, 0, 0);
    D2MonsterModeEvent tLocal1;
    MONSTERMODE_GetModeChangeInfo(pArg2, 12, &tLocal1);
    tLocal1.nX = 0;
    tLocal1.nY = 0;
    D2GAME_ModeChange(pArg1->pGame, &tLocal1, 1);
    sub_00000001409F46B0(pArg2, 1);
}

// 0x0000000140E11B00
static void ACT5Q3_RemoveTownNpcs(D2QuestDataStrc* pArg1)
{
    Object_140E11B00* pLocal1 = (Object_140E11B00*)(&pArg1->tState);
    if (pLocal1->n91 && pLocal1->n84 != 2)
    {
        UNIT* pLocal2 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((*(Object_140C9ED20**)&pArg1->pGame)), 1, pLocal1->n94);
        if (pLocal2)
        {
            MONSTERAI_CloseNpcInteractions(pLocal2, 1);
            D2MonsterModeEvent tLocal3;
            MONSTERMODE_GetModeChangeInfo(pLocal2, 12, &tLocal3);
            D2GAME_ModeChange((D2GameStrc*)(*(Object_140C9ED20**)&pArg1->pGame), &tLocal3, 1);
            int nLocal4 = pLocal1->n94;
            int nLocal5 = UnitGetType(pLocal2);
            ROOM* pLocal6 = UnitGetRoom(pLocal2);
            DUNGEON_AllocDrlgDelete(pLocal6, nLocal5, nLocal4);
            UNITS_FreeCollisionPath(pLocal2);
            UNITROOM_RemoveUnitFromRoom((UNIT*)((D2UnitStrc*)pLocal2));
        }
        else
            SUNITINACTIVE_DeleteSingleListNode((Object_140D81190*)(*(Object_140C9ED20**)&pArg1->pGame), 1, 512, 4);
        pLocal1->n91 = 0;
    }
    if (pLocal1->n93)
    {
        UNIT* pLocal7 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((*(Object_140C9ED20**)&pArg1->pGame)), 1, pLocal1->n9C);
        if (pLocal7)
        {
            ACT5Q3_KillNihlathakInTown(pArg1, pLocal7);
            Unit* pLocal8 = (Unit*)SUNIT_GetServerUnit((D2GameStrc*)((*(Object_140C9ED20**)&pArg1->pGame)), 2, pLocal1->n11C);
            if (pLocal8)
                EVENT_SetEvent((D2GameStrc*)((Game*)(*(Object_140C9ED20**)&pArg1->pGame)), (UNIT*)pLocal8, 7, (*(Object_140C9ED20**)&pArg1->pGame)->n170 + 1, 0, 0, 0);
        }
        else
            SUNITINACTIVE_DeleteSingleListNode((Object_140D81190*)(*(Object_140C9ED20**)&pArg1->pGame), 1, 514, 4);
        pLocal1->n93 = 0;
    }
    if (pLocal1->n88 == 0)
        pLocal1->n88 = 1;
}

// 0x0000000140E11D60
void ACT5Q3_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
    D2Act5Quest3StateStrc* pState = (D2Act5Quest3StateStrc*)(char*)&pQuest->tState;
    short nNpcId = pArgs->nNpcId;
    unsigned short nMessage = pArgs->nMessage;
    void* hQuestRecord = sub_0000000140BC9360((D2GameStrc*)(pArgs->ptGame), pArgs->hPlayer);
    if (nNpcId == 513)
    {
        if (nMessage == 0x4E94)
        {
            pState->bAC = 1;
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"
            QUESTS_StateDebug(pQuest, 2, __FILE__, __LINE__);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_UpdateQuestStateFlags);
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
        else if (nMessage == 0x4E9F)
        {
            if (!sub_0000000140C08760((D2GameStrc*)(pArgs->ptGame), pArgs->hPlayer, ' eci') && !pState->nPotions && QUESTS_CreateItem((D2GameStrc*)(pArgs->ptGame), (UNIT*)(pArgs->hPlayer), ' eci', 0, 2, 1))
            {
                ++pState->nPotions;
                D2ClientStrc* hClient = UnitGetClient(pArgs->hPlayer);
                D2QuestStatePacketStrc tPacket = {};
                tPacket.nHeader = 93;
                tPacket.nQuest = 33;
                tPacket.n13 = 1;
                SCMD_SendPacket0x5D(hClient, &tPacket);
                pState->b101 = 1;
            }
        }
        else if (nMessage == 0x4EA4)
        {
            if (sub_00000001409A5180(hQuestRecord, 37, 1) && !sub_00000001409A5180(hQuestRecord, 37, 0))
            {
                bool bGiven = sub_00000001409A5180(hQuestRecord, 37, 8) ? true : false;
                sub_00000001409A5220(hQuestRecord, 37, 8);
                if (!QUESTS_CreateItem((D2GameStrc*)(pArgs->ptGame), (UNIT*)(pArgs->hPlayer), ' 2rt', 0, 2, 0))
                {
                    if (!bGiven)
                        sub_00000001409A52B0(hQuestRecord, 37, 8);
                    return;
                }
                D2ClientStrc* hClient = UnitGetClient(pArgs->hPlayer);
                D2QuestStatePacketStrc tPacket = {};
                tPacket.nHeader = 93;
                tPacket.nQuest = 33;
                tPacket.n13 = 2;
                SCMD_SendPacket0x5D(hClient, &tPacket);
                if (sub_00000001409A5180(hQuestRecord, 37, 9))
                {
                    sub_00000001409A52B0(hQuestRecord, 37, 1);
                    sub_00000001409A5220(hQuestRecord, 37, 0);
                }
                else if (pQuest->bNotIntro && pQuest->fLastState < 6)
                {
                    pQuest->nStatusFlags = 0;
                    QUESTS_UnitIterate(pQuest, 6, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
                }
                if (pState->nDrehya == 1)
                {
                    pState->bE3 = 0;
                    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pQuest->pGame, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_RemoveDrehyaIced);
                    if (!pState->bE3)
                        SUNITINACTIVE_DeleteSingleListNode(pQuest->pGame, 1, 527, 4);
                    pState->bAD = 1;
                    pState->nDrehya = 2;
                    ACT5Q3_SpawnDrehyaInTown(pQuest, (Object_140E11790*)pState);
                }
                QUESTS_UpdatePlayerFlags((D2GameStrc*)(pArgs->ptGame), (UNIT*)(pArgs->hPlayer));
            }
            else if (sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 0) || sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 15))
            {
                if (!pState->bScrollGiven && sub_00000001409A5180(hQuestRecord, 37, 8) && !sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 7) && !sub_0000000140C08760((D2GameStrc*)(pArgs->ptGame), pArgs->hPlayer, ' 2rt'))
                {
                    if (QUESTS_CreateItem((D2GameStrc*)(pArgs->ptGame), (UNIT*)(pArgs->hPlayer), ' 2rt', 0, 2, 0))
                        pState->bScrollGiven = 1;
                }
            }
        }
    }
    else if (nNpcId == 512 && nMessage == 0x4EA8 && sub_00000001409A5180(hQuestRecord, 37, 1) && !sub_00000001409A5180(hQuestRecord, 37, 0))
    {
        const D2AnyaRewardStrc* ptRewards = g_00000001499DF7D0;
        unsigned int nLevel = STATLIST_GetUnitBaseStat(pArgs->hPlayer, 12, 0);
        switch ((*(D2Difficulty*)&pArgs->ptGame->bDifficultyLevel))
        {
        case D2Difficulty::Nightmare:
            if ((*(D2GameKind*)&pArgs->ptGame->nGameType) == D2GameKind::Ladder || nLevel > 45)
                ptRewards = g_00000001499DF870;
            break;
        case D2Difficulty::Hell:
            if ((*(D2GameKind*)&pArgs->ptGame->nGameType) == D2GameKind::Ladder || nLevel > 65)
                ptRewards = g_00000001499DF910;
            break;
        }
        if (sub_00000001409A5180(hQuestRecord, 37, 10))
            return;
        sub_00000001409A5220(hQuestRecord, 37, 9);
        if (sub_00000001409A5180(hQuestRecord, 37, 8))
        {
            sub_00000001409A52B0(hQuestRecord, 37, 1);
            sub_00000001409A5220(hQuestRecord, 37, 0);
        }
        sub_00000001409A5220(hQuestRecord, 37, 10);
#line 776 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"
        int nClassId = UnitGetClassEx(pArgs->hPlayer, __FILE__, __LINE__);
        int nItemId = ptRewards[nClassId].pItems[((unsigned int(*)(void*, int))sub_0000000140A3ED60)(QUESTS_GetGlobalSeed((D2GameStrc*)(pArgs->ptGame)), ptRewards[nClassId].nItems)];
        D2EventClockStrc* pClock = sub_0000000140BA3EF0((char*)&pArgs->ptGame->eventTable);
        long long nTime = pClock->GetTime();
        sub_0000000140B99950(pArgs->ptGame);
#line 785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"
    (*(D2EventQueueStrc*)&pArgs->ptGame->tEvents).Post(g_0000000145BDCC78, EVENTS_MakeTime(nTime), EVENTS_MakeCall(D2QuestRewardStrc{ UnitGetIdEx(pArgs->hPlayer, __FILE__, __LINE__), pArgs->ptGame, nItemId }));
    }
    if (nMessage == 0x4EA3 && pQuest->bNotIntro)
    {
        if (pQuest->fState <= 3)
        {
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp"
            QUESTS_StateDebug(pQuest, 4, __FILE__, __LINE__);
            ACT5Q3_RemoveTownNpcs(pQuest);
        }
        if (pQuest->fLastState < 3)
        {
            pQuest->nStatusFlags = 0;
            QUESTS_UnitIterate(pQuest, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
        }
    }
}

// 0x0000000140E126A0
static int ACT5Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 37, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)((void(*)(void*, void*, void*))ACT5Q3_UnitIterate_SetPrimaryGoalDone), 0);
        }
    }
    return 0;
}

// 0x0000000140E12730
static int ACT5Q3_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 37, 0) == 1 || sub_00000001409A5180(pLocal1, 37, 1) == 1 || sub_00000001409A5180(pLocal1, 37, 13) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 37, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 33, 0);
    return 0;
}

// 0x0000000140E127E0
void ACT5Q3_Callback00_NpcActivate(Object_140E127E0* pArg1, Object_140E127E0_1* pArg2)
{
    Object_140E127E0* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->p08, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 871);
    Object_140E127E0_2* pLocal6 = (Object_140E127E0_2*)(&pLocal1->n20);
    if (nLocal5 == 527)
    {
        if (pLocal1->n14 == 6)
        {
            D2MonsterModeEvent tLocal7;
            MONSTERMODE_GetModeChangeInfo(pArg2->p10, 12, &tLocal7);
            ((void(*)(D2GameStrc*, D2MonsterModeEvent*, int))D2GAME_ModeChange)(pArg2->p00, &tLocal7, 1);
            return;
        }
        return;
    }
    else if (nLocal5 == 513)
    {
        if (pLocal1->n14 == 4)
        {
            if (!((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20656369) && pLocal6->nD8 == 0)
                ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        }
        if ((sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15)) && !pLocal6->n102 && sub_00000001409A5180(pLocal2, 37, 8) && !sub_00000001409A5180(pLocal2, pLocal1->n2F0, 7) && !((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20327274) && !sub_00000001409A5180(pLocal2, 37, 8))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 5);
    }
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        if (nLocal5 == 512 && sub_00000001409A5180(pLocal2, 37, 9))
            return;
        if (nLocal5 == 513 && sub_00000001409A5180(pLocal2, 37, 8))
            return;
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 5);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 923)) == 1)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 6);
        return;
    }
    if (nLocal3 == 1)
        return;
    if (pLocal1->n14 >= 5 && nLocal4 == 0)
        return;
    if (!pLocal1->n11)
        return;
    int nLocal8 = g_00000001499DE0D8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal8 != -1 && (unsigned long long)(long long)nLocal8 < 10)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, nLocal8);
}

// 0x0000000140E12BD0
void ACT5Q3_Callback10_PlayerLeavesGame(Object_140E12BD0* pArg1, Object_140E12BD0_1* pArg2)
{
    Object_140E12BD0* pLocal1 = pArg1;
    ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pLocal1->n1E8, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 961));
    Object_140E12BD0_2* pLocal2 = (Object_140E12BD0_2*)(&pLocal1->n20);
    ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pLocal2->n00, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 963));
    if (((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20656369))
        --pLocal2->nD8;
}

// 0x0000000140E12C90
void ACT5Q3_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 == 112)
    {
        if (pLocal1->bNotIntro && !pLocal1->fState)
        {
            pLocal1->fState = 1;
            ((void(*)(void*))ACT5Q3_RemoveTownNpcs)(pLocal1);
        }
    }
    else if ((nLocal3 == 113 || nLocal3 == 114) && pLocal1->bNotIntro)
    {
        unsigned char nLocal4 = 0;
        if (pLocal1->fState <= 2)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 998);
            nLocal4 = 1;
        }
        if (!pLocal1->fLastState)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
            nLocal4 = 1;
        }
        if (nLocal4)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_UpdateQuestStateFlags);
        ((void(*)(void*))ACT5Q3_RemoveTownNpcs)(pLocal1);
    }
    if (nLocal2 == 109)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->ptGame, (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x402);
            if (!pLocal1->fLastState)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_StatusCyclerEx, true);
            }
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_UpdateQuestStateFlags);
        }
    }
    if (nLocal3 >= 121 && nLocal3 <= 124 && pLocal1->bNotIntro && pLocal1->fState < 5)
    {
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->ptGame, 0, (*(void**)&pArg2->hTarget), (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q3_UnitIterate_SetCompletionFlag);
        pLocal1->fState = 6;
        Object_140E12C90_1* pLocal6 = (Object_140E12C90_1*)(&pLocal1->tState);
        pLocal6->n84 = 2;
        if (pLocal6->n88 == 0)
            pLocal6->n88 = 1;
    }
}

// 0x0000000140E12F50
bool ACT5Q3_ActiveFilterCallback(Object_140E12F50* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 513)
    {
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 1) && !sub_00000001409A5180(pArg4, 37, 8))
            return true;
        if (!sub_00000001409A5180(pArg4, pArg1->n2F0, 0) && !sub_00000001409A5180(pArg4, pArg1->n2F0, 1))
        {
            if (pArg1->n14 == 1)
                return true;
            Object_140E12F50_1 tLocal1;
            if (pArg1->n14 == 4 && (tLocal1.p00 = (Object_140E12F50_2*)(&pArg1->n20))->nD8 == 0)
                return true;
            return false;
        }
    }
    if (nArg2 == 527 && pArg1->n11 && pArg1->n14 < 5 && !sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg3, 0x20656369))
        return true;
    if (nArg2 == 512 && sub_00000001409A5180(pArg4, pArg1->n2F0, 1) && !sub_00000001409A5180(pArg4, 37, 9))
        return true;
    return false;
}

// 0x0000000140E130E0
void ACT5Q3_Callback13_PlayerStartedGame(void* pArg1, Object_140E130E0_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)(*(((Object_140E130E0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 0) || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)(*(((Object_140E130E0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 1))
        {
            ((void(*)(void*, void*, int, Value_140E130E0))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20656369, ((Value_140E130E0(*)(const unsigned char&))sub_0000000140E1D750)((unsigned char)nLocal1));
        }
        if (!((int(*)(void**, int, int))sub_00000001409A5180)((void**)(*(((Object_140E130E0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 8) || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)(*(((Object_140E130E0*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 7))
        {
            ((void(*)(void*, void*, int, Value_140E130E0))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20327274, ((Value_140E130E0(*)(const unsigned char&))sub_0000000140E1D750)((unsigned char)nLocal1));
        }
    }
    Object_140E130E0_2* pLocal14 = (Object_140E130E0_2*)pArg1;
    Object_140E130E0_3* pLocal15 = (Object_140E130E0_3*)(&pLocal14->n20);
    if (((void*(*)(D2GameStrc*, void*, int))sub_0000000140C08760)((D2GameStrc*)pLocal14->p08, pArg2->p18, 0x20656369))
    {
        pLocal15->nD8 = 1;
    }
    void* pLocal16 = sub_0000000140BC9360((D2GameStrc*)pArg2->p00, pArg2->p18);
    if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal16, pLocal14->n2F0, 0) || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal16, pLocal14->n2F0, 15))
    {
        pLocal15->n84 = 2;
        pLocal15->n88 = 1;
        return;
    }
    if (!pLocal14->n11)
    {
        return;
    }
    if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal16, pLocal14->n2F0, 3))
    {
        pLocal14->n14 = 3;
        pLocal14->n13 = 1;
    }
    else
    {
        if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal16, pLocal14->n2F0, 2))
        {
            pLocal14->n14 = 2;
            pLocal14->n13 = 1;
        }
    }
    if (pLocal15->nD8)
    {
        pLocal14->n14 = 3;
        pLocal14->n13 = 4;
    }
}

// 0x0000000140E13410
void ACT5Q3_Callback14_PlayerJoinedGame(void* pArg1, Object_140E13410_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)(*(((Object_140E13410*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 0) || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)(*(((Object_140E13410*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 1))
        {
            ((void(*)(void*, void*, int, Value_140E13410))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20656369, ((Value_140E13410(*)(const unsigned char&))sub_0000000140E1D750)((unsigned char)nLocal1));
        }
        if (!((int(*)(void**, int, int))sub_00000001409A5180)((void**)(*(((Object_140E13410*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 8) || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)(*(((Object_140E13410*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 37, 7))
        {
            ((void(*)(void*, void*, int, Value_140E13410))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20327274, ((Value_140E13410(*)(const unsigned char&))sub_0000000140E1D750)((unsigned char)nLocal1));
        }
    }
    if (((void*(*)(D2GameStrc*, void*, int))sub_0000000140C08760)((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20656369))
    {
        Object_140E13410_2* pLocal14 = (Object_140E13410_2*)pArg1;
        Object_140E13410_3* pLocal15 = (Object_140E13410_3*)(&pLocal14->n20);
        ++pLocal15->nD8;
    }
    Object_140E13410_4* pLocal16 = (Object_140E13410_4*)pArg1;
    if (!pLocal16->n11 || pLocal16->n14 >= 5)
    {
        D2QuestDataStrc* pLocal17 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pLocal16->p08, 34);
        if (pLocal17 && pLocal17->bNotIntro)
        {
            void* pLocal18 = sub_0000000140BC9360((D2GameStrc*)pArg2->p00, pArg2->p18);
            if (!((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal18, 37, 1) && !((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal18, 37, 6) && !((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal18, 37, 0))
            {
                ((void(*)(void**, int, int))sub_00000001409A5220)((void**)pLocal18, 38, 14);
            }
        }
    }
}

// 0x0000000140E13720
void ACT5Q3_UnitIterate_CheckForDefrostPotion(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140C08760((D2GameStrc*)pArg1, pArg2, 0x20656369))
    {
        D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 33);
        if (pLocal1)
        {
            Object_140E13720_1* pLocal2 = (Object_140E13720_1*)(&pLocal1->tState);
            pLocal2->nE2 = 1;
        }
    }
}

// 0x0000000140E13790
static int ACT5Q3_HasDefrostPotion(Object_140E13790* pArg1, void* pArg2)
{
    if (sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg2, 0x20656369))
        return 1;
    Object_140E13790_1* pLocal1 = (Object_140E13790_1*)(&pArg1->n20);
    unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
    if (nLocal2 == 0xFFFF)
        return 0;
    pLocal1->nE2 = 0;
    PARTY_IteratePartyMembers(pArg1->p08, nLocal2, (void*)ACT5Q3_UnitIterate_CheckForDefrostPotion, nullptr);
    if (pLocal1->nE2)
        return 1;
    return 0;
}

// 0x0000000140E13840
bool ACT5Q3_StatusFilterCallback(Object_140E13790* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    *pArg5 = 0;
    if (sub_00000001409A5180(pArg4, 37, 0))
        return true;
    if (sub_00000001409A5180(pArg4, 37, 1) || sub_00000001409A5180(pArg4, 37, 13))
    {
        if (sub_00000001409A5180(pArg4, ((Object_140E13790_in13840*)pArg1)->n2F0, 8) && !sub_00000001409A5180(pArg4, ((Object_140E13790_in13840*)pArg1)->n2F0, 9))
        {
            *pArg5 = 6;
            return true;
        }
        else if (!sub_00000001409A5180(pArg4, ((Object_140E13790_in13840*)pArg1)->n2F0, 8))
        {
            *pArg5 = 5;
            return true;
        }
        else
            *pArg5 = 13;
        return true;
    }
    if (!((Object_140E13790_in13840*)pArg1)->n11)
        return true;
    if (ACT5Q3_HasDefrostPotion((Object_140E13790*)((Object_140E13790_in13840*)pArg1), pArg2))
    {
        *pArg5 = 4;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 37, 14))
    {
        *pArg5 = 12;
        return true;
    }
    if (((Object_140E13790_in13840*)pArg1)->n14 < 5)
    {
        *pArg5 = ((Object_140E13790_in13840*)pArg1)->n13;
        return true;
    }
    return true;
}

// 0x0000000140E139D0
static bool ACT5Q3_SpawnDrehyaIcedMonsterOutsideTown(Object_140C9ED20* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140E139D0* pLocal1 = (Object_140E139D0*)(&pArg2->tState);
    if (!pLocal1->n90)
    {
        UNIT* pLocal2 = (UNIT*)((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)(pArg1, 2, pLocal1->nFC);
        if (pLocal1->n8C == 0)
        {
            if (pLocal2)
                ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pLocal2, 2);
            pLocal1->n8C = 1;
            return false;
        }
        if (pLocal1->n8C == 1)
        {
            pLocal1->n8C = 2;
            if (pLocal2)
            {
                ROOM* pLocal3 = UnitGetRoom(pLocal2);
                int nLocal4 = pLocal1->nF4;
                int nLocal5 = pLocal1->nF0;
                UNIT* pLocal6 = (UNIT*)QUESTS_SpawnCriticalMonster(pArg1, nLocal5, nLocal4, pLocal3, 1, 527);
                if (pLocal6)
                {
                    int nLocal7 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x72B);
                    int nLocal8 = UnitGetType(pLocal2);
                    ROOM* pLocal9 = UnitGetRoom(pLocal2);
                    DUNGEON_AllocDrlgDelete(pLocal9, nLocal8, nLocal7);
                    ((void(*)(D2UnitStrc*))UNITROOM_RemoveUnitFromRoom)((D2UnitStrc*)pLocal2);
                    void* pLocal10 = AIGENERAL_GetMapAiFromUnit(pLocal6);
                    if (pLocal1->p108 && pLocal1->p108->p08 && !pLocal1->n118)
                    {
                        ((void*(*)(void**, void**))sub_0000000140B3BAC0)((void**)(&pLocal1->p108), (void**)pLocal10);
                        pLocal1->n118 = 1;
                    }
                    pLocal1->n98 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 0x734);
                    pLocal1->n90 = 1;
                    ((void(*)(void*))ACT5Q3_SeqCallback)(pArg2);
                    pLocal1->n100 = 0;
                    return true;
                }
            }
        }
    }
    return false;
}

// 0x0000000140E1D9D0
void sub_0000000140E1D9D0(Object_140E1D9D0* pArg1, unsigned char nArg2)
{
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)(((Object_140E1D9D0_in1D9D0*)pArg1)->p08), 0, ((Object_140E1D9D0_in1D9D0*)pArg1)->n00);
    if (pLocal1)
    {
        int nLocal2 = ITEMS_GetItemLevelForNewItem(pLocal1, 0);
        int nLocal3 = ((Object_140E1D9D0_in1D9D0*)pArg1)->n10;
        Object_140C9ED20_in1D9D0* pLocal4 = ((Object_140E1D9D0_in1D9D0*)pArg1)->p08;
        UNIT* pLocal5 = (UNIT*)QUESTS_CreateItem((D2GameStrc*)pLocal4, pLocal1, nLocal3, nLocal2, 6, 1);
        if (pLocal5)
        {
            Object_140E1D9D0_1 tLocal6 = {};
            tLocal6.n00 = 93;
            tLocal6.n02 = 16;
            tLocal6.n01 = 33;
            int nLocal7 = UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 797);
            unsigned char nLocal8 = ((Object_140E1D9D0_in1D9D0*)pArg1)->p08->n106;
            D2ItemsTxt* pLocal9 = DataTables_GetItemsTxt(nLocal8, nLocal7);
            if (pLocal9 && pLocal9->n134 > 0)
                tLocal6.n04 = pLocal9->n134;
            SCMD_SendPacket0x5D(UnitGetClient(pLocal1), &tLocal6);
        }
    }
}

