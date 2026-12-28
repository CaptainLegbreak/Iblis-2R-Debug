// Source/D2Game/Ai/AiPet.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 77 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <new>
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/AiPrivate.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct D2AiControlStrc;
struct D2AiPendingListStrc;
struct D2AiPendingStrc;
struct D2AiTickStrc;
struct D2CoordFStrc;
struct D2GameCreateInfoStrc;
struct D2IsRecentTarget;
struct D2LevelsTxt;
struct D2MapAIStrc;
struct D2MatchesTarget;
struct D2MinionStrc;
struct D2MonStats2Txt;
struct D2MonStatsTxt;
struct D2MonsterRowStrc;
struct D2PetAiParamsStrc;
struct D2PetAiParamsStrc_in00380;
struct D2PetAiParamsStrc_in01100;
struct D2PetAiParamsStrc_in01350;
struct D2PetAiParamsStrc_in027A0;
struct D2PetAiParamsStrc_in03FE0;
struct D2PetAiParamsStrc_in04050;
struct D2PetAiParamsStrc_in05150;
struct D2PetAiParamsStrc_in05760;
struct D2PetEntriesStrc;
struct D2PetGoalStrc;
struct D2PetInitSearchStrc;
struct D2PetSearchStrc_in027A0;
struct D2PetSkillRatingStrc;
struct D2PetSkillsStrc;
struct D2PetSurroundingsStrc;
struct D2PlayerDataStrc;
struct D2PlayerInfoStrc;
struct D2RecentTargetStrc;
struct D2RecentTargetsStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt_in02070;
struct D2SkillsTxt_in02360;
struct D2SkillsTxt_in04050;
struct D2SkillsTxt_in05150;
struct D2SkillsTxt_in05760;
struct D2SkillsTxt_in0CF80;
struct D2StatesTxt;
struct D2TargetCellStrc;
struct D2TargetFiltersStrc;
struct D2TargetGridStrc;
struct D2TargetQueriesStrc;
struct D2TargetQueryStrc;
struct D2TargetRowStrc;
struct Game;
struct IntSettings;
struct Object_14090BDD0;
struct Object_140ADBD30;
struct Object_140C9ED20;
struct Object_140CC5640;
struct Object_140CC5730;
struct Object_140EDF9F0;
struct Object_140EFE7C0;
struct Object_140EFE7C0_1;
struct Object_140EFEA20;
struct Object_140EFEA20_1;
struct Object_140EFEA20_2;
struct Object_140EFEA20_3;
struct Object_140EFEA20_5;
struct Object_140EFED00;
struct Object_140EFED00_1;
struct Object_140EFED00_2;
struct Object_140EFED00_3;
struct Object_140EFED00_5;
struct Object_140EFF1E0_1;
struct Object_140EFF1E0_2;
struct Object_140EFF1E0_3;
struct Object_140EFFDA0;
struct Object_140EFFDA0_1;
struct Object_140EFFDA0_2;
struct Object_140F016C0;
struct Object_140F016C0_1;
struct Object_140F016C0_2;
struct Object_140F016C0_3;
struct Object_140F016C0_4;
struct Object_140F016C0_5;
struct Object_140F016C0_6;
struct Object_140F016C0_7;
struct Object_140F016C0_8;
struct Object_140F01AC0;
struct Object_140F01AC0_10;
struct Object_140F01AC0_11;
struct Object_140F01AC0_12;
struct Object_140F01AC0_13;
struct Object_140F01AC0_14;
struct Object_140F01AC0_1;
struct Object_140F01AC0_2;
struct Object_140F01AC0_4;
struct Object_140F01AC0_5;
struct Object_140F01AC0_8;
struct Object_140F01AC0_9;
struct Object_140F02070;
struct Object_140F02070_2;
struct Object_140F02070_4;
struct Object_140F02360;
struct Object_140F02360_1;
struct Object_140F025F0;
struct Object_140F03690;
struct Object_140F03690_1_in03690;
struct Object_140F03690_2;
struct Object_140F03690_3;
struct Object_140F03690_4;
struct Object_140F03690_5;
struct Object_140F03BA0_1;
struct Object_140F03BA0_2;
struct Object_140F03D20;
struct Object_140F03D20_1;
struct Object_140F05150;
struct Object_140F05150_2;
struct Object_140F05B10;
struct Object_140F066E0;
struct Object_140F08A90;
struct Object_140F08A90_1;
struct Object_140F08B30;
struct Object_140F08B30_1;
struct Object_140F08B30_3;
struct Object_140F08BB0;
struct Object_140F08BB0_1;
struct Object_140F08BB0_Arg2;
struct Object_140F08BB0_Arg3;
struct Object_140F08C00;
struct Object_140F08C00_1;
struct Object_140F092A0;
struct Object_140F092A0_1;
struct Object_140F09500;
struct Object_140F096C0;
struct Object_140F09C50;
struct Object_140F09E10;
struct Object_140F09F20;
struct Object_140F09F20_1;
struct Object_140F0A1A0;
struct Object_140F0A1A0_1;
struct Object_140F0A2A0;
struct Object_140F0A2A0_1;
struct Object_140F0A440;
struct Object_140F0A440_1;
struct Object_140F0A440_2;
struct Object_140F0A700;
struct Object_140F0A700_1;
struct Object_140F0A870;
struct Object_140F0A870_1;
struct Object_140F0AB60;
struct Object_140F0AB60_1;
struct Object_140F0AB60_in03690;
struct Object_140F0AF10;
struct Object_140F0B210;
struct Object_140F0BD90;
struct Object_140F0BDD0;
struct Object_140F0BFA0;
struct Object_140F0BFA0_1;
struct Object_140F0C040;
struct Object_140F0C0B0;
struct Object_140F0C300;
struct Object_140F0C300_1;
struct Object_140F0C300_2;
struct Object_140F0C300_3;
struct Object_140F0C940;
struct Object_140F0C940_1;
struct Object_140F0CA60;
struct Object_140F0CA60_1;
struct Object_140F0CA60_2;
struct Object_140F0CA60_3;
struct Object_140F0CB60;
struct Object_140F0CD00;
struct Object_140F0CD00_1;
struct Object_140F0CD00_1_in05150;
struct Object_140F0CD00_2;
struct Object_140F0CF80;
struct Object_140F0CF80_1;
struct Object_140F0CF80_2;
struct Object_140F0CF80_in03D20;
struct Object_140F0D390_1;
struct Object_140F0D390_2;
struct Object_140F0D390_3;
struct Object_140F0D390_4;
struct Object_140F0D390_5;
struct Object_140F0E250;
struct Object_140F0EFB0;
struct Object_140F0EFB0_1;
struct Params_140F05E70;
struct Room;


typedef void (*D2SearchCallback)(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hFound, D2PetInitSearchStrc* pSearch);
struct D2AiPendingListStrc
{
    D2AiPendingStrc* First();   // 0x0000000140CC4080
    void Remove(D2AiPendingStrc* ptPending);   // 0x0000000140CC40F0
    unsigned long long GetCount() const;   // 0x0000000140CC4280
};
struct D2AiControlStrc
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    int _unk0x10;
    int nSpecialState;                      // 0x14
    int _unk0x18;
    bool bTakingPending;                    // 0x1C
    char _unk0x1D[0x3];
    D2AiPendingListStrc tPending;           // 0x20
    char _unk0x21[0x17];
    unsigned short n38;                     // 0x38
    int nLinkedUnitId;                      // 0x3C
    int nLinkedUnitType;                    // 0x40
    int nParam0;                            // 0x44
    int nParam1;                            // 0x48
    int nParam2;                            // 0x4C
    Object_140CC5730* p50;                  // 0x50
    Object_140CC5640* p58;                  // 0x58
    D2GameStrc* ptGame;                     // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    D2MinionStrc* ptMinions;                // 0x70
    D2MapAIStrc* pMapAi;                    // 0x78
    int n80;                                // 0x80
    int _unk0x84;
    unsigned char n88;                      // 0x88
};
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;           // 0x00
    char _unk0x08[0x8];
    UNIT* hTarget;                          // 0x10
    char _unk0x18[0x8];
    int nDistance;                          // 0x20
    int bCombat;                            // 0x24
    D2MonStatsTxt* ptStats;                 // 0x28
    D2MonStats2Txt* ptStats2;               // 0x30
    unsigned char nDifficulty;              // 0x38
};
struct D2CoordFStrc
{
    float fX;                               // 0x00
    float fY;                               // 0x04
};
struct D2GameCreateInfoStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    GameVersion nVersion = GameVersion::Invalid;   // 0x01
    int n04 = 0;                            // 0x04
    unsigned char n08 = 0;                  // 0x08
};
struct D2IsRecentTarget
{
    UNIT** phTarget;                        // 0x00

    D2IsRecentTarget(UNIT*& hTarget);   // 0x0000000140F0B490
};
struct D2LevelsTxt
{
    char _unk0x00[0x37];
    unsigned char n37;                      // 0x37
};
struct D2MatchesTarget
{
    UNIT** phTarget;                        // 0x00

    D2MatchesTarget(UNIT*& hTarget);   // 0x0000000140F0B580
};
struct D2MonStatsTxt
{
    char _unk0x00[0x70];
    short nMissile1;                        // 0x70
    short nMissile2;                        // 0x72
    char _unk0x74[0x15];
    unsigned char nThreat;                  // 0x89
    char _unk0x8A[0x6];
    short anAiParams1[3];                   // 0x90
    short anAiParams2[3];                   // 0x96
    short anAiParams3[3];                   // 0x9C
    short anAiParams4[3];                   // 0xA2
    short anAiParams5[3];                   // 0xA8
    short anAiParams6[3];                   // 0xAE
    short anAiParams7[3];                   // 0xB4
    char _unk0xBA[0x42];
    short anLevels[3];                      // 0xFC
    char _unk0x102[0xC2];
    short nSkills[8];                       // 0x1C4
    char nSkillModes[8];                    // 0x1D4
};
struct D2MonsterRowStrc
{
    char _unk0x00[0xF2];
    unsigned char anDrain[3];               // 0xF2
};
struct D2PetSkillsStrc
{
    unsigned long long an00[53];            // 0x00

    D2PetSkillsStrc();   // 0x0000000140F0B960
};
struct D2PetAiParamsStrc
{
    int nMaxDistanceSq = 784;               // 0x00
    int nTeleportDistanceSq = 2500;         // 0x04
    int nTeleportDelay = 60;                // 0x08
    int n0C = 0;                            // 0x0C
    int n10 = 0;                            // 0x10
    unsigned short n14 = 0;                 // 0x14
    int n18 = 0;                            // 0x18
    bool b1C = false;                       // 0x1C
    int n20 = 0;                            // 0x20
    int n24 = 16;                           // 0x24
    unsigned char n28 = 0;                  // 0x28
    int n2C = 0;                            // 0x2C
    int n30 = 0;                            // 0x30
    int n34 = 225;                          // 0x34
    int n38 = 0;                            // 0x38
    int n3C = 25;                           // 0x3C
    int n40 = 625;                          // 0x40
    int n44 = 0;                            // 0x44
    int n48 = 0;                            // 0x48
    int n4C = 0;                            // 0x4C
    UNIT* hTarget = nullptr;                // 0x50
    int n58 = -1;                           // 0x58
    int n5C = 0;                            // 0x5C
    int n60 = 0;                            // 0x60
    int nLifePercent = 0;                   // 0x64
    int nOwnerLifePercent = 0;              // 0x68
    int n6C = 0;                            // 0x6C
    int n70 = 0;                            // 0x70
    D2PetSkillsStrc tSkills;                // 0x78

    D2PetAiParamsStrc& operator=(D2PetAiParamsStrc&& tOther);   // 0x0000000140F0C400
    ~D2PetAiParamsStrc();   // 0x0000000140F0C260
};
struct D2RecentTargetsStrc
{
    void* ap00[3];                          // 0x00

    D2RecentTargetStrc* begin();   // 0x0000000140F0EBE0
    D2RecentTargetStrc* end();   // 0x0000000140F0EF50
};
struct D2PetAiParamsStrc_in00380
{
    int _unk0x00;
    int n04;                                // 0x04
    int nSpeed;                             // 0x08
    int nWanderChance;                      // 0x0C
    int n10;                                // 0x10
    unsigned short nFlags;                  // 0x14
    char _unk0x16[0x16];
    int nBaseScore;                         // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int nMinDistanceSq;                     // 0x3C
    int nTooFar;                            // 0x40
    int n44;                                // 0x44
    int nRandom;                            // 0x48
    int n4C;                                // 0x4C
    UNIT* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int _unk0x60;
    int nLifePercent;                       // 0x64
    int nOwnerLifePercent;                  // 0x68
    int n6C;                                // 0x6C
    int nRange;                             // 0x70
    D2RecentTargetsStrc tRecentTargets;     // 0x78
};
struct D2PetAiParamsStrc_in01100
{
    int _unk0x00;
    int n04;                                // 0x04
    int nSpeed;                             // 0x08
    int nWanderChance;                      // 0x0C
    int n10;                                // 0x10
    unsigned short nFlags;                  // 0x14
    char _unk0x16[0x16];
    int nBaseScore;                         // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int nMinDistanceSq;                     // 0x3C
    int nTooFar;                            // 0x40
    int n44;                                // 0x44
    int nRandom;                            // 0x48
    int n4C;                                // 0x4C
    UNIT* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int _unk0x60;
    int nLifePercent;                       // 0x64
    int nOwnerLifePercent;                  // 0x68
    int n6C;                                // 0x6C
    int nRange;                             // 0x70
    D2RecentTargetsStrc tRecentTargets;     // 0x78
};
struct D2PetAiParamsStrc_in01350
{
    int _unk0x00;
    int n04;                                // 0x04
    int nSpeed;                             // 0x08
    int nWanderChance;                      // 0x0C
    int n10;                                // 0x10
    unsigned short nFlags;                  // 0x14
    char _unk0x16[0x16];
    int nBaseScore;                         // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int nMinDistanceSq;                     // 0x3C
    int nTooFar;                            // 0x40
    int n44;                                // 0x44
    int nRandom;                            // 0x48
    int n4C;                                // 0x4C
    UNIT* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int _unk0x60;
    int nLifePercent;                       // 0x64
    int nOwnerLifePercent;                  // 0x68
    int n6C;                                // 0x6C
    int nRange;                             // 0x70
    D2RecentTargetsStrc tRecentTargets;     // 0x78
};
struct D2PetAiParamsStrc_in027A0
{
    int _unk0x00;
    int n04;                                // 0x04
    int nSpeed;                             // 0x08
    int nWanderChance;                      // 0x0C
    int n10;                                // 0x10
    unsigned short nFlags;                  // 0x14
    char _unk0x16[0x16];
    int nBaseScore;                         // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int nMinDistanceSq;                     // 0x3C
    int nTooFar;                            // 0x40
    int n44;                                // 0x44
    int nRandom;                            // 0x48
    int n4C;                                // 0x4C
    UNIT* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int _unk0x60;
    int nLifePercent;                       // 0x64
    int nOwnerLifePercent;                  // 0x68
    int n6C;                                // 0x6C
    int nRange;                             // 0x70
    D2RecentTargetsStrc tRecentTargets;     // 0x78
};
struct D2PetAiParamsStrc_in03FE0
{
    int _unk0x00;
    int n04;                                // 0x04
    int nSpeed;                             // 0x08
    int nWanderChance;                      // 0x0C
    int n10;                                // 0x10
    unsigned short nFlags;                  // 0x14
    char _unk0x16[0x16];
    int nBaseScore;                         // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int nMinDistanceSq;                     // 0x3C
    int nTooFar;                            // 0x40
    int n44;                                // 0x44
    int nRandom;                            // 0x48
    int n4C;                                // 0x4C
    UNIT* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int _unk0x60;
    int nLifePercent;                       // 0x64
    int nOwnerLifePercent;                  // 0x68
    int n6C;                                // 0x6C
    int nRange;                             // 0x70
    D2RecentTargetsStrc tRecentTargets;     // 0x78
};
struct D2PetAiParamsStrc_in04050
{
    int _unk0x00;
    int n04;                                // 0x04
    int nSpeed;                             // 0x08
    int nWanderChance;                      // 0x0C
    int n10;                                // 0x10
    unsigned short nFlags;                  // 0x14
    char _unk0x16[0x16];
    int nBaseScore;                         // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int nMinDistanceSq;                     // 0x3C
    int nTooFar;                            // 0x40
    int n44;                                // 0x44
    int nRandom;                            // 0x48
    int n4C;                                // 0x4C
    UNIT* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int _unk0x60;
    int nLifePercent;                       // 0x64
    int nOwnerLifePercent;                  // 0x68
    int n6C;                                // 0x6C
    int nRange;                             // 0x70
    D2RecentTargetsStrc tRecentTargets;     // 0x78
};
struct D2PetAiParamsStrc_in05150
{
    int _unk0x00;
    int n04;                                // 0x04
    int nSpeed;                             // 0x08
    int nWanderChance;                      // 0x0C
    int n10;                                // 0x10
    unsigned short nFlags;                  // 0x14
    char _unk0x16[0x16];
    int nBaseScore;                         // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int nMinDistanceSq;                     // 0x3C
    int nTooFar;                            // 0x40
    int n44;                                // 0x44
    int nRandom;                            // 0x48
    int n4C;                                // 0x4C
    UNIT* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int _unk0x60;
    int nLifePercent;                       // 0x64
    int nOwnerLifePercent;                  // 0x68
    int n6C;                                // 0x6C
    int nRange;                             // 0x70
    D2RecentTargetsStrc tRecentTargets;     // 0x78
};
struct D2PetAiParamsStrc_in05760
{
    int _unk0x00;
    int n04;                                // 0x04
    int nSpeed;                             // 0x08
    int nWanderChance;                      // 0x0C
    int n10;                                // 0x10
    unsigned short nFlags;                  // 0x14
    char _unk0x16[0x16];
    int nBaseScore;                         // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int nMinDistanceSq;                     // 0x3C
    int nTooFar;                            // 0x40
    int n44;                                // 0x44
    int nRandom;                            // 0x48
    int n4C;                                // 0x4C
    UNIT* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int _unk0x60;
    int nLifePercent;                       // 0x64
    int nOwnerLifePercent;                  // 0x68
    int n6C;                                // 0x6C
    int nRange;                             // 0x70
    D2RecentTargetsStrc tRecentTargets;     // 0x78
};
struct D2PetGoalStrc
{
    UNIT* hTarget;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int _unk0x18;
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char eGoal;                    // 0x24
    unsigned char n25;                      // 0x25
};
struct D2PetInitSearchStrc
{
    UNIT* hPet;                             // 0x00
    D2PetAiParamsStrc* ptParams;            // 0x08
};
struct D2PetSearchStrc_in027A0
{
    unsigned int nWanted;                   // 0x00
    UNIT* hOwner;                           // 0x08
    UNIT* hLastTarget;                      // 0x10
    D2PetAiParamsStrc_in027A0* n18;                 // 0x18
    UNIT* hShootTarget;                     // 0x20
    UNIT* hMeleeTarget;                     // 0x28
    UNIT* hNearestToOwner;                  // 0x30
    UNIT* hCorpse;                          // 0x38
    UNIT* hStrongest;                       // 0x40
    D2TargetGridStrc* ptGrid;               // 0x48
    D2TargetQueriesStrc* ptQueries;         // 0x50
    int nNearOwner;                         // 0x58
    int nNear;                              // 0x5C
    int nVeryNear;                          // 0x60
    int nTargets;                           // 0x64
};
struct D2PetSkillRatingStrc
{
    UNIT* target;                           // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    int nScore;                             // 0x10
    int nSkill;                             // 0x14
    int nLevel;                             // 0x18
    char unk1C[8];                          // 0x1C
    unsigned char nKind;                    // 0x24
    bool bFixedScore;                       // 0x25
};
struct D2PetSurroundingsStrc
{
    char _unk0x00[0x8];
    unsigned int nEnemiesNear;              // 0x08
    unsigned int nEnemies;                  // 0x0C
};
struct Object_140EDF9F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x110];
    unsigned char nPosHistoryIndex;         // 0x110
    char _unk0x111[0xF];
    Object_140EDF9F0 atMoves[1];            // 0x120
    char _unk0x128[0x98];
    int dwAntiCheatDestX;                   // 0x1C0
    int dwAntiCheatDestY;                   // 0x1C4
};
struct D2PlayerInfoStrc
{
    char _unk0x00[0x1C0];
    int nX;                                 // 0x1C0
    int nY;                                 // 0x1C4
};
struct D2RecentTargetStrc
{
    UNIT* hUnit;                            // 0x00
    int nCount;                             // 0x08
};
struct D2SkillStrc
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int _unk0x30;
    unsigned char quantity;                 // 0x34
    void* p38;                              // 0x38
    char _unk0x40[0xC];
    int nOwnerGUID;                         // 0x4C
    int _unk0x50;
    int n54;                                // 0x54
};
struct D2SkillsTxt_in02070
{
    char _unk0x00[0x24];
    unsigned char anFlags[8];               // 0x24
    char _unk0x2C[0x22];
    short wSrvDoFunc;                       // 0x4E
    char _unk0x50[0x16];
    short nSrvMissile;                      // 0x66
    short anSrvMissiles[3];                 // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[6];                   // 0x74
    int _unk0x80;
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short nAuraState;                       // 0xA0
    short nAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6C];
    short nSummonClass;                     // 0x110
    char nPetType;                          // 0x112
    int nPetMax;                            // 0x114
    char _unk0x118[0x78];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x64];
    short nAiRating;                        // 0x214
    char _unk0x216[0x1A];
    unsigned char nAiBonus;                 // 0x230
    int dwCost1Calc;                        // 0x234
    char _unk0x238[0x4C];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x53];
    unsigned char nAiKind;                  // 0x2D8
    short n2DA;                             // 0x2DA
};
struct D2SkillsTxt_in02360
{
    char _unk0x00[0x24];
    unsigned char anFlags[8];               // 0x24
    char _unk0x2C[0x22];
    short wSrvDoFunc;                       // 0x4E
    char _unk0x50[0x16];
    short nSrvMissile;                      // 0x66
    short anSrvMissiles[3];                 // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[6];                   // 0x74
    int _unk0x80;
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short nAuraState;                       // 0xA0
    short nAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6C];
    short nSummonClass;                     // 0x110
    char nPetType;                          // 0x112
    int nPetMax;                            // 0x114
    char _unk0x118[0x78];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x64];
    short nAiRating;                        // 0x214
    char _unk0x216[0x1A];
    unsigned char nAiBonus;                 // 0x230
    int dwCost1Calc;                        // 0x234
    char _unk0x238[0x4C];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x53];
    unsigned char nAiKind;                  // 0x2D8
    short n2DA;                             // 0x2DA
};
struct D2SkillsTxt_in04050
{
    char _unk0x00[0x24];
    unsigned char anFlags[8];               // 0x24
    char _unk0x2C[0x22];
    short wSrvDoFunc;                       // 0x4E
    char _unk0x50[0x16];
    short nSrvMissile;                      // 0x66
    short anSrvMissiles[3];                 // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[6];                   // 0x74
    int _unk0x80;
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short nAuraState;                       // 0xA0
    short nAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6C];
    short nSummonClass;                     // 0x110
    char nPetType;                          // 0x112
    int nPetMax;                            // 0x114
    char _unk0x118[0x78];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x64];
    short nAiRating;                        // 0x214
    char _unk0x216[0x1A];
    unsigned char nAiBonus;                 // 0x230
    int dwCost1Calc;                        // 0x234
    char _unk0x238[0x4C];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x53];
    unsigned char nAiKind;                  // 0x2D8
    short n2DA;                             // 0x2DA
};
struct D2SkillsTxt_in05150
{
    char _unk0x00[0x24];
    unsigned char anFlags[8];               // 0x24
    char _unk0x2C[0x22];
    short wSrvDoFunc;                       // 0x4E
    char _unk0x50[0x16];
    short nSrvMissile;                      // 0x66
    short anSrvMissiles[3];                 // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[6];                   // 0x74
    int _unk0x80;
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short nAuraState;                       // 0xA0
    short nAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6C];
    short nSummonClass;                     // 0x110
    char nPetType;                          // 0x112
    int nPetMax;                            // 0x114
    char _unk0x118[0x78];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x64];
    short nAiRating;                        // 0x214
    char _unk0x216[0x1A];
    unsigned char nAiBonus;                 // 0x230
    int dwCost1Calc;                        // 0x234
    char _unk0x238[0x4C];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x53];
    unsigned char nAiKind;                  // 0x2D8
    short n2DA;                             // 0x2DA
};
struct D2SkillsTxt_in05760
{
    char _unk0x00[0x24];
    unsigned char anFlags[8];               // 0x24
    char _unk0x2C[0x22];
    short wSrvDoFunc;                       // 0x4E
    char _unk0x50[0x16];
    short nSrvMissile;                      // 0x66
    short anSrvMissiles[3];                 // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[6];                   // 0x74
    int _unk0x80;
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short nAuraState;                       // 0xA0
    short nAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6C];
    short nSummonClass;                     // 0x110
    char nPetType;                          // 0x112
    int nPetMax;                            // 0x114
    char _unk0x118[0x78];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x64];
    short nAiRating;                        // 0x214
    char _unk0x216[0x1A];
    unsigned char nAiBonus;                 // 0x230
    int dwCost1Calc;                        // 0x234
    char _unk0x238[0x4C];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x53];
    unsigned char nAiKind;                  // 0x2D8
    short n2DA;                             // 0x2DA
};
struct D2SkillsTxt_in0CF80
{
    char _unk0x00[0x24];
    unsigned char anFlags[8];               // 0x24
    char _unk0x2C[0x22];
    short wSrvDoFunc;                       // 0x4E
    char _unk0x50[0x16];
    short nSrvMissile;                      // 0x66
    short anSrvMissiles[3];                 // 0x68
    char _unk0x6E[0x6];
    short anAuraStats[6];                   // 0x74
    int _unk0x80;
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x18];
    short nAuraState;                       // 0xA0
    short nAuraTargetState;                 // 0xA2
    char _unk0xA4[0x6C];
    short nSummonClass;                     // 0x110
    char nPetType;                          // 0x112
    int nPetMax;                            // 0x114
    char _unk0x118[0x78];
    int anParams[8];                        // 0x190
    char _unk0x1B0[0x64];
    short nAiRating;                        // 0x214
    char _unk0x216[0x1A];
    unsigned char nAiBonus;                 // 0x230
    int dwCost1Calc;                        // 0x234
    char _unk0x238[0x4C];
    unsigned char n284;                     // 0x284
    char _unk0x285[0x53];
    unsigned char nAiKind;                  // 0x2D8
    short n2DA;                             // 0x2DA
};
struct D2StatesTxt
{
    char _unk0x00[0x1E];
    short nGroup;                           // 0x1E
};
struct D2TargetCellStrc
{
    int nUnits;                             // 0x00
    int nDistance;                          // 0x04
    UNIT* hNearest;                         // 0x08
};
struct D2TargetFiltersStrc
{
    void* ap00[9];                          // 0x00

    void* begin();   // 0x0000000140DECED0
    void* end();   // 0x0000000140DECF40
};
struct D2TargetRowStrc
{
    D2TargetCellStrc atCells[8];            // 0x00

    D2TargetCellStrc& operator[](unsigned long long nIndex);   // 0x0000000140F0C6F0
};
struct D2TargetGridStrc
{
    D2TargetRowStrc atRows[8];              // 0x00

    D2TargetRowStrc& operator[](unsigned long long nIndex);   // 0x0000000140F0C680
};
struct D2TargetQueriesStrc
{
    void* ap00[3];                          // 0x00

    D2TargetQueryStrc* begin();   // 0x0000000140F0EC40
    D2TargetQueryStrc* end();   // 0x0000000140F0EFB0
};
struct D2TargetQueryStrc
{
    UNIT** phBest;                          // 0x00
    D2TargetFiltersStrc tFilters;           // 0x08
};
struct IntSettings
{
    ~IntSettings();   // 0x0000000140F0C260
    void* _unk0x00[1];
};
struct alignas(8) Object_140EFE7C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x21C];
};
struct alignas(8) Object_140EFE7C0_1
{
    void* _unk0x00[4];
};
struct Object_140EFEA20
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};
struct Object_140EFEA20_1
{
    Object_140EFEA20* p00;              // 0x00
};
struct Object_140EFEA20_2
{
    int n00;                            // 0x00
    char _unk0x04[0x21C];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x29F];
};
struct Object_140EFEA20_3
{
    Object_140EFEA20_3() = default;
    Object_140EFEA20_3(int, int, int);
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_140EFEA20_5
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned int n0C;                   // 0x0C
};
struct Object_140EFED00
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};
struct Object_140EFED00_1
{
    Object_140EFED00* p00;              // 0x00
};
struct Object_140EFED00_2
{
    int n00;                            // 0x00
    char _unk0x04[0x21C];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x29F];
};
struct Object_140EFED00_3
{
    Object_140EFED00_3() = default;
    Object_140EFED00_3(int, int, int);
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_140EFED00_5
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned int n0C;                   // 0x0C
};
struct Object_140EFF1E0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x5C];
    int n70;                                // 0x70
    char _unk0x74[0x4];
    unsigned char n78;                      // 0x78
};
struct Object_140EFF1E0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140EFF1E0_3
{
    void* _unk0x00[2];
};
struct Object_140EFFDA0
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
};
struct Object_140EFFDA0_1
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_140EFFDA0_2
{
    Object_140EFFDA0_1* p00;            // 0x00
};
struct Object_140F016C0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140F016C0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F016C0_2
{
    void* p00;                          // 0x00
};
struct Object_140F016C0_3
{
    Object_140F016C0_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x43];
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};
struct Object_140F016C0_4
{
    void* p00;                          // 0x00
};
struct Object_140F016C0_5
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F016C0_6
{
    void* p00;                          // 0x00
};
struct Object_140F016C0_7
{
    Object_140F016C0_6* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140F016C0_8
{
    void* p00;                          // 0x00
};
struct Object_140F01AC0
{
    long long _unk0x00[104];
};
struct Object_140F01AC0_1
{
    char _unk0x00[0x28];
};
struct Object_140F01AC0_10
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F01AC0_11
{
    void* p00;                          // 0x00
};
struct Object_140F01AC0_12
{
    Object_140F01AC0_13* p00;           // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140F01AC0_13
{
    void* p00;                          // 0x00
};
struct Object_140F01AC0_14
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_140F01AC0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0xC];
    int n14;                            // 0x14
    char _unk0x18[0xC];
    unsigned char n24;                  // 0x24
    unsigned char n25;                  // 0x25
};
struct Object_140F01AC0_4
{
    char _unk0x00[0x24];
    unsigned char a24[124];
    short nA0;                          // 0xA0
};
struct Object_140F01AC0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};
struct Object_140F01AC0_8
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F01AC0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
};
struct Object_140F02070
{
    void* p00;                              // 0x00
    char _unk0x08[0xC];
    int n14;                                // 0x14
    char _unk0x18[0xC];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0x2];
};
struct Object_140F02070_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    int n48;                                // 0x48
};
struct Object_140F02070_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
};
struct Object_140F02360
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    char _unk0x18[0xC];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
};
struct Object_140F02360_1
{
    char _unk0x00[0x14];
    short n14;                              // 0x14
};
struct Object_140F025F0
{
    char _unk0x00[0x28];
};
struct Object_140F03690
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_140F03690_1_in03690
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    Object_140F03690_2* p48;                // 0x48
    Object_140F0AB60_in03690* p50;                  // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
};
struct Object_140F03690_2
{
    char _unk0x00[0x400];
};
struct Object_140F03690_3
{
    char _unk0x00[0x220];
};
struct Object_140F03690_4
{
    char _unk0x00;
};
struct Object_140F03690_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F03BA0_1
{
    void* _unk0x00[8];
};
struct Object_140F03BA0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* _unk0x28[2];
};
struct Object_140F03D20
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};
struct Object_140F03D20_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    short _unk0x26;
};
struct Object_140F05150
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    int n14;                                // 0x14
    void* _unk0x18[1];
    int _unk0x20;
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    short _unk0x26;
};
struct Object_140F05150_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    unsigned int n28;                       // 0x28
    unsigned int n2C;                       // 0x2C
};
struct Object_140F05B10
{
    unsigned char n00;                      // 0x00
};
struct Object_140F066E0
{
    char _unk0x00[0x28];
};
struct Object_140F08A90
{
    void* p00;                          // 0x00
};
struct Object_140F08A90_1
{
    void* p00;                          // 0x00
};
struct Object_140F08B30
{
    unsigned char n00;                  // 0x00
};
struct Object_140F08B30_1
{
    Object_140F08B30* p00;              // 0x00
    Object_140F08B30_3* p08;            // 0x08
};
struct Object_140F08B30_3
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_140F08BB0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140F08BB0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_140F08BB0_Arg2
{
    char _unk0x00[0x28];
};
struct Object_140F08BB0_Arg3
{
    char _unk0x00[0x28];
};
struct Object_140F092A0
{
    char _unk0x00[0x28];
};
struct Object_140F092A0_1
{
    void* _unk0x00[5];
};
struct Object_140F09500
{
    char _unk0x00[0x28];
};
struct Object_140F096C0
{
    char _unk0x00[0x28];
};
struct Object_140F09C50
{
    char _unk0x00[0x50];
};
struct Object_140F09E10
{
    void* _unk0x00[5];
};
struct Object_140F09F20
{
    char _unk0x00[0x28];
};
struct Object_140F09F20_1
{
    void* _unk0x00[5];
};
struct Object_140F0A1A0
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F0A1A0_1
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_140F0A2A0
{
    long long n00;                      // 0x00
};
struct Object_140F0A2A0_1
{
    char _unk0x00[1];
};
struct Object_140F0A440
{
    long long _unk0x00[5];
};
struct Object_140F0A440_1
{
    long long _unk0x00[5];
};
struct Object_140F0A440_2
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[4];
};
struct Object_140F0A700
{
    char _unk0x00[0x28];
};
struct Object_140F0A700_1
{
    void* _unk0x00[5];
};
struct Object_140F0A870
{
    char _unk0x00[0x28];
};
struct Object_140F0A870_1
{
    void* _unk0x00[5];
};
struct Object_140F0AB60
{
    Object_140F0AB60_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140F0AB60_1
{
    char _unk0x00[0x50];
};
struct Object_140F0AB60_in03690
{
    char _unk0x00[0x340];
};
struct Object_140F0AF10
{
    int n00;                            // 0x00
};
struct Object_140F0B210
{
    void* _unk0x00[5];
};
struct Object_140F0BD90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_140F0BDD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    short n14;                              // 0x14
    char _unk0x16[0x2];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    void* p50;                              // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    char _unk0x74[0x4];
    unsigned char n78;                      // 0x78
};
struct Object_140F0BFA0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};
struct Object_140F0BFA0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};
struct Object_140F0C040
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3F];
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
};
struct Object_140F0C0B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140F0C300
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140F0C300_1
{
    void* p00;                          // 0x00
};
struct Object_140F0C300_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140F0C300_3
{
    int n00;                            // 0x00
};
struct Object_140F0C940
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140F0C940_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140F0CA60
{
    void* p00;                          // 0x00
};
struct Object_140F0CA60_1
{
    Object_140F0CA60* p00;              // 0x00
    Object_140F0CA60_2* p08;            // 0x08
    Object_140F0CA60_3* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140F0CA60_2
{
    void* p00;                          // 0x00
};
struct Object_140F0CA60_3
{
    void* p00;                          // 0x00
};
struct Object_140F0CB60
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    void** p10;                             // 0x10
};
struct Object_140F0CD00
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_140F0CD00_1
{
    Object_140F0CD00* p00;                  // 0x00
    void** p08;                             // 0x08
    void** p10;                             // 0x10
    void** p18;                             // 0x18
    void* p20;                              // 0x20
    Object_140F0CD00_2* p28;                // 0x28
};
struct Object_140F0CD00_1_in05150
{
    void* _unk0x00[7];
};
struct Object_140F0CD00_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140F0CF80
{
    void** p00;                             // 0x00
    Object_140F0CF80_1* p08;                // 0x08
    unsigned char* p10;                     // 0x10
    void* p18;                              // 0x18
};
struct Object_140F0CF80_1
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x4F];
    int n6C;                                // 0x6C
};
struct Object_140F0CF80_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    short _unk0x26;
};
struct Object_140F0CF80_in03D20
{
    void* _unk0x00[5];
};
struct Object_140F0D390_1
{
    void* p00;                          // 0x00
};
struct Object_140F0D390_2
{
    Object_140F0D390_1* p00;            // 0x00
    Object_140F0D390_3* p08;            // 0x08
    Object_140F0D390_4* p10;            // 0x10
    Object_140F0D390_5* p18;            // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140F0D390_3
{
    void* p00;                          // 0x00
};
struct Object_140F0D390_4
{
    void* p00;                          // 0x00
};
struct Object_140F0D390_5
{
    void* p00;                          // 0x00
};
struct Object_140F0E250
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140F0EFB0
{
    char _unk0x00[0x50];
};
struct Object_140F0EFB0_1
{
    Object_140F0EFB0* p00;                  // 0x00
    void* p08;                              // 0x08
};

extern const unsigned char g_0000000145D7AEF0[8];   // 0x0000000145D7AEF0
// iblis: differs this file reads it as another type
extern unsigned int gdwBitMasks[];   // 0x0000000146016440

struct UNIT;
struct Game_140F05E70
{
    char _unk0x000[0x106];
    unsigned char n106;                 // 0x106
};
struct D2PetGoalStrc;
struct Allocator_140F0B860
{
    Allocator_140F0B860();              // 0x0000000140F0B860
    char a00;                           // 0x00
};
struct D2PetEntriesStrc
{
    D2PetEntriesStrc();                             // 0x0000000140F0BA90
    D2PetEntriesStrc(const D2PetEntriesStrc&);                  // 0x0000000140F0B990
    ~D2PetEntriesStrc();                            // 0x0000000140F0C180
    D2PetEntriesStrc(std::initializer_list<D2PetGoalStrc>, const Allocator_140F0B860& = Allocator_140F0B860()); // 0x0000000140F0B9F0
    D2PetGoalStrc* begin();             // 0x0000000140F0EC00
    D2PetGoalStrc* end();               // 0x0000000140F0EF70
    long long a00[84];                  // 0x000
};
struct Range_140F03690
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Choice_140F03690
{
    void* p00; void* p08; void* p10; void* p18; void* p20;
    Range_140F03690 t28;                // 0x28
};
struct Result_140F03690 : Choice_140F03690
{
    Result_140F03690(D2PetEntriesStrc*);
};
struct Params_140F05E70
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    char _unk0x24[0x2C];
    UNIT* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
};
void sub_0000000140F01AC0(D2GameStrc*, UNIT*, UNIT*, D2PetEntriesStrc*);   // 0x0000000140F01AC0
// iblis: differs the classes the calls show
int sub_0000000140F025F0(UNIT*, Params_140F05E70*, D2PetEntriesStrc*);   // 0x0000000140F025F0
// iblis: differs the classes the calls show
namespace Goals
{
Result_140F03690 sub_0000000140F03690(D2GameStrc*, UNIT*, UNIT*, Params_140F05E70*, D2PetEntriesStrc*, int, void*);   // 0x0000000140F03690
// iblis: differs it returns the choice by value
}
// iblis: differs the classes the calls show
bool sub_0000000140F03BA0(D2GameStrc*, UNIT*, UNIT*, UNIT*, Params_140F05E70*, D2PetEntriesStrc&);   // 0x0000000140F03BA0
// iblis: differs the classes the calls show
void sub_0000000140F03D20(UNIT*, Params_140F05E70*, D2PetEntriesStrc*);   // 0x0000000140F03D20
// iblis: differs the classes the calls show
bool sub_0000000140F05B10(D2GameStrc*, UNIT*, Params_140F05E70*, D2PetGoalStrc*, D2PetEntriesStrc*);   // 0x0000000140F05B10
// iblis: differs the classes the calls show
bool sub_0000000140F05C10(D2GameStrc*, UNIT*, Params_140F05E70*, D2PetGoalStrc*, D2PetEntriesStrc*);   // 0x0000000140F05C10
// iblis: differs the classes the calls show
template <class T> void sub_0000000140F066E0(D2PetEntriesStrc*, T);   // 0x0000000140F066E0
// iblis: differs the classes the calls show
template <class T> void sub_0000000140F06760(D2PetEntriesStrc*, T);   // 0x0000000140F06760
// iblis: differs the types here are placeholders, and the code is the same
template <class T> D2PetGoalStrc* sub_0000000140F0ACC0(D2PetGoalStrc*, D2PetGoalStrc*, T);   // 0x0000000140F0ACC0
// iblis: differs the classes the calls show
struct UNIT;
struct IAllocator_415AEB00;
struct AllocatorVtbl
{
    void* pSlot0;
    void* (*Alloc)(IAllocator_415AEB00* pThis, unsigned long long nSize, unsigned long long nAlign);   // 0x08
    void* pSlot2;
    void* pSlot3;
    void (*Free)(IAllocator_415AEB00* pThis, void* pMemory);   // 0x20
};
struct IAllocator_415AEB00
{
    AllocatorVtbl* pVtbl;                   // 0x00
};
namespace bc
{
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the allocator's table is written out here
}
inline void Release(void* pMemory)
{
    IAllocator_415AEB00* pAllocator = bc::AllocatorInstance();
    pAllocator->pVtbl->Free(pAllocator, pMemory);
}
struct Element_14046C780
{
    long long nKey;                         // 0x00
    int nValue;                             // 0x08
    Element_14046C780(const Element_14046C780& tOther) : nKey(tOther.nKey), nValue(tOther.nValue) {}
};
struct MoveIterator_14046C780
{
    Element_14046C780* p;
    MoveIterator_14046C780(Element_14046C780* pItem) : p(pItem) {}
    Element_14046C780&& operator*() const { return (Element_14046C780&&)*p; }
    MoveIterator_14046C780& operator++() { ++p; return *this; }
    bool operator!=(const MoveIterator_14046C780& t) const { return p != t.p; }
    long long operator-(const MoveIterator_14046C780& t) const { return p - t.p; }
};
inline void CopyRange(MoveIterator_14046C780 tBegin, MoveIterator_14046C780 tEnd, Element_14046C780* pDest)
{
    for (; tBegin != tEnd; ++pDest, ++tBegin)
        new (pDest) Element_14046C780(*tBegin);
}
struct Array_14046C780
{
    Element_14046C780* pData;               // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;
    __forceinline void Assign(MoveIterator_14046C780 tBegin, MoveIterator_14046C780 tEnd)
    {
        const unsigned long long nCount = tEnd - tBegin;
        if (nCount > nCapacity || !bNotOwned)
        {
            IAllocator_415AEB00* pAllocator = bc::AllocatorInstance();
            auto pfnAlloc = pAllocator->pVtbl->Alloc;
            pData = static_cast<Element_14046C780*>(pfnAlloc(pAllocator, nCount * sizeof(Element_14046C780), 16));
            bNotOwned = 0;
            nCapacity = nCount;
        }
        CopyRange(tBegin, tEnd, pData);
        nSize = nCount;
    }
    Array_14046C780& operator=(Array_14046C780&& tOther);   // 0x0000000140F0C2C0
};
struct AiPetParams
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    short n14;                              // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    long long n50;                          // 0x50
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    Array_14046C780 tPets;                  // 0x78
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void PARTY_IteratePartyMembersInSameLevel(Object_140C9ED20*, UNIT*, void (*)(void*, void*, void*), void*);   // 0x0000000140D87110
void sub_0000000140EFF1E0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2PetInitSearchStrc* pArg4);   // 0x0000000140EFF1E0
// iblis: differs the caller's types

static UNIT* sub_0000000140EFF030_GetOwner(D2GameStrc* pGame, UNIT* pUnit);
static unsigned char sub_0000000140EFF0D0(void* pet, UNIT* pArg2);
static void AIPET_InitParamsFromStats(D2GameStrc* ptGame, UNIT* hPet, UNIT* hOwner, D2AiTickStrc* ptTick, D2PetAiParamsStrc* ptParams);
static void AIPET_InitDefaultParams(D2GameStrc* ptGame, UNIT* hPet, UNIT* hOwner, D2PetAiParamsStrc* ptParams);
static void sub_0000000140EFFDA0(void* pArg1, Object_140EFFDA0* pArg2, Object_140EFFDA0_2* pArg3);
static void sub_0000000140EFFE10(void* pArg1, int nArg2, unsigned char nArg3, int nArg4);
static void sub_0000000140EFFE60(D2GameStrc* pArg1, void* pArg2);
static unsigned char sub_0000000140EFFF00(D2GameStrc* pArg1, void* pet, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, int nArg8);
static unsigned char sub_0000000140EFFFD0(D2GameStrc* pArg1, void* pet, int nArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7, unsigned char nArg8, int nArg9);
unsigned char sub_0000000140F00170(D2GameStrc* pArg1, UNIT* pet, UNIT* target, int nArg4, int nArg5, unsigned char nArg6, int nArg7);
bool sub_0000000140F00250(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);
static bool AIPET_MoveToTarget(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int eMove, D2PetAiParamsStrc* ptParams);
static bool sub_0000000140F01100(void* pArg1, UNIT* pArg2, UNIT* pArg3, D2PetAiParamsStrc* pArg4);
int AIPET_MoveToGoal(D2GameStrc* ptGame, UNIT* hPet, D2PetAiParamsStrc* ptParams, D2PetGoalStrc* ptGoal);
static void sub_0000000140F016C0(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140F01AC0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2PetEntriesStrc* pArg4);
static void sub_0000000140F02070(unsigned char nArg1, void* pArg2, Object_140F0AB60* pArg3);
int sub_0000000140F02360(unsigned char nArg1, Object_140F02360* pArg2, Object_140F02360_1* pArg3);
static int sub_0000000140F02540(UNIT* pArg1);
int sub_0000000140F025F0(UNIT* pArg1, void* pArg2, D2PetEntriesStrc* pArg3);
static unsigned char sub_0000000140F026A0(UNIT* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char* pArg7, unsigned char* pArg8);
static int AIPET_SearchCallback(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pArg);
static void* sub_0000000140F03690(Object_140F03690* pArg1, D2GameStrc* pArg2, void* pArg3, UNIT* pArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8);
bool sub_0000000140F03BA0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4, UNIT* pArg5, void* pArg6);
void sub_0000000140F03D20(UNIT* pArg1, Object_140F03D20* pArg2, D2PetEntriesStrc* pArg3);
static int sub_0000000140F03FE0(int nArg1, D2PetAiParamsStrc* pArg2);
static void AIPET_RateSkill(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hOwner, D2PetAiParamsStrc* ptParams, D2PetSurroundingsStrc* ptSurroundings, D2PetSkillRatingStrc& outRating);
void sub_0000000140F05150(D2GameStrc* pArg1, void* pArg2, void* pArg3, D2PetAiParamsStrc* pArg4, Object_140F05150_2* pArg5, Object_140F05150* pArg6);
bool sub_0000000140F05760(D2GameStrc* pArg1, UNIT* pArg2, D2PetAiParamsStrc* pArg3, D2PetGoalStrc* pArg4, D2PetGoalStrc* pArg5);
unsigned char sub_0000000140F05B10(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, D2PetGoalStrc* pArg4, D2PetEntriesStrc* pArg5);
bool sub_0000000140F05C10(D2GameStrc* pArg1, UNIT* pArg2, D2PetAiParamsStrc* pArg3, D2PetGoalStrc* pArg4, D2PetEntriesStrc* pArg5);
static bool sub_0000000140F05E70(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, Params_140F05E70& tParams);
void sub_0000000140F066E0(void* pArg1, void* pArg2);
bool sub_0000000140F08A90(Object_140F08A90_1* pArg1, Object_140F08A90* pArg2);
unsigned char sub_0000000140F08B30(Object_140F08B30_1* pArg1, D2PetGoalStrc* pArg2);
static bool sub_0000000140F08BB0(void* pArg1, Object_140F08BB0* pArg2, Object_140F08BB0_1* pArg3);
static unsigned char sub_0000000140F08C00(unsigned char nArg1, void* pArg2, void* pArg3);
static void sub_0000000140F08DE0(Object_140F09500* pArg1, Object_140F09500* pArg2, long long nArg3, unsigned char nArg4);
static void sub_0000000140F092A0(Object_140F092A0* pArg1, Object_140F092A0* pArg2, unsigned char nArg3);
static void* sub_0000000140F09500(Object_140F09500* pArg1, Object_140F09500* pArg2, unsigned char nArg3);
static void sub_0000000140F096C0(Object_140F096C0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static void sub_0000000140F0A2A0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static void sub_0000000140F0A440(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
void sub_0000000140F0A700(Object_140F0A700* pArg1, Object_140F0A700* pArg2, unsigned char nArg3);
void sub_0000000140F0A870(Object_140F0A870* pArg1, Object_140F0A870* pArg2, unsigned char nArg3);
void sub_0000000140F0A9B0(void* pArg1, void* pArg2, unsigned char nArg3);
void* sub_0000000140F0ACC0(D2PetGoalStrc* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140F0ADB0(void** pArg1, void** pArg2, unsigned char nArg3);
static bool sub_0000000140F0AF10(Object_140F0AF10* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140F0B0D0(void** pArg1, long long nArg2, long long nArg3, void** pArg4, void* pArg5);
static bool sub_0000000140F0C940(void* pArg1, Object_140F0C940* pArg2, Object_140F0C940_1* pArg3);
void sub_0000000140F0CA60(Object_140F0CA60_1* pArg1, void* pArg2);
void sub_0000000140F0CB60(Object_140F0CB60* pArg1);
static bool sub_0000000140F0CC40(void* pArg1, void* pArg2, void* pArg3);
unsigned char sub_0000000140F0CD00(Object_140F0CD00_1* pArg1, void* pArg2);
void sub_0000000140F0CF80(Object_140F0CF80* pArg1, void* pArg2);
void sub_0000000140F0D390(Object_140F0D390_2* pArg1, D2PetSkillRatingStrc* pArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140EFE7C0
void sub_0000000140EFE7C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    Object_140EFE7C0 tLocal2;
    sub_0000000140F0BDD0((Object_140F0BDD0*)(&tLocal2.n18));
    AIPET_InitParamsFromStats((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2AiTickStrc*)pArg3, (D2PetAiParamsStrc*)(&tLocal2.n18));
    Object_140EFE7C0_1 tLocal3;
    sub_0000000140F0A810(&tLocal3, sub_0000000140F0B3D0(&tLocal2, &pArg2, &tLocal2.n18, &pArg3));
    EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
    int nLocal4 = pLocal1 ? sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pLocal1) : 0;
    if (pLocal1 && nLocal4 > tLocal2.n18 && sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2.n18)))
    {
        sub_0000000140F0C100(&tLocal3);
        ((IntSettings*)(&tLocal2.n18))->IntSettings::~IntSettings();
        return;
    }
    if (!DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2)) && (!pLocal1 || !DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal1))) && ((bool(*)(void*, void*, void*, void*))sub_0000000140F05E70)(pArg1, pArg2, pLocal1, &tLocal2.n18))
    {
        sub_0000000140F0C100(&tLocal3);
        ((IntSettings*)(&tLocal2.n18))->IntSettings::~IntSettings();
        return;
    }
    if (sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2.n18)))
    {
        sub_0000000140F0C100(&tLocal3);
        ((IntSettings*)(&tLocal2.n18))->IntSettings::~IntSettings();
        return;
    }
    int nLocal5 = 15;
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
    sub_0000000140F0C100(&tLocal3);
    ((IntSettings*)(&tLocal2.n18))->IntSettings::~IntSettings();
}

// 0x0000000140EFEA20
void sub_0000000140EFEA20(void* pArg1, void* pArg2, Object_140EFEA20_1* pArg3, void* pArg4)
{
    if (pArg3->p00->n00)
    {
        return;
    }
    if (pArg3->p00->n10 != 1)
    {
        return;
    }
    void* pLocal1 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    Object_140EFEA20_2 tLocal2;
    sub_0000000140F0BDD0((Object_140F0BDD0*)(&tLocal2));
    AIPET_InitDefaultParams((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2));
    int nLocal3 = pLocal1 ? sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pLocal1) : 0;
    if (pLocal1 && nLocal3 > tLocal2.n00 && sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2)))
    {
        ((IntSettings*)(&tLocal2))->IntSettings::~IntSettings();
        return;
    }
    if (pArg4)
    {
        ((void (*)(void*, void*, void*))pArg4)(pArg1, pArg2, pArg3);
    }
    if (pLocal1 && (UnitGetMode((UNIT const*)pArg2) == 1 || sub_00000001409F68C0((UNIT*)pArg2)))
    {
        int nLocal4 = 0;
        Entries_140F0BA90(&tLocal2.n220);
        Object_140EFEA20_3 tLocal5;
        tLocal5 = ((Object_140EFEA20_3(*)(D2GameStrc*, void*, UNIT*, void*, void*, int, void*))sub_0000000140F03690)((D2GameStrc*)pArg1, pArg2, (UNIT*)pLocal1, &tLocal2, &tLocal2.n220, 0, 0);
        Object_140EFEA20_5 tLocal6;
        tLocal6 = *(Object_140EFEA20_5*)(&tLocal5.n28);
        if (tLocal6.n0C <= 0)
        {
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
            if (sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2)))
            {
                sub_0000000140F0C180(&tLocal2.n220);
                ((IntSettings*)(&tLocal2))->IntSettings::~IntSettings();
                return;
            }
            int nLocal7 = 15;
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
        }
        sub_0000000140F0C180(&tLocal2.n220);
    }
    ((IntSettings*)(&tLocal2))->IntSettings::~IntSettings();
}

// 0x0000000140EFED00
void sub_0000000140EFED00(void* pArg1, void* pArg2, Object_140EFED00_1* pArg3, void* pArg4)
{
    if (pArg3->p00->n00)
    {
        return;
    }
    if (pArg3->p00->n10 != 1)
    {
        return;
    }
    void* pLocal1 = AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    if (!pLocal1 || UnitIsDead((UNIT*)pLocal1))
    {
        if (!UnitIsDead((UNIT*)pArg2))
        {
            SUNITDMG_KillMonster((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 1);
        }
        return;
    }
    Object_140EFED00_2 tLocal2;
    sub_0000000140F0BDD0((Object_140F0BDD0*)(&tLocal2));
    AIPET_InitDefaultParams((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2));
    int nLocal3 = pLocal1 ? sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pLocal1) : 0;
    if (pLocal1 && nLocal3 > tLocal2.n00 && sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2)))
    {
        ((IntSettings*)(&tLocal2))->IntSettings::~IntSettings();
        return;
    }
    if (pArg4)
    {
        ((void (*)(void*, void*, void*))pArg4)(pArg1, pArg2, pArg3);
    }
    if (pLocal1 && (UnitGetMode((UNIT const*)pArg2) == 1 || sub_00000001409F68C0((UNIT*)pArg2)))
    {
        int nLocal4 = 0;
        Entries_140F0BA90(&tLocal2.n220);
        Object_140EFED00_3 tLocal5;
        tLocal5 = ((Object_140EFED00_3(*)(D2GameStrc*, void*, UNIT*, void*, void*, int, void*))sub_0000000140F03690)((D2GameStrc*)pArg1, pArg2, (UNIT*)pLocal1, &tLocal2, &tLocal2.n220, 0, 0);
        Object_140EFED00_5 tLocal6;
        tLocal6 = *(Object_140EFED00_5*)(&tLocal5.n28);
        if (tLocal6.n0C <= 0)
        {
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
            if (sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2)))
            {
                sub_0000000140F0C180(&tLocal2.n220);
                ((IntSettings*)(&tLocal2))->IntSettings::~IntSettings();
                return;
            }
            int nLocal7 = 15;
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
        }
        sub_0000000140F0C180(&tLocal2.n220);
    }
    ((IntSettings*)(&tLocal2))->IntSettings::~IntSettings();
}

// 0x0000000140EFF030
static UNIT* sub_0000000140EFF030_GetOwner(D2GameStrc* pGame, UNIT* pUnit)
{
    const int nKind = MonsterGetAiState(pUnit);
    if (!nKind)
    {
        return nullptr;
    }

    UNIT* pOwner = nullptr;
    switch (nKind)
    {
    case 1:
        pOwner = SUNIT_GetServerUnit(pGame, 0, MonsterGetAiParam(pUnit));
        break;
    case 2:
        pOwner = SUNIT_GetServerUnit(pGame, 1, MonsterGetAiParam(pUnit));
        break;
    }
    return pOwner;
}

// 0x0000000140EFF0D0
static unsigned char sub_0000000140EFF0D0(void* pet, UNIT* pArg2)
{
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
    D2_ASSERT(pet);
    MONSTERAI_ClearTargetOverride(pet);
    if (!pArg2)
        return 1;
    switch (UnitGetType(pArg2))
    {
    case 0:
        return MONSTERAI_SetTargetOverride(pet, 1, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 286)) ? true : false;
    case 1:
        return MONSTERAI_SetTargetOverride(pet, 2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 289)) ? true : false;
    }
    return 0;
}

// 0x0000000140EFF1E0
void sub_0000000140EFF1E0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2PetInitSearchStrc* pArg4)
{
    D2PetInitSearchStrc* pLocal1 = pArg4;
    Object_140EFF1E0_1* pLocal2 = (*(Object_140EFF1E0_1**)&pLocal1->ptParams);
    ++pLocal2->n70;
    if (pLocal1->hPet == pArg3)
        return;
    if (pLocal2->n10 > 0)
    {
        D2AiControlStrc* pLocal3 = CMNACCESS_GetMonsterUnk30(pArg3);
        void* pLocal4;
        int nLocal5;
        unsigned char nLocal6;
        if (pLocal3 && pLocal3->p08 == (void*)sub_0000000140EFE7C0 && (pLocal4 = (nLocal5 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 324), (nLocal6 = pArg1->gameVersion, ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal6, nLocal5))))))
        {
            UNIT* pLocal7 = sub_0000000140EFF030_GetOwner(pArg1, pArg3);
            if (!pLocal7 || !sub_0000000140C9D9E0(pArg1, pArg3, pLocal7))
            {
                pLocal7 = SUNIT_GetTargetUnit(pArg1, pArg3);
                if (!pLocal7 || !sub_0000000140C9D9E0(pArg1, pArg3, pLocal7))
                    pLocal7 = nullptr;
            }
            if (pLocal7)
            {
                void* pLocal8;
                void* pLocal9 = *(void**)sub_0000000140F0B6C0(&pLocal8, &pLocal7);
                void* pLocal10 = pLocal9;
                void* pLocal11 = sub_0000000140F0EF30(&pLocal2->n78);
                void* pLocal12 = sub_0000000140F0EBC0(&pLocal2->n78);
                Object_140EFF1E0_2* pLocal13 = (Object_140EFF1E0_2*)sub_0000000140F0AC50(pLocal12, pLocal11, pLocal10);
                if ((void*)pLocal13 != (void*)sub_0000000140F0EF30(&pLocal2->n78))
                {
                    ++pLocal13->n08;
                    return;
                }
                void* pLocal14 = &pLocal2->n78;
                int nLocal15 = 1;
                Object_140EFF1E0_3 tLocal16;
                sub_0000000140F087E0(&tLocal16, &pLocal7, &nLocal15);
                sub_0000000140F0F1C0(pLocal14, &tLocal16);
            }
        }
    }
}

// 0x0000000140EFF450
static void AIPET_InitParamsFromStats(D2GameStrc* ptGame, UNIT* hPet, UNIT* hOwner, D2AiTickStrc* ptTick, D2PetAiParamsStrc* ptParams)
{
    *ptParams = D2PetAiParamsStrc{};
    if (ptTick->ptStats)
    {
        ptParams->nMaxDistanceSq = ptTick->ptStats->anAiParams1[0] * ptTick->ptStats->anAiParams1[0];
        ptParams->nTeleportDistanceSq = ptTick->ptStats->anAiParams1[1] * ptTick->ptStats->anAiParams1[1];
        ptParams->nTeleportDelay = ptTick->ptStats->anAiParams1[2];
        ptParams->n0C = ptTick->ptStats->anAiParams2[0];
        ptParams->n10 = ptTick->ptStats->anAiParams2[1];
        ptParams->n14 = ptTick->ptStats->anAiParams2[2];
        ptParams->n18 = ((const int&(*)(const int&, const int&, const int&))sub_0000000140502C70)(ptTick->ptStats->anAiParams3[0], sub_0000000140F0AA20(0), sub_0000000140F0AA20(2));
        ptParams->b1C = ptTick->ptStats->anAiParams3[1];
        ptParams->n20 = ((const int&(*)(const int&, const int&, const int&))sub_0000000140502C70)(ptTick->ptStats->anAiParams3[2], sub_0000000140F0AA10(0), sub_0000000140F0AA10(1));
        ptParams->n24 = ptTick->ptStats->anAiParams4[0];
        ptParams->n28 = (unsigned char)((const int&(*)(const int&, const int&, const int&))sub_0000000140502C70)(ptTick->ptStats->anAiParams4[1], 0, 13);
        ptParams->n2C = ptTick->ptStats->anAiParams4[2];
        ptParams->n30 = ptTick->ptStats->anAiParams5[0] * ptTick->ptStats->anAiParams5[0];
        ptParams->n34 = ptTick->ptStats->anAiParams5[1] * ptTick->ptStats->anAiParams5[1];
        ptParams->n38 = ptTick->ptStats->anAiParams5[2];
        ptParams->n3C = ptTick->ptStats->anAiParams6[0] * ptTick->ptStats->anAiParams6[0];
        ptParams->n40 = ptTick->ptStats->anAiParams6[1] * ptTick->ptStats->anAiParams6[1];
        ptParams->n44 = ptTick->ptStats->anAiParams6[2];
        ptParams->n48 = ptTick->ptStats->anAiParams7[0];
        ptParams->n4C = ptTick->ptStats->anAiParams7[1];
    }
    ptParams->hTarget = sub_0000000140EFF030_GetOwner(ptGame, hPet);
    ptParams->n58 = ptTick->ptAiControl->nParam0;
    ptParams->n5C = ptTick->ptAiControl->nParam1;
    ptParams->n60 = ptTick->ptAiControl->nParam2;
    ((unsigned char(*)(UNIT*, int))sub_0000000140EFF0D0)(hPet, 0);
    ptParams->nLifePercent = sub_00000001409F8B50(hPet);
    if (hOwner)
    {
        ptParams->nOwnerLifePercent = sub_00000001409F8B50(hOwner);
        if (UnitGetType(hOwner) == 0)
        {
            D2PetInitSearchStrc tSearch;
            tSearch.hPet = hPet;
            tSearch.ptParams = ptParams;
            ((void(*)(D2GameStrc*, UNIT*, D2SearchCallback, D2PetInitSearchStrc*, bool))sub_0000000140D77FF0)(ptGame, hOwner, (D2SearchCallback)sub_0000000140EFF1E0, &tSearch, false);
        }
    }
}

// 0x0000000140EFFB90
static void AIPET_InitDefaultParams(D2GameStrc* ptGame, UNIT* hPet, UNIT* hOwner, D2PetAiParamsStrc* ptParams)
{
    *ptParams = D2PetAiParamsStrc{};
    ptParams->nMaxDistanceSq = 784;
    ptParams->nTeleportDistanceSq = 2500;
    ptParams->nTeleportDelay = 60;
    ptParams->n0C = 0;
    if (hOwner && UnitGetType(hOwner) == 0)
    {
        D2PetInitSearchStrc tSearch;
        tSearch.hPet = hPet;
        tSearch.ptParams = ptParams;
        ((void(*)(D2GameStrc*, UNIT*, D2SearchCallback, D2PetInitSearchStrc*, bool))sub_0000000140D77FF0)(ptGame, hOwner, (D2SearchCallback)sub_0000000140EFF1E0, &tSearch, false);
    }
}

// 0x0000000140EFFDA0
static void sub_0000000140EFFDA0(void* pArg1, Object_140EFFDA0* pArg2, Object_140EFFDA0_2* pArg3)
{
    sub_0000000140EFF0D0(pArg1, (UNIT*)pArg2->p50);
    pArg3->p00->n44 = pArg2->n58;
    pArg3->p00->n48 = pArg2->n5C;
    pArg3->p00->n4C = pArg2->n60;
}

// 0x0000000140EFFE10
static void sub_0000000140EFFE10(void* pArg1, int nArg2, unsigned char nArg3, int nArg4)
{
    sub_0000000140CC9B60(pArg1);
    sub_0000000140CC9B00((UNIT*)pArg1, nArg4, nArg2, nArg3);
}

// 0x0000000140EFFE60
static void sub_0000000140EFFE60(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = 50;
    int nLocal2 = EVENT_GetEventFrame(pArg1, pArg2, 2, 0);
    if (nLocal2 <= 0 || nLocal2 > pArg1->nFrame + 50)
    {
        EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)pArg2, 2, pArg1->nFrame + 50, 0, 0, 0);
    }
}

// 0x0000000140EFFF00
static unsigned char sub_0000000140EFFF00(D2GameStrc* pArg1, void* pet, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7, int nArg8)
{
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
    D2_ASSERT(pet);
    sub_0000000140EFFE10(pet, nArg6, nArg7, nArg8);
    if ((nArg5 == 1 ? sub_0000000140CC8E00(pArg1, (UNIT*)pet, nArg3, nArg4) : sub_0000000140CC8440(pArg1, (UNIT*)pet, nArg3, nArg4)) != 0)
    {
        sub_0000000140EFFE60(pArg1, pet);
        return 1;
    }
    return 0;
}

// 0x0000000140EFFFD0
static unsigned char sub_0000000140EFFFD0(D2GameStrc* pArg1, void* pet, int nArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7, unsigned char nArg8, int nArg9)
{
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
    D2_ASSERT(pet);
    sub_0000000140EFFE10(pet, nArg7, nArg8, nArg9);
    if (sub_0000000140CC95C0(pArg1, (UNIT*)pet, nArg3, nArg4, nArg6, nArg5, 4))
    {
        sub_0000000140EFFE60(pArg1, pet);
        return 1;
    }
    return 0;
}

// 0x0000000140F00170
unsigned char sub_0000000140F00170(D2GameStrc* pArg1, UNIT* pet, UNIT* target, int nArg4, int nArg5, unsigned char nArg6, int nArg7)
{
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
    D2_ASSERT(pet && target);
    sub_0000000140EFFE10(pet, nArg5, nArg6, nArg7);
    if ((nArg4 == 1 ? sub_0000000140CC8C70(pArg1, pet, target, 4) : sub_0000000140CC8380(pArg1, pet, target, 4)) != 0)
    {
        sub_0000000140EFFE60(pArg1, pet);
        return 1;
    }
    return 0;
}

// 0x0000000140F00250
bool sub_0000000140F00250(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (sub_0000000140F00170(pArg1, pArg2, pArg3, nArg4, 0, 0, 0))
        return true;
    unsigned char nLocal1 = 100;
    int nLocal2 = 0;
    if (sub_0000000140F00170(pArg1, pArg2, pArg3, nArg4, 0, 100, 0))
        return true;
    nLocal2 = 15;
    if (sub_0000000140F00170(pArg1, pArg2, pArg3, nArg4, 0, 100, nLocal2))
        return true;
    nLocal2 = 1;
    if (sub_0000000140F00170(pArg1, pArg2, pArg3, nArg4, 0, 100, nLocal2))
        return true;
    return false;
}

// 0x0000000140F00380
static bool AIPET_MoveToTarget(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int eMove, D2PetAiParamsStrc* ptParams)
{
    if (!hUnit)
        return false;
    if (!hTarget && eMove != 2)
        return false;
    const int nMaxDistance = 36;
    const int nMoveFlags = 7;
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    unsigned int nUnitX = UnitGetGameX(hUnit);
    unsigned int nUnitY = UnitGetGameY(hUnit);
    unsigned int nTargetX = hTarget ? UnitGetGameX(hTarget) : 0;
    unsigned int nTargetY = hTarget ? UnitGetGameY(hTarget) : 0;
    unsigned int nGoalX = 0;
    unsigned int nGoalY = 0;
    if (hTarget)
    {
        int nX;
        int nY;
        sub_0000000140E8F190(hTarget, &nX, &nY);
        nGoalX = nX;
        nGoalY = nY;
    }
    switch (eMove)
    {
    case 0:
    {
        const int bRun = 0;
        const int nVelocity = 0;
        unsigned char nDistance = 0;
        const int nFlags = 0;
        ROOM* ptRoom = UnitGetRoom(hTarget);
        int nTargetRoom = sub_000000014090D6E0(ptRoom, nTargetX, nTargetY);
        unsigned char nDirection = ((unsigned char(*)(UNIT*, int, int))sub_00000001409FBDE0)(hTarget, nGoalX, nGoalY);
        nDirection = ((unsigned char(*)(unsigned char))sub_0000000140ADBB00)(nDirection);
        const int nDirections = 8;
        for (int i = 0; i < nDirections; i++)
        {
            int nOffsetX = 0;
            int nOffsetY = 0;
            sub_0000000140ADBB40(g_0000000145D7AEF0[nDirection], &nOffsetX, &nOffsetY);
            unsigned int nX = nGoalX + nOffsetX * 8;
            unsigned int nY = nGoalY + nOffsetY * 8;
            int nRoom = sub_000000014090D6E0(COLLISION_GetRoomBySubTileCoordinates(ptRoom, nX, nY), nX, nY);
            if (nRoom == nTargetRoom)
            {
                if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int))sub_0000000140EFFF00)(ptGame, hUnit, nX, nY, bRun, nVelocity, nDistance, nFlags))
                    return true;
                nX = (nX + nUnitX) / 2;
                nY = (nY + nUnitY) / 2;
                if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int))sub_0000000140EFFF00)(ptGame, hUnit, nX, nY, bRun, nVelocity, nDistance, nFlags))
                    return true;
            }
            nDirection = (nDirection + 1) & 7;
        }
        nDistance = 10;
        const unsigned char nRange = 4;
        if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int))sub_0000000140EFFFD0)(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), bRun, nRange, nVelocity, nDistance, nFlags))
            return true;
        unsigned int nHalfX = (nTargetX + nUnitX) / 2;
        unsigned int nHalfY = (nTargetY + nUnitY) / 2;
        if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int))sub_0000000140EFFF00)(ptGame, hUnit, nHalfX, nHalfY, bRun, nVelocity, nDistance, nFlags))
            return true;
        return ((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int))sub_0000000140EFFF00)(ptGame, hUnit, nTargetX, nTargetY, bRun, nVelocity, nDistance, nFlags);
        break;
    }
    case 1:
    {
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        int bRun = sub_000000014049F0B0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__), 15) ? 1 : 0;
        int nVelocity = ((D2PetAiParamsStrc_in00380*)ptParams)->nSpeed;
        const unsigned char nDistance = 100;
        int nFlags = 0;
        unsigned char nDirection = ((unsigned char(*)(UNIT*, int, int))sub_00000001409FBDE0)(hTarget, nGoalX, nGoalY);
        nDirection = ((unsigned char(*)(unsigned char))sub_0000000140ADBB00)(nDirection);
        const int nExtra = 2;
        unsigned char nRange = ((const int&(*)(const int&, const int&))sub_0000000140618580)(((D2PetAiParamsStrc_in00380*)ptParams)->nRange / 2 + nExtra, 12);
        nFlags = 0;
        if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int))sub_0000000140EFFFD0)(ptGame, hUnit, nGoalX, nGoalY, bRun, nRange, nVelocity, nDistance, nFlags))
            return true;
        nFlags = 15;
        if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int))sub_0000000140EFFFD0)(ptGame, hUnit, nGoalX, nGoalY, bRun, nRange, nVelocity, nDistance, nFlags))
            return true;
        nFlags = 1;
        if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int))sub_0000000140EFFFD0)(ptGame, hUnit, nGoalX, nGoalY, bRun, nRange, nVelocity, nDistance, nFlags))
            return true;
        if (nGoalX != nTargetX || nGoalY != nTargetY)
        {
            nFlags = 0;
            if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int))sub_0000000140EFFF00)(ptGame, hUnit, nTargetX, nTargetY, bRun, nVelocity, nDistance, nFlags))
                return true;
            nFlags = 15;
            if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int))sub_0000000140EFFF00)(ptGame, hUnit, nTargetX, nTargetY, bRun, nVelocity, nDistance, nFlags))
                return true;
            nFlags = 1;
            return ((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int))sub_0000000140EFFF00)(ptGame, hUnit, nTargetX, nTargetY, bRun, nVelocity, nDistance, nFlags);
        }
        return false;
        break;
    }
    case 2:
        if (sub_0000000140491090(ptSeed, 100) < ((D2PetAiParamsStrc_in00380*)ptParams)->nWanderChance)
        {
            const int nFlags = 0;
            const unsigned char nRange = 3;
            if (hTarget)
            {
                if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int))sub_0000000140EFFFD0)(ptGame, hUnit, nTargetX, nTargetY, nFlags, sub_0000000140491090(ptSeed, 3) + nRange, nFlags, nFlags, nFlags))
                    return true;
                if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int))sub_0000000140EFFF00)(ptGame, hUnit, nGoalX, nGoalY, nFlags, nFlags, nFlags, nFlags))
                    return true;
            }
            if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int))sub_0000000140EFFFD0)(ptGame, hUnit, nUnitX, nUnitY, nFlags, sub_0000000140491090(ptSeed, 3) + nRange, nFlags, nFlags, nFlags))
                return true;
        }
        return false;
    case 3:
        return AIUTIL_TeleportToUnit(ptGame, hTarget, hUnit) ? true : false;
        break;
    case 4:
    {
        const int bRun = 0;
        const int nVelocity = 0;
        unsigned char nDistance = ((const int&(*)(const int&, const int&))sub_0000000140618580)(((D2PetAiParamsStrc_in00380*)ptParams)->nRange / 2 + nMoveFlags, nMaxDistance);
        int nFlags = 0;
        if (UnitGetType(hTarget) == 0)
        {
            D2PlayerInfoStrc* ptInfo = ((D2PlayerInfoStrc*)UnitGetPlayerInfo(hTarget));
            if (ptInfo)
            {
                if (sub_0000000140F000A0(ptGame, hUnit, (int)(ptInfo->nX), (int)(ptInfo->nY), bRun, nDistance, nVelocity, nDistance, nFlags))
                    return true;
            }
        }
        return ((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int))sub_0000000140EFFFD0)(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), bRun, nDistance, nVelocity, nDistance, nFlags);
        break;
    }
    case 5:
    {
        const int bRun = 0;
        const int nVelocity = 0;
        unsigned char nDistance = ((const int&(*)(const int&, const int&))sub_0000000140618580)(((D2PetAiParamsStrc_in00380*)ptParams)->nRange / 2 + nMoveFlags, nMaxDistance);
        int nFlags = 0;
        nFlags = 7;
        if (((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, unsigned char, int, unsigned char, int))sub_0000000140EFFFD0)(ptGame, hUnit, UnitGetGameX(hTarget), UnitGetGameY(hTarget), bRun, nDistance, nVelocity, nDistance, nFlags))
            return true;
        nFlags = 0;
        if (sub_0000000140F000A0(ptGame, hUnit, (int)(UnitGetGameX(hTarget)), (int)(UnitGetGameY(hTarget)), bRun, nDistance, nVelocity, nDistance, nFlags))
            return true;
        nDistance = nMaxDistance;
        return ((bool(*)(D2GameStrc*, UNIT*, unsigned int, unsigned int, int, int, unsigned char, int))sub_0000000140EFFF00)(ptGame, hUnit, nGoalX, nGoalY, bRun, nVelocity, nDistance, nFlags);
    }
    }
    return false;
}

// 0x0000000140F01100
static bool sub_0000000140F01100(void* pArg1, UNIT* pArg2, UNIT* pArg3, D2PetAiParamsStrc* pArg4)
{
    if (!pArg2)
        return false;
    int nLocal1 = 2;
    if (pArg3)
    {
        int nLocal2 = 100;
        int nLocal3 = 36;
        int nLocal4 = 4;
        int nLocal5 = sub_0000000140CC37F0(pArg2, pArg3);
        bool bLocal6 = sub_0000000140C9E810(pArg3);
        int nLocal7 = UnitGetGameY(pArg3);
        int nLocal8 = UnitGetGameX(pArg3);
        ROOM* pLocal9 = UnitGetRoom(pArg3);
        int nLocal10 = sub_000000014090D6E0(pLocal9, nLocal8, nLocal7);
        int nLocal11 = UnitGetGameY(pArg2);
        int nLocal12 = UnitGetGameX(pArg2);
        ROOM* pLocal13 = UnitGetRoom(pArg2);
        int nLocal14 = sub_000000014090D6E0(pLocal13, nLocal12, nLocal11);
        D2PlayerDataStrc* pLocal15 = !UnitGetType(pArg3) ? UnitGetPlayerInfo(pArg3) : nullptr;
        if (nLocal5 > ((D2PetAiParamsStrc_in01100*)pArg4)->n04)
            nLocal1 = 3;
        else if (nLocal5 > 100)
            nLocal1 = 1;
        else if (nLocal10 != nLocal14)
            nLocal1 = 1;
        else if (bLocal6)
            nLocal1 = 0;
        else if (pLocal15 && sub_0000000140CC3850(pArg2, pLocal15->dwAntiCheatDestX, pLocal15->dwAntiCheatDestY) < 36)
            nLocal1 = 4;
        else if (nLocal5 <= 4)
            nLocal1 = 5;
    }
    if (((D2PetAiParamsStrc_in01100*)pArg4)->nWanderChance <= 0 && nLocal1 == 2)
        return false;
    return AIPET_MoveToTarget((D2GameStrc*)pArg1, pArg2, pArg3, nLocal1, (D2PetAiParamsStrc*)((D2PetAiParamsStrc_in01100*)pArg4));
}

// 0x0000000140F01350
int AIPET_MoveToGoal(D2GameStrc* ptGame, UNIT* hPet, D2PetAiParamsStrc* ptParams, D2PetGoalStrc* ptGoal)
{
    const int nFar = 36;
    switch (ptGoal->eGoal)
    {
    case 4:
    case 12:
        if (ptGoal->hTarget)
        {
            int nDistance = sub_0000000140CC37F0(hPet, ptGoal->hTarget);
            const int nNear = 16;
            if (nDistance > nNear || !UNITS_IsInMeleeRange(hPet, ptGoal->hTarget, 0, nullptr))
            {
#line 981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
                bool bRun = sub_000000014049F0B0(ptGame->gameVersion, UnitGetClassEx(hPet, __FILE__, __LINE__), 15) && nDistance > nFar ? true : false;
                if (sub_0000000140F00250(ptGame, hPet, ptGoal->hTarget, bRun ? 1 : 0))
                    return 0;
                return 2;
            }
        }
        break;
    case 5:
    case 11:
    {
        int nDistance = sub_0000000140CC37F0(hPet, ptGoal->hTarget);
        if (nDistance > ((D2PetAiParamsStrc_in01350*)ptParams)->nTooFar || UNITS_TestCollisionWithUnit(hPet, ptGoal->hTarget, 4))
        {
#line 1002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
            bool bRun = sub_000000014049F0B0(ptGame->gameVersion, UnitGetClassEx(hPet, __FILE__, __LINE__), 15) && nDistance > nFar;
            if (sub_0000000140F00250(ptGame, hPet, ptGoal->hTarget, bRun ? 1 : 0))
                return 0;
            return 2;
        }
        else if (nDistance < ((D2PetAiParamsStrc_in01350*)ptParams)->nMinDistanceSq)
        {
            int nMissing = ((D2PetAiParamsStrc_in01350*)ptParams)->nMinDistanceSq - nDistance;
            if (sub_0000000140F000A0(ptGame, hPet, UnitGetGameX(ptGoal->hTarget), UnitGetGameY(ptGoal->hTarget), 0, (unsigned char)nMissing, 0, 0, 0))
                return 0;
            return 2;
        }
        break;
    }
    }
    return 1;
}

// 0x0000000140F016C0
static void sub_0000000140F016C0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140F016C0* pLocal1 = (Object_140F016C0*)pArg3;
    if (!pArg2)
    {
        return;
    }
    int nLocal2 = sub_0000000140CC37F0((UNIT*)(pLocal1->p08), (UNIT*)pArg2);
    if (nLocal2 > 0x400)
    {
        return;
    }
    int nLocal3 = UnitGetType((UNIT*)pArg2);
    switch (nLocal3)
    {
    case 0:
    {
        unsigned char nLocal4 = 0;
        void* pLocal5 = pLocal1->p00;
        Object_140F016C0_1* pLocal6 = (Object_140F016C0_1*)sub_0000000140F0EC40(pLocal5);
        void* pLocal7 = sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_140F016C0_1*)(&pLocal6->n50))
        {
            Object_140F016C0_3* pLocal8 = (Object_140F016C0_3*)pLocal6;
            unsigned char nLocal9 = pArg2 == pLocal1->p10 ? true : false;
            bool nLocal10 = pLocal8->p00->p00 && (pLocal8->p00->p00 == pLocal1->p08 || nLocal9);
            if (nLocal10)
            {
                continue;
            }
            if (pLocal8->n4C && (!pLocal8->p00->p00 || UnitGetType((UNIT*)pLocal8->p00->p00) == 1 || nLocal9))
            {
                    void* pLocal12;
                void* pLocal11 = ((Object_140F016C0_4*)sub_0000000140F0B7F0(&pLocal12, &pArg2))->p00;
                void* pLocal13 = pLocal11;
                void* pLocal14 = sub_0000000140DECF40(&pLocal8->n08);
                void* pLocal15 = sub_0000000140DECED0(&pLocal8->n08);
                if (sub_0000000140F0B060(pLocal15, pLocal14, pLocal13))
                {
                    pLocal8->p00->p00 = pArg2;
                }
                if (pLocal8->n4D && !pLocal8->p00->p00 && nLocal9)
                {
                    nLocal4 = 1;
                }
            }
        }
        if (nLocal4)
        {
            sub_0000000140D77FF0((D2GameStrc*)pArg1, (UNIT*)pArg2, (void*)sub_0000000140F01A80, (D2SearchStrc*)pLocal1, 0);
        }
        break;
    }
    case 1:
    {
        void* pLocal16 = pLocal1->p00;
        Object_140F016C0_5* pLocal17 = (Object_140F016C0_5*)sub_0000000140F0EC40(pLocal16);
        void* pLocal18 = sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal16);
        for (; pLocal17 != pLocal18; pLocal17 = (Object_140F016C0_5*)(&pLocal17->n50))
        {
            Object_140F016C0_7* pLocal19 = (Object_140F016C0_7*)pLocal17;
            if (!pLocal19->p00->p00)
            {
                    void* pLocal21;
                void* pLocal20 = ((Object_140F016C0_8*)sub_0000000140F0B5B0(&pLocal21, &pArg2))->p00;
                void* pLocal22 = pLocal20;
                void* pLocal23 = sub_0000000140DECF40(&pLocal19->n08);
                void* pLocal24 = sub_0000000140DECED0(&pLocal19->n08);
                if (sub_0000000140F0AF80(pLocal24, pLocal23, pLocal22))
                {
                    pLocal19->p00->p00 = pArg2;
                }
            }
        }
    }
    }
}

// 0x0000000140F01AC0
static void sub_0000000140F01AC0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2PetEntriesStrc* pArg4)
{
    Object_140F01AC0 tLocal1;
    sub_0000000140F0BAC0(&tLocal1);
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    void* pLocal5 = pArg4;
    Object_140F01AC0_1* pLocal6 = (Object_140F01AC0_1*)sub_0000000140F0EC00(pLocal5);
    void* pLocal7 = sub_0000000140F0EF70(pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = pLocal6 + 1)
    {
        Object_140F01AC0_2* pLocal8 = (Object_140F01AC0_2*)pLocal6;
        if (pLocal8->n24 == 1 && !pLocal8->n25)
        {
            pLocal8->p00 = 0;
            Object_140F01AC0_4* pLocal9 = (Object_140F01AC0_4*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pLocal8->n14);
            if (!pLocal9 || pLocal9->nA0 < 0 || pLocal9->nA0 >= DataTablesGetNumStates(pArg1->gameVersion))
            {
                continue;
            }
            D2StatesTxt* pLocal10 = (D2StatesTxt*)((void*)sub_000000014070C680(pArg1->gameVersion, pLocal9->nA0));
            if (!pLocal10)
            {
                continue;
            }
            Object_140F01AC0_5* pLocal11 = (Object_140F01AC0_5*)sub_0000000140F0AB60((Object_140F0AB60*)(&tLocal1), pLocal8);
            if (pLocal9->a24[3] & ((int*)gdwBitMasks)[2])
            {
                pLocal11->n4C = 1;
                nLocal3 = 1;
            }
            if (pLocal9->a24[3] & ((int*)gdwBitMasks)[1])
            {
                pLocal11->n4D = 1;
                nLocal4 = 1;
            }
            if (pLocal10->nGroup)
            {
                pLocal11->n48 = pLocal10->nGroup;
                nLocal2 = 1;
            }
            else
            {
                void* pLocal12 = &pLocal11->n08;
                int nLocal13 = pLocal9->nA0;
                sub_0000000140F0F450(pLocal12, &nLocal13);
            }
        }
    }
    if (sub_0000000140F0EEA0(&tLocal1))
    {
        sub_0000000140F0C1A0(&tLocal1);
        return;
    }
    if (nLocal2)
    {
        int nLocal14 = 0;
        for (; nLocal14 < DataTablesGetNumStates(pArg1->gameVersion); ++nLocal14)
        {
            D2StatesTxt* pLocal15 = (D2StatesTxt*)((void*)sub_000000014070C680(pArg1->gameVersion, nLocal14));
            if (!pLocal15 || !pLocal15->nGroup)
            {
                continue;
            }
            void* pLocal16 = &tLocal1;
            Object_140F01AC0_8* pLocal17 = (Object_140F01AC0_8*)sub_0000000140F0EC40(pLocal16);
            void* pLocal18 = sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal16);
            for (; pLocal17 != pLocal18; pLocal17 = (Object_140F01AC0_8*)(&pLocal17->n50))
            {
                Object_140F01AC0_9* pLocal19 = (Object_140F01AC0_9*)pLocal17;
                if (pLocal19->n48 && pLocal15->nGroup == pLocal19->n48)
                {
                    void* pLocal20 = &pLocal19->n08;
                    int nLocal21 = nLocal14;
                    sub_0000000140F0F450(pLocal20, &nLocal21);
                }
            }
        }
    }
    unsigned int nLocal22 = 0;
    void* pLocal23 = &tLocal1;
    Object_140F01AC0_10* pLocal24 = (Object_140F01AC0_10*)sub_0000000140F0EC40(pLocal23);
    void* pLocal25 = sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal23);
    for (; pLocal24 != pLocal25; pLocal24 = (Object_140F01AC0_10*)(&pLocal24->n50))
    {
        Object_140F01AC0_12* pLocal26 = (Object_140F01AC0_12*)pLocal24;
        void* pLocal28;
        void* pLocal27 = ((Object_140F01AC0_11*)sub_0000000140F0B730(&pLocal28, &pArg2))->p00;
        void* pLocal29 = pLocal27;
        void* pLocal30 = sub_0000000140DECF40(&pLocal26->n08);
        void* pLocal31 = sub_0000000140DECED0(&pLocal26->n08);
        if (sub_0000000140F0AFF0(pLocal31, pLocal30, pLocal29))
        {
            pLocal26->p00->p00 = pArg2;
            ++nLocal22;
        }
    }
    if ((void*)(unsigned long long)nLocal22 == sub_0000000140F0F8C0(&tLocal1))
    {
        sub_0000000140F0C1A0(&tLocal1);
        return;
    }
    if (nLocal3 && pArg3)
    {
        Object_140F01AC0_14 tLocal32;
        sub_0000000140F0C0B0((Object_140F0C0B0*)(&tLocal32), &tLocal1);
        tLocal32.p08 = pArg2;
        tLocal32.p10 = pArg3;
        tLocal32.n18 = nLocal4;
        PARTY_IteratePartyMembersInSameLevel((Object_140C9ED20*)pArg1, pArg3, (void(*)(void*,void*,void*))sub_0000000140F016C0, &tLocal32);
    }
    sub_0000000140F0C1A0(&tLocal1);
}

// 0x0000000140F02070
static void sub_0000000140F02070(unsigned char nArg1, void* pArg2, Object_140F0AB60* pArg3)
{
    sub_0000000140F0ECC0(pArg3);
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_140F02070* pLocal3 = (Object_140F02070*)sub_0000000140F0EC00(pLocal2);
    for (Object_140F02070* pLocal4 = (Object_140F02070*)sub_0000000140F0EF70(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140F02070* pLocal5 = pLocal3;
        if (pLocal5->n24 == 2 && !pLocal5->n25)
        {
            pLocal5->p00 = nullptr;
            D2SkillsTxt_in02070* pLocal6 = (D2SkillsTxt_in02070*)SKILLS_GetSkillsTxtRecord(nArg1, pLocal5->n14);
            if (!pLocal6 || pLocal6->nAuraTargetState < 0 || pLocal6->nAuraTargetState >= DataTablesGetNumStates(nArg1))
                continue;
            D2StatesTxt* pLocal7 = (D2StatesTxt*)((void*)sub_000000014070C680(nArg1, pLocal6->nAuraTargetState));
            if (!pLocal7)
                continue;
            Object_140F02070_2* pLocal8 = (Object_140F02070_2*)sub_0000000140F0AB60(pArg3, pLocal5);
            if (pLocal7->nGroup)
            {
                pLocal8->n48 = pLocal7->nGroup;
                nLocal1 = 1;
            }
            else
            {
                void* pLocal9 = &pLocal8->n08;
                int nLocal10 = pLocal6->nAuraTargetState;
                sub_0000000140F0F450(pLocal9, &nLocal10);
            }
        }
    }
    if (sub_0000000140F0EEA0(pArg3))
        return;
    if (nLocal1)
    {
        for (int nLocal11 = 0; nLocal11 < DataTablesGetNumStates(nArg1); ++nLocal11)
        {
            D2StatesTxt* pLocal12 = (D2StatesTxt*)((void*)sub_000000014070C680(nArg1, nLocal11));
            if (!pLocal12 || !pLocal12->nGroup)
                continue;
            Object_140F0AB60* pLocal13 = pArg3;
            Object_140F02070_4* pLocal14 = (Object_140F02070_4*)sub_0000000140F0EC40(pLocal13);
            for (Object_140F02070_4* pLocal15 = (Object_140F02070_4*)sub_0000000140F0EFB0((Object_140F0EFB0_1*)pLocal13); pLocal14 != pLocal15; ++pLocal14)
            {
                Object_140F02070_4* pLocal16 = pLocal14;
                if (pLocal16->n48 != 0 && pLocal12->nGroup == pLocal16->n48)
                {
                    void* pLocal17 = &pLocal16->n08;
                    int nLocal18 = nLocal11;
                    sub_0000000140F0F450(pLocal17, &nLocal18);
                }
            }
        }
    }
}

// 0x0000000140F02360
int sub_0000000140F02360(unsigned char nArg1, Object_140F02360* pArg2, Object_140F02360_1* pArg3)
{
    int nLocal1 = sub_0000000140F0AA50(0);
    if (!pArg2->n25)
    {
        D2SkillsTxt_in02360* pLocal2 = (D2SkillsTxt_in02360*)SKILLS_GetSkillsTxtRecord(nArg1, pArg2->n14);
        if (pLocal2 && ((unsigned char*)&pLocal2->anFlags)[3] & gdwBitMasks[0])
            nLocal1 |= sub_0000000140F0AA50(8);
    }
    int nLocal3;
    switch (pArg2->n24)
    {
    case 4:
    case 12:
        return nLocal1 | sub_0000000140F0AA50(1);
    case 5:
        return nLocal1 | sub_0000000140F0AA50(2);
    case 7:
        return nLocal1 | sub_0000000140F0AA50(16);
    case 3:
    case 11:
        return nLocal1 | sub_0000000140F0AA50(4);
    case 13:
        nLocal3 = nLocal1 | sub_0000000140F0AA50(16);
        return nLocal3 | sub_0000000140F0AA50(1);
    case 2:
        return sub_0000000140F0C8B0(sub_0000000140F0C8C0(pArg3->n14, 2)) ? nLocal1 | sub_0000000140F0AA50(32) : nLocal1;
    }
    return sub_0000000140F0AA50(0);
}

// 0x0000000140F02540
static int sub_0000000140F02540(UNIT* pArg1)
{
    if (!UnitGetType(pArg1))
        return 5;
    else if (MONSTERS_IsBoss(nullptr, pArg1) || MONSTERS_IsPrimeEvil(pArg1))
        return 4;
    else if (MonsterUniqueTestFlag(pArg1, 2))
        return 3;
    else if (MonsterUniqueTestFlag(pArg1, 8))
        return 2;
    else if (MonsterUniqueTestFlag(pArg1, 4))
        return 1;
    return 0;
}

// 0x0000000140F025F0
int sub_0000000140F025F0(UNIT* pArg1, void* pArg2, D2PetEntriesStrc* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg3;
    Object_140F025F0* pLocal3 = (Object_140F025F0*)sub_0000000140F0EC20(pLocal2);
    for (Object_140F025F0* pLocal4 = (Object_140F025F0*)sub_0000000140F0EF90(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140F025F0* pLocal5 = pLocal3;
        int nLocal6 = sub_0000000140F02360(UnitGetGameVersion((UNIT const*)pArg1), (Object_140F02360*)pLocal5, (Object_140F02360_1*)pArg2);
        nLocal1 |= nLocal6;
    }
    return nLocal1;
}

// 0x0000000140F026A0
static unsigned char sub_0000000140F026A0(UNIT* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char* pArg7, unsigned char* pArg8)
{
    *pArg7 = 0;
    *pArg8 = 0;
    if (nArg4)
        return 0;
    if (nArg3 <= sub_0000000140F0AA50(0))
        return 0;
    if (nArg5)
    {
        if (UnitGetType(pArg2) != 1 || !(nArg3 & sub_0000000140F0AA50(8)))
            return 0;
    }
    else if (!nArg6)
        return 0;
    *pArg7 = 1;
    *pArg8 = 1;
    if (sub_000000014090BDD0((Object_14090BDD0*)UnitGetRoom(pArg1)))
        return 0;
    else if (UnitGetType(pArg2) != 1 || AIUTIL_CheckAiControlFlag((D2AiControlStrc*)CMNACCESS_GetMonsterUnk30(pArg2), 8))
        return 0;
    return 1;
}

// 0x0000000140F027A0
static int AIPET_SearchCallback(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pArg)
{
    D2PetSearchStrc_in027A0* ptSearch = (D2PetSearchStrc_in027A0*)pArg;
    if (!ptSearch->n18)
        return 0;
    D2PetAiParamsStrc_in027A0* ptParams = ptSearch->n18;
    if (!hUnit || !hTarget || hUnit == hTarget)
        return 0;
    int nType = UnitGetType(hTarget);
    if (nType != 0 && nType != 1)
        return 0;
    if (!sub_0000000140C9D9E0(ptGame, hUnit, hTarget))
        return 0;
    int nDistance = sub_0000000140CC37F0(hUnit, hTarget);
    bool bFar = nDistance > 1024;
    int nOwnerDistance = ptSearch->hOwner ? sub_0000000140CC37F0(ptSearch->hOwner, hTarget) : 0;
    bool bFarFromOwner = ptSearch->hOwner && nOwnerDistance > 1024;
    if (bFar && bFarFromOwner)
        return 0;
    bool bDead = UnitIsDead(hTarget) ? true : false;
    bool bAttackable = sub_00000001409F4750(hTarget) ? true : false;
    bool bCanReach = false;
    bool bCanShoot = false;
    bool bCheckPath = ((bool(*)(UNIT*, UNIT*, unsigned int, bool, bool, bool, bool*, bool*))sub_0000000140F026A0)(hUnit, hTarget, ptSearch->nWanted, bFar, bDead, bAttackable, &bCanReach, &bCanShoot);
    if (bCheckPath)
    {
        if (ptSearch->nWanted & (sub_0000000140F0AA50(8) | sub_0000000140F0AA50(2) | sub_0000000140F0AA50(4) | sub_0000000140F0AA50(32)))
            bCanReach = !UNITS_TestCollisionWithUnit(hUnit, hTarget, 4);
        if (ptSearch->nWanted & (sub_0000000140F0AA50(8) | sub_0000000140F0AA50(1)))
        {
            D2LevelsTxt* ptLevelsTxt = DATATBLS_GetLevelsTxtRecord(ptGame->gameVersion, RoomGetLevelID((ROOM*)(UnitGetRoom(hUnit))));
            if (ptLevelsTxt && ptLevelsTxt->n37 > 0 && nDistance > ptLevelsTxt->n37 * ptLevelsTxt->n37)
                bCanShoot = AIUTIL_HasClearApproachToTarget(hUnit, hTarget) ? true : false;
            else
                bCanShoot = !UNITS_TestCollisionWithUnit(hUnit, hTarget, 4);
        }
    }
    if (bDead)
    {
        if ((bCanReach || bCanShoot) && nType == 1 && (ptSearch->nWanted & sub_0000000140F0AA50(8)))
        {
            if (ptSearch->hCorpse)
            {
                int nCorpseDistance = sub_0000000140CC37F0(hUnit, ptSearch->hCorpse);
                int nNewDistance = sub_0000000140CC37F0(hUnit, hTarget);
                if (nNewDistance < nCorpseDistance && sub_00000001409FF570(hTarget))
                    ptSearch->hCorpse = hTarget;
            }
            else if (sub_00000001409FF570(hTarget))
                ptSearch->hCorpse = hTarget;
        }
        return 0;
    }
    if (!bAttackable || bFar)
        return 0;
    if (ptSearch->hOwner)
    {
        const int nOwnerRange = 100;
        if (nOwnerDistance < nOwnerRange)
            ptSearch->nNearOwner++;
        if ((ptSearch->nWanted & sub_0000000140F0AA50(16)) && (!ptSearch->hNearestToOwner || nOwnerDistance < sub_0000000140CC37F0(ptSearch->hOwner, ptSearch->hNearestToOwner)))
            ptSearch->hNearestToOwner = hTarget;
    }
    ptSearch->nTargets++;
    const int nNearRange = 100;
    if (nDistance < nNearRange)
        ptSearch->nNear++;
    if (nDistance < 25)
        ptSearch->nVeryNear++;
    if (ptSearch->nWanted > 0 && !sub_0000000140F0C8B0(sub_0000000140F0C8C0(ptParams->nFlags, 1)))
    {
        int nStrength = sub_0000000140F02540(hTarget);
        if (nStrength > 0)
        {
            int nScore = sub_0000000140F0AA40(nStrength) + sub_0000000140E8F300(hTarget);
            int nBestScore = ptSearch->hStrongest ? sub_0000000140F0AA40(sub_0000000140F02540(ptSearch->hStrongest)) + sub_0000000140E8F300(ptSearch->hStrongest) : 0;
            if (nScore > nBestScore)
                ptSearch->hStrongest = hTarget;
        }
    }
    if (bCanShoot && (ptSearch->nWanted & sub_0000000140F0AA50(1)))
    {
        if (ptSearch->hShootTarget)
        {
            if (ptSearch->hShootTarget != ptSearch->hLastTarget)
            {
                int nOldDistance = sub_0000000140CC37F0(hUnit, ptSearch->hShootTarget);
                int nNewDistance = sub_0000000140CC37F0(hUnit, hTarget);
                bool bInRange = sub_0000000140B09870(&nNewDistance, &ptParams->n30, &ptParams->n34);
                if (bInRange && ptSearch->hLastTarget == hTarget)
                    ptSearch->hShootTarget = hTarget;
                else if (bInRange && ptSearch->hStrongest == hTarget)
                    ptSearch->hShootTarget = hTarget;
                else if (nNewDistance < nOldDistance)
                {
                    bool bTooOften = false;
                    if (ptParams->n10 > 0)
                    {
                        D2RecentTargetStrc* ptRecent = sub_0000000140F0AD30(ptParams->tRecentTargets.begin(), ptParams->tRecentTargets.end(), D2IsRecentTarget(hTarget));
                        if (ptRecent != ptParams->tRecentTargets.end())
                            bTooOften = ptRecent->nCount > ptParams->n10;
                    }
                    if (!bTooOften)
                        ptSearch->hShootTarget = hTarget;
                }
            }
        }
        else
            ptSearch->hShootTarget = hTarget;
    }
    if (bCanReach && (ptSearch->nWanted & sub_0000000140F0AA50(2)))
    {
        if (ptSearch->hMeleeTarget)
        {
            if (ptSearch->hMeleeTarget != ptSearch->hLastTarget)
            {
                int nOldDistance = sub_0000000140CC37F0(hUnit, ptSearch->hMeleeTarget);
                int nNewDistance = sub_0000000140CC37F0(hUnit, hTarget);
                bool bOldInRange = sub_0000000140B09870(&nOldDistance, &ptParams->nMinDistanceSq, &ptParams->nTooFar);
                bool bNewInRange = sub_0000000140B09870(&nNewDistance, &ptParams->nMinDistanceSq, &ptParams->nTooFar);
                if (bNewInRange && ptSearch->hLastTarget == hTarget)
                    ptSearch->hMeleeTarget = hTarget;
                else if (bNewInRange && ptSearch->hStrongest == hTarget)
                    ptSearch->hMeleeTarget = hTarget;
                else if (bNewInRange && !bOldInRange)
                    ptSearch->hMeleeTarget = hTarget;
                else if (bNewInRange && nNewDistance < nOldDistance)
                    ptSearch->hMeleeTarget = hTarget;
            }
        }
        else
            ptSearch->hMeleeTarget = hTarget;
    }
    if (bCanReach && ptSearch->ptGrid && (ptSearch->nWanted & sub_0000000140F0AA50(4)))
    {
        D2TargetGridStrc& tGrid = *ptSearch->ptGrid;
        D2CoordFStrc tTarget = {};
        D2CoordFStrc tUnit = {};
        sub_0000000140391BE0(hTarget, (D2ScreenPosStrc*)(&tTarget));
        sub_0000000140391BE0(hUnit, (D2ScreenPosStrc*)(&tUnit));
        D2CoordFStrc tDelta = ((D2CoordFStrc(*)(D2CoordFStrc*, D2CoordFStrc*))sub_0000000140388C40)(&tUnit, &tTarget);
        int nX = (int)tDelta.fX / 8 + 4;
        int nY = (int)tDelta.fY / 8 + 4;
        nX = ((const int&(*)(const int&, const int&, const int&))sub_0000000140502C70)(nX, 0, 7);
        nY = ((const int&(*)(const int&, const int&, const int&))sub_0000000140502C70)(nY, 0, 7);
        D2TargetCellStrc& tCell = tGrid[nX][nY];
        tCell.nUnits++;
        if (ptSearch->hLastTarget == hTarget)
            tCell.nUnits++;
        if (tCell.hNearest)
        {
            int nCellDistance = sub_0000000140CC37F0(hUnit, tCell.hNearest);
            if (nDistance < nCellDistance)
            {
                tCell.hNearest = hTarget;
                tCell.nDistance = nDistance;
            }
        }
        else
        {
            tCell.hNearest = hTarget;
            tCell.nDistance = nDistance;
        }
    }
    if (bCanReach && ptSearch->ptQueries && (ptSearch->nWanted & sub_0000000140F0AA50(32)))
    {
        D2TargetQueriesStrc& tQueries = *ptSearch->ptQueries;
        for (D2TargetQueryStrc& tQuery : tQueries)
        {
            if (!*tQuery.phBest || nDistance < sub_0000000140CC37F0(hUnit, *tQuery.phBest))
            {
                if (((bool(*)(void*, void*, D2MatchesTarget))sub_0000000140F0AF10)(tQuery.tFilters.begin(), tQuery.tFilters.end(), D2MatchesTarget(hTarget)))
                    *tQuery.phBest = hTarget;
            }
        }
    }
    return 0;
}

// 0x0000000140F03690
static void* sub_0000000140F03690(Object_140F03690* pArg1, D2GameStrc* pArg2, void* pArg3, UNIT* pArg4, void* pArg5, void* pArg6, int nArg7, void* pArg8)
{
    Object_140F03690 tLocal1;
    tLocal1.p00 = nullptr;
    tLocal1.p08 = nullptr;
    tLocal1.p10 = nullptr;
    tLocal1.p18 = nullptr;
    tLocal1.p20 = nullptr;
    tLocal1.n28 = 0;
    tLocal1.n2C = 0;
    tLocal1.n30 = 0;
    tLocal1.n34 = 0;
    Object_140F03690_1_in03690 tLocal2 = {};
    tLocal2.n00 = nArg7;
    tLocal2.p08 = pArg4;
    tLocal2.p10 = nullptr;
    if (pArg4)
    {
        UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg2, pArg4);
        if (pLocal3 && !UnitIsDead(pLocal3) && sub_0000000140C9D9E0(pArg2, (UNIT*)pArg3, pLocal3))
            tLocal2.p10 = pArg4;
    }
    tLocal2.p18 = pArg5;
    tLocal2.p20 = nullptr;
    tLocal2.p28 = nullptr;
    tLocal2.p30 = nullptr;
    tLocal2.p38 = nullptr;
    tLocal2.p40 = nullptr;
    tLocal2.p48 = nullptr;
    tLocal2.n58 = 0;
    tLocal2.n5C = 0;
    tLocal2.n60 = 0;
    tLocal2.n64 = 0;
    Object_140F03690_2 tLocal4 = {};
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&tLocal4, 128, 8, (void(*)(void*))sub_0000000140F0B8A0);
    tLocal2.p48 = &tLocal4;
    if (nArg7 & sub_0000000140F0AA50(32))
    {
        Object_140F0AB60_in03690 tLocal5;
        sub_0000000140F0BAC0(&tLocal5);
        sub_0000000140F02070(pArg2->gameVersion, pArg6, (Object_140F0AB60*)(&tLocal5));
        tLocal2.p50 = &tLocal5;
        sub_0000000140F0C1A0(&tLocal5);
    }
    if (pArg8)
        AIPET_SearchCallback(pArg2, (UNIT*)pArg3, (UNIT*)pArg8, &tLocal2);
    else
        AIUTIL_FindTargetWithCallback(pArg2, pArg3, (D2AiSearchStrc*)(&tLocal2), (void*)((int(*)(void*, void*, void*, void*))AIPET_SearchCallback), 1);
    if (nArg7 & sub_0000000140F0AA50(4))
    {
        Object_140F03690_3 tLocal6;
        sub_0000000140F0B930(&tLocal6);
        for (int nLocal7 = 0; nLocal7 < 8; ++nLocal7)
        {
            for (int nLocal8 = 0; nLocal8 < 8; ++nLocal8)
            {
                void* pLocal9;
                if (*(int*)(pLocal9 = sub_0000000140F0C680(&tLocal4, (void*)(long long)nLocal7), sub_0000000140F0C6F0(pLocal9, (void*)(long long)nLocal8)) > 0)
                {
                    void* pLocal10 = sub_0000000140F0C680(&tLocal4, (void*)(long long)nLocal7);
                    void* pLocal11 = sub_0000000140F0C6F0(pLocal10, (void*)(long long)nLocal8);
                    sub_0000000140F0F050(&tLocal6, &pLocal11);
                }
            }
        }
        if (!sub_0000000140F0EE60(&tLocal6))
        {
            Object_140F03690_4 tLocal12 = {};
            unsigned char nLocal13;
            unsigned char nLocal14 = *(unsigned char*)sub_0000000140F0B470(&nLocal13, &tLocal12);
            unsigned char nLocal15 = nLocal14;
            void* pLocal16 = sub_0000000140F0EF00(&tLocal6);
            void* pLocal17 = sub_0000000140F0EBA0(&tLocal6);
            sub_0000000140F0ADB0((void**)pLocal17, (void**)pLocal16, nLocal15);
            Object_140F03690_5* pLocal18 = *(Object_140F03690_5**)sub_0000000140F0C750(&tLocal6, nullptr);
            tLocal1.p20 = pLocal18->p08;
        }
        sub_0000000140F0C140(&tLocal6);
    }
    tLocal1.p00 = tLocal2.p20;
    tLocal1.p08 = tLocal2.p28;
    tLocal1.p10 = tLocal2.p30;
    tLocal1.p18 = tLocal2.p38;
    tLocal1.n28 = tLocal2.n58;
    tLocal1.n2C = tLocal2.n5C;
    tLocal1.n30 = tLocal2.n60;
    tLocal1.n34 = tLocal2.n64;
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x0000000140F03BA0
bool sub_0000000140F03BA0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4, UNIT* pArg5, void* pArg6)
{
    int nLocal1 = sub_0000000140F025F0(pArg2, pArg5, (D2PetEntriesStrc*)pArg6);
    if (nLocal1 != 0)
    {
        void* pLocal2 = pArg4;
        if (pLocal2)
        {
            int nLocal3 = 5;
            int nLocal4 = pArg5->n60 + 1;
            pArg5->n60 = nLocal4;
            if (nLocal4 > 5)
            {
                pLocal2 = nullptr;
                pArg5->n60 = 0;
            }
        }
        else
            pArg5->n60 = 0;
        Object_140F03BA0_1 tLocal5;
        Object_140F03BA0_2 tLocal6;
        tLocal6 = *(Object_140F03BA0_2*)sub_0000000140F03690((Object_140F03690*)(&tLocal5), pArg1, pArg2, pArg3, pArg5, pArg6, nLocal1, pLocal2);
        if (tLocal6.p00 == ((void*)pArg4) || tLocal6.p08 == ((void*)pArg4) || tLocal6.p10 == ((void*)pArg4) || tLocal6.p18 == ((void*)pArg4) || tLocal6.p20 == ((void*)pArg4))
            return true;
    }
    return false;
}

// 0x0000000140F03D20
void sub_0000000140F03D20(UNIT* pArg1, Object_140F03D20* pArg2, D2PetEntriesStrc* pArg3)
{
    sub_0000000140F0EC60(pArg3);
    if (pArg2->n28)
    {
        Object_140F03D20_1 tLocal1;
        tLocal1.p00 = nullptr;
        tLocal1.n08 = 0;
        tLocal1.n0C = 0;
        tLocal1.n10 = 0x80000000;
        tLocal1.n14 = -1;
        tLocal1.n18 = 0;
        tLocal1.n1C = 16;
        tLocal1.n20 = 0;
        tLocal1.n24 = 0;
        tLocal1.n25 = 0;
        tLocal1.n25 = 1;
        tLocal1.n1C = pArg2->n24;
        tLocal1.n24 = pArg2->n28;
        sub_0000000140F0F320(pArg3, &tLocal1);
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140F0CF80_in03D20 tLocal3;
    sub_0000000140F0B5E0(&tLocal3, &pArg1, pArg2, &nLocal2, pArg3);
    Object_140F0CF80_in03D20* pLocal4 = &tLocal3;
    D2SkillListStrc* pLocal5;
    int nLocal6;
    switch (pArg2->n18)
    {
    case 0:
        nLocal6 = 0;
        for (; nLocal6 < 8; ++nLocal6)
        {
            int nLocal7 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 0x7CF);
            unsigned char nLocal8 = nLocal2;
            D2MonStatsTxt* pLocal9 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal8, nLocal7));
            if (((short*)&pLocal9->nSkills)[nLocal6] > -1 && ((short*)&pLocal9->nSkills)[nLocal6] < DataTablesGetNumSkills(nLocal2))
            {
                void* pLocal10 = sub_00000001409D4A50(pArg1, ((short*)&pLocal9->nSkills)[nLocal6], -1);
                if (pLocal10)
                    sub_0000000140F0CF80((Object_140F0CF80*)pLocal4, pLocal10);
            }
        }
        break;
    case 1:
    case 2:
        pLocal5 = UNITS_GetSkillList(pArg1);
        if (pLocal5)
        {
            D2SkillStrc* pLocal11 = (D2SkillStrc*)SKILLS_GetLeftSkillFromSkillList(pLocal5);
            while (pLocal11)
            {
                if (pLocal11->n54 == 0 && (pArg2->n18 == 2 || pLocal11->nOwnerGUID == -1))
                    sub_0000000140F0CF80((Object_140F0CF80*)pLocal4, pLocal11);
                pLocal11 = (D2SkillStrc*)SKILLS_GetNextSkill(pLocal11);
            }
        }
    }
}

// 0x0000000140F03FE0
static int sub_0000000140F03FE0(int nArg1, D2PetAiParamsStrc* pArg2)
{
    int nLocal1 = 0;
    if (nArg1 < ((D2PetAiParamsStrc_in03FE0*)pArg2)->n34 / 2)
    {
        nLocal1 += sub_0000000140F0AA30(10);
    }
    nLocal1 += ((D2PetAiParamsStrc_in03FE0*)pArg2)->n38;
    return nLocal1;
}

// 0x0000000140F04050
static void AIPET_RateSkill(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hOwner, D2PetAiParamsStrc* ptParams, D2PetSurroundingsStrc* ptSurroundings, D2PetSkillRatingStrc& outRating)
{
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int nScore = 0;
    D2SkillsTxt_in04050* skillData = nullptr;
    if (outRating.bFixedScore)
        nScore = ((D2PetAiParamsStrc_in04050*)ptParams)->nBaseScore;
    else
    {
        skillData = ((D2SkillsTxt_in04050*)SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, outRating.nSkill));
        if (skillData)
        {
            nScore = skillData->nAiRating / 4 + outRating.nLevel + skillData->n2DA;
            if (skillData->anFlags[0] & gdwBitMasks[2])
            {
                int nSummoned = sub_00000001409D61F0(hUnit, outRating.nSkill);
                if (nSummoned > 3)
                {
                    outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
                    return;
                }
                nScore += ((D2PetAiParamsStrc_in04050*)ptParams)->n4C;
            }
            if (skillData->anFlags[0] & gdwBitMasks[3])
            {
                if (((D2PetAiParamsStrc_in04050*)ptParams)->n6C > 0)
                    nScore += ((D2PetAiParamsStrc_in04050*)ptParams)->n6C * (sub_0000000140F0AA30(5) / 2);
                else
                    nScore -= sub_0000000140F0AA30(10);
            }
            if (outRating.target)
            {
                int nResist = 0;
                switch (skillData->n284)
                {
                case 0:
            nResist = StatsGetCurrentStat(outRating.target, 36, 0);
            break;
                case 1:
            nResist = StatsGetCurrentStat(outRating.target, 39, 0);
            break;
                case 2:
            nResist = StatsGetCurrentStat(outRating.target, 41, 0);
            break;
                case 4:
                case 12:
            nResist = StatsGetCurrentStat(outRating.target, 43, 0);
            break;
                case 5:
            nResist = StatsGetCurrentStat(outRating.target, 45, 0);
            break;
                case 3:
            nResist = StatsGetCurrentStat(outRating.target, 37, 0);
            break;
                }
                int nResistSize = sub_00000001404AA320(&nResist);
                int nBonus = 0;
                if (nResistSize >= 100)
                    nBonus += sub_0000000140F0AA30(20);
                else if (nResistSize >= 66)
                    nBonus += sub_0000000140F0AA30(10);
                else if (nResistSize >= 33)
                    nBonus += sub_0000000140F0AA30(5);
                nBonus *= nResist > 0 ? -1 : 1;
                nScore += nBonus;
            }
        }
    }
    int nDistance = 0;
    if (outRating.target)
        nDistance = sub_0000000140CC37F0(hUnit, outRating.target);
    switch (outRating.nKind)
    {
    case 2:
    {
#line 2151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(skillData && outRating.target);
        if (skillData->nAuraTargetState < 0 || skillData->nAuraTargetState >= DataTablesGetNumStates(ptGame->gameVersion))
            return;
        bool bHasState = false;
        D2StatesTxt* ptStatesTxt = ((D2StatesTxt*)sub_000000014070C680(ptGame->gameVersion, skillData->nAuraTargetState));
        if (ptStatesTxt && ptStatesTxt->nGroup)
        {
            int nGroup = ptStatesTxt->nGroup;
            for (int i = 0; i < DataTablesGetNumStates(ptGame->gameVersion); i++)
            {
                ptStatesTxt = ((D2StatesTxt*)sub_000000014070C680(ptGame->gameVersion, i));
                if (!ptStatesTxt || ptStatesTxt->nGroup != nGroup)
                    continue;
                if (StatsGetState(outRating.target, i))
                {
                    bHasState = true;
                    break;
                }
            }
        }
        else if (StatsGetState(outRating.target, skillData->nAuraTargetState))
            bHasState = true;
        if (!bHasState)
        {
            outRating.nScore = sub_0000000140F0AA30(0x7FFFFFFF);
            return;
        }
        break;
    }
    case 3:
    {
        if (skillData && hOwner && UnitGetType(hOwner) == 0)
        {
#line 2200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
            int nPetType = sub_0000000140D771C0(hOwner, UnitGetIdEx(hUnit, __FILE__, __LINE__));
#line 2201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
            if (skillData->nSummonClass == UnitGetClassEx(hUnit, __FILE__, __LINE__) || nPetType == skillData->nPetType)
            {
                outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
                return;
            }
            const unsigned char bAll = 1;
            int nPets = sub_0000000140D78400(hOwner, skillData->nPetType, bAll);
            int nMaxPets = sub_0000000140AE7590(ptGame->gameVersion, hOwner, (unsigned int)(skillData->nPetMax), outRating.nSkill, outRating.nLevel);
            if (nPets >= nMaxPets)
            {
                outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
                return;
            }
            else if (nPets >= nMaxPets / 2)
                nScore -= sub_0000000140F0AA30(10);
        }
        const int nCrowd = 3;
        if (ptSurroundings->nEnemies < nCrowd)
            nScore -= sub_0000000140F0AA30(10);
        else
            nScore += (ptSurroundings->nEnemies - nCrowd) * (sub_0000000140F0AA30(5) / 2);
        if (ptSurroundings->nEnemiesNear > 0)
            nScore -= sub_0000000140F0AA30(10);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ((D2PetAiParamsStrc_in04050*)ptParams)->nRandom);
        break;
    }
    case 4:
    {
#line 2248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(outRating.target);
        nScore += sub_0000000140F03FE0(nDistance, (D2PetAiParamsStrc*)((D2PetAiParamsStrc_in04050*)ptParams));
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ((D2PetAiParamsStrc_in04050*)ptParams)->nRandom);
        break;
    }
    case 5:
    case 11:
    {
#line 2257 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(outRating.target);
        if (nDistance < ((D2PetAiParamsStrc_in04050*)ptParams)->n34 / 2)
            nScore -= sub_0000000140F0AA30(10);
        if (ptSurroundings->nEnemiesNear > 0)
            nScore -= sub_0000000140F0AA30(5);
        nScore += ((D2PetAiParamsStrc_in04050*)ptParams)->n44;
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ((D2PetAiParamsStrc_in04050*)ptParams)->nRandom);
        break;
    }
    case 6:
    {
#line 2277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(skillData);
        D2SkillStrc* ptRightSkill = UNITS_GetRightSkill(hUnit);
#line 2281
        if (!ptRightSkill || sub_00000001409D54B0(ptRightSkill, __FILE__, __LINE__) != outRating.nSkill)
            outRating.nScore = sub_0000000140F0AA30(0x7FFFFFFF);
        outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
        return;
    }
    case 7:
        if (((D2PetAiParamsStrc_in04050*)ptParams)->nLifePercent > 66)
        {
            if (outRating.target)
            {
                if (((D2PetAiParamsStrc_in04050*)ptParams)->n38 > ((D2PetAiParamsStrc_in04050*)ptParams)->n44)
                {
                    if (nDistance > ((D2PetAiParamsStrc_in04050*)ptParams)->n34 / 2)
                    {
                        nScore += sub_0000000140F0AA30(20);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ((D2PetAiParamsStrc_in04050*)ptParams)->nRandom);
        break;
                    }
                }
                else if (nDistance > ((D2PetAiParamsStrc_in04050*)ptParams)->nTooFar)
                {
                    int nDeltaX = UnitGetGameX(outRating.target) - UnitGetGameX(hUnit);
                    int nDeltaY = UnitGetGameX(outRating.target) - UnitGetGameX(hUnit);
                    outRating.nX = UnitGetGameX(hUnit) + nDeltaX / 2;
                    outRating.nY = UnitGetGameY(hUnit) + nDeltaY / 2;
                    nScore += sub_0000000140F0AA30(20);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ((D2PetAiParamsStrc_in04050*)ptParams)->nRandom);
        break;
                }
            }
        }
        else
        {
            if (hOwner)
                outRating.target = hOwner;
            else
            {
                const int nSpread = 20;
                outRating.nX = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, nSpread * 2) - nSpread;
                outRating.nY = UnitGetGameX(hUnit) + sub_0000000140491090(ptSeed, nSpread * 2) - nSpread;
                outRating.target = nullptr;
            }
            nScore += sub_0000000140F0AA30(5);
            if (((D2PetAiParamsStrc_in04050*)ptParams)->nLifePercent < 33)
                nScore += sub_0000000140F0AA30(10);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ((D2PetAiParamsStrc_in04050*)ptParams)->nRandom);
        break;
        }
        outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
        return;
    case 8:
    {
        UNIT* hWounded = nullptr;
        int nLifePercent = 0;
        if (((D2PetAiParamsStrc_in04050*)ptParams)->nLifePercent <= 66)
        {
            hWounded = hUnit;
            nLifePercent = ((D2PetAiParamsStrc_in04050*)ptParams)->nLifePercent;
        }
        else if (skillData && (skillData->anFlags[3] & gdwBitMasks[2]) && hOwner && ((D2PetAiParamsStrc_in04050*)ptParams)->nOwnerLifePercent <= 66)
        {
            hWounded = hOwner;
            nLifePercent = ((D2PetAiParamsStrc_in04050*)ptParams)->nOwnerLifePercent;
        }
        else
        {
            outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
            return;
        }
        nScore += sub_0000000140F0AA30(20);
        if (nLifePercent < 33)
            nScore += sub_0000000140F0AA30(20);
        outRating.target = hWounded;
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ((D2PetAiParamsStrc_in04050*)ptParams)->nRandom);
        break;
    }
    case 12:
    {
#line 2388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(outRating.target);
        if (UnitGetType(outRating.target) == 1)
        {
            D2MonsterRowStrc* ptMonster = ((D2MonsterRowStrc*)sub_0000000140C1DDE0(outRating.target));
            if (ptMonster)
            {
                const D2GameCreateInfoStrc& tInfo = ((D2GameCreateInfoStrc(*)(D2GameStrc*, UNIT*))sub_0000000140C99B60)(ptGame, outRating.target);
                if (ptMonster->anDrain[tInfo.nDifficulty] < 25)
                {
                    outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
                    return;
                }
            }
        }
        if (((D2PetAiParamsStrc_in04050*)ptParams)->nLifePercent < 50)
            nScore += sub_0000000140F0AA30(10);
        else if (((D2PetAiParamsStrc_in04050*)ptParams)->nLifePercent < 75)
            nScore += sub_0000000140F0AA30(5);
        nScore += sub_0000000140F03FE0(nDistance, (D2PetAiParamsStrc*)((D2PetAiParamsStrc_in04050*)ptParams));
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ((D2PetAiParamsStrc_in04050*)ptParams)->nRandom);
        break;
    }
    case 13:
    {
#line 2420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
        D2_ASSERT(outRating.target);
        if (UNITS_IsInMeleeRange(hUnit, outRating.target, 0, 0))
        {
            outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
            return;
        }
        if (nDistance > ((D2PetAiParamsStrc_in04050*)ptParams)->n34)
            nScore += sub_0000000140F0AA30(10);
        outRating.nScore = nScore + sub_0000000140491090(ptSeed, ((D2PetAiParamsStrc_in04050*)ptParams)->nRandom);
        break;
    }
    case 1:
    case 9:
    case 10:
        outRating.nScore = sub_0000000140F0AA30((int)0x80000000);
        break;
    }
}

// 0x0000000140F05150
void sub_0000000140F05150(D2GameStrc* pArg1, void* pArg2, void* pArg3, D2PetAiParamsStrc* pArg4, Object_140F05150_2* pArg5, Object_140F05150* pArg6)
{
    D2SkillsTxt_in05150* pLocal1 = pArg6->n25 ? nullptr : (D2SkillsTxt_in05150*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pArg6->n14);
    if (pLocal1 && ((unsigned char*)&pLocal1->anFlags)[3] & gdwBitMasks[0] && pArg5->p18)
    {
        pArg6->p00 = pArg5->p18;
        ((void(*)(void*, void*, void*, void*, void*, void*))AIPET_RateSkill)(pArg1, pArg2, pArg3, ((D2PetAiParamsStrc_in05150*)pArg4), &pArg5->n28, pArg6);
        if (pArg6->n10 != sub_0000000140F0AA30(0x80000000))
            return;
    }
    Object_140F0CD00_1_in05150 tLocal2;
    bool bLocal3;
    switch (pArg6->n24)
    {
    case 1:
        if (pArg6->p00)
        {
            pArg6->n10 = sub_0000000140F0AA30(0x7FFFFFFF);
            break;
        }
        break;
    case 2:
        if (pArg6->p00)
            pArg6->n10 = sub_0000000140F0AA30(0x7FFFFFFF);
        break;
    case 3:
    case 11:
        if (pArg5->p20)
        {
            pArg6->p00 = pArg5->p20;
            ((void(*)(void*, void*, void*, void*, void*, void*))AIPET_RateSkill)(pArg1, pArg2, pArg3, ((D2PetAiParamsStrc_in05150*)pArg4), &pArg5->n28, pArg6);
        }
        break;
    case 4:
    case 12:
        if (pArg5->p00)
        {
            pArg6->p00 = pArg5->p00;
            ((void(*)(void*, void*, void*, void*, void*, void*))AIPET_RateSkill)(pArg1, pArg2, pArg3, ((D2PetAiParamsStrc_in05150*)pArg4), &pArg5->n28, pArg6);
        }
        break;
    case 5:
        if (pArg5->p08)
        {
            pArg6->p00 = pArg5->p08;
            ((void(*)(void*, void*, void*, void*, void*, void*))AIPET_RateSkill)(pArg1, pArg2, pArg3, ((D2PetAiParamsStrc_in05150*)pArg4), &pArg5->n28, pArg6);
        }
        break;
    case 7:
        sub_0000000140F0B4F0(&tLocal2, pArg6, &pArg1, &pArg2, &pArg3, ((D2PetAiParamsStrc_in05150*)pArg4), pArg5);
        bLocal3 = ((D2PetAiParamsStrc_in05150*)pArg4)->n38 > ((D2PetAiParamsStrc_in05150*)pArg4)->n44;
        if (sub_0000000140F0CD00((Object_140F0CD00_1*)(&tLocal2), bLocal3 ? pArg5->p00 : pArg5->p08))
            break;
        if (sub_0000000140F0CD00((Object_140F0CD00_1*)(&tLocal2), bLocal3 ? pArg5->p08 : pArg5->p00))
            break;
        break;
    case 13:
        if ((((D2PetAiParamsStrc_in05150*)pArg4)->nLifePercent < 50 || pArg5->n2C > 3) && pArg5->p10 && pArg5->n28 < 4)
        {
            Object_140F05150 tLocal4;
            tLocal4 = *pArg6;
            tLocal4.p00 = pArg5->p10;
            ((void(*)(void*, void*, void*, void*, void*, void*))AIPET_RateSkill)(pArg1, pArg2, pArg3, ((D2PetAiParamsStrc_in05150*)pArg4), &pArg5->n28, &tLocal4);
            if (tLocal4.n10 > sub_0000000140F0AA30(0x80000000))
            {
                tLocal4.n10 += sub_0000000140F0AA30(20);
                *pArg6 = tLocal4;
                break;
            }
        }
        if (pArg5->p00)
        {
            pArg6->p00 = pArg5->p00;
            ((void(*)(void*, void*, void*, void*, void*, void*))AIPET_RateSkill)(pArg1, pArg2, pArg3, ((D2PetAiParamsStrc_in05150*)pArg4), &pArg5->n28, pArg6);
        }
        break;
    case 6:
    case 8:
    case 9:
    case 10:
        ((void(*)(void*, void*, void*, void*, void*, void*))AIPET_RateSkill)(pArg1, pArg2, pArg3, ((D2PetAiParamsStrc_in05150*)pArg4), &pArg5->n28, pArg6);
    }
}

// 0x0000000140F05760
bool sub_0000000140F05760(D2GameStrc* pArg1, UNIT* pArg2, D2PetAiParamsStrc* pArg3, D2PetGoalStrc* pArg4, D2PetGoalStrc* pArg5)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    if (pArg5->eGoal == 6)
    {
        unsigned char nLocal3 = 0;
        D2GAME_AssignSkill(pArg2, 0, pArg5->n14, -1);
        nLocal2 = 0;
    }
    else
    {
        int nLocal4 = AIPET_MoveToGoal(pArg1, pArg2, (D2PetAiParamsStrc*)((D2PetAiParamsStrc_in05760*)pArg3), pArg5);
        if (nLocal4 == 0)
        {
            nLocal2 = 1;
            nLocal1 = 1;
        }
        else if (nLocal4 == 1)
        {
            if (!pArg5->n25)
                nLocal2 = sub_0000000140CC7D20(pArg1, pArg2, (unsigned char)pArg5->n1C, pArg5->n14, (UNIT*)(pArg5->hTarget), pArg5->n08, pArg5->n0C, 1) ? true : false;
            else if (pArg5->n08 > 0 || pArg5->n0C > 0)
                nLocal2 = ((int(*)(D2GameStrc*, UNIT*, int, int, int))sub_0000000140CC97A0)(pArg1, pArg2, pArg5->n1C, pArg5->n08, pArg5->n0C) ? true : false;
            else
                nLocal2 = ((int(*)(D2GameStrc*, UNIT*, int, UNIT*))sub_0000000140CC9740)(pArg1, pArg2, pArg5->n1C, pArg5->hTarget) ? true : false;
            D2SkillsTxt_in05760* pLocal5 = pArg5->n25 ? nullptr : (D2SkillsTxt_in05760*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, pArg5->n14);
            if (nLocal2 && pLocal5 && ((unsigned char*)&pLocal5->anFlags)[1] & gdwBitMasks[3])
                nLocal1 = 1;
        }
    }
    if (nLocal2)
    {
        if (pArg5->hTarget && sub_0000000140C9D9E0(pArg1, pArg2, (UNIT*)(pArg5->hTarget)) && (pArg5->eGoal != 2 || !sub_0000000140F0C8B0(sub_0000000140F0C8C0((*(short*)&((D2PetAiParamsStrc_in05760*)pArg3)->nFlags), 2))))
            ((D2PetAiParamsStrc_in05760*)pArg3)->p50 = pArg5->hTarget;
        if (nLocal1)
        {
            ((D2PetAiParamsStrc_in05760*)pArg3)->n5C = pArg4 == pArg5 ? pArg4->n20 + 1 : 0;
            ((D2PetAiParamsStrc_in05760*)pArg3)->n58 = pArg5->n25 ? DataTablesGetNumSkills(pArg1->gameVersion) : pArg5->n14;
        }
        return true;
    }
    return false;
}

// 0x0000000140F05B10
unsigned char sub_0000000140F05B10(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, D2PetGoalStrc* pArg4, D2PetEntriesStrc* pArg5)
{
    Object_140F05B10 tLocal1 = {};
    unsigned char nLocal2 = tLocal1.n00;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000140F0EF70(pArg5);
    void* pLocal5 = sub_0000000140F0EC00(pArg5);
    sub_0000000140F0B1D0(pLocal5, pLocal4, nLocal3);
    for (D2PetGoalStrc* pLocal6 = (D2PetGoalStrc*)sub_0000000140F0EC00(pArg5); (void*)pLocal6 != (void*)sub_0000000140F0EF70(pArg5); ++pLocal6)
    {
        if (pLocal6->n10 == sub_0000000140F0AA30(0x80000000))
            break;
        if (sub_0000000140F05760(pArg1, pArg2, (D2PetAiParamsStrc*)pArg3, pArg4, pLocal6))
            return 1;
    }
    return 0;
}

// 0x0000000140F05C10
bool sub_0000000140F05C10(D2GameStrc* pArg1, UNIT* pArg2, D2PetAiParamsStrc* pArg3, D2PetGoalStrc* pArg4, D2PetEntriesStrc* pArg5)
{
    D2PetGoalStrc* pLocal1 = nullptr;
    int nLocal2 = 0;
    for (D2PetGoalStrc* pLocal3 = (D2PetGoalStrc*)sub_0000000140F0EC00(pArg5); (void*)pLocal3 != (void*)sub_0000000140F0EF70(pArg5); ++pLocal3)
    {
        if (pLocal3->n10 == sub_0000000140F0AA30(0x80000000))
            continue;
        else if (pLocal3->n10 == sub_0000000140F0AA30(0x7FFFFFFF))
        {
            if (sub_0000000140F05760(pArg1, pArg2, pArg3, pArg4, pLocal3))
                return true;
            continue;
        }
        int nLocal4 = 1;
        nLocal2 += *(int*)bcMax((int*)(&pLocal3->n10), (int*)(&nLocal4));
        pLocal3->n10 = nLocal2;
        if (pLocal3->n25 || !pLocal1 && pLocal3->n14 == 0)
            pLocal1 = pLocal3;
    }
    if (nLocal2 > 0)
    {
        D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg2);
        int nLocal6 = sub_0000000140491090(pLocal5, nLocal2);
        for (D2PetGoalStrc* pLocal7 = (D2PetGoalStrc*)sub_0000000140F0EC00(pArg5); (void*)pLocal7 != (void*)sub_0000000140F0EF70(pArg5); ++pLocal7)
        {
            if (pLocal7->n10 == sub_0000000140F0AA30(0x80000000) || pLocal7->n10 == sub_0000000140F0AA30(0x7FFFFFFF))
                continue;
            if (nLocal6 > pLocal7->n10)
                continue;
            if (sub_0000000140F05760(pArg1, pArg2, pArg3, pArg4, pLocal7))
                return true;
            break;
        }
    }
    if (pLocal1 && sub_0000000140F05760(pArg1, pArg2, pArg3, pArg4, pLocal1))
        return true;
    return false;
}

// 0x0000000140F05E70
static bool sub_0000000140F05E70(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, Params_140F05E70& tParams)
{
    D2PetEntriesStrc tEntries;
    sub_0000000140F03D20(pUnit, &tParams, &tEntries);
    UNIT* pSkill = tParams.p50;
    D2PetGoalStrc* pEntry = nullptr;
    if (tParams.n58 > -1)
    {
        const int nMaximum = 25;
        if (tParams.n5C < nMaximum)
        {
            bool bOwner = tParams.n58 == DataTablesGetNumSkills(((Game_140F05E70*)pGame)->n106);
            D2PetGoalStrc* pFound = sub_0000000140F0ACC0(tEntries.begin(), tEntries.end(), [&](const D2PetGoalStrc& tEntry) { return bOwner ? tEntry.hTarget == nullptr : tEntry.n20 == tParams.n58; });
            if (pFound != tEntries.end())
            {
                pEntry = pFound;
                pEntry->n20 = tParams.n5C;
            }
        }
    }
    tParams.p50 = nullptr;
    tParams.n58 = -1;
    tParams.n5C = 0;
    if (pSkill)
    {
        D2PetEntriesStrc tChosen = pEntry ? D2PetEntriesStrc({ *pEntry }) : D2PetEntriesStrc();
        if (!sub_0000000140F03BA0(pGame, pUnit, pTarget, pSkill, &tParams, pEntry ? tChosen : tEntries))
        {
            pSkill = nullptr;
            pEntry = nullptr;
        }
    }
    else
    {
        pEntry = nullptr;
    }
    if (pSkill && pEntry)
    {
        pEntry->hTarget = pSkill;
        pEntry->n10 = sub_0000000140F0AA30(0x7FFFFFFF);
    }
    else if (!pSkill)
    {
        if (sub_0000000140A35850((ROOM*)(UnitGetRoom(pUnit)), UnitGetGameX(pUnit), UnitGetGameY(pUnit), PATH_GetUnitCollisionPattern(pUnit), 0x40))
        {
            const int nMode = 5;
            if (sub_0000000140F000A0(pGame, pUnit, UnitGetGameX(pUnit), UnitGetGameY(pUnit), 0, nMode, 0, 0, 0))
            {
                return true;
            }
        }
        int nCount = sub_0000000140F025F0(pUnit, &tParams, &tEntries);
        Choice_140F03690 tChoice = Goals::sub_0000000140F03690(pGame, pUnit, pTarget, &tParams, &tEntries, nCount, nullptr);
        sub_0000000140F01AC0(pGame, pUnit, pTarget, &tEntries);
        sub_0000000140F066E0(&tEntries, [&](D2PetGoalStrc&) { return pGame && pUnit && pTarget && tParams.n20 && tChoice.t28.p00; });
    }
    else
    {
        const int nCount = 0;
        Choice_140F03690 tChoice = Goals::sub_0000000140F03690(pGame, pUnit, pTarget, &tParams, &tEntries, nCount, nullptr);
        Range_140F03690 tRange = tChoice.t28;
        sub_0000000140F06760(&tEntries, [&](D2PetGoalStrc&) { return pSkill && pGame && pUnit && pTarget && tParams.n20 && tRange.p00; });
    }
    switch (tParams.n20)
    {
    case 0:
        return sub_0000000140F05B10(pGame, pUnit, &tParams, pEntry, &tEntries);
    case 1:
        return sub_0000000140F05C10(pGame, pUnit, &tParams, pEntry, &tEntries);
    }
    return false;
}

// 0x0000000140F066E0
void sub_0000000140F066E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_140F066E0* pLocal2 = (Object_140F066E0*)sub_0000000140F0EC00(pLocal1);
    void* pLocal3 = sub_0000000140F0EF70(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = pLocal2 + 1)
    {
        void* pLocal4 = pLocal2;
        sub_0000000140F0CA60((Object_140F0CA60_1*)pArg2, pLocal4);
    }
}

// 0x0000000140F08A90
bool sub_0000000140F08A90(Object_140F08A90_1* pArg1, Object_140F08A90* pArg2)
{
    return pArg2->p00 == pArg1->p00;
}

// 0x0000000140F08B30
unsigned char sub_0000000140F08B30(Object_140F08B30_1* pArg1, D2PetGoalStrc* pArg2)
{
    int nLocal1;
    if (pArg1->p00->n00)
    {
        nLocal1 = pArg2->n25;
    }
    else
    {
        nLocal1 = pArg2->n14 == pArg1->p08->n58;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal1 + 0));
}

// 0x0000000140F08BB0
static bool sub_0000000140F08BB0(void* pArg1, Object_140F08BB0* pArg2, Object_140F08BB0_1* pArg3)
{
    return pArg2->n10 > pArg3->n10;
}

// 0x0000000140F08C00
static unsigned char sub_0000000140F08C00(unsigned char nArg1, void* pArg2, void* pArg3)
{
    if (((bool(*)(void*, Object_140F08BB0_Arg2, Object_140F08BB0_Arg3))sub_0000000140F08BB0)(&nArg1, *(Object_140F08BB0_Arg2*)pArg2, *(Object_140F08BB0_Arg3*)pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        D2_ASSERT_TEXT_MESSAGE(!((bool(*)(void*, Object_140F08BB0_Arg2, Object_140F08BB0_Arg3))sub_0000000140F08BB0)(&nArg1, *(Object_140F08BB0_Arg2*)pArg3, *(Object_140F08BB0_Arg3*)pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        return 1;
    }
    return 0;
}

// 0x0000000140F08DE0
static void sub_0000000140F08DE0(Object_140F09500* pArg1, Object_140F09500* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_140F09500* pLocal2 = pArg1;
        Object_140F09500* pLocal3 = (Object_140F09500*)((char*)pArg2 - 40);
        Object_140F09500* pLocal4 = pLocal2;
        Object_140F09500* pLocal5 = pLocal3;
        Object_140F09500* pLocal6 = pLocal2;
        Object_140F09500* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000140F09500(pArg1, pArg2, nArg4);
        sub_0000000140F0B210(pLocal8, pLocal3);
        for (;;)
        {
            if (sub_0000000140F08C00(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (sub_0000000140F08C00(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000140F0B210(pLocal4, pLocal5);
            if (!sub_0000000140F08C00(nArg4, pLocal4, pLocal3) && !sub_0000000140F08C00(nArg4, pLocal3, pLocal4))
            {
                Object_140F09500* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000140F0B210(pLocal9, pLocal4);
            }
            if (!sub_0000000140F08C00(nArg4, pLocal3, pLocal5) && !sub_0000000140F08C00(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000140F0B210(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000140F0B210(pLocal4, pLocal3);
        pLocal5 = (Object_140F09500*)((char*)pLocal4 - 40);
        ++pLocal4;
        for (Object_140F09500* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000140F0B210(pLocal10, pLocal5);
        }
        for (Object_140F09500* pLocal11 = (Object_140F09500*)((char*)pLocal3 - 40); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000140F0B210(pLocal4, pLocal11);
        }
        nArg3 >>= 1;
        sub_0000000140F08DE0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        sub_0000000140F0A6A0(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000140F092A0((Object_140F092A0*)pArg1, (Object_140F092A0*)pArg2, nArg4);
}

// 0x0000000140F092A0
static void sub_0000000140F092A0(Object_140F092A0* pArg1, Object_140F092A0* pArg2, unsigned char nArg3)
{
    Object_140F092A0* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140F092A0* pLocal2 = pLocal1;
        Object_140F092A0_1 tLocal3;
        tLocal3 = *(Object_140F092A0_1*)sub_0000000140F0A850(pLocal1);
        while (pLocal2 != pArg1 && sub_0000000140F08C00(nArg3, (Object_140F08C00_1*)(&tLocal3), (Object_140F08C00*)((char*)pLocal2 - 40)))
        {
            *pLocal2 = *(Object_140F092A0*)sub_0000000140F0A850((char*)pLocal2 - 40);
            --pLocal2;
        }
        *pLocal2 = *(Object_140F092A0*)sub_0000000140F0A850(&tLocal3);
    }
}

// 0x0000000140F09500
static void* sub_0000000140F09500(Object_140F09500* pArg1, Object_140F09500* pArg2, unsigned char nArg3)
{
    Object_140F09500* pLocal1 = &pArg1[(pArg2 - pArg1) / 2];
    --pArg2;
    long long nLocal2 = (pArg2 - pArg1 + 1) / 8;
    void* pLocal3 = sub_0000000140F093F0(pArg1, &pArg1[nLocal2], &pArg1[nLocal2 << 1], nArg3);
    void* pLocal4 = sub_0000000140F093F0((void*)((long long)pLocal1 - nLocal2 * 40), pLocal1, &pLocal1[nLocal2], nArg3);
    void* pLocal5 = sub_0000000140F093F0((void*)((long long)pArg2 - (nLocal2 << 1) * 40), (void*)((long long)pArg2 - nLocal2 * 40), pArg2, nArg3);
    return sub_0000000140F093F0(pLocal3, pLocal4, pLocal5, nArg3);
}

// 0x0000000140F096C0
static void sub_0000000140F096C0(Object_140F096C0* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!((bool(*)(void*, Object_140F08BB0_Arg2, Object_140F08BB0_Arg3))sub_0000000140F08BB0)(&pArg5, *(Object_140F08BB0_Arg2*)(&pArg1[nLocal1]), *(Object_140F08BB0_Arg3*)pArg4))
            break;
        pArg1[nArg3] = *(Object_140F096C0*)sub_0000000140F0A850(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(Object_140F096C0*)sub_0000000140F0A850(pArg4);
}

// 0x0000000140F09C50
void sub_0000000140F09C50(Object_140F09C50* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_0000000140F0D4A0(pArg1, 0);
    }
}

// 0x0000000140F09E10
void* sub_0000000140F09E10(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 40;
    memcpy(pArg3, pArg1, nLocal1 * 40);
    return &((Object_140F09E10*)pArg3)[nLocal1];
}

// 0x0000000140F09F20
void* sub_0000000140F09F20(void* pArg1, void* pArg2, Object_140F09F20* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140F088A0(&pArg1, &pArg2); pArg3 = pArg3 + 1, sub_0000000140F0C850(&pArg1))
    {
        *(Object_140F09F20_1*)pArg3 = *(Object_140F09F20_1*)sub_0000000140F0C7E0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140F0A1A0
void* sub_0000000140F0A1A0(Object_140F0A1A0_1* pArg1, void* pArg2, Object_140F0A1A0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140F0A1A0*)(&pArg3->n50), pArg1 = (Object_140F0A1A0_1*)(&pArg1->n50))
    {
        void* pLocal1 = operator new(80, sub_0000000140F0A280(pArg3));
        void* pLocal2 = sub_0000000140F0AEB0(pArg1);
        sub_0000000140F0BFA0((Object_140F0BFA0*)pLocal1, (Object_140F0BFA0_1*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140F0A2A0
static void sub_0000000140F0A2A0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140F0CC40(&pArg5, (void*)((long long*)pArg1)[nLocal2], (void*)((long long*)pArg1)[nLocal2 - 1]))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_140F0A2A0*)sub_0000000140F0AE90((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_140F0A2A0*)sub_0000000140F0AE90((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000140F0AE90(pArg4);
    ((void(*)(void**, long long, long long, void**, unsigned char))sub_0000000140F0B0D0)((void**)pArg1, nArg2, (long long)pLocal1, (void**)pLocal4, nLocal3);
}

// 0x0000000140F0A440
static void sub_0000000140F0A440(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        Object_140F0A440_2 tLocal3;
        *(Object_140F0A440*)(&tLocal3) = *(Object_140F0A440*)((Object_140F0A440_1*)pArg1 + ((nLocal2 - 1)));
        *(Object_140F0A440*)(&tLocal3.n30) = *(Object_140F0A440*)((Object_140F0A440_1*)pArg1 + (nLocal2));
        if (sub_0000000140F08BB0(&pArg5, (Object_140F08BB0*)(&tLocal3.n30), (Object_140F08BB0_1*)(&tLocal3)))
        {
            --nLocal2;
        }
        *(Object_140F0A440*)((Object_140F0A440_1*)pArg1 + (nArg2)) = *(Object_140F0A440*)sub_0000000140F0A850(&((Object_140F0A440_1*)pArg1)[nLocal2]);
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_140F0A440*)((Object_140F0A440_1*)pArg1 + (nArg2)) = *(Object_140F0A440*)sub_0000000140F0A850(&((Object_140F0A440_1*)pArg1)[(nLocal2 - 1)]);
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal4 = *(unsigned char*)&pArg5;
    void* pLocal5 = sub_0000000140F0A850(pArg4);
    ((void(*)(Object_140F096C0*, long long, long long, void*, unsigned char))sub_0000000140F096C0)((Object_140F096C0*)pArg1, (long long)pLocal1, nArg2, pLocal5, nLocal4);
}

// 0x0000000140F0A700
void sub_0000000140F0A700(Object_140F0A700* pArg1, Object_140F0A700* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_140F0A700_1 tLocal3;
        tLocal3 = *(Object_140F0A700_1*)sub_0000000140F0A850(&pArg1[nLocal2]);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140F0A440)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140F0A850(&tLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x0000000140F0A870
void sub_0000000140F0A870(Object_140F0A870* pArg1, Object_140F0A870* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_140F0A870_1 tLocal1;
        tLocal1 = *(Object_140F0A870_1*)sub_0000000140F0A850(pArg2);
        *pArg2 = *(Object_140F0A870*)sub_0000000140F0A850(pArg1);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140F0A440)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140F0A850(&tLocal1), nArg3);
    }
}

// 0x0000000140F0A9B0
void sub_0000000140F0A9B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000140F08DE0((Object_140F09500*)pArg1, (Object_140F09500*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) / 40, nArg3);
}

// 0x0000000140F0AB60
void* sub_0000000140F0AB60(Object_140F0AB60* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140F0F800(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140F0AB60_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(80, pLocal1);
    void* pLocal3 = sub_0000000140F0ADA0(pArg2);
    sub_0000000140F0C040((Object_140F0C040*)pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140F0ACC0
void* sub_0000000140F0ACC0(D2PetGoalStrc* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (((bool(*)(void*, void*))sub_0000000140F08B30)(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140F0ADB0
static void sub_0000000140F0ADB0(void** pArg1, void** pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 - 2) / 2;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_0000000140F0AE90(&pArg1[nLocal2]);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140F0A2A0)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140F0AE90(&pLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x0000000140F0AF10
static bool sub_0000000140F0AF10(Object_140F0AF10* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140F0CE20(&pArg3, pArg1->n00))
        {
            return false;
        }
    }
    return true;
}

// 0x0000000140F0B0D0
static void sub_0000000140F0B0D0(void** pArg1, long long nArg2, long long nArg3, void** pArg4, void* pArg5)
{
    long long nLocal1 = (nArg2 - 1) / 2;
    while (nArg2 > nArg3 && sub_0000000140F0CC40(&pArg5, pArg1[nLocal1], *pArg4))
    {
        pArg1[nArg2] = *(void**)sub_0000000140F0AE90(&pArg1[nLocal1]);
        nArg2 = nLocal1;
        nLocal1 = (nArg2 - 1) / 2;
    }
    pArg1[nArg2] = *(void**)sub_0000000140F0AE90(pArg4);
}

// 0x0000000140F0B210
void sub_0000000140F0B210(void* pArg1, void* pArg2)
{
    Object_140F0B210 tLocal1;
    tLocal1 = *(Object_140F0B210*)sub_0000000140F0A850(pArg1);
    *(Object_140F0B210*)pArg1 = *(Object_140F0B210*)sub_0000000140F0A850(pArg2);
    *(Object_140F0B210*)pArg2 = *(Object_140F0B210*)sub_0000000140F0A850(&tLocal1);
}

// 0x0000000140F0BD90
void* sub_0000000140F0BD90(Object_140F0BD90* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->p08 = nullptr;
    return pArg1;
}

// 0x0000000140F0BDD0
void* sub_0000000140F0BDD0(Object_140F0BDD0* pArg1)
{
    pArg1->n00 = 784;
    pArg1->n04 = 0x9C4;
    pArg1->n08 = 60;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 16;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n34 = 225;
    pArg1->n38 = 0;
    pArg1->n3C = 25;
    pArg1->n40 = 625;
    pArg1->n44 = 0;
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->p50 = nullptr;
    pArg1->n58 = -1;
    pArg1->n5C = 0;
    pArg1->n60 = 0;
    pArg1->n64 = 0;
    pArg1->n68 = 0;
    pArg1->n6C = 0;
    pArg1->n70 = 0;
    sub_0000000140F0B960(&pArg1->n78);
    return pArg1;
}

// 0x0000000140F0BFA0
void* sub_0000000140F0BFA0(Object_140F0BFA0* pArg1, Object_140F0BFA0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140F0BAF0(pLocal1, &pArg2->n08);
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    pArg1->n4D = pArg2->n4D;
    return pArg1;
}

// 0x0000000140F0C040
void* sub_0000000140F0C040(Object_140F0C040* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000140F0BB50(&pArg1->n08);
    pArg1->n48 = 0;
    pArg1->n4C = 0;
    pArg1->n4D = 0;
    return pArg1;
}

// 0x0000000140F0C0B0
void* sub_0000000140F0C0B0(Object_140F0C0B0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->n18 = 0;
    return pArg1;
}

// 0x0000000140F0C300
void* sub_0000000140F0C300(Object_140F0C300* pArg1, Object_140F0C300_2* pArg2)
{
    pArg1->p00 = ((Object_140F0C300_1*)sub_000000014048C8B0(&pArg2->n00))->p00;
    pArg1->n08 = ((Object_140F0C300_3*)sub_0000000140441E50(&pArg2->n08))->n00;
    return pArg1;
}

// 0x0000000140F0C400
AiPetParams* sub_0000000140F0C400(AiPetParams* pThis, AiPetParams* pOther)
{
    pThis->n00 = pOther->n00;
    pThis->n04 = pOther->n04;
    pThis->n08 = pOther->n08;
    pThis->n0C = pOther->n0C;
    pThis->n10 = pOther->n10;
    pThis->n14 = pOther->n14;
    pThis->n18 = pOther->n18;
    pThis->n1C = pOther->n1C;
    pThis->n20 = pOther->n20;
    pThis->n24 = pOther->n24;
    pThis->n28 = pOther->n28;
    pThis->n2C = pOther->n2C;
    pThis->n30 = pOther->n30;
    pThis->n34 = pOther->n34;
    pThis->n38 = pOther->n38;
    pThis->n3C = pOther->n3C;
    pThis->n40 = pOther->n40;
    pThis->n44 = pOther->n44;
    pThis->n48 = pOther->n48;
    pThis->n4C = pOther->n4C;
    pThis->n50 = pOther->n50;
    pThis->n58 = pOther->n58;
    pThis->n5C = pOther->n5C;
    pThis->n60 = pOther->n60;
    pThis->n64 = pOther->n64;
    pThis->n68 = pOther->n68;
    pThis->n6C = pOther->n6C;
    pThis->n70 = pOther->n70;
    pThis->tPets = static_cast<Array_14046C780&&>(pOther->tPets);
    return pThis;
}

// 0x0000000140F0C8C0
unsigned short sub_0000000140F0C8C0(unsigned short nArg1, unsigned short nArg2)
{
    return nArg1 & nArg2;
}

// 0x0000000140F0C940
static bool sub_0000000140F0C940(void* pArg1, Object_140F0C940* pArg2, Object_140F0C940_1* pArg3)
{
    if (pArg2->n04 < pArg3->n04)
    {
        return true;
    }
    else
    {
        if (pArg2->n04 > pArg3->n04)
        {
            return false;
        }
    }
    if (pArg2->n00 > pArg3->n00)
    {
        return true;
    }
    else
    {
        if (pArg2->n00 < pArg3->n00)
        {
            return false;
        }
    }
    return (void*)pArg2 < pArg3;
}

// 0x0000000140F0CA60
void sub_0000000140F0CA60(Object_140F0CA60_1* pArg1, void* pArg2)
{
    sub_0000000140F05150((D2GameStrc*)pArg1->p00->p00, pArg1->p08->p00, pArg1->p10->p00, (D2PetAiParamsStrc*)pArg1->p18, (Object_140F05150_2*)pArg1->p20, (Object_140F05150*)pArg2);
}

// 0x0000000140F0CB60
void sub_0000000140F0CB60(Object_140F0CB60* pArg1)
{
    sub_0000000140EFFDA0(*pArg1->p00, (Object_140EFFDA0*)(pArg1->p08), (Object_140EFFDA0_2*)(*pArg1->p10));
}

// 0x0000000140F0CC40
static bool sub_0000000140F0CC40(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    return !sub_0000000140F0C940(pLocal1, (Object_140F0C940*)pArg2, (Object_140F0C940_1*)pArg3);
}

// 0x0000000140F0CD00
unsigned char sub_0000000140F0CD00(Object_140F0CD00_1* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_140F0CD00 tLocal1;
        tLocal1 = *pArg1->p00;
        tLocal1.p00 = pArg2;
        ((void(*)(void*, void*, void*, void*, void*, void*))AIPET_RateSkill)(*pArg1->p08, *pArg1->p10, *pArg1->p18, pArg1->p20, &pArg1->p28->n28, &tLocal1);
        if (tLocal1.n10 > sub_0000000140F0AA30(0x80000000))
        {
            *pArg1->p00 = tLocal1;
            return 1;
        }
    }
    return 0;
}

// 0x0000000140F0CF80
void sub_0000000140F0CF80(Object_140F0CF80* pArg1, void* pArg2)
{
    int nLocal1 = SkillsGetLevel((UNIT*)(*pArg1->p00), (D2SkillStrc*)pArg2, pArg1->p08->n1C, 0);
    if (nLocal1 > 0)
    {
        Object_140F0CF80_2 tLocal2;
        tLocal2.p00 = nullptr;
        tLocal2.n08 = 0;
        tLocal2.n0C = 0;
        tLocal2.n10 = 0x80000000;
        tLocal2.n14 = -1;
        tLocal2.n18 = 0;
        tLocal2.n1C = 16;
        tLocal2.n20 = 0;
        tLocal2.n24 = 0;
        tLocal2.n25 = 0;
        tLocal2.n14 = sub_00000001409D54B0((D2SkillStrc*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 0x7B6);
        tLocal2.n18 = nLocal1;
        tLocal2.n1C = SKILLS_GetSkillMode(pArg2);
        D2SkillsTxt_in0CF80* pLocal3 = (D2SkillsTxt_in0CF80*)SKILLS_GetSkillsTxtRecord(*pArg1->p10, tLocal2.n14);
        if (pLocal3)
        {
            tLocal2.n24 = pLocal3->nAiKind;
            if (((unsigned char*)&pLocal3->anFlags)[0] & gdwBitMasks[2])
            {
                int nLocal4 = sub_00000001409D61F0((UNIT*)(*pArg1->p00), tLocal2.n14);
                pArg1->p08->n6C += nLocal4;
            }
        }
        void* pLocal5 = pArg1->p18;
        sub_0000000140F0F320(pLocal5, &tLocal2);
    }
}

// 0x0000000140F0D390
void sub_0000000140F0D390(Object_140F0D390_2* pArg1, D2PetSkillRatingStrc* pArg2)
{
    (*(void**)&pArg2->target) = pArg1->p00->p00;
    ((void(*)(void*, void*, void*, void*, void*, void*))AIPET_RateSkill)(pArg1->p08->p00, pArg1->p10->p00, pArg1->p18->p00, pArg1->p20, pArg1->p28, pArg2);
}

// 0x0000000140F0E250
void sub_0000000140F0E250(Object_140F0E250* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 25);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140F0EFB0
void* sub_0000000140F0EFB0(Object_140F0EFB0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140F0C260, 0x0000000140F0C680
