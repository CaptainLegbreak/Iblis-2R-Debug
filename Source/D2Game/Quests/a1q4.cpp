// Source/D2Game/Quests/a1q4.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 55 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Quest.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnRand.h"
#include "D2Game/QuestsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2Act1Quest4StateStrc;
struct D2Act1Quest4Strc;
struct D2AssertSite;
struct D2CoordStrc;
struct D2EventClockStrc;
struct D2EventQueueStrc;
struct D2EventTimeStrc;
struct D2ItemMatchStrc;
struct D2NoValueStrc;
struct D2ObjectsTxt;
struct D2PlayerDataStrc;
struct D2QuestObjectArgStrc;
struct D2QuestRewardCallStrc;
struct D2QuestRewardStrc;
struct D2UnitStrc;
struct Game;
struct Object_14090BA80;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct Object_140D81190;
struct Object_140DA0860;
struct Object_140DA52F0;
struct Object_140E1D750;
struct Object_140F0F8E0;
struct Object_140F0FA20;
struct Object_140F0FAD0;
struct Object_140F0FC60_1;
struct Object_140F0FCC0;
struct Object_140F0FD60_1;
struct Object_140F0FDC0;
struct Object_140F0FFD0_1;
struct Object_140F10050;
struct Object_140F10800;
struct Object_140F10A00;
struct Object_140F10A00_2;
struct Object_140F10A00_3;
struct Object_140F11570;
struct Object_140F11570_1;
struct Object_140F11BA0;
struct Object_140F11C10;
struct Object_140F11C10_1;
struct Object_140F11C10_in0FDC0;
struct Object_140F11F10;
struct Object_140F11F10_1;
struct Object_140F13680_1;
struct Object_140F136F0_1;
struct Object_140F13750_1;
struct Object_140F13800_1;
struct Object_140F13800_2;
struct Object_140F13950_1;
struct Object_140F13FD0;
struct Object_140F13FD0_1;
struct Object_140F13FD0_2;
struct Object_140F183C0;
struct Object_140F184C0;
struct Object_140F184C0_1;
struct Object_140F18960;
struct Object_140F18960_1;
struct Object_140F19280;
struct Object_140F19280_1;
struct Object_140F19280_2;
struct Object_140F19870;
struct Object_140F19870_1;
struct Object_140F198C0;
struct Object_140F19A80;
struct Object_140F19B50;
struct Object_140F19B50_1;
struct Object_140F19B50_2;
struct Object_140F19B50_3;
struct Object_140F19E80;
struct Object_140F19E80_1;
struct Object_140F19F90;
struct Object_140F19F90_1;
struct Object_140F19F90_2;
struct Object_140F1A030;
struct Object_140F1A400;
struct Object_140F1A400_1;
struct Object_140F1A500;
struct Object_140F1A570_1;
struct Object_140F1A7A0;
struct Object_140F1A7A0_1;
struct Object_140F1ABE0_1;
struct Object_140F232B0;
struct Object_140F232B0_1;
struct Object_140F232B0_2;
struct Quest;
struct Room;
struct Unit;
struct Value_140F19B50;
struct VerifySite;

enum class Byte : unsigned char {};
enum class D2Difficulty : unsigned char
{
    Normal,
    Nightmare,
    Hell
};

typedef void (*D2QuestCallback)(D2QuestDataStrc* pQuest, D2QuestArgStrc* pArgs);
typedef void (*D2QuestStatusFunction)(D2QuestDataStrc* pQuest);
typedef bool (*Fn_140F1AD40)(void*);
typedef int (*QUESTUNITITERATE)(D2GameStrc* pGame, UNIT* pUnit, void* pData);
struct D2Act1Quest4StateStrc
{
    unsigned short awOrder[5];              // 0x00
    char _unk0x0A[0x2];
    short nStones;                          // 0x0C
    char _unk0x0E[0x2A];
    int nScrollGUID;                        // 0x38
    int nPlayerGUID;                        // 0x3C
    char _unk0x40[0x6];
    unsigned char b46;                      // 0x46
    char _unk0x47[0x4];
    unsigned char b4B;                      // 0x4B
    char _unk0x4C[0x2];
    unsigned char b4E;                      // 0x4E
    char _unk0x4F[0x1];
    unsigned char bCainFreed;               // 0x50
    unsigned char b51;                      // 0x51
    unsigned char b52;                      // 0x52
    unsigned char b53;                      // 0x53
    int nGibbetMode;                        // 0x54
    int _unk0x58;
    unsigned char bGibbetOpened;            // 0x5C
    char _unk0x5D[0x6];
    unsigned char b63;                      // 0x63
    unsigned char b64;                      // 0x64
    unsigned char b65;                      // 0x65
    char _unk0x66[0x1];
    unsigned char bPortal;                  // 0x67
    char _unk0x68[0x10];
    UNIT* hTristramPlayer;                  // 0x78
    int _unk0x80;
    int nScrolls;                           // 0x84
    char _unk0x88[0x38];
    char tAkaraGUIDs[1];                    // 0xC0
    char _unk0xC1[0x83];
    char tCainGUIDs[1];                     // 0x144
};
struct D2Act1Quest4Strc
{
    char _unk0x00[0x28];
    int nInvisibleObjectGUID;               // 0x28
    int _unk0x2C;
    int nInifussTreeGUID;                   // 0x30
    char _unk0x34[0x13];
    unsigned char bInifussTreeInitialized;  // 0x47
    char _unk0x48[0x1];
    unsigned char bInvisibleObjectInitialized;// 0x49
    char _unk0x4A[0xE];
    int nInifussTreeObjectMode;             // 0x58
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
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

    void Post(const char* szName, const D2EventTimeStrc& tTime, const D2QuestRewardCallStrc& tCall);   // 0x0000000140F230D0
};
struct D2EventTimeStrc
{
    const void* pTime;                      // 0x00

    D2EventTimeStrc(const D2EventTimeStrc& tOther);
};
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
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
struct D2QuestRewardCallStrc
{
    void* pCall;                            // 0x00

    D2QuestRewardCallStrc(const D2QuestRewardCallStrc& tOther);
};
struct D2QuestRewardStrc
{
    void* ap00[0x18 / 8];

    D2QuestRewardStrc(int nPlayerGUID, D2GameStrc* ptGame, int& nItemLevel, int& nQuality);   // 0x0000000140F232B0
};
struct D2UnitStrc
{
    char _unk0x00[0x64];
    int nFrameCount;                        // 0x64
    char _unk0x68[0xBC];
    unsigned int dwFlags;                   // 0x124
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140F0F8E0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_140F0FA20
{
    char _unk0x00[0x9A];
    unsigned char n9A;                      // 0x9A
    char _unk0x9B[0x3];
    unsigned char n9E;                      // 0x9E
    char _unk0x9F[0x11];
    unsigned char nB0;                      // 0xB0
};
struct Object_140F0FAD0
{
    char _unk0x00[0x9D];
    unsigned char n9D;                      // 0x9D
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
};
struct Object_140F0FC60_1
{
    char _unk0x00[0x9B];
    unsigned char n9B;                  // 0x9B
};
struct Object_140F0FCC0
{
    char _unk0x00[0x9D];
    unsigned char n9D;                      // 0x9D
    char _unk0x9E[0x6];
    unsigned char nA4;                      // 0xA4
};
struct Object_140F0FD60_1
{
    char _unk0x00[0x9A];
    unsigned char n9A;                  // 0x9A
};
struct Object_140F0FDC0
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x19];
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    unsigned char n74;                      // 0x74
    char _unk0x75[0x24];
    unsigned char n99;                      // 0x99
    char _unk0x9A[0x4];
    unsigned char n9E;                      // 0x9E
    char _unk0x9F[0xD];
    int nAC;                                // 0xAC
};
struct Object_140F0FFD0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3B];
    unsigned char nA4;                  // 0xA4
};
struct Object_140F10050
{
    char _unk0x00[0x66];
    unsigned char n66;                      // 0x66
};
struct Object_140F10800
{
    char _unk0x00[0x1AAD8];
    unsigned char n1AAD8;                   // 0x1AAD8
};
struct Object_140F10A00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
};
struct Object_140F10A00_2
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x2];
    int a10[6];
    int n28;                            // 0x28
    unsigned short n2C;                 // 0x2C
    char _unk0x2E[0x1B];
    unsigned char n49;                  // 0x49
    unsigned char n4A;                  // 0x4A
    char _unk0x4B[0x4];
    unsigned char n4F;                  // 0x4F
    char _unk0x50[0x34];
    int n84;                            // 0x84
};
struct Object_140F10A00_3
{
    void* _unk0x00[2];
};
struct Object_140F11570
{
    D2GameStrc* p00;                        // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* p10;                              // 0x10
};
struct Object_140F11570_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    char _unk0x3C[0xB];
    unsigned char n47;                      // 0x47
    char _unk0x48[0x3];
    unsigned char n4B;                      // 0x4B
    char _unk0x4C[0xC];
    int n58;                                // 0x58
    char _unk0x5C[0x24];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3];
    int n84;                                // 0x84
};
struct Object_140F11BA0
{
    D2GameStrc* p00;                    // 0x00
    void* p08;                          // 0x08
};
struct Object_140F11C10
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140F11C10_1
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x1D];
    int n70;                                // 0x70
    unsigned char n74;                      // 0x74
    char _unk0x75[0x17];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
};
struct Object_140F11C10_in0FDC0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    ROOM* p10;                              // 0x10
    void* _unk0x18[2];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* _unk0x30[1];
};
struct Object_140F11F10
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140F11F10_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    unsigned char n45;                      // 0x45
    char _unk0x46[0x6];
    unsigned char n4C;                      // 0x4C
    unsigned char n4D;                      // 0x4D
    char _unk0x4E[0x2];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xC];
    unsigned char an5D[1];                  // 0x5D
};
struct Object_140F13680_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_140F136F0_1
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};
struct Object_140F13750_1
{
    char _unk0x00[0x52];
    unsigned char n52;                  // 0x52
};
struct Object_140F13800_1
{
    char _unk0x00[0x4A];
    unsigned char n4A;                  // 0x4A
};
#pragma pack(push, 1)
struct Object_140F13800_2
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short a03[6];
    char _unk0x0F[0x1];
};
#pragma pack(pop)
struct Object_140F13950_1
{
    char _unk0x00[0x194];
    unsigned char n194;                 // 0x194
};
struct Object_140F13FD0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F13FD0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140F13FD0_2
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x10];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xB];
    int n54;                            // 0x54
};
struct Object_140F183C0
{
    char _unk0x00[0x62];
    unsigned char n62;                      // 0x62
};
struct Object_140F184C0
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x19];
    int n6C;                                // 0x6C
};
struct Object_140F184C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140F18960
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct Object_140F18960_1
{
    char _unk0x00[0x53];
    unsigned char n53;                      // 0x53
    char _unk0x54[0x11];
    unsigned char n65;                      // 0x65
    char _unk0x66[0x35];
    unsigned char n9B;                      // 0x9B
};
struct Object_140F19280
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F19280_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F19280_2
{
    char _unk0x00[0x4F];
    unsigned char n4F;                      // 0x4F
    char _unk0x50[0x34];
    int n84;                                // 0x84
    char _unk0x88[0x38];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x83];
    unsigned char n144;                     // 0x144
};
struct Object_140F19870
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_140F19870_1
{
    char _unk0x00[0x46];
    unsigned char n46;                  // 0x46
};
struct Object_140F198C0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0xE];
    unsigned char n46;                      // 0x46
    unsigned char n47;                      // 0x47
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x1];
    int n54;                                // 0x54
    char _unk0x58[0xA];
    unsigned char n62;                      // 0x62
};
struct Object_140F19A80
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_140F19B50
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140F19B50_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140F19B50_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F19B50_3
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};
struct Object_140F19E80
{
    char _unk0x00[0x47];
    unsigned char n47;                      // 0x47
    char _unk0x48[0x7];
    unsigned char n4F;                      // 0x4F
    char _unk0x50[0x34];
    int n84;                                // 0x84
};
struct Object_140F19E80_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};
struct Object_140F19F90
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F19F90_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x83];
    unsigned char n144;                 // 0x144
};
struct Object_140F19F90_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140F1A030
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    unsigned char n52;                      // 0x52
    char _unk0x53[0x5];
    int n58;                                // 0x58
    char _unk0x5C[0x14];
    int n70;                                // 0x70
    unsigned char n74;                      // 0x74
    char _unk0x75[0x4B];
    unsigned char nC0;                      // 0xC0
};
struct Object_140F1A400
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F1A400_1
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    unsigned char n45;                  // 0x45
};
struct Object_140F1A500
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
};
struct Object_140F1A570_1
{
    char _unk0x00[0x4F];
    unsigned char n4F;                  // 0x4F
};
struct Object_140F1A7A0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F1A7A0_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x83];
    unsigned char n144;                     // 0x144
};
struct Object_140F1ABE0_1
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_140F232B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140F232B0_1
{
    int n00;                            // 0x00
};
struct Object_140F232B0_2
{
    int n00;                            // 0x00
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
struct Value_140F19B50
{
    Value_140F19B50(const Value_140F19B50&);
    unsigned char a00[2];
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern unsigned char g_0000000145D7AF63;   // 0x0000000145D7AF63
// iblis: differs this file reads it as another type
extern const char g_0000000145BDCC78[];   // 0x0000000145BDCC78
extern int g_00000001499EA860[];   // 0x00000001499EA860


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

static int sub_0000000140F183C0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static void sub_0000000140F184C0(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4);
static int ACT1Q4_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
void ACT1Q4_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F18960* pArg2);
void ACT1Q4_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs);
void ACT1Q4_Callback00_NpcActivate(Object_140F19280* pArg1, Object_140F19280_1* pArg2);
static void ACT1Q4_DebugStartedQuest(D2QuestDataStrc* pArg1);
static bool sub_0000000140F19870(void* pArg1, Object_140F19870* pArg2);
static void ACT1Q4_UnitIterate_RemoveCainFromTristram(Quest* pArg1, unsigned char nArg2, unsigned char nArg3);
static int ACT1Q4_UnitIterate_AddPlayerGUIDs(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
void ACT1Q4_Callback14_PlayerJoinedGame(void* pArg1, Object_140F19B50_1* pArg2);
static void ACT1Q4_ResetInifussTree(D2QuestDataStrc* pQuestData);
static void ACT1Q4_Callback09_PlayerDroppedWithQuestItem(D2QuestDataStrc* pArg1, Object_140F19E80_1* pArg2);
int ACT1Q4_Callback10_PlayerLeavesGame(void* pArg1, Object_140F19F90_2* pArg2);
void sub_0000000140F1A030(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
static bool ACT1Q4_OpenPortalToTristram(void* pArg1, Object_140F1A400* pArg2);
void ACT1Q4_Callback04_ItemPickedUp(void* pArg1, void* pArg2);
void ACT1Q4_Callback06_ResetInifussTree(void* pArg1, void* pArg2);
static int ACT1Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, UNIT* pArg2, void* pArg3);
static int ACT1Q4_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT1Q4_UnitIterate_FindPlayersInTristram(void* pArg1, void* pArg2, void* pArg3);
unsigned char sub_0000000140F1AD40(D2QuestDataStrc* pArg1);
void* sub_0000000140F232B0(Object_140F232B0* pArg1, int nArg2, void* pArg3, Object_140F232B0_1* pArg4, Object_140F232B0_2* pArg5);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140F0F8E0
void sub_0000000140F0F8E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 4);
    if (sub_00000001409A5180(pLocal1, pLocal2->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal1, pLocal2->nQuestFlag, 1) == 1)
        return;
    Object_140F0F8E0* pLocal3 = (Object_140F0F8E0*)(&pLocal2->tState);
    if (!pLocal3->n50 && pLocal2->fState < 6)
    {
        ACT1Q4_DebugStartedQuest(pLocal2);
        ((void(*)(void*, unsigned char, unsigned char))ACT1Q4_UnitIterate_RemoveCainFromTristram)(pLocal2, 0, 1);
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal2, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x81B);
        pLocal2->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal2, 5, pArg2, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, true);
        sub_0000000140DA0740(pArg1, 4, 13);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_AddPlayerGUIDs);
    }
}

// 0x0000000140F0FA20
int sub_0000000140F0FA20(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return 0;
    if (!pLocal1->bNotIntro)
        return 0;
    Object_140F0FA20* pLocal2 = (Object_140F0FA20*)(&pLocal1->tState);
    if (pLocal2->n9E && !pLocal2->n9A)
    {
        memcpy(pArg3, (const void*)(&pLocal2->nB0), 8);
        return 1;
    }
    return 0;
}

// 0x0000000140F0FAD0
int sub_0000000140F0FAD0(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return 1;
    Object_140F0FAD0* pLocal2 = (Object_140F0FAD0*)(&pLocal1->tState);
    if (pLocal2->n9D)
        return 1;
    int nLocal3 = pLocal2->nA4 + 1;
    int nLocal4 = pLocal2->nA8 + 1;
    ROOM* pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), nLocal3, nLocal4);
    if (!pLocal5)
    {
        pLocal2->nA4 += 3;
        pLocal2->nA8 += 3;
        return 1;
    }
    UNIT* pLocal6 = (UNIT*)((void*(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, 189, nLocal3, nLocal4, pArg1, (UNIT*)pLocal5, 1, 1, 0, nullptr);
    if (pLocal6)
    {
        pLocal2->n9D = 1;
        pLocal2->nA0 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x94F);
        return 1;
    }
    return 1;
}

// 0x0000000140F0FC60
int sub_0000000140F0FC60(void* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140F0FC60_1* pLocal2 = (Object_140F0FC60_1*)(&pLocal1->tState);
    if (pLocal2->n9B)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

// 0x0000000140F0FCC0
int sub_0000000140F0FCC0(D2GameStrc* pArg1, UNIT* pArg2, D2CoordStrc* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return 0;
    Object_140F0FCC0* pLocal2 = (Object_140F0FCC0*)(&pLocal1->tState);
    if (!pLocal2->n9D)
    {
        UNITS_GetCoords(pArg2, pArg3);
        return 1;
    }
    else
    {
        memcpy(pArg3, (const void*)(&pLocal2->nA4), 8);
        return 1;
    }
    return 0;
}

// 0x0000000140F0FD60
void sub_0000000140F0FD60(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (!pLocal1)
    {
        return;
    }
    Object_140F0FD60_1* pLocal2 = (Object_140F0FD60_1*)(&pLocal1->tState);
    pLocal2->n9A = 1;
}

// 0x0000000140F0FDC0
void sub_0000000140F0FDC0(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return;
    Object_140F0FDC0* pLocal2 = (Object_140F0FDC0*)(&pLocal1->tState);
    pLocal2->n99 = 1;
    pLocal2->n52 = 1;
    if (pLocal2->n74 == 1)
    {
        UNIT* pLocal3 = (UNIT*)((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)((Object_140C9ED20*)pArg1, 2, pLocal2->n70);
        if (pLocal3)
        {
            Object_140F11C10_in0FDC0 tLocal4;
            tLocal4.p08 = pLocal3;
            tLocal4.p00 = pArg1;
            tLocal4.p10 = UnitGetRoom(pLocal3);
            tLocal4.n28 = UnitGetGameX(pLocal3);
            tLocal4.n2C = UnitGetGameY(pLocal3);
            ((void(*)(Object_140F11C10_in0FDC0*))sub_0000000140F11C10)(&tLocal4);
            if (pLocal2->n51 == 1)
            {
                UNIT* pLocal5 = (UNIT*)((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)((Object_140C9ED20*)pArg1, 1, pLocal2->n6C);
                if (pLocal5)
                {
                    Object_1409F7650_1 tLocal6;
                    ((void(*)(UNIT*, Object_1409F7650_1*))UNITS_GetCoords)(pLocal5, &tLocal6);
                    ROOM* pLocal7 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pLocal5), tLocal6.n00, tLocal6.n04);
                    if (pLocal7)
                    {
                        UNIT* pLocal8 = (UNIT*)((void*(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, 189, tLocal6.n00, tLocal6.n04, pArg1, (UNIT*)pLocal7, 1, 1, 0, nullptr);
                        if (pLocal8)
                        {
                            pLocal2->n9E = 1;
                            pLocal2->nAC = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x9B1);
                        }
                    }
                }
            }
        }
    }
}

// 0x0000000140F0FFD0
int sub_0000000140F0FFD0(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140F0FFD0_1* pLocal2 = (Object_140F0FFD0_1*)(&pLocal1->tState);
    if (pLocal2->n68)
    {
        return 0;
    }
    UNITS_GetCoords((UNIT*)pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal2->nA4)));
    pLocal2->n68 = 1;
    return 1;
}

// 0x0000000140F10050
void sub_0000000140F10050(D2GameStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 4);
    if (pQuestInfo)
    {
        Object_140F10050* pLocal1 = (Object_140F10050*)(&pQuestInfo->tState);
        if (!pLocal1->n66)
        {
            ((void(*)(void*, unsigned char, unsigned char))ACT1Q4_UnitIterate_RemoveCainFromTristram)(pQuestInfo, 1, 0);
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pQuestInfo, 6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 718);
            pLocal1->n66 = 1;
        }
        return;
    }
#line 724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    D2_ASSERT(pQuestInfo);
}

// 0x0000000140F10110
int sub_0000000140F10110(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!sub_0000000140D9DFB0(pArg1, 4, 11) && (Byte(pArg1->gameVersion) == Byte(1) && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 26, 0) || Byte(pArg1->gameVersion) != Byte(1) && sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 40, 0)))
    {
        ROOM* pLocal1 = UnitGetRoom(pArg2);
        if (pLocal1 && RoomGetLevelID(pLocal1) == 1)
        {
            void* pLocal2 = nullptr;
            Object_1409F7650_1 tLocal3;
            UNITS_GetCoords(pArg2, (D2CoordStrc*)(&tLocal3));
            ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1, pLocal1, &tLocal3, 3, 0x400, &pLocal2, 4, 100);
            if (pLocal2 && D2GAME_CreatePortalObject(pArg1, pArg2, (ROOM*)pLocal2, tLocal3.n00, tLocal3.n04, 39, nullptr, 60, 0, 0))
            {
                sub_0000000140DA0740(pArg1, 4, 11);
                return 1;
            }
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}

// 0x0000000140F102F0
int sub_0000000140F102F0(D2GameStrc* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = (pArg1->eventFlag133 != 0 ? 0 : 1) + (pArg1->eventFlag134 != 0 ? 0 : 1) + (pArg1->eventFlag135 != 0 ? 0 : 1);
    if (nLocal2 > 0)
    {
        D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
        int nLocal4 = sub_0000000140491090(pLocal3, 3);
        int nLocal5;
        if (nLocal4 == 0)
            nLocal5 = pArg1->eventFlag133 == 0 ? 133 : pArg1->eventFlag134 == 0 ? 134 : 135;
        else if (nLocal4 == 1)
            nLocal5 = pArg1->eventFlag134 == 0 ? 134 : pArg1->eventFlag135 == 0 ? 135 : 133;
        else
            nLocal5 = pArg1->eventFlag135 == 0 ? 135 : pArg1->eventFlag133 == 0 ? 133 : 134;
        if (pLocal1 && RoomGetLevelID(pLocal1) == 109 && pArg1->bDifficultyLevel == 2)
        {
            ROOM* pLocal6 = nullptr;
            Object_1409F7650_1 tLocal7;
            UNITS_GetCoords(pArg2, (D2CoordStrc*)(&tLocal7));
            ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1, pLocal1, &tLocal7, 3, 0x400, &pLocal6, 4, 100);
            UNIT* pLocal8;
            if (pLocal6 && D2GAME_CreatePortalObject(pArg1, pArg2, pLocal6, tLocal7.n00, tLocal7.n04, nLocal5, &pLocal8, 60, 0, 0))
            {
                if (pLocal8)
                    UnitSetObjectInteractType(pLocal8, (unsigned char)nLocal5);
                if (nLocal5 == 133)
                    pArg1->eventFlag133 = 1;
                if (nLocal5 == 134)
                    pArg1->eventFlag134 = 1;
                if (nLocal5 == 135)
                    pArg1->eventFlag135 = 1;
                return 1;
            }
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}

// 0x0000000140F10680
int sub_0000000140F10680(D2GameStrc* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1 && RoomGetLevelID(pLocal1) == 109 && pArg1->bDifficultyLevel == 2 && pArg1->eventFlag136 == 0)
    {
        void* pLocal2 = nullptr;
        D2CoordStrc tLocal3;
        UNITS_GetCoords(pArg2, &tLocal3);
        ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1, pLocal1, &tLocal3, 3, 0x400, &pLocal2, 4, 100);
        void* pLocal4;
        if (pLocal2 && D2GAME_CreatePortalObject(pArg1, pArg2, (ROOM*)pLocal2, tLocal3.nX, tLocal3.nY, 136, (UNIT**)(&pLocal4), 60, 0, 0))
        {
            if (pLocal4)
                UnitSetObjectInteractType((UNIT*)pLocal4, 136);
            pArg1->eventFlag136 = 1;
            return 1;
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}

// 0x0000000140F10800
int Game_TrySpawnInTown_Limited(Object_140F10800* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1 && DungeonTestRoomTown((Room*)pLocal1))
    {
        void* pLocal2;
        if (nArg5 > 0 && nArg5 <= *(int*)(pLocal2 = &pArg1->n1AAD8, sub_0000000140F235A0(pLocal2, &nArg3)))
            return 0;
        void* pLocal3 = nullptr;
        Object_1409F7650_1 tLocal4;
        UNITS_GetCoords(pArg2, (D2CoordStrc*)(&tLocal4));
        ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1, pLocal1, &tLocal4, 3, 0x400, &pLocal3, 5, 100);
        void* pLocal5;
        if (pLocal3 && D2GAME_CreatePortalObject((D2GameStrc*)pArg1, pArg2, (ROOM*)pLocal3, tLocal4.n00, tLocal4.n04, nArg4, (UNIT**)(&pLocal5), 60, 0, 1))
        {
            if (pLocal5)
            {
                bool bLocal6 = sub_000000014074B420(nArg4);
                void* pLocal7 = pLocal5;
                UnitSetObjectInteractType((UNIT*)pLocal7, bLocal6);
                void* pLocal8 = &pArg1->n1AAD8;
                int* pLocal9 = (int*)sub_0000000140F235A0(pLocal8, &nArg3);
                ++*pLocal9;
            }
            return 1;
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}

// 0x0000000140F10A00
int sub_0000000140F10A00(Object_140F10A00* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
    {
        return 0;
    }
    D2QuestDataStrc* pLocal3 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 4);
    void* pLocal4 = sub_0000000140BC9360((D2GameStrc*)(pArg1->p00), pArg1->p10);
    if (sub_00000001409A5180((void**)pLocal4, 4, 0) || sub_00000001409A5180((void**)pLocal4, 4, 1))
    {
        SUNIT_AttachSound((UNIT*)pArg1->p10, 20, (UNIT*)pArg1->p10);
        return 0;
    }
    if (!pLocal3->bNotIntro || pLocal3->fState >= 6)
    {
        return 0;
    }
    Object_140F10A00_2* pLocal5 = (Object_140F10A00_2*)(&pLocal3->tState);
    if (pLocal5->n4F)
    {
        return 0;
    }
    if (!sub_0000000140C08760((D2GameStrc*)pArg1->p00, pArg1->p10, 0x20646B62))
    {
        if (!(pLocal5->n2C % 64) && !sub_00000001409A5180((void**)pLocal4, 4, 3) && !sub_00000001409A5180((void**)pLocal4, 4, 4))
        {
            SUNIT_AttachSound((UNIT*)pArg1->p10, 46, (UNIT*)pArg1->p10);
        }
        ++pLocal5->n2C;
        return 0;
    }
    if (pLocal3->fState != 5)
    {
        if (!pLocal3->fState && pLocal3->bNotIntro == 1)
        {
            ACT1Q4_DebugStartedQuest(pLocal3);
            QUESTS_StateDebug(pLocal3, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x632);
        }
        pLocal3->fState = 5;
    }
    unsigned char nLocal6 = 1;
    if (!sub_00000001403EB5F0(&pLocal5->n4A, &nLocal6))
    {
        ACT1Q4_SetMonolithOrder(pLocal3);
    }
    if (pArg1->n20 != ((unsigned short*)pLocal5)[pLocal5->n0C])
    {
        return 1;
    }
    int nLocal7 = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x63E);
    pLocal5->a10[pLocal5->n0C] = nLocal7;
    ++pLocal5->n0C;
    UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 1);
    void* pLocal8 = pLocal5->n49 ? SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1->p00), 2, pLocal5->n28) : 0;
    if (pLocal8)
    {
        UNITS_ChangeAnimMode((UNIT*)pLocal8, pLocal5->n0C + 1);
    }
    Object_140F10A00_3 tLocal9;
    void* pLocal10;
    sub_0000000140F23010(&tLocal9, sub_0000000140F23280(&pLocal10, &pArg1));
    if (pLocal5->n0C < 5)
    {
        int nLocal1 = 1;
        sub_0000000140F23520(&tLocal9);
        return nLocal1;
    }
    pLocal5->n4F = 1;
    unsigned short nLocal12;
    void* pLocal11 = &nLocal12;
    void* pLocal13 = sub_0000000140DA52F0((Object_140DA52F0*)pLocal11, g_0000000145D7AF63);
    void* pLocal14 = pArg1->p10;
    void* pLocal15 = pArg1->p00;
    ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal15, pLocal14, 0x20646B62, pLocal13);
    --pLocal5->n84;
    void* pLocal16 = 0;
    int nLocal17 = 0;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)UnitGetRoom((UNIT*)pArg1->p08)), (ROOM***)(&pLocal16), &nLocal17);
    void* pLocal18 = 0;
    unsigned int nLocal19 = 0;
    for (; nLocal19 < (unsigned int)nLocal17 && !pLocal18; ++nLocal19)
    {
        void* pLocal20 = sub_000000014090E170((void*)((long long*)pLocal16)[nLocal19]);
        for (; pLocal20 && !pLocal18; pLocal20 = sub_00000001409F4150((UNIT*)pLocal20))
        {
            if (UnitGetType((UNIT*)pLocal20) == 2 && UnitGetClassEx((UNIT*)pLocal20, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x652) == 21 && UnitGetMode((UNIT const*)pLocal20) == 1)
            {
                pLocal18 = pLocal20;
            }
        }
    }
    if (pLocal18)
    {
        int nLocal21 = UnitGetGameY((UNIT*)pLocal18) - 3;
        int nLocal22 = UnitGetGameX((UNIT*)pLocal18) + 6;
        void* pLocal23 = pArg1->p10;
        void* pLocal24 = pArg1->p00;
        void* pLocal25 = D2GAME_CreateMissile((D2GameStrc*)pLocal24, (UNIT*)pLocal23, 0, 1, -1, 288, nLocal22, nLocal21);
        if (pLocal25)
        {
            DUNGEON_ToggleHasPortalFlag(UnitGetRoom((UNIT*)pLocal25), 0);
        }
    }
    if (pLocal3->fLastState < 4)
    {
        pLocal3->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal3, 4, (UNIT*)pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, 1);
        unsigned short nLocal26 = sub_0000000140C9E490(pArg1->p10);
        if (nLocal26 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1->p00, nLocal26, (void*)ACT1Q4_UnitIterate_SetEnterAreaFlag, 0);
        }
        sub_00000001409A5220((void**)pLocal4, 4, 4);
    }
    QUESTS_TriggerFX((D2GameStrc*)(*(void**)&pLocal3->pGame), 1);
    int nLocal2 = 1;
    sub_0000000140F23520(&tLocal9);
    return nLocal2;
}

// 0x0000000140F11570
int sub_0000000140F11570(Object_140F11570* pObjectParam)
{
    if (UnitGetMode((UNIT const*)pObjectParam->hObject))
        return 0;
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pObjectParam->p00, 4);
    if (!pLocal1->bNotIntro || pLocal1->fState >= 6)
        return 0;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->p00, pObjectParam->p10);
    if (sub_00000001409A5180(pLocal2, 4, 0) || sub_00000001409A5180(pLocal2, 4, 1))
        return 0;
    if (((void*(*)(void*, void*, int))sub_0000000140C08760)(pObjectParam->p00, pObjectParam->p10, 0x20646B62) || ((void*(*)(void*, void*, int))sub_0000000140C08760)(pObjectParam->p00, pObjectParam->p10, 0x20736B62))
    {
        SUNIT_AttachSound(pObjectParam->p10, 20, pObjectParam->p10);
        return 0;
    }
    UnitSetTickCount(pObjectParam->hObject, 0x20736B62);
    int nLocal3;
    UNIT* pLocal4 = (UNIT*)((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)(pObjectParam->p00, pObjectParam->hObject, 2, &nLocal3, nullptr, -1, 0);
    if (!pLocal4)
        return 0;
    Object_140F11570_1* pLocal5 = (Object_140F11570_1*)(&pLocal1->tState);
    SUNIT_AttachSound(pObjectParam->p10, 52, nullptr);
    ACT1Q4_DebugStartedQuest(pLocal1);
    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x680);
    ((void**)&pLocal1->apfnCallbacks)[9] = (void*)((void(*)(void*, void*))ACT1Q4_Callback09_PlayerDroppedWithQuestItem);
    pLocal1->nStatusFlags = 0;
    QUESTS_UnitIterate(pLocal1, 2, pObjectParam->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, true);
    pLocal5->n4B = 1;
    pLocal5->n38 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x685);
    pLocal5->n58 = 1;
    pLocal5->n80 = 1;
    ++pLocal5->n84;
    ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pObjectParam->hObject, 1);
    pLocal5->n47 = 1;
    pLocal5->n30 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pObjectParam->hObject, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x68B);
#line 1677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140F11890
int ACT1Q4_OperateCainGibbet(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 4);
    D2Act1Quest4StateStrc* pState = (D2Act1Quest4StateStrc*)(char*)&pQuest->tState;
    if (!pQuest->bNotIntro || pState->bCainFreed || pQuest->fState >= 6)
        return 0;
    void* hQuestRecord = sub_0000000140BC9360((D2GameStrc*)(pObjectParam->ptGame), pObjectParam->hPlayer);
    if (sub_00000001409A5180(hQuestRecord, 4, 1) || sub_00000001409A5180(hQuestRecord, 4, 0))
    {
        SUNIT_AttachSound(pObjectParam->hPlayer, 20, pObjectParam->hPlayer);
        return 0;
    }
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), 1);
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    pState->nGibbetMode = 3;
#line 1463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    pState->nPlayerGUID = UnitGetIdEx(pObjectParam->hPlayer, __FILE__, __LINE__);
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 7, pObjectParam->ptGame->nFrame + 17, 0, 0, 0);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pObjectParam->hObject), 0);
    sub_00000001409A5220(hQuestRecord, 4, 13);
    sub_00000001409A5220(hQuestRecord, 4, 1);
    QUESTS_UpdatePlayerFlags((D2GameStrc*)(pObjectParam->ptGame), (UNIT*)(pObjectParam->hPlayer));
    unsigned short nPartyId = sub_0000000140C9E490(pObjectParam->hPlayer);
    if (nPartyId != 0xFFFF)
        PARTY_IteratePartyMembers(pObjectParam->ptGame, nPartyId, (void*)((int(*)(void*, void*, void*))ACT1Q4_UnitIterate_SetPrimaryGoalDone), nullptr);
#line 1474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140F11BA0
void sub_0000000140F11BA0(Object_140F11BA0* pArg1)
{
    UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 1);
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1->p00), (UNIT*)((Unit*)pArg1->p08), 7, pArg1->p00->nFrame + 25, 0, 0, 0);
}

// 0x0000000140F11C10
void sub_0000000140F11C10(Object_140F11C10* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 4);
    if (pLocal1)
    {
        Object_140F11C10_1* pLocal2 = (Object_140F11C10_1*)(&pLocal1->tState);
        pLocal2->n70 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x837);
        pLocal2->n74 = 1;
        pLocal2->n8C = pArg1->n28;
        pLocal2->n90 = pArg1->n2C;
        if (pLocal2->n52 == 1 && !pLocal2->n51)
            ((void(*)(void*, void*, int, int))sub_0000000140F184C0)(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C);
    }
}

// 0x0000000140F11F10
void sub_0000000140F11F10(Object_140F11F10* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 4);
    if (pLocal1)
    {
        int nLocal2 = UnitGetClassEx(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x5CF);
        Object_140F11F10_1* pLocal3 = (Object_140F11F10_1*)(&pLocal1->tState);
        if (!pLocal1->bNotIntro || pLocal1->bNotIntro && pLocal3->n4C)
        {
            pLocal3->n4C = 0;
            if (!pLocal3->n45 && nLocal2 == 17)
            {
                pLocal3->n40 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x5D6);
                if (!pLocal3->n44)
                {
                    pLocal3->n44 = 1;
                    QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT1Q4_OpenPortalToTristram), 1);
                }
            }
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
            return;
        }
        if (pLocal3->n4D)
        {
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
            return;
        }
        if (pLocal3->n50)
        {
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
            return;
        }
        if (pLocal3->an5D[nLocal2 - 17] == 1)
        {
            pLocal3->an5D[nLocal2 - 17] = 0;
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 0);
        }
        return;
    }
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
}

// 0x0000000140F13680
int ACT1Q4_RemovePlayerGUID(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    Object_140F13680_1* pLocal2 = (Object_140F13680_1*)(&pLocal1->tState);
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->nC0), UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x807));
}

// 0x0000000140F136F0
int sub_0000000140F136F0(D2QuestDataStrc* pArg1)
{
    Object_140F136F0_1* pLocal1 = (Object_140F136F0_1*)(&pArg1->tState);
    return (int)pLocal1->n88;
}

// 0x0000000140F13720
bool sub_0000000140F13720(D2QuestDataStrc* pArg1)
{
    if (pArg1->bNotIntro != 0 && pArg1->fState >= 4)
        return true;
    return false;
}

// 0x0000000140F13750
void sub_0000000140F13750(void* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (pLocal1)
    {
        Object_140F13750_1* pLocal2 = (Object_140F13750_1*)(&pLocal1->tState);
        pLocal2->n52 = 1;
    }
}

// 0x0000000140F137A0
void ACT1Q4_SetInvisibleObjectGUID(D2GameStrc* pGame, D2QuestDataStrc* pQuestData, UNIT* pUnit)
{
    D2Act1Quest4Strc* pQuestDataEx = (D2Act1Quest4Strc*)&pQuestData->tState;
    pQuestDataEx->bInvisibleObjectInitialized = 1;
    pQuestDataEx->nInvisibleObjectGUID = UnitGetIdEx(pUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 1183);
}

// 0x0000000140F13800
void sub_0000000140F13800(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (!pLocal1)
    {
        return;
    }
    Object_140F13800_1* pLocal2 = (Object_140F13800_1*)(&pLocal1->tState);
    if (!pLocal2->n4A)
    {
        pLocal2->n4A = 1;
        ACT1Q4_SetMonolithOrder(pLocal1);
    }
    Object_140F13800_2 tLocal3;
    memset(&tLocal3, 0, 15);
    tLocal3.n00 = 80;
    tLocal3.n01 = 4;
    void* pLocal4 = UnitGetClient((UNIT*)pArg2);
    int nLocal5 = 0;
    for (; nLocal5 < 5; ++nLocal5)
    {
        tLocal3.a03[nLocal5] = (unsigned short)(((unsigned short*)pLocal2)[nLocal5] - 17);
        if (tLocal3.a03[nLocal5] >= 5)
        {
#line 1709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
            D2_ASSERT_TEXT(tLocal3.a03[nLocal5] < 5, "Cmd.wOrder[idx] < 5");
            tLocal3.a03[nLocal5] = 0;
        }
    }
    sub_0000000140C79BB0(pLocal4, &tLocal3);
}

// 0x0000000140F13950
int sub_0000000140F13950(D2QuestDataStrc* pArg1)
{
    if (pArg1->bNotIntro)
    {
        Object_140F13950_1* pLocal1 = (Object_140F13950_1*)(&pArg1->tState);
        return pLocal1->n194;
    }
    else
    {
        return 1;
    }
}

// 0x0000000140F139A0
void ACT1Q4_OnCainGibbet(D2GameStrc* ptGame, UNIT* hGibbet)
{
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(ptGame, 4);
    D2Act1Quest4StateStrc* pState = nullptr;
    if (pQuest)
    {
        pState = (D2Act1Quest4StateStrc*)(char*)&pQuest->tState;
        if (!pQuest->bNotIntro || pState->bCainFreed == 1)
            return;
    }
    else
    {
#line 1358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
        BC_VERIFY(0);
        return;
    }
    if (pState->bGibbetOpened)
    {
        pState->nGibbetMode = 3;
        UNITS_ChangeAnimMode(hGibbet, 3);
        int nX = UnitGetGameX(hGibbet) + 2;
        int nY = UnitGetGameY(hGibbet) + 2;
        ROOM* hRoom = UnitGetRoom(hGibbet);
        UNIT* hCain = D2GAME_SpawnMonster(ptGame, hRoom, nX, nY, 146, 1, -1, 0);
        if (!hCain)
        {
            D2CoordStrc tCoords;
            tCoords.nX = nX;
            tCoords.nY = nY;
            ROOM* hFreeRoom;
            ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(ptGame, hRoom, &tCoords, 2, 256, &hFreeRoom, 3, 100);
            if (hFreeRoom)
                hCain = D2GAME_SpawnMonster(ptGame, hFreeRoom, tCoords.nX, tCoords.nY, 146, 1, -1, 0);
        }
        if (hCain)
        {
            D2UnitStrc* ptCain = (D2UnitStrc*)hCain;
            ptCain = (D2UnitStrc*)hCain;
            ptCain->dwFlags |= 0x3000000;
            UNIT* hPlayer = SUNIT_GetServerUnit(ptGame, 0, pState->nPlayerGUID);
            if (hPlayer)
                SUNIT_AttachSound(hPlayer, 55, nullptr);
        }
        else
        {
#line 1399 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
            QUESTS_DebugOutput(ptGame, (void*)"Cain not created, look in town, dammit\n", __FILE__, __LINE__);
            pState->hTristramPlayer = nullptr;
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(ptGame, 0, hGibbet, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_FindPlayersInTristram);
            if (pState->hTristramPlayer && !pState->bPortal)
            {
                if (D2GAME_CreatePortalObject(ptGame, (UNIT*)(pState->hTristramPlayer), hRoom, nX + 3, nY + 3, 1, nullptr, 59, 0, 0))
                    pState->bPortal = 1;
            }
            if (!pState->b51)
                pState->b52 = 1;
            pState->b63 = 1;
            if (pState->b46)   // read, and nothing done with it
            {
            }
        }
        return;
    }
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(ptGame, 0, hGibbet, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(ptGame, 0, hGibbet, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_SetCompletionFlag);
    pQuest->nStatusFlags = 0;
    QUESTS_UnitIterate(pQuest, 6, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, true);
    int nFrames = (((D2UnitStrc*)hGibbet)->nFrameCount << 8) / UnitGetAnimSpeed(hGibbet) >> 8;
    EVENT_SetEvent(pQuest->pGame, hGibbet, 7, pQuest->pGame->nFrame + (nFrames - 17 > 1 ? nFrames - 17 : 1), 0, 0, 0);
    pState->bGibbetOpened = 1;
    SUNIT_AttachSound(hGibbet, 15, nullptr);
}

// 0x0000000140F13FD0
void sub_0000000140F13FD0(Object_140F13FD0* pArg1, Object_140F13FD0_1* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    Object_140F13FD0_2* pLocal1 = (Object_140F13FD0_2*)(&pArg1->n20);
    UNITS_ChangeAnimMode((UNIT*)pArg2->p08, pLocal1->n54);
    pLocal1->n48 = 1;
    pLocal1->n34 = UnitGetIdEx((UNIT*)pArg2->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x7FD);
}

// 0x0000000140F183C0
static int sub_0000000140F183C0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    short nLocal1 = UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"), 511);
    if (nLocal1 == 146)
    {
        void* pLocal2 = sub_0000000140E07BE0(pArg2, -1);
        MONSTERAI_CloseNpcInteractions(pArg2, 1);
        if (pLocal2)
            return 1;
        D2MonsterModeEvent tLocal3;
        MONSTERMODE_GetModeChangeInfo(pArg2, 0, &tLocal3);
        D2GAME_ModeChange(pArg1, &tLocal3, 1);
        D2QuestDataStrc* pLocal4 = QUESTS_GetQuestData(pArg1, 4);
        if (pLocal4)
        {
            Object_140F183C0* pLocal5 = nullptr;
            pLocal5 = (Object_140F183C0*)(&pLocal4->tState);
            pLocal5->n62 = 1;
        }
        return 1;
    }
    return 0;
}

// 0x0000000140F184C0
static void sub_0000000140F184C0(D2GameStrc* pArg1, ROOM* pArg2, int nArg3, int nArg4)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 4);
    if (!pLocal1)
        return;
    Object_140F184C0* pLocal2 = (Object_140F184C0*)(&pLocal1->tState);
    ROOM* pLocal3 = pArg2;
    Object_140F184C0_1 tLocal4;
    DUNGEON_GetRoomCoordinates(pArg2, &tLocal4);
    int nLocal5 = nArg3;
    int nLocal6 = nArg4;
    int nLocal7 = 0;
    while (nLocal5 < tLocal4.n00 || nLocal6 < tLocal4.n04 || nLocal5 >= tLocal4.n00 + tLocal4.n08 - 1 || nLocal6 >= tLocal4.n04 + tLocal4.n0C - 1)
    {
        ++nLocal5;
        ++nLocal6;
        ++nLocal7;
        if (nLocal7 > 20)
        {
            nLocal5 = nArg3;
            nLocal5 = nArg4;
            break;
        }
    }
    ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1, pArg2, &nLocal5, 2, 256, &pLocal3, 1, 100);
    if (!pLocal3)
    {
        pLocal3 = pArg2;
        nLocal5 = nArg3;
        nLocal6 = nArg4;
    }
    UNIT* pLocal8 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pLocal3, nLocal5, nLocal6, 265, 1, 5, 0);
    if (!pLocal8)
    {
        int nLocal9 = 0;
        while (nLocal9 < 20)
        {
            ++nLocal5;
            ++nLocal6;
            pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal5, nLocal6);
            if (!pLocal3)
            {
                pLocal3 = pArg2;
                nLocal5 = nArg3;
                nLocal6 = nArg4;
            }
            ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1, pLocal3, &nLocal5, 2, 256, &pLocal3, 2, 100);
            if (!pLocal3)
            {
                pLocal3 = pArg2;
                nLocal5 = nArg3;
                nLocal6 = nArg4;
            }
            ++nLocal9;
            pLocal8 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pLocal3, nLocal5, nLocal6, 265, 1, 10, 0);
            if (pLocal8)
                break;
        }
    }
    if (!pLocal8)
        pLocal8 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1, pArg2, nArg3, nArg4, 265, 1, 15, 0);
    if (pLocal8)
    {
        pLocal8->dwFlags |= 0x3000000;
        pLocal2->n51 = 1;
        pLocal2->n52 = 0;
        pLocal2->n6C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 616);
    }
}

// 0x0000000140F18880
static int ACT1Q4_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 4, 0) == 1 || sub_00000001409A5180(pLocal1, 4, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 4);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 4, 2);
        else if (pLocal2->fState >= 3 && pLocal2->fState <= 5)
            sub_00000001409A5220(pLocal1, 4, 3);
    }
    return 0;
}

// 0x0000000140F18960
void ACT1Q4_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F18960* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 179);
    Object_140F18960_1* pLocal3 = (Object_140F18960_1*)(&pLocal1->tState);
    if (nLocal2 == 148)
    {
        if (pLocal3->n53 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, true);
            pLocal3->n53 = 0;
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))(void*)ACT1Q4_UnitIterate_UpdateQuestStateFlags);
        }
        if (pLocal3->n65 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, true);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))(void*)ACT1Q4_UnitIterate_UpdateQuestStateFlags);
            pLocal3->n65 = 0;
        }
        return;
    }
    if (nLocal2 == 146)
        pLocal3->n9B = 1;
}

// 0x0000000140F18AA0
void ACT1Q4_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
    D2Act1Quest4StateStrc* pState = (D2Act1Quest4StateStrc*)(char*)&pQuest->tState;
    short nNpcId = pArgs->nNpcId;
    unsigned short nMessage = pArgs->nMessage;
    void* hQuestRecord = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArgs->ptGame, pArgs->hPlayer);
    if (nNpcId == 148)
    {
        if (nMessage == 97)
        {
            pState->b53 = 1;
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pQuest, 2, __FILE__, __LINE__);
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
        else if (nMessage == 112)
        {
            UNIT* hScroll = ((UNIT*(*)(void*, void*, int))sub_0000000140C08760)(pArgs->ptGame, pArgs->hPlayer, ' skb');
            if (!hScroll)
                return;
            ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' skb', (*(const D2NoValueStrc*)&g_0000000145D7AF63));
            hScroll = ((UNIT*(*)(void*, void*, int, int, int, int))QUESTS_CreateItem)(pArgs->ptGame, pArgs->hPlayer, ' dkb', 0, 2, 1);
            if (hScroll)
            {
                pState->b65 = 1;
                pState->b4B = 1;
                pState->b4E = 1;
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
                pState->nScrollGUID = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(hScroll, __FILE__, __LINE__);
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
                QUESTS_DebugOutput(pQuest->pGame, (void*)"deciphered scroll", __FILE__, __LINE__);
#line 242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pQuest, 5, __FILE__, __LINE__);
                pQuest->nStatusFlags = 0;
                QUESTS_UnitIterate(pQuest, 3, pArgs->hPlayer, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, false);
            }
            else
            {
                --pState->nScrolls;
            }
        }
        else if (nMessage == 118)
        {
            if (sub_00000001409A5180(hQuestRecord, 4, 1))
            {
                ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' skb', (*(const D2NoValueStrc*)&g_0000000145D7AF63));
                ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' dkb', (*(const D2NoValueStrc*)&g_0000000145D7AF63));
                sub_00000001409A5220(hQuestRecord, 4, 0);
                sub_00000001409A52B0(hQuestRecord, 4, 1);
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)((char*)&pQuest->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArgs->hPlayer, __FILE__, __LINE__));
                ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pQuest->pGame, pArgs->hPlayer);
                int nItemLevel = 7;
                int nQuality = 4;
                switch ((*(D2Difficulty*)&pArgs->ptGame->bDifficultyLevel))
                {
                case D2Difficulty::Nightmare:
                    nQuality = 6;
                    nItemLevel = 30;
                    break;
                case D2Difficulty::Hell:
                    nQuality = 6;
                    nItemLevel = 60;
                    break;
                }
                sub_0000000140D9F2B0(pArgs->hPlayer, 4);
                QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
                if (sub_00000001409A5180(hQuestRecord, 4, 13))
                {
                    if (pQuest->fLastState != 13)
                        pQuest->fLastState = 13;
                    if (pQuest->fState != 6)
                    {
#line 291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
                        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pQuest, 6, __FILE__, __LINE__);
                    }
                    if (!((int(*)(void*, int, int))sub_0000000140D9DFB0)(pArgs->ptGame, 4, 13))
                    {
                        sub_0000000140DA0740(pQuest->pGame, 4, 13);
                        pQuest->pfnStatus(pQuest);
                    }
                }
                if (pState->b64 == 1)
                    sub_0000000140DA0740(pQuest->pGame, 4, 13);
                D2EventClockStrc* pClock = sub_0000000140BA3EF0((char*)&pArgs->ptGame->eventTable);
                long long nTime = pClock->GetTime();
                sub_0000000140B99950(pArgs->ptGame);
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    (*(D2EventQueueStrc*)&pArgs->ptGame->tEvents).Post(g_0000000145BDCC78, EVENTS_MakeTime(nTime), sub_0000000140F231D0(D2QuestRewardStrc{ ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArgs->hPlayer, __FILE__, __LINE__), pArgs->ptGame, nItemLevel, nQuality }));
            }
        }
        return;
    }
    if (nNpcId == 265)
    {
        if (nMessage == 125)
        {
#line 339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)((char*)&pQuest->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArgs->hPlayer, __FILE__, __LINE__));
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
            ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pState->tAkaraGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArgs->hPlayer, __FILE__, __LINE__));
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
            return;
        }
        if (nMessage == 126 || nMessage == 123)
        {
#line 345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pState->tCainGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArgs->hPlayer, __FILE__, __LINE__));
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
    }
}

// 0x0000000140F19280
void ACT1Q4_Callback00_NpcActivate(Object_140F19280* pArg1, Object_140F19280_1* pArg2)
{
    Object_140F19280* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20736B62);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 361);
    void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    Object_140F19280_2* pLocal5 = (Object_140F19280_2*)(&pLocal1->n20);
    if (nLocal3 == 146)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 9);
    void* pLocal6;
    if (pLocal5->n4F == 1 && (pLocal6 = ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20646B62)))
    {
        short nLocal7;
        Object_140DA52F0* pLocal8 = (Object_140DA52F0*)(&nLocal7);
        void* pLocal9 = sub_0000000140DA52F0(pLocal8, g_0000000145D7AF63);
        UNIT* pLocal10 = pArg2->p18;
        void* pLocal11 = pArg2->p00;
        ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal11, pLocal10, 0x20646B62, pLocal9);
        --pLocal5->n84;
    }
    int nLocal12 = sub_00000001409A5180(pLocal4, 4, 1);
    int nLocal13 = sub_00000001409A5180(pLocal4, 4, 13);
    if (nLocal3 == 265 && !((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal5->n144, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 382)) && nLocal13 != 0)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 5);
        return;
    }
    if (nLocal12 != 0)
    {
        if (nLocal3 == 265)
        {
            if (((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal5->n144, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 402)))
                ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 7);
            else
                ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 5);
        }
        else
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 5);
        return;
    }
    if (((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal5->nC0, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 420)) == 1)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 6);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 428)) == 1 && nLocal3 == 265 && !((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal5->n144, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 428)))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 5);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 436)) == 1)
    {
        if (sub_00000001409A5180(pLocal4, 4, 14))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 8);
        else if (sub_00000001409A5180(pLocal4, 4, 0))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 7);
        return;
    }
    if (sub_00000001409A5180(pLocal4, 4, 14))
        return;
    if (!pLocal1->n14)
        return;
    if (sub_00000001409A5180(pLocal4, 4, 0) == 1 || sub_00000001409A5180(pLocal4, 4, 15))
        return;
    if (!pLocal2 && pLocal1->n14 == 4)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 2);
        return;
    }
    if (pLocal2)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 3);
        return;
    }
    if (pLocal1->n14 >= 6)
        return;
    int nLocal14 = g_00000001499EA860[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal14 != -1 && (unsigned long long)(long long)nLocal14 < 11)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, nLocal14);
}

// 0x0000000140F19830
static void ACT1Q4_DebugStartedQuest(D2QuestDataStrc* pArg1)
{
    QUESTS_DebugOutput((*(void**)&pArg1->pGame), (void*)"Started quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 491);
}

// 0x0000000140F19870
static bool sub_0000000140F19870(void* pArg1, Object_140F19870* pArg2)
{
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)((D2GameStrc*)pArg2->p08, 1, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F183C0);
    Object_140F19870_1* pLocal1 = (Object_140F19870_1*)(&pArg2->n20);
    pLocal1->n46 = 0;
    return true;
}

// 0x0000000140F198C0
static void ACT1Q4_UnitIterate_RemoveCainFromTristram(Quest* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    Object_140F198C0* pLocal1 = (Object_140F198C0*)(&pArg1->n20);
    if (pLocal1->n48 == 1)
    {
        UNIT* pLocal2 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((*(Object_140C9ED20**)&pArg1->p08)), 2, pLocal1->n34);
        if (pLocal2 && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 641) == 26)
        {
            if (UnitGetMode((UNIT const*)pLocal2) != 3)
            {
                UNITS_ChangeAnimMode(pLocal2, 3);
                pLocal1->n54 = 3;
            }
        }
        else
            pLocal1->n54 = 3;
    }
    else
        pLocal1->n54 = 3;
    if (pLocal1->n47 == 1)
    {
        UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((*(Object_140C9ED20**)&pArg1->p08)), 2, pLocal1->n30);
        if (pLocal3)
            UNITS_ChangeAnimMode(pLocal3, 1);
    }
    if (nArg2)
    {
        if (!pLocal1->n46)
        {
            pLocal1->n46 = 1;
            QUESTS_CreateTimer(pArg1, (void*)((bool(*)(void*, void*))sub_0000000140F19870), 1);
        }
    }
    else if (nArg3)
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)((D2GameStrc*)(*(Object_140C9ED20**)&pArg1->p08), 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F183C0);
    if (nArg3)
    {
        if (!pLocal1->n62)
            SUNITINACTIVE_DeleteSingleListNode((Object_140D81190*)(*(Object_140C9ED20**)&pArg1->p08), 1, 146, 0);
        if (!pLocal1->n51)
            pLocal1->n52 = 1;
    }
    pLocal1->n50 = 1;
}

// 0x0000000140F19A80
static int ACT1Q4_UnitIterate_AddPlayerGUIDs(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 4, 0) && !sub_00000001409A5180(pLocal1, 4, 1))
    {
        sub_00000001409A5220(pLocal1, 4, 14);
        D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 4);
        Object_140F19A80* pLocal3 = (Object_140F19A80*)(&pLocal2->tState);
        ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal3->nC0, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 739));
    }
    return 0;
}

// 0x0000000140F19B50
void ACT1Q4_Callback14_PlayerJoinedGame(void* pArg1, Object_140F19B50_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)(*(((Object_140F19B50*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40 + nLocal1)), 4, 0))
        {
            ((void(*)(void*, void*, int, Value_140F19B50))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20646B62, ((Value_140F19B50(*)(const unsigned char&))sub_0000000140E1D750)((unsigned char)nLocal1));
            ((void(*)(void*, void*, int, Value_140F19B50))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20736B62, ((Value_140F19B50(*)(const unsigned char&))sub_0000000140E1D750)((unsigned char)nLocal1));
        }
    }
    Object_140F19B50_2* pLocal14 = (Object_140F19B50_2*)pArg1;
    Object_140F19B50_3* pLocal15 = (Object_140F19B50_3*)(&pLocal14->n20);
    void* pLocal16 = ((void*(*)(D2GameStrc*, void*, int))sub_0000000140C08760)((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20646B62);
    void* pLocal17 = ((void*(*)(D2GameStrc*, void*, int))sub_0000000140C08760)((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20736B62);
    if (pLocal16)
    {
        ++pLocal15->n84;
    }
    if (pLocal17)
    {
        ++pLocal15->n84;
    }
}

// 0x0000000140F19D40
static void ACT1Q4_ResetInifussTree(D2QuestDataStrc* pQuestData)
{
    D2Act1Quest4Strc* pQuestDataEx = (D2Act1Quest4Strc*)&pQuestData->tState;

    if (pQuestDataEx->bInifussTreeInitialized == 1)
    {
        UNIT* pInifussTree = SUNIT_GetServerUnit(pQuestData->pGame, 2, pQuestDataEx->nInifussTreeGUID);
        if (pInifussTree && UnitGetClassEx(pInifussTree, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 781) == 0x1E)
        {
            UNITS_ChangeAnimMode(pInifussTree, 0);
        }

        pQuestData->nStatusFlags = 0;
        QUESTS_UnitIterate(pQuestData, 1, nullptr, (QUESTUNITITERATE)(int (*)(D2GameStrc*, UNIT*, void*))ACT1Q4_UnitIterate_StatusCyclerEx, true);
        QUESTS_StateDebug(pQuestData, 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 787);
        pQuestDataEx->nInifussTreeObjectMode = 0;
        ((UNIT*(*)(D2GameStrc*, int, void*, QUESTUNITITERATE))SUNIT_IterateUnitsOfType)(pQuestData->pGame, 0, nullptr, (QUESTUNITITERATE)ACT1Q4_UnitIterate_UpdateQuestStateFlags);
    }
    else
    {
        pQuestData->nStatusFlags = 0;
        QUESTS_UnitIterate(pQuestData, 1, nullptr, (QUESTUNITITERATE)(int (*)(D2GameStrc*, UNIT*, void*))ACT1Q4_UnitIterate_StatusCyclerEx, true);
        QUESTS_StateDebug(pQuestData, 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 795);
        pQuestDataEx->nInifussTreeObjectMode = 0;
    }
}

// 0x0000000140F19E80
static void ACT1Q4_Callback09_PlayerDroppedWithQuestItem(D2QuestDataStrc* pArg1, Object_140F19E80_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    if (pLocal1->fState == 6)
        return;
    Object_140F19E80* pLocal2 = (Object_140F19E80*)(&pLocal1->tState);
    int nLocal3 = UnitGetItemCode(pArg2->p10);
    if (nLocal3 == 0x20646B62)
        --pLocal2->n84;
    else if (nLocal3 == 0x20736B62)
        --pLocal2->n84;
    if (pLocal2->n84 == 0 && pLocal1->fState <= 5)
    {
        if (pLocal2->n4F == 1)
            return;
        if (pLocal2->n47 == 1)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 880);
            ACT1Q4_ResetInifussTree(pLocal1);
        }
    }
}

// 0x0000000140F19F90
int ACT1Q4_Callback10_PlayerLeavesGame(void* pArg1, Object_140F19F90_2* pArg2)
{
    Object_140F19F90* pLocal1 = (Object_140F19F90*)pArg1;
    QUESTS_RemovePlayerGUID((Object_140DA0B80*)pLocal1, (Object_140DA0B80_1*)pArg2);
    Object_140F19F90_1* pLocal2 = (Object_140F19F90_1*)(&pLocal1->n20);
    QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->nC0), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 897));
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->n144), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 898));
}

// 0x0000000140F1A030
void sub_0000000140F1A030(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F1A030* pLocal2 = (Object_140F1A030*)(&pLocal1->tState);
    int nLocal3 = pArg2->nOldLevelId;
    int nLocal4 = pArg2->nNewLevelId;
    if (nLocal4 == 38 && !pLocal2->n51 && !pLocal2->n50 && pLocal1->fState >= 6)
    {
        ACT1Q4_DebugStartedQuest(pLocal1);
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 918);
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 4, pArg2->hPlayer, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, false);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))(void*)ACT1Q4_UnitIterate_UpdateQuestStateFlags);
    }
    if (nLocal3 == 1)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->nC0), ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 927));
        void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(Object_140C9ED20**)&pArg2->ptGame), pArg2->hPlayer);
        if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1) == 1)
            return;
        if (pLocal1->fState == 2)
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 937);
    }
    if (nLocal4 == 1 && pLocal2->n74)
    {
        UNIT* pLocal6 = (UNIT*)((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)((*(Object_140C9ED20**)&pArg2->ptGame), 2, pLocal2->n70);
        if (pLocal6 && pLocal2->n52 == 1 && !pLocal2->n51)
        {
            int nLocal7 = UnitGetGameY(pLocal6);
            int nLocal8 = UnitGetGameX(pLocal6);
            ROOM* pLocal9 = UnitGetRoom(pLocal6);
            Object_140C9ED20* pLocal10 = (*(Object_140C9ED20**)&pArg2->ptGame);
            ((void(*)(void*, void*, int, int))sub_0000000140F184C0)(pLocal10, pLocal9, nLocal8, nLocal7);
        }
    }
    if (nLocal4 == 40)
    {
        void* pLocal11 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(Object_140C9ED20**)&pArg2->ptGame), pArg2->hPlayer);
        if (sub_00000001409A5180(pLocal11, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal11, pLocal1->nQuestFlag, 1) == 1)
            return;
        if (!pLocal2->n50 && pLocal1->fState < 6)
        {
            ACT1Q4_DebugStartedQuest(pLocal1);
            ACT1Q4_UnitIterate_RemoveCainFromTristram((Quest*)pLocal1, 0, 1);
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 969);
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 5, pArg2->hPlayer, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_StatusCyclerEx, true);
            sub_0000000140DA0740(pLocal1->pGame, 4, 13);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_AddPlayerGUIDs);
            pLocal2->n58 = 1;
        }
    }
}

// 0x0000000140F1A400
static bool ACT1Q4_OpenPortalToTristram(void* pArg1, Object_140F1A400* pArg2)
{
    Object_140F1A400_1* pLocal1 = (Object_140F1A400_1*)(&pArg2->n20);
    void* pLocal2 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, pLocal1->n40);
    if (pLocal2)
    {
        int nLocal3 = UnitGetGameY((UNIT*)pLocal2) + 4;
        int nLocal4 = UnitGetGameX((UNIT*)pLocal2) + 4;
        void* pLocal5 = UnitGetRoom((UNIT*)pLocal2);
        if (D2GAME_CreatePortalObject((D2GameStrc*)pArg1, 0, (ROOM*)pLocal5, nLocal4, nLocal3, 38, 0, 60, 1, 0))
        {
            pLocal1->n45 = 1;
            pLocal1->n44 = 0;
            return true;
        }
        else
        {
            return false;
        }
    }
    else
    {
        pLocal1->n44 = 0;
        return true;
    }
}

// 0x0000000140F1A500
void ACT1Q4_Callback04_ItemPickedUp(void* pArg1, void* pArg2)
{
    Object_140F1A500* pLocal1 = (Object_140F1A500*)pArg1;
    QUESTS_DebugOutput(pLocal1->p08, (void*)"cairn stone item acquired", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x433);
    if (!pLocal1->n11)
    {
        return;
    }
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)((D2GameStrc*)pLocal1->p08, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q4_UnitIterate_UpdateQuestStateFlags);
}

// 0x0000000140F1A570
void ACT1Q4_Callback06_ResetInifussTree(void* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    Object_140F1A570_1* pLocal2 = (Object_140F1A570_1*)(&pLocal1->tState);
    if (pLocal2->n4F == 1)
    {
        return;
    }
    if (pLocal1->fState <= 5)
    {
        QUESTS_StateDebug(pLocal1, 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x469);
        ACT1Q4_ResetInifussTree(pLocal1);
    }
}

// 0x0000000140F1A5F0
void ACT1Q4_SetMonolithOrder(D2QuestDataStrc* pQuestInfo)
{
    D2Act1Quest4StateStrc* pState = (D2Act1Quest4StateStrc*)(char*)&pQuestInfo->tState;
    int aStones[] = { 17, 18, 19, 20, 21 };
    int nStones = 5;
#line 1149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
    D2_ASSERT(pQuestInfo);
    int i;
    for (i = 0; i < nStones; ++i)
        pState->awOrder[i] = 0;
    pState->nStones = 0;
    i = 0;
    void* ptSeed = QUESTS_GetGlobalSeed((D2GameStrc*)(pQuestInfo->pGame));
    while (i < nStones)
    {
        int nStone = sub_000000014065B080(ptSeed, 0, nStones);
        if (!pState->awOrder[nStone])
        {
            char szMessage[80];
            sub_0000000140367BA0(szMessage, "stone %d is class %d", nStone, aStones[i]);
#line 1168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
            QUESTS_DebugOutput(pQuestInfo->pGame, szMessage, __FILE__, __LINE__);
            pState->awOrder[nStone] = aStones[i];
            ++i;
        }
    }
}

// 0x0000000140F1A7A0
bool ACT1Q4_ActiveFilterCallback(Object_140F1A7A0* pArg1, short nArg2, UNIT* pArg3, void* pArg4)
{
    int nLocal1 = sub_00000001409A5180(pArg4, 4, 13);
    int nLocal2 = sub_00000001409A5180(pArg4, 4, 0);
    int nLocal3 = sub_00000001409A5180(pArg4, 4, 1);
    if (nArg2 == 148)
    {
        void* pLocal4;
        if (pArg1->n14 == 4 && nLocal2 == 0 && nLocal3 == 0 && (pLocal4 = ((void*(*)(void*, void*, int))sub_0000000140C08760)(SUNIT_GetGameFromUnit(pArg3), pArg3, 0x20736B62)))
            return true;
        if (pArg1->n14 == 1 && nLocal2 == 0 && nLocal3 == 0)
            return true;
        if (pArg1->n14 == 6 && nLocal1 == 1 && nLocal2 == 0)
            return true;
        if (nLocal3 != 0)
            return true;
    }
    else if (nArg2 == 265)
    {
        Object_140F1A7A0_1* pLocal5 = (Object_140F1A7A0_1*)(&pArg1->n20);
        if (((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal5->nC0, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x4C5)) == 1)
            return true;
        if (!((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal5->n144, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x4CA)) && nLocal1 != 0)
            return true;
    }
    return false;
}

// 0x0000000140F1A950
void ACT1Q4_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 4, 0) == 1 || sub_00000001409A5180(pLocal1, 4, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3))
        return;
    sub_00000001409A5220(pLocal1, 4, 13);
    sub_00000001409A5220(pLocal1, 4, 1);
    QUESTS_UpdatePlayerFlags(pArg1, pArg2);
}

// 0x0000000140F1AA40
static int ACT1Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 4, 0) == 1 || sub_00000001409A5180(pLocal1, 4, 1) == 1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3;
    if (pLocal2 && (nLocal3 = RoomGetLevelID(pLocal2)) == 38)
    {
        sub_00000001409A5220(pLocal1, 4, 13);
        sub_00000001409A5220(pLocal1, 4, 1);
        QUESTS_UpdatePlayerFlags((D2GameStrc*)pArg1, pArg2);
        unsigned short nLocal4 = sub_0000000140C9E490(pArg2);
        if (nLocal4 != 0xFFFF)
            PARTY_IteratePartyMembers(pArg1, nLocal4, (void*)ACT1Q4_UnitIterate_SetPrimaryGoalDone, nullptr);
    }
    return 0;
}

// 0x0000000140F1AB50
static int ACT1Q4_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 4, 0) == 1 || sub_00000001409A5180(pLocal1, 4, 1) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 4, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 4, 0);
    return 0;
}

// 0x0000000140F1ABE0
static int ACT1Q4_UnitIterate_FindPlayersInTristram(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (pLocal1)
    {
        int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
        if (nLocal2 == 38)
        {
            D2QuestDataStrc* pLocal3 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
            if (pLocal3)
            {
                Object_140F1ABE0_1* pLocal4 = (Object_140F1ABE0_1*)(&pLocal3->tState);
                pLocal4->p78 = pArg2;
                return 1;
            }
        }
    }
    return 0;
}

// 0x0000000140F1AC70
void ACT1Q4_UnitIterate_SetEnterAreaFlag(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 4, 0) == 1 || sub_00000001409A5180(pLocal1, 4, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3))
        return;
    sub_00000001409A5220(pLocal1, 4, 4);
}

// 0x0000000140F1AD40
unsigned char sub_0000000140F1AD40(D2QuestDataStrc* pArg1)
{
    if (!pArg1->fState && pArg1->bNotIntro == 1)
    {
        ACT1Q4_DebugStartedQuest(pArg1);
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pArg1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x6BC);
        return 1;
    }
    if (pArg1->fState == 6 || !pArg1->bNotIntro)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->pGame, pArg1->n18);
        if (pLocal1)
            return (*(Fn_140F1AD40*)&pLocal1->pfnStatus)(pLocal1);
        return 0;
    }
    else
        return 1;
}

// 0x0000000140F232B0
void* sub_0000000140F232B0(Object_140F232B0* pArg1, int nArg2, void* pArg3, Object_140F232B0_1* pArg4, Object_140F232B0_2* pArg5)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = pArg4->n00;
    pArg1->n14 = pArg5->n00;
    return pArg1;
}

