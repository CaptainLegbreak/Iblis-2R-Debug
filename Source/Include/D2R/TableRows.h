#pragma once
// The rows of the game's data tables, whole. Every member is a column of the table, with the name, offset and width the program's own column list gives
// it (the BinField lists in D2Common/DataTbls). Where an assert spells the member's real name, that stands instead (wAuraState for aurastate).
// Columns numbered in a row are an array, single members, or both, as the program's code reads them. "no column" marks what the game fills in itself.
// Offsets are Debug's.

#define D2R_TABLE_ROWS

struct D2CharStatsTxt                 // charstats.txt
{
    char _unk0x00[0x20];
    char class_[16];                        // 0x20
    unsigned char str;                      // 0x30
    unsigned char dex;                      // 0x31
    unsigned char int_;                     // 0x32
    unsigned char vit;                      // 0x33
    unsigned char stamina;                  // 0x34
    unsigned char hpadd;                    // 0x35
    unsigned char ManaRegen;                // 0x36
    char _unk0x37[0x1];
    int ToHitFactor;                        // 0x38
    unsigned char WalkVelocity;             // 0x3C
    unsigned char RunVelocity;              // 0x3D
    unsigned char RunDrain;                 // 0x3E
    unsigned char LifePerLevel;             // 0x3F
    unsigned char StaminaPerLevel;          // 0x40
    unsigned char ManaPerLevel;             // 0x41
    unsigned char LifePerVitality;          // 0x42
    unsigned char StaminaPerVitality;       // 0x43
    unsigned char ManaPerMagic;             // 0x44
    unsigned char BlockFactor;              // 0x45
    char _unk0x46[0x2];
    int basewclass;                         // 0x48
    char StatPerLevel;                      // 0x4C
    char SkillsPerLevel;                    // 0x4D
    short LightRadius;                      // 0x4E
    int MinimumCastingDelay;                // 0x50
    unsigned short StrAllSkills;            // 0x54
    unsigned short StrSkillTab[3];          // 0x56  StrSkillTab1 to StrSkillTab3
    unsigned short StrClassOnly;            // 0x5C
    char _unk0x5E[0x2];
    unsigned int item1;                     // 0x60
    unsigned char item1loc;                 // 0x64
    unsigned char item1count;               // 0x65
    unsigned char item1quality;             // 0x66
    char _unk0x67[0x1];
    unsigned int item2;                     // 0x68
    unsigned char item2loc;                 // 0x6C
    unsigned char item2count;               // 0x6D
    unsigned char item2quality;             // 0x6E
    char _unk0x6F[0x1];
    unsigned int item3;                     // 0x70
    unsigned char item3loc;                 // 0x74
    unsigned char item3count;               // 0x75
    unsigned char item3quality;             // 0x76
    char _unk0x77[0x1];
    unsigned int item4;                     // 0x78
    unsigned char item4loc;                 // 0x7C
    unsigned char item4count;               // 0x7D
    unsigned char item4quality;             // 0x7E
    char _unk0x7F[0x1];
    unsigned int item5;                     // 0x80
    unsigned char item5loc;                 // 0x84
    unsigned char item5count;               // 0x85
    unsigned char item5quality;             // 0x86
    char _unk0x87[0x1];
    unsigned int item6;                     // 0x88
    unsigned char item6loc;                 // 0x8C
    unsigned char item6count;               // 0x8D
    unsigned char item6quality;             // 0x8E
    char _unk0x8F[0x1];
    unsigned int item7;                     // 0x90
    unsigned char item7loc;                 // 0x94
    unsigned char item7count;               // 0x95
    unsigned char item7quality;             // 0x96
    char _unk0x97[0x1];
    unsigned int item8;                     // 0x98
    unsigned char item8loc;                 // 0x9C
    unsigned char item8count;               // 0x9D
    unsigned char item8quality;             // 0x9E
    char _unk0x9F[0x1];
    unsigned int item9;                     // 0xA0
    unsigned char item9loc;                 // 0xA4
    unsigned char item9count;               // 0xA5
    unsigned char item9quality;             // 0xA6
    char _unk0xA7[0x1];
    unsigned int item10;                    // 0xA8
    unsigned char item10loc;                // 0xAC
    unsigned char item10count;              // 0xAD
    unsigned char item10quality;            // 0xAE
    char _unk0xAF[0x1];
    short StartSkill;                       // 0xB0
    short Skill[10];                        // 0xB2  Skill 1 to Skill 10
    char _unk0xC6[0x2];
    int HealthPotionPercent;                // 0xC8
    int ManaPotionPercent;                  // 0xCC
};
static_assert(sizeof(D2CharStatsTxt) == 0xD0, "D2CharStatsTxt");

struct D2DifficultyLevelsTxt                 // difficultylevels.txt
{
    int ResistPenalty;                      // 0x00
    int ResistPenaltyNonExpansion;          // 0x04
    unsigned int DeathExpPenalty;           // 0x08
    int MonsterSkillBonus;                  // 0x0C
    int nMonsterFreezeDivisor;              // 0x10
    int nMonsterColdDivisor;                // 0x14
    int AiCurseDivisor;                     // 0x18
    int LifeStealDivisor;                   // 0x1C
    int ManaStealDivisor;                   // 0x20
    int ChampionDamageBonus;                // 0x24
    int UniqueDamageBonus;                  // 0x28
    int PlayerDamagePercentVSPlayer;        // 0x2C
    int PlayerDamagePercentVSMercenary;     // 0x30
    int PlayerDamagePercentVSPrimeEvil;     // 0x34
    int PlayerHitReactBufferVSPlayer;       // 0x38
    int PlayerHitReactBufferVSMonster;      // 0x3C
    int MercenaryDamagePercentVSPlayer;     // 0x40
    int MercenaryDamagePercentVSMercenary;  // 0x44
    int MercenaryDamagePercentVSBoss;       // 0x48
    int MercenaryMaxStunLength;             // 0x4C
    int PrimeEvilDamagePercentVSPlayer;     // 0x50
    int PrimeEvilDamagePercentVSMercenary;  // 0x54
    int PrimeEvilDamagePercentVSPet;        // 0x58
    int PetDamagePercentVSPlayer;           // 0x5C
    int MonsterCEDamagePercent;             // 0x60
    int MonsterFireEnchantExplosionDamagePercent;// 0x64
    int StaticFieldMin;                     // 0x68
    int GambleRare;                         // 0x6C
    int GambleSet;                          // 0x70
    int GambleUnique;                       // 0x74
    int GambleUber;                         // 0x78
    int GambleUltra;                        // 0x7C
    int ResistFloor;                        // 0x80
};
static_assert(sizeof(D2DifficultyLevelsTxt) == 0x84, "D2DifficultyLevelsTxt");

struct D2HirelingTxt                 // hireling.txt
{
    unsigned short version;                 // 0x00
    char _unk0x02[0x2];
    int nId;                                // 0x04
    int class_;                             // 0x08
    int act;                                // 0x0C
    int difficulty;                         // 0x10
    int seller;                             // 0x14
    int gold;                               // 0x18
    int level;                              // 0x1C
    int expLvl;                             // 0x20
    int hp;                                 // 0x24
    int hpLvl;                              // 0x28
    int defense;                            // 0x2C
    int defLvl;                             // 0x30
    int str;                                // 0x34
    int strLvl;                             // 0x38
    int dex;                                // 0x3C
    int dexLvl;                             // 0x40
    int ar;                                 // 0x44
    int arLvl;                              // 0x48
    int dmgMin;                             // 0x4C
    int dmgMax;                             // 0x50
    int dmgLvl;                             // 0x54
    int ResistFire;                         // 0x58
    int ResistFireLvl;                      // 0x5C
    int ResistCold;                         // 0x60
    int ResistColdLvl;                      // 0x64
    int ResistLightning;                    // 0x68
    int ResistLightningLvl;                 // 0x6C
    int ResistPoison;                       // 0x70
    int ResistPoisonLvl;                    // 0x74
    int defaultchance;                      // 0x78
    int HiringMaxLevelDifference;           // 0x7C
    int resurrectcostmultiplier;            // 0x80
    int resurrectcostdivisor;               // 0x84
    int resurrectcostmax;                   // 0x88
    unsigned char equivalentcharclass;      // 0x8C
    char _unk0x8D[0x3];
    int nSkill[6];                          // 0x90  skill1 to skill6
    int chance[6];                          // 0xA8  chance1 to chance6
    int chanceperlvl[6];                    // 0xC0  chanceperlvl1 to chanceperlvl6
    char bSkillMode[6];                     // 0xD8  mode1 to mode6
    unsigned char level_[6];                // 0xDE  level1 to level6
    unsigned char lvlperlvl[6];             // 0xE4  lvlperlvl1 to lvlperlvl6
    short hiredesc;                         // 0xEA
    char namefirst[48];                     // 0xEC
    char namelast[48];                      // 0x11C
    unsigned short wNameFirst;              // 0x14C  no column
    unsigned short wNameLast;               // 0x14E  no column
};
static_assert(sizeof(D2HirelingTxt) == 0x150, "D2HirelingTxt");

struct D2ItemStatCostTxt                 // ItemStatCost.txt
{
    short stat;                             // 0x00
    char _unk0x02[0x2];
    unsigned char flags[4];                 // 0x04  bits: 0 send other, 1 signed, 2 damagerelated, 3 direct, 8 updateanimrate, 9 fmin
    //                                         10 fcallback, 11 saved, 12 csvsigned
    unsigned char bSendBits;                // 0x08
    unsigned char bSendParamBits;           // 0x09
    unsigned char bCSaveBits;               // 0x0A
    unsigned char bCSaveParamBits;          // 0x0B
    int multiply;                           // 0x0C
    int add;                                // 0x10
    unsigned char valshift;                 // 0x14
    unsigned char saveBits;                 // 0x15
    unsigned char n109SaveBits;             // 0x16
    char _unk0x17[0x1];
    int saveAdd;                            // 0x18
    int n109SaveAdd;                        // 0x1C
    int saveParamBits;                      // 0x20
    char _unk0x24[0x4];
    int minaccr;                            // 0x28
    unsigned char encode;                   // 0x2C
    char _unk0x2D[0x1];
    unsigned short wMaxStat;                // 0x2E
    short descpriority;                     // 0x30
    unsigned char descfunc;                 // 0x32
    unsigned char descval;                  // 0x33
    unsigned short descstrpos;              // 0x34
    unsigned short descstrneg;              // 0x36
    unsigned short descstr2;                // 0x38
    short dgrp;                             // 0x3A
    unsigned char dgrpfunc;                 // 0x3C
    unsigned char dgrpval;                  // 0x3D
    unsigned short dgrpstrpos;              // 0x3E
    unsigned short dgrpstrneg;              // 0x40
    unsigned short dgrpstr2;                // 0x42
    short itemevent[2];                     // 0x44  itemevent1 to itemevent2
    short itemeventfunc[2];                 // 0x48  itemeventfunc1 to itemeventfunc2
    unsigned char keepzero;                 // 0x4C
    unsigned char n4D;                      // 0x4D  no column
    unsigned char n4E;                      // 0x4E  no column
    unsigned char n4F;                      // 0x4F  no column
    unsigned char op;                       // 0x50
    unsigned char opParam;                  // 0x51
    unsigned short opBase;                  // 0x52
    unsigned short opStat[3];               // 0x54  op stat1 to op stat3
    unsigned char n5A;                      // 0x5A
    char _unk0x5B[0x7F];
    unsigned char nDA;                      // 0xDA  no column
    char _unk0xDB[0x61];
    int stuff;                              // 0x13C
    char advdisplay;                        // 0x140
    char _unk0x141[0x3];
};
static_assert(sizeof(D2ItemStatCostTxt) == 0x144, "D2ItemStatCostTxt");

struct D2ItemTypesTxt                 // ItemTypes.txt
{
    unsigned int code;                      // 0x00
    union
    {
        short equiv[2];                     // 0x04  equiv1 to equiv2
        struct { short equiv1, equiv2; };
    };
    unsigned char repair;                   // 0x08
    unsigned char body;                     // 0x09
    unsigned char bodyloc1;                 // 0x0A
    unsigned char bodyloc2;                 // 0x0B
    short shoots;                           // 0x0C
    short quiver;                           // 0x0E
    unsigned char throwable;                // 0x10
    unsigned char reload;                   // 0x11
    unsigned char reequip;                  // 0x12
    unsigned char autostack;                // 0x13
    unsigned char magic;                    // 0x14
    unsigned char rare;                     // 0x15
    unsigned char normal;                   // 0x16
    unsigned char beltable;                 // 0x17
    unsigned char MaxSockets[3];            // 0x18  MaxSockets1 to MaxSockets3
    unsigned char MaxSocketsLevelThreshold1;// 0x1B
    unsigned char MaxSocketsLevelThreshold2;// 0x1C
    unsigned char treasureclass;            // 0x1D
    unsigned char rarity;                   // 0x1E
    unsigned char staffmods;                // 0x1F
    unsigned char class_;                   // 0x20
    unsigned char storepage;                // 0x21
    unsigned char bVarInvGfx;               // 0x22
    char invgfx1[32];                       // 0x23
    char invgfx2[32];                       // 0x43
    char invgfx3[32];                       // 0x63
    char invgfx4[32];                       // 0x83
    char invgfx5[32];                       // 0xA3
    char invgfx6[32];                       // 0xC3
    bool UICategory;                        // 0xE3
    unsigned char RunewordCategory[2];      // 0xE4  RunewordCategory1 to RunewordCategory2
    unsigned char Restricted;               // 0xE6
    char _unk0xE7[0x1];
};
static_assert(sizeof(D2ItemTypesTxt) == 0xE8, "D2ItemTypesTxt");

struct D2ItemsTxt                 // weapons.txt
{
    char flippyfile[32];                    // 0x00
    char invfile[32];                       // 0x20
    char uniqueinvfile[32];                 // 0x40
    char setinvfile[32];                    // 0x60
    int code;                               // 0x80
    int normcode;                           // 0x84
    int ubercode;                           // 0x88
    int ultracode;                          // 0x8C
    int alternategfx;                       // 0x90
    int pSpell;                             // 0x94
    short state;                            // 0x98
    short cstate1;                          // 0x9A
    short cstate2;                          // 0x9C
    short stat[3];                          // 0x9E  stat1 to stat3
    int calc[3];                            // 0xA4  calc1 to calc3
    int len;                                // 0xB0
    unsigned char spelldesc;                // 0xB4
    char _unk0xB5[0x1];
    short spelldescstr;                     // 0xB6
    short spelldescstr2;                    // 0xB8
    char _unk0xBA[0x2];
    int spelldesccalc;                      // 0xBC
    unsigned char spelldesccolor;           // 0xC0
    char _unk0xC1[0x3];
    int BetterGem;                          // 0xC4
    int wclass;                             // 0xC8
    int n2handedwclass;                     // 0xCC
    unsigned int TMogType;                  // 0xD0
    int minac;                              // 0xD4
    int maxac;                              // 0xD8
    int gambleCost;                         // 0xDC
    int speed;                              // 0xE0
    int bitfield1;                          // 0xE4
    int cost;                               // 0xE8
    int minstack;                           // 0xEC
    int maxstack;                           // 0xF0
    int spawnstack;                         // 0xF4
    int gemoffset;                          // 0xF8
    unsigned short namestr;                 // 0xFC
    unsigned short version;                 // 0xFE
    unsigned short autoPrefix;              // 0x100
    unsigned short missiletype;             // 0x102
    int DropConditionCalc;                  // 0x104
    int UsageConditionCalc;                 // 0x108
    unsigned char rarity;                   // 0x10C
    unsigned char level;                    // 0x10D
    unsigned char ShowLevel;                // 0x10E
    unsigned char mindam;                   // 0x10F
    unsigned char maxdam;                   // 0x110
    unsigned char minmisdam;                // 0x111
    unsigned char maxmisdam;                // 0x112
    unsigned char n2handmindam;             // 0x113
    unsigned char n2handmaxdam;             // 0x114
    unsigned char rangeadder;               // 0x115
    unsigned short strbonus;                // 0x116
    unsigned short dexbonus;                // 0x118
    unsigned short reqstr;                  // 0x11A
    unsigned short reqdex;                  // 0x11C
    unsigned char invwidth;                 // 0x11E
    unsigned char invheight;                // 0x11F
    unsigned char block;                    // 0x120
    unsigned char durability;               // 0x121
    unsigned char nodurability;             // 0x122
    unsigned char missile;                  // 0x123
    bool component;                         // 0x124
    unsigned char rArm;                     // 0x125
    unsigned char lArm;                     // 0x126
    unsigned char torso;                    // 0x127
    unsigned char legs;                     // 0x128
    unsigned char rspad;                    // 0x129
    unsigned char lspad;                    // 0x12A
    bool n2handed;                          // 0x12B
    unsigned char useable;                  // 0x12C
    char _unk0x12D[0x1];
    short type;                             // 0x12E
    short type2;                            // 0x130
    unsigned char subtype;                  // 0x132
    char _unk0x133[0x1];
    short dropsound;                        // 0x134
    short usesound;                         // 0x136
    unsigned char dropsfxframe;             // 0x138
    unsigned char unique;                   // 0x139
    unsigned char quest;                    // 0x13A
    unsigned char questdiffcheck;           // 0x13B
    unsigned char transparent;              // 0x13C
    unsigned char transtbl;                 // 0x13D
    char _unk0x13E[0x1];
    unsigned char lightradius;              // 0x13F
    unsigned char belt;                     // 0x140
    unsigned char autobelt;                 // 0x141
    unsigned char stackable;                // 0x142
    unsigned char spawnable;                // 0x143
    unsigned char spellicon;                // 0x144
    bool durwarning;                        // 0x145
    bool qntwarning;                        // 0x146
    unsigned char hasinv;                   // 0x147
    unsigned char gemsockets;               // 0x148
    unsigned char Transmogrify;             // 0x149
    unsigned char TMogMin;                  // 0x14A
    unsigned char TMogMax;                  // 0x14B
    bool hitClass;                          // 0x14C
    unsigned char n1or2handed;              // 0x14D
    unsigned char gemapplytype;             // 0x14E
    unsigned char levelreq;                 // 0x14F
    unsigned char magicLvl;                 // 0x150
    unsigned char Transform;                // 0x151
    unsigned char InvTrans;                 // 0x152
    unsigned char compactsave;              // 0x153
    unsigned char SkipName;                 // 0x154
    unsigned char Nameable;                 // 0x155
    unsigned char EventItem;                // 0x156
    unsigned char AkaraMin;                 // 0x157
    unsigned char GheedMin;                 // 0x158
    unsigned char CharsiMin;                // 0x159
    unsigned char FaraMin;                  // 0x15A
    unsigned char LysanderMin;              // 0x15B
    unsigned char DrognanMin;               // 0x15C
    unsigned char HratliMin;                // 0x15D
    unsigned char AlkorMin;                 // 0x15E
    unsigned char OrmusMin;                 // 0x15F
    unsigned char ElzixMin;                 // 0x160
    unsigned char AshearaMin;               // 0x161
    unsigned char CainMin;                  // 0x162
    unsigned char HalbuMin;                 // 0x163
    unsigned char JamellaMin;               // 0x164
    unsigned char MalahMin;                 // 0x165
    unsigned char LarzukMin;                // 0x166
    unsigned char AnyaMin;                  // 0x167
    unsigned char AkaraMax;                 // 0x168
    unsigned char GheedMax;                 // 0x169
    unsigned char CharsiMax;                // 0x16A
    unsigned char FaraMax;                  // 0x16B
    unsigned char LysanderMax;              // 0x16C
    unsigned char DrognanMax;               // 0x16D
    unsigned char HratliMax;                // 0x16E
    unsigned char AlkorMax;                 // 0x16F
    unsigned char OrmusMax;                 // 0x170
    unsigned char ElzixMax;                 // 0x171
    unsigned char AshearaMax;               // 0x172
    unsigned char CainMax;                  // 0x173
    unsigned char HalbuMax;                 // 0x174
    unsigned char JamellaMax;               // 0x175
    unsigned char MalahMax;                 // 0x176
    unsigned char LarzukMax;                // 0x177
    unsigned char AnyaMax;                  // 0x178
    unsigned char AkaraMagicMin;            // 0x179
    unsigned char GheedMagicMin;            // 0x17A
    unsigned char CharsiMagicMin;           // 0x17B
    unsigned char FaraMagicMin;             // 0x17C
    unsigned char LysanderMagicMin;         // 0x17D
    unsigned char DrognanMagicMin;          // 0x17E
    unsigned char HratliMagicMin;           // 0x17F
    unsigned char AlkorMagicMin;            // 0x180
    unsigned char OrmusMagicMin;            // 0x181
    unsigned char ElzixMagicMin;            // 0x182
    unsigned char AshearaMagicMin;          // 0x183
    unsigned char CainMagicMin;             // 0x184
    unsigned char HalbuMagicMin;            // 0x185
    unsigned char JamellaMagicMin;          // 0x186
    unsigned char MalahMagicMin;            // 0x187
    unsigned char LarzukMagicMin;           // 0x188
    unsigned char AnyaMagicMin;             // 0x189
    unsigned char AkaraMagicMax;            // 0x18A
    unsigned char GheedMagicMax;            // 0x18B
    unsigned char CharsiMagicMax;           // 0x18C
    unsigned char FaraMagicMax;             // 0x18D
    unsigned char LysanderMagicMax;         // 0x18E
    unsigned char DrognanMagicMax;          // 0x18F
    unsigned char HratliMagicMax;           // 0x190
    unsigned char AlkorMagicMax;            // 0x191
    unsigned char OrmusMagicMax;            // 0x192
    unsigned char ElzixMagicMax;            // 0x193
    unsigned char AshearaMagicMax;          // 0x194
    unsigned char CainMagicMax;             // 0x195
    unsigned char HalbuMagicMax;            // 0x196
    unsigned char JamellaMagicMax;          // 0x197
    unsigned char MalahMagicMax;            // 0x198
    unsigned char LarzukMagicMax;           // 0x199
    unsigned char AnyaMagicMax;             // 0x19A
    unsigned char AkaraMagicLvl;            // 0x19B
    unsigned char GheedMagicLvl;            // 0x19C
    unsigned char CharsiMagicLvl;           // 0x19D
    unsigned char FaraMagicLvl;             // 0x19E
    unsigned char LysanderMagicLvl;         // 0x19F
    unsigned char DrognanMagicLvl;          // 0x1A0
    unsigned char HratliMagicLvl;           // 0x1A1
    unsigned char AlkorMagicLvl;            // 0x1A2
    unsigned char OrmusMagicLvl;            // 0x1A3
    unsigned char ElzixMagicLvl;            // 0x1A4
    unsigned char AshearaMagicLvl;          // 0x1A5
    unsigned char CainMagicLvl;             // 0x1A6
    unsigned char HalbuMagicLvl;            // 0x1A7
    unsigned char JamellaMagicLvl;          // 0x1A8
    unsigned char MalahMagicLvl;            // 0x1A9
    unsigned char LarzukMagicLvl;           // 0x1AA
    unsigned char AnyaMagicLvl;             // 0x1AB
    unsigned int NightmareUpgrade;          // 0x1AC
    unsigned int HellUpgrade;               // 0x1B0
    unsigned char PermStoreItem;            // 0x1B4
    unsigned char multibuy;                 // 0x1B5
    char _unk0x1B6[0x2];
    int diablocloneweight;                  // 0x1B8
    unsigned char UICatOverride;            // 0x1BC
    unsigned char AdvancedStashStackable;   // 0x1BD
    char _unk0x1BE[0x2];
};
static_assert(sizeof(D2ItemsTxt) == 0x1C0, "D2ItemsTxt");

struct D2LevelDefTxt                 // leveldefs.txt
{
    int QuestFlag;                          // 0x00
    int QuestFlagEx;                        // 0x04
    int Layer;                              // 0x08
    int SizeX[3];                           // 0x0C  SizeX to SizeX(H)
    int SizeY[3];                           // 0x18  SizeY to SizeY(H)
    int OffsetX;                            // 0x24
    int OffsetY;                            // 0x28
    int Depend;                             // 0x2C
    int DrlgType;                           // 0x30
    int LevelType;                          // 0x34
    int SubType;                            // 0x38
    int SubTheme;                           // 0x3C
    int SubWaypoint;                        // 0x40
    int SubShrine;                          // 0x44
    union
    {
        int Vis[8];                         // 0x48  Vis0 to Vis7
        struct { int Vis0, Vis1, Vis2, Vis3, Vis4, Vis5, Vis6, Vis7; };
    };
    union
    {
        int Warp[8];                        // 0x68  Warp0 to Warp7
        struct { int Warp0, Warp1, Warp2, Warp3, Warp4, Warp5, Warp6, Warp7; };
    };
    unsigned char Intensity;                // 0x88
    unsigned char Red;                      // 0x89
    unsigned char Green;                    // 0x8A
    unsigned char Blue;                     // 0x8B
    int Portal;                             // 0x8C
    int Position;                           // 0x90
    int SaveMonsters;                       // 0x94
    int LOSDraw;                            // 0x98
};
static_assert(sizeof(D2LevelDefTxt) == 0x9C, "D2LevelDefTxt");

struct D2LevelsTxt                 // Levels.txt
{
    short Name;                             // 0x00
    char _unk0x02[0x2];
    unsigned char Id;                       // 0x04
    char _unk0x05[0x3];
    int LevelGroup;                         // 0x08
    unsigned char Pal;                      // 0x0C
    unsigned char Act;                      // 0x0D
    unsigned char Teleport;                 // 0x0E
    unsigned char Rain;                     // 0x0F
    unsigned char Mud;                      // 0x10
    unsigned char NoPer;                    // 0x11
    unsigned char DrawEdges;                // 0x12
    char _unk0x13[0x1];
    int WarpDist;                           // 0x14
    short MonLvl[3];                        // 0x18  MonLvl to MonLvl(H)
    short MonLvlEx[3];                      // 0x1E  MonLvlEx to MonLvlEx(H)
    int MonDen[3];                          // 0x24  MonDen to MonDen(H)
    unsigned char MonUMin[3];               // 0x30  MonUMin to MonUMin(H)
    unsigned char MonUMax[3];               // 0x33  MonUMax to MonUMax(H)
    unsigned char MonWndr;                  // 0x36
    unsigned char MonSpcWalk;               // 0x37
    unsigned char Quest;                    // 0x38
    unsigned char rangedspawn;              // 0x39
    unsigned char NumMon;                   // 0x3A
    unsigned char bMonTot;                  // 0x3B  no column
    char _unk0x3C[0x1];
    unsigned char n3D;                      // 0x3D  no column
    short mon[25];                          // 0x3E  mon1 to mon25
    union
    {
        short nmon[25];                     // 0x70  nmon1 to nmon25
        struct { short nmon1, nmon2, nmon3, nmon4, nmon5, nmon6, nmon7, nmon8, nmon9, nmon10, nmon11, nmon12, nmon13, nmon14, nmon15, nmon16, nmon17, nmon18, nmon19, nmon20, nmon21, nmon22, nmon23, nmon24, nmon25; };
    };
    short umon[25];                         // 0xA2  umon1 to umon25
    short cmon[4];                          // 0xD4  cmon1 to cmon4
    short cpct[4];                          // 0xDC  cpct1 to cpct4
    short camt[4];                          // 0xE4  camt1 to camt4
    unsigned char Waypoint;                 // 0xEC
    unsigned char ObjGrp[8];                // 0xED  ObjGrp0 to ObjGrp7
    unsigned char ObjPrb[8];                // 0xF5  ObjPrb0 to ObjPrb7
    char LevelName[40];                     // 0xFD
    char LevelWarp[40];                     // 0x125
    char LevelEntry[40];                    // 0x14D
    char _unk0x175[0x3];
    int Themes;                             // 0x178
    int FloorFilter;                        // 0x17C
    int BlankScreen;                        // 0x180
    int PreventTownPortal;                  // 0x184
    unsigned char SoundEnv;                 // 0x188
    char _unk0x189[0x3];
};
static_assert(sizeof(D2LevelsTxt) == 0x18C, "D2LevelsTxt");

struct D2MissilesTxt                 // missiles.txt
{
    short Missile;                          // 0x00
    unsigned char n02;                      // 0x02  no column
    char _unk0x03[0x21];
    unsigned char flags[4];                 // 0x24  bits: 0 LastCollide, 1 Explosion, 2 Pierce, 3 CanSlow, 4 CanDestroy, 5 ClientSend, 6 GetHit
    //                                         7 SoftHit, 8 ApplyMastery, 9 ReturnFire, 10 Town, 11 SrcTown, 12 NoMultiShot
    //                                         13 NoUniqueMod, 14 Half2HSrc, 15 MissileSkill, 16 MissileWeaponVFX
    //                                         17 CollisionOverlap
    short pCltDoFunc;                       // 0x28
    short pCltHitFunc;                      // 0x2A
    short pSrvDoFunc;                       // 0x2C
    short pSrvHitFunc;                      // 0x2E
    short pSrvDmgFunc;                      // 0x30
    short TravelSound;                      // 0x32
    short HitSound;                         // 0x34
    short OnDiedSound;                      // 0x36
    short ExplosionMissile;                 // 0x38
    short SubMissile[3];                    // 0x3A  SubMissile1 to SubMissile3
    short CltSubMissile[3];                 // 0x40  CltSubMissile1 to CltSubMissile3
    short nHitSubMissile[4];                // 0x46  HitSubMissile1 to HitSubMissile4
    short CltHitSubMissile[4];              // 0x4E  CltHitSubMissile1 to CltHitSubMissile4
    short ProgSound;                        // 0x56
    short ProgOverlay;                      // 0x58
    char _unk0x5A[0x2];
    int Param[5];                           // 0x5C  Param1 to Param5
    int sHitPar[3];                         // 0x70  sHitPar1 to sHitPar3
    int CltParam[5];                        // 0x7C  CltParam1 to CltParam5
    int cHitPar[3];                         // 0x90  cHitPar1 to cHitPar3
    int dParam[2];                          // 0x9C  dParam1 to dParam2
    int SrvCalc1;                           // 0xA4
    int CltCalc1;                           // 0xA8
    int SHitCalc1;                          // 0xAC
    int CHitCalc1;                          // 0xB0
    int DmgCalc1;                           // 0xB4
    unsigned char HitClass;                 // 0xB8
    char _unk0xB9[0x3];
    int Range;                              // 0xBC
    unsigned char Vel;                      // 0xC0
    unsigned char VelLev;                   // 0xC1
    unsigned char MaxVel;                   // 0xC2
    char _unk0xC3[0x1];
    short Accel;                            // 0xC4
    short animrate;                         // 0xC6
    short xoffset;                          // 0xC8
    short yoffset;                          // 0xCA
    short zoffset;                          // 0xCC
    char _unk0xCE[0x2];
    int HitFlags;                           // 0xD0
    unsigned short ResultFlags;             // 0xD4
    unsigned char KnockBack;                // 0xD6
    char _unk0xD7[0x1];
    int MinDamage;                          // 0xD8
    int MaxDamage;                          // 0xDC
    int MinLevDam1;                         // 0xE0
    int MinLevDam2;                         // 0xE4
    int MinLevDam3;                         // 0xE8
    int MinLevDam4;                         // 0xEC
    int MinLevDam5;                         // 0xF0
    int MaxLevDam1;                         // 0xF4
    int MaxLevDam2;                         // 0xF8
    int MaxLevDam3;                         // 0xFC
    int MaxLevDam4;                         // 0x100
    int MaxLevDam5;                         // 0x104
    int DmgSymPerCalc;                      // 0x108
    unsigned char EType;                    // 0x10C
    char _unk0x10D[0x3];
    int EMin;                               // 0x110
    int EMax;                               // 0x114
    int MinELev1;                           // 0x118
    int MinELev2;                           // 0x11C
    int MinELev3;                           // 0x120
    int MinELev4;                           // 0x124
    int MinELev5;                           // 0x128
    int MaxELev1;                           // 0x12C
    int MaxELev2;                           // 0x130
    int MaxELev3;                           // 0x134
    int MaxELev4;                           // 0x138
    int MaxELev5;                           // 0x13C
    int EDmgSymPerCalc;                     // 0x140
    int ELen;                               // 0x144
    int ELevLen1;                           // 0x148
    int ELevLen2;                           // 0x14C
    int ELevLen3;                           // 0x150
    unsigned char CltSrcTown;               // 0x154
    unsigned char SrcDamage;                // 0x155
    unsigned char SrcMissDmg;               // 0x156
    unsigned char Holy;                     // 0x157
    unsigned char Light;                    // 0x158
    unsigned char Flicker;                  // 0x159
    unsigned char Red;                      // 0x15A
    unsigned char Green;                    // 0x15B
    unsigned char Blue;                     // 0x15C
    unsigned char InitSteps;                // 0x15D
    unsigned char Activate;                 // 0x15E
    unsigned char LoopAnim;                 // 0x15F
    char CelFile[64];                       // 0x160
    unsigned char AnimLen;                  // 0x1A0
    char _unk0x1A1[0x3];
    int RandStart;                          // 0x1A4
    unsigned char SubLoop;                  // 0x1A8
    unsigned char SubStart;                 // 0x1A9
    unsigned char SubStop;                  // 0x1AA
    unsigned char CollideType;              // 0x1AB
    unsigned char Collision;                // 0x1AC
    unsigned char ClientCol;                // 0x1AD
    unsigned char CollideKill;              // 0x1AE
    unsigned char CollideFriend;            // 0x1AF
    unsigned char NextHit;                  // 0x1B0
    unsigned char NextDelay;                // 0x1B1
    unsigned char Size;                     // 0x1B2
    unsigned char ToHit;                    // 0x1B3
    unsigned char AlwaysExplode;            // 0x1B4
    unsigned char Trans;                    // 0x1B5
    short Skill;                            // 0x1B6
    unsigned char HitShift;                 // 0x1B8
    char _unk0x1B9[0x7];
    int DamageRate;                         // 0x1C0
    unsigned char NumDirections;            // 0x1C4
    unsigned char AnimSpeed;                // 0x1C5
    unsigned char LocalBlood;               // 0x1C6
    char _unk0x1C7[0x1];
    int Radius;                             // 0x1C8
};
static_assert(sizeof(D2MissilesTxt) == 0x1CC, "D2MissilesTxt");

struct D2MonEquipTxt                 // monequip.txt
{
    short monster;                          // 0x00
    short level;                            // 0x02
    unsigned char oninit;                   // 0x04
    char _unk0x05[0x3];
    int item[3];                            // 0x08  item1 to item3
    signed char loc[3];                     // 0x14  loc1 to loc3
    signed char mod[3];                     // 0x17  mod1 to mod3
    char _unk0x1A[0x2];
};
static_assert(sizeof(D2MonEquipTxt) == 0x1C, "D2MonEquipTxt");

struct D2MonLvlTxt                 // MonLvl.txt
{
    int AC[3];                              // 0x00  AC to AC(H)
    union
    {
        int LAC[3];                         // 0x0C  L-AC to L-AC(H)
        struct { int LAC0, LAC1, LAC2; };
    };
    int TH[3];                              // 0x18  TH to TH(H)
    union
    {
        int LTH[3];                         // 0x24  L-TH to L-TH(H)
        struct { int LTH0, LTH1, LTH2; };
    };
    int HP[3];                              // 0x30  HP to HP(H)
    union
    {
        int LHP[3];                         // 0x3C  L-HP to L-HP(H)
        struct { int LHP0, LHP1, LHP2; };
    };
    int DM[3];                              // 0x48  DM to DM(H)
    union
    {
        int LDM[3];                         // 0x54  L-DM to L-DM(H)
        struct { int LDM0, LDM1, LDM2; };
    };
    int XP[3];                              // 0x60  XP to XP(H)
    union
    {
        int LXP[3];                         // 0x6C  L-XP to L-XP(H)
        struct { int LXP0, LXP1, LXP2; };
    };
};
static_assert(sizeof(D2MonLvlTxt) == 0x78, "D2MonLvlTxt");

struct D2MonPropTxt                 // MonProp.txt
{
    int Id;                                 // 0x00
    int prop1;                              // 0x04
    int par1;                               // 0x08
    int min1;                               // 0x0C
    int max1;                               // 0x10
    int prop2;                              // 0x14
    int par2;                               // 0x18
    int min2;                               // 0x1C
    int max2;                               // 0x20
    int prop3;                              // 0x24
    int par3;                               // 0x28
    int min3;                               // 0x2C
    int max3;                               // 0x30
    int prop4;                              // 0x34
    int par4;                               // 0x38
    int min4;                               // 0x3C
    int max4;                               // 0x40
    int prop5;                              // 0x44
    int par5;                               // 0x48
    int min5;                               // 0x4C
    int max5;                               // 0x50
    int prop6;                              // 0x54
    int par6;                               // 0x58
    int min6;                               // 0x5C
    int max6;                               // 0x60
    int prop1N;                             // 0x64
    int par1N;                              // 0x68
    int min1N;                              // 0x6C
    int max1N;                              // 0x70
    int prop2N;                             // 0x74
    int par2N;                              // 0x78
    int min2N;                              // 0x7C
    int max2N;                              // 0x80
    int prop3N;                             // 0x84
    int par3N;                              // 0x88
    int min3N;                              // 0x8C
    int max3N;                              // 0x90
    int prop4N;                             // 0x94
    int par4N;                              // 0x98
    int min4N;                              // 0x9C
    int max4N;                              // 0xA0
    int prop5N;                             // 0xA4
    int par5N;                              // 0xA8
    int min5N;                              // 0xAC
    int max5N;                              // 0xB0
    int prop6N;                             // 0xB4
    int par6N;                              // 0xB8
    int min6N;                              // 0xBC
    int max6N;                              // 0xC0
    int prop1H;                             // 0xC4
    int par1H;                              // 0xC8
    int min1H;                              // 0xCC
    int max1H;                              // 0xD0
    int prop2H;                             // 0xD4
    int par2H;                              // 0xD8
    int min2H;                              // 0xDC
    int max2H;                              // 0xE0
    int prop3H;                             // 0xE4
    int par3H;                              // 0xE8
    int min3H;                              // 0xEC
    int max3H;                              // 0xF0
    int prop4H;                             // 0xF4
    int par4H;                              // 0xF8
    int min4H;                              // 0xFC
    int max4H;                              // 0x100
    int prop5H;                             // 0x104
    int par5H;                              // 0x108
    int min5H;                              // 0x10C
    int max5H;                              // 0x110
    int prop6H;                             // 0x114
    int par6H;                              // 0x118
    int min6H;                              // 0x11C
    int max6H;                              // 0x120
    unsigned char chance[6];                // 0x124  chance1 to chance6
    unsigned char chance1N;                 // 0x12A
    unsigned char chance2N;                 // 0x12B
    unsigned char chance3N;                 // 0x12C
    unsigned char chance4N;                 // 0x12D
    unsigned char chance5N;                 // 0x12E
    unsigned char chance6N;                 // 0x12F
    unsigned char chance1H;                 // 0x130
    unsigned char chance2H;                 // 0x131
    unsigned char chance3H;                 // 0x132
    unsigned char chance4H;                 // 0x133
    unsigned char chance5H;                 // 0x134
    unsigned char chance6H;                 // 0x135
    char _unk0x136[0x2];
};
static_assert(sizeof(D2MonPropTxt) == 0x138, "D2MonPropTxt");

struct D2MonStatsExTxt                 // monstats2.txt
{
    short Id;                               // 0x00
    char _unk0x02[0x2];
    unsigned char flags4[4];                // 0x04  bits: 0 noGfxHitTest, 1 noMap, 2 noOvly, 3 isSel, 4 alSel, 5 noSel, 6 shiftSel, 7 corpseSel
    //                                         8 revive, 9 isAtt, 10 small, 11 large, 12 soft, 13 critter, 14 shadow
    //                                         15 noUniqueShift, 16 compositeDeath, 17 inert, 18 objCol, 19 deadCol, 20 unflatDead
    //                                         21 limitCorpses
    char SizeX;                             // 0x08
    char SizeY;                             // 0x09
    unsigned char spawnCol;                 // 0x0A
    unsigned char Height;                   // 0x0B
    unsigned char overlayHeight;            // 0x0C
    unsigned char pixHeight;                // 0x0D
    unsigned char MeleeRng;                 // 0x0E
    char _unk0x0F[0x1];
    int BaseW;                              // 0x10
    unsigned char HitClass;                 // 0x14
    unsigned char n15;                      // 0x15  no column
    char _unk0x16[0xF];
    unsigned char n25;                      // 0x25  no column
    unsigned char n26;                      // 0x26  no column
    char _unk0x27[0x1];
    unsigned char anCalc;                   // 0x28  no column
    char _unk0x29[0x13];
    int n3C;                                // 0x3C  no column
    int n40;                                // 0x40  no column
    char _unk0x44[0xA4];
    unsigned char flagsE8[4];               // 0xE8  bits: 0 HD, 1 TR, 2 LG, 3 RA, 4 LA, 5 RH, 6 LH, 7 SH, 8 S1, 9 S2, 10 S3, 11 S4, 12 S5, 13 S6
    //                                         14 S7, 15 S8
    unsigned char TotalPieces;              // 0xEC
    char _unk0xED[0x3];
    unsigned char flagsF0[4];               // 0xF0  bits: 0 mDT, 1 mNU, 2 mWL, 3 mGH, 4 mA1, 5 mA2, 6 mBL, 7 mSC, 8 mS1, 9 mS2, 10 mS3, 11 mS4
    //                                         12 mDD, 13 mKB, 14 mSQ, 15 mRN
    unsigned char dDT;                      // 0xF4
    unsigned char dNU;                      // 0xF5
    unsigned char dWL;                      // 0xF6
    unsigned char dGH;                      // 0xF7
    union
    {
        unsigned char dA[2];                // 0xF8  dA1 to dA2
        struct { unsigned char dA1, dA2; };
    };
    unsigned char dBL;                      // 0xFA
    unsigned char dSC;                      // 0xFB
    union
    {
        unsigned char dS[4];                // 0xFC  dS1 to dS4
        struct { unsigned char dS1, dS2, dS3, dS4; };
    };
    unsigned char dDD;                      // 0x100
    unsigned char dKB;                      // 0x101
    unsigned char dSQ;                      // 0x102
    unsigned char dRN;                      // 0x103
    unsigned char flags104[4];              // 0x104  bits: 4 A1mv, 5 A2mv, 7 SCmv, 8 S1mv, 9 S2mv, 10 S3mv, 11 S4mv
    unsigned char InfernoLen;               // 0x108
    unsigned char InfernoAnim;              // 0x109
    unsigned char InfernoRollback;          // 0x10A
    unsigned char bResurrectMode;           // 0x10B
    unsigned short ResurrectSkill;          // 0x10C
    short htTop;                            // 0x10E
    short htLeft;                           // 0x110
    short htWidth;                          // 0x112
    short htHeight;                         // 0x114
    char _unk0x116[0x2];
    int automapCel;                         // 0x118
    unsigned char localBlood;               // 0x11C
    unsigned char bleed;                    // 0x11D
    unsigned char light;                    // 0x11E
    unsigned char lightR;                   // 0x11F
    unsigned char lightG;                   // 0x120
    unsigned char lightB;                   // 0x121
    unsigned char Utrans[3];                // 0x122  Utrans to Utrans(H)
    unsigned char restore;                  // 0x125
    unsigned short SpawnUniqueMod;          // 0x126
};
static_assert(sizeof(D2MonStatsExTxt) == 0x128, "D2MonStatsExTxt");

struct D2MonStatsTxt                 // monstats.txt
{
    short Id;                               // 0x00
    unsigned char n02;                      // 0x02  no column
    char _unk0x03[0x2F];
    short BaseId;                           // 0x32
    short NextInClass;                      // 0x34
    unsigned short NameStr;                 // 0x36
    unsigned short DescStr;                 // 0x38
    char _unk0x3A[0x2];
    unsigned char pdwFlags[8];              // 0x3C  bits: 0 isSpawn, 1 isMelee, 2 noRatio, 3 opendoors, 4 SetBoss, 5 BossXfer, 6 boss
    //                                         7 primeevil, 8 npc, 9 interact, 10 inTown, 11 lUndead, 12 hUndead, 13 demon, 14 flying
    //                                         15 killable, 16 switchai, 17 nomultishot, 18 neverCount, 19 petIgnore, 20 deathDmg
    //                                         21 genericSpawn, 22 zoo, 23 placespawn, 24 inventory, 25 enabled, 27 noaura
    //                                         28 rangedtype, 29 canNotUseTwoHandedItems, 30 CannotDesecrate, 31 CannotHerald
    //                                         32 nopreventmonsterheal
    int Code;                               // 0x44
    short MonSound;                         // 0x48
    short UMonSound;                        // 0x4A
    short MonStatsEx;                       // 0x4C
    short MonProp;                          // 0x4E
    short MonType;                          // 0x50
    short AI;                               // 0x52
    short spawn;                            // 0x54
    char spawnx;                            // 0x56
    char spawny;                            // 0x57
    char spawnmode;                         // 0x58
    char _unk0x59[0x1];
    short minion[2];                        // 0x5A  minion1 to minion2
    char _unk0x5E[0x2];
    short n60;                              // 0x60  no column
    unsigned char PartyMin;                 // 0x62
    unsigned char PartyMax;                 // 0x63
    unsigned char Rarity;                   // 0x64
    unsigned char MinGrp;                   // 0x65
    unsigned char MaxGrp;                   // 0x66
    unsigned char sparsePopulate;           // 0x67
    short Velocity;                         // 0x68
    short Run;                              // 0x6A
    short n6C;                              // 0x6C  no column
    short n6E;                              // 0x6E  no column
    short MissA1;                           // 0x70
    short MissA2;                           // 0x72
    union
    {
        short MissS[4];                     // 0x74  MissS1 to MissS4
        struct { short MissS1, MissS2, MissS3, MissS4; };
    };
    short MissC;                            // 0x7C
    short MissSQ;                           // 0x7E
    short rightArmItemType;                 // 0x80
    short leftArmItemType;                  // 0x82
    unsigned char ShieldBlockOverride;      // 0x84
    char _unk0x85[0x2];
    unsigned char Align;                    // 0x87
    unsigned char TransLvl;                 // 0x88
    unsigned char threat;                   // 0x89
    unsigned char aidel[3];                 // 0x8A  aidel to aidel(H)
    unsigned char aidist[3];                // 0x8D  aidist to aidist(H)
    short aip1[3];                          // 0x90  aip1 to aip1(H)
    short aip2[3];                          // 0x96  aip2 to aip2(H)
    short aip3[3];                          // 0x9C  aip3 to aip3(H)
    short aip4[3];                          // 0xA2  aip4 to aip4(H)
    short aip5[3];                          // 0xA8  aip5 to aip5(H)
    short aip6[3];                          // 0xAE  aip6 to aip6(H)
    short aip7[3];                          // 0xB4  aip7 to aip7(H)
    short aip8[3];                          // 0xBA  aip8 to aip8(H)
    short TreasureClass;                    // 0xC0
    short TreasureClassChamp;               // 0xC2
    short TreasureClassUnique;              // 0xC4
    short TreasureClassQuest;               // 0xC6
    short TreasureClassDesecrated;          // 0xC8
    short TreasureClassDesecratedChamp;     // 0xCA
    short TreasureClassDesecratedUnique;    // 0xCC
    short TreasureClassHerald;              // 0xCE
    short TreasureClassN;                   // 0xD0
    short TreasureClassChampN;              // 0xD2
    short TreasureClassUniqueN;             // 0xD4
    short TreasureClassQuestN;              // 0xD6
    short TreasureClassDesecratedN;         // 0xD8
    short TreasureClassDesecratedChampN;    // 0xDA
    short TreasureClassDesecratedUniqueN;   // 0xDC
    short TreasureClassHeraldN;             // 0xDE
    short TreasureClassH;                   // 0xE0
    short TreasureClassChampH;              // 0xE2
    short TreasureClassUniqueH;             // 0xE4
    short TreasureClassQuestH;              // 0xE6
    short TreasureClassDesecratedH;         // 0xE8
    short TreasureClassDesecratedChampH;    // 0xEA
    short TreasureClassDesecratedUniqueH;   // 0xEC
    short TreasureClassHeraldH;             // 0xEE
    unsigned char TCQuestId;                // 0xF0
    unsigned char TCQuestCP;                // 0xF1
    unsigned char Drain[3];                 // 0xF2  Drain to Drain(H)
    unsigned char ToBlock[3];               // 0xF5  ToBlock to ToBlock(H)
    unsigned char Crit;                     // 0xF8
    char _unk0xF9[0x1];
    short SkillDamage;                      // 0xFA
    short Level[3];                         // 0xFC  Level to Level(H)
    unsigned short MinHP[3];                // 0x102  MinHP to MinHP(H)
    unsigned short MaxHP[3];                // 0x108  MaxHP to MaxHP(H)
    unsigned short AC[3];                   // 0x10E  AC to AC(H)
    unsigned short A1TH[3];                 // 0x114  A1TH to A1TH(H)
    unsigned short A2TH[3];                 // 0x11A  A2TH to A2TH(H)
    unsigned short S1TH[3];                 // 0x120  S1TH to S1TH(H)
    unsigned short Exp[3];                  // 0x126  Exp to Exp(H)
    unsigned short A1MinD[3];               // 0x12C  A1MinD to A1MinD(H)
    unsigned short A1MaxD[3];               // 0x132  A1MaxD to A1MaxD(H)
    unsigned short A2MinD[3];               // 0x138  A2MinD to A2MinD(H)
    unsigned short A2MaxD[3];               // 0x13E  A2MaxD to A2MaxD(H)
    unsigned short S1MinD[3];               // 0x144  S1MinD to S1MinD(H)
    unsigned short S1MaxD[3];               // 0x14A  S1MaxD to S1MaxD(H)
    unsigned char El1Mode;                  // 0x150
    unsigned char El2Mode;                  // 0x151
    unsigned char El3Mode;                  // 0x152
    unsigned char El1Type;                  // 0x153
    unsigned char El2Type;                  // 0x154
    unsigned char El3Type;                  // 0x155
    unsigned char El1Pct[3];                // 0x156  El1Pct to El1Pct(H)
    union
    {
        unsigned char El2Pct[3];            // 0x159  El2Pct to El2Pct(H)
        struct { unsigned char El2Pct0, El2Pct1, El2Pct2; };
    };
    union
    {
        unsigned char El3Pct[3];            // 0x15C  El3Pct to El3Pct(H)
        struct { unsigned char El3Pct0, El3Pct1, El3Pct2; };
    };
    char _unk0x15F[0x1];
    short El1MinD[3];                       // 0x160  El1MinD to El1MinD(H)
    union
    {
        short El2MinD[3];                   // 0x166  El2MinD to El2MinD(H)
        struct { short El2MinD0, El2MinD1, El2MinD2; };
    };
    union
    {
        short El3MinD[3];                   // 0x16C  El3MinD to El3MinD(H)
        struct { short El3MinD0, El3MinD1, El3MinD2; };
    };
    short El1MaxD[3];                       // 0x172  El1MaxD to El1MaxD(H)
    union
    {
        short El2MaxD[3];                   // 0x178  El2MaxD to El2MaxD(H)
        struct { short El2MaxD0, El2MaxD1, El2MaxD2; };
    };
    union
    {
        short El3MaxD[3];                   // 0x17E  El3MaxD to El3MaxD(H)
        struct { short El3MaxD0, El3MaxD1, El3MaxD2; };
    };
    short El1Dur[3];                        // 0x184  El1Dur to El1Dur(H)
    union
    {
        short El2Dur[3];                    // 0x18A  El2Dur to El2Dur(H)
        struct { short El2Dur0, El2Dur1, El2Dur2; };
    };
    union
    {
        short El3Dur[3];                    // 0x190  El3Dur to El3Dur(H)
        struct { short El3Dur0, El3Dur1, El3Dur2; };
    };
    short ResDm[3];                         // 0x196  ResDm to ResDm(H)
    short ResMa[3];                         // 0x19C  ResMa to ResMa(H)
    short ResFi[3];                         // 0x1A2  ResFi to ResFi(H)
    short ResLi[3];                         // 0x1A8  ResLi to ResLi(H)
    short ResCo[3];                         // 0x1AE  ResCo to ResCo(H)
    short ResPo[3];                         // 0x1B4  ResPo to ResPo(H)
    char ColdEffect[3];                     // 0x1BA  ColdEffect to ColdEffect(H)
    char _unk0x1BD[0x3];
    int SendSkills;                         // 0x1C0
    short nSkills[8];                       // 0x1C4  Skill1 to Skill8
    unsigned char nSkillModes;              // 0x1D4  no column
    char _unk0x1D5[0x7];
    unsigned char n1DC;                     // 0x1DC  no column
    char _unk0x1DD[0xF];
    unsigned char Sk1lvl;                   // 0x1EC
    unsigned char Sk2lvl;                   // 0x1ED
    unsigned char Sk3lvl;                   // 0x1EE
    unsigned char Sk4lvl;                   // 0x1EF
    unsigned char Sk5lvl;                   // 0x1F0
    unsigned char Sk6lvl;                   // 0x1F1
    unsigned char Sk7lvl;                   // 0x1F2
    unsigned char Sk8lvl;                   // 0x1F3
    int nRegenRate;                         // 0x1F4
    unsigned char SplEndDeath;              // 0x1F8
    unsigned char SplGetModeChart;          // 0x1F9
    unsigned char SplEndGeneric;            // 0x1FA
    unsigned char SplClientEnd;             // 0x1FB
};
static_assert(sizeof(D2MonStatsTxt) == 0x1FC, "D2MonStatsTxt");

struct D2ObjectsTxt                 // objects.txt
{
    short Class;                            // 0x00
    unsigned char n02;                      // 0x02  no column
    char _unk0x03[0x3F];
    char Name[64];                          // 0x42
    char Token[2];                          // 0x82
    char _unk0x84[0x1];
    union
    {
        unsigned char Selectable[8];        // 0x85  Selectable0 to Selectable7
        struct { unsigned char Selectable0, Selectable1, Selectable2, Selectable3, Selectable4, Selectable5, Selectable6, Selectable7; };
    };
    char _unk0x8D[0x3];
    int SizeX;                              // 0x90
    int SizeY;                              // 0x94
    unsigned int FrameCnt[8];               // 0x98  FrameCnt0 to FrameCnt7
    unsigned short FrameDelta[8];           // 0xB8  FrameDelta0 to FrameDelta7
    unsigned char CycleAnim[8];             // 0xC8  CycleAnim0 to CycleAnim7
    unsigned char Lit[8];                   // 0xD0  Lit0 to Lit7
    unsigned char BlocksLight[8];           // 0xD8  BlocksLight0 to BlocksLight7
    unsigned char HasCollision[8];          // 0xE0  HasCollision0 to HasCollision7
    unsigned char IsAttackable0;            // 0xE8
    unsigned char Start[8];                 // 0xE9  Start0 to Start7
    unsigned char OrderFlag[8];             // 0xF1  OrderFlag0 to OrderFlag7
    unsigned char EnvEffect;                // 0xF9
    unsigned char IsDoor;                   // 0xFA
    unsigned char BlocksVis;                // 0xFB
    unsigned char Orientation;              // 0xFC
    unsigned char PreOperate;               // 0xFD
    unsigned char Mode[8];                  // 0xFE  Mode0 to Mode7
    char _unk0x106[0x2];
    int Xoffset;                            // 0x108
    int Yoffset;                            // 0x10C
    unsigned char Draw;                     // 0x110
    unsigned char HD;                       // 0x111
    unsigned char TR;                       // 0x112
    unsigned char LG;                       // 0x113
    unsigned char RA;                       // 0x114
    unsigned char LA;                       // 0x115
    unsigned char RH;                       // 0x116
    unsigned char LH;                       // 0x117
    unsigned char SH;                       // 0x118
    union
    {
        unsigned char S[8];                 // 0x119  S1 to S8
        struct { unsigned char S1, S2, S3, S4, S5, S6, S7, S8; };
    };
    unsigned char TotalPieces;              // 0x121
    unsigned char XSpace;                   // 0x122
    unsigned char YSpace;                   // 0x123
    unsigned char Red;                      // 0x124
    unsigned char Green;                    // 0x125
    unsigned char Blue;                     // 0x126
    unsigned char SubClass;                 // 0x127
    int NameOffset;                         // 0x128
    char _unk0x12C[0x1];
    unsigned char MonsterOK;                // 0x12D
    unsigned char ShrineFunction;           // 0x12E
    unsigned char Lockable;                 // 0x12F
    unsigned char Gore;                     // 0x130
    unsigned char Restore;                  // 0x131
    unsigned char RestoreVirgins;           // 0x132
    unsigned char Sync;                     // 0x133
    int Parm[5];                            // 0x134  Parm0 to Parm4
    unsigned char bDamage;                  // 0x148
    unsigned char CollisionSubst;           // 0x149
    char _unk0x14A[0x2];
    int Left;                               // 0x14C
    int Top;                                // 0x150
    int Width;                              // 0x154
    int Height;                             // 0x158
    unsigned char bInitFunction;            // 0x15C
    unsigned char bPopulateFunction;        // 0x15D
    unsigned char OperateFn;                // 0x15E
    unsigned char ClientFn;                 // 0x15F
    unsigned char Overlay;                  // 0x160
    unsigned char BlockMissile;             // 0x161
    unsigned char DrawUnder;                // 0x162
    unsigned char OpenWarp;                 // 0x163
    int AutoMap;                            // 0x164
};
static_assert(sizeof(D2ObjectsTxt) == 0x168, "D2ObjectsTxt");

struct D2OverlayTxt                 // Overlay.txt
{
    short overlay;                          // 0x00
    char _unk0x02[0x30];
    char Filename[64];                      // 0x32
    short version;                          // 0x72
    char Character[48];                     // 0x74
    unsigned char PreDraw;                  // 0xA4
    char _unk0xA5[0x3];
    int n1ofN;                              // 0xA8
    int Xoffset;                            // 0xAC
    int Yoffset;                            // 0xB0
    int Height1;                            // 0xB4
    int Height2;                            // 0xB8
    int Height3;                            // 0xBC
    int Height4;                            // 0xC0
    int AnimRate;                           // 0xC4
    int InitRadius;                         // 0xC8
    int Radius;                             // 0xCC
    int LoopWaitTime;                       // 0xD0
    unsigned char Trans;                    // 0xD4
    unsigned char Red;                      // 0xD5
    unsigned char Green;                    // 0xD6
    unsigned char Blue;                     // 0xD7
    unsigned char NumDirections;            // 0xD8
    unsigned char LocalBlood;               // 0xD9
    unsigned char WeaponStateFlags;         // 0xDA
    unsigned char WeaponStateGroup;         // 0xDB
    short StartSound;                       // 0xDC
    char _unk0xDE[0x2];
};
static_assert(sizeof(D2OverlayTxt) == 0xE0, "D2OverlayTxt");

struct D2PetTypeTxt                 // pettype.txt
{
    int petType;                            // 0x00
    unsigned char flags[4];                 // 0x04  bits: 0 warp, 1 range, 2 partysend, 3 unsummon, 4 automap, 5 drawhp
    int pool;                               // 0x08
    short group;                            // 0x0C
    short basemax;                          // 0x0E
    unsigned short name;                    // 0x10
    unsigned char icontype;                 // 0x12
    char baseicon[32];                      // 0x13
    char micon1[32];                        // 0x33
    char micon2[32];                        // 0x53
    char micon3[32];                        // 0x73
    char micon4[32];                        // 0x93
    char _unk0xB3[0x1];
    unsigned char nB4;                      // 0xB4  no column
    char _unk0xB5[0x1];
    union
    {
        short mclass[4];                    // 0xB6  mclass1 to mclass4
        struct { short mclass1, mclass2, mclass3, mclass4; };
    };
    unsigned char nBE;                      // 0xBE  no column
    char _unk0xBF[0x1];
    union
    {
        short overridename[4];              // 0xC0  overridename1 to overridename4
        struct { short overridename1, overridename2, overridename3, overridename4; };
    };
};
static_assert(sizeof(D2PetTypeTxt) == 0xC8, "D2PetTypeTxt");

struct D2RunesTxt                 // runes.txt
{
    char name[64];                          // 0x00
    short firstLadderSeason;                // 0x40
    unsigned short lastLadderSeason;        // 0x42
    unsigned char complete;                 // 0x44
    char _unk0x45[0x1];
    unsigned short wRuneId;                 // 0x46  no column
    char _unk0x48[0x2];
    union
    {
        short itype[6];                     // 0x4A  itype1 to itype6
        struct { short itype1, itype2, itype3, itype4, itype5, itype6; };
    };
    union
    {
        short etype[3];                     // 0x56  etype1 to etype3
        struct { short etype1, etype2, etype3; };
    };
    union
    {
        unsigned int rune[6];               // 0x5C  rune1 to rune6
        struct { unsigned int rune1, rune2, rune3, rune4, rune5, rune6; };
    };
    int t1code1;                            // 0x74
    int t1param1;                           // 0x78
    int t1min1;                             // 0x7C
    int t1max1;                             // 0x80
    int t1code2;                            // 0x84
    int t1param2;                           // 0x88
    int t1min2;                             // 0x8C
    int t1max2;                             // 0x90
    int t1code3;                            // 0x94
    int t1param3;                           // 0x98
    int t1min3;                             // 0x9C
    int t1max3;                             // 0xA0
    int t1code4;                            // 0xA4
    int t1param4;                           // 0xA8
    int t1min4;                             // 0xAC
    int t1max4;                             // 0xB0
    int t1code5;                            // 0xB4
    int t1param5;                           // 0xB8
    int t1min5;                             // 0xBC
    int t1max5;                             // 0xC0
    int t1code6;                            // 0xC4
    int t1param6;                           // 0xC8
    int t1min6;                             // 0xCC
    int t1max6;                             // 0xD0
    int t1code7;                            // 0xD4
    int t1param7;                           // 0xD8
    int t1min7;                             // 0xDC
    int t1max7;                             // 0xE0
    unsigned char flags[4];                 // 0xE4  bits: 1 disallowCraftingInLadder, 2 disallowCraftingInNonLadder
};
static_assert(sizeof(D2RunesTxt) == 0xE8, "D2RunesTxt");

struct D2SetItemsTxt                 // SetItems.txt
{
    short n00;                              // 0x00  no column
    char index[32];                         // 0x02
    unsigned short nVersion;                // 0x22  no column
    unsigned short wNameStr;                // 0x24  no column
    char _unk0x26[0x2];
    int item;                               // 0x28
    union
    {
        unsigned char flags[4];             // 0x2C  bits: 0 spawnable, 2 disabled, 3 disableChronicle
        struct { unsigned char flags0, flags1, flags2, flags3; };
    };
    short set;                              // 0x30
    short n32;                              // 0x32  no column
    short lvl;                              // 0x34
    short lvlReq;                           // 0x36
    int rarity;                             // 0x38
    int costMult;                           // 0x3C
    int costAdd;                            // 0x40
    char chrtransform;                      // 0x44
    char invtransform;                      // 0x45
    char flippyfile[32];                    // 0x46
    char invfile[32];                       // 0x66
    short dropsound;                        // 0x86
    short usesound;                         // 0x88
    unsigned short firstLadderSeason;       // 0x8A
    unsigned short lastLadderSeason;        // 0x8C
    char _unk0x8E[0x2];
    int DropConditionCalc;                  // 0x90
    unsigned char dropsfxframe;             // 0x94
    unsigned char addFunc;                  // 0x95
    char _unk0x96[0x2];
    int prop1;                              // 0x98
    int par1;                               // 0x9C
    int min1;                               // 0xA0
    int max1;                               // 0xA4
    int prop2;                              // 0xA8
    int par2;                               // 0xAC
    int min2;                               // 0xB0
    int max2;                               // 0xB4
    int prop3;                              // 0xB8
    int par3;                               // 0xBC
    int min3;                               // 0xC0
    int max3;                               // 0xC4
    int prop4;                              // 0xC8
    int par4;                               // 0xCC
    int min4;                               // 0xD0
    int max4;                               // 0xD4
    int prop5;                              // 0xD8
    int par5;                               // 0xDC
    int min5;                               // 0xE0
    int max5;                               // 0xE4
    int prop6;                              // 0xE8
    int par6;                               // 0xEC
    int min6;                               // 0xF0
    int max6;                               // 0xF4
    int prop7;                              // 0xF8
    int par7;                               // 0xFC
    int min7;                               // 0x100
    int max7;                               // 0x104
    int prop8;                              // 0x108
    int par8;                               // 0x10C
    int min8;                               // 0x110
    int max8;                               // 0x114
    int prop9;                              // 0x118
    int par9;                               // 0x11C
    int min9;                               // 0x120
    int max9;                               // 0x124
    int aprop1a;                            // 0x128
    int apar1a;                             // 0x12C
    int amin1a;                             // 0x130
    int amax1a;                             // 0x134
    int aprop1b;                            // 0x138
    int apar1b;                             // 0x13C
    int amin1b;                             // 0x140
    int amax1b;                             // 0x144
    int aprop2a;                            // 0x148
    int apar2a;                             // 0x14C
    int amin2a;                             // 0x150
    int amax2a;                             // 0x154
    int aprop2b;                            // 0x158
    int apar2b;                             // 0x15C
    int amin2b;                             // 0x160
    int amax2b;                             // 0x164
    int aprop3a;                            // 0x168
    int apar3a;                             // 0x16C
    int amin3a;                             // 0x170
    int amax3a;                             // 0x174
    int aprop3b;                            // 0x178
    int apar3b;                             // 0x17C
    int amin3b;                             // 0x180
    int amax3b;                             // 0x184
    int aprop4a;                            // 0x188
    int apar4a;                             // 0x18C
    int amin4a;                             // 0x190
    int amax4a;                             // 0x194
    int aprop4b;                            // 0x198
    int apar4b;                             // 0x19C
    int amin4b;                             // 0x1A0
    int amax4b;                             // 0x1A4
    int aprop5a;                            // 0x1A8
    int apar5a;                             // 0x1AC
    int amin5a;                             // 0x1B0
    int amax5a;                             // 0x1B4
    int aprop5b;                            // 0x1B8
    int apar5b;                             // 0x1BC
    int amin5b;                             // 0x1C0
    int amax5b;                             // 0x1C4
    int diablocloneweight;                  // 0x1C8
};
static_assert(sizeof(D2SetItemsTxt) == 0x1CC, "D2SetItemsTxt");

struct D2SetsTxt                 // Sets.txt
{
    short index;                            // 0x00
    short name;                             // 0x02
    unsigned short version;                 // 0x04
    char _unk0x06[0x6];
    int n0C;                                // 0x0C  no column
    unsigned char uiclass;                  // 0x10
    char _unk0x11[0x3];
    int pcode2a;                            // 0x14
    int pparam2a;                           // 0x18
    int pmin2a;                             // 0x1C
    int pmax2a;                             // 0x20
    int pcode2b;                            // 0x24
    int pparam2b;                           // 0x28
    int pmin2b;                             // 0x2C
    int pmax2b;                             // 0x30
    int pcode3a;                            // 0x34
    int pparam3a;                           // 0x38
    int pmin3a;                             // 0x3C
    int pmax3a;                             // 0x40
    int pcode3b;                            // 0x44
    int pparam3b;                           // 0x48
    int pmin3b;                             // 0x4C
    int pmax3b;                             // 0x50
    int pcode4a;                            // 0x54
    int pparam4a;                           // 0x58
    int pmin4a;                             // 0x5C
    int pmax4a;                             // 0x60
    int pcode4b;                            // 0x64
    int pparam4b;                           // 0x68
    int pmin4b;                             // 0x6C
    int pmax4b;                             // 0x70
    int pcode5a;                            // 0x74
    int pparam5a;                           // 0x78
    int pmin5a;                             // 0x7C
    int pmax5a;                             // 0x80
    int pcode5b;                            // 0x84
    int pparam5b;                           // 0x88
    int pmin5b;                             // 0x8C
    int pmax5b;                             // 0x90
    int fcode1;                             // 0x94
    int fparam1;                            // 0x98
    int fmin1;                              // 0x9C
    int fmax1;                              // 0xA0
    int fcode2;                             // 0xA4
    int fparam2;                            // 0xA8
    int fmin2;                              // 0xAC
    int fmax2;                              // 0xB0
    int fcode3;                             // 0xB4
    int fparam3;                            // 0xB8
    int fmin3;                              // 0xBC
    int fmax3;                              // 0xC0
    int fcode4;                             // 0xC4
    int fparam4;                            // 0xC8
    int fmin4;                              // 0xCC
    int fmax4;                              // 0xD0
    int fcode5;                             // 0xD4
    int fparam5;                            // 0xD8
    int fmin5;                              // 0xDC
    int fmax5;                              // 0xE0
    int fcode6;                             // 0xE4
    int fparam6;                            // 0xE8
    int fmin6;                              // 0xEC
    int fmax6;                              // 0xF0
    int fcode7;                             // 0xF4
    int fparam7;                            // 0xF8
    int fmin7;                              // 0xFC
    int fmax7;                              // 0x100
    int fcode8;                             // 0x104
    int fparam8;                            // 0x108
    int fmin8;                              // 0x10C
    int fmax8;                              // 0x110
    char _unk0x114[0x1C];
    unsigned char n130;                     // 0x130  no column
    char _unk0x131[0x2F];
};
static_assert(sizeof(D2SetsTxt) == 0x160, "D2SetsTxt");

struct D2ShrinesTxt                 // shrines.txt
{
    unsigned char Code;                     // 0x00
    char _unk0x01[0x3];
    union
    {
        int Arg[2];                         // 0x04  Arg0 to Arg1
        struct { int Arg0, Arg1; };
    };
    int DurationInFrames;                   // 0x0C
    unsigned char resetTimeInMinutes;       // 0x10
    char _unk0x11[0x1];
    short StringName;                       // 0x12
    unsigned short StringPhrase;            // 0x14
    unsigned char effectclass;              // 0x16
    char _unk0x17[0x1];
    int LevelMin;                           // 0x18
};
static_assert(sizeof(D2ShrinesTxt) == 0x1C, "D2ShrinesTxt");

struct D2SkillsTxt                 // skills.txt
{
    short skill;                            // 0x00
    unsigned char n02;                      // 0x02  no column
    char _unk0x03[0x21];
    unsigned char flags[8];                 // 0x24  bits: 0 decquant, 1 lob, 2 progressive, 3 finishing, 4 passive, 5 aura, 6 periodic
    //                                         7 prgstack, 8 InTown, 9 Kick, 10 InGame, 11 repeat, 12 stsuccessonly, 13 stsounddelay
    //                                         14 weaponsnd, 15 immediate, 16 noammo, 17 enhanceable, 18 durability, 19 UseAttackRate
    //                                         20 TargetableOnly, 21 SearchEnemyXY, 22 SearchEnemyNear, 23 SearchOpenXY
    //                                         24 TargetCorpse, 25 TargetPet, 26 TargetAlly, 27 TargetItem, 28 AttackNoMana
    //                                         29 ItemTgtDo, 30 leftskill, 31 interrupt, 32 TgtPlaceCheck, 33 ItemUseRestrict
    //                                         34 ItemCheckStart, 35 ItemCltCheckStart, 36 scroll, 37 usemanaondo, 38 warp
    //                                         39 rightskill, 40 alwayshit, 41 KeepCursorStateOnKill, 42 ContinueCastUnselected
    //                                         43 ClearSelectedOnHold, 44 requirespettype, 45 requiresweapon, 46 periodicClearAura
    char charclass;                         // 0x2C
    char _unk0x2D[0x3];
    char anim;                              // 0x30
    char monanim;                           // 0x31
    char seqtrans;                          // 0x32
    unsigned char seqnum;                   // 0x33
    char range;                             // 0x34
    unsigned char SelectProc;               // 0x35
    unsigned char seqinput;                 // 0x36
    char _unk0x37[0x1];
    short itypea[3];                        // 0x38  itypea1 to itypea3
    union
    {
        short itypeb[3];                    // 0x3E  itypeb1 to itypeb3
        struct { short itypeb1, itypeb2, itypeb3; };
    };
    union
    {
        short etypea[2];                    // 0x44  etypea1 to etypea2
        struct { short etypea1, etypea2; };
    };
    union
    {
        short etypeb[2];                    // 0x48  etypeb1 to etypeb2
        struct { short etypeb1, etypeb2; };
    };
    short srvstfunc;                        // 0x4C
    short srvdofunc;                        // 0x4E
    short srvprgfunc[3];                    // 0x50  srvprgfunc1 to srvprgfunc3
    char _unk0x56[0x2];
    union
    {
        int wProgCalc[3];                   // 0x58  prgcalc1 to prgcalc3
        struct { int prgcalc1, prgcalc2, prgcalc3; };
    };
    unsigned char prgdam;                   // 0x64
    char _unk0x65[0x1];
    short srvmissile;                       // 0x66
    short wSrvMissileEx[3];                 // 0x68  srvmissilea to srvmissilec
    short srvoverlay;                       // 0x6E
    int aurafilter;                         // 0x70
    short wAuraStat[6];                     // 0x74  aurastat1 to aurastat6
    int auralencalc;                        // 0x80
    int aurarangecalc;                      // 0x84
    union
    {
        int aurastatcalc[6];                // 0x88  aurastatcalc1 to aurastatcalc6
        struct { int aurastatcalc1, aurastatcalc2, aurastatcalc3, aurastatcalc4, aurastatcalc5, aurastatcalc6; };
    };
    short wAuraState;                       // 0xA0
    short wAuraTargetState;                 // 0xA2
    short auraevent[4];                     // 0xA4  auraevent1 to auraevent4
    short auraeventfunc[4];                 // 0xAC  auraeventfunc1 to auraeventfunc4
    short wPassiveState;                    // 0xB4
    short passiveitype;                     // 0xB6
    unsigned char passivereqweaponcount;    // 0xB8
    char _unk0xB9[0x1];
    short wPassiveStat[14];                 // 0xBA  passivestat1 to passivestat14
    char _unk0xD6[0x2];
    union
    {
        int passivecalc[14];                // 0xD8  passivecalc1 to passivecalc14
        struct { int passivecalc1, passivecalc2, passivecalc3, passivecalc4, passivecalc5, passivecalc6, passivecalc7, passivecalc8, passivecalc9, passivecalc10, passivecalc11, passivecalc12, passivecalc13, passivecalc14; };
    };
    short wSummon;                          // 0x110
    signed char bPetType;                   // 0x112
    unsigned char summode;                  // 0x113
    int petmax;                             // 0x114
    short sumskill[5];                      // 0x118  sumskill1 to sumskill5
    char _unk0x122[0x2];
    int sumsk1calc;                         // 0x124
    int sumsk2calc;                         // 0x128
    int sumsk3calc;                         // 0x12C
    int sumsk4calc;                         // 0x130
    int sumsk5calc;                         // 0x134
    int sumumod;                            // 0x138
    short sumoverlay;                       // 0x13C
    short cltmissile;                       // 0x13E
    short cltmissilea;                      // 0x140
    short cltmissileb;                      // 0x142
    short cltmissilec;                      // 0x144
    short cltmissiled;                      // 0x146
    short cltstfunc;                        // 0x148
    short cltdofunc;                        // 0x14A
    unsigned short cltprgfunc[3];           // 0x14C  cltprgfunc1 to cltprgfunc3
    short stsound;                          // 0x152
    unsigned short stsoundclass;            // 0x154
    short dosound;                          // 0x156
    short dosoundA;                         // 0x158
    short dosoundB;                         // 0x15A
    short castoverlay;                      // 0x15C
    short tgtoverlay;                       // 0x15E
    short tgtsound;                         // 0x160
    short prgoverlay;                       // 0x162
    short prgsound;                         // 0x164
    short cltoverlaya;                      // 0x166
    short cltoverlayb;                      // 0x168
    char _unk0x16A[0x2];
    union
    {
        int cltcalc[3];                     // 0x16C  cltcalc1 to cltcalc3
        struct { int cltcalc1, cltcalc2, cltcalc3; };
    };
    unsigned char ItemTarget;               // 0x178
    char _unk0x179[0x1];
    short ItemCastSound;                    // 0x17A
    short ItemCastOverlay;                  // 0x17C
    char _unk0x17E[0x2];
    int perdelay;                           // 0x180
    short maxlvl;                           // 0x184
    unsigned short ResultFlags;             // 0x186
    unsigned int HitFlags;                  // 0x188
    int HitClass;                           // 0x18C
    union
    {
        int calc[10];                       // 0x190  calc1 to calc10
        struct { int calc1, calc2, calc3, calc4, calc5, calc6, calc7, calc8, calc9, calc10; };
    };
    int Param[20];                          // 0x1B8  Param1 to Param20
    unsigned char weapsel;                  // 0x208
    char _unk0x209[0x1];
    short nItemEffect;                      // 0x20A
    short ItemCltEffect;                    // 0x20C
    char _unk0x20E[0x2];
    int skpoints;                           // 0x210
    short reqlevel;                         // 0x214
    short reqstr;                           // 0x216
    short reqdex;                           // 0x218
    short reqint;                           // 0x21A
    short reqvit;                           // 0x21C
    short reqskill[3];                      // 0x21E  reqskill1 to reqskill3
    short startmana;                        // 0x224
    short minmana;                          // 0x226
    short manashift;                        // 0x228
    short mana;                             // 0x22A
    short lvlmana;                          // 0x22C
    unsigned char prgchargestocast;         // 0x22E
    unsigned char prgchargesconsumed;       // 0x22F
    unsigned char attackrank;               // 0x230
    unsigned char lineofsight;              // 0x231
    char _unk0x232[0x2];
    int globaldelay;                        // 0x234
    int localdelay;                         // 0x238
    short skilldesc;                        // 0x23C
    char _unk0x23E[0x2];
    int ToHit;                              // 0x240
    int LevToHit;                           // 0x244
    int ToHitCalc;                          // 0x248
    unsigned char HitShift;                 // 0x24C
    unsigned char SrcDam;                   // 0x24D
    char _unk0x24E[0x2];
    int MinDam;                             // 0x250
    int MaxDam;                             // 0x254
    int MinLevDam1;                         // 0x258
    int MinLevDam2;                         // 0x25C
    int MinLevDam3;                         // 0x260
    int MinLevDam4;                         // 0x264
    int MinLevDam5;                         // 0x268
    int MaxLevDam1;                         // 0x26C
    int MaxLevDam2;                         // 0x270
    int MaxLevDam3;                         // 0x274
    int MaxLevDam4;                         // 0x278
    int MaxLevDam5;                         // 0x27C
    int DmgSymPerCalc;                      // 0x280
    unsigned char EType;                    // 0x284
    char _unk0x285[0x3];
    int EMin;                               // 0x288
    int EMax;                               // 0x28C
    int EMinLev[5];                         // 0x290  EMinLev1 to EMinLev5
    int EMaxLev1;                           // 0x2A4
    int EMaxLev2;                           // 0x2A8
    int EMaxLev3;                           // 0x2AC
    int EMaxLev4;                           // 0x2B0
    int EMaxLev5;                           // 0x2B4
    int EDmgSymPerCalc;                     // 0x2B8
    int ELen;                               // 0x2BC
    int ELevLen1;                           // 0x2C0
    int ELevLen2;                           // 0x2C4
    int ELevLen3;                           // 0x2C8
    int ELenSymPerCalc;                     // 0x2CC
    unsigned char restrict;                 // 0x2D0
    char _unk0x2D1[0x1];
    union
    {
        short state[3];                     // 0x2D2  state1 to state3
        struct { short state1, state2, state3; };
    };
    unsigned char aitype;                   // 0x2D8
    char _unk0x2D9[0x1];
    short aibonus;                          // 0x2DA
    int costMult;                           // 0x2DC
    int costAdd;                            // 0x2E0
    unsigned char useServerMissilesOnRemoteClients;// 0x2E4
    char _unk0x2E5[0x1];
    short srvstopfunc;                      // 0x2E6
    short cltstopfunc;                      // 0x2E8
    char _unk0x2EA[0x2];
};
static_assert(sizeof(D2SkillsTxt) == 0x2EC, "D2SkillsTxt");

struct D2StatesTxt                 // states.txt
{
    short state;                            // 0x00
    short overlay[4];                       // 0x02  overlay1 to overlay4
    short castoverlay;                      // 0x0A
    short removerlay;                       // 0x0C
    short nProgOverlay;                     // 0x0E
    unsigned char pdwFlags[8];              // 0x10  bits: 0 nosend, 1 aura, 2 hide, 3 hidedead, 4 transform, 5 pgsv, 6 active, 7 remhit
    //                                         8 damblue, 9 damred, 10 attblue, 11 attred, 12 curse, 13 curable, 14 plrstaydeath
    //                                         15 monstaydeath, 16 bossstaydeath, 17 disguise, 18 restrict, 19 blue, 20 armblue
    //                                         21 rfblue, 22 rcblue, 23 rlblue, 24 rpblue, 25 stambarblue, 26 armred, 27 rfred
    //                                         28 rcred, 29 rlred, 30 rpred, 31 exp, 32 shatter, 33 life, 34 udead, 35 green
    //                                         36 nooverlays, 37 noclear, 38 bossinv, 39 meleeonly, 40 notondead, 41 sunderfull
    //                                         42 sunder-res-reduce
    short nStat;                            // 0x18
    short setfunc;                          // 0x1A
    short remfunc;                          // 0x1C
    short group;                            // 0x1E
    unsigned char colorpri;                 // 0x20
    unsigned char colorshift;               // 0x21
    unsigned char lightR;                   // 0x22
    unsigned char lightG;                   // 0x23
    unsigned char lightB;                   // 0x24
    char _unk0x25[0x1];
    short onsound;                          // 0x26
    short offsound;                         // 0x28
    short itemtype;                         // 0x2A
    unsigned char itemtrans;                // 0x2C
    unsigned char gfxtype;                  // 0x2D
    short gfxclass;                         // 0x2E
    short cltevent;                         // 0x30
    short clteventfunc;                     // 0x32
    short cltactivefunc;                    // 0x34
    short srvactivefunc;                    // 0x36
    short skill;                            // 0x38
    short missile;                          // 0x3A
    unsigned char canstack;                 // 0x3C
    char _unk0x3D[0x3];
    int vfxweaponstate;                     // 0x40
};
static_assert(sizeof(D2StatesTxt) == 0x44, "D2StatesTxt");

struct D2SuperUniquesTxt                 // SuperUniques.txt
{
    short Superunique;                      // 0x00
    unsigned short Name;                    // 0x02
    short n04;                              // 0x04  no column
    char _unk0x06[0x2];
    int Class;                              // 0x08
    int hcIdx;                              // 0x0C
    int Mod[3];                             // 0x10  Mod1 to Mod3
    int MonSound;                           // 0x1C
    int MinGrp;                             // 0x20
    int MaxGrp;                             // 0x24
    unsigned char AutoPos;                  // 0x28
    unsigned char Stacks;                   // 0x29
    unsigned char Replaceable;              // 0x2A
    unsigned char Utrans[3];                // 0x2B  Utrans to Utrans(H)
    short TC;                               // 0x2E
    short TCDesecrated;                     // 0x30
    short TCN;                              // 0x32
    short TCNDesecrated;                    // 0x34
    short TCH;                              // 0x36
    short TCHDesecrated;                    // 0x38
    char _unk0x3A[0x2];
};
static_assert(sizeof(D2SuperUniquesTxt) == 0x3C, "D2SuperUniquesTxt");

struct D2UniqueItemsTxt                 // UniqueItems.txt
{
    char _unk0x00[0x2];
    char index[32];                         // 0x02
    unsigned short wNameStr;                // 0x22  no column
    unsigned short wVersion;                // 0x24
    char _unk0x26[0x2];
    int code;                               // 0x28
    union
    {
        unsigned char flags[4];             // 0x2C  bits: 0 spawnable, 1 nolimit, 2 disabled, 3 disableChronicle
        struct { unsigned char flags0, flags1, flags2, flags3; };
    };
    int carry1;                             // 0x30
    int rarity;                             // 0x34
    short lvl;                              // 0x38
    short lvlReq;                           // 0x3A
    char chrtransform;                      // 0x3C
    char invtransform;                      // 0x3D
    char flippyfile[32];                    // 0x3E
    char invfile[32];                       // 0x5E
    char _unk0x7E[0x2];
    int costMult;                           // 0x80
    int costAdd;                            // 0x84
    short dropsound;                        // 0x88
    short usesound;                         // 0x8A
    short firstLadderSeason;                // 0x8C
    short lastLadderSeason;                 // 0x8E
    int DropConditionCalc;                  // 0x90
    unsigned char dropsfxframe;             // 0x94
    char _unk0x95[0x3];
    int prop1;                              // 0x98
    int par1;                               // 0x9C
    int min1;                               // 0xA0
    int max1;                               // 0xA4
    int prop2;                              // 0xA8
    int par2;                               // 0xAC
    int min2;                               // 0xB0
    int max2;                               // 0xB4
    int prop3;                              // 0xB8
    int par3;                               // 0xBC
    int min3;                               // 0xC0
    int max3;                               // 0xC4
    int prop4;                              // 0xC8
    int par4;                               // 0xCC
    int min4;                               // 0xD0
    int max4;                               // 0xD4
    int prop5;                              // 0xD8
    int par5;                               // 0xDC
    int min5;                               // 0xE0
    int max5;                               // 0xE4
    int prop6;                              // 0xE8
    int par6;                               // 0xEC
    int min6;                               // 0xF0
    int max6;                               // 0xF4
    int prop7;                              // 0xF8
    int par7;                               // 0xFC
    int min7;                               // 0x100
    int max7;                               // 0x104
    int prop8;                              // 0x108
    int par8;                               // 0x10C
    int min8;                               // 0x110
    int max8;                               // 0x114
    int prop9;                              // 0x118
    int par9;                               // 0x11C
    int min9;                               // 0x120
    int max9;                               // 0x124
    int prop10;                             // 0x128
    int par10;                              // 0x12C
    int min10;                              // 0x130
    int max10;                              // 0x134
    int prop11;                             // 0x138
    int par11;                              // 0x13C
    int min11;                              // 0x140
    int max11;                              // 0x144
    int prop12;                             // 0x148
    int par12;                              // 0x14C
    int min12;                              // 0x150
    int max12;                              // 0x154
    int diablocloneweight;                  // 0x158
};
static_assert(sizeof(D2UniqueItemsTxt) == 0x15C, "D2UniqueItemsTxt");

struct D2UniqueMonsterTxt                 // monumod.txt
{
    short uniquemod;                        // 0x00
    char _unk0x02[0x2];
    unsigned short version;                 // 0x04
    unsigned char enabled;                  // 0x06
    unsigned char xfer;                     // 0x07
    unsigned char champion;                 // 0x08
    unsigned char fpick;                    // 0x09
    short exclude[2];                       // 0x0A  exclude1 to exclude2
    short cpick[3];                         // 0x0E  cpick to cpick (H)
    short upick[3];                         // 0x14  upick to upick (H)
    char _unk0x1A[0x2];
    int constants;                          // 0x1C
};
static_assert(sizeof(D2UniqueMonsterTxt) == 0x20, "D2UniqueMonsterTxt");

struct D2SkillDescTxt                 // skilldesc.txt
{
    short skilldesc;                        // 0x00
    char skillpage;                         // 0x02
    char skillrow;                          // 0x03
    char skillcolumn;                       // 0x04
    char ListRow;                           // 0x05
    unsigned char iconcel;                  // 0x06
    unsigned char hireableiconcel;          // 0x07
    short strName;                          // 0x08
    short strShort;                         // 0x0A
    short strLong;                          // 0x0C
    short strAlt;                           // 0x0E
    unsigned short descdam;                 // 0x10
    unsigned short descatt;                 // 0x12
    int ddamCalc[2];                        // 0x14  ddam calc1 to ddam calc2
    unsigned char p1dmelem;                 // 0x1C
    unsigned char p2dmelem;                 // 0x1D
    unsigned char p3dmelem;                 // 0x1E
    char _unk0x1F[0x1];
    int p1dmmin;                            // 0x20
    int p2dmmin;                            // 0x24
    int p3dmmin;                            // 0x28
    int p1dmmax;                            // 0x2C
    int p2dmmax;                            // 0x30
    int p3dmmax;                            // 0x34
    unsigned short descmissile[3];          // 0x38  descmissile1 to descmissile3
    unsigned char descline[6];              // 0x3E  descline1 to descline6
    union
    {
        unsigned char dsc2line[5];          // 0x44  dsc2line1 to dsc2line5
        struct { unsigned char dsc2line1, dsc2line2, dsc2line3, dsc2line4, dsc2line5; };
    };
    union
    {
        unsigned char dsc3line[7];          // 0x49  dsc3line1 to dsc3line7
        struct { unsigned char dsc3line1, dsc3line2, dsc3line3, dsc3line4, dsc3line5, dsc3line6, dsc3line7; };
    };
    unsigned short desctexta[6];            // 0x50  desctexta1 to desctexta6
    union
    {
        short dsc2texta[5];                 // 0x5C  dsc2texta1 to dsc2texta5
        struct { short dsc2texta1, dsc2texta2, dsc2texta3, dsc2texta4, dsc2texta5; };
    };
    union
    {
        short dsc3texta[7];                 // 0x66  dsc3texta1 to dsc3texta7
        struct { short dsc3texta1, dsc3texta2, dsc3texta3, dsc3texta4, dsc3texta5, dsc3texta6, dsc3texta7; };
    };
    unsigned short desctextb[6];            // 0x74  desctextb1 to desctextb6
    union
    {
        short dsc2textb[5];                 // 0x80  dsc2textb1 to dsc2textb5
        struct { short dsc2textb1, dsc2textb2, dsc2textb3, dsc2textb4, dsc2textb5; };
    };
    union
    {
        short dsc3textb[7];                 // 0x8A  dsc3textb1 to dsc3textb7
        struct { short dsc3textb1, dsc3textb2, dsc3textb3, dsc3textb4, dsc3textb5, dsc3textb6, dsc3textb7; };
    };
    int desccalca[6];                       // 0x98  desccalca1 to desccalca6
    union
    {
        int dsc2calca[5];                   // 0xB0  dsc2calca1 to dsc2calca5
        struct { int dsc2calca1, dsc2calca2, dsc2calca3, dsc2calca4, dsc2calca5; };
    };
    union
    {
        int dsc3calca[7];                   // 0xC4  dsc3calca1 to dsc3calca7
        struct { int dsc3calca1, dsc3calca2, dsc3calca3, dsc3calca4, dsc3calca5, dsc3calca6, dsc3calca7; };
    };
    int desccalcb[6];                       // 0xE0  desccalcb1 to desccalcb6
    union
    {
        int dsc2calcb[5];                   // 0xF8  dsc2calcb1 to dsc2calcb5
        struct { int dsc2calcb1, dsc2calcb2, dsc2calcb3, dsc2calcb4, dsc2calcb5; };
    };
    union
    {
        int dsc3calcb[7];                   // 0x10C  dsc3calcb1 to dsc3calcb7
        struct { int dsc3calcb1, dsc3calcb2, dsc3calcb3, dsc3calcb4, dsc3calcb5, dsc3calcb6, dsc3calcb7; };
    };
    unsigned short itemProcText;            // 0x128
    unsigned char itemProcDesclineCount;    // 0x12A
    char _unk0x12B[0x1];
};
static_assert(sizeof(D2SkillDescTxt) == 0x12C, "D2SkillDescTxt");

struct D2PlayerClassTxt              // PlayerClass.txt
{
    char PlayerClass[48];                   // 0x00
    unsigned int code;                      // 0x30
};
static_assert(sizeof(D2PlayerClassTxt) == 0x34, "D2PlayerClassTxt");

struct D2CodeTxt                     // one code: bodylocs.txt, colors.txt and nine more
{
    unsigned int code;                      // 0x00
};
static_assert(sizeof(D2CodeTxt) == 0x4, "D2CodeTxt");

struct D2ActinfoTxt                  // actinfo.txt
{
    int town;                               // 0x00
    int start;                              // 0x04
    int maxnpcitemlevel;                    // 0x08
    short classlevelrangestart;             // 0x0C
    char _unk0x0E[0x2];
    short classlevelrangeend;               // 0x10
    char _unk0x12[0x2];
    int wanderingnpcstart;                  // 0x14
    int wanderingnpcrange;                  // 0x18
    int wanderingMonsterPopulateChance;     // 0x1C
    int wanderingMonsterRegionTotal;        // 0x20
    int wanderingPopulateRandomChance;      // 0x24
    char commonactcof[64];                  // 0x28
    int waypoint[9];                        // 0x68  waypoint1 to waypoint9
};
static_assert(sizeof(D2ActinfoTxt) == 0x8C, "D2ActinfoTxt");

struct D2IdTxt                       // one id: events.txt, monai.txt, MonPlace.txt, skills.txt
{
    short id;                               // 0x00
};
static_assert(sizeof(D2IdTxt) == 0x2, "D2IdTxt");

struct D2PropertiesTxt               // Properties.txt
{
    short code;                             // 0x00
    unsigned char set[7];                   // 0x02  set1 to set7
    char _unk0x09[0x1];
    short val[7];                           // 0x0A  val1 to val7
    unsigned char func[7];                  // 0x18  func1 to func7
    char _unk0x1F[0x1];
    short stat[7];                          // 0x20  stat1 to stat7
    short uiRangeType;                      // 0x2E
};
static_assert(sizeof(D2PropertiesTxt) == 0x30, "D2PropertiesTxt");

struct D2PropertyGroupsTxt           // PropertyGroups.txt
{
    int code;                               // 0x00
    unsigned char pickmode;                 // 0x04
    char _unk0x05[0x3];
    int prop1;                              // 0x08
    int parMin1;                            // 0x0C
    int parMax1;                            // 0x10
    int modMin1;                            // 0x14
    int modMax1;                            // 0x18
    int chance1;                            // 0x1C
    int prop2;                              // 0x20
    int parMin2;                            // 0x24
    int parMax2;                            // 0x28
    int modMin2;                            // 0x2C
    int modMax2;                            // 0x30
    int chance2;                            // 0x34
    int prop3;                              // 0x38
    int parMin3;                            // 0x3C
    int parMax3;                            // 0x40
    int modMin3;                            // 0x44
    int modMax3;                            // 0x48
    int chance3;                            // 0x4C
    int prop4;                              // 0x50
    int parMin4;                            // 0x54
    int parMax4;                            // 0x58
    int modMin4;                            // 0x5C
    int modMax4;                            // 0x60
    int chance4;                            // 0x64
    int prop5;                              // 0x68
    int parMin5;                            // 0x6C
    int parMax5;                            // 0x70
    int modMin5;                            // 0x74
    int modMax5;                            // 0x78
    int chance5;                            // 0x7C
    int prop6;                              // 0x80
    int parMin6;                            // 0x84
    int parMax6;                            // 0x88
    int modMin6;                            // 0x8C
    int modMax6;                            // 0x90
    int chance6;                            // 0x94
    int prop7;                              // 0x98
    int parMin7;                            // 0x9C
    int parMax7;                            // 0xA0
    int modMin7;                            // 0xA4
    int modMax7;                            // 0xA8
    int chance7;                            // 0xAC
    int prop8;                              // 0xB0
    int parMin8;                            // 0xB4
    int parMax8;                            // 0xB8
    int modMin8;                            // 0xBC
    int modMax8;                            // 0xC0
    int chance8;                            // 0xC4
};
static_assert(sizeof(D2PropertyGroupsTxt) == 0xC8, "D2PropertyGroupsTxt");

struct D2Table02B0                   // no column list found
{
    char _unk0x00[0x4];
};

#pragma pack(push, 1)
struct D2SoundsTxt                   // sounds.txt
{
    short Sound;                            // 0x00
    char _unk0x02[0x30];
    char Filename[100];                     // 0x32
    unsigned char GroupSize;                // 0x96
    unsigned char FadeIn;                   // 0x97
    unsigned char FadeOut;                  // 0x98
    unsigned char Delay;                    // 0x99
    short Duration;                         // 0x9A
    short Compound;                         // 0x9C
    int Falloff;                            // 0x9E
    unsigned char Priority;                 // 0xA2
    int Block[3];                           // 0xA3  Block 1 to Block 3
    unsigned char flags[4];                 // 0xAF  bits: 0 IsMusic, 1 IsLocal, 2 IsAmbientScene, 3 IsAmbientEvent, 4 IsUI, 5 Stream, 6 Defer Inst, 7 Stop Inst, 8 Is2D, 9 Tracking, 10 Solo, 11 Music Vol, 12 Loop, 13 HDOptOut
    unsigned char GroupWeight;              // 0xB3
    char _unk0xB4[0x1];
    unsigned char VolumeMin;                // 0xB5
    unsigned char VolumeMax;                // 0xB6
    short PitchMin;                         // 0xB7
    short PitchMax;                         // 0xB9
    int Redirect;                           // 0xBB
    char _unk0xBF[0x4];
    short LFEMix;                           // 0xC3
    short n3dSpread;                        // 0xC5
    char _unk0xC7[0xD];
    char Channel[100];                      // 0xD4
};
static_assert(sizeof(D2SoundsTxt) == 0x138, "D2SoundsTxt");
#pragma pack(pop)

struct D2SoundenvironTxt             // soundenviron.txt
{
    short Handle;                           // 0x00
    char _unk0x02[0x32];
    int Song;                               // 0x34
    unsigned char Indoors;                  // 0x38
    char _unk0x39[0x3];
    int DayAmbience;                        // 0x3C
    int NightAmbience;                      // 0x40
    int DayEvent;                           // 0x44
    int NightEvent;                         // 0x48
    int EventDelay;                         // 0x4C
    int Material[2];                        // 0x50  Material 1 to Material 2
    int HDDayAmbience;                      // 0x58
    int HDNightAmbience;                    // 0x5C
    int HDDayEvent;                         // 0x60
    int HDNightEvent;                       // 0x64
    int HDEventDelay;                       // 0x68
    int HDMaterial[2];                      // 0x6C  HD Material 1 to HD Material 2
    int SFXEAXEnviron;                      // 0x74
    int SFXEAXRoomVol;                      // 0x78
    int SFXEAXRoomHF;                       // 0x7C
    int SFXEAXDecayTime;                    // 0x80
    int SFXEAXDecayHF;                      // 0x84
    int SFXEAXReflect;                      // 0x88
    int SFXEAXReflectDelay;                 // 0x8C
    int SFXEAXReverb;                       // 0x90
    int SFXEAXRevDelay;                     // 0x94
    int VOXEAXEnviron;                      // 0x98
    int VOXEAXRoomVol;                      // 0x9C
    int VOXEAXRoomHF;                       // 0xA0
    int VOXEAXDecayTime;                    // 0xA4
    int VOXEAXDecayHF;                      // 0xA8
    int VOXEAXReflect;                      // 0xAC
    int VOXEAXReflectDelay;                 // 0xB0
    int VOXEAXReverb;                       // 0xB4
    int VOXEAXRevDelay;                     // 0xB8
    int InheritEnvrionment;                 // 0xBC
};
static_assert(sizeof(D2SoundenvironTxt) == 0xC0, "D2SoundenvironTxt");

struct D2NpcTxt                      // npc.txt
{
    int npc;                                // 0x00
    int sellMult;                           // 0x04
    int buyMult;                            // 0x08
    int repMult;                            // 0x0C
    int questflagA;                         // 0x10
    int questflagB;                         // 0x14
    int questflagC;                         // 0x18
    int questsellmultA;                     // 0x1C
    int questsellmultB;                     // 0x20
    int questsellmultC;                     // 0x24
    int questbuymultA;                      // 0x28
    int questbuymultB;                      // 0x2C
    int questbuymultC;                      // 0x30
    int questrepmultA;                      // 0x34
    int questrepmultB;                      // 0x38
    int questrepmultC;                      // 0x3C
    int maxBuy[3];                          // 0x40  max buy to max buy (H)
};
static_assert(sizeof(D2NpcTxt) == 0x4C, "D2NpcTxt");

struct D2Table0D78                    // a treasure class, made from TreasureClassEx.txt
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x34];
    unsigned char n38;                      // 0x38  the list of its entries
    char _unk0x39[0x117];
};

struct D2MonsoundsTxt                // monsounds.txt
{
    short Id;                               // 0x00
    char _unk0x02[0x2];
    int Attack1;                            // 0x04
    int Att1Del;                            // 0x08
    int Att1Prb;                            // 0x0C
    int Weapon1;                            // 0x10
    int Wea1Del;                            // 0x14
    int Wea1Vol;                            // 0x18
    int Attack2;                            // 0x1C
    int Att2Del;                            // 0x20
    int Att2Prb;                            // 0x24
    int Weapon2;                            // 0x28
    int Wea2Del;                            // 0x2C
    int Wea2Vol;                            // 0x30
    int HitSound;                           // 0x34
    int HitDelay;                           // 0x38
    int DeathSound;                         // 0x3C
    int DeaDelay;                           // 0x40
    int Skill[4];                           // 0x44  Skill1 to Skill4
    int Footstep;                           // 0x54
    int FootstepLayer;                      // 0x58
    int FsCnt;                              // 0x5C
    int FsOff;                              // 0x60
    int FsPrb;                              // 0x64
    int Neutral;                            // 0x68
    int NeuTime;                            // 0x6C
    int Init;                               // 0x70
    int Taunt;                              // 0x74
    int Flee;                               // 0x78
    unsigned char CvtMo1;                   // 0x7C
    unsigned char CvtTgt1;                  // 0x7D
    char _unk0x7E[0x2];
    int CvtSk1;                             // 0x80
    unsigned char CvtMo2;                   // 0x84
    unsigned char CvtTgt2;                  // 0x85
    char _unk0x86[0x2];
    int CvtSk2;                             // 0x88
    unsigned char CvtMo3;                   // 0x8C
    unsigned char CvtTgt3;                  // 0x8D
    char _unk0x8E[0x2];
    int CvtSk3;                             // 0x90
};
static_assert(sizeof(D2MonsoundsTxt) == 0x94, "D2MonsoundsTxt");

struct D2MonPresetTxt                // MonPreset.txt
{
    unsigned char Act;                      // 0x00
    char _unk0x01[0x3];
};
static_assert(sizeof(D2MonPresetTxt) == 0x4, "D2MonPresetTxt");

struct D2Table0FF0                   // no column list found
{
    char _unk0x00[0x8];
};

struct D2WanderingMonTxt             // wanderingmon.txt
{
    short class_;                           // 0x00
};
static_assert(sizeof(D2WanderingMonTxt) == 0x2, "D2WanderingMonTxt");

struct D2MonseqTxt                   // monseq.txt
{
    short sequence;                         // 0x00
    unsigned char mode;                     // 0x02
    unsigned char frame;                    // 0x03
    unsigned char dir;                      // 0x04
    unsigned char event;                    // 0x05
};
static_assert(sizeof(D2MonseqTxt) == 0x6, "D2MonseqTxt");

struct D2Table1178                   // no column list found
{
    char _unk0x00[0x18];
};

struct D2MonPetTxt                   // MonPet.txt
{
    int monster;                            // 0x00
    unsigned char flags[4];                 // 0x04  bits: 0 hirelingAlternateVoice
    short consumestat[5];                   // 0x08  consumestat1 to consumestat5
    char _unk0x12[0x2];
    int consumepar[5];                      // 0x14  consumepar1 to consumepar5
    int consumecalc[5];                     // 0x28  consumecalc1 to consumecalc5
    int numunderlingcalc;                   // 0x3C
    int bindchancecalc;                     // 0x40
};
static_assert(sizeof(D2MonPetTxt) == 0x44, "D2MonPetTxt");

struct D2ItemUICategoriesTxt         // ItemUICategories.txt
{
    short Name;                             // 0x00
    char _unk0x02[0x6];
    unsigned char isEquipment;              // 0x08
    unsigned char ParentCategory;           // 0x09
    unsigned char QualityFilter;            // 0x0A
    unsigned char NumColumns;               // 0x0B
};
static_assert(sizeof(D2ItemUICategoriesTxt) == 0xC, "D2ItemUICategoriesTxt");

struct D2RunewordUICategoriesTxt     // RunewordUICategories.txt
{
    short Name;                             // 0x00
    char _unk0x02[0x6];
};
static_assert(sizeof(D2RunewordUICategoriesTxt) == 0x8, "D2RunewordUICategoriesTxt");

struct D2MonTypeTxt                  // MonType.txt
{
    short type;                             // 0x00
    short equiv[3];                         // 0x02  equiv1 to equiv3
    short strplur;                          // 0x08
    unsigned char element;                  // 0x0A
    char _unk0x0B[0x1];
};
static_assert(sizeof(D2MonTypeTxt) == 0xC, "D2MonTypeTxt");

struct D2LevelGroupsTxt              // LevelGroups.txt
{
    int LevelGroupId;                       // 0x00
    int ParentLevelGroupId;                 // 0x04
    int CompleteThreshold;                  // 0x08
    int Effect;                             // 0x0C
    short NameString;                       // 0x10
    char _unk0x12[0x6];
};
static_assert(sizeof(D2LevelGroupsTxt) == 0x18, "D2LevelGroupsTxt");

struct D2LvlPrestTxt                 // LvlPrest.txt
{
    int Def;                                // 0x00
    int LevelId;                            // 0x04
    int Populate;                           // 0x08
    int Logicals;                           // 0x0C
    int Outdoors;                           // 0x10
    int Animate;                            // 0x14
    int KillEdge;                           // 0x18
    int FillBlanks;                         // 0x1C
    char _unk0x20[0x4];
    int SizeX;                              // 0x24
    int SizeY;                              // 0x28
    int AutoMap;                            // 0x2C
    int Scan;                               // 0x30
    int Pops;                               // 0x34
    int PopPad;                             // 0x38
    int Files;                              // 0x3C
    char File1[60];                         // 0x40
    char File2[60];                         // 0x7C
    char File3[60];                         // 0xB8
    char File4[60];                         // 0xF4
    char File5[60];                         // 0x130
    char File6[60];                         // 0x16C
    int Dt1Mask;                            // 0x1A8
};
static_assert(sizeof(D2LvlPrestTxt) == 0x1AC, "D2LvlPrestTxt");

struct D2ExperienceTxt               // experience.txt
{
    int Amazon;                             // 0x00
    int Sorceress;                          // 0x04
    int Necromancer;                        // 0x08
    int Paladin;                            // 0x0C
    int Barbarian;                          // 0x10
    int Druid;                              // 0x14
    int Assassin;                           // 0x18
    int Warlock;                            // 0x1C
    int ExpRatio;                           // 0x20
};
static_assert(sizeof(D2ExperienceTxt) == 0x24, "D2ExperienceTxt");

struct D2CustomnpcsTxt               // customnpcs.txt
{
    short class_;                           // 0x00
    unsigned char shouldtalk;               // 0x02
    unsigned char talkact;                  // 0x03
    char talkfile[260];                     // 0x04
    unsigned char talkplayerread;           // 0x108
    unsigned char talkwelcomegreeting;      // 0x109
    unsigned char talktransporter;          // 0x10A
    unsigned char talknointro;              // 0x10B
    unsigned char talkgreetthistime;        // 0x10C
    char _unk0x10D[0x1];
};
static_assert(sizeof(D2CustomnpcsTxt) == 0x10E, "D2CustomnpcsTxt");

struct D2ObjgroupTxt                 // objgroup.txt
{
    int ID[8];                              // 0x00  ID0 to ID7
    unsigned char DENSITY[8];               // 0x20  DENSITY0 to DENSITY7
    unsigned char PROB[8];                  // 0x28  PROB0 to PROB7
};
static_assert(sizeof(D2ObjgroupTxt) == 0x30, "D2ObjgroupTxt");

struct D2BeltsTxt                    // belts.txt
{
    char _unk0x00[0x4];
    unsigned char numboxes;                 // 0x04
    char _unk0x05[0x3];
    int box1left;                           // 0x08
    int box1right;                          // 0x0C
    int box1top;                            // 0x10
    int box1bottom;                         // 0x14
    int box2left;                           // 0x18
    int box2right;                          // 0x1C
    int box2top;                            // 0x20
    int box2bottom;                         // 0x24
    int box3left;                           // 0x28
    int box3right;                          // 0x2C
    int box3top;                            // 0x30
    int box3bottom;                         // 0x34
    int box4left;                           // 0x38
    int box4right;                          // 0x3C
    int box4top;                            // 0x40
    int box4bottom;                         // 0x44
    int box5left;                           // 0x48
    int box5right;                          // 0x4C
    int box5top;                            // 0x50
    int box5bottom;                         // 0x54
    int box6left;                           // 0x58
    int box6right;                          // 0x5C
    int box6top;                            // 0x60
    int box6bottom;                         // 0x64
    int box7left;                           // 0x68
    int box7right;                          // 0x6C
    int box7top;                            // 0x70
    int box7bottom;                         // 0x74
    int box8left;                           // 0x78
    int box8right;                          // 0x7C
    int box8top;                            // 0x80
    int box8bottom;                         // 0x84
    int box9left;                           // 0x88
    int box9right;                          // 0x8C
    int box9top;                            // 0x90
    int box9bottom;                         // 0x94
    int box10left;                          // 0x98
    int box10right;                         // 0x9C
    int box10top;                           // 0xA0
    int box10bottom;                        // 0xA4
    int box11left;                          // 0xA8
    int box11right;                         // 0xAC
    int box11top;                           // 0xB0
    int box11bottom;                        // 0xB4
    int box12left;                          // 0xB8
    int box12right;                         // 0xBC
    int box12top;                           // 0xC0
    int box12bottom;                        // 0xC4
    int box13left;                          // 0xC8
    int box13right;                         // 0xCC
    int box13top;                           // 0xD0
    int box13bottom;                        // 0xD4
    int box14left;                          // 0xD8
    int box14right;                         // 0xDC
    int box14top;                           // 0xE0
    int box14bottom;                        // 0xE4
    int box15left;                          // 0xE8
    int box15right;                         // 0xEC
    int box15top;                           // 0xF0
    int box15bottom;                        // 0xF4
    int box16left;                          // 0xF8
    int box16right;                         // 0xFC
    int box16top;                           // 0x100
    int box16bottom;                        // 0x104
    unsigned int defaultItemCodeCol[4];     // 0x108  defaultItemCodeCol1 to defaultItemCodeCol4
    short defaultItemTypeCol[4];            // 0x118  defaultItemTypeCol1 to defaultItemTypeCol4
};
static_assert(sizeof(D2BeltsTxt) == 0x120, "D2BeltsTxt");

#pragma pack(push, 1)
struct D2CubemainTxt                 // cubemain.txt
{
    unsigned char enabled;                  // 0x00
    unsigned char minDiff;                  // 0x01
    unsigned char class_;                   // 0x02
    unsigned char op;                       // 0x03
    int param;                              // 0x04
    int value;                              // 0x08
    unsigned char numinputs;                // 0x0C
    char _unk0x0D[0x1];
    short version;                          // 0x0E
    short firstLadderSeason;                // 0x10
    short lastLadderSeason;                 // 0x12
    char _unk0x14[0x46];
    unsigned char lvl;                      // 0x5A
    unsigned char plvl;                     // 0x5B
    unsigned char ilvl;                     // 0x5C
    char _unk0x5D[0xC];
    int mod1;                               // 0x69
    short mod1Param;                        // 0x6D
    short mod1Min;                          // 0x6F
    short mod1Max;                          // 0x71
    unsigned char mod1Chance;               // 0x73
    char _unk0x74[0x1];
    int mod2;                               // 0x75
    short mod2Param;                        // 0x79
    short mod2Min;                          // 0x7B
    short mod2Max;                          // 0x7D
    unsigned char mod2Chance;               // 0x7F
    char _unk0x80[0x1];
    int mod3;                               // 0x81
    short mod3Param;                        // 0x85
    short mod3Min;                          // 0x87
    short mod3Max;                          // 0x89
    unsigned char mod3Chance;               // 0x8B
    char _unk0x8C[0x1];
    int mod4;                               // 0x8D
    short mod4Param;                        // 0x91
    short mod4Min;                          // 0x93
    short mod4Max;                          // 0x95
    unsigned char mod4Chance;               // 0x97
    char _unk0x98[0x1];
    int mod5;                               // 0x99
    short mod5Param;                        // 0x9D
    short mod5Min;                          // 0x9F
    short mod5Max;                          // 0xA1
    unsigned char mod5Chance;               // 0xA3
    char _unk0xA4[0xF];
    unsigned char bLvl;                     // 0xB3
    unsigned char bPlvl;                    // 0xB4
    unsigned char bIlvl;                    // 0xB5
    char _unk0xB6[0xC];
    int bMod1;                              // 0xC2
    short bMod1Param;                       // 0xC6
    short bMod1Min;                         // 0xC8
    short bMod1Max;                         // 0xCA
    unsigned char bMod1Chance;              // 0xCC
    char _unk0xCD[0x1];
    int bMod2;                              // 0xCE
    short bMod2Param;                       // 0xD2
    short bMod2Min;                         // 0xD4
    short bMod2Max;                         // 0xD6
    unsigned char bMod2Chance;              // 0xD8
    char _unk0xD9[0x1];
    int bMod3;                              // 0xDA
    short bMod3Param;                       // 0xDE
    short bMod3Min;                         // 0xE0
    short bMod3Max;                         // 0xE2
    unsigned char bMod3Chance;              // 0xE4
    char _unk0xE5[0x1];
    int bMod4;                              // 0xE6
    short bMod4Param;                       // 0xEA
    short bMod4Min;                         // 0xEC
    short bMod4Max;                         // 0xEE
    unsigned char bMod4Chance;              // 0xF0
    char _unk0xF1[0x1];
    int bMod5;                              // 0xF2
    short bMod5Param;                       // 0xF6
    short bMod5Min;                         // 0xF8
    short bMod5Max;                         // 0xFA
    unsigned char bMod5Chance;              // 0xFC
    char _unk0xFD[0xF];
    unsigned char cLvl;                     // 0x10C
    unsigned char cPlvl;                    // 0x10D
    unsigned char cIlvl;                    // 0x10E
    char _unk0x10F[0xC];
    int cMod1;                              // 0x11B
    short cMod1Param;                       // 0x11F
    short cMod1Min;                         // 0x121
    short cMod1Max;                         // 0x123
    unsigned char cMod1Chance;              // 0x125
    char _unk0x126[0x1];
    int cMod2;                              // 0x127
    short cMod2Param;                       // 0x12B
    short cMod2Min;                         // 0x12D
    short cMod2Max;                         // 0x12F
    unsigned char cMod2Chance;              // 0x131
    char _unk0x132[0x1];
    int cMod3;                              // 0x133
    short cMod3Param;                       // 0x137
    short cMod3Min;                         // 0x139
    short cMod3Max;                         // 0x13B
    unsigned char cMod3Chance;              // 0x13D
    char _unk0x13E[0x1];
    int cMod4;                              // 0x13F
    short cMod4Param;                       // 0x143
    short cMod4Min;                         // 0x145
    short cMod4Max;                         // 0x147
    unsigned char cMod4Chance;              // 0x149
    char _unk0x14A[0x1];
    int cMod5;                              // 0x14B
    short cMod5Param;                       // 0x14F
    short cMod5Min;                         // 0x151
    short cMod5Max;                         // 0x153
    unsigned char cMod5Chance;              // 0x155
    char _unk0x156[0x2];
};
static_assert(sizeof(D2CubemainTxt) == 0x158, "D2CubemainTxt");
#pragma pack(pop)

struct D2InventoryTxt                // inventory.txt
{
    int invLeft;                            // 0x00
    int invRight;                           // 0x04
    int invTop;                             // 0x08
    int invBottom;                          // 0x0C
    unsigned char gridX;                    // 0x10
    unsigned char gridY;                    // 0x11
    char _unk0x12[0x2];
    int gridLeft;                           // 0x14
    int gridRight;                          // 0x18
    int gridTop;                            // 0x1C
    int gridBottom;                         // 0x20
    unsigned char gridBoxWidth;             // 0x24
    unsigned char gridBoxHeight;            // 0x25
    char _unk0x26[0x2];
    int rArmLeft;                           // 0x28
    int rArmRight;                          // 0x2C
    int rArmTop;                            // 0x30
    int rArmBottom;                         // 0x34
    unsigned char rArmWidth;                // 0x38
    unsigned char rArmHeight;               // 0x39
    char _unk0x3A[0x2];
    int torsoLeft;                          // 0x3C
    int torsoRight;                         // 0x40
    int torsoTop;                           // 0x44
    int torsoBottom;                        // 0x48
    unsigned char torsoWidth;               // 0x4C
    unsigned char torsoHeight;              // 0x4D
    char _unk0x4E[0x2];
    int lArmLeft;                           // 0x50
    int lArmRight;                          // 0x54
    int lArmTop;                            // 0x58
    int lArmBottom;                         // 0x5C
    unsigned char lArmWidth;                // 0x60
    unsigned char lArmHeight;               // 0x61
    char _unk0x62[0x2];
    int headLeft;                           // 0x64
    int headRight;                          // 0x68
    int headTop;                            // 0x6C
    int headBottom;                         // 0x70
    unsigned char headWidth;                // 0x74
    unsigned char headHeight;               // 0x75
    char _unk0x76[0x2];
    int neckLeft;                           // 0x78
    int neckRight;                          // 0x7C
    int neckTop;                            // 0x80
    int neckBottom;                         // 0x84
    unsigned char neckWidth;                // 0x88
    unsigned char neckHeight;               // 0x89
    char _unk0x8A[0x2];
    int rHandLeft;                          // 0x8C
    int rHandRight;                         // 0x90
    int rHandTop;                           // 0x94
    int rHandBottom;                        // 0x98
    unsigned char rHandWidth;               // 0x9C
    unsigned char rHandHeight;              // 0x9D
    char _unk0x9E[0x2];
    int lHandLeft;                          // 0xA0
    int lHandRight;                         // 0xA4
    int lHandTop;                           // 0xA8
    int lHandBottom;                        // 0xAC
    unsigned char lHandWidth;               // 0xB0
    unsigned char lHandHeight;              // 0xB1
    char _unk0xB2[0x2];
    int beltLeft;                           // 0xB4
    int beltRight;                          // 0xB8
    int beltTop;                            // 0xBC
    int beltBottom;                         // 0xC0
    unsigned char beltWidth;                // 0xC4
    unsigned char beltHeight;               // 0xC5
    char _unk0xC6[0x2];
    int feetLeft;                           // 0xC8
    int feetRight;                          // 0xCC
    int feetTop;                            // 0xD0
    int feetBottom;                         // 0xD4
    unsigned char feetWidth;                // 0xD8
    unsigned char feetHeight;               // 0xD9
    char _unk0xDA[0x2];
    int glovesLeft;                         // 0xDC
    int glovesRight;                        // 0xE0
    int glovesTop;                          // 0xE4
    int glovesBottom;                       // 0xE8
    unsigned char glovesWidth;              // 0xEC
    unsigned char glovesHeight;             // 0xED
    char _unk0xEE[0x2];
};
static_assert(sizeof(D2InventoryTxt) == 0xF0, "D2InventoryTxt");

struct D2Table15D0                   // no column list found
{
    char _unk0x00[0x2];
};

struct D2MagicAffixTxt               // MagicSuffix.txt
{
    char name[32];                          // 0x00
    char _unk0x20[0x2];
    short version;                          // 0x22
    int mod1code;                           // 0x24
    int mod1param;                          // 0x28
    int mod1min;                            // 0x2C
    int mod1max;                            // 0x30
    int mod2code;                           // 0x34
    int mod2param;                          // 0x38
    int mod2min;                            // 0x3C
    int mod2max;                            // 0x40
    int mod3code;                           // 0x44
    int mod3param;                          // 0x48
    int mod3min;                            // 0x4C
    int mod3max;                            // 0x50
    unsigned char spawnable;                // 0x54
    char _unk0x55[0x1];
    unsigned char transformcolor;           // 0x56
    char _unk0x57[0x1];
    int level;                              // 0x58
    int group;                              // 0x5C
    int maxlevel;                           // 0x60
    unsigned char rare;                     // 0x64
    unsigned char levelreq;                 // 0x65
    unsigned char classspecific;            // 0x66
    unsigned char class_;                   // 0x67
    unsigned char classlevelreq;            // 0x68
    char _unk0x69[0x1];
    short itype[7];                         // 0x6A  itype1 to itype7
    short etype[5];                         // 0x78  etype1 to etype5
    unsigned char frequency;                // 0x82
    char _unk0x83[0x1];
    int multiply;                           // 0x84
    int add;                                // 0x88
};
static_assert(sizeof(D2MagicAffixTxt) == 0x8C, "D2MagicAffixTxt");

struct D2RareAffixTxt                // RareSuffix.txt
{
    char _unk0x00[0xE];
    short version;                          // 0x0E
    short itype[7];                         // 0x10  itype1 to itype7
    short etype[4];                         // 0x1E  etype1 to etype4
    char name[32];                          // 0x26
    char _unk0x46[0x2];
};
static_assert(sizeof(D2RareAffixTxt) == 0x48, "D2RareAffixTxt");

struct D2QualityitemsTxt             // qualityitems.txt
{
    unsigned char armor;                    // 0x00
    unsigned char weapon;                   // 0x01
    unsigned char shield;                   // 0x02
    unsigned char scepter;                  // 0x03
    unsigned char wand;                     // 0x04
    unsigned char staff;                    // 0x05
    unsigned char bow;                      // 0x06
    unsigned char boots;                    // 0x07
    unsigned char gloves;                   // 0x08
    unsigned char belt;                     // 0x09
    char _unk0x0A[0x2];
    int mod1code;                           // 0x0C
    int mod1param;                          // 0x10
    int mod1min;                            // 0x14
    int mod1max;                            // 0x18
    int mod2code;                           // 0x1C
    int mod2param;                          // 0x20
    int mod2min;                            // 0x24
    int mod2max;                            // 0x28
};
static_assert(sizeof(D2QualityitemsTxt) == 0x2C, "D2QualityitemsTxt");

struct D2GemsTxt                     // gems.txt
{
    char name[32];                          // 0x00
    char letter[6];                         // 0x20
    char _unk0x26[0x2];
    unsigned int code;                      // 0x28
    char _unk0x2C[0x3];
    unsigned char transform;                // 0x2F
    int weaponmod1code;                     // 0x30
    int weaponmod1param;                    // 0x34
    int weaponmod1min;                      // 0x38
    int weaponmod1max;                      // 0x3C
    int weaponmod2code;                     // 0x40
    int weaponmod2param;                    // 0x44
    int weaponmod2min;                      // 0x48
    int weaponmod2max;                      // 0x4C
    int weaponmod3code;                     // 0x50
    int weaponmod3param;                    // 0x54
    int weaponmod3min;                      // 0x58
    int weaponmod3max;                      // 0x5C
    int helmmod1code;                       // 0x60
    int helmmod1param;                      // 0x64
    int helmmod1min;                        // 0x68
    int helmmod1max;                        // 0x6C
    int helmmod2code;                       // 0x70
    int helmmod2param;                      // 0x74
    int helmmod2min;                        // 0x78
    int helmmod2max;                        // 0x7C
    int helmmod3code;                       // 0x80
    int helmmod3param;                      // 0x84
    int helmmod3min;                        // 0x88
    int helmmod3max;                        // 0x8C
    int shieldmod1code;                     // 0x90
    int shieldmod1param;                    // 0x94
    int shieldmod1min;                      // 0x98
    int shieldmod1max;                      // 0x9C
    int shieldmod2code;                     // 0xA0
    int shieldmod2param;                    // 0xA4
    int shieldmod2min;                      // 0xA8
    int shieldmod2max;                      // 0xAC
    int shieldmod3code;                     // 0xB0
    int shieldmod3param;                    // 0xB4
    int shieldmod3min;                      // 0xB8
    int shieldmod3max;                      // 0xBC
};
static_assert(sizeof(D2GemsTxt) == 0xC0, "D2GemsTxt");

struct D2BooksTxt                    // books.txt
{
    short name;                             // 0x00
    unsigned char spellicon;                // 0x02
    char _unk0x03[0x1];
    int pSpell;                             // 0x04
    int scrollskill;                        // 0x08
    int bookskill;                          // 0x0C
    int basecost;                           // 0x10
    int costpercharge;                      // 0x14
    unsigned int scrollspellcode;           // 0x18
    unsigned int bookspellcode;             // 0x1C
};
static_assert(sizeof(D2BooksTxt) == 0x20, "D2BooksTxt");

struct D2LowqualityitemsTxt          // lowqualityitems.txt
{
    char Name[32];                          // 0x00
    unsigned short n20;                     // 0x20  no column
};
static_assert(sizeof(D2LowqualityitemsTxt) == 0x22, "D2LowqualityitemsTxt");

struct D2ItemratioTxt                // itemratio.txt
{
    int Unique;                             // 0x00
    int UniqueDivisor;                      // 0x04
    int UniqueMin;                          // 0x08
    int Rare;                               // 0x0C
    int RareDivisor;                        // 0x10
    int RareMin;                            // 0x14
    int Set;                                // 0x18
    int SetDivisor;                         // 0x1C
    int SetMin;                             // 0x20
    int Magic;                              // 0x24
    int MagicDivisor;                       // 0x28
    int MagicMin;                           // 0x2C
    int HiQuality;                          // 0x30
    int HiQualityDivisor;                   // 0x34
    int Normal;                             // 0x38
    int NormalDivisor;                      // 0x3C
    unsigned short Version;                 // 0x40
    unsigned char Uber;                     // 0x42
    unsigned char ClassSpecific;            // 0x43
};
static_assert(sizeof(D2ItemratioTxt) == 0x44, "D2ItemratioTxt");

struct D2Table16B8                   // no column list found
{
    char _unk0x00[0x4];
};

struct D2LvlTypesTxt                 // LvlTypes.txt
{
    char File1[60];                         // 0x00
    char File2[60];                         // 0x3C
    char File3[60];                         // 0x78
    char File4[60];                         // 0xB4
    char File5[60];                         // 0xF0
    char File6[60];                         // 0x12C
    char File7[60];                         // 0x168
    char File8[60];                         // 0x1A4
    char File9[60];                         // 0x1E0
    char File10[60];                        // 0x21C
    char File11[60];                        // 0x258
    char File12[60];                        // 0x294
    char File13[60];                        // 0x2D0
    char File14[60];                        // 0x30C
    char File15[60];                        // 0x348
    char File16[60];                        // 0x384
    char File17[60];                        // 0x3C0
    char File18[60];                        // 0x3FC
    char File19[60];                        // 0x438
    char File20[60];                        // 0x474
    char File21[60];                        // 0x4B0
    char File22[60];                        // 0x4EC
    char File23[60];                        // 0x528
    char File24[60];                        // 0x564
    char File25[60];                        // 0x5A0
    char File26[60];                        // 0x5DC
    char File27[60];                        // 0x618
    char File28[60];                        // 0x654
    char File29[60];                        // 0x690
    char File30[60];                        // 0x6CC
    char File31[60];                        // 0x708
    char File32[60];                        // 0x744
    unsigned char Act;                      // 0x780
};
static_assert(sizeof(D2LvlTypesTxt) == 0x781, "D2LvlTypesTxt");

struct D2LvlWarpTxt                  // LvlWarp.txt
{
    char Name[40];                          // 0x00
    int UniqueId;                           // 0x28
    int Id;                                 // 0x2C
    int SelectX;                            // 0x30
    int SelectY;                            // 0x34
    int SelectDX;                           // 0x38
    int SelectDY;                           // 0x3C
    int ExitWalkX;                          // 0x40
    int ExitWalkY;                          // 0x44
    int OffsetX;                            // 0x48
    int OffsetY;                            // 0x4C
    int LitVersion;                         // 0x50
    int Tiles;                              // 0x54
    int NoInteract;                         // 0x58
    char Direction[2];                      // 0x5C
    char _unk0x5E[0x2];
};
static_assert(sizeof(D2LvlWarpTxt) == 0x60, "D2LvlWarpTxt");

struct D2AutoMapTxt                  // AutoMap.txt
{
    char LevelName[16];                     // 0x00
    char TileName[8];                       // 0x10
    unsigned char Style;                    // 0x18
    unsigned char StartSequence;            // 0x19
    unsigned char EndSequence;              // 0x1A
    char _unk0x1B[0x1];
    int Cel[4];                             // 0x1C  Cel1 to Cel4
};
static_assert(sizeof(D2AutoMapTxt) == 0x2C, "D2AutoMapTxt");

struct D2LvlMazeTxt                  // LvlMaze.txt
{
    int Level;                              // 0x00
    int Rooms[3];                           // 0x04  Rooms to Rooms(H)
    int SizeX;                              // 0x10
    int SizeY;                              // 0x14
    int Merge;                              // 0x18
};
static_assert(sizeof(D2LvlMazeTxt) == 0x1C, "D2LvlMazeTxt");

struct D2LvlSubTxt                   // LvlSub.txt
{
    int Type;                               // 0x00
    char File[60];                          // 0x04
    int CheckAll;                           // 0x40
    int BordType;                           // 0x44
    int Dt1Mask;                            // 0x48
    int GridSize;                           // 0x4C
    char _unk0x50[0xCC];
    int Prob[5];                            // 0x11C  Prob0 to Prob4
    int Trials[5];                          // 0x130  Trials0 to Trials4
    int Max[5];                             // 0x144  Max0 to Max4
    char _unk0x158[0x198];
};
static_assert(sizeof(D2LvlSubTxt) == 0x2F0, "D2LvlSubTxt");

struct D2Table18F0                   // no column list found
{
    char _unk0x00[0x8];
};

struct D2Table1908                   // no column list found
{
    char _unk0x00[0x100];
};

struct D2Table1920                    // points at a preset file (LvlSub)
{
    void* p00;                              // 0x00
};

struct D2Table1998                   // no column list found
{
    char _unk0x00[0x30];
};

struct D2Table1A40                   // no column list found
{
    char _unk0x00[0x24];
};

struct D2Table1A70                   // no column list found
{
    char _unk0x00[0x270];
};
