// Source/D2Game/Player/PlrSave2.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 88 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <string.h>
#include <new>
#include <intrin.h>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define UINT16_MAX 0xffffui16
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE1C0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AiControlStrc;
struct D2AssertSite;
struct D2ChronicleStrc;
struct D2ClientGlobalsStrc;
struct D2ExpStrc;
struct D2GlobalInitParams;
struct D2GuardRead;
struct D2InventoryStrc;
struct D2MonsterCreateStrc;
struct D2MonsterDataStrc;
struct D2MonsterStatsStrc;
struct D2PetHeadStrc;
struct D2PlayerDataStrc;
struct D2PlayerInfoStrc;
struct D2PlayerPetListStrc;
struct D2ReviveIdStrc;
struct D2ReviveKindStrc;
struct D2SaveHeadStrc;
struct D2SaveHeader97Strc;
struct D2SaveHeaderStrc;
struct D2SaveHotkeyStrc;
struct D2SaveIntroSection;
struct D2SaveLookStrc;
struct D2SavedBytesStrc;
struct D2SavedBytesStrc_inCB020;
struct D2SavedBytesStrc_inCB610;
struct D2SavedBytesStrc_inD10B0;
struct D2SavedKindStrc;
struct D2SavedModsStrc;
struct D2SavedModsStrc_inD0990;
struct D2SavedPetStrc;
struct D2SavedPetStrc_inCB020;
struct D2SavedPetStrc_inCB610;
struct D2SavedPetStrc_inD0990;
struct D2SavedPetStrc_inD10B0;
struct D2SavedStatsStrc;
struct D2SavedStatsStrc_inCB020;
struct D2SavedStatsStrc_inCB610;
struct D2SavedStatsStrc_inD10B0;
struct D2SkillStrc;
struct D2SkillsTxt_inD0050;
struct D2StatListExStrc;
struct D2StringStrc;
struct D2StringView;
struct D2SuperUniquesTxt;
struct D2TimeSpecStrc;
struct D2TimeStrc;
struct D2UndoRead;
struct D2UnitStrc;
struct D2WaypointDataStrc;
struct D2WaypointSaveDataStrc;
struct D2WaypointSaveFlagStrc;
struct E_14351A280_120;
struct Game;
struct Object_140560E70;
struct Object_1409D5AE0;
struct Object_140A40AB0;
struct Object_140A40BB0;
struct Object_140ABA9D0;
struct Object_140B99370;
struct Object_140B993D0;
struct Object_140BE0A10;
struct Object_140BE9080_1;
struct Object_140BE9080_2;
struct Object_140C05090;
struct Object_140C83610;
struct Object_140C83610_2;
struct Object_140C83610_3;
struct Object_140C83770;
struct Object_140C837A0;
struct Object_140C837D0;
struct Object_140C83A00;
struct Object_140C83B00;
struct Object_140C9ED20;
struct Object_140CC00A0_1;
struct Object_140D77610_1;
struct Object_140DC67A0;
struct Object_140DC67A0_1;
struct Object_140DC6ED0;
struct Object_140DC6ED0_1;
struct Object_140DC6ED0_2;
struct Object_140DC7590_10;
struct Object_140DC7590_11;
struct Object_140DC7590_12;
struct Object_140DC7590_13;
struct Object_140DC7590_14;
struct Object_140DC7590_15;
struct Object_140DC7590_16;
struct Object_140DC7590_17;
struct Object_140DC7590_18;
struct Object_140DC7590_19;
struct Object_140DC7590_1;
struct Object_140DC7590_2;
struct Object_140DC7590_4;
struct Object_140DC7590_6;
struct Object_140DC7590_7;
struct Object_140DC7590_8;
struct Object_140DC7590_9;
struct Object_140DC8B60;
struct Object_140DC8B60_1;
struct Object_140DC8B60_2;
struct Object_140DC8D10;
struct Object_140DC8D10_1;
struct Object_140DC9950;
struct Object_140DC9950_1;
struct Object_140DC9950_2;
struct Object_140DC9950_4;
struct Object_140DC9D30;
struct Object_140DC9D30_1;
struct Object_140DC9D30_2;
struct Object_140DC9D30_3;
struct Object_140DC9D30_4;
struct Object_140DC9D30_6;
struct Object_140DCA3B0;
struct Object_140DCA3B0_1;
struct Object_140DCA3B0_2;
struct Object_140DCA3B0_3;
struct Object_140DCA3B0_4;
struct Object_140DCA3B0_6;
struct Object_140DCA6B0;
struct Object_140DCA6B0_2;
struct Object_140DCAAC0;
struct Object_140DCAAC0_1;
struct Object_140DCAAC0_2;
struct Object_140DCAD70;
struct Object_140DCAD70_2;
struct Object_140DCAD70_3;
struct Object_140DCAD70_4;
struct Object_140DCB8B0;
struct Object_140DCB8B0_1;
struct Object_140DCB920;
struct Object_140DCB920_1;
struct Object_140DCBCC0;
struct Object_140DCBE00;
struct Object_140DCC100;
struct Object_140DCC100_1;
struct Object_140DCC100_2;
struct Object_140DCC100_3;
struct Object_140DCC100_4;
struct Object_140DCC2D0;
struct Object_140DCC3D0;
struct Object_140DCC3D0_1;
struct Object_140DCC3D0_2;
struct Object_140DCC3D0_3;
struct Object_140DCC3D0_4;
struct Object_140DCC3D0_5;
struct Object_140DCC7F0;
struct Object_140DCC840;
struct Object_140DCC840_1;
struct Object_140DCC840_2;
struct Object_140DCC840_3;
struct Object_140DCC980;
struct Object_140DCCB40;
struct Object_140DCD920;
struct Object_140DCD920_10;
struct Object_140DCD920_11;
struct Object_140DCD920_13;
struct Object_140DCD920_15;
struct Object_140DCD920_16;
struct Object_140DCD920_17;
struct Object_140DCD920_1;
struct Object_140DCD920_2;
struct Object_140DCD920_3;
struct Object_140DCD920_4;
struct Object_140DCD920_5;
struct Object_140DCD920_6;
struct Object_140DCD920_8;
struct Object_140DCD920_9;
struct Object_140DCE280;
struct Object_140DCE280_1;
struct Object_140DCE440;
struct Object_140DCE440_1;
struct Object_140DCE440_2;
struct Object_140DCE440_3;
struct Object_140DCE440_4;
struct Object_140DCE590;
struct Object_140DCE690;
struct Object_140DCE690_1;
struct Object_140DCE690_2;
struct Object_140DCE690_4;
struct Object_140DCE930;
struct Object_140DCE930_1;
struct Object_140DCEBB0;
struct Object_140DCEBB0_1;
struct Object_140DCEBB0_2;
struct Object_140DCEBB0_4;
struct Object_140DCEE90;
struct Object_140DCEE90_1;
struct Object_140DCF0F0;
struct Object_140DCF0F0_1;
struct Object_140DCF0F0_2;
struct Object_140DCF540;
struct Object_140DCF540_1;
struct Object_140DCF9A0;
struct Object_140DCF9A0_2;
struct Object_140DCF9A0_3;
struct Object_140DCFB20;
struct Object_140DCFB20_1;
struct Object_140DCFB20_3;
struct Object_140DCFB20_4;
struct Object_140DCFB20_5;
struct Object_140DD0050;
struct Object_140DD0050_1;
struct Object_140DD0050_2;
struct Object_140DD0050_3;
struct Object_140DD0050_4;
struct Object_140DD0050_6;
struct Object_140DD0910;
struct Object_140DD0910_1;
struct Object_140DD0F30;
struct Object_140DD0F30_1;
struct Object_140DD0F30_2;
struct Object_140DD0F30_3;
struct Object_140DD14E0;
struct Object_140DD14E0_1;
struct Object_140DD1550;
struct Object_140DD1550_1;
struct Object_140DD4B90;
struct Object_140DD4B90_1;
struct Object_140DD4D90;
struct Object_140DD5140;
struct Object_140DD5140_1;
struct Object_140DD5140_2;
struct Object_140DD5540;
struct Object_140DD5540_1;
struct Object_140DD5660;
struct Object_140DD5660_1;
struct Object_140DD58F0;
struct Object_140DD5CF0;
struct Object_140DD5CF0_1;
struct Object_140DD5D80;
struct Object_140DD5D80_1;
struct Object_140DD5F30;
struct Object_140DD5F70;
struct Object_140DD6130;
struct Object_140DD62D0;
struct Object_140DD64F0;
struct Object_140DD6800;
struct Object_140DD72C0;
struct Object_140DD7310;
struct Object_140DD7310_1;
struct Object_140DD74D0;
struct Object_140DD7540;
struct Object_140DD7540_1;
struct Object_140DD7540_2;
struct Object_140DD8440;
struct Object_140DD8ED0;
struct Object_140E03880;
struct Object_140E7F4E0;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct Object_143795920;
struct Object_1437AA940;
struct Unit;
struct VerifySite;

enum class Byte : unsigned char {};
typedef unsigned short UINT16;
enum class D2GameMode : unsigned char;
enum class Prop : unsigned short { None };
enum class D2ReviveKind : short;
enum class PetVersion : unsigned short;
enum
{
    HOTKEY_LEFT_FLAG = 0x8000,
};

typedef bool (*Fn_140DD4FB0)(bool);
struct D2ChronicleStrc
{
    void* p00;                              // 0x00

    bool SerializeToStream(unsigned char** ppData, unsigned char* pLast) const;   // 0x0000000140B2FAB0
};
struct D2ExpStrc
{
    unsigned long long nTime;               // 0x00
    int nExp;                               // 0x08
};
struct D2GlobalInitParams
{
    char _unk0x00[0xB24];
    bool bB24;                              // 0xB24
};
struct D2UndoRead
{
    void* ap00[2];                          // 0x00

    D2UndoRead(const unsigned char*& pData, const unsigned char**& ppData);   // 0x0000000140DD58F0
};
struct D2GuardRead
{
    D2UndoRead tUndo;                       // 0x00
    bool bActive;                           // 0x10

    D2GuardRead(D2UndoRead&& tUndo);   // 0x0000000140DD4F20
    ~D2GuardRead();   // 0x0000000140DD61F0
};
struct D2MonsterCreateStrc
{
    unsigned short nFlags = 0;              // 0x00
    void* pStats = nullptr;                 // 0x08
};
struct D2MonsterDataStrc
{
    char _unk0x00[0x18];
    char ab18[8];                           // 0x18
    unsigned char anMods[9];                // 0x20
    char _unk0x29[0x4F];
    char ab78[8];                           // 0x78
};
struct D2MonsterStatsStrc
{
    bool b00 = false;                       // 0x00
    bool b01 = false;                       // 0x01
    int n04 = 0;                            // 0x04
    bool b08 = false;                       // 0x08
    int n0C = 0;                            // 0x0C
    bool b10 = false;                       // 0x10
    bool b11 = false;                       // 0x11
    int n14 = 0;                            // 0x14
    int n18 = 0;                            // 0x18
    int n1C = 0;                            // 0x1C
    int n20 = 0;                            // 0x20
    int an24[5] = {};                       // 0x24
    int an38[4] = {};                       // 0x38
    int n48 = 0;                            // 0x48
};
struct D2PetHeadStrc
{
    unsigned short nMagic;                  // 0x00
    unsigned char nPets;                    // 0x02

    D2PetHeadStrc();   // 0x0000000140DD6130
};
struct Object_140BE9080_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2PlayerDataStrc
{
    char szName[64];                        // 0x00
    long long ahQuestRecords[1];            // 0x40
    char _unk0x48[0x10];
    D2WaypointDataStrc* pWaypointData[3];   // 0x58
    char _unk0x70[0x28];
    D2PlayerPetListStrc* pPetList;          // 0x98
    int nPortalDestLevelId;                 // 0xA0
    long long pPlayerIntro[3];              // 0xA8
    int nIntroCount;                        // 0xC0
    int nRightSkillId;                      // 0xC4
    int nLeftSkillId;                       // 0xC8
    int nRightSkillItemId;                  // 0xCC
    int nLeftSkillItemId;                   // 0xD0
    int nSwitchRightSkillId;                // 0xD4
    int nSwitchLeftSkillId;                 // 0xD8
    int nSwitchRightSkillItemId;            // 0xDC
    int nSwitchLeftSkillItemId;             // 0xE0
    void* pItemStateList;                   // 0xE8
    char _unk0xF0[0x18];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char nPosHistoryIndex;         // 0x110
    Object_140BE9080_1* dwLastMoveTick;     // 0x118
    Object_140BE9080_2 atMoves[1];          // 0x120
    char _unk0x128[0xCC];
    int n1F4;                               // 0x1F4
    char _unk0x1F8[0xC];
    unsigned char n204;                     // 0x204
    char _unk0x205[0x3];
    unsigned char n208;                     // 0x208
};
struct D2PlayerInfoStrc
{
    char _unk0x00[0xA8];
    void* aptIntroFlags[3];                 // 0xA8
    int _unk0xC0;
    int nRightSkill;                        // 0xC4
    int nLeftSkill;                         // 0xC8
    int nRightItem;                         // 0xCC
    int nLeftItem;                          // 0xD0
    int nSwitchRightSkill;                  // 0xD4
    int nSwitchLeftSkill;                   // 0xD8
    int nSwitchRightItem;                   // 0xDC
    int nSwitchLeftItem;                    // 0xE0
};
struct D2ReviveIdStrc
{
    unsigned short nKind;                   // 0x00
    short nId;                              // 0x02
};
struct D2ReviveKindStrc
{
    short nKind;                            // 0x00
    short nId;                              // 0x02
};
struct D2SaveHeadStrc
{
    unsigned int dwMagic;                   // 0x00
    int n04;                                // 0x04
    int nVersion;                           // 0x08
    int nChecksum;                          // 0x0C
    unsigned short nBytes;                  // 0x10
    unsigned short n12;                     // 0x12
    unsigned char n14;                      // 0x14
    char ab15[0x2B];                        // 0x15

    D2SaveHeadStrc();   // 0x0000000140485CF0
};
#pragma pack(push, 1)
struct D2SaveHeader97Strc
{
    unsigned int nMagic;                    // 0x00
    unsigned int nVersion;                  // 0x04
    unsigned int nSize;                     // 0x08
    int nHash;                              // 0x0C
    unsigned int dwWeaponSwitch;            // 0x10
    char szOldName[16];                     // 0x14
    unsigned int dwSaveFlags;               // 0x24
    unsigned char nClass;                   // 0x28
    unsigned char nStats;                   // 0x29
    unsigned char nSkills;                  // 0x2A
    unsigned char nLevel;                   // 0x2B
    unsigned int nCreateTime;               // 0x2C
    unsigned int nSaveTime;                 // 0x30
    int n034;                               // 0x34
    unsigned int adwHotkeys[16];            // 0x38
    unsigned int dwLeftSkill;               // 0x78
    unsigned int dwRightSkill;              // 0x7C
    unsigned int dwSwitchLeftSkill;         // 0x80
    unsigned int dwSwitchRightSkill;        // 0x84
    char _unk0x88[0x20];
    unsigned char anActs[3];                // 0xA8
    int nMapSeed;                           // 0xAB
    char abMerc[16];                        // 0xAF
    unsigned long long anExpTimes[2];       // 0xBF
    unsigned char nEmblem;                  // 0xCF
    unsigned char anVersionKind[3];         // 0xD0
    int anExps[2];                          // 0xD3
    char _unk0xDB[0x30];
    char szName[61];                        // 0x10B
    char ab148[7];                          // 0x148
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2SaveHotkeyStrc
{
    unsigned short nSkill;                  // 0x00
    unsigned short nItem;                   // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2SaveLookStrc
{
    int nItemCode;                          // 0x00
    int n04;                                // 0x04
    unsigned char nFlags;                   // 0x08
    char ab09[3];                           // 0x09
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2SaveHeaderStrc
{
    unsigned int nMagic;                    // 0x00
    unsigned int nVersion;                  // 0x04
    unsigned int nSize;                     // 0x08
    int nHash;                              // 0x0C
    unsigned int dwWeaponSwitch;            // 0x10
    unsigned int dwSaveFlags;               // 0x14
    unsigned char nClass;                   // 0x18
    unsigned char nStats;                   // 0x19
    unsigned char nSkills;                  // 0x1A
    unsigned char nLevel;                   // 0x1B
    unsigned int nCreateTime;               // 0x1C
    unsigned int nSaveTime;                 // 0x20
    int n024;                               // 0x24
    D2SaveHotkeyStrc atHotkeys[16];         // 0x28
    D2SaveHotkeyStrc tLeftSkill;            // 0x68
    D2SaveHotkeyStrc tRightSkill;           // 0x6C
    D2SaveHotkeyStrc tSwitchLeftSkill;      // 0x70
    D2SaveHotkeyStrc tSwitchRightSkill;     // 0x74
    unsigned char abComponents[16];         // 0x78
    unsigned char abColors[16];             // 0x88
    unsigned char anActs[3];                // 0x98
    int nMapSeed;                           // 0x9B
    char ab09F[16];                         // 0x9F
    unsigned long long anExpTimes[6];       // 0xAF
    int anExps[6];                          // 0xDF
    unsigned char nEmblem;                  // 0xF7
    unsigned char nVersionKind;             // 0xF8
    char ab0F9[2];                          // 0xF9
    D2SaveLookStrc atLooks[4];              // 0xFB
    char szName[61];                        // 0x12B
    char _unk0x168[0x2B];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct D2SaveIntroSection
{
    unsigned short nMagic;                  // 0x00
    unsigned short nSize;                   // 0x02
    unsigned long long anHeard[3];          // 0x04
    unsigned long long anGreeted[3];        // 0x1C
};
#pragma pack(pop)
struct D2SavedBytesStrc
{
    void* p00;                              // 0x00

    const unsigned char* data() const;   // 0x0000000140486430
    unsigned long long size() const;   // 0x000000014039A0F0
};
struct D2SavedBytesStrc_inCB020
{
    void* ap00[3];                          // 0x00

    void resize(unsigned long long nSize);   // 0x0000000140486560
    unsigned char* begin();   // 0x0000000140396380
    unsigned char* end();   // 0x00000001403977C0
    unsigned long long size() const;   // 0x000000014039A0F0
    unsigned char* data();   // 0x0000000140486430
};
struct D2SavedBytesStrc_inCB610
{
    void* ap00[3];                          // 0x00

    void resize(unsigned long long nSize);   // 0x0000000140486560
    unsigned char* begin();   // 0x0000000140396380
    unsigned char* end();   // 0x00000001403977C0
    unsigned long long size() const;   // 0x000000014039A0F0
    unsigned char* data();   // 0x0000000140486430
};
struct D2SavedBytesStrc_inD10B0
{
    void* ap00[3];                          // 0x00

    void resize(unsigned long long nSize);   // 0x0000000140486560
    unsigned char* begin();   // 0x0000000140396380
    unsigned char* end();   // 0x00000001403977C0
    unsigned long long size() const;   // 0x000000014039A0F0
    unsigned char* data();   // 0x0000000140486430
};
struct D2SavedKindStrc
{
    char ab00[6];                           // 0x00
};
struct D2SavedModsStrc
{
    unsigned char ab00[16];                 // 0x00

    unsigned char* data();   // 0x0000000140DD8190
    unsigned int size() const;   // 0x0000000140DD4EB0
};
struct D2SavedModsStrc_inD0990
{
    unsigned char ab00[16];                 // 0x00

    const void* data() const;   // 0x0000000140DD8300
};
struct D2SavedStatsStrc_inCB020
{
    char ab00[0x44];                        // 0x00

    void sub_0000000140DD7310(const void* pData, const void* pStats);   // 0x0000000140DD7310
};
struct D2SavedPetStrc_inCB020
{
    unsigned short nStatBytes;              // 0x00
    unsigned short nKind;                   // 0x02
    unsigned short nId;                     // 0x04
    unsigned short nName;                   // 0x06
    unsigned short nMarks;                  // 0x08
    unsigned short nVersion;                // 0x0A
    D2SavedStatsStrc_inCB020 tStats;                // 0x0C
    D2SavedModsStrc tMods;                  // 0x50
    D2SavedBytesStrc_inCB020 stats;                 // 0x60
};
struct D2SavedStatsStrc_inCB610
{
    char ab00[0x44];                        // 0x00

    void sub_0000000140DD7310(const void* pData, const void* pStats);   // 0x0000000140DD7310
};
struct D2SavedPetStrc_inCB610
{
    unsigned short nStatBytes;              // 0x00
    unsigned short nKind;                   // 0x02
    unsigned short nId;                     // 0x04
    unsigned short nName;                   // 0x06
    unsigned short nMarks;                  // 0x08
    unsigned short n0A;                     // 0x0A
    D2SavedStatsStrc_inCB610 tStats;                // 0x0C
    D2SavedModsStrc tMods;                  // 0x50
    D2SavedBytesStrc_inCB610 stats;                 // 0x60

    D2SavedPetStrc_inCB610();   // 0x0000000140DD5F30
    ~D2SavedPetStrc_inCB610();   // 0x0000000140DD62D0
};
struct D2SavedStatsStrc
{
    int n00;                                // 0x00

    void sub_0000000140DD7540(D2MonsterStatsStrc* ptStats) const;   // 0x0000000140DD7540
};
struct D2SavedPetStrc_inD0990
{
    D2SavedKindStrc tKind;                  // 0x00
    unsigned short nName;                   // 0x06
    unsigned short nMarks;                  // 0x08
    unsigned short nVersion;                // 0x0A
    D2SavedStatsStrc tStats;                // 0x0C
    char ab10[0x40];                        // 0x10
    D2SavedModsStrc_inD0990 tMods;                  // 0x50
    D2SavedBytesStrc tItems;                // 0x60
};
struct D2SavedStatsStrc_inD10B0
{
    char ab00[0x44];                        // 0x00

    void sub_0000000140DD7310(const void* pData, const void* pStats);   // 0x0000000140DD7310
};
struct D2SavedPetStrc_inD10B0
{
    unsigned short nStatBytes;              // 0x00
    unsigned short nKind;                   // 0x02
    unsigned short nId;                     // 0x04
    unsigned short nName;                   // 0x06
    unsigned short nMarks;                  // 0x08
    unsigned short n0A;                     // 0x0A
    D2SavedStatsStrc_inD10B0 tStats;                // 0x0C
    D2SavedModsStrc tMods;                  // 0x50
    D2SavedBytesStrc_inD10B0 stats;                 // 0x60

    D2SavedPetStrc_inD10B0();   // 0x0000000140DD5F30
    ~D2SavedPetStrc_inD10B0();   // 0x0000000140DD62D0
};
struct D2SkillsTxt_inD0050
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xED];
    char bPetType;                          // 0x112
    unsigned int dwPetMax;                  // 0x114
    char _unk0x118[0xF2];
    short nItemEffect;                      // 0x20A
    char _unk0x20C[0x30];
    short n23C;                             // 0x23C
};
struct D2StringStrc
{
    char ab00[40];                          // 0x00

    ~D2StringStrc();   // 0x0000000140335510
    D2StringView view() const;   // 0x00000001403C03E0
    const char* c_str() const;   // 0x000000014033DC20
};
struct D2StringView
{
    const char* szText;                     // 0x00
    unsigned long long nLength;             // 0x08

    D2StringView(const char* szText);   // 0x0000000140384160
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x8];
    int nMonster;                           // 0x08
};
struct D2TimeSpecStrc
{
    long long nSeconds;                     // 0x00
    int nNanoseconds;                       // 0x08
};
struct D2TimeStrc
{
    long long nTime;                        // 0x00
};
struct D2WaypointDataStrc
{
    unsigned short nFlag0;                  // 0x00
    unsigned short unk0x02;                 // 0x02
    int unk0x04[3];                         // 0x04
};
struct D2WaypointSaveFlagStrc
{
    D2WaypointDataStrc flags;               // 0x00
    unsigned int unk0x10;                   // 0x10
    unsigned int unk0x14;                   // 0x14
};
#pragma pack(push, 1)
struct D2WaypointSaveDataStrc
{
    unsigned short nHeader;                 // 0x00
    int unk0x02;                            // 0x02
    unsigned short nRecordSize;             // 0x06
    D2WaypointSaveFlagStrc waypoints[3];    // 0x08
};
#pragma pack(pop)
struct E_14351A280_120
{
    ~E_14351A280_120();   // 0x00000001403871B0
    void* _unk0x00[1];
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140D77610_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140DC67A0
{
    void* p00;                          // 0x00
};
struct Object_140DC67A0_1
{
    long long _unk0x00[2];
};
struct Object_140DC6ED0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    unsigned short n30;                 // 0x30
    unsigned short n32;                 // 0x32
    unsigned char n34;                  // 0x34
    unsigned char n35;                  // 0x35
    char _unk0x36[0x2];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0xF];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x13];
};
struct Object_140DC6ED0_1
{
    int _unk0x00[5];
};
struct Object_140DC6ED0_2
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3FBF];
    unsigned char n4000;                // 0x4000
};
struct Object_140DC7590_1
{
    void* _unk0x00[4];
};
struct Object_140DC7590_10
{
    void* _unk0x00[3];
};
struct Object_140DC7590_11
{
    void* _unk0x00[3];
};
struct Object_140DC7590_12
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140DC7590_13
{
    unsigned char n00;                  // 0x00
};
struct Object_140DC7590_14
{
    void* p00;                          // 0x00
};
struct Object_140DC7590_15
{
    unsigned char n00;                  // 0x00
};
struct Object_140DC7590_16
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x13];
};
struct Object_140DC7590_17
{
    long long _unk0x00[2];
};
struct Object_140DC7590_18
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x34];
};
struct Object_140DC7590_19
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140DC7590_2
{
    long long _unk0x00[10];
};
struct Object_140DC7590_4
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x2];
    unsigned short n12;                 // 0x12
    E8 n14;                             // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
    char _unk0x1C[0x24];
};
struct Object_140DC7590_6
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140DC7590_7
{
    void* _unk0x00[4];
};
struct Object_140DC7590_8
{
    void* _unk0x00[4];
};
struct Object_140DC7590_9
{
    void* _unk0x00[3];
};
struct Object_140DC8B60
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
};
struct Object_140DC8B60_1
{
    char _unk0x00[0x14C];
    unsigned short n14C;                    // 0x14C
};
#pragma pack(push, 1)
struct Object_140DC8B60_2
{
    char _unk0x00[0x9F];
    int n9F;                                // 0x9F
    int nA3;                                // 0xA3
    unsigned short nA7;                     // 0xA7
    short nA9;                              // 0xA9
    int nAB;                                // 0xAB
};
#pragma pack(pop)
struct Object_140DC8D10_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    short n06;                              // 0x06
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
};
#pragma pack(push, 1)
struct Object_140DC8D10
{
    char _unk0x00[0xFB];
    Object_140DC8D10_1 atFB[1];             // 0xFB
};
#pragma pack(pop)
struct Object_140DC9950
{
    void* p00;                          // 0x00
};
struct Object_140DC9950_1
{
    char _unk0x00[0x12A];
    unsigned char n12A;                 // 0x12A
};
struct Object_140DC9950_4
{
    char _unk0x00[96];
};
struct Object_140DC9950_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    Object_140DC9950_4 a0A[3];
    char _unk0x12A[0x6];
};
struct Object_140DC9D30
{
    void* p00;                          // 0x00
};
struct Object_140DC9D30_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DC9D30_2
{
    void* _unk0x00[6];
};
struct Object_140DC9D30_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140DC9D30_3
{
    Object_140DC9D30_4 a00[512];
};
struct Object_140DC9D30_6
{
    char _unk0x00[0x4];
    unsigned char a04[6];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
};
struct Object_140DCA3B0
{
    void* p00;                          // 0x00
};
struct Object_140DCA3B0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCA3B0_2
{
    void* _unk0x00[6];
};
struct Object_140DCA3B0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140DCA3B0_3
{
    Object_140DCA3B0_4 a00[512];
};
struct Object_140DCA3B0_6
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
};
struct Object_140DCA6B0
{
    void* p00;                          // 0x00
};
struct Object_140DCA6B0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCAAC0
{
    Object_140DCAAC0_2* p00;            // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
};
struct Object_140DCAAC0_1
{
    void* p00;                          // 0x00
};
struct Object_140DCAAC0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                  // 0x0C
};
struct Object_140DCAD70
{
    void* p00;                          // 0x00
};
struct Object_140DCAD70_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCAD70_3
{
    void* _unk0x00[2];
};
struct Object_140DCAD70_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCB8B0
{
    Object_140DCB8B0_1* p00;            // 0x00
};
struct Object_140DCB8B0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140DCB920
{
    Object_140DCB920_1* p00;            // 0x00
};
struct Object_140DCB920_1
{
    char _unk0x00[0x5C];
    unsigned char n5C;                  // 0x5C
};
struct Object_140DCBCC0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_140DCBE00
{
    unsigned int n00;                   // 0x00
};
struct Object_140DCC100
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140DCC100_1
{
    long long _unk0x00[2];
};
struct Object_140DCC100_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCC100_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCC100_4
{
    long long _unk0x00[2];
};
struct Object_140DCC2D0
{
    int n00;                                // 0x00
    char _unk0x04[0x3C];
};
struct Object_140DCC3D0
{
    long long _unk0x00[4];
};
struct Object_140DCC3D0_1
{
    long long _unk0x00[10];
};
struct Object_140DCC3D0_2
{
    char _unk0x00[0x14];
    E8 n14;                             // 0x14
};
struct Object_140DCC3D0_3
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140DCC3D0_4
{
    long long _unk0x00[4];
};
struct Object_140DCC3D0_5
{
    char _unk0x00[0xC];
};
struct Object_140DCC7F0
{
    void* _unk0x00[4];
};
struct Object_140DCC840
{
    char _unk0x00[0x1AA78];
    unsigned char n1AA78;               // 0x1AA78
};
struct Object_140DCC840_1
{
    void* _unk0x00[2];
};
struct Object_140DCC840_2
{
    void* _unk0x00[2];
};
struct Object_140DCC840_3
{
    long long _unk0x00[2];
};
struct Object_140DCC980
{
    void* _unk0x00[4];
};
struct Object_140DCCB40
{
    char _unk0x00[0xB0];
    short nB0;                              // 0xB0
};
struct Object_140DCD920
{
    Object_140DCD920_17* p00;           // 0x00
};
struct Object_140DCD920_1
{
    void* p00;                          // 0x00
};
struct Object_140DCD920_10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_140DCD920_11
{
    void* _unk0x00[2];
};
struct Object_140DCD920_13
{
    char _unk0x00[0xB24];
    unsigned char nB24;                 // 0xB24
};
struct Object_140DCD920_15
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCD920_16
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCD920_17
{
    char _unk0x00[0x193];
    unsigned char n193;                 // 0x193
};
#pragma pack(push, 1)
struct Object_140DCD920_2
{
    int _unk0x00;
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned int n1C;                   // 0x1C
    void* _unk0x20[1];
    int a28[16];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    unsigned char n6C;                  // 0x6C
    unsigned char _unk0x6D;
    unsigned short _unk0x6E;
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    unsigned char n74;                  // 0x74
    unsigned char _unk0x75;
    unsigned short _unk0x76;
    void* _unk0x78[4];
    unsigned char a98[3];
    int n9B;                            // 0x9B
    unsigned char n9F;                  // 0x9F
    void* _unk0xA0[1];
    int _unk0xA8;
    unsigned short _unk0xAC;
    unsigned char _unk0xAE;
    long long aAF[6];
    int aDF[6];
    unsigned char nF7;                  // 0xF7
    unsigned char nF8;                  // 0xF8
    unsigned char _unk0xF9;
    unsigned short _unk0xFA;
    int _unk0xFC;
    void* _unk0x100[5];
    unsigned short _unk0x128;
    unsigned char _unk0x12A;
    unsigned char n12B;                 // 0x12B
    int _unk0x12C;
    void* _unk0x130[14];
    void* p1A0;                         // 0x1A0
    void* _unk0x1A8[1];
};
#pragma pack(pop)
struct Object_140DCD920_3
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140DCD920_4
{
    void* _unk0x00[2];
};
struct Object_140DCD920_5
{
    long long _unk0x00[5];
};
struct Object_140DCD920_6
{
    void* _unk0x00[2];
};
struct Object_140DCD920_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140DCD920_9
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x57B];
    Object_140DCD920_10 a5A8[1];
};
struct Object_140DCE280_1
{
    char _unk0x00[0x60];
};
#pragma pack(push, 1)
struct Object_140DCE280
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x2];
    Object_140DCE280_1 at0A[1];             // 0x0A
    char _unk0x6A[0xC0];
    unsigned char n12A;                     // 0x12A
};
#pragma pack(pop)
struct Object_140DCE440
{
    void* p00;                          // 0x00
};
struct Object_140DCE440_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140DCE440_3
{
    long long _unk0x00[3];
};
struct Object_140DCE440_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    Object_140DCE440_3 a08[1];
};
struct Object_140DCE440_4
{
    char _unk0x00[0x58];
    long long a58[1];
};
#pragma pack(push, 1)
struct Object_140DCE590
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
    void* ap04[1];                          // 0x04
    char _unk0x0C[0x10];
    void* ap1C[1];                          // 0x1C
    char _unk0x24[0x10];
    unsigned char n34;                      // 0x34
};
#pragma pack(pop)
struct Object_140DCE690
{
    void* p00;                          // 0x00
};
struct Object_140DCE690_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCE690_2
{
    void* _unk0x00[5];
};
struct Object_140DCE690_4
{
    char _unk0x00[0x4];
    unsigned char a04[6];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
};
struct Object_140DCE930
{
    void* p00;                          // 0x00
};
struct Object_140DCE930_1
{
    unsigned short n00;                 // 0x00
};
struct Object_140DCEBB0
{
    void* p00;                          // 0x00
};
struct Object_140DCEBB0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCEBB0_2
{
    void* _unk0x00[6];
};
struct Object_140DCEBB0_4
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
    unsigned char n0B;                  // 0x0B
};
struct Object_140DCEE90
{
    void* p00;                          // 0x00
};
struct Object_140DCEE90_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCF0F0
{
    void* p00;                          // 0x00
};
struct Object_140DCF0F0_1
{
    int n00;                            // 0x00
};
struct Object_140DCF0F0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                  // 0x0C
};
struct Object_140DCF540
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned int n0C;                       // 0x0C
};
struct Object_140DCF540_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
    char _unk0x24[0x128];
    unsigned short n14C;                    // 0x14C
    unsigned short n14E;                    // 0x14E
};
struct Object_140DCF9A0
{
    void* p00;                          // 0x00
};
struct Object_140DCF9A0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DCF9A0_3
{
    int n00;                            // 0x00
};
struct Object_140DCFB20
{
    void* p00;                          // 0x00
};
struct Object_140DCFB20_1
{
    void* p00;                          // 0x00
};
struct Object_140DCFB20_3
{
    int n00;                            // 0x00
    char _unk0x04[0x10];
    int n14;                            // 0x14
};
struct Object_140DCFB20_4
{
    char _unk0x00[0x40];
    short n40;                          // 0x40
    char _unk0x42[0x4];
    unsigned short n46;                 // 0x46
};
struct Object_140DCFB20_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140DD0050
{
    void* p00;                          // 0x00
};
struct Object_140DD0050_1
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
    char _unk0x174[0x64];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_140DD0050_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140DD0050_3
{
    void* _unk0x00[3];
};
struct Object_140DD0050_4
{
    void* _unk0x00[1];
    unsigned char _unk0x08;
};
struct Object_140DD0050_6
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_140DD0910
{
    Prop a; unsigned short b;                            // 0x00
};
struct Object_140DD0910_1
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
    short n04;                          // 0x04
};
struct Object_140DD0F30
{
    Object_140DD0F30_2* p00;            // 0x00
};
struct Object_140DD0F30_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_140DD0F30_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140DD0F30_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x35];
};
struct Object_140DD14E0
{
    Object_140DD14E0_1* p00;            // 0x00
};
struct Object_140DD14E0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140DD1550
{
    Object_140DD1550_1* p00;            // 0x00
};
struct Object_140DD1550_1
{
    char _unk0x00[0x5C];
    unsigned char n5C;                  // 0x5C
};
struct Object_140DD4B90
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140DD4B90_1
{
    int _unk0x00[5];
};
struct Object_140DD4D90
{
    int n00;                            // 0x00
};
struct Object_140DD5140
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_140DD5140_1
{
    void* _unk0x00[3];
};
struct Object_140DD5140_2
{
    void* _unk0x00[3];
};
struct Object_140DD5540
{
    void* _unk0x00[2];
};
struct Object_140DD5540_1
{
    int _unk0x00[3];
};
struct Object_140DD5660
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140DD5660_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140DD58F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140DD5CF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
};
struct Object_140DD5CF0_1
{
    void* _unk0x00[8];
};
struct Object_140DD5D80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_140DD5D80_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140DD5F30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
};
struct Object_140DD5F70
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    unsigned char n1D;                      // 0x1D
    char _unk0x1E[0x2];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x13];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
};
struct Object_140DD6130
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct Object_140DD62D0
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140DD64F0
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140DD6800
{
    void** p00;                             // 0x00
    void** p08;                             // 0x08
};
struct Object_140DD72C0
{
    char _unk0x00[0x11E8];
    int n11E8;                              // 0x11E8
};
struct Object_140DD7310
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
};
struct Object_140DD7310_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_140DD74D0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_140DD7540_2
{
    char _unk0x00[0x10];
};
struct Object_140DD7540
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    Object_140DD7540_2 t38;                 // 0x38
};
#pragma pack(push, 1)
struct Object_140DD7540_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    Object_140DD7540_2 t34;                 // 0x34
};
#pragma pack(pop)
struct Object_140DD8440
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};
struct Object_140DD8ED0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140E03880
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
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
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};

extern int g_0000000145D60260[];   // 0x0000000145D60260
extern unsigned char g_0000000145D5D8CB;   // 0x0000000145D5D8CB
extern unsigned int gdwBitMasks[];   // 0x0000000146016440

namespace blz { D2TimeStrc GetSystemTime(); }   // 0x0000000143794CB0

void* sub_0000000140DD4FB0(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, Fn_140DD4FB0 pArg4);   // 0x0000000140DD4FB0
// iblis: differs the caller's types

static int sub_0000000140DC8D10(int nArg1, UNIT* pArg2, UNIT* pArg3, Object_140DC8D10* pArg4);
static int PLRSAVE2_WritePlayerStats(D2GameStrc* pArg1, UNIT* pArg2, Object_140DCA3B0* pArg3, unsigned long long nArg4);
static bool sub_0000000140DCAFE0(unsigned char nArg1);
static bool sub_0000000140DCB020_SavePet(D2GameStrc* ptGame, UNIT* hPlayer, D2SavedPetStrc& chunk);
static bool sub_0000000140DCB8B0(Object_140DCB8B0* pArg1, void* pArg2, void* pArg3);
static bool sub_0000000140DCB920(Object_140DCB920* pArg1, void* pArg2, void* pArg3);
static bool sub_0000000140DCB990(void* pArg1);
static bool sub_0000000140DCC2B0(void* pArg1, void* pArg2);
static void* sub_0000000140DCC2D0(void* pArg1, void** pArg2, void* pArg3);
static int sub_0000000140DCC6B0(E8 nArg1);
static void* sub_0000000140DCC7F0(void* pArg1, unsigned char nArg2, void* pArg3);
static unsigned char sub_0000000140DCCA90(D2GameStrc* pArg1, unsigned char nArg2);
static int PLRSAVE2_CreateNewbiePlayer(D2GameStrc* pArg1, void* pArg2, UNIT** pArg3, void* pArg4);
static int sub_0000000140DCEBB0(D2GameStrc* pArg1, UNIT* pArg2, Object_140DCEBB0* pArg3, void* pArg4, unsigned int nArg5, int nArg6);
static int sub_0000000140DD0910(Object_140DD0910_1* pArg1);
static int sub_0000000140DD0990_RestorePet(D2GameStrc* ptGame, UNIT* hPlayer, const D2SavedPetStrc& tPet, int nSaveVersion);
static int sub_0000000140DD0F30(Object_140DD0F30* pArg1, void* pArg2);
static bool sub_0000000140DD14E0(Object_140DD14E0* pArg1, void* pArg2, void* pArg3);
static bool sub_0000000140DD1550(Object_140DD1550* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140DD56D0(long long nArg1, long long nArg2, bool* pArg3, unsigned char nArg4);
void* sub_0000000140DD58F0(Object_140DD58F0* pArg1, void* pArg2, void** pArg3);
void sub_0000000140DD6800(Object_140DD6800* pArg1);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void* memcpy(void* pDst, const void* pSrc, unsigned long long nSize);
extern "C" void* memset(void* pDst, int nValue, unsigned long long nSize);
extern "C" char* strncpy(char*, const char*, unsigned long long);

// 0x0000000140DC67A0
int sub_0000000140DC67A0(D2GameStrc* pArg1, void* hClient, void* pArg3, int nArg4, Object_140DC67A0* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9)
{
    long long nLocal1 = (long long)pArg3;
    void* pLocal2 = &((char*)pArg3)[nArg4];
    int nLocal3 = 0;
    int nLocal4 = 0;
    void* pLocal5 = 0;
    void* pLocal6 = 0;
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 0;
    unsigned char nLocal9 = 0;
    pArg5->p00 = 0;
#line 4638 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(hClient, "hClient");
    Object_140DC67A0_1 tLocal10;
    if ((unsigned int)nArg9 < 104)
    {
        nLocal3 = GameInitClientFromSaveData(pArg1, (D2ClientStrc*)hClient, (unsigned char**)(&nLocal1), (unsigned char*)pLocal2, (UNIT**)pArg5, (bool*)(&nLocal7), (unsigned char*)(&nLocal8), (unsigned char*)(&nLocal9), &tLocal10);
    }
    else
    {
        nLocal3 = sub_0000000140DCD920(pArg1, (Object_140DCD920_9*)hClient, (Object_140DCD920*)(&nLocal1), pLocal2, (Object_140DCD920_1*)pArg5, (Object_140DCD920_8*)(&nLocal7), (Object_140DCD920_15*)(&nLocal8), (Object_140DCD920_16*)(&nLocal9), &tLocal10);
    }
    if (nLocal3)
    {
        if (nLocal3 == 2 && (void*)nLocal1 == pLocal2)
        {
            return ((int(*)(D2GameStrc*, void*, UNIT**, void*, int, int))PLRSAVE2_CreateNewbiePlayer)(pArg1, hClient, (UNIT**)pArg5, pArg6, nArg7, nArg8);
        }
        goto L_DC6DAF;
    }
    pLocal5 = pArg5->p00;
    pLocal6 = 0;
    nLocal3 = ((int(*)(void*, UNIT*, Object_140DCE280**, void*, int, unsigned char))PLRSAVE2_ReadQuestSection)(pArg1, (UNIT*)pLocal5, (Object_140DCE280**)(&nLocal1), pLocal2, nArg9, nLocal7);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = ((int(*)(void*, void*, Object_140DCE440*, unsigned long long, int))PLRSAVE2_ReadWaypointData)(pArg1, pLocal5, (Object_140DCE440*)(&nLocal1), (unsigned long long)pLocal2, nArg9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = ((int(*)(void*, UNIT*, Object_140DCE590**, void*, int))PLRSAVE2_ReadPlrIntroSection)(pArg1, (UNIT*)pLocal5, (Object_140DCE590**)(&nLocal1), pLocal2, nArg9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = PLRSAVE2_ReadStats(pArg1, pLocal5, (Object_140DCE930*)(&nLocal1), pLocal2, nArg9, nLocal8);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    int nLocal11 = StatsGetCurrentStat((UNIT*)pLocal5, 6, 0);
    int nLocal12 = StatsGetCurrentStat((UNIT*)pLocal5, 8, 0);
    nLocal3 = ((int(*)(D2GameStrc*, void*, Object_140DCEE90*, unsigned long long, int, int))PLRSAVE2_ReadSkills)(pArg1, pLocal5, (Object_140DCEE90*)(&nLocal1), (unsigned long long)pLocal2, nArg9, nLocal9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    if ((*(E8*)&pArg1->gameVersion) != (E8)1)
    {
        if (sub_0000000140336860())
        {
            nLocal3 = sub_0000000140DC7590(pArg1, (D2ClientStrc*)hClient, pLocal5);
            if (nLocal3)
            {
                goto L_DC6DAF;
            }
        }
        if (sub_0000000140B2FF50((unsigned char)(*(E8*)&pArg1->gameVersion)))
        {
            nLocal3 = sub_0000000140DCC3D0(pArg1, hClient, pLocal5);
            if (nLocal3)
            {
                goto L_DC6DAF;
            }
        }
    }
    nLocal3 = PLRSAVE2_ReadItemSection(pArg1, pLocal5, &nLocal1, (long long)pLocal2, nArg9, 0, &nLocal4);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = PLRSAVE2_ReadCorpses(pArg1, pLocal5, (Object_140DCF0F0*)(&nLocal1), (unsigned long long)pLocal2, nArg9, (Object_140DCF0F0_1*)(&nLocal4));
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    pLocal6 = PLRSAVE2_ReadMercData((Object_140E03880*)(pArg1), (UNIT*)pLocal5, (Object_140DCF540*)(&tLocal10), nArg9);
    nLocal3 = PLRSAVE2_ReadPetSection(pArg1, pLocal5, pLocal6, (Object_140DCF9A0*)(&nLocal1), (unsigned long long)pLocal2, nArg9, (Object_140DCF9A0_3*)(&nLocal4));
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    if (pLocal6)
    {
        MONSTERAI_SendMercStats(pArg1, (UNIT*)pLocal5, 1);
        sub_00000001409F5C40(pLocal6, 1);
    }
    nLocal3 = sub_0000000140DD0050((Object_140DD0050_1*)pArg1, pLocal5, (Object_140DD0050*)(&nLocal1), pLocal2, nArg9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    nLocal3 = sub_0000000140DD10B0_ReadPet(pArg1, (UNIT*)pLocal5, (const unsigned char**)(&nLocal1), (const unsigned char*)pLocal2, (unsigned int)nArg9);
    if (nLocal3)
    {
        goto L_DC6DAF;
    }
    PLRSAVE2_InitializeStats((Object_140C9ED20*)pArg1, (UNIT*)pLocal5, nLocal11, nLocal12);
    nLocal3 = sub_0000000140DC6EB0(pArg1, pLocal5);
    return 0;
L_DC6DAF:;
    if (nLocal3 < 0 || nLocal3 >= 35)
    {
        nLocal3 = 1;
    }
    if (pLocal5)
    {
        if (UnitGetRoom((UNIT*)pLocal5))
        {
            int nLocal13 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x12C9);
            int nLocal14 = UnitGetType((UNIT*)pLocal5);
            void* pLocal15 = UnitGetRoom((UNIT*)pLocal5);
            DUNGEON_AllocDrlgDelete((ROOM*)pLocal15, nLocal14, nLocal13);
        }
        GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal5));
        pArg5->p00 = 0;
        pLocal5 = 0;
    }
    ClientSetPlayerUnit((D2ClientStrc*)hClient, 0);
    return g_0000000145D60260[nLocal3];
}

// 0x0000000140DC6EB0
int sub_0000000140DC6EB0(void* pArg1, void* pArg2)
{
    return 0;
}

// 0x0000000140DC6ED0
int PlrSave2_SerializeHireling(void* pArg1, void* pArg2, Object_140DC6ED0_2* pArg3, int nArg4)
{
    Object_140DC6ED0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n20), 0, 21);
    __stosb((unsigned char*)(&tLocal1.n35), 0, 3);
    tLocal1.n38 = 0;
    __stosb((unsigned char*)(&tLocal1.n3C), 0, 16);
    __stosb((unsigned char*)(&tLocal1.n4C), 0, 20);
    tLocal1.n20 = -0x55AA55AB;
    tLocal1.n24 = 2;
    tLocal1.n28 = 105;
    tLocal1.n2C = StatsGetCurrentStat((UNIT*)pArg2, 15, 0);
    tLocal1.n32 = (unsigned short)StatsGetCurrentStat((UNIT*)pArg2, 184, 0);
    tLocal1.n34 = 0;
    void* pLocal2 = ((void*(*)(Object_140B99370*, int))GameHirelingCache_Find)((Object_140B99370*)pArg1, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x79B));
    if (pLocal2)
    {
        *(Object_140DC6ED0_1*)(&tLocal1.n38) = *(Object_140DC6ED0_1*)pLocal2;
        if (nArg4)
        {
            if (sub_0000000140DCB990(pArg2)) {}
            GameHirelingCache_Erase((Object_140B993D0*)pArg1, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7B7));
        }
    }
    if (StatsGetState((UNIT*)pArg2, 209))
    {
        tLocal1.n34 = 1;
    }
    else
    {
        tLocal1.n34 = 0;
    }
    tLocal1.n30 = 64;
    tLocal1.p08 = &pArg3->n40;
    tLocal1.p00 = tLocal1.p08;
    tLocal1.p10 = &pArg3->n4000;
    int nLocal3 = PLRSAVE2_WriteItemSection(pArg1, (UNIT*)pArg2, (long long*)(&tLocal1), (long long)tLocal1.p10, nArg4, 0, 0);
#line 1992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(!nLocal3, "success == PLAYERSAVE_ERROR_NONE");
    tLocal1.n30 += (short)sub_0000000140503460(tLocal1.p08, tLocal1.p00);
    memcpy(pArg3, &tLocal1.n20, 64);
    return tLocal1.n30;
}

// 0x0000000140DC7170
unsigned short sub_0000000140DC7170_WriteChronicle(D2GameStrc* ptGame, UNIT* hPlayer, unsigned char* pData)
{
    D2SaveHeadStrc tHead;
    memset(&tHead, 0, sizeof(tHead));
    tHead.dwMagic = 0xAA55AA55;
    tHead.n04 = 2;
    tHead.nVersion = 105;
    tHead.nChecksum = 0;
    tHead.n12 = StatsGetCurrentStat(hPlayer, 184, 0);
    tHead.n14 = 2;
    tHead.nBytes = sizeof(tHead);
    unsigned char* pbb = pData + sizeof(tHead);
    unsigned char* last = pData + 0x4000;
    D2ChronicleStrc* chronicle = PlayerGetChronicleData(hPlayer);
#line 1924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    if (!(BC_VERIFIED(chronicle->SerializeToStream(&pbb, last), "chronicle->SerializeToStream(&pbb, last)")))
        return 0;
    tHead.nBytes += (unsigned short)((long long(*)(const unsigned char*, const unsigned char*))sub_0000000140503460)(pData, pbb);
    memcpy(pData, &tHead, sizeof(tHead));
    return tHead.nBytes;
}

// 0x0000000140DC72E0
void* PlrSave2_CreateHirelingUnit(D2GameStrc* game, UNIT* player, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, int* pArg7)
{
#line 2000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT(game);
#line 2001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT(player);
    UNIT* pLocal1 = (UNIT*)((void*(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(0, UnitGetClassEx(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7D2), 0, 0, game, nullptr, 1, 17, 0, nullptr);
    sub_00000001409F4B10(pLocal1, 0);
    UNITS_SetUnitFlag04(pLocal1, 0);
    sub_00000001409F4720(pLocal1, 0);
    ((void(*)(void*, void*))UnitSetClient)(pLocal1, UnitGetClient(player));
    UnitSetPlayerName(pLocal1, ((void*(*)(void*))ClientGetPlayerName)(UnitGetClient(player)));
    SUNIT_InitSeed(pLocal1, (D2SeedStrc*)sub_0000000140BA5230(game));
    ((void(*)(void*, int, int))SKILLS_GetPassiveState)(pLocal1, 186, 1);
    if (Byte(nArg6) == Byte(1))
        ((void(*)(void*, int, int))SKILLS_GetPassiveState)(pLocal1, 209, 1);
    int nLocal2 = UnitGetIdEx(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7DE);
    D2InventoryStrc* pLocal3 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7DE);
    INVENTORY_SetOwnerId(pLocal3, nLocal2);
    int nLocal4 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7DF);
    D2InventoryStrc* pLocal5 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7DF);
    sub_0000000140A6A870(pLocal5, nLocal4, nArg3, nArg4, nArg5, nArg6);
    if (pArg7 && *pArg7 != 0)
        GameHirelingCache_Insert(game, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x7E2), pArg7);
    return pLocal1;
}

// 0x0000000140DC7590
int sub_0000000140DC7590(D2GameStrc* pArg1, D2ClientStrc* pArg2, void* pArg3)
{
    int nLocal1 = 0;
#line 2530 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT((*(E8*)&pArg1->gameVersion) != (E8)1, "ptGame->gameVersion != GameVersion::Classic");
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_140DC7590_1 tLocal4;
    sub_000000014055D2E0(&tLocal4);
    int nLocal5;
    while ((++nLocal1, nLocal5 = sub_0000000140C841C0(pArg2, (void*)(long long)nLocal1), nLocal5))
    {
        Object_140DC7590_2 tLocal6;
        sub_0000000140DCC2D0(&tLocal6, (void**)(&pArg2), (void*)(long long)nLocal1);
        Object_140DC7590_6* pLocal7 = (Object_140DC7590_6*)ClientGetSaveSectionData(pArg2, (void*)(long long)nLocal1);
        if (!sub_0000000140DD6460(&tLocal6))
        {
            int nLocal8 = ((int(*)(void*, void*, unsigned long long, void*, int))sub_0000000140DCBE00)(pArg1, pArg3, (long long)nLocal5, pLocal7, pArg2->n88);
            if (nLocal8)
            {
                int nLocal9 = nLocal8;
                sub_0000000140DD6250(&tLocal6);
                sub_0000000140477390(&tLocal4);
                return nLocal9;
            }
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        Object_140DC7590_4 tLocal10;
        tLocal10 = *(Object_140DC7590_4*)sub_0000000140DD64F0((Object_140DD64F0*)(&tLocal6));
        if (tLocal10.n14 != E8() && tLocal10.n14 != (E8)1)
        {
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        if (!sub_0000000140DCCA90(pArg1, (unsigned char)tLocal10.n14))
        {
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        switch (tLocal10.n04)
        {
        case 0:
            tLocal10.n12 = 0;
            tLocal10.n04 = 2;
            tLocal10.n14 = (E8)0;
            break;
        case 1:
            tLocal10.n04 = 2;
            tLocal10.n14 = (E8)0;
        }
        if (tLocal10.n04 > 2)
        {
            int nLocal11 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal11;
        }
        if ((unsigned int)tLocal10.n0C > 0x7FFFFFFF || sub_00000001409FF0E0(pArg3) < tLocal10.n0C)
        {
            int nLocal12 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal12;
        }
        if (tLocal10.n12 && sub_0000000140B990D0() && tLocal10.n12 < sub_0000000140B990D0() - 1)
        {
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        if (tLocal10.n12 && tLocal10.n12 > sub_0000000140B990D0())
        {
            int nLocal13 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal13;
        }
        void* pLocal14 = 0;
        unsigned char nLocal15 = (pArg1->bIsLadderGame || !tLocal10.n12 || tLocal10.n12 == sub_0000000140B990D0()) && !tLocal10.n18 ? false : true;
        if (tLocal10.n18)
        {
            pLocal14 = &tLocal10.n18;
        }
        unsigned char nLocal16 = 1;
        unsigned char nLocal17 = tLocal10.n14 == (E8)1 ? true : false;
        void* proxy = PlrSave2_CreateHirelingUnit(pArg1, (UNIT*)pArg3, tLocal10.n12, nLocal15, nLocal16, (unsigned char)tLocal10.n14, (int*)pLocal14);
#line 2651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(proxy, "proxy");
        if (!nLocal17)
        {
            STATLIST_SetUnitStat((UNIT*)proxy, 15, tLocal10.n0C, 0);
        }
        STATLIST_SetUnitStat((UNIT*)proxy, 184, tLocal10.n12, 0);
        long long nLocal19 = (long long)(&pLocal7->n40);
        void* pLocal20 = &((char*)pLocal7)[nLocal5];
        if (PLRSAVE2_ReadItemSection(pArg1, proxy, &nLocal19, (long long)pLocal20, tLocal10.n08, 0, 0))
        {
            int nLocal21 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal21;
        }
        if ((void*)nLocal19 != pLocal20)
        {
            int nLocal22 = 27;
            sub_0000000140DD6250(&tLocal6);
            sub_0000000140477390(&tLocal4);
            return nLocal22;
        }
        if (nLocal15 && sub_0000000140DCB990(proxy) && (!tLocal10.n18 || sub_0000000140DCC2B0(pArg3, &tLocal10.n18)))
        {
            int nLocal23 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xA76);
            void* pLocal24 = UNITS_GetInventory((UNIT*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xA76);
            int removed = sub_0000000140A6A9A0((D2InventoryStrc*)pLocal24, nLocal23);
#line 2679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT_TEXT(removed, "removed");
            GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)proxy));
            sub_0000000140DD6250(&tLocal6);
            continue;
        }
        if (tLocal10.n18)
        {
            Object_140DC7590_7 tLocal26;
            Insert(&tLocal4, &tLocal26, &tLocal10.n18);
        }
        SUNITMSG_SendUnitToClient(pArg1, (UNIT*)proxy, UnitGetClient((UNIT*)pArg3));
        if (!nLocal17)
        {
            int nLocal27 = StatsGetCurrentStat((UNIT*)proxy, 15, 0);
            int nLocal28 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xA8E);
            void* pLocal29 = UnitGetClient((UNIT*)pArg3);
            sub_0000000140C776C0((D2ClientStrc*)pLocal29, 32, nLocal28, 15, nLocal27, 0);
        }
        if (nLocal16 && !nLocal15)
        {
            if (nLocal17)
            {
                ++nLocal3;
            }
            else
            {
                ++nLocal2;
            }
        }
        sub_0000000140DD6250(&tLocal6);
    }
    int nLocal30 = pArg1->bIsLadderGame ? sub_0000000140B990D0() : 0;
    int nLocal31 = sub_0000000140A6AAC0(pArg3);
    for (; nLocal2 < nLocal31; ++nLocal2)
    {
        void* proxy = PlrSave2_CreateHirelingUnit(pArg1, (UNIT*)pArg3, nLocal30, 0, 1, 0, 0);
#line 2725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(proxy, "proxy");
        STATLIST_SetUnitStat((UNIT*)proxy, 184, nLocal30, 0);
        SUNITMSG_SendUnitToClient(pArg1, (UNIT*)proxy, UnitGetClient((UNIT*)pArg3));
        int nLocal33 = StatsGetCurrentStat((UNIT*)proxy, 15, 0);
        int nLocal34 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xAAC);
        void* pLocal35 = UnitGetClient((UNIT*)pArg3);
        sub_0000000140C776C0((D2ClientStrc*)pLocal35, 32, nLocal34, 15, nLocal33, 0);
    }
    Object_140DC7590_8 tLocal36;
    sub_0000000140DCC7F0(&tLocal36, (unsigned char)(*(E8*)&pArg1->gameVersion), pArg3);
    int nLocal37 = pArg1->dwGameFlags & 0x800 ? sub_0000000140DCC700((unsigned char)(*(E8*)&pArg1->gameVersion)) : sub_0000000140DCC6B0((*(E8*)&pArg1->gameVersion));
    int nLocal38 = pArg1->dwGameFlags & 0x800 ? sub_0000000140DCC7A0((unsigned char)(*(E8*)&pArg1->gameVersion)) : sub_0000000140DCC750((unsigned char)(*(E8*)&pArg1->gameVersion));
    void* pLocal39 = &tLocal36;
    Object_140DC7590_9 tLocal40;
    sub_0000000140DD81C0(pLocal39, &tLocal40);
    Object_140DC7590_10 tLocal41;
    sub_0000000140DD84A0(pLocal39, &tLocal41);
    for (; sub_0000000140DD6410(&tLocal40, &tLocal41); sub_0000000140DD65D0(&tLocal40))
    {
        Object_140DC7590_12* pLocal42 = (Object_140DC7590_12*)sub_0000000140DD64A0(&tLocal40);
        if (!sub_0000000140560E70((Object_140560E70*)(&tLocal4), sub_0000000140DD5110(pLocal42)))
        {
            Object_140DC7590_11 tLocal43;
            Member_143516DB0_58(&tLocal43);
            if (nLocal37 == pLocal42->n00)
            {
                void* pLocal44 = sub_000000014034A970();
                sub_00000001403990B0(&tLocal43, sub_0000000140348280(pLocal44));
                Object_140DC7590_13 tLocal46 = {};
                unsigned char nLocal45 = tLocal46.n00;
                unsigned char nLocal47 = nLocal45;
                unsigned char nLocal48 = nLocal47;
                void* pLocal50;
                void* pLocal49 = ((Object_140DC7590_14*)sub_0000000140502C40(&pLocal50, &tLocal43))->p00;
                void* pLocal51 = pLocal49;
                void* pLocal52 = pLocal51;
                void* pLocal53 = sub_0000000140DD8510(pLocal44);
                void* pLocal54 = sub_0000000140DD82C0(pLocal44);
                void* pLocal55;
                sub_0000000140DD5750(&pLocal55, pLocal54, pLocal53, pLocal52, nLocal48);
            }
            else
            {
                if (nLocal38 == pLocal42->n00)
                {
                    void* pLocal56 = sub_000000014034A980();
                    sub_00000001403990B0(&tLocal43, sub_0000000140348280(pLocal56));
                    Object_140DC7590_15 tLocal58 = {};
                    unsigned char nLocal57 = tLocal58.n00;
                    unsigned char nLocal59 = nLocal57;
                    unsigned char nLocal60 = nLocal59;
                    void* pLocal62;
                    void* pLocal61 = ((Object_140DC7590_14*)sub_0000000140502C40(&pLocal62, &tLocal43))->p00;
                    void* pLocal63 = pLocal61;
                    void* pLocal64 = pLocal63;
                    void* pLocal65 = sub_0000000140DD8510(pLocal56);
                    void* pLocal66 = sub_0000000140DD82C0(pLocal56);
                    void* pLocal67;
                    sub_0000000140DD5800(&pLocal67, pLocal66, pLocal65, pLocal64, nLocal60);
                }
            }
            if (sub_0000000140509210(&tLocal43))
            {
                void* pLocal68 = sub_00000001405DB810((unsigned char)(*(E8*)&pArg1->gameVersion));
                int nLocal69 = pLocal42->n00;
                SrvPrint(6, (void*)"Ignoring consumable license %u, only awarding Deluxe (%u) or Ultimate (%u) for GameVersion %s", nLocal69, nLocal37, nLocal38, pLocal68);
                ((E_14351A280_120*)(&tLocal43))->E_14351A280_120::~E_14351A280_120();
                continue;
            }
            else
            {
                SrvPrint(6, (void*)"Creating delivery stash for consumable license %s (%u); INFO: Deluxe (%u) Ultimate (%u); GameVersion %s", pLocal42->n00 == nLocal37 ? (void*)"Deluxe" : (void*)(pLocal42->n00 == nLocal38 ? (void*)"Ultimate" : (void*)"Unknown"), pLocal42->n00, nLocal37, nLocal38, sub_00000001405DB810((unsigned char)(*(E8*)&pArg1->gameVersion)));
            }
            long long nLocal70 = (long long)sub_0000000140396380(&tLocal43);
            void* pLocal71 = (void*)(nLocal70 + (long long)sub_000000014039A0F0(&tLocal43));
            Object_140DC7590_16 tLocal72;
            tLocal72.n00 = pLocal42->n00;
            *(Object_140DC7590_17*)(&tLocal72.n04) = *(Object_140DC7590_17*)(&pLocal42->n04);
            int nLocal73 = !pArg1->bIsLadderGame;
            int nLocal74 = 1;
            Object_140DC7590_18 tLocal75;
            sub_0000000140485CF0(&tLocal75);
            int nLocal76 = 0;
            for (; nLocal76 < nLocal74 && (char*)pLocal71 - nLocal70 >= (void*)64; ++nLocal76)
            {
                tLocal75.n00 = -0x55AA55AB;
#line 2830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                D2_ASSERT_TEXT(!memcmp(&tLocal75, (const void*)nLocal70, 4), "memcmp(&header.magic, first, sizeof(header.magic)) == 0");
                memcpy(&tLocal75, (const void*)nLocal70, 64);
                nLocal70 += 64;
                void* proxy = PlrSave2_CreateHirelingUnit(pArg1, (UNIT*)pArg3, 0, 1, *(unsigned char*)((char*)&nLocal73 + 0), 0, (int*)(&tLocal72));
#line 2835 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                D2_ASSERT_TEXT(proxy, "proxy");
                int nLocal78 = PLRSAVE2_ReadItemSection(pArg1, proxy, &nLocal70, (long long)pLocal71, tLocal75.n08, 0, 0);
#line 2838 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                D2_ASSERT_TEXT(!nLocal78, "parsed == PLAYERLOAD_ERROR_NONE");
                if (sub_0000000140DCB990(proxy))
                {
                    int nLocal79 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xB1B);
                    void* pLocal80 = UNITS_GetInventory((UNIT*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xB1B);
                    int removed = sub_0000000140A6A9A0((D2InventoryStrc*)pLocal80, nLocal79);
#line 2844 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                    D2_ASSERT_TEXT(removed, "removed");
                    GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)proxy));
                    continue;
                }
                sub_0000000140DCC980(pArg1, (UNIT*)proxy);
                STATLIST_SetUnitStat((UNIT*)proxy, 184, 0, 0);
                SUNITMSG_SendUnitToClient(pArg1, (UNIT*)proxy, UnitGetClient((UNIT*)pArg3));
                int nLocal82 = StatsGetCurrentStat((UNIT*)proxy, 15, 0);
                int nLocal83 = UnitGetIdEx((UNIT*)proxy, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xB25);
                void* pLocal84 = UnitGetClient((UNIT*)pArg3);
                sub_0000000140C776C0((D2ClientStrc*)pLocal84, 32, nLocal83, 15, nLocal82, 0);
            }
            ((E_14351A280_120*)(&tLocal43))->E_14351A280_120::~E_14351A280_120();
        }
    }
    if (IsFeatureAvailable((unsigned char)(*(E8*)&pArg1->gameVersion), 2))
    {
        if (nLocal3 < 1)
        {
            void* proxy = PlrSave2_CreateHirelingUnit(pArg1, (UNIT*)pArg3, nLocal30, 0, 1, 1, 0);
#line 2863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT_TEXT(proxy, "proxy");
            STATLIST_SetUnitStat((UNIT*)proxy, 184, nLocal30, 0);
            SUNITMSG_SendUnitToClient(pArg1, (UNIT*)proxy, UnitGetClient((UNIT*)pArg3));
        }
        else
        {
            if (nLocal3 > 1)
            {
                int nLocal86 = 27;
                sub_0000000140DD6290(&tLocal36);
                sub_0000000140477390(&tLocal4);
                return nLocal86;
            }
        }
    }
    int nLocal87 = 0;
    sub_0000000140DD6290(&tLocal36);
    sub_0000000140477390(&tLocal4);
    return nLocal87;
}

// 0x0000000140DC8960
unsigned short PLRSAVE2_GetItemIndex(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, UNIT* pArg4)
{
    if (nArg3 == -1)
        return 0;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 570);
    if (!pLocal1)
        return 0;
    int nIdx = 1;
    UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        UNIT* pLocal3 = (UNIT*)INVENTORY_UnitIsItem(pLocal2);
        pLocal2 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal2);
        if (UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 582) == nArg3)
        {
#line 584 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT(nIdx < 32767);
            return (unsigned short)nIdx;
        }
        ++nIdx;
    }
    if (pArg4)
    {
        D2InventoryStrc* pLocal4 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 593);
        if (pLocal4 && (unsigned int)((int(*)(void*))INVENTORY_GetItemCount)(pLocal4) > 0)
        {
            UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
            while (pLocal5)
            {
                UNIT* pLocal6 = (UNIT*)INVENTORY_UnitIsItem(pLocal5);
                pLocal5 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal5);
                if (UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 602) == nArg3)
                {
#line 604 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                    D2_ASSERT(nIdx < 32767);
                    return (unsigned short)nIdx;
                }
                ++nIdx;
            }
        }
    }
    return 0;
}

// 0x0000000140DC8B60
void PLRSAVE2_WriteMercData(D2GameStrc* pArg1, UNIT* pArg2, Object_140DC8B60_2* pArg3)
{
    UNIT* pLocal1 = sub_0000000140D78200(pArg1, pArg2, 7, 1);
    if (!pLocal1)
        return;
    Object_140DC8B60* pLocal2 = (Object_140DC8B60*)PLAYERPETS_GetPetInfoFromPetGUID(pArg2, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 622));
    int nLocal3 = StatsGetCurrentStat(pLocal1, 12, 0);
    int nLocal4 = pLocal2->n08;
    int nLocal5;
    if (Byte(pArg1->gameVersion) != Byte(1))
        nLocal5 = 1;
    else
        nLocal5 = 0;
    unsigned char nLocal6 = pArg1->gameVersion;
    Object_140DC8B60_1* pLocal7 = (Object_140DC8B60_1*)sub_0000000140A8CB10(nLocal6, nLocal5, nLocal4, nLocal3);
    if (!pLocal7)
        return;
    pArg3->nA3 = pLocal2->n00;
    pArg3->nA7 = pLocal2->n04;
    pArg3->nA9 = (short)pLocal2->n08;
    pArg3->nAB = StatsGetCurrentStat(pLocal1, 13, 0);
    pArg3->n9F = 0;
    pArg3->nA7 = (unsigned short)(pArg3->nA7 - pLocal7->n14C);
    if (UnitIsDead(pLocal1))
        pArg3->n9F |= 0x10000;
}

// 0x0000000140DC8D10
static int sub_0000000140DC8D10(int nArg1, UNIT* pArg2, UNIT* pArg3, Object_140DC8D10* pArg4)
{
    if (!pArg2 || !pArg3 || !pArg4)
        return 0;
    pArg4->atFB[nArg1].n00 = UnitGetItemCode(pArg3);
    if (!ITEMS_GetColor(pArg2, pArg3, &pArg4->atFB[nArg1].n04, 0))
        pArg4->atFB[nArg1].n04 = 255;
    else
        ++pArg4->atFB[nArg1].n04;
    pArg4->atFB[nArg1].n05 = ItemGetQuality(pArg3);
    pArg4->atFB[nArg1].n06 = ItemGetFileIndex(pArg3);
    if (ITEMSDataTestFlagsDebug(pArg3, 0x400000, 666, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"))
        pArg4->atFB[nArg1].n08 |= 1;
    if (ITEMSDataTestFlagsDebug(pArg3, 0x4000, 671, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp") || ITEMSDataTestFlagsDebug(pArg3, 256, 671, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"))
        pArg4->atFB[nArg1].n08 |= 2;
    return 1;
}

// 0x0000000140DC8EF0
int PLRSAVE2_WriteSaveHeader(D2GameStrc* ptGame, UNIT* hPlayer, void* pItems, unsigned char** ppWrite, unsigned char* pEnd)
{
    unsigned char* pWrite = *ppWrite;
    D2ClientStrc* ptClient = UnitGetClient(hPlayer);
    if (!ptClient)
        return 2;
    const char* szName = ((const char*)ClientGetPlayerName(ptClient));
    if (!szName)
        return 2;
    if (sub_0000000143776370(szName, 61) < 1)
        return 2;
    if (pWrite + sizeof(D2SaveHeaderStrc) > pEnd)
        return 1;
    D2SaveHeaderStrc tHeader;
    memset(&tHeader, 0, sizeof(tHeader));
    tHeader.nMagic = 0xAA55AA55;
    tHeader.nVersion = 105;
    sub_000000014037ECD0(tHeader.szName, szName);
    tHeader.dwSaveFlags = ((unsigned int(*)(D2ClientStrc*))ClientGetSaveFlags)(ptClient);
    switch (ptGame->gameVersion)
    {
    case 1:
    case 2:
    case 3:
        tHeader.nVersionKind = sub_0000000140C81F40(ptGame->gameVersion);
        break;
    default:
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT(!"Invalid game version");
        break;
    }
    if (ptGame->bIsLadderGame)
        tHeader.dwSaveFlags |= 0x40;
    tHeader.dwSaveFlags &= ~0x10;
    tHeader.nClass = ClientGetClassId(ptClient);
    tHeader.nLevel = StatsGetCurrentStat(hPlayer, 12, 0);
    tHeader.nCreateTime = (unsigned int)sub_00000001437AA980(ClientGetCharacterCreateTime(ptClient)).nSeconds;
    tHeader.nSaveTime = (unsigned int)sub_00000001437AA980(blz::GetSystemTime()).nSeconds;
    tHeader.n024 = -1;
    tHeader.nMapSeed = ptGame->dwSeed;
    tHeader.nStats = 16;
    tHeader.nSkills = SKILLS_GetPlayerSkillCount(ptGame->gameVersion, tHeader.nClass);
    if (ClientGetSwitchWeapon(UnitGetClient(hPlayer)))
        tHeader.dwWeaponSwitch |= 1;
    int nItemId;
    for (int i = 0; i < 16; i++)
    {
        int nSkill;
        int bLeft;
        ClientGetHotkeySkill(ptClient, i, &nSkill, &bLeft, &nItemId);
#line 761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT(nSkill < HOTKEY_LEFT_FLAG);
        tHeader.atHotkeys[i].nSkill = nSkill | (bLeft ? HOTKEY_LEFT_FLAG : 0);
        tHeader.atHotkeys[i].nItem = ((int(*)(D2GameStrc*, UNIT*, int, void*))PLRSAVE2_GetItemIndex)(ptGame, hPlayer, nItemId, pItems);
    }
    D2SkillStrc* ptSkill = UNITS_GetLeftSkill(hPlayer);
    if (ptSkill)
    {
#line 771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        tHeader.tLeftSkill.nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
        tHeader.tLeftSkill.nItem = ((int(*)(D2GameStrc*, UNIT*, int, void*))PLRSAVE2_GetItemIndex)(ptGame, hPlayer, SkillsGetItemId(ptSkill), nullptr);
    }
    ptSkill = UNITS_GetRightSkill(hPlayer);
#line 778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    tHeader.tRightSkill.nSkill = sub_00000001409D54B0(ptSkill, __FILE__, __LINE__);
    tHeader.tRightSkill.nItem = ((int(*)(D2GameStrc*, UNIT*, int, void*))PLRSAVE2_GetItemIndex)(ptGame, hPlayer, SkillsGetItemId(ptSkill), nullptr);
    int nSwitchSkill;
    sub_00000001409FEF10(hPlayer, &nSwitchSkill, &nItemId);
    tHeader.tSwitchLeftSkill.nSkill = nSwitchSkill;
    tHeader.tSwitchLeftSkill.nItem = ((int(*)(D2GameStrc*, UNIT*, int, void*))PLRSAVE2_GetItemIndex)(ptGame, hPlayer, nItemId, nullptr);
    sub_00000001409FEE60(hPlayer, &nSwitchSkill, &nItemId);
    tHeader.tSwitchRightSkill.nSkill = nSwitchSkill;
    tHeader.tSwitchRightSkill.nItem = ((int(*)(D2GameStrc*, UNIT*, int, void*))PLRSAVE2_GetItemIndex)(ptGame, hPlayer, nItemId, nullptr);
    unsigned char nAct = ClientGetAct((D2ClientStrc*)((Object_140C837D0*)ptClient));
    tHeader.anActs[ptGame->bDifficultyLevel] = nAct | 0x80;
    memset(tHeader.abComponents, 255, sizeof(tHeader.abComponents));
    memset(tHeader.abColors, 255, sizeof(tHeader.abColors));
    sub_0000000140A70CA0(hPlayer, tHeader.abComponents, tHeader.abColors);
#line 801 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    void* hInventory = UNITS_GetInventory(hPlayer, __FILE__, __LINE__);
    UNIT* hLook0 = sub_0000000140A6C8B0(hInventory, 4);
    sub_0000000140DC8D10(0, hPlayer, hLook0, (Object_140DC8D10*)(&tHeader));
    UNIT* hWeapon = INVENTORY_GetLeftHandWeapon(hInventory);
    if (hLook0 == hWeapon)
        tHeader.atLooks[0].nFlags |= 4;
    UNIT* hLook1 = sub_0000000140A6C8B0(hInventory, 5);
    sub_0000000140DC8D10(1, hPlayer, hLook1, (Object_140DC8D10*)(&tHeader));
    if (hLook1 == hWeapon)
        tHeader.atLooks[1].nFlags |= 4;
    UNIT* hLook2 = sub_0000000140A6C8B0(hInventory, 3);
    sub_0000000140DC8D10(2, hPlayer, hLook2, (Object_140DC8D10*)(&tHeader));
    UNIT* hLook3 = sub_0000000140A6C8B0(hInventory, 1);
    sub_0000000140DC8D10(3, hPlayer, hLook3, (Object_140DC8D10*)(&tHeader));
    PLRSAVE2_WriteMercData(ptGame, hPlayer, (Object_140DC8B60_2*)(&tHeader));
    unsigned char nEmblem;
    unsigned char nColorA;
    unsigned char nColorB;
    ClientGetGuildColorAndEmblem(ptClient, (Object_140C83610*)&nEmblem, (Object_140C83610_2*)&nColorA, (Object_140C83610_3*)&nColorB);
    tHeader.nEmblem = nEmblem;
    for (unsigned long long i = 0; i < 6; i++)
    {
        tHeader.anExps[i] = ((D2ExpStrc*)&ptClient->atExp)[i].nExp;
        tHeader.anExpTimes[i] = ((D2ExpStrc*)&ptClient->atExp)[i].nTime;
    }
    if (ptGame->bIsLadderGame)
    {
        int* pnExp = nullptr;
        unsigned long long* pnTime = nullptr;
        switch (ptGame->gameVersion)
        {
        case 1:
            pnExp = &tHeader.anExps[1];
            pnTime = &tHeader.anExpTimes[1];
            break;
        case 2:
            pnExp = &tHeader.anExps[0];
            pnTime = &tHeader.anExpTimes[0];
            break;
        case 3:
            pnExp = &tHeader.anExps[2];
            pnTime = &tHeader.anExpTimes[2];
            break;
        default:
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT(!"Invalid game versoin");
            break;
        }
        int nExp = STATLIST_GetUnitBaseStat(hPlayer, 13, 0);
        if (nExp != *pnExp || !*pnTime)
        {
            *pnExp = nExp;
            *pnTime = sub_00000001437AA980(blz::GetSystemTime()).nSeconds;
        }
        for (unsigned long long i = 0; i < 6; i++)
        {
            ((D2ExpStrc*)&ptClient->atExp)[i].nExp = tHeader.anExps[i];
            ((D2ExpStrc*)&ptClient->atExp)[i].nTime = tHeader.anExpTimes[i];
        }
    }
    memcpy(pWrite, &tHeader, sizeof(tHeader));
    *ppWrite = pWrite + sizeof(D2SaveHeaderStrc);
    return 0;
}

// 0x0000000140DC9950
int PLRSAVE2_WriteQuestSection(void* pArg1, void* pArg2, Object_140DC9950* pArg3, unsigned long long nArg4)
{
    Object_140DC9950_1* pLocal1 = (Object_140DC9950_1*)pArg3->p00;
    if ((void*)(&pLocal1->n12A) > (void*)nArg4)
    {
        return 1;
    }
    D2PlayerDataStrc* pLocal2 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (!pLocal2)
    {
        return 2;
    }
    Object_140DC9950_2 tLocal3;
    memset(&tLocal3, 0, 298);
    tLocal3.n00 = 0x216F6F57;
    tLocal3.n04 = 6;
    tLocal3.n08 = 298;
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        sub_00000001409A55B0((void**)pLocal2->ahQuestRecords[nLocal4], &tLocal3.a0A[nLocal4], 96, 1);
    }
    memcpy(pLocal1, &tLocal3, 298);
    pArg3->p00 = &pLocal1->n12A;
    return 0;
}

// 0x0000000140DC9AA0
int PLRSAVE2_WriteWaypointData(void* pGame, UNIT* pPlayer, unsigned char** ppSection, const unsigned char* pEnd)
{
    unsigned char* pSection = *ppSection;
    if (pSection + sizeof(D2WaypointSaveDataStrc) > pEnd)
    {
        return 1;
    }

    D2PlayerDataStrc* pPlayerData = UnitGetPlayerInfo(pPlayer);
    if (!pPlayerData)
    {
        return 2;
    }

    D2WaypointSaveDataStrc waypointSaveData;
    memset(&waypointSaveData, 0, sizeof(D2WaypointSaveDataStrc));
    waypointSaveData.nHeader = 0x5357;
    waypointSaveData.unk0x02 = 1;
    waypointSaveData.nRecordSize = sizeof(D2WaypointSaveDataStrc);

    for (int i = 0; i < 3; ++i)
    {
        sub_0000000140B2B5D0(pPlayerData->pWaypointData[i], &waypointSaveData.waypoints[i].flags);
    }

    memcpy(pSection, &waypointSaveData, sizeof(D2WaypointSaveDataStrc));
    *ppSection = pSection + sizeof(D2WaypointSaveDataStrc);
    return 0;
}

// 0x0000000140DC9BE0
int PLRSAVE2_WritePlrIntroSection(D2GameStrc* ptGame, UNIT* hPlayer, unsigned char** ppWrite, unsigned char* pEnd)
{
    unsigned char* pWrite = *ppWrite;
    if (pWrite + sizeof(D2SaveIntroSection) > pEnd)
        return 1;
    D2PlayerInfoStrc* ptInfo = ((D2PlayerInfoStrc*)UnitGetPlayerInfo(hPlayer));
    if (!ptInfo)
        return 2;
    D2SaveIntroSection tSection;
    memset(&tSection, 0, sizeof(tSection));
    tSection.nMagic = 0x7701;
    tSection.nSize = sizeof(tSection);
    for (int i = 0; i < 3; i++)
    {
        sub_0000000140E08D70(ptInfo->aptIntroFlags[i], &tSection.anHeard[i]);
        sub_0000000140E08DB0(ptInfo->aptIntroFlags[i], &tSection.anGreeted[i]);
    }
    memcpy(pWrite, &tSection, sizeof(tSection));
    *ppWrite = pWrite + sizeof(D2SaveIntroSection);
    return 0;
}

// 0x0000000140DC9D30
int sub_0000000140DC9D30(D2GameStrc* pArg1, void* pArg2, Object_140DC9D30* pArg3, unsigned long long nArg4)
{
    Object_140DC9D30_1* pLocal1 = (Object_140DC9D30_1*)pArg3->p00;
    if ((void*)(&pLocal1->n02) > (void*)nArg4)
    {
        return 1;
    }
    pLocal1->n00 = 0x6667;
    pLocal1 = (Object_140DC9D30_1*)(&pLocal1->n02);
    Object_140DC9D30_2 tLocal3;
    void* pLocal2 = &tLocal3;
    BITMANIP_Initialize((D2BitBufferStrc*)((Object_1419F3AF0*)pLocal2), pLocal1, nArg4 - (long long)pLocal1);
    void* pLocal4 = UNITS_GetStatListEx((UNIT*)pArg2);
    if (pLocal4)
    {
        Object_140DC9D30_3 tLocal6;
        int nLocal5 = StatsGetStatsInList(pLocal4, &tLocal6, 512);
        if (nLocal5 > 0)
        {
            int nLocal7 = 0;
            for (; nLocal7 < nLocal5; ++nLocal7)
            {
                int nLocal8 = tLocal6.a00[nLocal7].n00 >> 16 & 0xFFFF;
                unsigned short nLocal9 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
                int nLocal10 = tLocal6.a00[nLocal7].n04;
                Object_140DC9D30_6* pLocal11 = (Object_140DC9D30_6*)((void*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal8));
                if (!pLocal11)
                {
                    continue;
                }
                if (pLocal11->n0A <= 0)
                {
                    continue;
                }
                if (pLocal11->n0A < 32)
                {
                    if (pLocal11->a04[1] & ((int*)gdwBitMasks)[4])
                    {
                        if (nLocal10 <= -(1 << pLocal11->n0A - 1) || nLocal10 >= 1 << pLocal11->n0A - 1)
                        {
                            DebugTrace("Save error: stat:%d  value:%d", nLocal8, nLocal10);
                        }
#line 1063 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                        D2_ASSERT_TEXT(nLocal10 > -(1 << pLocal11->n0A - 1) && nLocal10 < 1 << pLocal11->n0A - 1, "nValue > -(1 << (ptStat->bCSaveBits - 1)) && nValue < (1 << (ptStat->bCSaveBits - 1))");
                        int nLocal12;
                        if (nLocal10 > -(1 << pLocal11->n0A - 1))
                        {
                            nLocal12 = nLocal10;
                        }
                        else
                        {
                            nLocal12 = -(1 << pLocal11->n0A - 1);
                        }
                        int nLocal14;
                        if (nLocal12 < (1 << pLocal11->n0A - 1) - 1)
                        {
                            int nLocal13;
                            if (nLocal10 > -(1 << pLocal11->n0A - 1))
                            {
                                nLocal13 = nLocal10;
                            }
                            else
                            {
                                nLocal13 = -(1 << pLocal11->n0A - 1);
                            }
                            nLocal14 = nLocal13;
                        }
                        else
                        {
                            nLocal14 = (1 << pLocal11->n0A - 1) - 1;
                        }
                        nLocal10 = nLocal14;
                    }
                    else
                    {
                        if (nLocal10 < 0 || nLocal10 >= 1 << pLocal11->n0A)
                        {
                            DebugTrace("Save error: stat:%d  value:%d", nLocal8, nLocal10);
                        }
#line 1074 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                        D2_ASSERT_TEXT(nLocal10 >= 0 && nLocal10 < 1 << pLocal11->n0A, "nValue >= 0 && nValue < (1 << ptStat->bCSaveBits)");
                        int nLocal15;
                        if (nLocal10 > 0)
                        {
                            nLocal15 = nLocal10;
                        }
                        else
                        {
                            nLocal15 = 0;
                        }
                        int nLocal16;
                        if (nLocal15 < (1 << pLocal11->n0A) - 1)
                        {
                            nLocal16 = nLocal10 > 0 ? nLocal10 : 0;
                        }
                        else
                        {
                            nLocal16 = (1 << pLocal11->n0A) - 1;
                        }
                        nLocal10 = nLocal16;
                    }
                }
                ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, nLocal8, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x436);
                if (pLocal11->n0B)
                {
                    if (nLocal9 < 0 || nLocal9 >= 1 << pLocal11->n0B)
                    {
                        DebugTrace("Save error: stat:%d  param:%d", nLocal8, nLocal9);
                    }
#line 1087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                    D2_ASSERT_TEXT(nLocal9 < 1 << pLocal11->n0B, "wParam < (1 << ptStat->bCSaveParamBits)");
                    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, nLocal9, (void*)(unsigned long long)(unsigned int)pLocal11->n0B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x440);
                }
                ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, nLocal10, (void*)(unsigned long long)(unsigned int)pLocal11->n0A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x442);
            }
        }
    }
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, 511, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x446);
    pArg3->p00 = (char*)pLocal1 + (long long)BITMANIP_GetSize((Object_1419F3B90*)pLocal2);
    return 0;
}

// 0x0000000140DCA3B0
static int PLRSAVE2_WritePlayerStats(D2GameStrc* pArg1, UNIT* pArg2, Object_140DCA3B0* pArg3, unsigned long long nArg4)
{
    Object_140DCA3B0_1* pLocal1 = (Object_140DCA3B0_1*)pArg3->p00;
    if ((void*)(&pLocal1->n02) > (void*)nArg4)
    {
        return 1;
    }
    pLocal1->n00 = 0x6667;
    pLocal1 = (Object_140DCA3B0_1*)(&pLocal1->n02);
    Object_140DCA3B0_2 tLocal3;
    void* pLocal2 = &tLocal3;
    BITMANIP_Initialize((D2BitBufferStrc*)((Object_1419F3AF0*)pLocal2), pLocal1, nArg4 - (long long)pLocal1);
    void* pLocal4 = UNITS_GetStatListEx(pArg2);
    if (pLocal4)
    {
        Object_140DCA3B0_3 tLocal6;
        int nLocal5 = StatsGetStatsInList(pLocal4, &tLocal6, 512);
        if (nLocal5 > 0)
        {
            int nLocal7 = 0;
            for (; nLocal7 < nLocal5; ++nLocal7)
            {
                int nLocal8 = tLocal6.a00[nLocal7].n00 >> 16 & 0xFFFF;
                unsigned short nLocal9 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
                int nLocal10 = tLocal6.a00[nLocal7].n04;
                Object_140DCA3B0_6* pLocal11 = (Object_140DCA3B0_6*)((void*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal8));
                if (!pLocal11)
                {
                    continue;
                }
                if (pLocal11->n0A <= 0)
                {
                    continue;
                }
                int nLocal12 = 32;
                ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, nLocal8, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x482);
                if (pLocal11->n0B)
                {
                    if (nLocal9 < 0 || nLocal9 >= 1 << pLocal11->n0B)
                    {
                        DebugTrace("Save error: stat:%d  param:%d", nLocal8, nLocal9);
                    }
#line 1163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                    D2_ASSERT_TEXT(nLocal9 < 1 << pLocal11->n0B, "wParam < (1 << ptStat->bCSaveParamBits)");
                    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, nLocal9, (void*)(unsigned long long)(unsigned int)pLocal11->n0B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x48C);
                }
                ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, nLocal10, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x48E);
            }
        }
    }
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pLocal2, 511, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x492);
    pArg3->p00 = (char*)pLocal1 + (long long)BITMANIP_GetSize((Object_1419F3B90*)pLocal2);
    return 0;
}

// 0x0000000140DCA6B0
int PLRSAVE2_WriteSkillSection(D2GameStrc* pArg1, void* pArg2, Object_140DCA6B0* pArg3, unsigned long long nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3->p00;
    if ((char*)(void*)nLocal1 + sub_0000000140DD72C0(pArg1->gameVersion) + 2 > (void*)nArg4)
    {
        return 1;
    }
    ((Object_140DCA6B0_2*)nLocal1)->n00 = 0x6669;
    nLocal1 += 2;
    int nLocal2 = ClientGetClassId(UnitGetClient((UNIT*)pArg2));
    if (nLocal2 >= 8)
    {
        return 2;
    }
    int nLocal3 = 0;
    for (; nLocal3 < SKILLS_GetPlayerSkillCount(pArg1->gameVersion, nLocal2); ++nLocal3)
    {
        int nLocal4 = SKILLS_GetClassSkillId(pArg1->gameVersion, nLocal2, nLocal3);
        *(unsigned char*)((char*)((void*)nLocal1) + 0) = (unsigned char)SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)sub_00000001409D4A50((UNIT*)pArg2, nLocal4, -1)), 0, 0);
        ++nLocal1;
    }
    pArg3->p00 = (void*)nLocal1;
    return 0;
}

// 0x0000000140DCA7F0
int PLRSAVE2_WriteItemSection(void* pArg1, UNIT* pArg2, long long* pArg3, long long nArg4, int nArg5, int nArg6, int nArg7)
{
    long long nLocal1 = *pArg3;
    int nLocal2 = sub_0000000140340BA0((void*)(nArg4 - nLocal1));
    if (nLocal2 < nArg7)
        return 0;
    else
        nLocal2 -= nArg7;
    int nLocal3 = PLRSAVE_WriteUnitItems(pArg1, pArg2, (void*)nLocal1, nLocal2, nArg5, nArg6);
    if (nLocal3 < 0)
        return 3;
    *pArg3 = nLocal1 + (long long)nLocal3;
    return 0;
}

// 0x0000000140DCA8C0
int PLRSAVE2_WriteCorpsesSection(Object_140C9ED20* pArg1, UNIT* pArg2, UNIT** pArg3)
{
    *pArg3 = nullptr;
    UNIT* pLocal1 = nullptr;
    UNIT* pLocal2 = nullptr;
    unsigned int nLocal3 = 0;
    D2InventoryStrc* pLocal4 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x4DB);
    if (!pLocal4)
        return 2;
    void* pLocal5 = INVENTORY_GetFirstCorpse(pLocal4);
    while (pLocal5)
    {
        int nLocal6 = sub_0000000140A728E0(pLocal5);
        pLocal1 = (UNIT*)((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)(pArg1, 0, nLocal6);
        if (pLocal1)
        {
            D2InventoryStrc* pLocal7 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x4E6);
            if (pLocal7 && (unsigned int)((int(*)(void*))INVENTORY_GetItemCount)(pLocal7) > 0)
            {
                UNIT* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal7);
                unsigned int nLocal9 = 1;
                while (pLocal8)
                {
                    UNIT* pLocal10 = (UNIT*)INVENTORY_UnitIsItem(pLocal8);
                    if (!ITEMSIsA(pLocal10, 4))
                    {
                        int nLocal11 = ((int(*)(void*, void*, int, void*, int, int))sub_0000000140A45C20)(pArg2, pLocal10, 3, ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2), 513, 0);
                        nLocal9 += nLocal11;
                    }
                    pLocal8 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal8);
                }
                if (nLocal9 >= nLocal3)
                {
                    nLocal3 = nLocal9;
                    pLocal2 = pLocal1;
                }
            }
        }
        pLocal5 = sub_0000000140A72870(pLocal5);
    }
    if (pLocal2)
        *pArg3 = pLocal2;
    return 0;
}

// 0x0000000140DCAAC0
int sub_0000000140DCAAC0(void* pArg1, void* pArg2, void* pArg3, Object_140DCAAC0_1* pArg4, unsigned long long nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_140DCAAC0 tLocal1;
    tLocal1.p00 = (Object_140DCAAC0_2*)pArg4->p00;
    tLocal1.p08 = 0;
    unsigned short nLocal2 = 0;
    if (pArg3)
    {
        nLocal2 = 1;
        tLocal1.p08 = pArg3;
    }
    if (&tLocal1.p00->n04 > (void*)nArg5)
    {
        return 1;
    }
    tLocal1.p00->n00 = 0x4D4A;
    tLocal1.p00 = (Object_140DCAAC0_2*)(&tLocal1.p00->n02);
    tLocal1.p00->n00 = nLocal2;
    tLocal1.p00 = (Object_140DCAAC0_2*)(&tLocal1.p00->n02);
    if (tLocal1.p08 && nLocal2)
    {
        if (&tLocal1.p00->n0C > (void*)nArg5)
        {
            return 1;
        }
        tLocal1.n1C = UnitGetGameX((UNIT*)tLocal1.p08);
        tLocal1.n20 = UnitGetGameY((UNIT*)tLocal1.p08);
        memcpy(tLocal1.p00, &tLocal1.n18, 12);
        tLocal1.p00 = (Object_140DCAAC0_2*)(&tLocal1.p00->n0C);
        tLocal1.n10 = PLRSAVE2_WriteItemSection(pArg1, (UNIT*)tLocal1.p08, (long long*)(&tLocal1), (long long)nArg5, nArg6, nArg7, nArg8);
        if (tLocal1.n10)
        {
            return 4;
        }
    }
    pArg4->p00 = tLocal1.p00;
    return 0;
}

// 0x0000000140DCAC80
int PLRSAVE2_WriteMercSection(D2GameStrc* pArg1, UNIT* pArg2, short** pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    short* pLocal1 = *pArg3;
    if (Byte(pArg1->gameVersion) == Byte(1))
        return 0;
    *pLocal1 = 0x666A;
    ++pLocal1;
    UNIT* pLocal2 = sub_0000000140D78200(pArg1, pArg2, 7, 1);
    int nLocal3;
    if (pLocal2 && (nLocal3 = ((int(*)(void*, void*, void*, void*, int, int, int))PLRSAVE2_WriteItemSection)(pArg1, pLocal2, &pLocal1, pArg4, nArg5, nArg6, nArg7)) != 0)
        return 5;
    *pArg3 = pLocal1;
    return 0;
}

// 0x0000000140DCAD70
int PLRSAVE2_WriteIronGolemSection(D2GameStrc* pArg1, void* pArg2, Object_140DCAD70* pArg3, void* pArg4, int nArg5, int nArg6)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3->p00;
    int nLocal2 = 0;
    if ((*(E8*)&pArg1->gameVersion) == (E8)1)
    {
        return 0;
    }
    ((Object_140DCAD70_2*)nLocal1)->n00 = 0x666B;
    nLocal1 += 2;
    void* pLocal3 = sub_0000000140D78200(pArg1, (UNIT*)pArg2, 3, 1);
    void* pLocal4 = 0;
    if (pLocal3 && UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x588) == 291)
    {
        unsigned char nLocal5 = 1;
        void* pLocal6 = SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pArg2, 90, 1);
        if (pLocal6)
        {
            void* pLocal7 = UNITS_GetInventory((UNIT*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x58E);
            if (pLocal7)
            {
                void* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal7);
                if (pLocal8)
                {
                    pLocal4 = INVENTORY_UnitIsItem((UNIT*)pLocal8);
                    if (pLocal4)
                    {
                        nLocal2 = 1;
                    }
                }
            }
        }
    }
    Object_140DCAD70_4* pLocal9 = (Object_140DCAD70_4*)nLocal1;
    *(unsigned char*)((char*)((void*)nLocal1) + 0) = *(unsigned char*)((char*)&nLocal2 + 0);
    ++nLocal1;
    Object_140DCAD70_3 tLocal10;
    sub_0000000140BE0A10((Object_140BE0A10*)(&tLocal10), nArg5 && !nArg6 ? pArg1 : 0);
    if (nLocal2)
    {
        int nLocal11 = sub_0000000140340BA0((char*)pArg4 - nLocal1);
        int nLocal12 = sub_0000000140BD1AE0(pArg1, pArg2, pLocal4, (void*)nLocal1, nLocal11, nArg5, nArg6, &tLocal10);
        if (nLocal12 <= 0)
        {
            pLocal9->n00 = 0;
        }
        nLocal1 += (long long)nLocal12;
    }
    pArg3->p00 = (void*)nLocal1;
    return 0;
}

// 0x0000000140DCAFE0
static bool sub_0000000140DCAFE0(unsigned char nArg1)
{
    bool bLocal1 = true;
    switch (Byte(nArg1))
    {
    case Byte(22):
        bLocal1 = false;
    }
    return bLocal1;
}

// 0x0000000140DCB020
static bool sub_0000000140DCB020_SavePet(D2GameStrc* ptGame, UNIT* hPlayer, D2SavedPetStrc& chunk)
{
    if (UnitGetType(hPlayer) != 0)
        return false;
#line 1478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    if (UnitGetClassEx(hPlayer, __FILE__, __LINE__) != 7)
        return false;
    const int nPetType = 21;
    UNIT* hPet = sub_0000000140D78200(ptGame, hPlayer, nPetType, 1);
    if (!hPet)
        return false;
    if (!StatsGetState(hPet, 207))
        return false;
    D2ReviveIdStrc* ptId = sub_0000000140A8FA20(hPet);
    if (!ptId)
        return false;
    D2MonsterDataStrc* ptData = ((D2MonsterDataStrc*)UnitGetMonsterData(hPet));
    if (!ptData)
        return false;
    D2SavedPetStrc_inCB020& tPet = ((D2SavedPetStrc_inCB020&)chunk);
    tPet.nKind = ptId->nKind;
    tPet.nId = ptId->nId + 1;
    const char* pMarks = ptData->ab18;
    const unsigned char* pMods = (const unsigned char*)(pMarks + 8);
    ((unsigned char*(*)(const unsigned char*, const unsigned char*, unsigned char*, unsigned short (*)(unsigned char)))sub_0000000140DD4FB0)(pMods, pMods + tPet.tMods.size(), tPet.tMods.data(), (unsigned short (*)(unsigned char))((unsigned short(*)(unsigned char))sub_0000000140DCAFE0));
    tPet.nName = sub_0000000140A808D0(hPet);
    tPet.nMarks = 0;
    MonsterUniqueTestFlag(hPet, 16) ? (tPet.nMarks |= 16) : (tPet.nMarks &= ~16);
    MonsterUniqueTestFlag(hPet, 8) ? (tPet.nMarks |= 8) : (tPet.nMarks &= ~8);
    MonsterUniqueTestFlag(hPet, 4) ? (tPet.nMarks |= 4) : (tPet.nMarks &= ~4);
    MonsterUniqueTestFlag(hPet, 2) ? (tPet.nMarks |= 2) : (tPet.nMarks &= ~2);
    MonsterUniqueTestFlag(hPet, 512) ? (tPet.nMarks |= 512) : (tPet.nMarks &= ~512);
    MonsterUniqueTestFlag(hPet, 0x400) ? (tPet.nMarks |= 0x400) : (tPet.nMarks &= ~0x400);
    void* pStats = ((void*)sub_00000001403A8F70(hPet));
    D2SavedStatsStrc_inCB020* ptStats = &tPet.tStats;
    ptStats->sub_0000000140DD7310(ptData->ab78, pStats);
    D2SavedBytesStrc_inCB020* ptBytes = &((D2SavedPetStrc_inCB020&)chunk).stats;
    ptBytes->resize(0x4000);
    unsigned char* pEnd = ((D2SavedPetStrc_inCB020&)chunk).stats.begin();
    int eError = ((int(*)(D2GameStrc*, UNIT*, unsigned char**, unsigned char*))PLRSAVE2_WritePlayerStats)(ptGame, hPet, &pEnd, ((D2SavedPetStrc_inCB020&)chunk).stats.end());
    if (eError)
        return false;
    ((D2SavedPetStrc_inCB020&)chunk).stats.resize(((long long(*)(unsigned char*, unsigned char*))sub_0000000140503460)(((D2SavedPetStrc_inCB020&)chunk).stats.begin(), pEnd));
#line 1548 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(((D2SavedPetStrc_inCB020&)chunk).stats.size() < UINT16_MAX, "chunk.stats.size() < UINT16_MAX");
    ((D2SavedPetStrc_inCB020&)chunk).nStatBytes = sub_00000001403A6640(((D2SavedPetStrc_inCB020&)chunk).stats.size());
    return true;
}

// 0x0000000140DCB610
int sub_0000000140DCB610_WritePet(D2GameStrc* ptGame, UNIT* hPlayer, unsigned char** ppData, unsigned char* pEnd)
{
    if ((*(GameVersion*)&ptGame->gameVersion) == (GameVersion)1)
        return 0;
    unsigned char* pData = *ppData;
    D2PetHeadStrc tHead;
    unsigned long long nLeft = ((long long(*)(const unsigned char*, const unsigned char*))sub_0000000140503460)(pData, pEnd);
    if (nLeft < 4)
        return 1;
    nLeft -= 4;
    D2SavedPetStrc_inCB610 tPet;
    if (sub_0000000140DCB020_SavePet(ptGame, hPlayer, (D2SavedPetStrc&)tPet))
    {
        unsigned long long nBytes = tPet.stats.size() + 0x5C;
        if (nBytes <= nLeft)
            tHead.nPets = 1;
        else
        {
            tHead.nPets = 0;
#line 1586 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            LogWrite("\"PlrSave2\"", 2, __FILE__, __LINE__, "[PLAYERSAVEWrite]  Save too large, Demon will be deleted.", "");
        }
    }
    *(unsigned short*)pData = sub_0000000140DD66B0(1);
    pData += sizeof(unsigned short);
    if (!((bool(*)(unsigned char**, unsigned char*, const D2PetHeadStrc&))sub_0000000140DCB8B0)(&pData, pEnd, tHead))
        return 1;
    if (tHead.nPets > 0)
    {
        if (!((bool(*)(unsigned char**, unsigned char*, const D2SavedPetStrc_inCB610&))sub_0000000140DCB920)(&pData, pEnd, tPet))
            return 1;
        memcpy(pData, tPet.stats.data(), tPet.stats.size());
        pData += tPet.stats.size();
    }
    *ppData = pData;
    return 0;
}

// 0x0000000140DCB8B0
static bool sub_0000000140DCB8B0(Object_140DCB8B0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140941530(pArg1->p00, pArg2) < (void*)4)
    {
        return false;
    }
    memcpy(pArg1->p00, pArg3, 4);
    pArg1->p00 = (Object_140DCB8B0_1*)(&pArg1->p00->n04);
    return true;
}

// 0x0000000140DCB920
static bool sub_0000000140DCB920(Object_140DCB920* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140941530(pArg1->p00, pArg2) < (void*)92)
    {
        return false;
    }
    memcpy(pArg1->p00, pArg3, 92);
    pArg1->p00 = (Object_140DCB920_1*)(&pArg1->p00->n5C);
    return true;
}

// 0x0000000140DCB990
static bool sub_0000000140DCB990(void* pArg1)
{
#line 1834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(StatsGetState((UNIT*)pArg1, 186), "StatsGetState(hPlayer, UNIT_STATE_SHAREDSTASH)");
    return !StatsGetCurrentStat((UNIT*)pArg1, 15, 0) && !INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x72C));
}

// 0x0000000140DCBA30
int PLRSAVE2_CheckPlayerFlags(D2GameStrc* pArg1, unsigned short nArg2, unsigned char nArg3, D2ClientStrc* pArg4, unsigned char nArg5, unsigned char nArg6)
{
    if (nArg6 && nArg6 != 255 && nArg6 > sub_0000000140B990D0())
        return nArg2 & 0x40 ? 25 : 26;
    if (!(pArg1->dwGameFlags & 0x200000) && nArg2 & 0x40 && sub_0000000140B990D0() == nArg6)
        return 25;
    if (pArg1->dwGameFlags & 0x200000 && (!(nArg2 & 0x40) || sub_0000000140B990D0() != nArg6))
        return 26;
    if (Byte(pArg1->gameVersion) != Byte(nArg3))
    {
        if (Byte(pArg1->gameVersion) == Byte(1))
            return 32;
        else if (Byte(pArg1->gameVersion) == Byte(2))
            return 9;
        else if (Byte(pArg1->gameVersion) == Byte(3))
            return 31;
        else
            return 33;
    }
    if (Byte(pArg1->gameVersion) == Byte(1) && nArg5 >= 5)
        return 8;
    if (Byte(pArg1->gameVersion) == Byte(2) && nArg5 >= 7)
        return 34;
    if (pArg1->dwGameFlags & 0x800 && !(nArg2 & 4))
        return 12;
    if (pArg1->dwGameFlags & 0x800 && nArg2 & 8)
        return 10;
    if (!(pArg1->dwGameFlags & 0x800) && nArg2 & 4)
        return 11;
    if (pArg1->dwGameFlags & 0x2000 && !((bool(*)(unsigned short, unsigned char))sub_0000000140BE1340)(nArg2, nArg3))
        return 14;
    if (pArg1->dwGameFlags & 0x1000 && !((bool(*)(unsigned short, unsigned char))sub_0000000140BE13D0)(nArg2, nArg3))
        return 13;
    if (nArg2 & 0x80)
        return 28;
    return 0;
}

// 0x0000000140DCBCC0
void PLRSAVE2_UnpackWord(Object_140DCBCC0* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    if (pArg1->n00 == 0xFFFF)
    {
        *pArg2 = -1;
        *pArg3 = 0;
        *pArg4 = -1;
        return;
    }
    *pArg2 = pArg1->n00 & 0xFFF;
    *pArg3 = pArg1->n00 & 0x8000 ? 1 : 0;
    *pArg4 = pArg1->n02;
    if (*pArg4 == 0)
        *pArg4 = -1;
}

// 0x0000000140DCBE00
int sub_0000000140DCBE00(void* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4)
{
    if (nArg3 > 0)
    {
        int nLocal1 = *(int*)&nArg3;
        Object_140DCBE00* pLocal2 = (Object_140DCBE00*)pArg4;
        void* pLocal3 = &((char*)pLocal2)[nLocal1];
        unsigned int nLocal4 = 0;
        if ((unsigned long long)(long long)nLocal1 >= 4)
        {
            nLocal4 = pLocal2->n00;
            pLocal2 = pLocal2 + 1;
        }
        if (nLocal4 <= 96)
        {
            return 1;
        }
        unsigned short nLocal5 = 0;
        if ((unsigned long long)(long long)(int)(long long)((char*)pLocal3 - (char*)pLocal2) < 2)
        {
            return 27;
        }
        nLocal5 = *(unsigned short*)((char*)pLocal2 + 0);
        pLocal2 = (Object_140DCBE00*)((char*)pLocal2 + 2);
        void* pLocal6 = pLocal2;
        pLocal2 = (Object_140DCBE00*)((int*)pLocal2 + (nLocal5));
        int nLocal7 = 0;
        for (; nLocal7 < nLocal5; ++nLocal7)
        {
            unsigned int nLocal8 = ((int*)pLocal6)[nLocal7];
            if (nLocal8 > 0)
            {
                int nLocal9 = 0;
                void* pLocal10 = pLocal2;
                void* pLocal11 = 0;
                int nLocal12 = sub_0000000140BCB140((D2GameStrc*)pArg1, pArg2, nLocal4, (Object_140BCB140*)pLocal10, nLocal8, (Object_140BCB140_8*)(&nLocal9), (Object_140BCB140_1*)(&pLocal11));
                if (nLocal12)
                {
                    return 27;
                }
#line 2167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
                D2_ASSERT_TEXT_MESSAGE(nLocal9 == nLocal8, "lengthRead == tabBufLength", "length of shared stash tab save did not match expected length");
                pLocal2 = (Object_140DCBE00*)(&((char*)pLocal2)[nLocal9]);
            }
            else
            {
                void* pLocal13 = PlrSave2_CreateHirelingUnit((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0, 1, 0, 0);
                if (pLocal13)
                {
                    SUNITMSG_SendUnitToClient((D2GameStrc*)pArg1, (UNIT*)pLocal13, (D2ClientStrc*)(UnitGetClient((UNIT*)pArg2)));
                }
            }
        }
    }
    else
    {
        unsigned int nLocal14 = 0;
        for (; nLocal14 < (unsigned int)sub_0000000140A6AAC0(pArg2); ++nLocal14)
        {
            void* pLocal15 = PlrSave2_CreateHirelingUnit((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 0, 1, 0, 0);
            if (pLocal15)
            {
                SUNITMSG_SendUnitToClient((D2GameStrc*)pArg1, (UNIT*)pLocal15, (D2ClientStrc*)(UnitGetClient((UNIT*)pArg2)));
            }
        }
    }
    return 0;
}

// 0x0000000140DCC100
void* sub_0000000140DCC100(void* pArg1, Object_140DCC100* pArg2)
{
    Object_140DCC100_1 tLocal1 = {};
    if (sub_000000014033EFC0(&pArg2->n08) > sub_0000000140DD8F70(&tLocal1))
    {
        char aLocal2[48];
        sub_0000000140DD6180(aLocal2, 0);
        sub_00000001437956E0(aLocal2, c_str(&pArg2->n08));
        char aLocal3[16];
        Done((Object_143795920*)aLocal2, aLocal3);
        sub_00000001405032F0(&((Object_140DCC100_2*)(&aLocal3[0]))->n00, &aLocal2[0], sub_0000000140D866E0(&tLocal1));
    }
    else
    {
        Object_140DCC100_3 tLocal5 = {};
        unsigned char nLocal4 = tLocal5.n00;
        unsigned char nLocal6 = nLocal4;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000140D866E0(&tLocal1);
        void* pLocal9 = sub_0000000140DD8480(&pArg2->n08);
        void* pLocal10 = sub_0000000140DD81A0(&pArg2->n08);
        sub_0000000140DD56D0((long long)pLocal10, (long long)pLocal9, (bool*)pLocal8, nLocal7);
    }
    *(Object_140DCC100_4*)pArg1 = *(Object_140DCC100_4*)(&tLocal1);
    return pArg1;
}

// 0x0000000140DCC2B0
static bool sub_0000000140DCC2B0(void* pArg1, void* pArg2)
{
    return true;
}

// 0x0000000140DCC2D0
static void* sub_0000000140DCC2D0(void* pArg1, void** pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140C841C0(*pArg2, pArg3);
    Object_140DCC2D0 tLocal2;
    sub_0000000140485CF0(&tLocal2);
    tLocal2.n00 = 0xAA55AA55;
    void* pLocal3 = ClientGetSaveSectionData(*pArg2, pArg3);
    if ((unsigned long long)(long long)nLocal1 < 64 || memcmp((const void*)(&tLocal2), pLocal3, 4))
    {
        sub_0000000140DD5D60(pArg1, g_0000000145D5D8CB);
        return pArg1;
    }
    memcpy(&tLocal2, pLocal3, 64);
    sub_0000000140DD5CF0((Object_140DD5CF0*)pArg1, &tLocal2);
    return pArg1;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140DCC3D0
int sub_0000000140DCC3D0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    Object_140DCC3D0 tLocal3;
    sub_0000000140DD5E20(&tLocal3);
    Object_140DCC3D0_1 tLocal4;
    while ((++nLocal2, sub_0000000140DCC2D0(&tLocal4, &pArg2, (void*)(long long)nLocal2), sub_0000000140DD6460(&tLocal4)))
    {
        Object_140DCC3D0_2* pLocal5 = (Object_140DCC3D0_2*)sub_0000000140DD64F0((Object_140DD64F0*)(&tLocal4));
        if (pLocal5->n14 != (E8)2)
        {
            sub_0000000140DD6250(&tLocal4);
            continue;
        }
        if (nLocal1)
        {
            int nLocal6 = 30;
            sub_0000000140DD6250(&tLocal4);
            sub_0000000140DD6270(&tLocal3);
            return nLocal6;
        }
        void* pLocal7 = &((Object_140DCC3D0_3*)ClientGetSaveSectionData(pArg2, (void*)(long long)nLocal2))->n40;
        unsigned long long size = (long long)sub_0000000140C841C0(pArg2, (void*)(long long)nLocal2) - 64;
#line 2309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT_MESSAGE(size, "size", "Expected data to be present in stash header body.");
        Object_140DCC3D0_4 tLocal9;
        sub_0000000140DD6380(&tLocal3, sub_0000000140B2F590(&tLocal9, &pLocal7, (char*)pLocal7 + size));
        sub_0000000140DD6270(&tLocal9);
        if (!sub_0000000140DD6480(&tLocal3))
        {
            int nLocal10 = 30;
            sub_0000000140DD6250(&tLocal4);
            sub_0000000140DD6270(&tLocal3);
            return nLocal10;
        }
        void* pLocal11 = sub_0000000140DD6560(&tLocal3);
        Object_140DCC3D0_5* pLocal12 = (Object_140DCC3D0_5*)sub_0000000140DD82E0(pLocal11);
        void* pLocal13 = sub_0000000140DD8530(pLocal11);
        for (; pLocal12 != pLocal13; pLocal12 = pLocal12 + 1)
        {
            void* pLocal14 = pLocal12;
            if (!sub_00000001409FD840(pArg3, pLocal14))
            {
                int nLocal15 = 30;
                sub_0000000140DD6250(&tLocal4);
                sub_0000000140DD6270(&tLocal3);
                return nLocal15;
            }
        }
        nLocal1 = 1;
        sub_0000000140DD6250(&tLocal4);
    }
    sub_0000000140DD6250(&tLocal4);
    if (sub_0000000140DD6480(&tLocal3))
    {
        sub_0000000140BE2730(pArg3, sub_0000000140DD6560(&tLocal3));
    }
    int nLocal16 = 0;
    sub_0000000140DD6270(&tLocal3);
    return nLocal16;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE1C0(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140DCC6B0
static int sub_0000000140DCC6B0(E8 nArg1)
{
    return nArg1 == (E8)2 ? sub_000000014034A990() : (nArg1 == (E8)3 ? sub_000000014034A9D0() : 0);
}

// 0x0000000140DCC7F0
static void* sub_0000000140DCC7F0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140DCC7F0 tLocal1;
    sub_0000000140DD5EB0(&tLocal1);
    sub_0000000140DD5E40(pArg1, &tLocal1);
    sub_0000000140DD6290(&tLocal1);
    return pArg1;
}

// 0x0000000140DCC840
void sub_0000000140DCC840(Object_140DCC840* pArg1, void* pArg2)
{
    sub_0000000140E01900(&pArg1->n1AA78, (UNIT*)pArg2);
    Object_140DCC840_1 tLocal2;
    unsigned char result = (unsigned char)sub_00000001437A9AF0(&tLocal2);
#line 2443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(result, "result");
    if (false)
    {
        sub_0000000140BBFFF0(&result);
    }
    Object_140DCC840_2 tLocal3;
    memcpy(&tLocal3, &tLocal2, 16);
    ItemSetGUID((UNIT*)pArg2, (D2GuidStrc*)((Object_140A40BB0*)(&tLocal3)));
    Object_140DCC840_3 tLocal4;
    result = ItemGetGUID((UNIT*)pArg2, (D2GuidStrc*)((Object_140A40AB0*)(&tLocal4)));
#line 2449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(result, "result");
#line 2450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(!memcmp(&tLocal4, &tLocal3, 16), "!memcmp(&getGuid, &tGuid, sizeof(getGuid))");
}

// 0x0000000140DCC980
void sub_0000000140DCC980(void* pArg1, UNIT* pArg2)
{
    Object_140DCC980 tLocal1;
    sub_0000000140DD5F00(&tLocal1);
    sub_0000000140DD8E10(&tLocal1, (void*)5);
    D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x999);
    sub_0000000140DD86C0(&tLocal1, &pLocal2);
    while (!sub_0000000140DD8400(&tLocal1))
    {
        D2InventoryStrc* pLocal3 = *(D2InventoryStrc**)sub_0000000140DD8130(&tLocal1);
        sub_0000000140DD8620(&tLocal1);
        for (UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3); pLocal4; pLocal4 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal4))
        {
            ((void(*)(void*, void*))sub_0000000140DCC840)(pArg1, pLocal4);
            D2InventoryStrc* pLocal5 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x9A1);
            if (INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3))
                sub_0000000140DD8830(&tLocal1, &pLocal5);
        }
    }
    sub_0000000140DD62B0(&tLocal1);
}

// 0x0000000140DCCA90
static unsigned char sub_0000000140DCCA90(D2GameStrc* pArg1, unsigned char nArg2)
{
    switch (Byte(nArg2))
    {
    case Byte(0):
        return IsFeatureAvailable(pArg1->gameVersion, 1);
    case Byte(1):
        return IsFeatureAvailable(pArg1->gameVersion, 2);
    case Byte(2):
        return IsFeatureAvailable(pArg1->gameVersion, 4);
    }
#line 2518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT(false);
    return 0;
}

// 0x0000000140DCCB40
static int PLRSAVE2_CreateNewbiePlayer(D2GameStrc* pArg1, void* pArg2, UNIT** pArg3, void* pArg4)
{
    SrvPrint(6, (void*)"[CLIENT]  PlayerCreate: %s", ClientGetPlayerName((D2ClientStrc*)pArg2));
    CLIENTS_SetPlayerUnitAlive(pArg2);
    int nLocal1 = ClientGetClassId(pArg2);
    UNIT* pLocal2 = (UNIT*)sub_0000000140C98E50(0, nLocal1, 0, 0, pArg1, nullptr, 0, 0, 0, nullptr);
    PLRSAVE2_InitPlayerFromClient(pArg1, pLocal2, (D2ClientStrc*)pArg2);
    SUNITMSG_SendUnitToClient(pArg1, pLocal2, (D2ClientStrc*)pArg2);
    bool bLocal3 = ClientGetAct((D2ClientStrc*)pArg2);
    sub_0000000140DAFF50(pArg1, pLocal2, bLocal3);
    PLAYER_CreateStartItemsFromCharStatsTxt(pLocal2, pArg1, bLocal3);
    D2PlayerDataStrc* pLocal4 = UnitGetPlayerInfo(pLocal2);
    pLocal4->nLeftSkillId = 0;
    pLocal4->nRightSkillId = 0;
    if (!bLocal3)
    {
        int nLocal5 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xB56);
        unsigned char nLocal6 = pArg1->gameVersion;
        Object_140DCCB40* pLocal7 = (Object_140DCCB40*)((void*)sub_000000014038E4C0(nLocal6, nLocal5));
        if (pLocal7 && pLocal7->nB0 && SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, pLocal7->nB0, 0))
        {
            D2GAME_AssignSkill(pLocal2, 0, pLocal7->nB0, -1);
            pLocal4->nRightSkillId = pLocal7->nB0;
        }
    }
    if (Byte(pArg1->gameVersion) != Byte(1))
    {
        if (sub_0000000140336860())
        {
            int nLocal8 = sub_0000000140DC7590(pArg1, (D2ClientStrc*)pArg2, pLocal2);
            if (nLocal8 != 0)
                return nLocal8;
        }
        if (sub_0000000140B2FF50(pArg1->gameVersion))
        {
            int nLocal9 = sub_0000000140DCC3D0(pArg1, pArg2, pLocal2);
            if (nLocal9 != 0)
                return nLocal9;
        }
    }
    QUESTS_PlayerJoinedGame(pArg1, pLocal2, 1);
    *pArg3 = pLocal2;
    return 0;
}

// 0x0000000140DCCE10
int GameInitClientFromSaveData(D2GameStrc* ptGame, D2ClientStrc* ptClient, unsigned char** ppRead, unsigned char* pEnd, UNIT** phPlayer, bool* pbLadder, unsigned char* pnStats, unsigned char* pnSkills, void* pMerc)
{
    unsigned char* pRead = *ppRead;
    unsigned long long nBytes = ((unsigned long long(*)(unsigned char*, unsigned char*))sub_0000000140503460)(pRead, pEnd);
    *phPlayer = nullptr;
    ClientSetSaveFlags(ptClient, 0);
    if (nBytes < sizeof(D2SaveHeader97Strc))
        return 4;
    D2SaveHeader97Strc tHeader;
    memcpy(&tHeader, pRead, sizeof(tHeader));
    memset(pRead + 12, 0, sizeof(tHeader.nHash));
    bool bBadHash = ComputeSaveDataHash(*ppRead, ((int(*)(unsigned long long))sub_0000000140340BA0)(nBytes)) != tHeader.nHash;
    memcpy(pRead + 12, &tHeader.nHash, sizeof(tHeader.nHash));
    if (bBadHash)
        return 6;
    if (nBytes != tHeader.nSize)
        return 5;
    if (tHeader.nVersion <= 91 || tHeader.nVersion > 105)
        return 7;
    unsigned char nVersionKind = (tHeader.dwSaveFlags & 0x20) ? (unsigned char)2 : (unsigned char)1;
    if (tHeader.anVersionKind[0] && tHeader.anVersionKind[0] >= 1 && tHeader.anVersionKind[0] <= 3)
        nVersionKind = tHeader.anVersionKind[0];
    if (tHeader.nClass == 7 && nVersionKind < 3)
        nVersionKind = 3;
    int eError = PLRSAVE2_CheckPlayerFlags(ptGame, tHeader.dwSaveFlags, nVersionKind, ptClient, tHeader.nClass, tHeader.nEmblem);
    if (eError)
        return eError;
    if (tHeader.nVersion <= 97)
    {
        if (((unsigned long long(*)(const char*, unsigned long long))sub_0000000143AB2EA0)(tHeader.szOldName, 16) == 16)
            return 4;
        if (!((bool(*)(const D2StringView&, bool))sub_0000000140C54D30)(tHeader.szOldName, true))
        {
            D2StringStrc tName = sub_0000000140F54040();
            D2StringView tView = tName.view();
            if (((bool(*)(const D2StringView&, bool))sub_0000000140C54D30)(tView, true))
                strncpy(tHeader.szOldName, tName.c_str(), 16);
            else
                return 4;
        }
    }
    else
    {
        if (((unsigned long long(*)(const char*, unsigned long long))sub_0000000143AB2EA0)(tHeader.szName, 61) == 61)
            return 4;
        if (!((bool(*)(const D2StringView&, bool))sub_0000000140C54D30)(tHeader.szName, false))
        {
            D2StringStrc tName = sub_0000000140F54040();
            D2StringView tView = tName.view();
            if (((bool(*)(const D2StringView&, bool))sub_0000000140C54D30)(tView, false))
                strncpy(tHeader.szName, tName.c_str(), 61);
            else
                return 4;
        }
    }
    unsigned char bNew = tHeader.dwSaveFlags & 1;
    tHeader.dwSaveFlags &= ~1;
    if ((tHeader.dwSaveFlags & 0x40) && !((*(unsigned int*)&ptGame->dwGameFlags) & 0x200000))
    {
        *pbLadder = (tHeader.dwSaveFlags & 0x40) ? true : false;
        tHeader.dwSaveFlags &= ~0x40;
    }
    if (bNew && ptGame->nLvlDiff != 255 && ptGame->nCreatorLevel != 255 && sub_0000000143AAECE0(1 - ptGame->nCreatorLevel) > ptGame->nLvlDiff)
        return 4;
    if (!bNew && ptGame->nLvlDiff != 255 && ptGame->nCreatorLevel != 255 && sub_0000000143AAECE0(tHeader.nLevel - ptGame->nCreatorLevel) > ptGame->nLvlDiff)
        return 4;
    ClientSetClassId(ptClient, tHeader.nClass);
    strncpy(ptClient->szName, tHeader.nVersion <= 97 ? tHeader.szOldName : tHeader.szName, 61);
    ClientSetSaveFlags(ptClient, tHeader.dwSaveFlags);
    ((void(*)(D2ClientStrc*, unsigned char))ClientSetWeaponSwitch)(ptClient, tHeader.dwWeaponSwitch & 1);
    int bPlayed = tHeader.anActs[ptGame->bDifficultyLevel] & 0x80;
    int nAct = tHeader.anActs[ptGame->bDifficultyLevel] & 0x7F;
    if (nAct >= ((int(*)(unsigned char))DataTablesGetNumActs)(ptGame->gameVersion))
        nAct = 0;
    ClientSetAct(ptClient, nAct);
    ClientSetGuildColorAndEmblem(ptClient, tHeader.nEmblem, 0, 0);
    for (unsigned long long i = 0; i < 2; i++)
    {
        ((D2ExpStrc*)&ptClient->atExp)[i].nExp = tHeader.anExps[i];
        ((D2ExpStrc*)&ptClient->atExp)[i].nTime = tHeader.anExpTimes[i];
    }
    if (!bNew)
    {
        D2TimeSpecStrc tCreated = {};
        tCreated.nSeconds = tHeader.nCreateTime;
        ((void(*)(D2ClientStrc*, D2TimeStrc))ClientSetCharacterCreateTime)(ptClient, ((D2TimeStrc(*)(D2TimeSpecStrc))sub_00000001437AA940)(tCreated));
        if ((*(D2GameMode*)&ptGame->nGameType) == (D2GameMode)3 && ptGame->dwSeedForced == 0 && bPlayed && !((D2GlobalInitParams*)GetGlobalInitParams())->bB24)
            ptGame->dwSeed = tHeader.nMapSeed;
        *phPlayer = sub_0000000140C98E50(0, tHeader.nClass, 0, 0, ptGame, nullptr, 0, 0, 0, nullptr);
        PLRSAVE2_InitPlayerFromClient(ptGame, *phPlayer, ptClient);
        SUNITMSG_SendUnitToClient(ClientGetGame(ptClient), *phPlayer, ptClient);
        int nSkill;
        int bLeft;
        int nItemId;
        for (int i = 0; i < 16; i++)
        {
            PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tHeader.adwHotkeys[i]), &nSkill, &bLeft, &nItemId);
            ClientSetHotkeySkill(ptClient, i, (unsigned int)nSkill, bLeft, nItemId);
        }
        D2PlayerInfoStrc* ptInfo = ((D2PlayerInfoStrc*)UnitGetPlayerInfo(*phPlayer));
#line 3121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT(ptInfo);
        PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tHeader.dwLeftSkill), &nSkill, &bLeft, &nItemId);
        ptInfo->nLeftSkill = nSkill;
        ptInfo->nLeftItem = nItemId;
        PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tHeader.dwRightSkill), &nSkill, &bLeft, &nItemId);
        ptInfo->nRightSkill = nSkill;
        ptInfo->nRightItem = nItemId;
        PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tHeader.dwSwitchLeftSkill), &nSkill, &bLeft, &nItemId);
        ptInfo->nSwitchLeftSkill = nSkill;
        ptInfo->nSwitchLeftItem = nItemId;
        PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tHeader.dwSwitchRightSkill), &nSkill, &bLeft, &nItemId);
        ptInfo->nSwitchRightSkill = nSkill;
        ptInfo->nSwitchRightItem = nItemId;
    }
    *pnStats = tHeader.nStats;
    *pnSkills = tHeader.nSkills;
    memcpy(pMerc, tHeader.abMerc, sizeof(tHeader.abMerc));
    *ppRead += sizeof(D2SaveHeader97Strc);
    return bNew ? 2 : 0;
}

// 0x0000000140DCD920
int sub_0000000140DCD920(D2GameStrc* pArg1, Object_140DCD920_9* pArg2, Object_140DCD920* pArg3, void* pArg4, Object_140DCD920_1* pArg5, Object_140DCD920_8* pArg6, Object_140DCD920_15* pArg7, Object_140DCD920_16* pArg8, void* pArg9)
{
    Object_140DCD920_3* pLocal3 = (Object_140DCD920_3*)pArg3->p00;
    void* pLocal4 = sub_0000000140503460(pLocal3, pArg4);
    pArg5->p00 = 0;
    ClientSetSaveFlags((D2ClientStrc*)pArg2, 0);
    if (pLocal4 < (void*)403)
    {
        return 4;
    }
    Object_140DCD920_2 tLocal5;
    memcpy(&tLocal5, pLocal3, 403);
    memset(&pLocal3->n0C, 0, 4);
    int nLocal6 = sub_0000000140340BA0(pLocal4);
    void* pLocal7 = pArg3->p00;
    bool nLocal8 = ComputeSaveDataHash(pLocal7, nLocal6) != tLocal5.n0C;
    memcpy(&pLocal3->n0C, &tLocal5.n0C, 4);
    if (nLocal8)
    {
        return 6;
    }
    if (pLocal4 != (void*)(unsigned long long)tLocal5.n08)
    {
        return 5;
    }
    if (tLocal5.n04 < 104 || tLocal5.n04 > 105)
    {
        return 7;
    }
    int nLocal1 = PLRSAVE2_CheckPlayerFlags(pArg1, *(unsigned short*)((char*)&tLocal5 + 20), sub_0000000140506FA0(tLocal5.nF8), (D2ClientStrc*)pArg2, tLocal5.n18, tLocal5.nF7);
    if (nLocal1)
    {
        return nLocal1;
    }
    if (sub_0000000143AB2EA0(&tLocal5.n12B, (void*)61) == (void*)61)
    {
        return 4;
    }
    Object_140DCD920_4 tLocal9;
    sub_0000000140384160((Object_140384160*)(&tLocal9), &tLocal5.n12B);
    if (!sub_0000000140C54D30(&tLocal9, 0))
    {
        Object_140DCD920_5 tLocal10;
        ((void*(*)(void*))sub_0000000140F54040)(&tLocal10);
        Object_140DCD920_6 tLocal11;
        ((sub_00000001403C03E0_Pair*)(&tLocal10))->Make(&tLocal11);
        if (sub_0000000140C54D30(&tLocal11, 0))
        {
            strncpy((char*)(&tLocal5.n12B), (const char*)c_str(&tLocal10), 61);
        }
        else
        {
            int nLocal2 = 4;
            FreeBuffer(*(Buffer*)(&tLocal10));
            return nLocal2;
        }
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    unsigned char nLocal12 = (unsigned char)(tLocal5.n14 & 1);
    tLocal5.n14 &= 0xFFFFFFFE;
    if (tLocal5.n14 & 64 && !(pArg1->dwGameFlags & 0x200000))
    {
        pArg6->n00 = tLocal5.n14 & 64 ? true : false;
        tLocal5.n14 &= 0xFFFFFFBF;
    }
    if (nLocal12 && pArg1->nLvlDiff != 255 && pArg1->nCreatorLevel != 255 && sub_0000000143AAECE0(1 - pArg1->nCreatorLevel) > pArg1->nLvlDiff)
    {
        return 4;
    }
    if (!nLocal12 && pArg1->nLvlDiff != 255 && pArg1->nCreatorLevel != 255 && sub_0000000143AAECE0(tLocal5.n1B - pArg1->nCreatorLevel) > pArg1->nLvlDiff)
    {
        return 4;
    }
    ClientSetClassId((D2ClientStrc*)pArg2, tLocal5.n18);
    strncpy((char*)(&pArg2->n2C), (const char*)(&tLocal5.n12B), 61);
    ClientSetSaveFlags((D2ClientStrc*)pArg2, *(unsigned short*)((char*)&tLocal5 + 20));
    ((void(*)(Object_140C837A0*, unsigned char))ClientSetWeaponSwitch)((Object_140C837A0*)pArg2, (unsigned char)(tLocal5.n10 & 1));
    int nLocal13 = tLocal5.a98[(unsigned int)pArg1->bDifficultyLevel] & 128;
    int nLocal14 = tLocal5.a98[(unsigned int)pArg1->bDifficultyLevel] & 127;
    if (nLocal14 >= (int)(long long)DataTablesGetNumActs(pArg1->gameVersion))
    {
        nLocal14 = 0;
    }
    ClientSetAct((D2ClientStrc*)pArg2, *(unsigned char*)((char*)&nLocal14 + 0));
    ClientSetGuildColorAndEmblem((D2ClientStrc*)pArg2, tLocal5.nF7, 0, 0);
    unsigned long long nLocal15 = 0;
    for (; nLocal15 < 6; ++nLocal15)
    {
        *(int*)((char*)pArg2 + nLocal15 * 16 + 1456) = tLocal5.aDF[nLocal15];
        pArg2->a5A8[nLocal15].p00 = (void*)tLocal5.aAF[nLocal15];
    }
    if (!nLocal12)
    {
        __stosb((unsigned char*)(&tLocal5.p1A0), 0, 16);
        tLocal5.p1A0 = (void*)(unsigned long long)tLocal5.n1C;
        Object_140DCD920_11 tLocal16;
        tLocal16 = *(Object_140DCD920_11*)(&tLocal5.p1A0);
        void* pLocal17 = sub_00000001437AA940((Object_1437AA940*)(&tLocal16));
        ClientSetCharacterCreateTime((D2ClientStrc*)pArg2, pLocal17);
        if ((*(E8*)&pArg1->nGameType) == (E8)3 && !pArg1->dwSeedForced && nLocal13 && !((Object_140DCD920_13*)GetGlobalInitParams())->nB24)
        {
            pArg1->dwSeed = tLocal5.n9B;
        }
        pArg5->p00 = sub_0000000140C98E50(0, tLocal5.n18, 0, 0, pArg1, 0, 0, 0, 0, 0);
        PLRSAVE2_InitPlayerFromClient(pArg1, (UNIT*)(pArg5->p00), (D2ClientStrc*)pArg2);
        void* pLocal18 = pArg5->p00;
        void* pLocal19 = ClientGetGame((D2ClientStrc*)pArg2);
        SUNITMSG_SendUnitToClient((D2GameStrc*)pLocal19, (UNIT*)pLocal18, (D2ClientStrc*)pArg2);
        int nLocal20 = 0;
        int nLocal21;
        int nLocal23;
        int nLocal22;
        for (; nLocal20 < 16; ++nLocal20)
        {
            PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tLocal5.a28[nLocal20]), &nLocal21, &nLocal22, &nLocal23);
            ClientSetHotkeySkill((D2ClientStrc*)((Object_140C83A00*)pArg2), nLocal20, nLocal21, nLocal22, nLocal23);
        }
        D2PlayerDataStrc* ptInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg5->p00);
#line 3284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(ptInfo, "ptInfo");
        PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tLocal5.n68), &nLocal21, &nLocal22, &nLocal23);
        ptInfo->nLeftSkillId = nLocal21;
        ptInfo->nLeftSkillItemId = nLocal23;
        PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tLocal5.n6C), &nLocal21, &nLocal22, &nLocal23);
        ptInfo->nRightSkillId = nLocal21;
        ptInfo->nRightSkillItemId = nLocal23;
        PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tLocal5.n70), &nLocal21, &nLocal22, &nLocal23);
        ptInfo->nSwitchLeftSkillId = nLocal21;
        ptInfo->nSwitchLeftSkillItemId = nLocal23;
        PLRSAVE2_UnpackWord((Object_140DCBCC0*)(&tLocal5.n74), &nLocal21, &nLocal22, &nLocal23);
        ptInfo->nSwitchRightSkillId = nLocal21;
        ptInfo->nSwitchRightSkillItemId = nLocal23;
    }
    pArg7->n00 = tLocal5.n19;
    pArg8->n00 = tLocal5.n1A;
    memcpy(pArg9, &tLocal5.n9F, 16);
    pArg3->p00 = (Object_140DCD920_17*)(&pArg3->p00->n193);
    return nLocal12 ? 2 : 0;
}

// 0x0000000140DCE280
int PLRSAVE2_ReadQuestSection(void* pArg1, UNIT* pArg2, Object_140DCE280** pArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    Object_140DCE280* pLocal1 = *pArg3;
    if ((void*)(&pLocal1->n12A) > pArg4)
        return 15;
    Object_140DCE280* pLocal2 = pLocal1;
    if (pLocal2->n00 != 0x216F6F57)
        return 15;
    if (pLocal2->n04 != 6)
        return 15;
    D2PlayerDataStrc* pLocal3 = UnitGetPlayerInfo(pArg2);
    for (int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
    {
        sub_00000001409A54C0((void**)((void**)&pLocal3->ahQuestRecords)[nLocal4], &pLocal2->at0A[nLocal4], 96, 1);
        if (nArg6)
        {
            void* pLocal5 = ((void**)&pLocal3->ahQuestRecords)[nLocal4];
            if (sub_00000001409A5180((D2QuestFlagsStrc*)pLocal5, 41, 0))
            {
                LogWrite((char const*)"\"PlrSave2\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xD1D, (char const*)"UNIT %u Resetting re-spec quests for difficulty %d", UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xD1D), nLocal4);
                sub_00000001409A52B0((D2QuestFlagsStrc*)pLocal5, 41, 0);
                sub_00000001409A5220((D2QuestFlagsStrc*)pLocal5, 41, 1);
            }
        }
    }
    *pArg3 = (Object_140DCE280*)(&pLocal1->n12A);
    return 0;
}

// 0x0000000140DCE440
int PLRSAVE2_ReadWaypointData(void* pArg1, void* pArg2, Object_140DCE440* pArg3, unsigned long long nArg4)
{
    Object_140DCE440_1* pLocal1 = (Object_140DCE440_1*)pArg3->p00;
    if (&pLocal1->n50 > (void*)nArg4)
    {
        return 16;
    }
    Object_140DCE440_2* pLocal2 = (Object_140DCE440_2*)pLocal1;
    Object_140DCE440_4* pLocal3 = (Object_140DCE440_4*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (pLocal2->n00 != 0x5357)
    {
        return 16;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        void* pLocal5 = &((short*)(&pLocal2->a08[nLocal4]))[0];
        if (((unsigned short*)pLocal5)[0] != 258 && ((unsigned short*)pLocal5)[0] != 257 && ((unsigned short*)pLocal5)[0])
        {
            return 16;
        }
        sub_0000000140B2B520((unsigned short*)pLocal3->a58[nLocal4], &pLocal2->a08[nLocal4]);
    }
    pArg3->p00 = &pLocal1->n50;
    return 0;
}

// 0x0000000140DCE590
int PLRSAVE2_ReadPlrIntroSection(void* pArg1, UNIT* pArg2, Object_140DCE590** pArg3, void* pArg4)
{
    Object_140DCE590* pLocal1 = *pArg3;
    if ((void*)(&pLocal1->n34) > pArg4)
        return 17;
    Object_140DCE590* pLocal2 = pLocal1;
    if (pLocal2->n00 != 0x7701)
        return 17;
    D2PlayerDataStrc* pLocal3 = UnitGetPlayerInfo(pArg2);
    for (int nLocal4 = 0; nLocal4 < 3; ++nLocal4)
    {
        sub_0000000140E08DF0((void***)((void**)&pLocal3->pPlayerIntro)[nLocal4], &pLocal2->ap04[nLocal4]);
        sub_0000000140E08E30(((void**)&pLocal3->pPlayerIntro)[nLocal4], &pLocal2->ap1C[nLocal4]);
    }
    *pArg3 = (Object_140DCE590*)(&pLocal1->n34);
    return 0;
}

// 0x0000000140DCE690
int PLRSAVE2_ReadStatsEx(D2GameStrc* pArg1, void* pArg2, Object_140DCE690* pArg3, unsigned long long nArg4)
{
    Object_140DCE690_1* pLocal1 = (Object_140DCE690_1*)pArg3->p00;
    if (&pLocal1->n02 > (void*)nArg4)
    {
        return 18;
    }
    unsigned short nLocal2 = pLocal1->n00;
    pLocal1 = (Object_140DCE690_1*)(&pLocal1->n02);
    if (nLocal2 != 0x6667)
    {
        return 18;
    }
    Object_140DCE690_2 tLocal4;
    void* pLocal3 = &tLocal4;
    BITMANIP_Initialize((D2BitBufferStrc*)((Object_1419F3AF0*)pLocal3), pLocal1, nArg4 - (long long)pLocal1);
    int nLocal5 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xD8E);
    while (nLocal5 < 511)
    {
        Object_140DCE690_4* pLocal6 = (Object_140DCE690_4*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal5);
        if (!pLocal6)
        {
            DebugTrace("WARNING: sPLAYERSAVEReadStatsEx, Attempt to set an invalid stat!\n");
            return 18;
        }
#line 3481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(pLocal6->n0A > 0, "ptStat->bCSaveBits > 0");
        if (pLocal6->n0A <= 0)
        {
            DebugTrace("WARNING: sPLAYERSAVEReadStatsEx, Attempt to set an invalid stat!\n");
            return 18;
        }
        unsigned short nLocal7 = 0;
        if (pLocal6->n0B > 0)
        {
            nLocal7 = (unsigned short)BITMANIP_ReadSigned(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal6->n0B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xDA4);
        }
        int nValue;
        if (pLocal6->n0A < 32 && pLocal6->a04[1] & ((int*)gdwBitMasks)[4])
            nValue = BITMANIP_ReadSigned(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal6->n0A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xDA9);
        else
            nValue = BITMANIP_Read(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal6->n0A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xDAD);
        STATLIST_SetUnitStat((UNIT*)pArg2, nLocal5, nValue, nLocal7);
        nLocal5 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xDB2);
    }
    pArg3->p00 = (char*)pLocal1 + (long long)BITMANIP_GetSize((Object_1419F3B90*)pLocal3);
    return 0;
}

// 0x0000000140DCE930
int PLRSAVE2_ReadStats(D2GameStrc* pArg1, void* pArg2, Object_140DCE930* pArg3, void* pArg4, unsigned int nArg5, int nArg6)
{
    if (nArg5 > 94)
    {
        return ((int(*)(void*, void*, void*, void*, int))PLRSAVE2_ReadStatsEx)(pArg1, pArg2, pArg3, pArg4, nArg5);
    }
    int nLocal1 = (nArg6 + 7) / 8;
    Object_140DCE930_1* pLocal2 = (Object_140DCE930_1*)pArg3->p00;
    if ((char*)pLocal2 + nLocal1 + 2 > pArg4)
    {
        return 18;
    }
    unsigned short nLocal3 = pLocal2->n00;
    pLocal2 = pLocal2 + 1;
    if (nLocal3 != 0x6667)
    {
        return 18;
    }
    void* pLocal4 = pLocal2;
    pLocal2 = (Object_140DCE930_1*)(&((char*)pLocal2)[nLocal1]);
    if ((int*)pLocal2 + BITMANIP_SumByteTable(pLocal4, nLocal1) > pArg4)
    {
        return 18;
    }
    void* pLocal5 = pLocal2;
    int nLocal6 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nArg6; ++nLocal7)
    {
        if (((unsigned char*)pLocal4)[nLocal7 >> 3] & ((int*)gdwBitMasks)[nLocal7 & 7])
        {
            int nLocal8 = ((int*)pLocal5)[nLocal6];
            ++nLocal6;
            int nLocal9 = nLocal8;
            STATLIST_SetUnitStat((UNIT*)pArg2, nLocal7, nLocal9, 0);
        }
        else
        {
            STATLIST_SetUnitStat((UNIT*)pArg2, nLocal7, 0, 0);
        }
    }
    pArg3->p00 = (int*)pLocal2 + nLocal6;
    if (pArg1->nLvlDiff != 255 && pArg1->nCreatorLevel != 255 && sub_0000000143AAECE0(STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0) - pArg1->nCreatorLevel) > pArg1->nLvlDiff)
    {
        return 18;
    }
    return 0;
}

// 0x0000000140DCEBB0
static int sub_0000000140DCEBB0(D2GameStrc* pArg1, UNIT* pArg2, Object_140DCEBB0* pArg3, void* pArg4, unsigned int nArg5, int nArg6)
{
    if (nArg5 <= 100)
    {
        return PLRSAVE2_ReadStats(pArg1, pArg2, (Object_140DCE930*)pArg3, pArg4, nArg5, nArg6);
    }
    Object_140DCEBB0_1* pLocal1 = (Object_140DCEBB0_1*)pArg3->p00;
    if (&pLocal1->n02 > pArg4)
    {
        return 18;
    }
    unsigned short nLocal2 = pLocal1->n00;
    pLocal1 = (Object_140DCEBB0_1*)(&pLocal1->n02);
    if (nLocal2 != 0x6667)
    {
        return 18;
    }
    Object_140DCEBB0_2 tLocal4;
    void* pLocal3 = &tLocal4;
    BITMANIP_Initialize((D2BitBufferStrc*)((Object_1419F3AF0*)pLocal3), pLocal1, (char*)pArg4 - (char*)pLocal1);
    int nLocal5 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xE10);
    while (nLocal5 < 511)
    {
        Object_140DCEBB0_4* pLocal6 = (Object_140DCEBB0_4*)((void*)DataTablesGetItemStatCost(pArg1->gameVersion, nLocal5));
        if (!pLocal6)
        {
            DebugTrace("WARNING: sPLAYERSAVEReadStatsEx, Attempt to set an invalid stat!\n");
            return 18;
        }
#line 3611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT_TEXT(pLocal6->n0A > 0, "ptStat->bCSaveBits > 0");
        if (pLocal6->n0A <= 0)
        {
            DebugTrace("WARNING: sPLAYERSAVEReadStatsEx, Attempt to set an invalid stat!\n");
            return 18;
        }
        unsigned short nLocal7 = 0;
        if (pLocal6->n0B > 0)
        {
            nLocal7 = (unsigned short)BITMANIP_ReadSigned(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal6->n0B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xE26);
        }
        int nLocal8 = 32;
        int nLocal9 = BITMANIP_Read(pLocal3, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xE2D);
        STATLIST_SetUnitStat(pArg2, nLocal5, nLocal9, nLocal7);
        nLocal5 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xE31);
    }
    pArg3->p00 = (char*)pLocal1 + (long long)BITMANIP_GetSize((Object_1419F3B90*)pLocal3);
    return 0;
}

// 0x0000000140DCEE40
void PLRSAVE2_SetSkillIfLevelSet(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    if (!nArg4)
    {
        return;
    }
    sub_0000000140BF28F0((UNIT*)pArg2, nArg3, nArg4, 1);
}

// 0x0000000140DCEE90
int PLRSAVE2_ReadSkills(D2GameStrc* pArg1, void* pArg2, Object_140DCEE90* pArg3, unsigned long long nArg4, void*, int nArg6)
{
    Object_140DCEE90_1* pLocal1 = (Object_140DCEE90_1*)pArg3->p00;
    if (&pLocal1->n02 > (void*)nArg4)
    {
        return 19;
    }
    unsigned short nLocal2 = pLocal1->n00;
    pLocal1 = (Object_140DCEE90_1*)(&pLocal1->n02);
    if (nLocal2 != 0x6669)
    {
        return 19;
    }
    void* pLocal3 = UnitGetClient((UNIT*)pArg2);
    if (!pLocal3)
    {
        return 19;
    }
    int nLocal4 = ClientGetClassId(pLocal3);
    void* pLocal5 = pLocal1;
    int nLocal6 = 0;
    for (; nLocal6 < nArg6; ++nLocal6)
    {
        int nLocal7 = SKILLS_GetClassSkillId(pArg1->gameVersion, nLocal4, nLocal6);
        if (nLocal6 > SKILLS_GetPlayerSkillCount(pArg1->gameVersion, nLocal4))
        {
            break;
        }
        unsigned char nLocal8 = ((unsigned char*)pLocal5)[nLocal6];
        PLRSAVE2_SetSkillIfLevelSet(pArg1, pArg2, nLocal7, nLocal8);
    }
    SCMD_SendSkillList((D2ClientStrc*)pLocal3, (UNIT*)pArg2);
    SKILLS_RefreshPassivesAndPetLimits((UNIT*)pArg2);
    pArg3->p00 = &((char*)pLocal1)[nArg6];
    return 0;
}

// 0x0000000140DCF010
int PLRSAVE2_ReadItemSection(void* pArg1, void* pArg2, long long* pArg3, long long nArg4, int nArg5, int nArg6, int* pArg7)
{
    long long nLocal1 = *pArg3;
    int nLocal2 = 0;
    int nLocal3 = sub_0000000140340BA0((void*)(nArg4 - nLocal1));
    int nLocal4 = PLRSAVE_ReadItemSection(pArg1, pArg2, (void*)nLocal1, nArg5, nLocal3, nArg6, &nLocal2);
    if (nLocal4 != 0)
    {
        if (pArg7)
            *pArg7 = nLocal4;
        return 20;
    }
    *pArg3 = nLocal1 + (long long)nLocal2;
    return 0;
}

// 0x0000000140DCF0F0
int PLRSAVE2_ReadCorpses(void* pArg1, void* pArg2, Object_140DCF0F0* pArg3, unsigned long long nArg4, int nArg5, Object_140DCF0F0_1* pArg6)
{
    long long nLocal1 = (long long)pArg3->p00;
    void* pLocal2 = UnitGetClient((UNIT*)pArg2);
    if (!pLocal2)
    {
        if (pArg6)
        {
            pArg6->n00 = 101;
        }
        return 21;
    }
    if ((unsigned long long)(nLocal1 + 4) > nArg4)
    {
        if (pArg6)
        {
            pArg6->n00 = 102;
        }
        return 21;
    }
    if (((Object_140DCF0F0_2*)nLocal1)->n00 != 0x4D4A)
    {
        if (pArg6)
        {
            pArg6->n00 = 103;
        }
        return 21;
    }
    nLocal1 += 2;
    unsigned short nLocal3 = ((Object_140DCF0F0_2*)nLocal1)->n00;
    nLocal1 += 2;
    if (nLocal3 > 1)
    {
        if (pArg6)
        {
            pArg6->n00 = 104;
        }
        return 21;
    }
    int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        if ((unsigned long long)(nLocal1 + 12) > nArg4)
        {
            if (pArg6)
            {
                pArg6->n00 = 105;
            }
            return 21;
        }
        void* pLocal5 = (void*)nLocal1;
        nLocal1 += 12;
        void* pLocal6 = sub_0000000140C98E50(0, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xECA), 0, 0, (D2GameStrc*)pArg1, 0, 1, 17, 0, 0);
        if (!pLocal6)
        {
            if (pArg6)
            {
                pArg6->n00 = 106;
            }
            return 21;
        }
        UNITS_SetUnitFlag04((UNIT*)pLocal6, 0);
        sub_00000001409F4720((UNIT*)pLocal6, 1);
        UnitSetClient((UNIT*)pLocal6, pLocal2);
        UnitSetPlayerName((UNIT*)pLocal6, ClientGetPlayerName((D2ClientStrc*)pLocal2));
        SUNIT_InitSeed((UNIT*)pLocal6, (D2SeedStrc*)sub_0000000140BA5230(pArg1));
        SKILLS_GetPassiveState((UNIT*)pLocal6, 7, 1);
        sub_00000001409F4B10((UNIT*)pLocal6, 0);
        int nLocal7 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xED9);
        void* pLocal8 = UNITS_GetInventory((UNIT*)pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xED9);
        INVENTORY_SetOwnerId((D2InventoryStrc*)pLocal8, nLocal7);
        int nLocal9 = 0;
        int nLocal10 = PLRSAVE2_ReadItemSection(pArg1, pLocal6, &nLocal1, (long long)nArg4, nArg5, 1, &nLocal9);
        if (nLocal10)
        {
            if (pArg6)
            {
                pArg6->n00 = nLocal9;
            }
            return 21;
        }
        int nLocal11 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xEE4);
        void* pLocal12 = UNITS_GetInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xEE4);
        INVENTORY_CreateCorpseForPlayer((D2InventoryStrc*)pLocal12, nLocal11, 0, 1);
        int nLocal13 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xEE5);
        int nLocal14 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xEE5);
        D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers((D2GameStrc*)pArg1, nLocal14, nLocal13, 1);
    }
    pArg3->p00 = (void*)nLocal1;
    return 0;
}

// 0x0000000140DCF540
void* PLRSAVE2_ReadMercData(Object_140E03880* pArg1, UNIT* pArg2, Object_140DCF540* pArg3, int nArg4)
{
    if (pArg3->n0C == 0 && pArg3->n04 == 0 && !pArg3->n08)
        return nullptr;
    Object_140DCF540 tLocal1;
    tLocal1 = *pArg3;
    pArg3 = &tLocal1;
    Object_140DCF540_1* pLocal3 = (Object_140DCF540_1*)sub_0000000140A8CB10(pArg1->n106, Byte(pArg1->n106) != Byte(1) ? 1 : 0, pArg3->n0A, 1);
    if (!pLocal3)
        return nullptr;
    pArg3->n08 = (unsigned short)(pArg3->n08 + pLocal3->n14C);
    if (pArg3->n08 > pLocal3->n14E)
        pArg3->n08 = pLocal3->n14C;
    int nLocal4 = pArg3->n00 & 0x10000;
    UNIT* pLocal5 = (UNIT*)((void*(*)(void*, void*, unsigned short, int, unsigned short, unsigned int, int))D2GAME_MERCS_Create)(pArg1, pArg2, pArg3->n08, pArg3->n04, pArg3->n0A, pLocal3->n08, nLocal4);
    if (!pLocal5)
        return nullptr;
    Object_140D77610_1 tLocal6;
    tLocal6.n00 = pArg3->n04;
    tLocal6.n04 = pArg3->n08;
    tLocal6.n08 = pArg3->n0A;
    sub_0000000140D77610(pArg2, 7, UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xF0B), &tLocal6);
    int nLocal7 = StatsGetCurrentStat(pArg2, 12, 0);
    int nLocal8 = DATATBLS_GetMaxLevel(pArg1->n106, 0);
    int nLocal9 = 1;
    unsigned int nLocal10 = pArg3->n0C;
    if (StatsGetCurrentStat(pLocal5, 13, 0) < nLocal10)
        STATLIST_SetUnitStat(pLocal5, 13, nLocal10, 0);
    D2GAME_MERCS_SendStat(pLocal5, 13, nLocal10);
    while (true)
    {
        pLocal3 = (Object_140DCF540_1*)sub_0000000140A8CB10(pArg1->n106, Byte(pArg1->n106) != Byte(1) ? 1 : 0, pArg3->n0A, nLocal9);
        if (!pLocal3)
        {
            ((void(*)(Object_140E03880*, D2UnitStrc*))GameFreeUnit)(pArg1, (D2UnitStrc*)pLocal5);
            return nullptr;
        }
        int nLocal12 = nLocal9 + 1;
        if (nLocal12 > nLocal8)
            break;
        unsigned int nLocal13 = sub_0000000140B007E0(nLocal12, pLocal3->n20);
        if (nLocal10 < nLocal13)
            break;
        nLocal9 = nLocal12;
    }
    MONSTERAI_UpdateMercStatsAndSkills(pArg1, pArg2, pLocal5, nLocal9);
    if (nLocal4 != 0)
    {
        ((void(*)(void*, int, int))sub_00000001409F3A00)(pLocal5, 0x10000, 1);
        ((int(*)(void*, void*, int))SUNIT_SetCombatMode)(pArg1, pLocal5, 12);
        MONSTER_DeleteEvents(pArg1, pLocal5);
    }
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    D2_ASSERT_TEXT(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xF34), "UnitGetInventoryEx(hHire, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Player\\\\PlrSave2.cpp\", 3892u)");
    return pLocal5;
}

// 0x0000000140DCF9A0
int PLRSAVE2_ReadPetSection(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140DCF9A0* pArg4, unsigned long long nArg5, int nArg6, Object_140DCF9A0_3* pArg7)
{
    long long nLocal1 = (long long)pArg4->p00;
    if ((*(E8*)&pArg1->gameVersion) == (E8)1)
    {
        return 0;
    }
    if ((unsigned long long)(nLocal1 + 2) > nArg5)
    {
        return 0;
    }
    if (((Object_140DCF9A0_2*)nLocal1)->n00 != 0x666A)
    {
        if (pArg7)
        {
            pArg7->n00 = 101;
        }
        return 22;
    }
    nLocal1 += 2;
    if (pArg3)
    {
        int nLocal2 = 0;
        int nLocal3 = PLRSAVE2_ReadItemSection(pArg1, pArg3, &nLocal1, (long long)nArg5, nArg6, 0, &nLocal2);
        if (nLocal3)
        {
            if (pArg7)
            {
                pArg7->n00 = nLocal2;
            }
            return 22;
        }
        D2GAME_ITEMS_UpdateInventoryItems(pArg1, pArg3, 0, 0);
        sub_0000000140C64C70(pArg1, pArg3, 0);
        if (!UnitIsDead((UNIT*)pArg3))
        {
            STATLIST_SetUnitStat((UNIT*)pArg3, 6, StatsGetCurrentMaxHP((UNIT*)pArg3), 0);
        }
    }
    pArg4->p00 = (void*)nLocal1;
    return 0;
}

// 0x0000000140DCFB20
int PLRSAVE2_CreateItem(D2GameStrc* pArg1, void* pArg2, Object_140DCFB20_1* pArg3, Object_140DCFB20* pArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = pArg4->p00;
    pArg3->p00 = 0;
    int nLocal2 = sub_0000000140340BA0((void*)((char*)pArg5 - (char*)pLocal1));
    Object_140DCFB20_3 tLocal3;
    ((int(*)(unsigned char, void*, void*, int, void*, int))ITEMS_GetCompactItemDataFromBitstream)(pArg1->gameVersion, pLocal1, (void*)(long long)nLocal2, 1, &tLocal3, nArg6);
    if (tLocal3.n00 == -1)
    {
        return 0;
    }
    void* pLocal4 = ITEMSCreateEx(pArg1, 0, pLocal1, nLocal2, 1, (Object_140C05090*)(&tLocal3), &nLocal2, nArg6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xF82);
    if (!pLocal4)
    {
        return 0;
    }
    pLocal1 = &((char*)pLocal1)[nLocal2];
    if (sub_0000000140BD6700((Object_140BD6700*)pArg1, pArg2, pLocal4, (unsigned int)nArg6))
    {
        GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal4));
        pLocal4 = 0;
    }
    if (pLocal4)
    {
        sub_0000000140C0A320(pLocal4, nArg6);
        sub_0000000140E01D50((UNIT*)pLocal4);
    }
    int nLocal5 = tLocal3.n14;
    void* pLocal6 = pLocal4;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        nLocal2 = sub_0000000140340BA0((void*)((char*)pArg5 - (char*)pLocal1));
        ((int(*)(unsigned char, void*, void*, int, void*, int))ITEMS_GetCompactItemDataFromBitstream)(pArg1->gameVersion, pLocal1, (void*)(long long)nLocal2, 1, &tLocal3, nArg6);
        pLocal4 = ITEMSCreateEx(pArg1, 0, pLocal1, nLocal2, 1, (Object_140C05090*)(&tLocal3), &nLocal2, nArg6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xFA3);
        if (!pLocal4)
        {
            GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal6));
            return 0;
        }
        pLocal1 = &((char*)pLocal1)[nLocal2];
        if (sub_0000000140BD6700((Object_140BD6700*)pArg1, pArg2, pLocal4, (unsigned int)nArg6))
        {
            GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal4));
            pLocal4 = 0;
        }
        if (pLocal4)
        {
            sub_0000000140C0A320(pLocal4, nArg6);
            sub_0000000140E01D50((UNIT*)pLocal4);
            UNITS_ChangeAnimMode((UNIT*)pLocal4, 4);
            if (!ITEMMODE_PlaceCursorItemInBelt(pArg1, (UNIT*)pArg2, UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xFBC), UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0xFBC), 0))
            {
                GameFreeUnit(pArg1, (UNIT*)((D2UnitStrc*)pLocal6));
                return 0;
            }
        }
    }
    if (ITEMSDataGetFlags((UNIT*)pLocal6) & 0x4000000)
    {
        unsigned char nLocal8 = 0;
        Object_140DCFB20_4* pLocal9 = (Object_140DCFB20_4*)ITEMS_GetRunesTxtRecordFromItem((UNIT*)pLocal6);
        if (!pLocal9)
        {
            nLocal8 = 1;
        }
        else
        {
            if (pLocal9->n40 && (*(E8*)&pArg1->nGameType) == E8() && !pArg1->bIsLadderGame && sub_0000000140B990D0() == 1)
            {
                nLocal8 = 1;
            }
        }
        if (nLocal8)
        {
            ITEMS_RemoveFromAllPlayers(pArg1, (UNIT*)pLocal6);
            pLocal4 = 0;
            pLocal6 = 0;
            LOGMANAGER_LogWritePrefixedLine("ITEM", "FA454263-EC65-43EE-B05E-23127062668E Game Account Id: %llu, NameId: %04X", ((Object_140DCFB20_5*)UnitGetClient((UNIT*)pArg2))->p18, pLocal9 ? pLocal9->n46 : (unsigned short)65535);
        }
    }
    pArg4->p00 = pLocal1;
    pArg3->p00 = pLocal6;
    return 1;
}

// 0x0000000140DD0050
int sub_0000000140DD0050(Object_140DD0050_1* pArg1, void* pArg2, Object_140DD0050* pArg3, void* pArg4, int nArg5)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3->p00;
    if (pArg1->n106 == (E8)1)
    {
        return 0;
    }
    if ((void*)(nLocal1 + 2) > pArg4)
    {
        return 0;
    }
    if (((Object_140DD0050_2*)nLocal1)->n00 != 0x666B)
    {
        return 23;
    }
    nLocal1 += 2;
    unsigned char nLocal2 = *(unsigned char*)((char*)((void*)nLocal1) + 0);
    ++nLocal1;
    if (nLocal2)
    {
        void* pLocal3 = 0;
        if (!PLRSAVE2_CreateItem((D2GameStrc*)pArg1, pArg2, (Object_140DCFB20_1*)(&pLocal3), (Object_140DCFB20*)(&nLocal1), pArg4, nArg5))
        {
            return 23;
        }
        if (pLocal3)
        {
            Object_140DD0050_3 tLocal4;
            Object_140DD0050_4 tLocal5;
            sub_0000000140DD4EE0(&tLocal4, sub_0000000140DD58B0(&tLocal5, &pArg1, &pLocal3));
            unsigned char nLocal6 = 1;
            void* pLocal7 = SKILLS_GetHighestLevelSkillFromUnitAndId((UNIT*)pArg2, 90, 1);
            if (!pLocal7)
            {
                int nLocal8 = 0;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal8;
            }
            int nLocal10;
            int nLocal9 = sub_0000000140BF38C0((UNIT*)pArg2, 0, 90, SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal7), 1, 0), &nLocal10, 0, 0);
            if (nLocal9 < 0 || nLocal9 >= DataTablesGetMonsterCount((unsigned char)pArg1->n106))
            {
                int nLocal11 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal11;
            }
            if (nLocal10 < 0 || nLocal10 >= 16)
            {
                int nLocal12 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal12;
            }
            D2SkillsTxt_inD0050* pLocal13 = (D2SkillsTxt_inD0050*)SKILLS_GetSkillsTxtRecord((unsigned char)pArg1->n106, 90);
            if (pLocal13->bPetType < 0 || pLocal13->bPetType >= DataTablesGetNumPetTypes((unsigned char)pArg1->n106))
            {
                int nLocal14 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal14;
            }
            unsigned char nLocal15;
            unsigned char nLocal16;
            sub_0000000140A42160((UNIT*)pLocal3, &nLocal15, &nLocal16);
            if (!nLocal15 || nLocal15 >= 11)
            {
                int nLocal17 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal17;
            }
            int nLocal18 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x101D);
            unsigned char nLocal19 = (unsigned char)pArg1->n106;
            if (!sub_0000000140A45AB0(nLocal19, nLocal18))
            {
                int nLocal20 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal20;
            }
            if (!ITEMSDataTestFlagsDebug((UNIT*)pLocal3, 16, 0x101F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"))
            {
                int nLocal21 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal21;
            }
            void* pLocal22 = sub_0000000140C98E50(1, nLocal9, 0, 0, (D2GameStrc*)pArg1, 0, 1, 1, 0, 0);
            if (!pLocal22)
            {
                int nLocal23 = 23;
                sub_0000000140DD61B0(&tLocal4);
                return nLocal23;
            }
            sub_0000000140DD72F0(&tLocal4);
            sub_00000001409F3A00((UNIT*)pLocal22, (int)0x80000000, 1);
            MonsterRegion_IncSpawnCount(&pArg1->n1D8, 0, pLocal22, ((Object_140DD0050_6*)((void*)DATATBLS_GetMonStatsTxtRecord((unsigned char)pArg1->n106, nLocal9)))->a3C[2] & ((int*)gdwBitMasks)[2] ? true : false);
            SUNIT_SetAlignment((UNIT*)pLocal22, 2, 1);
            sub_00000001409F4550(pLocal22, 1);
            int nLocal24 = SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal7), 1, 0);
            unsigned int nLocal25 = pLocal13->dwPetMax;
            unsigned char nLocal26 = (unsigned char)pArg1->n106;
            int nLocal27;
            if (sub_0000000140AE7590(nLocal26, pArg2, nLocal25, 90, nLocal24) < 1)
            {
                nLocal27 = 1;
            }
            else
            {
                int nLocal28 = SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal7), 1, 0);
                unsigned int nLocal29 = pLocal13->dwPetMax;
                unsigned char nLocal30 = (unsigned char)pArg1->n106;
                nLocal27 = sub_0000000140AE7590(nLocal30, pArg2, nLocal29, 90, nLocal28);
            }
            sub_0000000140D770D0(pArg1, pArg2, pLocal22, pLocal13->bPetType, nLocal27);
            int nLocal31 = UnitGetType((UNIT*)pArg2);
            int nLocal32 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x102C);
            void* pLocal33 = pArg1;
            sub_0000000140CC45A0(pLocal33, (UNIT*)pLocal22, nLocal32, nLocal31, 0, 0);
            void* pLocal34 = CMNACCESS_GetMonsterUnk30((UNIT*)pLocal22);
            void* pLocal35 = pArg1;
            sub_0000000140CC00A0((Object_140CC00A0_1*)pLocal35, pLocal22, pLocal34, 0);
            MONSTER_UpdateAiCallbackEvent((D2GameStrc*)pArg1, (UNIT*)pLocal22, 0);
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pLocal22, 2, 0);
            EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pLocal22), 2, pArg1->n170 + 25, 0, 0, 0);
            unsigned char added = (unsigned char)sub_0000000140C63420(pArg1, (UNIT*)pLocal22, (UNIT*)pLocal3, nLocal15);
#line 4147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
            D2_ASSERT_TEXT(added, "added");
            if (false)
            {
                sub_0000000140BBFFF0(&added);
            }
            int nLocal37 = GameGetNextCastId((D2GameStrc*)pArg1);
            int nLocal38 = SkillsGetLevel((UNIT*)pArg2, (D2SkillStrc*)((Object_1409D5AE0*)pLocal7), 1, 0);
            void* pLocal39 = pArg1;
            SKILLS_SetGolemStats(pLocal39, pArg2, pLocal22, 90, nLocal38, nLocal37);
            int nLocal40 = UnitGetTargetListNo((UNIT*)pArg2);
            void* pLocal41 = pArg1;
            sub_0000000140E7F4E0((Object_140E7F4E0*)pLocal41, (UNIT*)pLocal22, 0, nLocal40);
            sub_0000000140DD61B0(&tLocal4);
        }
    }
    pArg3->p00 = (void*)nLocal1;
    return 0;
}

// 0x0000000140DD0910
static int sub_0000000140DD0910(Object_140DD0910_1* pArg1)
{
    Object_140DD0910 tLocal1;
    sub_0000000140ABA9D0((Object_140ABA9D0*)(&tLocal1));
    switch ((int)pArg1->n02)
    {
    case 1:
    case 2:
        tLocal1.a = (Prop)pArg1->n02;
    }
    if (tLocal1.a != Prop::None)
    {
        if (pArg1->n04 > 0)
        {
            tLocal1.b = (unsigned short)(pArg1->n04 - 1);
        }
        else
        {
            tLocal1.a = Prop::None;
        }
    }
    return *(int*)&tLocal1;
}

// 0x0000000140DD0990
static int sub_0000000140DD0990_RestorePet(D2GameStrc* ptGame, UNIT* hPlayer, const D2SavedPetStrc& tPet, int nSaveVersion)
{
    D2ReviveKindStrc tKind = ((D2ReviveKindStrc(*)(const D2SavedKindStrc&))sub_0000000140DD0910)(((const D2SavedPetStrc_inD0990&)tPet).tKind);
    if ((*(D2ReviveKind*)&tKind.nKind) == (D2ReviveKind)0)
        return 0;
    const unsigned char bAny = 1;
    D2SkillStrc* ptRevive = SKILLS_GetHighestLevelSkillFromUnitAndId(hPlayer, 382, bAny);
    if (!ptRevive)
        return 0;
    int nClass = -1;
    switch ((int)(*(D2ReviveKind*)&tKind.nKind))
    {
    case 1:
    {
        void* ptMonster = sub_0000000140A8F8E0(ptGame->gameVersion, tKind.nId);
        if (ptMonster)
            nClass = tKind.nId;
        break;
    }
    case 2:
    {
        void* ptSuper = sub_0000000140A8F980(ptGame->gameVersion, tKind.nId);
        if (ptSuper)
        {
            D2SuperUniquesTxt* ptSuperUnique = DATATBLS_GetSuperUniquesTxtRecord(ptGame->gameVersion, tKind.nId);
            if (ptSuperUnique && ptSuperUnique->nMonster >= 0)
                nClass = ptSuperUnique->nMonster;
        }
        break;
    }
    }
    if (nClass == -1)
        return 0;
    const D2SavedPetStrc_inD0990& tSaved = ((const D2SavedPetStrc_inD0990&)tPet);
    D2MonsterStatsStrc tStats = {};
    tSaved.tStats.sub_0000000140DD7540(&tStats);
    D2MonsterCreateStrc tCreate = {};
    tCreate.nFlags = 0xC08;
    tCreate.pStats = &tStats;
    if (tSaved.nMarks)
    {
        const unsigned char bMinion = 0;
        if (sub_0000000140A80DF0(tSaved.nMarks, bMinion))
            tCreate.nFlags |= 0x100;
        if (tSaved.nMarks & 0x10)
            tCreate.nFlags |= 0x200;
        if (tSaved.nMarks & 0x600)
            tCreate.nFlags |= 0x1000;
    }
    void* pCreate = nullptr;
    pCreate = &tCreate;
    UNIT* hPet = sub_0000000140C98E50(1, nClass, 0, 0, ptGame, nullptr, 1, 1, -1, &pCreate);
    if (hPet)
    {
        ((void(*)(UNIT*, unsigned int, int))sub_00000001409F3A00)(hPet, 0x80000000, 1);
        MonsterSetSummonerFlag(hPet, 2, 1);
        if (tSaved.nMarks)
            ((void(*)(UNIT*, unsigned short, unsigned short, short, const void*))sub_0000000140CA9520)(hPet, tSaved.nName, tSaved.nMarks, tKind.nId, tSaved.tMods.data());
        int nCastId = GameGetNextCastId(ptGame);
        int nLevel = SkillsGetLevel(hPlayer, ptRevive, 1, 0);
        const unsigned char bSilent = 0;
        if (!sub_0000000140DE09C0(ptGame, hPlayer, hPet, 382, nLevel, nCastId, bSilent))
            GameFreeUnit(ptGame, hPet);
        else
        {
            const unsigned char* pItems = ((const D2SavedPetStrc_inD0990&)tPet).tItems.data();
            const unsigned char* pEnd = pItems + ((const D2SavedPetStrc_inD0990&)tPet).tItems.size();
            int eError = ((int(*)(D2GameStrc*, UNIT*, const unsigned char**, const unsigned char*, int, int))sub_0000000140DCEBB0)(ptGame, hPet, &pItems, pEnd, nSaveVersion, tSaved.nVersion);
            if (eError == 0)
                STATLIST_SetUnitStat(hPet, 6, StatsGetCurrentStat(hPet, 7, 0), 0);
            else
                GameFreeUnit(ptGame, hPet);
        }
    }
    else
    {
#line 4335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        D2_ASSERT(false);
    }
    return 0;
}

// 0x0000000140DD0F30
static int sub_0000000140DD0F30(Object_140DD0F30* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)4;
    void* pLocal2 = (void*)88;
    void* pLocal3 = (void*)2;
    void* pLocal4 = (void*)58;
    unsigned short nLocal5 = 0;
    Object_140DD0F30_3* pLocal6 = (Object_140DD0F30_3*)pArg1->p00;
    void* pLocal7 = sub_0000000140503460(pLocal6, pArg2);
    if (pLocal7 < (void*)4)
    {
        return 0;
    }
    Object_140DD0F30_1* pLocal8 = (Object_140DD0F30_1*)pLocal6;
    pLocal8 = pLocal8 + 1;
    unsigned char nLocal9 = pLocal8->n00;
    if (nLocal9 < 1)
    {
        pArg1->p00 = (Object_140DD0F30_2*)(&pArg1->p00->n04);
        return 0;
    }
    pLocal6 = (Object_140DD0F30_3*)(&pLocal6->n04);
    void* pLocal10 = sub_0000000140503460(pLocal6, pArg2);
    if (pLocal10 < (void*)88)
    {
        return 5;
    }
    pLocal6 = pLocal6 + 1;
    nLocal5 = pLocal6->n00;
    void* pLocal11 = sub_0000000140503460(pArg1->p00, pArg2);
    unsigned long long nLocal12 = (unsigned long long)(unsigned int)nLocal5 + 92;
    if (pLocal11 < (void*)nLocal12)
    {
        return 5;
    }
    pArg1->p00 = (Object_140DD0F30_2*)((char*)pArg1->p00 + nLocal12);
    return 0;
}

// 0x0000000140DD10B0
int sub_0000000140DD10B0_ReadPet(D2GameStrc* ptGame, UNIT* hPlayer, const unsigned char** ppData, const unsigned char* pEnd, unsigned int nSaveVersion)
{
    if ((*(GameVersion*)&ptGame->gameVersion) == (GameVersion)1)
        return 0;
    const unsigned char* pData = *ppData;
    D2GuardRead tGuard(D2UndoRead(pData, ppData));
    if (nSaveVersion <= 102)
        return ((int(*)(const unsigned char**, const unsigned char*))sub_0000000140DD0F30)(&pData, pEnd);
    unsigned long long nLeft = ((long long(*)(const unsigned char*, const unsigned char*))sub_0000000140503460)(pData, pEnd);
    if (nLeft < sizeof(unsigned short))
        return 0;
    PetVersion nVersion = (PetVersion)*(const unsigned short*)pData;
    pData += sizeof(unsigned short);
    if (nVersion == (PetVersion)0 || sub_0000000140DD66B0((unsigned short)nVersion) > sub_0000000140DD66B0(1))
        return 29;
    unsigned long long nHeadLeft = ((long long(*)(const unsigned char*, const unsigned char*))sub_0000000140503460)(pData, pEnd);
    if (nHeadLeft < 4)
        return 5;
    D2PetHeadStrc tHead;
    if (!((bool(*)(const unsigned char**, const unsigned char*, D2PetHeadStrc&))sub_0000000140DD14E0)(&pData, pEnd, tHead))
        return 5;
    if (tHead.nMagic != 0x666C || tHead.nPets > 1)
        return 29;
    if (!tHead.nPets)
        return 0;
    D2SavedPetStrc_inD10B0 tPet;
    if (!((bool(*)(const unsigned char**, const unsigned char*, D2SavedPetStrc_inD10B0&))sub_0000000140DD1550)(&pData, pEnd, tPet))
        return 5;
    unsigned long long nStatsLeft = ((long long(*)(const unsigned char*, const unsigned char*))sub_0000000140503460)(pData, pEnd);
    if (nStatsLeft < tPet.nStatBytes)
        return 5;
    tPet.stats.resize(tPet.nStatBytes);
    memcpy(tPet.stats.data(), pData, tPet.stats.size());
    pData += tPet.stats.size();
    int eError = ((int(*)(D2GameStrc*, UNIT*, const D2SavedPetStrc_inD10B0&, int, unsigned short))sub_0000000140DD0990_RestorePet)(ptGame, hPlayer, tPet, nSaveVersion, (unsigned short)nVersion);
#line 4494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
    if (eError)
#line 4495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp"
        LogWrite("\"PlrSave2\"", 2, __FILE__, __LINE__, "[PLAYERSAVERead]  Failed to recreate Bind Demon, Demon will be deleted.", "");
    return 0;
}

// 0x0000000140DD14E0
static bool sub_0000000140DD14E0(Object_140DD14E0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140941530(pArg1->p00, pArg2) < (void*)4)
    {
        return false;
    }
    memcpy(pArg3, pArg1->p00, 4);
    pArg1->p00 = (Object_140DD14E0_1*)(&pArg1->p00->n04);
    return true;
}

// 0x0000000140DD1550
static bool sub_0000000140DD1550(Object_140DD1550* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140941530(pArg1->p00, pArg2) < (void*)92)
    {
        return false;
    }
    memcpy(pArg3, pArg1->p00, 92);
    pArg1->p00 = (Object_140DD1550_1*)(&pArg1->p00->n5C);
    return true;
}

// 0x0000000140DD15C0
int PLRSAVE2_GetItemGUIDFromIndex(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3)
{
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x1198);
    if (!pLocal1)
        return -1;
    int nLocal2 = 1;
    UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal3)
    {
        UNIT* pLocal4 = (UNIT*)INVENTORY_UnitIsItem(pLocal3);
        pLocal3 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal3);
        if (nLocal2 == nArg3)
            return UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x11A5);
        ++nLocal2;
    }
    void* pLocal5 = INVENTORY_GetFirstCorpse(pLocal1);
    while (pLocal5)
    {
        int nLocal6 = sub_0000000140A728E0(pLocal5);
        UNIT* pLocal7 = (UNIT*)((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)(pArg1, 0, nLocal6);
        if (pLocal7)
        {
            D2InventoryStrc* pLocal8 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x11B2);
            if (pLocal8 && (unsigned int)((int(*)(void*))INVENTORY_GetItemCount)(pLocal8) > 0)
            {
                UNIT* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal8);
                while (pLocal9)
                {
                    UNIT* pLocal10 = (UNIT*)INVENTORY_UnitIsItem(pLocal9);
                    pLocal9 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal9);
                    if (nLocal2 == nArg3)
                        return UnitGetIdEx(pLocal10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x11BC);
                    ++nLocal2;
                }
            }
        }
        pLocal5 = sub_0000000140A72870(pLocal5);
    }
    return -1;
}

// 0x0000000140DD1790
void PLRSAVE2_InitializeStats(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    D2PlayerDataStrc* pLocal2 = UnitGetPlayerInfo(pArg2);
    int nLocal3 = StatsGetCurrentStat(pArg2, 14, 0);
    if (nLocal3 < 0 || nLocal3 > UNITS_GetInventoryGoldLimit(pArg2))
        StatsSetCurrentStat(pArg2, 14, 0);
    nLocal3 = StatsGetCurrentStat(pArg2, 15, 0);
    if (nLocal3 < 0 || nLocal3 > sub_00000001409FF0E0(pArg2))
        StatsSetCurrentStat(pArg2, 15, 0);
    int nLocal4 = STATLIST_GetMaxStaminaFromUnit(pArg2);
    STATLIST_SetUnitStat(pArg2, 10, nLocal4, 0);
    for (int nLocal5 = 0; nLocal5 < 16; ++nLocal5)
    {
        int nLocal6;
        int nLocal7;
        int nLocal8;
        ClientGetHotkeySkill((D2ClientStrc*)((Object_140C83B00*)pLocal1), nLocal5, &nLocal6, &nLocal7, &nLocal8);
        if (nLocal8 != 0)
        {
            nLocal8 = PLRSAVE2_GetItemGUIDFromIndex(pArg1, pArg2, nLocal8);
            ClientSetHotkeySkill((D2ClientStrc*)((Object_140C83A00*)pLocal1), nLocal5, nLocal6, nLocal7, nLocal8);
        }
    }
    if (pLocal2->nLeftSkillItemId != 0)
        pLocal2->nLeftSkillItemId = PLRSAVE2_GetItemGUIDFromIndex(pArg1, pArg2, pLocal2->nLeftSkillItemId);
    if (pLocal2->nRightSkillItemId != 0)
        pLocal2->nRightSkillItemId = PLRSAVE2_GetItemGUIDFromIndex(pArg1, pArg2, pLocal2->nRightSkillItemId);
    if (pLocal2->nSwitchLeftSkillItemId != 0)
        pLocal2->nSwitchLeftSkillItemId = PLRSAVE2_GetItemGUIDFromIndex(pArg1, pArg2, pLocal2->nSwitchLeftSkillItemId);
    if (pLocal2->nSwitchRightSkillItemId != 0)
        pLocal2->nSwitchRightSkillItemId = PLRSAVE2_GetItemGUIDFromIndex(pArg1, pArg2, pLocal2->nSwitchRightSkillItemId);
    if (pLocal2->nLeftSkillId != 0)
        D2GAME_AssignSkill(pArg2, 1, pLocal2->nLeftSkillId, pLocal2->nLeftSkillItemId);
    if (pLocal2->nRightSkillId != 0)
        D2GAME_AssignSkill(pArg2, 0, pLocal2->nRightSkillId, pLocal2->nRightSkillItemId);
    if (nArg3 == 0)
    {
        STATLIST_SetUnitStat(pArg2, 6, StatsGetCurrentMaxHP(pArg2), 0);
        STATLIST_SetUnitStat(pArg2, 8, sub_0000000140916110(pArg2), 0);
    }
    else
    {
        int nLocal9 = StatsGetCurrentMaxHP(pArg2);
        STATLIST_SetUnitStat(pArg2, 6, *(int*)sub_0000000140618580((Object_140618580*)(&nArg3), (Object_140618580_1*)(&nLocal9)), 0);
        int nLocal10 = sub_0000000140916110(pArg2);
        STATLIST_SetUnitStat(pArg2, 8, *(int*)sub_0000000140618580((Object_140618580*)(&nArg4), (Object_140618580_1*)(&nLocal10)), 0);
    }
    STATLIST_SetUnitStat(pArg2, 68, 100, 0);
    STATLIST_SetUnitStat(pArg2, 67, 100, 0);
    STATLIST_SetUnitStat(pArg2, 69, 100, 0);
    int nLocal11 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    int nLocal12 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrSave2.cpp", 0x1202);
    unsigned char nLocal13 = pArg1->n106;
    int nLocal14 = DATATBLS_GetLevelThreshold(nLocal13, nLocal12, nLocal11);
    STATLIST_SetUnitStat(pArg2, 30, nLocal14, 0);
    if (ClientGetSwitchWeapon((D2ClientStrc*)((Object_140C83770*)pLocal1)))
        sub_0000000140C7CDC0(pLocal1);
}

// 0x0000000140DD4B90
void* sub_0000000140DD4B90(Object_140DD4B90* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    *(Object_140DD4B90_1*)(&pArg1->n08) = *(Object_140DD4B90_1*)sub_0000000140DD50F0(pArg3);
    return pArg1;
}

// 0x0000000140DD4D90
void sub_0000000140DD4D90(void* pArg1, void* pArg2, Object_140DD4D90* pArg3, unsigned char nArg4)
{
    ((void(*)(void*, void*, int))sub_0000000140DD5090)(pArg1, (void*)((char*)pArg2 - (char*)pArg1), pArg3->n00);
}

// 0x0000000140DD4FB0
void* sub_0000000140DD4FB0(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, Fn_140DD4FB0 pArg4)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (pArg4(*(bool*)&*pArg1))
        {
            *pArg3 = *pArg1;
            ++pArg3;
        }
    }
    return pArg3;
}

// 0x0000000140DD5090
void* sub_0000000140DD5090(void* pArg1, long long nArg2, int nArg3)
{
    if (nArg2 <= 0)
    {
        return pArg1;
    }
    memset(pArg1, *(unsigned char*)&nArg3, (unsigned long long)nArg2);
    return (char*)pArg1 + nArg2;
}

// 0x0000000140DD5140
void* sub_0000000140DD5140(Object_140DD5140* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140DD4B70(&nLocal3, sub_0000000140DD76B0(pArg1, &nLocal2));
    sub_0000000140DD7EE0(pArg1);
    void* pLocal4 = sub_0000000140DD7CE0(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000140DD5130(pArg3)));
    void** pLocal5 = (void**)sub_0000000140DD7C20(pArg1, pLocal4, sub_0000000140DD5130(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_140DD5140_1 tLocal8;
        sub_0000000140DD4BF0(pArg2, sub_0000000140DD5C70(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_0000000140DD80D0(&nLocal3, (void*)1);
    void* pLocal10 = operator new(32, pLocal9);
    void* pLocal11 = sub_0000000140DD50F0(pArg3);
    sub_0000000140DD4B90((Object_140DD4B90*)pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_0000000140DD79E0(pArg1))
        pLocal4 = sub_0000000140DD7CE0(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000140DD5130(pArg3)));
    unsigned char nLocal12 = 1;
    Object_140DD5140_2 tLocal13;
    sub_0000000140DD4BF0(pArg2, sub_0000000140DD5C70(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}

// 0x0000000140DD5540
void sub_0000000140DD5540(void* pArg1, void* pArg2)
{
    Object_140DD5540 tLocal1;
    sub_0000000140B34820(&tLocal1, sub_0000000140DD4F70(pArg1));
    *(Object_140DD5540_1*)pArg1 = *(Object_140DD5540_1*)sub_0000000140DD4F70(pArg2);
    *(Object_140DD5540_1*)pArg2 = *(Object_140DD5540_1*)sub_0000000140DD4F70(&tLocal1);
}

// 0x0000000140DD5660
void* sub_0000000140DD5660(Object_140DD5660* pArg1, void* pArg2, Object_140DD5660_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140DD5660*)(&pArg1->n0C), pArg3 = (Object_140DD5660_1*)(&pArg3->n0C))
    {
        sub_0000000140DD5540(pArg1, pArg3);
    }
    return pArg3;
}

// 0x0000000140DD56D0
static void* sub_0000000140DD56D0(long long nArg1, long long nArg2, bool* pArg3, unsigned char nArg4)
{
    for (; nArg1 != nArg2; ++pArg3, ++nArg1)
    {
        *pArg3 = sub_0000000140DD4CF0(&nArg4, (void*)nArg1);
    }
    return pArg3;
}

// 0x0000000140DD58F0
void* sub_0000000140DD58F0(Object_140DD58F0* pArg1, void* pArg2, void** pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = *pArg3;
    return pArg1;
}

// 0x0000000140DD5CF0
void* sub_0000000140DD5CF0(Object_140DD5CF0* pArg1, void* pArg2)
{
    pArg1->n40 = 1;
    void* pLocal1 = operator new(64, &pArg1->n00);
    *(Object_140DD5CF0_1*)pLocal1 = *(Object_140DD5CF0_1*)sub_0000000140DD5490(pArg2);
    return pArg1;
}

// 0x0000000140DD5D80
void* sub_0000000140DD5D80(Object_140DD5D80* pArg1, Object_140DD5D80_1* pArg2)
{
    pArg1->n18 = pArg2->n18;
    if (pArg1->n18)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = operator new(24, &pArg1->n00);
        void* pLocal3 = sub_0000000140B33E40(pLocal1);
        sub_0000000140B346C0(pLocal2, pLocal3);
    }
    return pArg1;
}

// 0x0000000140DD5F30
void* sub_0000000140DD5F30(Object_140DD5F30* pArg1)
{
    sub_0000000140DD5F70((Object_140DD5F70*)(&pArg1->n00));
    Member_143516DB0_58(&pArg1->n60);
    return pArg1;
}

// 0x0000000140DD5F70
void* sub_0000000140DD5F70(Object_140DD5F70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n02 = 0;
    pArg1->n04 = 0;
    pArg1->n06 = 0;
    pArg1->n08 = 0;
    pArg1->n0A = 16;
    __stosb((unsigned char*)(&pArg1->n2C), 0, 36);
    pArg1->n0C = 0;
    pArg1->n0D = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n1D = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000140DD8440((Object_140DD8440*)(&pArg1->n50));
    void* pLocal3 = sub_0000000140DD8190(&pArg1->n50);
    sub_0000000140A81110(pLocal3, pLocal2, &nLocal1);
    int nLocal4 = 0;
    void* pLocal5 = sub_0000000140DD8460(&pArg1->n40);
    void* pLocal6 = sub_0000000140D866E0(&pArg1->n40);
    sub_0000000140DD5050(pLocal6, pLocal5, &nLocal4);
    return pArg1;
}

// 0x0000000140DD6130
void* sub_0000000140DD6130(Object_140DD6130* pArg1)
{
    pArg1->n00 = 0x666C;
    pArg1->n02 = 0;
    __stosb((unsigned char*)(&pArg1->n03), 0, 1);
    return pArg1;
}

// 0x0000000140DD62D0
void sub_0000000140DD62D0(Object_140DD62D0* pArg1)
{
    sub_00000001403871B0(&pArg1->n60);
}

// 0x0000000140DD64F0
void* sub_0000000140DD64F0(Object_140DD64F0* pArg1)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n40, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x0000000140DD66B0
unsigned short sub_0000000140DD66B0(unsigned short nArg1)
{
    return nArg1;
}

// 0x0000000140DD6800
void sub_0000000140DD6800(Object_140DD6800* pArg1)
{
    *pArg1->p08 = *pArg1->p00;
}

// 0x0000000140DD72C0
int sub_0000000140DD72C0(unsigned char nArg1)
{
    return ((Object_140DD72C0*)DataTablesGetInstance(nArg1))->n11E8;
}

// 0x0000000140DD7310
void* sub_0000000140DD7310(Object_140DD7310* pArg1, Object_140DD7310_1* pArg2, long long nArg3)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n11 = pArg2->n11;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n24;
    pArg1->n24 = pArg2->n28;
    pArg1->n28 = pArg2->n2C;
    pArg1->n2C = pArg2->n30;
    pArg1->n30 = pArg2->n34;
    if (nArg3 != 0)
    {
        void* pLocal1 = sub_0000000140D866E0(&pArg1->n34);
        long long nLocal2 = nArg3 + (unsigned long long)(unsigned int)sub_0000000140D860C0(&pArg1->n34);
        return sub_00000001409414C0((void*)nArg3, (void*)nLocal2, pLocal1);
    }
}

// 0x0000000140DD74D0
void sub_0000000140DD74D0(Object_140DD74D0* pArg1, long long nArg2)
{
    ((long long*)pArg1)[0] = nArg2;
    ((long long*)pArg1)[1] = nArg2;
    pArg1->p10 = 0;
    pArg1->n18 = 0;
}

// 0x0000000140DD7540
void sub_0000000140DD7540(Object_140DD7540_1* pArg1, Object_140DD7540* pArg2)
{
    pArg2->n00 = pArg1->n00;
    pArg2->n01 = pArg1->n01;
    pArg2->n04 = pArg1->n04;
    pArg2->n08 = pArg1->n08;
    pArg2->n0C = pArg1->n0C;
    pArg2->n10 = pArg1->n10;
    pArg2->n11 = pArg1->n11;
    pArg2->n14 = pArg1->n14;
    pArg2->n18 = pArg1->n18;
    pArg2->n1C = pArg1->n1C;
    pArg2->n24 = pArg1->n20;
    pArg2->n28 = pArg1->n24;
    pArg2->n2C = pArg1->n28;
    pArg2->n30 = pArg1->n2C;
    pArg2->n34 = pArg1->n30;
    pArg2->t38 = pArg1->t34;
}

// 0x0000000140DD8440
void* sub_0000000140DD8440(Object_140DD8440* pArg1)
{
    return &pArg1->n09;
}

// 0x0000000140DD8ED0
void sub_0000000140DD8ED0(Object_140DD8ED0* pArg1)
{
    if (pArg1->n40 != 0 && 0 != 0)
        Object_140DD8ED0* pLocal1 = pArg1;
    pArg1->n40 = 0;
}

