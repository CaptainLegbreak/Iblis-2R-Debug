// Source/D2Game/Skills/SkillAss.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 61 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnRand.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/Damage.h"
#include "D2Game/SkillsPrivate.h"

#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr, msg) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, #msg, "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return sub_000000014048B790((D2AssertSite*)&site, msg); }() && (__debugbreak(), 0)))

struct D2AiCmdStrc;
struct D2AiControlStrc;
struct D2AreaStrikeStrc_in4C960;
struct D2AssertSite;
struct D2AuraCallbackStrc;
struct D2AuraDataStrc;
struct D2AuraSearchStrc;
struct D2ChargeCleanupGuard_in4D0D0;
struct D2ChargeCleanup_in4D0D0;
struct D2ChargeClosureStrc;
struct D2ChargeClosureStrc_in54C80;
struct D2ChargeStatesStrc;
struct D2CloakStrc;
struct D2CurseStrc;
struct D2DataTablesSlotStrc_in49D40;
struct D2DataTablesStrc_in49D40;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2LevelsTxt;
struct D2MindBlastStrc;
struct D2MissileStrc;
struct D2MonEquipTxt;
struct D2OptionalAreaStrc;
struct D2PetItemStrc;
struct D2SeedStrc_in48C70;
struct D2SeedStrc_in49620;
struct D2SkillStrc;
struct D2SkillStrc_in498B0;
struct D2SkillStrc_in49960;
struct D2SkillStrc_in4AB00;
struct D2SkillStrc_in4BE80;
struct D2SkillsTxt_in47DC0;
struct D2SkillsTxt_in48170;
struct D2SkillsTxt_in48580;
struct D2SkillsTxt_in48B10;
struct D2SkillsTxt_in48C70;
struct D2SkillsTxt_in48F70;
struct D2SkillsTxt_in49260;
struct D2SkillsTxt_in498B0;
struct D2SkillsTxt_in49960;
struct D2SkillsTxt_in49D40;
struct D2SkillsTxt_in49E90;
struct D2SkillsTxt_in4A4A0;
struct D2SkillsTxt_in4AB00;
struct D2SkillsTxt_in4B040;
struct D2SkillsTxt_in4B560;
struct D2SkillsTxt_in4B7E0;
struct D2SkillsTxt_in4BB20;
struct D2SkillsTxt_in4BE80;
struct D2SkillsTxt_in4C320;
struct D2SkillsTxt_in4C6F0;
struct D2SkillsTxt_in4C960;
struct D2SkillsTxt_in4CC20;
struct D2SkillsTxt_in4CD60;
struct D2SkillsTxt_in4CEF0;
struct D2SkillsTxt_in4D0D0;
struct D2SkillsTxt_in4DA40;
struct D2SkillsTxt_in4DE70;
struct D2SkillsTxt_in4E130;
struct D2SkillsTxt_in4E440;
struct D2SkillsTxt_in4E6E0;
struct D2SkillsTxt_in4EB80;
struct D2SkillsTxt_in50170;
struct D2SkillsTxt_in50230;
struct D2SkillsTxt_in50440;
struct D2SkillsTxt_in508C0;
struct D2SkillsTxt_in50E80;
struct D2SkillsTxt_in54C80;
struct D2SrvDo51Strc;
struct D2StatListStrc;
struct D2SummonStrc;
struct D2UnitStrc;
struct DamagePair;
struct Defaults_140377340_1404118E0;
struct DynamicPath;
struct Game;
struct MissileData;
struct MissileParams;
struct NullOptStrc;
struct Object_1401B5340;
struct Object_14057F5D0_in479C0;
struct Object_14057F5D0_in49620;
struct Object_14057F5D0_in4ADD0;
struct Object_1409147C0;
struct Object_140915220;
struct Object_140915950;
struct Object_1409176B0;
struct Object_1409D5AE0;
struct Object_140A3EC50;
struct Object_140A3EC90;
struct Object_140A6CA10;
struct Object_140ADBD30;
struct Object_140BC19B0;
struct Object_140BF7980;
struct Object_140C25E40;
struct Object_140E47BD0;
struct Object_140E498B0;
struct Object_140E4DE70_1;
struct Object_140E4E440;
struct Object_140E4E6E0_1;
struct Object_140E50440_1;
struct Object_140E51B70;
struct Object_140E51B70_1;
struct Object_140E54750;
struct Object_140E54880;
struct Object_140E7F4E0;
struct Record_1400C5F30;
struct Room;
struct StatList;
struct StaticPath;
struct Unit;
struct VerifySite;

enum class Byte : unsigned char {};
enum class D2ProgressiveType : unsigned char
{
    None = 0
};

typedef int (*SkillFunction)(void*, void*, int, int);
struct D2AiCmdStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int eCmd;                               // 0x10
    int nX;                                 // 0x14
    int nY;                                 // 0x18
    int nTargetX;                           // 0x1C
    int nTargetY;                           // 0x20
    int n24;                                // 0x24
};
struct D2AreaStrikeStrc_in4C960
{
    const D2SkillsTxt_in4C960* ptSkillsTxt;         // 0x00
    D2DamageStrc* ptDamage;                 // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    unsigned short wResultFlags;            // 0x18
    unsigned int dwHitFlags;                // 0x1C
    unsigned char nSrcDamage;               // 0x20
};
struct D2AuraCallbackStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* pOwner;                           // 0x08
    int nCount;                             // 0x10
    void* pArgs;                            // 0x18
};
struct D2AuraDataStrc
{
    int nSkillId;                           // 0x00
    int nSkillLevel;                        // 0x04
    int nLength;                            // 0x08
    int nState;                             // 0x0C
    int anStat[6];                          // 0x10
    int anValue[6];                         // 0x28
};
struct D2AuraSearchStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hOwner;                           // 0x08
    char _unk0x10[0x8];
    D2AuraDataStrc* ptData;                 // 0x18
};
struct D2ChargeCleanup_in4D0D0
{
    void* apCaptured[11];                   // 0x00
    D2ChargeCleanup_in4D0D0(UNIT*& hUnit, D2GameStrc*& ptGame, int& nUsedSkillId, int& nCharges, bool& bKeep, const D2SkillsTxt_in4D0D0*& ptSkill, void*& hStatList, bool& bKept, short& nState, int& nSkillId, int& nSkillLevel);   // 0x0000000140E54750
};
struct D2ChargeCleanupGuard_in4D0D0
{
    D2ChargeCleanup_in4D0D0 tCleanup;               // 0x00
    bool bActive;                           // 0x58
    D2ChargeCleanupGuard_in4D0D0(D2ChargeCleanup_in4D0D0&& tOther);   // 0x0000000140E54700
    ~D2ChargeCleanupGuard_in4D0D0();   // 0x0000000140E54880
};
struct D2ChargeClosureStrc_in54C80
{
    UNIT** phUnit;                          // 0x00
    D2GameStrc** pptGame;                   // 0x08
    int* pnSkillId;                         // 0x10
    int* pnCharges;                         // 0x18
    bool* pbRefresh;                        // 0x20
    const D2SkillsTxt_in54C80** pptSkillsTxt;       // 0x28
    void** phStatList;                      // 0x30
    bool* pbKept;                           // 0x38
    short* pnState;                         // 0x40
    int* pnSkill;                           // 0x48
    int* pnSkillLevel;                      // 0x50
};
struct D2ChargeStatesStrc
{
    short* begin();   // 0x000000014070C780
    short* end();   // 0x0000000140420460
};
struct D2CloakStrc
{
    int nSkillId;                           // 0x00
    int nSkillLevel;                        // 0x04
    int nLength;                            // 0x08
    int nState;                             // 0x0C
    int anStat[6];                          // 0x10
    int anValue[6];                         // 0x28
};
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};
struct D2DataTablesSlotStrc_in49D40
{
    D2DataTablesStrc_in49D40* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};
struct D2DataTablesStrc_in49D40{char gap[0x1160];int missileCount;};
struct D2LevelsTxt
{
    char _unk0x00[0xE];
    unsigned char nTeleport;                // 0x0E
};
struct D2MindBlastStrc
{
    D2DamageStrc* ptDamage;                 // 0x00
    int nChance;                            // 0x08
    int nLength;                            // 0x0C
    int nDelay;                             // 0x10
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    int _unk0x34;
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct D2MonEquipTxt
{
    short wMonster;                         // 0x00
    short wLevel;                           // 0x02
    unsigned char bOnInit;                  // 0x04
    int adwItemCode[3];                     // 0x08
    signed char abBodyLoc[3];               // 0x14
    signed char abQuality[3];               // 0x17
};
struct D2OptionalAreaStrc
{
    double anArea[3];                       // 0x00
    bool bHasValue;                         // 0x18

    D2OptionalAreaStrc& operator=(const D2OptionalAreaStrc& tOther);   // 0x0000000140C00350
    D2OptionalAreaStrc(NullOptStrc tNullOpt);   // 0x0000000140C02660
    D2OptionalAreaStrc(const D2OptionalAreaStrc& tOther);
    ~D2OptionalAreaStrc();   // 0x0000000140C028F0
};
struct D2PetItemStrc
{
    int dwItemCode;                         // 0x00
    unsigned char nBodyLoc;                 // 0x04
    unsigned char b05;                      // 0x05
};
struct D2SeedStrc_in48C70
{
    unsigned int nLowSeed;                  // 0x00
    unsigned int nHighSeed;                 // 0x04
    char _unk0x08[0x8];
};
struct D2SeedStrc_in49620
{
    unsigned int nLowSeed;                  // 0x00
    unsigned int nHighSeed;                 // 0x04
    char _unk0x08[0x8];
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    D2SkillStrc* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillStrc_in498B0
{
    D2SkillsTxt_in498B0* pSkillsTxt;                // 0x00
    D2SkillStrc_in498B0* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillStrc_in49960
{
    D2SkillsTxt_in49960* pSkillsTxt;                // 0x00
    D2SkillStrc_in49960* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillStrc_in4AB00
{
    D2SkillsTxt_in4AB00* pSkillsTxt;                // 0x00
    D2SkillStrc_in4AB00* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillStrc_in4BE80
{
    D2SkillsTxt_in4BE80* pSkillsTxt;                // 0x00
    D2SkillStrc_in4BE80* pNextSkill;                // 0x08
    int _unk0x10;
    int dwFlags;                            // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
};
struct D2SkillsTxt_in47DC0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x43];
    short awSrvMissile[4];                  // 0x68
    char _unk0x70[0x4];
    short wAuraStat[1];                     // 0x74
    char _unk0x76[0x2A];
    short wAuraState;                       // 0xA0
};
struct D2SkillsTxt_in48170
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in48580
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x2E];
    int adw58[3];                           // 0x58
    char _unk0x64[0x10];
    short wAuraStat[1];                     // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0x2];
    short awA4[4];                          // 0xA4
    short awAC[4];                          // 0xAC
    char _unk0xB4[0x199];
    unsigned char nSrcDamage;           // 0x24D
};
struct D2SkillsTxt_in48B10
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in48C70
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in48F70
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in49260
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in498B0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in49960
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in49D40
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in49E90
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4A4A0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4AB00
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4B040
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4B560
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4B7E0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4BB20
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4BE80
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4C320
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4C6F0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4C960
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4CC20
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4CD60
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4CEF0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4D0D0
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x26];
    short awProgressiveFunc[3];             // 0x50
    char _unk0x56[0x1E];
    short wAuraStat[6];                     // 0x74
};
struct D2SkillsTxt_in4DA40
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4DE70
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4E130
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4E440
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4E6E0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in4EB80
{
    char _unk0x00[0x24];
    unsigned char an24[6];                  // 0x24
    char _unk0x2A[0x2E];
    int adw58[3];                           // 0x58
    char _unk0x64[0x10];
    short wAuraStat[1];                     // 0x74
    char _unk0x76[0xA];
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x1C];
    short wAuraState;                       // 0xA0
    char _unk0xA2[0x2];
    short awA4[4];                          // 0xA4
    short awAC[4];                          // 0xAC
    char _unk0xB4[0x199];
    unsigned char nSrcDamage;           // 0x24D
};
struct D2SkillsTxt_in50170
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in50230
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in50440
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in508C0
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in50E80
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SkillsTxt_in54C80
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    unsigned char anFlags[6];               // 0x24
    char _unk0x2A[0x2];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x4];
    char c31;                               // 0x31
    char _unk0x32[0x4];
    unsigned char n36;                      // 0x36
    char _unk0x37[0x15];
    short wSrvStFunc;                       // 0x4C
    short wSrvDoFunc;                       // 0x4E
    short awProgressiveFunc[3];             // 0x50
    int adw58[3];                           // 0x58
    unsigned char n64;                      // 0x64
    short wSrvMissile;                      // 0x66
    short awSrvMissile[1];                  // 0x68
    char _unk0x6A[0x4];
    short wTargetOverlay;                   // 0x6E
    int dwAuraFilter;                       // 0x70
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    int dwAuraRangeCalc;                    // 0x84
    int dwAuraStatCalc[6];                  // 0x88
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short awAuraEvent[4];                   // 0xA4
    short awAuraEventFunc[4];               // 0xAC
    short wAuraEvent;                       // 0xB4
    short nB6;                              // 0xB6
    unsigned char nB8;                      // 0xB8
    short awPassiveStat[14];                // 0xBA
    int dwPassiveCalc[14];                  // 0xD8
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char bSummonMode;              // 0x113
    int dwPetMax;                           // 0x114
    short awPassiveState[6];                // 0x118
    int adwSumSkillCalc[5];                 // 0x124
    int dwSumUModCalc;                      // 0x138
    short nSumOverlay;                      // 0x13C
    char _unk0x13E[0x20];
    short n15E;                             // 0x15E
    char _unk0x160[0x2];
    short wPrgOverlay;                      // 0x162
    char _unk0x164[0x2];
    short anOverlay[1];                     // 0x166
    char _unk0x168[0x10];
    unsigned char nItemTarget;              // 0x178
    char _unk0x179[0x7];
    int dwPeriodicDelayCalc;                // 0x180
    char _unk0x184[0x2];
    unsigned short wResultFlags;            // 0x186
    unsigned int dwHitFlags;                // 0x188
    int dwHitClass;                         // 0x18C
    int dwCalc[6];                          // 0x190
    char _unk0x1A8[0x10];
    int dwParam[4];                         // 0x1B8
    char _unk0x1C8[0x42];
    short wSrvDoFunc2;                      // 0x20A
    int _unk0x20C;
    int dwSkillPoints;                      // 0x210
    char _unk0x214[0x10];
    short nStartMana;                       // 0x224
    char _unk0x226[0x2];
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x1];
    unsigned char nDecrease;                // 0x22F
    char _unk0x230[0x1];
    unsigned char nSelectProc;              // 0x231
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x10];
    unsigned char nHitShift;                // 0x24C
    unsigned char nSrcDamage;               // 0x24D
    int nMinDamage;                         // 0x250
    char _unk0x254[0x30];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x4B];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x15];
    short n2E6;                             // 0x2E6
    char _unk0x2E8[0x4];
};
struct D2SrvDo51Strc
{
    D2DamageStrc* pDamage;                  // 0x00
};
struct D2SummonStrc
{
    int nFlags;                             // 0x00
    UNIT* hOwner;                           // 0x08
    unsigned short wMonster;                // 0x10
    int nMonAI;                             // 0x14
    int nMonMode;                           // 0x18
    int nX;                                 // 0x1C
    int nY;                                 // 0x20
    int nPetType;                           // 0x24
    int nPetMax;                            // 0x28
    int n2C;                                // 0x2C
};
struct DamagePair
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct DynamicPath{unsigned short unused,x,unused4,y;char gap08[8];unsigned short targetX,targetY;char gap14[0x5c];void* targetUnit;};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct MissileData{char gap[0xc];short skill,level,totalFrames;char gap12[2];float currentFrame;};
struct MissileParams
{
    unsigned int nFlags;                    // 0x00
    UNIT* hSource;                          // 0x08
    UNIT* hSpawnLocation;                   // 0x10
    UNIT* hTarget;                          // 0x18
    int eClass;                             // 0x20
    int nX;                                 // 0x24
    int nY;                                 // 0x28
    int nTargetX;                           // 0x2C
    int nTargetY;                           // 0x30
    int gfx;                                // 0x34
    int nVelocity;                          // 0x38
    int nSkillId;                           // 0x3C
    int nLevel;                             // 0x40
    int n44;                                // 0x44
    char _unk0x48[0x20];
    int nCastId;                            // 0x68
    int _unk0x6C;
    unsigned int n70;                       // 0x70
    unsigned int initArg;                   // 0x74
    char _unk0x78[0x20];
};
struct NullOptStrc
{
    char _unk0x00[0x1];
};
struct Object_14057F5D0_in479C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_14057F5D0_in49620
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    void* _unk0x10[2];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int _unk0x34;
    int _unk0x38;
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int _unk0x44;
    void* _unk0x48[11];
};
struct Object_14057F5D0_in4ADD0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x14];
    int n58;                                // 0x58
    char _unk0x5C[0x44];
};
struct Object_140BF7980
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
    int n18;                                // 0x18
    char _unk0x1C[0xFC];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct Object_140E47BD0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_140E498B0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E4DE70_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140E4E440
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x112];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct Object_140E4E6E0_1
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140E50440_1
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    short n10;                              // 0x10
    short _unk0x12;
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
};
struct Object_140E51B70
{
    void* p00;                              // 0x00
    D2DamageStrc* p08;                      // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
};
struct Object_140E51B70_1
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140E51B70* p18;                  // 0x18
};
struct Object_140E54750
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};
struct Object_140E54880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
};
struct Record_1400C5F30{char gap0[0x30];short srvDmg;char gap32[0x14];short hitSub[4];char gap4e[0x22];int hitParam[3];char gap7c[0x54];unsigned hitFlags;unsigned short resultFlags;char gapd6[0xda];unsigned char trigger,triggerType;};
struct StaticPath{char gap[0x10];int x,y;};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern const NullOptStrc g_0000000145D6CE73;   // 0x0000000145D6CE73
extern SkillFunction g_00000001499C46A0[];   // 0x00000001499C46A0
// iblis: differs this file reads it as another type
extern const int g_0000000145D1694C;   // 0x0000000145D1694C


int SKILLS_AuraCallback_ApplyCopiedDamage(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E4EAE0
int SKILLS_AuraCallback_MindBlast(D2AuraCallbackStrc* pAuraCallback, UNIT* pUnit);   // 0x0000000140E51A70

static int sub_0000000140E4DA40(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static void SKILLS_ApplyProgressiveDamageBonus(D2GameStrc* pArg1, UNIT* pArg2, D2StatListStrc* pArg3, Object_140E4DE70_1* pArg4);
static void SKILLS_ApplyProgressiveLeech(D2GameStrc* pArg1, UNIT* pArg2, D2StatListStrc* pArg3, D2DamageStrc* pArg4);
static void SKILLS_ApplyProgressiveElementalDamage(UNIT* pArg1, D2StatListStrc* pArg2, Object_140E4E440* pArg3);
static void SKILLS_ApplyProgressiveElementalConversion(D2GameStrc* pArg1, UNIT* pArg2, D2StatListStrc* pArg3, Object_140BF7980* pArg4);
static void SKILLS_CreateChargedBoltMissileRing(D2GameStrc* ptGame, UNIT* hUnit, int nSeed, int nMissile, int nX, int nY, int nSkillId, int nSkillLevel, int nSkip);
void SKILLS_CreateCurvingMissileRing(D2GameStrc* ptGame, UNIT* hUnit, int nSeed, int nMissile, int nX, int nY, int nSkillId, int nSkillLevel, int nSkip);
static void SKILLS_FillKickDamage(D2GameStrc* ptGame, D2DamageStrc* ptDamage, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel);
static bool sub_0000000140E50170(UNIT* pArg1, D2SkillsTxt* pArg2);
static void SKILLS_AllocDragonTalonCombat(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, int bLast);
static void* SKILLS_SummonSkillMonster(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6, int nArg7);
static void SKILLS_AllocDragonClawCombat(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel);
static int SKILLS_AuraCallback_CloakOfShadows(D2AuraSearchStrc* ptSearch, UNIT* hUnit);
static void sub_0000000140E50DE0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* hStatList);
static void sub_0000000140E50E80(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel);
static int SKILLS_CanMindBlastConvertTarget(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nChance);
static int sub_0000000140E51530(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, D2MindBlastStrc* ptMindBlast);
void* sub_0000000140E54750(Object_140E54750* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12);
void sub_0000000140E54880(Object_140E54880* pArg1);
static void sub_0000000140E54C80(D2ChargeClosureStrc* ptThis);

extern "C" float __cdecl ceilf(float);
int sub_0000000140399200(D2GameStrc*,UNIT*);
inline unsigned ClassId(UNIT*u){if(!u)return (unsigned)-1;return u->dwClassId;}
inline UNIT* SUNIT_GetOwner(D2GameStrc*g,UNIT*u){if(!u)return nullptr;if(!((*(unsigned int*)&u->dwFlagEx)&0x400))return nullptr;return SUNIT_GetServerUnit(g,u->nE8,u->nEC);}
inline int MISSILE_GetSkill(UNIT*u){if(u&&u->dwUnitType==3){auto data=(*(MissileData**)&u->uTypeData);if(!data)return 0;return data->skill;}return 0;}
inline int MISSILE_GetLevel(UNIT*u){if(u&&u->dwUnitType==3){auto data=(*(MissileData**)&u->uTypeData);if(!data)return 0;return data->level;}return 0;}
inline int Remaining(UNIT*u){auto data=(u&&u->dwUnitType==3)?(*(MissileData**)&u->uTypeData):nullptr;if(!data)return 0;return data->totalFrames-(int)ceilf(data->currentFrame/40.0f);}
inline int* TargetField(UNIT*u,unsigned offset){if(!u||u->dwUnitType!=3)return nullptr;auto data=(*(MissileData**)&u->uTypeData);if(!data)return nullptr;return reinterpret_cast<int*>(reinterpret_cast<unsigned long long>(data)+offset);}
inline int TargetX(UNIT*u){auto p=TargetField(u,0x30);if(!p)return 0;return *p;}
inline int TargetY(UNIT*u){auto p=TargetField(u,0x34);if(!p)return 0;return *p;}
inline void SetTargetX(UNIT*u,int x){auto p=TargetField(u,0x30);if(p)*p=x;}
inline void SetTargetY(UNIT*u,int y){auto p=TargetField(u,0x34);if(p)*p=y;}
inline int GetX(UNIT*u){switch(u->dwUnitType){case 2:case 4:case 5:return (*(StaticPath**)&u->pPath)->x;default:if((*(DynamicPath**)&u->pPath))return (*(DynamicPath**)&u->pPath)->x;return 0;}}
inline int GetY(UNIT*u){switch(u->dwUnitType){case 2:case 4:case 5:return (*(StaticPath**)&u->pPath)->y;default:if((*(DynamicPath**)&u->pPath))return (*(DynamicPath**)&u->pPath)->y;return 0;}}
static_assert(sizeof(MissileParams)==0x98,"actualparameterextent");
inline unsigned Context(UNIT*u){if(!u)return (unsigned)-1;return (*(unsigned int*)&u->n12C);}
extern D2DataTablesSlotStrc_in49D40 g_aDataTables[4];
inline int MissileCount(unsigned char version){D2_ASSERT(version>=1&&version<=3);return g_aDataTables[version].pDataTables->missileCount;}
inline void SetSkillFlag(UNIT*u){if(u)(*(unsigned int*)&u->dwFlags)|=0x40;}
int sub_0000000140368A20(D2GameStrc*,UNIT*,int*,int*);

// 0x0000000140E47680
void SKILLS_EquipMonsterFromTable(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nItemLevel, int bOnInit)
{
#line 2327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(hPet && UnitGetType(hPet) == UNIT_MONSTER);
    if (!hPet || UnitGetType(hPet) != UNIT_MONSTER)
        return;
#line 2332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    int nClassId = UnitGetClassEx(hPet, __FILE__, __LINE__);
    D2MonEquipTxt* ptMonEquipTxt = sub_0000000140E55340(ptGame->gameVersion, nClassId);
    if (!ptMonEquipTxt)
        return;
    if (bOnInit && !ptMonEquipTxt->bOnInit)
        return;
#line 2342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    void* hInventory = UNITS_GetInventory(hPet, __FILE__, __LINE__);
    if (!hInventory)
        return;
    while (ptMonEquipTxt->wMonster == nClassId && ptMonEquipTxt->wLevel > nSkillLevel)
        ++ptMonEquipTxt;
    while (ptMonEquipTxt->wMonster == nClassId)
    {
        int count;
        for (count = 0; count < 3; ++count)
        {
            if (ptMonEquipTxt->abBodyLoc[count] <= 0 || ptMonEquipTxt->abBodyLoc[count] >= 11)
                break;
        }
#line 2364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        D2_ASSERT(count > 0);
        if (count <= 0)
        {
            goto Next;
        }
        {
            int nItem = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hPet)), count);
            int nBodyLoc = ptMonEquipTxt->abBodyLoc[nItem];
            if (hInventory && sub_0000000140A6C8B0(hInventory, nBodyLoc))
            {
                goto Next;
            }
            int nQuality = ptMonEquipTxt->abQuality[nItem];
            if (nQuality < 0 || nQuality >= 8)
                nQuality = 0;
            int dwItemCode = ptMonEquipTxt->adwItemCode[nItem];
            if (dwItemCode == 0x20202020 && hUnit)
            {
#line 2385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
                void* hOwnerInventory = UNITS_GetInventory(hUnit, __FILE__, __LINE__);
                if (!hOwnerInventory)
                {
                    goto Next;
                }
                UNIT* hItem = (UNIT*)sub_0000000140A6C8B0(hOwnerInventory, nBodyLoc);
                if (!hItem)
                {
                    goto Next;
                }
                dwItemCode = UnitGetItemCode(hItem);
            }
            D2PetItemStrc tPetItem;
            tPetItem.dwItemCode = dwItemCode;
            tPetItem.nBodyLoc = (unsigned char)nBodyLoc;
            tPetItem.b05 = 1;
            MONSTERAI_CreateAndEquipItem(ptGame, hPet, &tPetItem, nItemLevel, nQuality);
        }
    Next:
        ++ptMonEquipTxt;
    }
}

// 0x0000000140E479C0
int Around(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    int nLocal1;
    int nLocal2;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal2, &nLocal1))
        return 0;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
    sub_0000000140A3EC10(pLocal3, nLocal2);
    Object_14057F5D0_in479C0 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 0x420;
    tLocal4.p08 = pArg3;
    tLocal4.p10 = pArg2;
    tLocal4.n3C = nArg7;
    tLocal4.n40 = nArg8;
    tLocal4.n68 = nArg9;
    tLocal4.n20 = nArg4;
    if (nArg5 <= 1 || nArg6 < 2)
    {
        tLocal4.n2C = nLocal2;
        tLocal4.n30 = nLocal1;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
        return 1;
    }
    int nLocal5 = nArg6 << 1;
    for (int nLocal6 = 0; nLocal6 < nArg5; ++nLocal6)
    {
        tLocal4.n2C = sub_0000000140491100(pLocal3, nLocal5) - nArg6 + nLocal2;
        tLocal4.n30 = sub_0000000140491100(pLocal3, nLocal5) - nArg6 + nLocal1;
        int nLocal7 = UnitGetGameY(pArg2);
        int nLocal8 = UnitGetGameX(pArg2);
        if (PATH_ComputeSquaredDistance(nLocal8, nLocal7, tLocal4.n2C, tLocal4.n30) < 4)
            continue;
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal4));
    }
    return 1;
}

// 0x0000000140E47BD0
void sub_0000000140E47BD0(UNIT* pArg1)
{
    if (!sub_00000001409D27A0(pArg1))
        return;
    void* pLocal1 = sub_00000001409D1B40(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal2);
    int nLocal4 = DataTablesGetNumStateBlocks(nLocal2);
    Object_140E47BD0 tLocal5;
    memcpy(&tLocal5, pLocal1, (long long)nLocal4 << 2);
    int nLocal6 = 0;
    for (int nLocal7 = 0; nLocal6 < nLocal4; ++nLocal6, nLocal7 += 32)
    {
        int nLocal8 = BITMANIP_GetLowestSetBit(tLocal5.an00[nLocal6]);
        while (nLocal8 >= 0)
        {
            tLocal5.an00[nLocal6] &= ~(1 << nLocal8);
            int nLocal9 = nLocal8 + nLocal7;
            if (((int**)&pLocal3->ap2C8)[7][nLocal9 >> 5] & gdwBitMasks[nLocal9 & 0x1F])
            {
                D2StatListStrc* pLocal10 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal9);
                if (pLocal10)
                {
                    sub_00000001409160B0(pArg1, pLocal10);
                    sub_00000001409147C0(nLocal2, pLocal10);
                }
                SKILLS_GetPassiveState(pArg1, nLocal9, 0);
            }
            nLocal8 = BITMANIP_GetLowestSetBit(tLocal5.an00[nLocal6]);
        }
    }
}

// 0x0000000140E47DC0
int SKILLS_GetProgressiveSkillMissileId(UNIT* hUnit, int nSkillId)
{
    unsigned char ver = UnitGetGameVersion(hUnit);
    const D2SkillsTxt_in47DC0* ptSkill = (const D2SkillsTxt_in47DC0*)SKILLS_GetSkillsTxtRecord(ver, nSkillId);
    if (!ptSkill)
        return -1;
    if (!(ptSkill->an24[0] & gdwBitMasks[2]))
        return ptSkill->awSrvMissile[0];
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ver))
        return ptSkill->awSrvMissile[0];
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver));
    if (ptSkill->wAuraStat[0] < 0 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ver))
        return ptSkill->awSrvMissile[0];
    D2StatListStrc* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
        return ptSkill->awSrvMissile[0];
    int nCharges = STATLIST_GetStatValue(ver, hStatList, ptSkill->wAuraStat[0], 0);
    nCharges = ((nCharges > 1 ? nCharges : 1) < 3 ? (nCharges > 1 ? nCharges : 1) : 3) - 1;
    return ptSkill->awSrvMissile[nCharges];
}

// 0x0000000140E48080
int SKILLS_SrvSt22_PsychicHammer(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(hUnit)) || DungeonTestRoomTown((Room*)UnitGetRoom(hTarget)))
        return 0;
    switch (UnitGetType(hTarget))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    return 1;
}

// 0x0000000140E48120
int sub_0000000140E48120(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pUnit);
    if (!pSkill)
    {
        return 0;
    }

    pSkill->nParam1 = 0;
    return 1;
}

// 0x0000000140E48170
int SKILLS_SrvDo033_PsychicHammer(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in48170* ptSkillsTxt = (const D2SkillsTxt_in48170*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (!SKILLS_SrvSt22_PsychicHammer(ptGame, hUnit, nSkillId, nSkillLevel))
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    D2DamageStrc tDamage = {};
    sub_0000000140C23530(hUnit, nSkillId, nSkillLevel, &tDamage);
    SUNITDMG_ExecuteEvents(ptGame, hUnit, hTarget, 1, &tDamage);
    tDamage.wResultFlags |= 1;
    int nChance = 0;
    int nOwnLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nLevel = nSkillLevel + (nOwnLevel - nTargetLevel);
    nLevel = D2_MIN(D2_MAX(nLevel, 1), nSkillLevel);
    if (UnitGetType(hTarget) == 0 || MonsterIsHireable(hTarget))
        nChance = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nLevel);
    else if (MONSTERS_IsBoss(nullptr, hTarget))
        nChance = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[2]), nSkillId, nLevel);
    else if (MonsterUniqueTestFlag(hTarget, 8))
        nChance = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nLevel);
    else
        nChance = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nLevel);
    if (nChance > 0)
    {
        int nRoll = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100);
        if (nRoll < nChance)
            tDamage.wResultFlags |= 8;
    }
    if (StatsGetCurrentStat(hTarget, 6, 0) >> 8 == 0)
        tDamage.wResultFlags |= 2;
    SUNITDMG_ExecuteMissileDamage(ptGame, hUnit, hTarget, &tDamage);
    return 1;
}

// 0x0000000140E48580
int SKILLS_SrvDo034_TigerStrike_CobraStrike_RoyalStrike(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    const D2SkillsTxt_in48580* ptSkill = (const D2SkillsTxt_in48580*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion));
    if (ptSkill->wAuraStat[0] < 0 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ptGame->gameVersion))
        return 0;
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel), ptSkill->an24[5] & gdwBitMasks[0] ? true : false, 0);
    unsigned char nSrcDamage = ptSkill->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    D2DamageStrc* ptResult = SUNITDMG_GetDamageFromUnits(hUnit, hTarget);
    if (ptResult && (ptResult->wResultFlags & 1))
        sub_0000000140E4DA40((Game*)ptGame, hUnit, nSkillId, nSkillLevel, ptSkill->wAuraState, ptSkill->wAuraStat[0]);
    Drain(ptGame, hUnit, hTarget, 0, true);
    return 1;
}

// 0x0000000140E48950
int SKILLS_SrvDo035_FistsOfFire_ClawsOfThunder_BladesOfIce(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* ptSkill = UNITS_GetUsedSkill(hUnit);
    if (!ptSkill)
        return 0;
    bool bFirst = ptSkill->nParam1 % 2 == 0;
    ptSkill->nParam1 = ptSkill->nParam1 + 1;
#line 290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    void* hInventory = UNITS_GetInventory(hUnit, __FILE__, __LINE__);
    if (hInventory)
    {
        UNIT* hRight = (UNIT*)sub_0000000140A6C8B0(hInventory, 4);
        UNIT* hLeft = (UNIT*)sub_0000000140A6C8B0(hInventory, 5);
        if (hRight == hLeft || !hRight || !hLeft || !ITEMS_CanBeEquipped(hRight) || !ITEMS_CanBeEquipped(hLeft) || !ITEMSIsA(hRight, 45) || !ITEMSIsA(hLeft, 45))
        {
            UNITS_SetUnitFlag40(hUnit, 1);
            SKILLS_SrvDo034_TigerStrike_CobraStrike_RoyalStrike(ptGame, hUnit, nSkillId, nSkillLevel);
            return 1;
        }
    }
    if (bFirst)
    {
        UNITS_SetUnitFlag40(hUnit, 0);
        SKILLS_SrvDo034_TigerStrike_CobraStrike_RoyalStrike(ptGame, hUnit, nSkillId, nSkillLevel);
    }
    else
    {
        UNITS_SetUnitFlag40(hUnit, 1);
        SKILLS_SrvDo034_TigerStrike_CobraStrike_RoyalStrike(ptGame, hUnit, nSkillId, nSkillLevel);
    }
    return 1;
}

// 0x0000000140E48B10
int sub_0000000140E48B10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal1)
        return 0;
    if (nArg4 <= 0)
        return 0;
    D2SkillsTxt_in48B10* pLocal2 = (D2SkillsTxt_in48B10*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal2)
        return 0;
    int nLocal3 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    int nLocal4 = sub_0000000140B01F60(pArg1->gameVersion, nLocal3, nArg4);
    nLocal4 += sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nArg3, nArg4);
    sub_0000000140BF3390(pArg1, pArg2, pLocal1, nLocal3, nArg3, nArg4, GetUnitCastId(pArg2), nLocal4);
    return 1;
}

// 0x0000000140E48C70
int sub_0000000140E48C70(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    const unsigned int nLowSeed = ((unsigned int(*)(D2SeedStrc_in48C70*))SEED_RollRandomNumber)(((D2SeedStrc_in48C70*(*)(UNIT*))UNITS_GetSeed)(pUnit));
    const D2SkillsTxt_in48C70* pSkillsTxtRecord = ((const D2SkillsTxt_in48C70*(*)(unsigned char, int))SKILLS_GetSkillsTxtRecord)(pGame->gameVersion, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    const int nMissileId = SKILLS_GetProgressiveSkillMissileId(pUnit, nSkillId);
    if (nMissileId <= 0)
    {
        return 0;
    }

    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(pGame, pUnit, &nX, &nY))
    {
        return 0;
    }

    int nAuraRange = sub_0000000140E4EB80(pGame, pUnit, nSkillId, nSkillLevel);
    if (!nAuraRange)
    {
        nAuraRange = sub_0000000140AE7590(pGame->gameVersion, pUnit, pSkillsTxtRecord->dwAuraRangeCalc, nSkillId, nSkillLevel);
    }

    ((void(*)(D2GameStrc*, UNIT*, unsigned int, int, int, int, int, int, int))SKILLS_CreateChargedBoltMissileRing)(pGame, pUnit, nLowSeed, nMissileId, nX, nY, nSkillId, nSkillLevel, nAuraRange);
    return 1;
}

// 0x0000000140E48F70
int sub_0000000140E48F70(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in48F70* ptSkillsTxt = (const D2SkillsTxt_in48F70*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (hTarget)
        Drain(ptGame, hUnit, hTarget, 0, (bool)true);
    if (UnitIsDead(hUnit))
        return 1;
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    int nRange = sub_0000000140E4EB80(ptGame, hUnit, nSkillId, nSkillLevel);
    if (!nRange)
        nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    D2DamageStrc tDamage = {};
    D2GAME_RollPhysicalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
    D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
    tDamage.wResultFlags |= 1;
    tDamage.dwHitFlags |= 1;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_in48F70*)ptSkillsTxt), nSkillId, nSkillLevel))
#line 779 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, nX, nY, nRange, ptSkillsTxt->dwAuraFilter, (void*)&SKILLS_AuraCallback_ApplyCopiedDamage, &tDamage, 0, (void*)__FILE__, __LINE__);
    return 1;
}

// 0x0000000140E49260
int sub_0000000140E49260(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    int nSeed = SEED_RollRandomNumber(UNITS_GetSeed(hUnit));
    const D2SkillsTxt_in49260* ptSkillsTxt = (const D2SkillsTxt_in49260*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(hUnit, nSkillId);
    if (nMissile <= 0)
        return 0;
    int nRange = sub_0000000140E4EB80(ptGame, hUnit, nSkillId, nSkillLevel);
    if (!nRange)
        nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = hUnit;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n20 = nMissile;
    D2SeedStrc tSeed;
    D2SeedStrc* ptSeed = &tSeed;
    sub_0000000140A3EC10(ptSeed, nSeed);
    ROOM* hRoom = UnitGetRoom(hUnit);
    int nDiameter = nRange * 2;
    int nSquare = nRange * nRange;
    int nCount = nSquare;
    for (int i = 0; i < nCount; ++i)
    {
        int nDX = nRange - sub_0000000140491090(ptSeed, nDiameter);
        int nDY = nRange - sub_0000000140491090(ptSeed, nDiameter);
        if (nDX * nDX + nDY * nDY <= nSquare)
        {
            tMissile.n24 = nX + nDX;
            tMissile.n28 = nY + nDY;
            ROOM* hMissileRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, tMissile.n24, tMissile.n28);
            if (hMissileRoom)
                MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
        }
    }
    return 1;
}

// 0x0000000140E49540
int sub_0000000140E49540(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    int nLocal2;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal1, &nLocal2))
        return 0;
    if (nArg4 <= 0)
        return 0;
    int nLocal3 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
    if (nLocal3 <= 0)
        return 0;
    int nLocal4 = nLocal2;
    int nLocal5 = nLocal1;
    int nLocal6 = GetUnitCastId(pArg2);
    D2GAME_CreateMissile(pArg1, pArg2, nArg3, nArg4, nLocal6, nLocal3, nLocal5, nLocal4);
    return 1;
}

// 0x0000000140E49620
int sub_0000000140E49620(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    unsigned int nLocal1 = ((unsigned int(*)(D2SeedStrc_in49620*))SEED_RollRandomNumber)(((D2SeedStrc_in49620*(*)(UNIT*))UNITS_GetSeed)(pArg2));
    D2SeedStrc_in49620 tLocal2;
    D2SeedStrc_in49620* pLocal3 = &tLocal2;
    ((void(*)(D2SeedStrc_in49620*, int))sub_0000000140A3EC10)(pLocal3, nLocal1);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal4)
        return 0;
    int nLocal5;
    int nLocal6;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal6, &nLocal5))
        return 0;
    int nLocal7 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
    if (nLocal7 <= 0)
        return 0;
    int nLocal8 = sub_0000000140E4EB80(pArg1, pArg2, nArg3, nArg4);
    if (nLocal8 == 0)
        return 0;
    Object_14057F5D0_in49620 tLocal9;
    ((void*(*)(Object_14057F5D0_in49620*))sub_000000014057F5D0)(&tLocal9);
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 3;
    tLocal9.n24 = nLocal6;
    tLocal9.n28 = nLocal5;
    tLocal9.p08 = pArg2;
    tLocal9.n20 = nLocal7;
    tLocal9.n3C = nArg3;
    tLocal9.n40 = nArg4;
    for (int nLocal10 = 0; nLocal10 < nLocal8; ++nLocal10)
    {
        tLocal9.n2C = ((int(*)(void*, int))sub_0000000140491090)(pLocal3, 40) - 20;
        tLocal9.n30 = ((int(*)(void*, int))sub_0000000140491090)(pLocal3, 40) - 20;
        if (tLocal9.n2C == 0 && tLocal9.n30 == 0)
            tLocal9.n2C = 20;
        UNIT* pLocal11 = MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        if (pLocal11)
        {
            sub_0000000140AF1C20(pLocal11, PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal3));
            int nLocal12 = (unsigned short)tLocal9.n30;
            nLocal12 <<= 16;
            nLocal12 += (unsigned short)tLocal9.n2C;
            sub_0000000140AF24A0(pLocal11, nLocal12);
        }
    }
    return 1;
}

// 0x0000000140E498B0
int sub_0000000140E498B0(Object_140E498B0* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in498B0* pLocal1 = (D2SkillsTxt_in498B0*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc_in498B0* pLocal2 = ((D2SkillStrc_in498B0*)UNITS_GetUsedSkill(pArg2));
    if (!pLocal2)
        return 0;
    pLocal2->nParam1 = sub_0000000140AE7590(pArg1->n106, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[0]), nArg3, nArg4);
    return 1;
}

// 0x0000000140E49960
int sub_0000000140E49960(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in49960* pLocal1 = (D2SkillsTxt_in49960*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc_in49960* pLocal2 = ((D2SkillStrc_in49960*)UNITS_GetUsedSkill(pArg2));
    if (!pLocal2)
        return 0;
    --pLocal2->nParam1;
    if (pLocal2->nParam1 < 0)
    {
        UNITS_SetUnitFlag40(pArg2, 1);
        return 0;
    }
    if (pLocal2->nParam1 > 0)
    {
        UNITS_SetUnitFlag40(pArg2, 0);
        D2GAME_SKILLS_RewindSkillEx(pArg1, pArg2, 0);
    }
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = 0;
    if (pLocal2->nParam1 <= 0)
    {
        int nLocal5 = 100;
        int nLocal6 = StatsGetCurrentStat(pLocal3, 12, 0);
        int nLocal7 = StatsGetCurrentStat(pLocal3, 12, 0);
        int nLocal8 = nArg4 + (nLocal6 - nLocal7);
        nLocal8 = (nLocal8 > 1 ? nLocal8 : 1) < nArg4 ? nLocal8 > 1 ? nLocal8 : 1 : nArg4;
        if (!UnitGetType(pLocal3) || MonsterIsHireable(pLocal3))
            nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[3]), nArg3, nLocal8);
        else if (MONSTERS_IsBoss(nullptr, pLocal3))
            nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[2]), nArg3, nLocal8);
        else if (MonsterUniqueTestFlag(pLocal3, 8))
            nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwCalc)[1]), nArg3, nLocal8);
        int nLocal9;
        if (nLocal5 > 0 && (nLocal9 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100)) < nLocal5)
            nLocal4 = 1;
        UNITS_SetUnitFlag40(pArg2, 1);
    }
    SKILLS_AllocDragonTalonCombat(pArg1, pArg2, pLocal3, (const D2SkillsTxt*)pLocal1, nArg3, nArg4, nLocal4);
    D2DamageStrc* pLocal10 = SUNITDMG_GetDamageFromUnits(pArg2, pLocal3);
    SKILLS_ReleaseProgressiveCharges(pArg1, pArg2, nArg3, pLocal10);
    Drain(pArg1, pArg2, pLocal3, 0, true);
    return 1;
}

// 0x0000000140E49D40
int sub_0000000140E49D40(D2GameStrc*g,UNIT*u,int skill,int level){auto rec=((D2SkillsTxt_in49D40*)SKILLS_GetSkillsTxtRecord(g->gameVersion,skill));if(!rec)return 0;int missile=SKILLS_GetProgressiveSkillMissileId(u,skill);if(missile<0)return 0;int count=sub_0000000140E4EB80(g,u,skill,level);if(count<=0)return 0;int range=sub_0000000140AE7590(g->gameVersion,u,(unsigned int)(rec->dwAuraRangeCalc),skill,level);return Around(g,u,u,missile,count,range,skill,level,Context(u));}

// 0x0000000140E49E90
int sub_0000000140E49E90(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in49E90* ptSkillsTxt = (const D2SkillsTxt_in49E90*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 1766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    UNIT* hPet = (UNIT*)((void*(*)(D2GameStrc*, UNIT*, int, int, D2SkillsTxt_in49E90*, int, int, int))SKILLS_SummonSkillMonster)(ptGame, hUnit, 0, 0, (D2SkillsTxt_in49E90*)ptSkillsTxt, nSkillId, nSkillLevel, GetUnitCastId(hUnit));
    if (!hPet)
        return 0;
    STATLIST_SetUnitStat(hPet, 12, StatsGetCurrentStat(hUnit, 12, 0), 0);
    PlayerTrackMovement_ValidateMove(ptGame, hPet, UnitGetRoom(hUnit), UnitGetGameX(hUnit), UnitGetGameY(hUnit), 0, 0);
    D2AiCmdStrc tCommand;
    memset(&tCommand, 0, sizeof(tCommand));
    tCommand.eCmd = 11;
    tCommand.nX = UnitGetGameX(hUnit);
    tCommand.nY = UnitGetGameY(hUnit);
    tCommand.nTargetX = nX;
    tCommand.nTargetY = nY;
    sub_0000000140CC5110(ptGame, hPet, &tCommand);
    EVENT_DeleteEvent(ptGame, hPet, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 2, ptGame->nFrame + 1, 0, 0, 0);
    sub_00000001409F47E0(hPet, 0);
    return 1;
}

// 0x0000000140E4A180
int sub_0000000140E4A180(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    UNITS_SetUnitFlag40(hUnit, 1);
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    int nCastId = GetUnitCastId(hUnit);
    int nTargetY = nY;
    int nTargetX = nX;
    void* hObject = ((void*(*)(D2GameStrc*, UNIT*, int, int, D2SkillsTxt*, int, int, int))SKILLS_SummonSkillMonster)(ptGame, hUnit, nTargetX, nTargetY, (D2SkillsTxt*)ptSkillsTxt, nSkillId, nSkillLevel, nCastId);
    if (!hObject)
        return 0;
    return 1;
}

// 0x0000000140E4A2E0
int sub_0000000140E4A2E0(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pUnit);
    UNIT* pTarget = SUNIT_GetTargetUnit(pGame, pUnit);
    if (!pSkill || !pTarget)
    {
        return 0;
    }

    if (pSkill->nParam1 % 2 == 0)
    {
        SKILLS_AllocDragonClawCombat(pGame, pUnit, pTarget, nSkillId, nSkillLevel);
        D2DamageStrc* pDamage = SUNITDMG_GetDamageFromUnits(pUnit, pTarget);
        if (pDamage)
        {
            SKILLS_ReleaseProgressiveCharges(pGame, pUnit, nSkillId, pDamage);
        }

        Drain(pGame, pUnit, pTarget, 0, true);
        if (UnitIsDead(pUnit))
        {
            return 1;
        }

        UNITS_SetUnitFlag40(pUnit, 0);
    }
    else
    {
        SKILLS_AllocDragonClawCombat(pGame, pUnit, pTarget, nSkillId, nSkillLevel);
        D2DamageStrc* pDamage = SUNITDMG_GetDamageFromUnits(pUnit, pTarget);
        if (pDamage)
        {
            SKILLS_ReleaseProgressiveCharges(pGame, pUnit, nSkillId, pDamage);
        }

        Drain(pGame, pUnit, pTarget, 0, true);
        if (UnitIsDead(pUnit))
        {
            return 1;
        }

        UNITS_SetUnitFlag40(pUnit, 1);
    }

    ++pSkill->nParam1;
    return 1;
}

// 0x0000000140E4A4A0
int sub_0000000140E4A4A0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in4A4A0* ptSkill = (const D2SkillsTxt_in4A4A0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
#line 2078 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    if (StatsGetState(hUnit, ptSkill->wAuraState))
        return 0;
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    tCurse.nStat = ptSkill->awPassiveStat[0];
    tCurse.nValue = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPassiveCalc[0]), nSkillId, nSkillLevel);
    tCurse.nState = ptSkill->wAuraState;
    tCurse.pfnRemove = (void*)&SKILLS_RemoveStateAndRefreshPassives;
    void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
    if (!hStatList)
        return 0;
    for (int i = 1; i < 14; ++i)
    {
        if (ptSkill->awPassiveStat[i] < 0)
            continue;
        int nValue = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPassiveCalc[i]), nSkillId, nSkillLevel);
        if (!nValue)
            continue;
        StatListSetStat(ptGame->gameVersion, hStatList, ptSkill->awPassiveStat[i], nValue, 0);
    }
    StatListSetStat(ptGame->gameVersion, hStatList, 350, nSkillId, 0);
    StatListSetStat(ptGame->gameVersion, hStatList, 351, nSkillLevel, 0);
    sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
#line 2123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraTargetState >= -1 && ptSkill->wAuraTargetState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraTargetState < 0 || ptSkill->wAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    D2CloakStrc tCloak;
    tCloak.nSkillId = nSkillId;
    tCloak.nSkillLevel = nSkillLevel;
    tCloak.nLength = tCurse.nLength;
    tCloak.nState = ptSkill->wAuraTargetState;
    for (int i = 0; i < 6; ++i)
    {
        tCloak.anStat[i] = ptSkill->awAuraStat[i];
        tCloak.anValue[i] = 0;
        if (ptSkill->awAuraStat[i] < 0)
            continue;
        tCloak.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraStatCalc[i]), nSkillId, nSkillLevel);
    }
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_in4A4A0*)ptSkill), nSkillId, nSkillLevel))
    {
        int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraRangeCalc), nSkillId, nSkillLevel);
#line 2149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkill->dwAuraFilter, (void*)&SKILLS_AuraCallback_CloakOfShadows, &tCloak, 1, (void*)__FILE__, __LINE__);
    }
    return 1;
}

// 0x0000000140E4AB00
int sub_0000000140E4AB00(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in4AB00* ptSkillsTxt = (const D2SkillsTxt_in4AB00*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(hUnit, nSkillId);
    if (nMissile < 0)
        return 0;
    D2SkillStrc_in4AB00* hSkill = (D2SkillStrc_in4AB00*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    if (!hSkill)
        return 0;
    D2SkillStrc_in4AB00* ptSkill = hSkill;
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 12);
    if (!hStatList)
    {
        if (ptSkillsTxt->nStartMana > 0 && StatsGetCurrentStat(hUnit, 8, 0) < ptSkillsTxt->nStartMana << 8)
            return 0;
        int nExpireFrame = ptGame->nFrame + 20;
#line 2287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        hStatList = sub_0000000140914660(2, nExpireFrame, UnitGetType(hUnit), UnitGetIdEx(hUnit, __FILE__, __LINE__));
        if (!hStatList)
            return 0;
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
        sub_0000000140911120(hUnit, (D2StatListExStrc*)hStatList, 1);
        ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 350, nSkillId, 0);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&sub_0000000140E50DE0);
        sub_0000000140914A40((D2StatListStrc*)hStatList, 12);
        SKILLS_GetPassiveState(hUnit, 12, 1);
        ptSkill->nParam1 = 0;
    }
    else
    {
        int nExpireFrame = ptGame->nFrame + 7;
        sub_00000001409164B0(hStatList, nExpireFrame);
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
        D2GAME_SKILLS_RewindSkillEx(ptGame, hUnit, ptSkillsTxt->n36 - 1);
    }
    return 1;
}

// 0x0000000140E4ADD0
int sub_0000000140E4ADD0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nArg3, 0);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    int nLocal3 = SKILLS_GetProgressiveSkillMissileId(pArg2, nArg3);
    if (nLocal3 < 0)
        return 0;
    int nLocal4 = sub_0000000140E4EB80(pArg1, pArg2, nArg3, nArg4) - 1;
    if (nLocal4 <= 0)
        return 0;
    int nLocal5;
    int nLocal6;
    if (!D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nLocal6, &nLocal5))
        return 0;
    int nLocal7 = pLocal2->nParam1;
    int nLocal8 = 0;
    if (nLocal7 < pArg1->nFrame)
    {
        Object_14057F5D0_in4ADD0 tLocal9;
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal9));
        memset(&tLocal9, 0, 152);
        tLocal9.n00 = 32;
        tLocal9.n20 = nLocal3;
        tLocal9.p08 = pArg2;
        tLocal9.p10 = pArg2;
        tLocal9.n3C = nArg3;
        tLocal9.n40 = nArg4;
        tLocal9.n2C = nLocal6;
        tLocal9.n30 = nLocal5;
        int nLocal10 = SKILLS_GetToHitFactor(pArg2, nArg3, nArg4);
        if (nLocal10 != 0)
        {
            tLocal9.n00 |= 0x1000;
            tLocal9.n58 = nLocal10;
        }
        MISSILES_CreateMissileFromParams(pArg1, (MissileParams*)(&tLocal9));
        nLocal8 = 1;
        if (pLocal2->nParam1 == 0)
            pLocal2->nParam1 = pArg1->nFrame + nLocal4;
        else
        {
            int nLocal11 = pArg1->nFrame + 1;
            int nLocal12 = pLocal2->nParam1 + nLocal4;
            pLocal2->nParam1 = *(int*)bcMax((int*)(&nLocal12), (int*)(&nLocal11));
        }
    }
    return nLocal8;
}

// 0x0000000140E4B040
int sub_0000000140E4B040(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetUnitFlag40(hUnit, 1);
    const D2SkillsTxt_in4B040* ptSkill = (const D2SkillsTxt_in4B040*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    int nMode;
    int nMonster = sub_0000000140BF38C0(hUnit, 0, nSkillId, nSkillLevel, &nMode, nullptr, nullptr);
#line 2482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(nMonster >= 0);
    if (nMonster < 0)
        return 0;
    unsigned char nPetType = ptSkill->bPetType;
#line 2488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->bPetType >= 0 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion));
    if (nPetType < 0 || nPetType >= DataTablesGetNumPetTypes(ptGame->gameVersion))
        nPetType = 0;
    D2SummonStrc tSummon;
    memset(&tSummon, 0, sizeof(tSummon));
    tSummon.hOwner = hUnit;
    tSummon.wMonster = (unsigned short)nMonster;
    tSummon.nMonAI = 0;
    tSummon.nMonMode = nMode;
    tSummon.nPetType = nPetType;
    tSummon.nPetMax = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwPetMax), nSkillId, nSkillLevel);
    UNIT* hPet = (UNIT*)D2GAME_SummonPet(ptGame, &tSummon);
    if (!hPet)
        return 0;
    STATLIST_SetUnitStat(hPet, 12, StatsGetCurrentStat(hUnit, 12, 0), 0);
    sub_0000000140E50E80(ptGame, hUnit, hPet, (const D2SkillsTxt*)ptSkill, nSkillId, nSkillLevel);
    int nItemLevel = sub_00000001408AC130(ptGame->gameVersion, nSkillId, nSkillLevel);
    nItemLevel = D2_MIN(D2_MAX(nItemLevel, 1), DATATBLS_GetMaxLevel(ptGame->gameVersion, 0));
    SKILLS_EquipMonsterFromTable(ptGame, hUnit, hPet, nSkillId, nSkillLevel, nItemLevel, 0);
    EVENT_DeleteEvent(ptGame, hPet, 2, 0);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 2, ptGame->nFrame + 20, 0, 0, 0);
    if (ptSkill->wAuraState > 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion))
        SKILLS_GetPassiveState(hPet, ptSkill->wAuraState, 1);
    UNITS_StoreOwner((D2UnitStrc*)hPet, hUnit);
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    if (nLength > 0)
    {
        EVENT_SetEvent((Game*)ptGame, (Unit*)hPet, 7, ptGame->nFrame + nLength, 21, 0, 0);
        D2GAME_BOSSES_AssignUMod(ptGame, hPet, 21, 0);
    }
    sub_0000000140E7F4E0(ptGame, hPet, 0, UnitGetTargetListNo(hUnit));
    return 1;
}

// 0x0000000140E4B560
int SKILLS_SrvSt27_DragonTail(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in4B560* ptSkillsTxt = (const D2SkillsTxt_in4B560*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    SKILLS_ApplyAttackRateModifier(hUnit, sub_00000001408A0F50(ptGame->gameVersion, nSkillId), nSkillId);
    sub_0000000140C9C9D0(ptGame, hUnit, 0, 0);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 1;
    int nToHit = StatsGetCurrentStat(hUnit, 325, 0);
    int nTotalToHit = nToHit + SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel);
    bool bFlag = sub_0000000140E50170(hUnit, (D2SkillsTxt*)((D2SkillsTxt_in4B560*)ptSkillsTxt));
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, nTotalToHit, bFlag, 0);
    if (!(tDamage.wResultFlags & 1))
        return 1;
    SKILLS_FillKickDamage(ptGame, &tDamage, hUnit, hTarget, nSkillId, nSkillLevel);
    unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
    return 1;
}

// 0x0000000140E4B7E0
int sub_0000000140E4B7E0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in4B7E0* ptSkillsTxt = ((const D2SkillsTxt_in4B7E0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    D2DamageStrc* ptDone = SUNITDMG_GetDamageFromUnits(hUnit, hTarget);
    if (!ptDone)
        return 0;
    D2DamageStrc tDone = *ptDone;
    SKILLS_ReleaseProgressiveCharges(ptGame, hUnit, nSkillId, ptDone);
    Drain(ptGame, hUnit, hTarget, 0, (bool)true);
    UNITS_SetUnitFlag40(hUnit, 1);
    if (UnitIsDead(hUnit))
        return 1;
    D2DamageStrc tDamage = {};
    int nPercent = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    int nFirePercent = nPercent + StatsGetCurrentStat(hUnit, 329, 0);
#line 2628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    tDamage.nFireDamage = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(tDone.nPhysicalDamage, nFirePercent, 100, __FILE__, __LINE__);
    tDamage.wResultFlags = 9;
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    sub_0000000140BF3B60(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), nRange, &tDamage, 0, g_0000000145D6CE73);
    return 1;
}

// 0x0000000140E4BB20
int sub_0000000140E4BB20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in4BB20* ptSkillsTxt = (const D2SkillsTxt_in4BB20*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nX;
    int nY;
    if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
        return 0;
    int nRange = sub_0000000140E4EB80(ptGame, hUnit, nSkillId, nSkillLevel);
    if (!nRange)
        nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    D2DamageStrc tDamage = {};
    D2GAME_RollPhysicalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
    D2GAME_RollElementalDamage(hUnit, &tDamage, nSkillId, nSkillLevel);
    tDamage.wResultFlags |= ptSkillsTxt->wResultFlags;
    tDamage.dwHitFlags |= ptSkillsTxt->dwHitFlags;
    D2MindBlastStrc tMindBlast;
    tMindBlast.ptDamage = &tDamage;
    tMindBlast.nChance = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
    tMindBlast.nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[1]), nSkillId, nSkillLevel);
    tMindBlast.nDelay = sub_00000001408A0F50(ptGame->gameVersion, nSkillId);
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_in4BB20*)ptSkillsTxt), nSkillId, nSkillLevel))
#line 2868 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, nX, nY, nRange, ptSkillsTxt->dwAuraFilter, (void*)&SKILLS_AuraCallback_MindBlast, &tMindBlast, 0, (void*)__FILE__, __LINE__);
    return 1;
}

// 0x0000000140E4BE80
int sub_0000000140E4BE80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in4BE80* ptSkillsTxt = (const D2SkillsTxt_in4BE80*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    D2SkillStrc_in4BE80* ptSkill = ((D2SkillStrc_in4BE80*)UNITS_GetUsedSkill(hUnit));
    if (!ptSkillsTxt || !ptSkill)
        return 0;
    bool bFirst = ptSkill->nParam1 % 2 == 0;
    ptSkill->nParam1 = ptSkill->nParam1 + 1;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (bFirst)
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (!hRoom)
            return 0;
        UNITS_SetUnitFlag40(hUnit, 0);
        int nX;
        int nY;
        if (!D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
            return 0;
        D2LevelsTxt* ptLevelsTxt = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, RoomGetLevelID(hRoom));
        if (!ptLevelsTxt || !ptLevelsTxt->nTeleport)
            return 0;
        if (ptLevelsTxt->nTeleport == 2 && UNITS_TestCollisionByCoordinates(hUnit, nX, nY, 0x804))
            return 0;
        PlayerTrackMovement_ValidateMove(ptGame, hUnit, nullptr, nX, nY, 0, 0);
    }
    else
    {
        D2DamageStrc tDamage = {};
        int nToHit = StatsGetCurrentStat(hUnit, 325, 0);
        int nTotalToHit = nToHit + SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel);
        bool bFlag = sub_0000000140E50170(hUnit, (D2SkillsTxt*)((D2SkillsTxt_in4BE80*)ptSkillsTxt));
        tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, nTotalToHit, (bool)bFlag, 0);
        if (tDamage.wResultFlags & 1)
        {
            tDamage.nEnhancedDamagePct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
            SKILLS_FillKickDamage(ptGame, &tDamage, hUnit, hTarget, nSkillId, nSkillLevel);
        }
        unsigned char nSrcDamage = ptSkillsTxt->nSrcDamage;
        if (!nSrcDamage)
            nSrcDamage = 128;
        SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
        D2DamageStrc* ptDone = SUNITDMG_GetDamageFromUnits(hUnit, hTarget);
        SKILLS_ReleaseProgressiveCharges(ptGame, hUnit, nSkillId, ptDone);
        Drain(ptGame, hUnit, hTarget, 0, (bool)true);
        if (UnitIsDead(hUnit))
            return 1;
        UNITS_SetUnitFlag40(hUnit, 1);
    }
    return 1;
}

// 0x0000000140E4C320
int sub_0000000140E4C320(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in4C320* ptSkill = (const D2SkillsTxt_in4C320*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    void* hSkill = SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0);
    if (!hSkill)
        return 0;
    int nMissile = SKILLS_GetProgressiveSkillMissileId(hUnit, nSkillId);
    if (nMissile <= 0)
        return 0;
    int nTime = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
#line 2995 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(nTime > 0);
    if (nTime <= 0)
        return 0;
#line 3001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    sub_0000000140BF7DC0(hUnit, ptSkill->wAuraState, 0);
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = hUnit;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nLength = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->dwAuraLenCalc), nSkillId, nSkillLevel);
    tCurse.nStat = -1;
    tCurse.nState = ptSkill->wAuraState;
    void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
    if (!hStatList)
        return 0;
    SKILLS_ApplyAuraStatsToStatList(hUnit, hStatList, (D2SkillsTxt*)((D2SkillsTxt_in4C320*)ptSkill), nSkillId, nSkillLevel);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 350, nSkillId, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 351, nSkillLevel, 0);
    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, 202, sub_0000000140BF4DB0(ptGame->gameVersion, hStatList, GetUnitCastId(hUnit)), 0);
    sub_00000001409D1D40(hUnit, ptSkill->wAuraState, 1);
    return 1;
}

// 0x0000000140E4C6F0
int SKILLS_SrvDo053_ApplyAreaDamage(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in4C6F0* ptSkillsTxt = (const D2SkillsTxt_in4C6F0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (UnitIsDead(hUnit))
        return 0;
    int nRange = sub_0000000140E4EB80(ptGame, hUnit, nSkillId, nSkillLevel);
    if (!nRange)
        nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    D2DamageStrc tDamage = {};
    tDamage.dwHitFlags = 2;
    D2GAME_RollPhysicalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
    D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
    if (ptSkillsTxt->dwHitClass)
        tDamage.nHitClass = ptSkillsTxt->dwHitClass;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_in4C6F0*)ptSkillsTxt), nSkillId, nSkillLevel))
#line 3069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkillsTxt->dwAuraFilter, (void*)((int(*)(void*, UNIT*))SKILLS_AuraCallback_ApplyCopiedDamage), &tDamage, 0, (void*)__FILE__, __LINE__);
    return 1;
}

// 0x0000000140E4C960
int sub_0000000140E4C960(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in4C960* ptSkillsTxt = ((const D2SkillsTxt_in4C960*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
    if (!ptSkillsTxt)
        return 0;
    int nRange = sub_0000000140E4EB80(ptGame, hUnit, nSkillId, nSkillLevel);
    if (!nRange)
        nRange = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwAuraRangeCalc), nSkillId, nSkillLevel);
    D2DamageStrc tDamage = {};
    tDamage.dwHitFlags = 2;
    D2GAME_RollPhysicalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
    D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
    if (ptSkillsTxt->dwHitClass)
        tDamage.nHitClass = ptSkillsTxt->dwHitClass;
    D2AreaStrikeStrc_in4C960 tStrike;
    tStrike.ptSkillsTxt = ptSkillsTxt;
    tStrike.ptDamage = &tDamage;
    tStrike.nSkillId = nSkillId;
    tStrike.nSkillLevel = nSkillLevel;
    tStrike.wResultFlags = ptSkillsTxt->wResultFlags;
    tStrike.dwHitFlags = ptSkillsTxt->dwHitFlags;
    tStrike.nSrcDamage = ptSkillsTxt->nSrcDamage;
    if (!sub_0000000140BF4C70(ptGame, hUnit, (D2SkillsTxt*)((D2SkillsTxt_in4C960*)ptSkillsTxt), nSkillId, nSkillLevel))
#line 3158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        sub_0000000140BF3D90(ptGame, hUnit, 0, 0, nRange, ptSkillsTxt->dwAuraFilter, (void*)&SKILLS_AuraCallback_AllocSkillCombat, &tStrike, 0, (void*)__FILE__, __LINE__);
    return 1;
}

// 0x0000000140E4CC20
int sub_0000000140E4CC20(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt_in4CC20* ptSkill = (D2SkillsTxt_in4CC20*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nArg3);
    if (!ptSkill)
        return 0;
#line 3178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ptGame->gameVersion));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ptGame->gameVersion))
        return 0;
    void* pLocal1 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nArg3, 0);
    if (!pLocal1)
        return 0;
    if (!DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        sub_0000000140E4C960(ptGame, pArg2, nArg3, nArg4);
    return 1;
}

// 0x0000000140E4CD60
void sub_0000000140E4CD60(D2GameStrc* pArg1, UNIT* pArg2, D2DamageStrc* pArg3)
{
    if (!pArg3 || !(pArg3->wResultFlags & 1))
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->gameVersion);
    Object_140420460* pLocal2 = (Object_140420460*)(&pLocal1->tChargeStates);
    short* pLocal3 = (short*)sub_000000014070C780(pLocal2);
    for (short* pLocal4 = (short*)sub_0000000140420460(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        short nLocal5 = *pLocal3;
        if (!StatsGetState(pArg2, nLocal5))
            continue;
        D2StatListStrc* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nLocal5);
        if (!pLocal6)
            continue;
        int nLocal7 = STATLIST_GetStatValue(pArg1->gameVersion, pLocal6, 350, 0);
        if (nLocal7 <= 0 || nLocal7 >= DataTablesGetNumSkills(pArg1->gameVersion))
            continue;
        D2SkillsTxt_in4CD60* pLocal8 = (D2SkillsTxt_in4CD60*)((const D2SkillsTxt_in4CD60*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal7));
        if (!pLocal8)
            continue;
        switch (Byte(pLocal8->n64))
        {
        case Byte(1):
            SKILLS_ApplyProgressiveDamageBonus(pArg1, pArg2, pLocal6, (Object_140E4DE70_1*)pArg3);
        }
    }
}

// 0x0000000140E4CEF0
void SKILLS_ApplyProgressiveLeechAndElementalDamage(D2GameStrc* ptGame, UNIT* hUnit, D2DamageStrc* ptDamage)
{
    if (!ptDamage || !(ptDamage->wResultFlags & 1))
        return;
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DataTablesGetInstance(ptGame->gameVersion);
    for (short nState : (*(D2ChargeStatesStrc*)&ptDataTables->tChargeStates))
    {
        if (!StatsGetState(hUnit, nState))
            continue;
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
        if (!hStatList)
            continue;
        int nSkillId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 350, 0);
        if (nSkillId <= 0 || nSkillId >= DataTablesGetNumSkills(ptGame->gameVersion))
            continue;
        const D2SkillsTxt_in4CEF0* ptSkillsTxt = ((const D2SkillsTxt_in4CEF0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
        if (!ptSkillsTxt)
            continue;
        switch ((*(D2ProgressiveType*)&ptSkillsTxt->n64))
        {
        case (D2ProgressiveType)2:
            SKILLS_ApplyProgressiveLeech(ptGame, hUnit, (D2StatListStrc*)hStatList, ptDamage);
            break;
        case (D2ProgressiveType)3:
            SKILLS_ApplyProgressiveElementalDamage(hUnit, (D2StatListStrc*)hStatList, (Object_140E4E440*)ptDamage);
            break;
        case (D2ProgressiveType)4:
            SKILLS_ApplyProgressiveElementalConversion(ptGame, hUnit, (D2StatListStrc*)hStatList, (Object_140BF7980*)ptDamage);
            break;
        }
    }
}

// 0x0000000140E4D0D0
void SKILLS_ReleaseProgressiveCharges(D2GameStrc* ptGame, UNIT* hUnit, int nUsedSkillId, D2DamageStrc* ptDamage)
{
    if (!ptDamage || !(ptDamage->wResultFlags & 1))
        return;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return;
    bool bKept = false;
    bool bKeep = false;
    int nKeepChance = StatsGetCurrentStat(hUnit, 200, 0);
    if (nKeepChance)
        bKeep = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100) < nKeepChance;
    D2DataTablesStrc* ptDataTables = (D2DataTablesStrc*)DataTablesGetInstance(ptGame->gameVersion);
    for (short nState : (*(D2ChargeStatesStrc*)&ptDataTables->tChargeStates))
    {
        int nCharges = 0;
        int bUsed = 1;
        const D2SkillsTxt_in4D0D0* ptSkill = nullptr;
        if (!StatsGetState(hUnit, nState))
            continue;
        void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
        if (!hStatList)
            continue;
        int nSkillId = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 350, 0);
        int nSkillLevel;
        D2ChargeCleanupGuard_in4D0D0 tGuard(D2ChargeCleanup_in4D0D0(hUnit, ptGame, nUsedSkillId, nCharges, bKeep, ptSkill, hStatList, bKept, nState, nSkillId, nSkillLevel));
        ptSkill = ((const D2SkillsTxt_in4D0D0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId));
        if (!ptSkill)
            continue;
        nSkillLevel = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, 351, 0);
        int nBaseLevel = SkillsGetLevel(hUnit, (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(hUnit, nSkillId, 0), 1, 0);
        if (nBaseLevel > nSkillLevel)
            nSkillLevel = nBaseLevel;
        if (nSkillLevel <= 0)
            continue;
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        D2_ASSERT(ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion));
        if (ptSkill->wAuraStat[0] < 0 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ptGame->gameVersion))
            continue;
        nCharges = STATLIST_GetStatValue(ptGame->gameVersion, (D2StatListStrc*)hStatList, ptSkill->wAuraStat[0], 0);
        nCharges = D2_MIN(D2_MAX(nCharges, 1), 3);
        int nSeedLow;
        int nSeedHigh;
        sub_0000000140A3EC90((Object_140A3EC90*)UNITS_GetSeed(hUnit), &nSeedLow, &nSeedHigh);
        unsigned int nRandom = SEED_RollRandomNumber(UNITS_GetSeed(hUnit));
        sub_0000000140A3EC50((Object_140A3EC50*)UNITS_GetSeed(hUnit), nSeedLow, nSeedHigh);
        int nOldCastId = GetUnitCastId(hUnit);
        if (ptSkill->an24[0] & gdwBitMasks[7])
        {
            for (int i = 0; i < nCharges - 1; ++i)
            {
                if (ptSkill->awProgressiveFunc[i] > 0 && ptSkill->awProgressiveFunc[i] < g_0000000145D1694C)
                {
                    ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, ptSkill->wAuraStat[0], i + 1, 0);
                    if (g_00000001499C46A0[ptSkill->awProgressiveFunc[i]])
                    {
                        UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
                        if (g_00000001499C46A0[ptSkill->awProgressiveFunc[i]](ptGame, hUnit, nSkillId, nSkillLevel))
                            bUsed = 1;
                        if (UnitIsDead(hUnit))
                            break;
                    }
                }
            }
            if (!UnitIsDead(hUnit))
                ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)ptGame->gameVersion, (StatList*)hStatList, ptSkill->wAuraStat[0], nCharges, 0);
        }
        if (!UnitIsDead(hUnit))
        {
            if (ptSkill->awProgressiveFunc[nCharges - 1] > 0 && ptSkill->awProgressiveFunc[nCharges - 1] < g_0000000145D1694C && g_00000001499C46A0[ptSkill->awProgressiveFunc[nCharges - 1]])
            {
                UnitSetCastId(hUnit, GameGetNextCastId(ptGame));
                if (g_00000001499C46A0[ptSkill->awProgressiveFunc[nCharges - 1]](ptGame, hUnit, nSkillId, nSkillLevel))
                    bUsed = 1;
            }
            if (bUsed)
                SUNITMSG_QueueSkillEvent(hUnit, hTarget, (unsigned short)nSkillId, (unsigned short)nSkillLevel, (int)nRandom, 0, (unsigned char)nCharges);
        }
        UnitSetCastId(hUnit, nOldCastId);
    }
    if (!UnitIsDead(hUnit) && !bKept)
        sub_00000001409D2750(hUnit);
}

// 0x0000000140E4DA40
static int sub_0000000140E4DA40(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt_in4DA40* pLocal1 = (D2SkillsTxt_in4DA40*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    int nLocal2 = 3;
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(pLocal1->dwAuraLenCalc), nArg3, nArg4);
    int nLocal4 = pArg1->n170 + nLocal3;
    D2StatListStrc* pLocal5 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, nArg5);
    if (!pLocal5)
    {
        int nLocal6 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 181);
        int nLocal7 = UnitGetType(pArg2);
        pLocal5 = (D2StatListStrc*)sub_0000000140914660(2, nLocal4, nLocal7, nLocal6);
        if (!pLocal5)
            return 0;
        sub_0000000140914A40(pLocal5, nArg5);
        sub_0000000140915950((Object_140915950*)pLocal5, (void*)sub_0000000140E4DA00);
        sub_0000000140911120(pArg2, (D2StatListExStrc*)pLocal5, 1);
        StatListSetStat(pArg1->gameVersion, pLocal5, 350, nArg3, 0);
        StatListSetStat(pArg1->gameVersion, pLocal5, 351, nArg4, 0);
    }
    sub_00000001409164B0(pLocal5, nLocal4);
    EVENT_SetEvent(pArg1, (Unit*)pArg2, 12, nLocal4, 0, 0, 0);
    int nLocal8 = STATLIST_GetStatValue(pArg1->gameVersion, pLocal5, nArg6, 0);
    int nLocal9 = nLocal8 + 1;
    if (nLocal9 > nLocal2)
        nLocal9 = nLocal2;
    if (nLocal8 != nLocal9)
    {
        StatListSetStat(pArg1->gameVersion, pLocal5, nArg6, nLocal9, 0);
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        D2_ASSERT_TEXT(((short*)&pLocal1->awAuraStat)[1] >= -1 && ((short*)&pLocal1->awAuraStat)[1] <= DataTablesGetNumStats(pArg1->gameVersion), "ptSkill->wAuraStat[1] >= -1 && ptSkill->wAuraStat[1] <= DataTablesGetNumStats(ptGame->gameVersion)");
        if (((short*)&pLocal1->awAuraStat)[1] >= 0 && ((short*)&pLocal1->awAuraStat)[1] < DataTablesGetNumStats(pArg1->gameVersion))
        {
            int nLocal10 = ((short*)&pLocal1->awAuraStat)[1];
            int nLocal11 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal1->dwAuraStatCalc)[1]), nArg3, nArg4);
            StatListAddStat(pArg1->gameVersion, (Object_140915220*)pLocal5, nLocal10, nLocal11, 0);
        }
        SKILLS_GetPassiveState(pArg2, nArg5, 1);
        sub_00000001409D1D40(pArg2, nArg5, 1);
    }
    return 1;
}

// 0x0000000140E4DE70
static void SKILLS_ApplyProgressiveDamageBonus(D2GameStrc* pArg1, UNIT* pArg2, D2StatListStrc* pArg3, Object_140E4DE70_1* pArg4)
{
    int nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 350, 0);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt_in4DE70* pLocal3 = (D2SkillsTxt_in4DE70*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 351, 0);
    int nLocal5 = SkillsGetLevel(pArg2, (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal1, 0), 1, 0);
    if (nLocal5 > nLocal4)
        nLocal4 = nLocal5;
    if (nLocal4 <= 0)
        return;
#line 344 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(((short*)&pLocal3->awAuraStat)[0] >= 0 && ((short*)&pLocal3->awAuraStat)[0] < DataTablesGetNumStats(nLocal2), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if (((short*)&pLocal3->awAuraStat)[0] < 0 || ((short*)&pLocal3->awAuraStat)[0] >= DataTablesGetNumStats(nLocal2))
        return;
    int nLocal6 = STATLIST_GetStatValue(nLocal2, pArg3, ((short*)&pLocal3->awAuraStat)[0], 0);
    if (nLocal6 <= 0)
        return;
    int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal3->dwCalc)[0]), nLocal1, nLocal4);
    pArg4->n1C = nLocal7 * nLocal6 + pArg4->n1C;
    UNIT* pLocal8 = SUNIT_GetTargetUnit(SUNIT_GetGameFromUnit(pArg2), pArg2);
    if (pLocal8 && pLocal3->n15E > 0 && pLocal3->n15E < DataTablesGetNumOverlays(nLocal2))
        UNITS_SetOverlay(pLocal8, (int)(pLocal3->n15E), 0);
}

// 0x0000000140E4E130
static void SKILLS_ApplyProgressiveLeech(D2GameStrc* pArg1, UNIT* pArg2, D2StatListStrc* pArg3, D2DamageStrc* pArg4)
{
    int nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 350, 0);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    D2SkillsTxt_in4E130* pLocal3 = (D2SkillsTxt_in4E130*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 351, 0);
    int nLocal5 = SkillsGetLevel(pArg2, (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal1, 0), 1, 0);
    if (nLocal5 > nLocal4)
        nLocal4 = nLocal5;
    if (nLocal4 <= 0)
        return;
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(((short*)&pLocal3->awAuraStat)[0] >= 0 && ((short*)&pLocal3->awAuraStat)[0] < DataTablesGetNumStats(nLocal2), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if (((short*)&pLocal3->awAuraStat)[0] < 0 || ((short*)&pLocal3->awAuraStat)[0] >= DataTablesGetNumStats(nLocal2))
        return;
    int nLocal6 = ((short*)&pLocal3->awAuraStat)[0];
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal8 = STATLIST_GetStatValue(nLocal7, pArg3, nLocal6, 0);
    if (nLocal8 <= 0)
        return;
    int nLocal9 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal3->dwCalc)[0]), nLocal1, nLocal4);
    switch (nLocal8)
    {
    case 1:
        pArg4->nLifeLeech += nLocal9;
        break;
    case 2:
        pArg4->nLifeLeech += nLocal9;
        pArg4->nManaLeech += nLocal9;
        break;
    case 3:
        pArg4->nLifeLeech += nLocal9 * 2;
        pArg4->nManaLeech += nLocal9 * 2;
    }
}

// 0x0000000140E4E440
static void SKILLS_ApplyProgressiveElementalDamage(UNIT* pArg1, D2StatListStrc* pArg2, Object_140E4E440* pArg3)
{
    int nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), pArg2, 350, 0);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt_in4E440* pLocal3 = (D2SkillsTxt_in4E440*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), pArg2, 351, 0);
    int nLocal5 = SkillsGetLevel(pArg1, (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nLocal1, 0), 1, 0);
    if (nLocal5 > nLocal4)
        nLocal4 = nLocal5;
    if (nLocal4 <= 0)
        return;
#line 451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(((short*)&pLocal3->awAuraStat)[0] >= 0 && ((short*)&pLocal3->awAuraStat)[0] < DataTablesGetNumStats(nLocal2), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver)");
    if (((short*)&pLocal3->awAuraStat)[0] < 0 || ((short*)&pLocal3->awAuraStat)[0] >= DataTablesGetNumStats(nLocal2))
        return;
    int nLocal6 = ((short*)&pLocal3->awAuraStat)[0];
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal8 = STATLIST_GetStatValue(nLocal7, pArg2, nLocal6, 0);
    if (nLocal8 <= 0)
        return;
    D2GAME_RollElementalDamage(pArg1, (D2DamageStrc*)pArg3, nLocal1, nLocal4);
    if (pLocal3->n284 == 4)
    {
        int nLocal9;
        switch (nLocal8)
        {
        case 2:
        case 3:
            nLocal9 = sub_0000000140899E90(nLocal2, nLocal1);
            if (nLocal9 != 0)
            {
                pArg3->n11C = pArg3->n118 / nLocal9 + pArg3->n11C;
                pArg3->n118 = pArg3->n118;
            }
        }
    }
    pArg3->n04 |= 0x4000;
}

// 0x0000000140E4E6E0
static void SKILLS_ApplyProgressiveElementalConversion(D2GameStrc* pArg1, UNIT* pArg2, D2StatListStrc* pArg3, Object_140BF7980* pArg4)
{
    int nLocal1 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 350, 0);
    D2SkillsTxt_in4E6E0* pLocal2 = (D2SkillsTxt_in4E6E0*)((const D2SkillsTxt_in4E6E0*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal1));
    if (!pLocal2)
        return;
    int nLocal3 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg2), pArg3, 351, 0);
    int nLocal4 = SkillsGetLevel(pArg2, (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nLocal1, 0), 1, 0);
    if (nLocal4 > nLocal3)
        nLocal3 = nLocal4;
    if (nLocal3 <= 0)
        return;
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(((short*)&pLocal2->awAuraStat)[0] >= 0 && ((short*)&pLocal2->awAuraStat)[0] < DataTablesGetNumStats(pArg1->gameVersion), "ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ptGame->gameVersion)");
    if (((short*)&pLocal2->awAuraStat)[0] < 0 || ((short*)&pLocal2->awAuraStat)[0] >= DataTablesGetNumStats(pArg1->gameVersion))
        return;
    int nLocal5 = ((short*)&pLocal2->awAuraStat)[0];
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal7 = STATLIST_GetStatValue(nLocal6, pArg3, nLocal5, 0);
    if (nLocal7 <= 0)
        return;
    D2GAME_RollElementalDamage(pArg2, (D2DamageStrc*)pArg4, nLocal1, nLocal3);
    if (pLocal2->n284 == 4)
    {
        Object_140E4E6E0_1 tLocal8;
        if ((tLocal8.n00 = nLocal7) != 3)
        {
        }
        else
        {
            int nLocal9 = sub_0000000140860CA0(pArg1->gameVersion, nLocal1);
            if (nLocal9 != 0)
            {
                pArg4->n11C = pArg4->n118 / nLocal9 + pArg4->n11C;
                pArg4->n118 = pArg4->n118;
            }
        }
    }
    pArg4->n04 |= 0x4000;
    int nLocal10 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((int*)&pLocal2->dwCalc)[0]), nLocal1, nLocal3);
    if (nLocal10 > 0)
    {
        nLocal10 = nLocal10 < 100 ? nLocal10 : 100;
        int nLocal11 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(pArg4->n18, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 539);
        nLocal11 = nLocal11 < pArg4->n18 ? nLocal11 : pArg4->n18;
        pArg4->n18 -= nLocal11;
        SKILLS_AddElementalDamage(pArg2, pArg4, pLocal2->n284, nLocal11, 0, nullptr, nullptr);
    }
}

// 0x0000000140E4EAE0
int SKILLS_AuraCallback_ApplyCopiedDamage(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit)
{
    D2DamageStrc tDamage = *(D2DamageStrc*)pAuraCallback->pArgs;
    SKILLS_ApplyDamageToTarget(pAuraCallback->pGame, pAuraCallback->pOwner, hUnit, &tDamage, 0);
    return 1;
}

// 0x0000000140E4EB80
int sub_0000000140E4EB80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    unsigned char ver = UnitGetGameVersion(hUnit);
    const D2SkillsTxt_in4EB80* ptSkill = (const D2SkillsTxt_in4EB80*)SKILLS_GetSkillsTxtRecord(ver, nSkillId);
    if (!ptSkill)
        return 0;
    if (!(ptSkill->an24[0] & gdwBitMasks[2]))
        return sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->adw58[0]), nSkillId, nSkillLevel);
#line 714 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraState >= 0 && ptSkill->wAuraState < DataTablesGetNumStates(ver));
    if (ptSkill->wAuraState < 0 || ptSkill->wAuraState >= DataTablesGetNumStates(ver))
        return sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->adw58[0]), nSkillId, nSkillLevel);
#line 719 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT(ptSkill->wAuraStat[0] >= 0 && ptSkill->wAuraStat[0] < DataTablesGetNumStats(ver));
    if (ptSkill->wAuraStat[0] < 0 || ptSkill->wAuraStat[0] >= DataTablesGetNumStats(ver))
        return sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->adw58[0]), nSkillId, nSkillLevel);
    D2StatListStrc* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, ptSkill->wAuraState);
    if (!hStatList)
        return sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->adw58[0]), nSkillId, nSkillLevel);
    int nCharges = STATLIST_GetStatValue(ver, hStatList, ptSkill->wAuraStat[0], 0);
    nCharges = ((nCharges > 1 ? nCharges : 1) < 3 ? (nCharges > 1 ? nCharges : 1) : 3) - 1;
    return sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkill->adw58[nCharges]), nSkillId, nSkillLevel);
}

// 0x0000000140E4EF40
static void SKILLS_CreateChargedBoltMissileRing(D2GameStrc* ptGame, UNIT* hUnit, int nSeed, int nMissile, int nX, int nY, int nSkillId, int nSkillLevel, int nSkip)
{
    D2SeedStrc tSeed;
    D2SeedStrc* ptSeed = &tSeed;
    sub_0000000140A3EC10(ptSeed, nSeed);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 3;
    tMissile.n24 = nX;
    tMissile.n28 = nY;
    tMissile.p08 = hUnit;
    tMissile.n20 = nMissile;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n70 = 2;
    int anOffsetX[64] = {
        30, 29, 29, 28, 27, 26, 24, 23, 21, 19, 16, 14, 11, 8, 5, 2,
        0, -2, -5, -8, -11, -14, -16, -19, -21, -23, -24, -26, -27, -28, -29, -29,
        -30, -29, -29, -28, -27, -26, -24, -23, -21, -19, -16, -14, -11, -8, -5, -2,
        0, 2, 5, 8, 11, 14, 16, 19, 21, 23, 24, 26, 27, 28, 29, 29 };
    int anOffsetY[64] = {
        0, 2, 5, 8, 11, 14, 16, 19, 21, 23, 24, 26, 27, 28, 29, 29,
        30, 29, 29, 28, 27, 26, 24, 23, 21, 19, 16, 14, 11, 8, 5, 2,
        0, -2, -5, -8, -11, -14, -16, -19, -21, -23, -24, -26, -27, -28, -29, -29,
        -30, -29, -29, -28, -27, -26, -24, -23, -21, -19, -16, -14, -11, -8, -5, -2 };
    int nCount = 64;
#line 888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    if (BC_VERIFY(nSkip > 0, "Trying to create zero bolts."))
    {
        for (int i = 0; i < nCount; i += nSkip)
        {
            tMissile.nDX = anOffsetX[i];
            tMissile.nDY = anOffsetY[i];
            tMissile.n74 = SEED_RollRandomNumber(ptSeed);
            MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
        }
    }
}

// 0x0000000140E4F650
void SKILLS_CreateCurvingMissileRing(D2GameStrc* ptGame, UNIT* hUnit, int nSeed, int nMissile, int nX, int nY, int nSkillId, int nSkillLevel, int nSkip)
{
    D2SeedStrc tSeed;
    D2SeedStrc* ptSeed = &tSeed;
    sub_0000000140A3EC10(ptSeed, nSeed);
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 3;
    tMissile.n24 = nX;
    tMissile.n28 = nY;
    tMissile.p08 = hUnit;
    tMissile.n20 = nMissile;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n70 = 3;
    int anOffsetX[64] = {
        30, 29, 29, 28, 27, 26, 24, 23, 21, 19, 16, 14, 11, 8, 5, 2,
        0, -2, -5, -8, -11, -14, -16, -19, -21, -23, -24, -26, -27, -28, -29, -29,
        -30, -29, -29, -28, -27, -26, -24, -23, -21, -19, -16, -14, -11, -8, -5, -2,
        0, 2, 5, 8, 11, 14, 16, 19, 21, 23, 24, 26, 27, 28, 29, 29 };
    int anOffsetY[64] = {
        0, 2, 5, 8, 11, 14, 16, 19, 21, 23, 24, 26, 27, 28, 29, 29,
        30, 29, 29, 28, 27, 26, 24, 23, 21, 19, 16, 14, 11, 8, 5, 2,
        0, -2, -5, -8, -11, -14, -16, -19, -21, -23, -24, -26, -27, -28, -29, -29,
        -30, -29, -29, -28, -27, -26, -24, -23, -21, -19, -16, -14, -11, -8, -5, -2 };
    int nCount = 64;
    for (int i = 0; i < nCount; i += nSkip)
    {
        tMissile.nDX = anOffsetX[i];
        tMissile.nDY = anOffsetY[i];
        tMissile.n74 = SEED_RollRandomNumber(ptSeed);
        MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    }
}

// 0x0000000140E4FD20
static void SKILLS_FillKickDamage(D2GameStrc* ptGame, D2DamageStrc* ptDamage, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel)
{
    sub_0000000140E4CD60(ptGame, hUnit, ptDamage);
    ptDamage->dwHitFlags |= 3;
    int nSkillMinimum = SKILLS_GetMinPhysDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 0);
    int nSkillMaximum = SKILLS_GetMaxPhysDamage(ptGame->gameVersion, hUnit, nSkillId, nSkillLevel, 0);
    int nPercent = ptDamage->nEnhancedDamagePct;
#line 1347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    nSkillMinimum += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nSkillMinimum, nPercent, 100, __FILE__, __LINE__);
#line 1348 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    nSkillMaximum += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nSkillMaximum, nPercent, 100, __FILE__, __LINE__);
    int nMinimum = 0;
    int nMaximum = 0;
    int nKickPercent = nPercent;
    SKILLS_CalculateKickDamage(hUnit, &nMinimum, &nMaximum, &nKickPercent);
    nMinimum <<= 8;
    nMaximum <<= 8;
#line 1355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    nMinimum += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMinimum, nKickPercent, 100, __FILE__, __LINE__);
#line 1356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    nMaximum += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaximum, nKickPercent, 100, __FILE__, __LINE__);
    nMinimum += nSkillMinimum;
    nMaximum += nSkillMaximum;
    int nDamage = nMinimum + sub_0000000140491100(UNITS_GetSeed(hUnit), nMaximum - nMinimum);
    ptDamage->nPhysicalDamage += nDamage;
    D2GAME_RollElementalDamage(hUnit, ptDamage, nSkillId, nSkillLevel);
#line 1367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2InventoryStrc* hInventory = (D2InventoryStrc*)UNITS_GetInventory(hUnit, __FILE__, __LINE__);
    if (!hInventory)
        return;
    UNIT* hWeapon = (UNIT*)INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)hInventory);
    UNIT* hOtherWeapon = nullptr;
    if (hWeapon)
    {
        int nBodyLoc = ItemGetBodyLoc(hWeapon);
        hOtherWeapon = (UNIT*)sub_0000000140A6C8B0(hInventory, nBodyLoc == 4 ? 5 : 4);
    }
    if (ITEMSIsA(hWeapon, 45) && ITEMS_CanBeEquipped(hWeapon) && sub_0000000140913120(hWeapon, nullptr))
        sub_0000000140912FC0(hUnit, hWeapon, 0);
    else
        hWeapon = nullptr;
    if (hOtherWeapon && hOtherWeapon != hWeapon && ITEMSIsA(hOtherWeapon, 45) && ITEMS_CanBeEquipped(hOtherWeapon) && sub_0000000140913120(hOtherWeapon, nullptr))
        sub_0000000140912FC0(hUnit, hOtherWeapon, 0);
    SUNITDMG_FillDamageValues(ptGame, hUnit, hTarget, (Object_140C25E40*)ptDamage, 1, 128);
    SKILLS_ApplyProgressiveLeechAndElementalDamage(ptGame, hUnit, ptDamage);
    if (hWeapon)
        sub_0000000140912FC0(hUnit, hWeapon, 1);
}

// 0x0000000140E50170
static bool sub_0000000140E50170(UNIT* pArg1, D2SkillsTxt* pArg2)
{
    bool bLocal1 = ((unsigned char*)&((D2SkillsTxt_in50170*)pArg2)->anFlags)[5] & gdwBitMasks[0] ? true : false;
    if (((int*)&((D2SkillsTxt_in50170*)pArg2)->dwParam)[7] == 1)
        bLocal1 = sub_00000001409D6050(pArg1, UNITS_GetUsedSkill(pArg1)) >= ((D2SkillsTxt_in50170*)pArg2)->nDecrease;
    return bLocal1;
}

// 0x0000000140E50230
static void SKILLS_AllocDragonTalonCombat(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, int bLast)
{
    int nToHit = StatsGetCurrentStat(hUnit, 325, 0);
    int nTotalToHit = nToHit + SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel);
    bool bFlag = sub_0000000140E50170(hUnit, (D2SkillsTxt*)((D2SkillsTxt_in50230*)((const D2SkillsTxt_in50230*)ptSkillsTxt)));
    D2DamageStrc tDamage = {};
    tDamage.wResultFlags = SUNITDMG_GetResultFlags(ptGame, hUnit, hTarget, nTotalToHit, (bool)bFlag, 0);
    if (tDamage.wResultFlags & 1)
    {
        if (bLast)
            tDamage.wResultFlags |= 12;
        tDamage.nEnhancedDamagePct = sub_0000000140860C00(ptGame->gameVersion, nSkillId, nSkillLevel);
        SKILLS_FillKickDamage(ptGame, &tDamage, hUnit, hTarget, nSkillId, nSkillLevel);
    }
    tDamage.nHitClass = 1;
    unsigned char nSrcDamage = ((const D2SkillsTxt_in50230*)ptSkillsTxt)->nSrcDamage;
    if (!nSrcDamage)
        nSrcDamage = 128;
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, nSrcDamage);
}

// 0x0000000140E50440
static void* SKILLS_SummonSkillMonster(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6, int nArg7)
{
    int nLocal1;
    int nLocal2 = sub_0000000140BF38C0(pArg2, 0, nArg6, nArg7, &nLocal1, nullptr, nullptr);
#line 1670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetMonsterCount(pArg1->gameVersion), "nMonster >= 0 && nMonster < DataTablesGetMonsterCount(ptGame->gameVersion)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetMonsterCount(pArg1->gameVersion))
        return nullptr;
    int nLocal3 = (*(char*)&((D2SkillsTxt_in50440*)pArg5)->bPetType);
#line 1677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumPetTypes(pArg1->gameVersion), "nPetType >= 0 && nPetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumPetTypes(pArg1->gameVersion))
        nLocal3 = 0;
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, (unsigned int)(((D2SkillsTxt_in50440*)pArg5)->dwPetMax), nArg6, nArg7);
    if (nArg3 == 0 || nArg4 == 0)
    {
        nArg3 = UnitGetGameX(pArg2);
        nArg4 = UnitGetGameY(pArg2);
    }
    while (UnitGetType(pArg2) == 1)
    {
        pArg2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
#line 1694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        D2_ASSERT_TEXT(pArg2, "hUnit");
        if (!pArg2)
            return nullptr;
    }
    if ((nArg3 == 0 || nArg4 == 0) && !D2GAME_GetXAndYFromTargetUnit(pArg1, pArg2, &nArg3, &nArg4))
        return nullptr;
    int nLocal5 = nArg4;
    int nLocal6 = nArg3;
    ROOM* pLocal7 = UnitGetRoom(pArg2);
    ROOM* pLocal8 = COLLISION_GetRoomBySubTileCoordinates(pLocal7, nLocal6, nLocal5);
    if (!pLocal8)
        return nullptr;
    if (!(((unsigned char*)&((D2SkillsTxt_in50440*)pArg5)->anFlags)[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal8))
        return nullptr;
    Object_140E50440_1 tLocal9;
    memset(&tLocal9, 0, 48);
    tLocal9.n00 = 1;
    tLocal9.p08 = pArg2;
    tLocal9.n10 = (short)nLocal2;
    tLocal9.n14 = 0;
    tLocal9.n18 = nLocal1;
    tLocal9.n24 = nLocal3;
    tLocal9.n28 = nLocal4;
    tLocal9.n1C = nArg3;
    tLocal9.n20 = nArg4;
    Unit* pLocal10 = (Unit*)D2GAME_SummonPet(pArg1, (D2SummonStrc*)(&tLocal9));
    if (!pLocal10)
        return nullptr;
    SUNIT_SetAlignment((UNIT*)pLocal10, 2, 1);
    D2GAME_SKILLS_SetSummonBaseStats((D2GameStrc*)((Defaults_140377340_1404118E0*)pArg1), (UNIT*)((Unit*)pArg2), (UNIT*)pLocal10, 0, nArg7);
    D2GAME_SetSummonPassiveStats(pArg1, pArg2, (UNIT*)pLocal10, nArg6, nArg7, GetUnitCastId(pArg2), 0);
    D2MonsterModeEvent tLocal11;
    MONSTERMODE_GetModeChangeInfo((UNIT*)pLocal10, nLocal1, &tLocal11);
    D2GAME_ModeChange(pArg1, &tLocal11, 1);
    return pLocal10;
}

// 0x0000000140E508C0
static void SKILLS_AllocDragonClawCombat(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt_in508C0* ptSkillsTxt = (const D2SkillsTxt_in508C0*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkillsTxt)
        return;
    D2DamageStrc tDamage = {};
    int nToHit = StatsGetCurrentStat(hUnit, 325, 0);
    int nTotalToHit = nToHit + SKILLS_GetToHitFactor(hUnit, nSkillId, nSkillLevel);
    bool bFlag = sub_0000000140E50170(hUnit, (D2SkillsTxt*)((D2SkillsTxt_in508C0*)ptSkillsTxt));
    tDamage.wResultFlags = ((short(*)(D2GameStrc*, UNIT*, UNIT*, int, bool, int))SUNITDMG_GetResultFlags)(ptGame, hUnit, hTarget, nTotalToHit, bFlag, 0);
    if (tDamage.wResultFlags & 1)
    {
        tDamage.dwHitFlags |= 2;
        sub_0000000140E4CD60(ptGame, hUnit, (D2DamageStrc*)&tDamage);
        int nBonus = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[0]), nSkillId, nSkillLevel);
        tDamage.nEnhancedDamagePct += nBonus;
        if (ptSkillsTxt->n284 > 0)
        {
            tDamage.nConversionPct = sub_0000000140AE7590(ptGame->gameVersion, hUnit, (unsigned int)(ptSkillsTxt->dwCalc[3]), nSkillId, nSkillLevel);
            if (tDamage.nConversionPct > 0)
                tDamage.nConversionType = ptSkillsTxt->n284;
            D2GAME_RollElementalDamage(hUnit, (D2DamageStrc*)(&tDamage), nSkillId, nSkillLevel);
        }
        SUNITDMG_FillDamageValues(ptGame, hUnit, hTarget, &tDamage, 0, ptSkillsTxt->nSrcDamage);
        SKILLS_ApplyProgressiveLeechAndElementalDamage(ptGame, hUnit, &tDamage);
    }
    SUNITDMG_AllocCombat(ptGame, hUnit, hTarget, (D2DamageStrc*)&tDamage, 128);
}

// 0x0000000140E50BC0
static int SKILLS_AuraCallback_CloakOfShadows(D2AuraSearchStrc* ptSearch, UNIT* hUnit)
{
    D2AuraDataStrc* ptData = ptSearch->ptData;
    if (UnitIsDead(hUnit))
        return 0;
    D2CurseStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.hOwner = ptSearch->hOwner;
    tCurse.hUnit = hUnit;
    tCurse.nSkillId = ptData->nSkillId;
    tCurse.nSkillLevel = ptData->nSkillLevel;
    tCurse.nLength = ptData->nLength;
    tCurse.nStat = ptData->anStat[0] > 0 ? ptData->anStat[0] : -1;
    tCurse.nValue = ptData->anValue[0];
    tCurse.nState = ptData->nState;
    tCurse.pfnRemove = (void*)&SKILLS_CurseStateCallback_ResetAi;
    unsigned char nVersion = ptSearch->ptGame->gameVersion;
    void* hStatList = SKILLS_ApplyStateEffect(&tCurse);
    if (!hStatList)
        return 0;
    for (int i = 1; i < 6; ++i)
    {
        if (ptData->anStat[i] < 0)
            continue;
        ((int(*)(GameVersion, StatList*, int, int, unsigned short))StatListSetStat)((GameVersion)nVersion, (StatList*)hStatList, ptData->anStat[i], ptData->anValue[i], 0);
    }
    if (UnitGetType(hUnit) == 1 && sub_00000001409F6620(hUnit, true, true, true, true))
    {
        D2AiControlStrc* ptAiControl = CMNACCESS_GetMonsterUnk30(hUnit);
        D2GameStrc* ptGame = ptSearch->ptGame;
        sub_0000000140CC00A0(ptGame, hUnit, ptAiControl, 10);
    }
    return 1;
}

// 0x0000000140E50DE0
static void sub_0000000140E50DE0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* hStatList)
{
    SKILLS_GetPassiveState(hUnit, nState, 0);
    int nSkillId = STATLIST_GetStatValue(nVersion, hStatList, 350, 0);
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(hUnit);
#line 2242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    if (hSkill && sub_00000001409D54B0(hSkill, (void*)__FILE__, __LINE__) == nSkillId)
        UNITS_SetUnitFlag40(hUnit, 1);
}

// 0x0000000140E50E80
static void sub_0000000140E50E80(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel)
{
    if (nSkillLevel < 1)
        return;
    int nPercent = sub_000000014072E590(ptGame->gameVersion, nSkillId) * (nSkillLevel - 1);
    int nLife = StatsGetCurrentMaxHP(hPet);
#line 2426 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    nLife += ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, nPercent, 100, __FILE__, __LINE__);
    STATLIST_SetUnitStat(hPet, 7, nLife, 0);
    STATLIST_SetUnitStat(hPet, 6, nLife, 0);
#line 2430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
    int nPetId = UnitGetIdEx(hPet, __FILE__, __LINE__);
    int nPetType = UnitGetType(hPet);
    void* hStatList = sub_0000000140914660(0, 0, nPetType, nPetId);
    if (!hStatList)
        return;
    sub_0000000140911120(hPet, (D2StatListExStrc*)((Object_1409176B0*)hStatList), 1);
    for (int i = 0; i < 6; ++i)
    {
        if (((const D2SkillsTxt_in50E80*)ptSkillsTxt)->awAuraStat[i] >= 0 && ((const D2SkillsTxt_in50E80*)ptSkillsTxt)->awAuraStat[i] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nValue = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)((Object_1401B5340*)hUnit), (unsigned int)(((const D2SkillsTxt_in50E80*)ptSkillsTxt)->dwAuraStatCalc[i]), nSkillId, nSkillLevel);
            StatListSetStat(ptGame->gameVersion, hStatList, ((const D2SkillsTxt_in50E80*)ptSkillsTxt)->awAuraStat[i], nValue, 0);
        }
    }
    for (int i = 0; i < 14; ++i)
    {
        if (((const D2SkillsTxt_in50E80*)ptSkillsTxt)->awPassiveStat[i] >= 0 && ((const D2SkillsTxt_in50E80*)ptSkillsTxt)->awPassiveStat[i] < DataTablesGetNumStats(ptGame->gameVersion))
        {
            int nValue = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)((Object_1401B5340*)hUnit), (unsigned int)(((const D2SkillsTxt_in50E80*)ptSkillsTxt)->dwPassiveCalc[i]), nSkillId, nSkillLevel);
            StatListSetStat(ptGame->gameVersion, hStatList, ((const D2SkillsTxt_in50E80*)ptSkillsTxt)->awPassiveStat[i], nValue, 0);
        }
    }
    int nMonMod = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)((Object_1401B5340*)hPet), (unsigned int)(((const D2SkillsTxt_in50E80*)ptSkillsTxt)->dwSumUModCalc), nSkillId, nSkillLevel);
    if (nMonMod > 0 && nMonMod < DataTablesGetNumMonUniqueMods(ptGame->gameVersion))
        D2GAME_BOSSES_AssignUMod(ptGame, hPet, nMonMod, 1);
}

// 0x0000000140E51240
static int SKILLS_CanMindBlastConvertTarget(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nChance)
{
    if (UnitGetType(hTarget) != 1)
        return 0;
    if (MonsterIsHireable(hTarget))
        return 0;
    if (StatsGetAlignment(hTarget))
        return 0;
    if (!sub_00000001409F6620(hTarget, true, true, true, true))
        return 0;
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), 100) > nChance)
        return 0;
    return 1;
}

// 0x0000000140E512F0
void SKILLS_StatRemoveCallback_MindBlast(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    SUNIT_SetAlignment(pArg2, 0, 1);
    SKILLS_GetPassiveState(pArg2, nArg3, 0);
    sub_0000000140E7FC10(SUNIT_GetGameFromUnit(pArg2), pArg2);
    pArg4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 109);
    if (pArg4)
    {
        int nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 176, 0);
        int nLocal2 = STATLIST_GetStatValue(nArg1, pArg4, 177, 0);
        int nLocal3 = StatsGetCurrentMaxHP(pArg2) >> 8;
        int nLocal4 = StatsGetCurrentStat(pArg2, 6, 0) >> 8;
        int nLocal5 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal4, nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp", 0xA86);
        nLocal5 = (nLocal5 > 1 ? nLocal5 : 1) < nLocal3 ? nLocal5 > 1 ? nLocal5 : 1 : nLocal3;
        nLocal5 <<= 8;
        STATLIST_SetUnitStat(pArg2, 12, nLocal1, 0);
        STATLIST_SetUnitStat(pArg2, 6, nLocal5, 0);
        STATLIST_SetUnitStat(pArg2, 7, nLocal2 << 8, 0);
        sub_00000001409160B0(pArg2, pArg4);
        sub_00000001409147C0(nArg1, pArg4);
    }
    void* pLocal6 = sub_0000000140912C50(pArg2, 8);
    while (pLocal6)
    {
        sub_00000001409160B0(pArg2, pLocal6);
        sub_00000001409147C0(nArg1, (D2StatListStrc*)pLocal6);
        pLocal6 = sub_0000000140912C50(pArg2, 8);
    }
}

// 0x0000000140E51530
static int sub_0000000140E51530(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, D2MindBlastStrc* ptMindBlast)
{
    if (!SKILLS_CanMindBlastConvertTarget(ptGame, hUnit, hTarget, ptMindBlast->nChance))
        return 0;
    int nExpire = ptGame->nFrame + ptMindBlast->nLength + sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hUnit)), ptMindBlast->nDelay);
    void* hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, 53);
    if (!hStatList)
    {
#line 2746 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        int nOwnerId = UnitGetIdEx(hUnit, __FILE__, __LINE__);
        int nOwnerType = UnitGetType(hUnit);
        hStatList = sub_0000000140914660(0x802, nExpire, nOwnerType, nOwnerId);
        if (!hStatList)
            return 0;
        sub_0000000140914A40((D2StatListStrc*)hStatList, 53);
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_StatRemoveCallback_MindBlast);
        sub_0000000140911120(hTarget, (D2StatListExStrc*)((Object_1409176B0*)hStatList), 1);
        SKILLS_GetPassiveState(hTarget, 53, 1);
    }
    sub_00000001409164B0(hStatList, nExpire);
    EVENT_SetEvent((Game*)ptGame, (Unit*)hTarget, 12, nExpire, 0, 0, 0);
    SKILLS_ClearMonsterMinionOwnership(hTarget);
    SUNIT_SetAlignment(hTarget, 2, 1);
    sub_0000000140E7F4E0((D2GameStrc*)((Object_140E7F4E0*)ptGame), hTarget, 0, UnitGetTargetListNo(hUnit));
    void* hOldList = sub_0000000140912C50(hTarget, 8);
    while (hOldList)
    {
        sub_00000001409160B0(hTarget, hOldList);
        sub_00000001409147C0(ptGame->gameVersion, (D2StatListStrc*)((Object_1409147C0*)hOldList));
        hOldList = sub_0000000140912C50(hTarget, 8);
    }
    UNITS_SetTargetUnitForDynamicUnit(hUnit, nullptr);
    int nTargetLevel = StatsGetCurrentStat(hTarget, 12, 0);
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    if (nTargetLevel && nLevel < nTargetLevel && !STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hTarget, 109))
    {
#line 2783 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        int nTargetId = UnitGetIdEx(hTarget, __FILE__, __LINE__);
        int nTargetType = UnitGetType(hTarget);
        void* hLevelList = sub_0000000140914660(0, 0, nTargetType, nTargetId);
        if (!hLevelList)
            return 1;
        sub_0000000140914A40((D2StatListStrc*)hLevelList, 109);
        sub_0000000140911120(hTarget, (D2StatListExStrc*)((Object_1409176B0*)hLevelList), 1);
        int nLife = StatsGetCurrentStat(hTarget, 6, 0) >> 8;
        int nMaxLife = StatsGetCurrentMaxHP(hTarget) >> 8;
        StatListSetStat(ptGame->gameVersion, hLevelList, 176, nTargetLevel, 0);
        StatListSetStat(ptGame->gameVersion, hLevelList, 177, nMaxLife, 0);
#line 2798 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        int nNewLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nLife, nLevel, nTargetLevel, __FILE__, __LINE__) << 8;
#line 2799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillAss.cpp"
        int nNewMaxLife = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMaxLife, nLevel, nTargetLevel, __FILE__, __LINE__) << 8;
        nNewMaxLife = nNewMaxLife < 1 ? 1 : nNewMaxLife;
        nNewLife = D2_MIN(D2_MAX(nNewLife, 1), nNewMaxLife);
        STATLIST_SetUnitStat(hTarget, 12, nLevel, 0);
        STATLIST_SetUnitStat(hTarget, 6, nNewLife, 0);
        STATLIST_SetUnitStat(hTarget, 7, nNewMaxLife, 0);
    }
    return 1;
}

// 0x0000000140E51A70
int SKILLS_AuraCallback_MindBlast(D2AuraCallbackStrc* pAuraCallback, UNIT* pUnit)
{
    D2SrvDo51Strc* pArgs = (D2SrvDo51Strc*)pAuraCallback->pArgs;

    if (!sub_0000000140E51530(pAuraCallback->pGame, pAuraCallback->pOwner, pUnit, (D2MindBlastStrc*)pArgs))
    {
        D2DamageStrc tDamage(*pArgs->pDamage);
        SUNITDMG_ExecuteEvents(pAuraCallback->pGame, pAuraCallback->pOwner, pUnit, 1, &tDamage);
        SUNITDMG_ExecuteMissileDamage(pAuraCallback->pGame, pAuraCallback->pOwner, pUnit, &tDamage);
    }

    return 1;
}

// 0x0000000140E51B70
int SKILLS_AuraCallback_AllocSkillCombat(Object_140E51B70_1* pArg1, UNIT* pArg2)
{
    Object_140E51B70* pLocal1 = pArg1->p18;
    D2DamageStrc tLocal2(*(D2DamageStrc const*)pLocal1->p08);
    int nLocal3 = 1;
    int nLocal4 = sub_00000001409F6B60(pArg1->p08, 1);
    ((bool(*)(void*, void*, void*, void*, int, int, void*, int))SKILLS_SetDamageResultFlagsFromSkill)(pArg1->p00, pArg1->p08, pArg2, pLocal1->p00, pLocal1->n10, pLocal1->n14, &tLocal2, nLocal4);
    if (!(tLocal2.wResultFlags & 1))
    {
        return 1;
    }
    tLocal2.dwHitFlags |= pLocal1->n1C;
    if (pLocal1->n20)
        SUNITDMG_FillDamageValues(pArg1->p00, (UNIT*)(pArg1->p08), pArg2, &tLocal2, 0, pLocal1->n20);
    SUNITDMG_AllocCombat(pArg1->p00, (UNIT*)(pArg1->p08), pArg2, (D2DamageStrc*)(&tLocal2), 128);
    Drain(pArg1->p00, pArg1->p08, pArg2, nLocal4, true);
    return 1;
}

// 0x0000000140E54750
void* sub_0000000140E54750(Object_140E54750* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p28 = pArg7;
    pArg1->p30 = pArg8;
    pArg1->p38 = pArg9;
    pArg1->p40 = pArg10;
    pArg1->p48 = pArg11;
    pArg1->p50 = pArg12;
    return pArg1;
}

// 0x0000000140E54880
void sub_0000000140E54880(Object_140E54880* pArg1)
{
    if (pArg1->n58 != 0)
        sub_0000000140E54C80((D2ChargeClosureStrc*)(&pArg1->n00));
}

// 0x0000000140E54C80
static void sub_0000000140E54C80(D2ChargeClosureStrc* ptThis)
{
    if (UnitIsDead(*((D2ChargeClosureStrc_in54C80*)ptThis)->phUnit))
        return;
    const D2SkillsTxt_in54C80* ptSkillsTxt = (const D2SkillsTxt_in54C80*)SKILLS_GetSkillsTxtRecord((*((D2ChargeClosureStrc_in54C80*)ptThis)->pptGame)->gameVersion, *((D2ChargeClosureStrc_in54C80*)ptThis)->pnSkillId);
    *((D2ChargeClosureStrc_in54C80*)ptThis)->pnCharges -= !*((D2ChargeClosureStrc_in54C80*)ptThis)->pbRefresh && ptSkillsTxt ? ptSkillsTxt->nDecrease : 0;
    if (*((D2ChargeClosureStrc_in54C80*)ptThis)->pnCharges <= 0 || !*((D2ChargeClosureStrc_in54C80*)ptThis)->pptSkillsTxt)
    {
        sub_00000001409160B0(*((D2ChargeClosureStrc_in54C80*)ptThis)->phUnit, *((D2ChargeClosureStrc_in54C80*)ptThis)->phStatList);
        sub_00000001409147C0((*((D2ChargeClosureStrc_in54C80*)ptThis)->pptGame)->gameVersion, (D2StatListStrc*)((Object_1409147C0*)*((D2ChargeClosureStrc_in54C80*)ptThis)->phStatList));
        return;
    }
    *((D2ChargeClosureStrc_in54C80*)ptThis)->pbKept = true;
    StatListSetStat((*((D2ChargeClosureStrc_in54C80*)ptThis)->pptGame)->gameVersion, *((D2ChargeClosureStrc_in54C80*)ptThis)->phStatList, (*((D2ChargeClosureStrc_in54C80*)ptThis)->pptSkillsTxt)->awAuraStat[0], *((D2ChargeClosureStrc_in54C80*)ptThis)->pnCharges, 0);
    SKILLS_GetPassiveState(*((D2ChargeClosureStrc_in54C80*)ptThis)->phUnit, *((D2ChargeClosureStrc_in54C80*)ptThis)->pnState, 1);
    sub_00000001409D1D40(*((D2ChargeClosureStrc_in54C80*)ptThis)->phUnit, *((D2ChargeClosureStrc_in54C80*)ptThis)->pnState, 1);
    if (*((D2ChargeClosureStrc_in54C80*)ptThis)->pbRefresh)
    {
        int nLength = sub_0000000140AE7590((*((D2ChargeClosureStrc_in54C80*)ptThis)->pptGame)->gameVersion, (UNIT*)*((D2ChargeClosureStrc_in54C80*)ptThis)->phUnit, (unsigned int)((*((D2ChargeClosureStrc_in54C80*)ptThis)->pptSkillsTxt)->dwAuraLenCalc), *((D2ChargeClosureStrc_in54C80*)ptThis)->pnSkill, *((D2ChargeClosureStrc_in54C80*)ptThis)->pnSkillLevel);
        int nExpire = (*((D2ChargeClosureStrc_in54C80*)ptThis)->pptGame)->nFrame + nLength;
        sub_00000001409164B0(*((D2ChargeClosureStrc_in54C80*)ptThis)->phStatList, nExpire);
        EVENT_SetEvent((Game*)*((D2ChargeClosureStrc_in54C80*)ptThis)->pptGame, (Unit*)*((D2ChargeClosureStrc_in54C80*)ptThis)->phUnit, 12, nExpire, 0, 0, 0);
    }
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140E54830
