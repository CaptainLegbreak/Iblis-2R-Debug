// Source/D2Common/Skills/Skills.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 186 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "Fog/NarrowCast.h"
#include "D2Common/SkillsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140341060(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

struct D2AnimDataRecordStrc;
struct D2AnimSeqTxt;
struct D2AssertSite;
struct D2CharStatsTxt;
struct D2CltUnitEventStrc;
struct D2CombatStrc;
struct D2CoordStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2EventTimerStrc;
struct D2GameStrc;
struct D2GfxLightStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemDataStrc;
struct D2ItemsTxt;
struct D2MissileDataStrc;
struct D2MissilesTxt;
struct D2MonStatsTxt;
struct D2MonsterDataStrc;
struct D2ObjectDataStrc;
struct D2PacketListStrc;
struct D2PlayerDataStrc;
struct D2QuestChainStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt_inD4510;
struct D2SkillsTxt_inD4BD0;
struct D2SkillsTxt_inD56A0;
struct D2SkillsTxt_inD5FC0;
struct D2SkillsTxt_inD6050;
struct D2SkillsTxt_inD61F0;
struct D2SkillsTxt_inD63C0;
struct D2SkillsTxt_inD6410;
struct D2SkillsTxt_inD64A0;
struct D2SkillsTxt_inD6750;
struct D2SkillsTxt_inD68B0;
struct D2SkillsTxt_inD69B0;
struct D2SkillsTxt_inD7680;
struct D2SkillsTxt_inD8060;
struct D2SkillsTxt_inD8850;
struct D2SkillsTxt_inD9170;
struct D2SkillsTxt_inD93A0;
struct D2SkillsTxt_inD9420;
struct D2SkillsTxt_inD94A0;
struct D2SkillsTxt_inD9F00;
struct D2SkillsTxt_inDA1E0;
struct D2SkillsTxt_inDC8E0;
struct D2SkillsTxt_inDCF00;
struct D2SkillsTxt_inDD7A0;
struct D2SkillsTxt_inDE080;
struct D2SkillsTxt_inDE500;
struct D2SkillsTxt_inDF090;
struct D2SkillsTxt_inDF790;
struct D2SkillsTxt_inE6060;
struct D2SkillsTxt_inE6160;
struct D2SkillsTxt_inE61C0;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StatStrc;
struct D2TimerArgStrc;
struct D2UnitEventStrc;
struct D2UnitGfxDataStrc;
struct D2UnitPacketListStrc;
struct D2UnitStrc;
struct Object_140391BE0;
struct Object_14055C0E0_2;
struct Object_14055C0E0_3;
struct Object_140914E60;
struct Object_140915950;
struct Object_140915990;
struct Object_1409D4120;
struct Object_1409D4120_1;
struct Object_1409D4600;
struct Object_1409D4660;
struct Object_1409D4660_1;
struct Object_1409D4710;
struct Object_1409D49C0;
struct Object_1409D4EB0;
struct Object_1409D4EB0_1;
struct Object_1409D5150;
struct Object_1409D51D0;
struct Object_1409D54B0;
struct Object_1409D54B0_1;
struct Object_1409D5510;
struct Object_1409D58B0_2;
struct Object_1409D5A20;
struct Object_1409D5AE0;
struct Object_1409D5AE0_inD56A0;
struct Object_1409D5C10;
struct Object_1409D5C70;
struct Object_1409D5CD0;
struct Object_1409D5D30;
struct Object_1409D5D90;
struct Object_1409D5EB0;
struct Object_1409D6380;
struct Object_1409D6410;
struct Object_1409D6B20;
struct Object_1409D6D40;
struct Object_1409D6F60;
struct Object_1409D70E0;
struct Object_1409D7240;
struct Object_1409D73D0;
struct Object_1409D73D0_1;
struct Object_1409D7520;
struct Object_1409D7520_1;
struct Object_1409D76F0;
struct Object_1409D7780;
struct Object_1409D7940_1;
struct Object_1409D7940_2;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_1409D7C20;
struct Object_1409D7DD0;
struct Object_1409D7DD0_1;
struct Object_1409D8060;
struct Object_1409D8060_2;
struct Object_1409D8060_3;
struct Object_1409D8060_4;
struct Object_1409D8330;
struct Object_1409D8330_1;
struct Object_1409D8430;
struct Object_1409D8430_1;
struct Object_1409D8430_2;
struct Object_1409D8560;
struct Object_1409D8560_1;
struct Object_1409D8560_2;
struct Object_1409D8560_3;
struct Object_1409D8560_4;
struct Object_1409D8CF0;
struct Object_1409D8CF0_1;
struct Object_1409D8F40;
struct Object_1409D9520;
struct Object_1409D9520_1;
struct Object_1409D9520_2;
struct Object_1409D98F0;
struct Object_1409D98F0_1;
struct Object_1409D98F0_4;
struct Object_1409DA600;
struct Object_1409DA600_1;
struct Object_1409DA600_2;
struct Object_1409DA600_3;
struct Object_1409DA600_4;
struct Object_1409DA600_6;
struct Object_1409DA600_7;
struct Object_1409DC410;
struct Object_1409DC410_1;
struct Object_1409DC410_3;
struct Object_1409DCB60_1;
struct Object_1409DCB60_2;
struct Object_1409DD0B0;
struct Object_1409DD0B0_1;
struct Object_1409DD0B0_2;
struct Object_1409DD0B0_3;
struct Object_1409DD0B0_4;
struct Object_1409DD0B0_5;
struct Object_1409DDC60_3;
struct Object_1409DE080;
struct Object_1409DE080_1;
struct Object_1409DE080_2_inDE080;
struct Object_1409DE8A0;
struct Object_1409DEA40;
struct Object_1409DEA40_1;
struct Object_1409DEA40_2;
struct Object_1409DEEB0;
struct Object_1409DEFB0;
struct Object_1409DF000;
struct Object_1409DF300;
struct Object_1409DF3A0;
struct Object_1409DF3A0_1;
struct Object_1409DF3A0_2;
struct Object_1409DF820;
struct Object_1409E2C60;
struct Object_1409E2C60_1;
struct Object_1409E2C60_2;
struct Object_1409E2DF0;
struct Object_1409E2DF0_1;
struct Object_1409E3970;
struct Object_1409E4400;
struct Object_1409E4400_1;
struct Object_1409E4470;
struct Object_1409E46C0;
struct Object_1409E4840;
struct Object_1409E4880;
struct Object_1409E4A10;
struct Object_1409E4A10_1;
struct Object_1409E4A70;
struct Object_1409E4A70_1;
struct Object_1409E5DA0;
struct Object_1409E5DE0;
struct Object_1409E8EF0;
struct Object_1409F3E10;
struct Object_1409F4B40;
struct Object_140A6CA10;
struct Object_14379ECC0;
struct Record_1400C5F30;
struct Record_1409E2EA0;
struct Record_1409E2F00;
struct Record_1409E2F60;
struct Record_1409E2FC0;
struct Record_1409E3020;
struct Record_1409E3080;
struct Record_1409E30E0;
struct Record_1409E3140;
struct Room;
struct S;
struct Temp_1409DCDE0_1;
struct Temp_1409DCDE0_6;
struct Temp_1409DCDE0_8;
struct UNIT_inDF790;

enum class Byte : unsigned char {};

struct D2CharStatsTxt
{
    char _unk0x00[0x3D];
    unsigned char nRunSpeed;                // 0x3D
};
struct D2ItemsTxt
{
    char _unk0x00[0x10F];
    unsigned char nMinDamage;               // 0x10F
    unsigned char nMaxDamage;               // 0x110
};
struct D2MissilesTxt
{
    char _unk0x00[0xBC];
    unsigned int dwRangeCalc;               // 0xBC
};
struct D2MonStatsTxt
{
    char _unk0x00[0x6A];
    short nRunSpeed;                        // 0x6A
    char _unk0x6C[0x158];
    short anSkills[1];                      // 0x1C4
    char _unk0x1C6[0x16];
    short an1DC[1];                         // 0x1DC
};
struct D2SkillListStrc
{
    D2SkillStrc* p00;                       // 0x00
    D2SkillStrc* p08;                       // 0x08
    D2SkillStrc* p10;                       // 0x10
    Object_1409DDC60_3* p18;                // 0x18
    void* p20;                              // 0x20
};
struct D2SkillStrc
{
    short* pSkillsTxt;                      // 0x00
    D2SkillStrc* pNextSkill;                // 0x08
    int n10;                                // 0x10
    int dwFlags;                            // 0x14
    int n18[2];                             // 0x18
    unsigned int n20;                       // 0x20
    unsigned int nParam1;                   // 0x24
    unsigned int n28;                       // 0x28
    unsigned int n2C;                       // 0x2C
    int n30;                                // 0x30
    int quantity;                           // 0x34
    int p38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int nOwnerGUID;                         // 0x4C
    int nCharges;                           // 0x50
    int n54;                                // 0x54
};
struct D2SkillsTxt_inD4510
{
    char _unk0x00[0xB4];
    short nB4;                              // 0xB4
};
struct Object_1409D8060_2
{
    char _unk0x00[0x6];
};
struct D2SkillsTxt_inD4BD0
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD56A0
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD5FC0
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};
struct D2SkillsTxt_inD6050
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
};
struct D2SkillsTxt_inD61F0
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
    char _unk0x76[0x2A];
    short nA0;                              // 0xA0
};
struct D2SkillsTxt_inD63C0
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD6410
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD64A0
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD6750
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD68B0
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD69B0
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD7680
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD8060
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD8850
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inD9170
{
    char _unk0x00[0xBA];
    short anBA[1];                          // 0xBA
    char _unk0xBC[0x1C];
    int anD8[1];                            // 0xD8
};
struct D2SkillsTxt_inD93A0
{
    char _unk0x00[0x1B8];
    int an1B8[1];                           // 0x1B8
};
struct D2SkillsTxt_inD9420
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};
struct D2SkillsTxt_inD94A0
{
    char _unk0x00[0x1B8];
    int an1B8[1];                           // 0x1B8
};
struct D2SkillsTxt_inD9F00
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inDA1E0
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inDC8E0
{
    char _unk0x00[0x226];
    short n226;                         // 0x226
    short nManaShift;                   // 0x228
    short nMana;                        // 0x22A
    short nLevelMana;                   // 0x22C
};
struct D2SkillsTxt_inDCF00
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x33];
    int an58[1];                            // 0x58
};
struct D2SkillsTxt_inDD7A0
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inDE080
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inDE500
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inDF090
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inDF790
{
    short n00;                              // 0x00
    unsigned char n02[2];                   // 0x02
    unsigned char nFlags[8];                // 0x04
    char n0C;                               // 0x0C
    unsigned char unused0x0D[3];            // 0x0D
    unsigned char nAnim;                    // 0x10
    unsigned char nMonAnim;                 // 0x11
    char nSeqTrans;                         // 0x12
    unsigned char nSeqNum;                  // 0x13
    char n14;                               // 0x14
    unsigned char n15;                      // 0x15
    unsigned char nSeqInput;                // 0x16
    short nITypeA[3];                       // 0x18
    short nITypeB[3];                       // 0x1E
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0x3];
    short nETypeB[2];                       // 0x28
    char nCharClass;                        // 0x2C
    short n2E;                              // 0x2E
    char c30;                               // 0x30
    char c31;                               // 0x31
    char _unk0x32[0x2];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_1409D8060_2 a38[1];              // 0x38
    char _unk0x3E[0x6];
    unsigned char nPrgDamage;               // 0x44
    short n46;                              // 0x46
    short wSrvMissileA;                     // 0x48
    short wSrvMissileB;                     // 0x4A
    short nSrvStartFunc;                    // 0x4C
    short wSrvDoFunc;                       // 0x4E
    unsigned int awProgressiveFunc;         // 0x50
    short n54[6];                           // 0x54
    unsigned int n60;                       // 0x60
    unsigned int n64;                       // 0x64
    unsigned int anSrvMissiles[6];          // 0x68
    short dwAuraLenCalc;                    // 0x80
    short n82;                              // 0x82
    short dwAuraRangeCalc[3];               // 0x84
    short wAuraEventFunc[3];                // 0x8A
    unsigned char wAuraTgtEvent[4];         // 0x90
    short nPassiveState;                    // 0x94
    short nPassiveIType;                    // 0x96
    short nPassiveStat[5];                  // 0x98
    unsigned int awA4[5];                   // 0xA4
    unsigned char nB8[4];                   // 0xB8
    short nBC;                              // 0xBC
    char nBE;                               // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned int nC0;                       // 0xC0
    short wSumSkill[5];                     // 0xC4
    unsigned int dwSumSkCalc[5];            // 0xD0
    short wSumUMod;                         // 0xE4
    short wSumOverlay;                      // 0xE6
    short wCltMissile[4];                   // 0xE8
    short wCltMissileD;                     // 0xF0
    short wStartFunc;                       // 0xF2
    short clientDo;                         // 0xF4
    short wCltPrgFunc[3];                   // 0xF6
    short wStSound;                         // 0xFC
    short wStartSoundClass;                 // 0xFE
    short wDoSound;                         // 0x100
    short wDoSoundA;                        // 0x102
    short wDoSoundB;                        // 0x104
    short wCastOverlay;                     // 0x106
    short wTgtOverlay;                      // 0x108
    short wTgtSound;                        // 0x10A
    short n10C;                             // 0x10C
    short wPrgSound;                        // 0x10E
    short nSummon;                          // 0x110
    short bPetType;                         // 0x112
    int dwPetMax[3];                        // 0x114
    unsigned char n120;                     // 0x120
    short wItemStartSound;                  // 0x122
    short adwSumSkillCalc;                  // 0x124
    unsigned int dwPerDelay;                // 0x128
    short nMaxLevel;                        // 0x12C
    unsigned short n12E;                    // 0x12E
    unsigned int n130;                      // 0x130
    unsigned int n134;                      // 0x134
    unsigned int dwSumUModCalc[4];          // 0x138
    int n148[8];                            // 0x148
    unsigned char nWeapSel;                 // 0x168
    short wItemEffect;                      // 0x16A
    short an16C;                            // 0x16C
    unsigned int dwSkPoints;                // 0x170
    short n174;                             // 0x174
    short wReqStr;                          // 0x176
    short nItemTarget;                      // 0x178
    short n17A;                             // 0x17A
    short n17C;                             // 0x17C
    short nReqSkill[3];                     // 0x17E
    short wStartMana;                       // 0x184
    short wResultFlags;                     // 0x186
    short dwHitFlags;                       // 0x188
    short wMana;                            // 0x18A
    short dwHitClass;                       // 0x18C
    unsigned char nAttackRank;              // 0x18E
    unsigned char nLineOfSight;             // 0x18F
    int anParams[1];                        // 0x190
    short wSkillDesc;                       // 0x194
    int dwToHit;                            // 0x198
    int dwLevToHit;                         // 0x19C
    unsigned int dwToHitCalc;               // 0x1A0
    unsigned char nToHitShift;              // 0x1A4
    unsigned char nSrcDam;                  // 0x1A5
    int dwMinDam;                           // 0x1A8
    int dwMaxDam;                           // 0x1AC
    int dwMinLvlDam[5];                     // 0x1B0
    int dwMaxLvlDam[5];                     // 0x1C4
    unsigned int dwDmgSymPerCalc;           // 0x1D8
    unsigned char nEType;                   // 0x1DC
    int dwEMin;                             // 0x1E0
    int dwEMax;                             // 0x1E4
    int dwEMinLev[5];                       // 0x1E8
    int dwEMaxLev[5];                       // 0x1FC
    unsigned int dwSkillPoints;             // 0x210
    short nAiRating;                        // 0x214
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
    short an21E[1];                         // 0x21E
    char _unk0x220[0x4];
    unsigned int nStartMana;                // 0x224
    short nManaShift;                       // 0x228
    short nMana;                            // 0x22A
    short nLevelMana;                       // 0x22C
    char _unk0x22E[0x2];
    unsigned char nAiBonus;                 // 0x230
    short wAiBonus;                         // 0x232
    int dwCost1Calc;                        // 0x234
    int dwCost2Calc;                        // 0x238
    char _unk0x23C[0x4];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};
struct D2SkillsTxt_inE6060
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};
struct D2SkillsTxt_inE6160
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};
struct D2SkillsTxt_inE61C0
{
    char _unk0x00[0x1B8];
    int a1B8[1];
};
struct Object_14055C0E0_2 { unsigned short n00; };
struct Object_14055C0E0_3 { unsigned short n00; };
struct Object_1409D4120
{
    char _unk0x00[0xB4];
    short nB4;                          // 0xB4
    unsigned char nB6;                  // 0xB6
    char _unk0xB7[0x1];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x1];
    unsigned short aBA[15];
    int aD8[1];
};
struct Object_1409D4120_1
{
    unsigned short n00;                 // 0x00
};
struct Object_1409D4600
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1409D4660
{
    Object_1409D4660_1* p00;            // 0x00
};
struct Object_1409D4660_1
{
    char _unk0x00[0x34];
    char n34;                           // 0x34
};
struct Object_1409D4710
{
    char _unk0x00[0xB2];
    short anB2[1];                          // 0xB2
};
struct Object_1409D49C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1409D4EB0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_1409D4EB0_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_1409D5150
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_1409D51D0
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_1409D54B0
{
    short n00;                          // 0x00
};
struct Object_1409D54B0_1
{
    Object_1409D54B0* p00;              // 0x00
};
struct Object_1409D5510
{
    short n00;                              // 0x00
    char _unk0x02[0x31];
    unsigned char n33;                      // 0x33
};
struct Object_1409D58B0_2
{
    char _unk0x00[0x4E];
    short n4E;                          // 0x4E
    char _unk0x50[0x1D8];
    short n228;                         // 0x228
    short n22A;                         // 0x22A
    short n22C;                         // 0x22C
};
struct Object_1409D5A20
{
    void* p00;                          // 0x00
};
struct Object_1409D5AE0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int n4C;                                // 0x4C
};
struct Object_1409D5AE0_inD56A0
{
    D2SkillsTxt_inD56A0* p00;                   // 0x00
};
struct Object_1409D5C10
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1409D5C70
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1409D5CD0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_1409D5D30
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_1409D5D90
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1409D5EB0
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1409D6380
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1409D6410
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_1409D6B20
{
    char _unk0x00[0x24];
    unsigned char a24[552];
    unsigned char n24C;                 // 0x24C
    unsigned char n24D;                 // 0x24D
    char _unk0x24E[0x2];
    int n250;                           // 0x250
    char _unk0x254[0x4];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x27];
    unsigned int n280;                  // 0x280
};
struct Object_1409D6D40
{
    char _unk0x00[0x24];
    unsigned char a24[552];
    unsigned char n24C;                 // 0x24C
    unsigned char n24D;                 // 0x24D
    char _unk0x24E[0x6];
    int n254;                           // 0x254
    char _unk0x258[0x14];
    unsigned char n26C;                 // 0x26C
    char _unk0x26D[0x13];
    int n280;                           // 0x280
};
struct Object_1409D6F60
{
    char _unk0x00[0x24C];
    unsigned char n24C;                 // 0x24C
    char _unk0x24D[0x37];
    unsigned char n284;                 // 0x284
    char _unk0x285[0x3];
    int n288;                           // 0x288
    char _unk0x28C[0x4];
    int a290[10];
    unsigned int n2B8;                  // 0x2B8
};
struct Object_1409D70E0
{
    char _unk0x00[0x24C];
    unsigned char n24C;                 // 0x24C
    char _unk0x24D[0x37];
    unsigned char n284;                 // 0x284
    char _unk0x285[0x7];
    int n28C;                           // 0x28C
    char _unk0x290[0x14];
    unsigned char n2A4;                 // 0x2A4
    char _unk0x2A5[0x13];
    int n2B8;                           // 0x2B8
};
struct Object_1409D7240
{
    char _unk0x00[0x2BC];
    int n2BC;                           // 0x2BC
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0xB];
    int n2CC;                           // 0x2CC
};
struct Object_1409D73D0
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409D73D0_1
{
    char _unk0x00[0x10C];
    unsigned char n10C;                 // 0x10C
};
struct Object_1409D7520
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409D7520_1
{
    char _unk0x00[0x10C];
    unsigned char n10C;                 // 0x10C
};
struct Object_1409D76F0
{
    int n00;                            // 0x00
};
struct Object_1409D7780
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
};
struct Object_1409D7940_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1409D7940_2
{
    char _unk0x00[0x2D];
    unsigned char n2D;                  // 0x2D
    short n2E;                          // 0x2E
};
struct Object_1409D7940_3
{
    int n00;                            // 0x00
};
struct Object_1409D7940_4
{
    int n00;                            // 0x00
};
struct Object_1409D7940_5
{
    int n00;                            // 0x00
};
struct Object_1409D7C20
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};
struct Object_1409D7DD0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409D7DD0
{
    Object_1409D7DD0_1 a00[32];
};
struct Object_1409D8060
{
    int n00;                            // 0x00
};
struct Object_1409D8060_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409D8060_3
{
    Object_1409D8060_4 a00[32];
};
struct Object_1409D8330
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_1409D8330_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409D8430_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x4];
};
struct Object_1409D8430
{
    char _unk0x00[0x38];
    Object_1409D8430_1 at38[1];             // 0x38
};
struct Object_1409D8430_2
{
    int* p00;                               // 0x00
    void* _unk0x08[1];
};
struct Object_1409D8560
{
    Object_1409D8560_4* p00;            // 0x00
};
struct Object_1409D8560_3
{
    char _unk0x00[0x6];
};
struct Object_1409D8560_2
{
    int _unk0x00[1];
};
struct Object_1409D8560_1
{
    short n00;                          // 0x00
    char _unk0x02[0x36];
    Object_1409D8560_3 a38[2];
    Object_1409D8560_2 a44[1];
};
struct Object_1409D8560_4
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_1409D8CF0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1409D8CF0
{
    Object_1409D8CF0_1 a00[512];
};
struct Object_1409D8F40
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0xFF8];
};
struct Object_1409D9520
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    float f1C;                          // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1409D9520_1
{
    int n00;                            // 0x00
};
struct Object_1409D9520_2
{
    int n00;                            // 0x00
};
struct Object_1409D98F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x1C];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_1409D98F0_1
{
    short n00;                          // 0x00
    char _unk0x02[0x18E];
    int a190[1];
};
struct Object_1409D98F0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1409DA600
{
    char _unk0x00[0x80];
    unsigned int n80;                   // 0x80
    unsigned int n84;                   // 0x84
    int a88[20];
    int aD8[15];
    unsigned int n114;                  // 0x114
    char _unk0x118[0x78];
    int a190[10];
    int a1B8[22];
    unsigned int n210;                  // 0x210
    char _unk0x214[0x14];
    short n228;                         // 0x228
    short n22A;                         // 0x22A
    short n22C;                         // 0x22C
    char _unk0x22E[0x56];
    unsigned char n284;                 // 0x284
};
struct Object_1409DA600_1
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_2
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_3
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_4
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_6
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DA600_7
{
    char _unk0x00[0x38];
    unsigned short a38[1];
};
struct Object_1409DC410
{
    int n00;                            // 0x00
};
struct Object_1409DC410_1
{
    int n00;                            // 0x00
};
struct Object_1409DC410_3
{
    int n00;                            // 0x00
};
struct Object_1409DCB60_1
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};
struct Object_1409DCB60_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char an10[1];                  // 0x10
};
struct Object_1409DD0B0
{
    long long _unk0x00[6];
};
struct Object_1409DD0B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1409DD0B0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1409DD0B0_3
{
    void* p00;                          // 0x00
};
struct Object_1409DD0B0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1409DD0B0_5
{
    unsigned short n00;                 // 0x00
};
struct Object_1409DDC60_3
{
    short* p00;                             // 0x00
    char _unk0x08[0x44];
    int n4C;                                // 0x4C
};
struct Object_1409DE080
{
    short* pSkillsTxt;                  // 0x00
    char _unk0x08[0x44];
    int nOwnerGUID;                     // 0x4C
};
struct Object_1409DE080_1
{
    short* pSkillsTxt;                  // 0x00
    char _unk0x08[0x44];
    int nOwnerGUID;                     // 0x4C
};
struct Object_1409DE080_2_inDE080
{
    D2SkillsTxt_inDE080* pSkillsTxt;            // 0x00
    Object_1409DE080_2_inDE080* pNextSkill;     // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x2C];
    int n40;                                // 0x40
    char _unk0x44[0x8];
    int nOwnerGUID;                     // 0x4C
    int nCharges;                       // 0x50
    int n54;                                // 0x54
};
struct Object_1409DE8A0
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_1409DEA40_2
{
    char _unk0x00[0x6];
};
struct Object_1409DEA40_1
{
    int _unk0x00[1];
};
struct Object_1409DEA40
{
    short n00;                          // 0x00
    char _unk0x02[0x22];
    unsigned char a24[20];
    Object_1409DEA40_2 a38[2];
    Object_1409DEA40_1 a44[1];
};
struct Object_1409DEEB0
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x1];
    short an2D2[1];                         // 0x2D2
};
struct Object_1409DEFB0
{
    void* p00;                          // 0x00
};
struct Object_1409DF000
{
    char _unk0x00[0x224];
    short n224;                             // 0x224
};
struct Object_1409DF300
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x209];
    unsigned char n22E;                     // 0x22E
};
struct Object_1409DF3A0
{
    Object_1409DF3A0_1* ptData;             // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
    int n44;                                // 0x44
};
struct Object_1409DF3A0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2A];
    char c2C;                               // 0x2C
    char _unk0x2D[0x257];
    unsigned char n284;                     // 0x284
};
struct Object_1409DF3A0_2
{
    char _unk0x00[0x2];
    char c02;                               // 0x02
};
struct Object_1409DF820
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_1409E2C60
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
};
struct Object_1409E2C60_1
{
    unsigned short n00;                 // 0x00
};
struct Object_1409E2C60_2
{
    int n00;                            // 0x00
};
struct Object_1409E2DF0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1409E2DF0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1409E3970
{
    char _unk0x00[0x8];
};
struct Object_1409E4400
{
    short n00;                          // 0x00
};
struct Object_1409E4400_1
{
    short n00;                          // 0x00
};
struct Object_1409E4470
{
    char _unk0x00[0x8];
};
struct Object_1409E46C0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1409E4840
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    int n20;                                // 0x20
};
struct Object_1409E4880
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1409E4A10
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};
struct Object_1409E4A10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_1409E4A70
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};
struct Object_1409E4A70_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
};
struct Object_1409E5DA0
{
    char _unk0x00[0x1348];
    unsigned char n1348;                    // 0x1348
};
struct Object_1409E5DE0
{
    char _unk0x00[0x1208];
    unsigned char n1208;                    // 0x1208
};
struct Record_1409E2EA0
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};
struct Record_1409E2F00
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};
struct Record_1409E2F60
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};
struct Record_1409E2FC0
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};
struct Record_1409E3020
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};
struct Record_1409E3080
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};
struct Record_1409E30E0
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};
struct Record_1409E3140
{
    char _unk0x00[0x1B8];
    int an1B8[32];                          // 0x1B8
};
struct S { unsigned short f0; char pad[2]; unsigned int f4; };
struct Temp_1409DCDE0_1
{
    int m0;
    int m1;
};
struct Temp_1409DCDE0_6
{
    int m0;
    int m1;
};
struct Temp_1409DCDE0_8
{
    int m0;
    int m1;
};
struct UNIT_inDF790
{
    int dwUnitType;
    int dwClassId;
    unsigned int dwUnitId;
    union
    {
        int dwAnimMode;
        int dwItemMode;
        int dwMissileMode;
    };
    union
    {
        D2PlayerDataStrc* pPlayerData;
        D2ItemDataStrc* pItemData;
        D2MonsterDataStrc* pMonsterData;
        D2ObjectDataStrc* pObjectData;
        D2MissileDataStrc* pMissileData;
    };
    unsigned char nAct;
    unsigned char unk0x19[0x3];
    D2DrlgActStrc* pDrlgAct;
    D2SeedStrc pSeed;
    unsigned int dwInitSeed;
    union
    {
        D2DynamicPathStrc* pDynamicPath;
        D2StaticPathStrc* pStaticPath;
    };
    D2AnimSeqTxt* pAnimSeq;
    int dwSeqFrameCount;
    int dwSeqFrame;
    unsigned int dwSeqSpeed;
    int dwSeqMode;
    int nSeqCurrentFramePrecise;
    int dwFrameCountPrecise;
    short wAnimSpeed;
    unsigned char nActionFrame;
    unsigned char unk0x4F;
    D2AnimDataRecordStrc* pAnimData;
    D2UnitGfxDataStrc* pGfxData;
    D2UnitGfxDataStrc* pGfxDataCopy;
    D2StatListExStrc* pStatListEx;
    D2InventoryStrc* pInventory;
    union
    {
        struct // server unit
        {
            int dwInteractGUID;
            int dwInteractType;
            unsigned char nInteract;
            unsigned char unk0x6D;
            unsigned short nUpdateType;
            UNIT_inDF790* pUpdateUnit;
            D2QuestChainStrc* pQuestEventList;
            unsigned char bSparkChest;
            D2TimerArgStrc* pTimerArg;
            D2GameStrc* pGame;
            unsigned char unk0x84[0xC];
            D2UnitEventStrc* pSrvUnitEventsList;
        };
        struct // client unit
        {
            D2GfxLightStrc* pLight;
            int dwStartLight;
            int nPaletteIndex;
            unsigned char bUnitSfx;
            int dwSfxMode;
            void* pUnitSfxData;
            unsigned int dwSfxTicks;
            unsigned int dwSfxAsyncTicks;
            unsigned int dwSfxStepTicks;
            int bHasActiveSound;
            unsigned short nLastClickX;
            unsigned short nLastClickY;
            D2CltUnitEventStrc* pCltTimerList;
        };
    };
    int dwOwnerType;
    int dwOwnerGUID;
    int dwKillerType;
    int dwKillerGUID;
    D2HoverTextStrc* pHoverText;
    D2SkillListStrc* pSkills;
    D2CombatStrc* pCombat;
    int dwLastHitClass;
    unsigned char unk0xB4[0x4];
    unsigned int dwDropItemCode;
    unsigned char unk0xBC[0x8];
    unsigned int dwFlags;
    unsigned int dwFlagEx;
    void* pUnused0xCC;
    int dwNodeIndex;
    unsigned int dwTickCount;
    union
    {
        unsigned int dwSrvTickCount;
        D2PacketListStrc* pPacketList;
    };
    D2EventTimerStrc* pTimer;
    UNIT_inDF790* pChangeNextUnit;
    UNIT_inDF790* pListNext;
    UNIT_inDF790* ptRoomNext;
    D2UnitPacketListStrc* pMsgFirst;
    D2UnitPacketListStrc* pMsgLast;
};

extern char g_0000000149E91220[];   // 0x0000000149E91220
extern char g_0000000149E91180[];   // 0x0000000149E91180
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000145CCF1E0[];   // 0x0000000145CCF1E0


void* sub_00000001409E4110(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x00000001409E4110

static void* sub_00000001409DD990(D2UnitStrc* pArg1, int nArg2, int nArg3);
void* sub_00000001409DDA70(UNIT* pArg1, int nArg2, int nArg3);
static void* SKILLS_GetHighestLevelSkillFromSkillId(UNIT* pArg1, int nArg2, unsigned char nArg3);
static void sSkillsRemoveSkill(UNIT* hUnit, int nArg2, int nArg3, void* pArg4, int nArg5);
static void SKILLS_UpdateChargedSkill(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int sub_00000001409DE430(void* pArg1, void* pArg2);
static void* sub_00000001409DE4A0(void* pArg1, int nArg2);
static int SKILLS_CheckSkillQuantity(UNIT* hUnit, D2SkillStrc* hSkill);
static int SKILLS_HasChargesLeft(void* pArg1, void* pArg2);
static int sub_00000001409DEA40(void* pArg1, void* pArg2, Object_1409DEA40* pArg3, int nArg4);
static bool sub_00000001409DEE60(void* pArg1);
static bool sub_00000001409DEEB0(UNIT* pArg1, Object_1409DEEB0* pArg2);
static bool sub_00000001409DEFB0(void* pArg1, void* pArg2);
static int sub_00000001409DF000(UNIT* pArg1, Object_1409DF000** pArg2);
static int SKILLS_CheckSkillDelay(UNIT* pArg1, Object_1409D5AE0* pArg2);
static unsigned char sub_00000001409DF300(UNIT* pArg1, Object_1409DF300** pArg2);
static int sub_00000001409DF3A0(UNIT* pArg1, Object_1409DF3A0* ptSkill, unsigned char nArg3);
static int SKILLS_UnitHasSkillsTxtRecord(UNIT* pUnit, D2SkillsTxt* pSkillsTxtRecord);
static int sub_00000001409DFA30(int nArg1, UNIT* pArg2, int nArg3, int nArg4);
static int sub_00000001409DFB20(UNIT* pArg1, int nArg2);
static int SKILLS_IsPointOutsideTown(void* pArg1, int nArg2, int nArg3);
static bool sub_00000001409E2DF0(void* pArg1, Object_1409E2DF0* pArg2, Object_1409E2DF0_1* pArg3);
void sub_00000001409E3970(Object_1409E3970* pArg1, Object_1409E3970* pArg2, unsigned char nArg3);
void* sub_00000001409E3E40(void** pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
void sub_00000001409E4470(Object_1409E4470* pArg1, Object_1409E4470* pArg2, unsigned char nArg3);


// 0x00000001409D4120
void SKILLS_RefreshSkill(void* pArg1, int nArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409D4120* pLocal2 = (Object_1409D4120*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2 || pLocal2->nB4 <= 0)
    {
        return;
    }
#line 478 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal2->nB4 < DataTablesGetNumStates(nLocal1), "ptSkill->wPassiveState < DataTablesGetNumStates(ver)");
    if (pLocal2->nB4 >= DataTablesGetNumStates(nLocal1))
    {
        return;
    }
    void* pLocal3 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nArg2, 0);
    if (!pLocal3)
    {
        sub_00000001409DD990((D2UnitStrc*)pArg1, pLocal2->nB4, 0);
        return;
    }
    int nLocal4 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pLocal3, 1, 0);
    void* pLocal5 = sub_00000001409DD990((D2UnitStrc*)pArg1, pLocal2->nB4, nLocal4);
    if (!pLocal5)
    {
        return;
    }
    if (!nArg3 && STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal5, 351, 0) == nLocal4)
    {
        return;
    }
    int nLocal6 = 0;
    for (; nLocal6 < 14; ++nLocal6)
    {
        if ((short)pLocal2->aBA[nLocal6] < 0)
        {
            break;
        }
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT((short)pLocal2->aBA[nLocal6] < DataTablesGetNumStats(nLocal1), "ptSkill->wPassiveStat[ii] < DataTablesGetNumStats(ver)");
        if ((short)pLocal2->aBA[nLocal6] >= DataTablesGetNumStats(nLocal1))
        {
            break;
        }
        int nLocal7 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->aD8[nLocal6], nArg2, nLocal4);
        unsigned short nLocal8 = 0;
        unsigned short nLocal9 = ((Object_1409D4120_1*)sub_00000001409E4400((Object_1409E4400*)(&pLocal2->nB6), (Object_1409E4400_1*)(&nLocal8)))->n00;
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(nLocal9 <= 0x3FFF, "statParam <= SKILL_DUALWIELD_CLEAR_MASK");
        unsigned short nLocal10 = (unsigned short)(pLocal2->nB8 << 14);
        nLocal9 |= nLocal10;
        if (!nLocal9)
        {
            StatListSetStat(nLocal1, pLocal5, (short)pLocal2->aBA[nLocal6], nLocal7, 0);
        }
        else
        {
            StatListSetStat(nLocal1, pLocal5, (short)pLocal2->aBA[nLocal6], nLocal7, nLocal9);
        }
    }
    StatListSetStat(nLocal1, pLocal5, 350, nArg2, 0);
    StatListSetStat(nLocal1, pLocal5, 351, nLocal4, 0);
    sub_00000001409D1D40(pArg1, pLocal2->nB4, 1);
}

// 0x00000001409D4510
void sub_00000001409D4510(UNIT* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = sub_00000001409E5DE0(nLocal1);
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        int nLocal4 = sub_00000001409E5E20(nLocal1, nLocal3);
        D2SkillsTxt_inD4510* pLocal5 = (D2SkillsTxt_inD4510*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal4);
        if (!pLocal5 || pLocal5->nB4 <= 0)
            continue;
        void* pLocal6 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nLocal4, 0);
        if (pLocal6 && StatsGetState(pArg1, pLocal5->nB4))
            SKILLS_RefreshSkill(pArg1, nLocal4, nArg2);
    }
}

// 0x00000001409D4600
int SKILLS_GetSkillModeFromUnit(void* pArg1, Object_1409D4600* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    Object_1409D4600* pLocal1 = pArg2;
    return pLocal1->n10;
}

// 0x00000001409D4660
int sub_00000001409D4660(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_1409D4660* pLocal1 = (Object_1409D4660*)pArg1;
#line 690 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->p00, "ptCurrent->ptData");
    if (!pLocal1->p00)
    {
        return 0;
    }
    return pLocal1->p00->n34;
}

// 0x00000001409D46E0
void* sub_00000001409D46E0()
{
    void* pLocal1 = sub_00000001409E2E70(g_0000000149E91220);
    return pLocal1;
}

// 0x00000001409D4710
void sub_00000001409D4710(UNIT* pArg1)
{
    if (!sub_00000001409D4A50(pArg1, 0, -1))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_1409D4710* pLocal2 = (Object_1409D4710*)((void*)sub_000000014038E4C0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 718)));
        if (!pLocal2)
            return;
        SKILLS_AddSkill(pArg1, 0);
        for (int nLocal3 = 0; nLocal3 < 10; ++nLocal3)
        {
            if (pLocal2->anB2[nLocal3] >= 0 && pLocal2->anB2[nLocal3] < DataTablesGetNumSkills(nLocal1))
                SKILLS_AddSkill(pArg1, pLocal2->anB2[nLocal3]);
        }
    }
    if (!UNITS_GetLeftSkill(pArg1))
        SKILLS_SetLeftActiveSkill(pArg1, 0, -1);
    if (!UNITS_GetRightSkill(pArg1))
        SKILLS_SetRightActiveSkill(pArg1, 0, -1);
}

// 0x00000001409D4850
void* SKILLS_GetNextSkill(D2SkillStrc* hSkill)
{
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return nullptr;
    D2SkillStrc* pLocal1 = hSkill;
    return (*(void**)&pLocal1->pNextSkill);
}

// 0x00000001409D48C0
void* SKILLS_GetLeftSkillFromSkillList(void** skillInfo)
{
#line 765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(skillInfo);
    if (!skillInfo)
        return nullptr;
    return *skillInfo;
}

// 0x00000001409D4920
void* sub_00000001409D4920(D2SkillListStrc* skillInfo)
{
#line 791 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT_MESSAGE(skillInfo, "skillInfo", "[SkillsGetLeft] nullptr skillInfo!");
    return (*(void**)&skillInfo->p08);
}

// 0x00000001409D4970
void* sub_00000001409D4970(D2SkillListStrc* skillInfo)
{
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_MESSAGE(skillInfo, "[SkillsGetRight] nullptr skillInfo!");
    return (*(void**)&skillInfo->p10);
}

// 0x00000001409D49C0
void sub_00000001409D49C0(Object_1409D49C0* skillInfo, void* pArg2)
{
#line 826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(skillInfo, "skillInfo");
    if (!skillInfo)
    {
        return;
    }
    skillInfo->p18 = pArg2;
}

// 0x00000001409D4A20
D2SkillStrc* SKILLS_GetUsedSkillFromSkillList(D2SkillListStrc* pArg1)
{
    if (!pArg1)
        return nullptr;
    return (D2SkillStrc*)(*(void**)&pArg1->p18);
}

// 0x00000001409D4A80
void* SKILLS_GetHighestLevelSkillFromUnitAndId(void* pArg1, int nArg2, unsigned char nArg3)
{
    return SKILLS_GetHighestLevelSkillFromSkillId((UNIT*)pArg1, nArg2, nArg3);
}

// 0x00000001409D4AC0
void sub_00000001409D4AC0_Forward(UNIT* pUnit, int nSkillId, void* pArg, int nArg)
{
    sSkillsRemoveSkill(pUnit, nSkillId, 1, pArg, nArg);
}

// 0x00000001409D4B10
void* SKILLS_SwapSkillListLight(UNIT* pArg1, void* pArg2)
{
    if (!pArg1)
        return nullptr;
    D2SkillListStrc* pLocal1 = UNITS_GetSkillList(pArg1);
    if (!pLocal1)
        return nullptr;
    void* pLocal2 = pLocal1->p20;
    pLocal1->p20 = pArg2;
    return pLocal2;
}

// 0x00000001409D4B80
void* sub_00000001409D4B80(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    D2SkillListStrc* pLocal1 = (D2SkillListStrc*)UNITS_GetSkillList((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->p20;
}

// 0x00000001409D4BD0
void* SKILLS_AddSkill(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return nullptr;
    D2SkillsTxt_inD4BD0* pLocal1 = (D2SkillsTxt_inD4BD0*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = sub_00000001409D40C0(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (nLocal2 != 0)
        SKILLS_GetPassiveState(pArg1, nLocal2, 1);
    D2SkillStrc* pLocal3 = UNITS_GetStartSkill(pArg1);
    int nLocal4 = 0;
    while (pLocal3)
    {
        if ((*(D2SkillsTxt_inD4BD0**)&pLocal3->pSkillsTxt) == pLocal1 && pLocal3->nOwnerGUID == -1)
        {
            nLocal4 = 1;
            break;
        }
        pLocal3 = pLocal3->pNextSkill;
    }
    if (nLocal4 == 0)
    {
        D2SkillListStrc* pLocal5 = UNITS_GetSkillList(pArg1);
        if (!pLocal5)
            return nullptr;
        D2SkillStrc* pLocal6 = (D2SkillStrc*)sub_00000001409E2E40(g_0000000149E91180);
        sub_00000001403361E0(pLocal6, (void*)88);
        (*(D2SkillsTxt_inD4BD0**)&pLocal6->pSkillsTxt) = pLocal1;
        if (UnitGetType(pArg1) == 1)
            pLocal6->n10 = pLocal1->c31;
        else if (!UnitGetType(pArg1) && UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x457) == 6 && nArg2 == 5)
            pLocal6->n10 = 16;
        else
            pLocal6->n10 = pLocal1->c30;
        pLocal6->n40 = 1;
        pLocal6->nOwnerGUID = -1;
        pLocal6->pNextSkill = nullptr;
        if (pLocal5->p00)
        {
            pLocal3 = pLocal5->p00;
            while (pLocal3->pNextSkill)
            {
                pLocal3 = pLocal3->pNextSkill;
            }
            pLocal3->pNextSkill = pLocal6;
        }
        else
            pLocal5->p00 = pLocal6;
        SKILLS_RefreshSkill(pArg1, nArg2, 0);
        return pLocal6;
    }
    if (pLocal3->n40 < DataTablesGetSkillMax(UnitGetGameVersion((UNIT const*)pArg1), nArg2) || UnitGetType(pArg1) == 1)
        ++pLocal3->n40;
    SKILLS_RefreshSkill(pArg1, nArg2, 0);
    return pLocal3;
}

// 0x00000001409D4E60
void sub_00000001409D4E60(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    SKILLS_UpdateChargedSkill((UNIT*)pArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
}

// 0x00000001409D4EB0
void SKILLS_AssignSkill(UNIT* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    if (nArg3 == 0)
    {
        if (nArg4 != 0)
            sSkillsRemoveSkill(pArg1, nArg2, 0, pArg5, nArg6);
        else
        {
            Object_1409D4EB0* pLocal1 = (Object_1409D4EB0*)sub_00000001409D4A50(pArg1, nArg2, -1);
            if (!pLocal1)
            {
                SKILLS_AddSkill(pArg1, nArg2);
                pLocal1 = (Object_1409D4EB0*)sub_00000001409D4A50(pArg1, nArg2, -1);
                if (!pLocal1)
                    return;
            }
            pLocal1->n40 = nArg3;
#line 1183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
            D2_ASSERT_TEXT(pLocal1->n40 <= DataTablesGetSkillMax(UnitGetGameVersion((UNIT const*)pArg1), nArg2) || UnitGetType(pArg1) == 1, "ptSkill->nBaseLevel <= DataTablesGetSkillMax(UnitGetGameVersion(hUnit), nSkillId) || UnitGetType(hUnit) == UNIT_MONSTER");
        }
    }
    else
    {
        Object_1409D4EB0_1* pLocal2 = (Object_1409D4EB0_1*)sub_00000001409D4A50(pArg1, nArg2, -1);
        if (!pLocal2)
            pLocal2 = (Object_1409D4EB0_1*)SKILLS_AddSkill(pArg1, nArg2);
        if (pLocal2)
            pLocal2->n40 = nArg3;
#line 1199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(UnitGetType(pArg1) == 1 || pLocal2->n40 <= DataTablesGetSkillMax(UnitGetGameVersion((UNIT const*)pArg1), nArg2), "UnitGetType(hUnit) == UNIT_MONSTER || ptSkill->nBaseLevel <= DataTablesGetSkillMax(UnitGetGameVersion(hUnit), nSkillId)");
    }
    SKILLS_RefreshSkill(pArg1, nArg2, 0);
}

// 0x00000001409D5080
int SKILLS_GetSkillInfo(D2SkillStrc* hSkill, int* pArg2, int* pArg3, int* pArg4, int* pArg5)
{
    D2SkillStrc* pLocal1 = hSkill;
#line 1362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hSkill);
    if (pLocal1->nOwnerGUID == -1)
        return 0;
    if (pArg2)
        *pArg2 = pLocal1->nOwnerGUID;
    if (pArg3)
        *pArg3 = *pLocal1->pSkillsTxt;
    if (pArg4)
        *pArg4 = pLocal1->n40;
    if (pArg5)
        *pArg5 = pLocal1->nCharges;
    return 1;
}

// 0x00000001409D5150
int SKILLS_SetCharges(void* hSkill, int nArg2)
{
    Object_1409D5150* pLocal1 = (Object_1409D5150*)hSkill;
#line 1384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    if (pLocal1->n4C == -1)
    {
        return 0;
    }
    pLocal1->n54 = 1;
    pLocal1->n50 = nArg2;
    return 1;
}

// 0x00000001409D51D0
int SkillsGetItemId(void* hSkill)
{
    Object_1409D51D0* pLocal1 = (Object_1409D51D0*)hSkill;
#line 1352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    return pLocal1->n4C;
}

// 0x00000001409D5230
void sub_00000001409D5230(UNIT* pArg1)
{
    if (!pArg1)
        return;
    D2SkillListStrc* pLocal1 = UNITS_GetSkillList(pArg1);
    if (!pLocal1)
        return;
    D2SkillStrc* pLocal2 = pLocal1->p00;
    while (pLocal2)
    {
        D2SkillStrc* pLocal3 = pLocal2->pNextSkill;
        sub_00000001409E5F20(g_0000000149E91180, pLocal2);
        pLocal2 = pLocal3;
    }
    sub_00000001409E5F60(g_0000000149E91220, pLocal1);
    UNITS_ClearSkillList(pArg1);
}

// 0x00000001409D52D0
void SKILLS_SetLeftActiveSkill(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillsTxt* ptTable = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
#line 1401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptTable);
    D2SkillStrc* pLocal1 = UNITS_GetStartSkill(pArg1);
    int nLocal2 = 0;
    while (pLocal1 && nLocal2 == 0)
    {
        if ((*(D2SkillsTxt**)&pLocal1->pSkillsTxt) == ptTable && pLocal1->nOwnerGUID == nArg3)
            nLocal2 = 1;
        else
            pLocal1 = pLocal1->pNextSkill;
    }
    if (nLocal2 != 0)
    {
        D2SkillListStrc* pLocal3 = UNITS_GetSkillList(pArg1);
        pLocal3->p08 = pLocal1;
    }
}

// 0x00000001409D53C0
void SKILLS_SetRightActiveSkill(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillsTxt* ptTable = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
#line 1426 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptTable);
    D2SkillStrc* pLocal1 = UNITS_GetStartSkill(pArg1);
    int nLocal2 = 0;
    while (pLocal1 && nLocal2 == 0)
    {
        if ((*(D2SkillsTxt**)&pLocal1->pSkillsTxt) == ptTable && pLocal1->nOwnerGUID == nArg3)
            nLocal2 = 1;
        else
            pLocal1 = pLocal1->pNextSkill;
    }
    if (nLocal2 != 0)
    {
        D2SkillListStrc* pLocal3 = UNITS_GetSkillList(pArg1);
        pLocal3->p10 = pLocal1;
    }
}

// 0x00000001409D54B0
int sub_00000001409D54B0(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
    {
        DebugTrace("Null skill passed to SkillsGetType() from FILE:%s  LINE:%d", pArg2, nArg3);
        return 0;
    }
    Object_1409D54B0_1* pLocal1 = (Object_1409D54B0_1*)pArg1;
    return pLocal1->p00->n00;
}

// 0x00000001409D5510
int SKILLS_GetSeqNumFromSkill(UNIT* hUnit, Object_1409D5510** hSkill)
{
#line 1468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit && hSkill);
    if (!hUnit || !hSkill)
        return 0;
    Object_1409D5510** pLocal1 = hSkill;
    int eTOU = UnitGetType(hUnit);
    int nLocal2 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x5C4);
    if (eTOU == 0)
    {
        Object_1409D5510* pLocal3 = *pLocal1;
        if (nLocal2 != 5 && pLocal3->n33 == 18)
            return 6;
        return pLocal3->n33;
    }
    else
    {
#line 1495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT(eTOU == UNIT_MONSTER);
        int nLocal4 = (*pLocal1)->n00;
        if (nLocal4 == 199)
            return 0;
        D2MonStatsTxt* pLocal5 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)hUnit), nLocal2));
        for (int nLocal6 = 0; nLocal6 < 8; ++nLocal6)
        {
            if (pLocal5->anSkills[nLocal6] == nLocal4)
                return pLocal5->an1DC[nLocal6];
        }
        return 0;
    }
}

// 0x00000001409D56A0
int SKILLS_GetUseState(UNIT* pArg1, Object_1409D5AE0* pArg2)
{
    Object_1409D5AE0_inD56A0* ptSkill = ((Object_1409D5AE0_inD56A0*)pArg2);
#line 2378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    if (!ptSkill->p00 || !(ptSkill->p00->anFlags[1] & gdwBitMasks[2]))
        return 3;
    if (!SkillsGetLevel(pArg1, (Object_1409D5AE0*)((Object_1409D5AE0_inD56A0*)pArg2), 1, 0))
        return 7;
    if (ptSkill->p00->anFlags[0] & gdwBitMasks[5])
        return 6;
    if (ptSkill->p00->anFlags[0] & gdwBitMasks[4])
        return 5;
    if (!SKILLS_CheckSkillQuantity(pArg1, (D2SkillStrc*)((Object_1409D5AE0_inD56A0*)pArg2)))
        return 2;
    if (!sub_00000001409D8560(pArg1, ((Object_1409D5AE0_inD56A0*)pArg2)))
        return 2;
    if (!sub_00000001409DE430(pArg1, ((Object_1409D5AE0_inD56A0*)pArg2)))
        return 1;
    if (!sub_00000001409DEFB0(pArg1, ((Object_1409D5AE0_inD56A0*)pArg2)))
        return 4;
    if (!sub_00000001409DF000(pArg1, (Object_1409DF000**)((Object_1409D5AE0_inD56A0*)pArg2)))
        return 1;
    if (!SKILLS_HasChargesLeft(pArg1, ((Object_1409D5AE0_inD56A0*)pArg2)))
        return 2;
    if (!SKILLS_CheckSkillDelay(pArg1, (Object_1409D5AE0*)((Object_1409D5AE0_inD56A0*)pArg2)))
        return 8;
    if (!((bool(*)(void*, void*))sub_00000001409DF300)(pArg1, ((Object_1409D5AE0_inD56A0*)pArg2)))
        return 4;
    return 0;
}

// 0x00000001409D58B0
bool sub_00000001409D58B0(void* pArg1, D2SkillStrc* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = SkillsGetItemId(pArg2);
    if (nLocal1 != -1)
    {
        D2SkillStrc* pLocal2 = pArg2;
        if (pLocal2->nCharges <= 0)
        {
            return false;
        }
        return true;
    }
    Object_1409D58B0_2* ptData = (Object_1409D58B0_2*)(*(void**)&pArg2->pSkillsTxt);
    int nLocal4 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pArg2, 1, 0) - 1;
#line 2444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptData, "ptData");
    if (nLocal4 < 0)
    {
        nLocal4 = 0;
    }
    int nLocal5 = ptData->n22A + ptData->n22C * nLocal4;
    nLocal5 <<= ptData->n228;
    if (StatsGetState((UNIT*)pArg1, 114))
    {
        nLocal5 = nLocal5;
        return nArg3 >= nLocal5;
    }
    if (ptData->n4E == 116 && StatsUnitIsDisguised(pArg1))
    {
        return true;
    }
    if (nArg4 >= nLocal5)
    {
        return true;
    }
    return false;
}

// 0x00000001409D5A20
void* SKILLS_GetSkillsTxtRecordFromSkill(void* pArg1)
{
    Object_1409D5A20* pLocal1 = (Object_1409D5A20*)pArg1;
#line 2476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1 && pLocal1->p00, "ptSkill && ptSkill->ptData");
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->p00;
}

// 0x00000001409D5A90
bool sub_00000001409D5A90(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return false;
    }
    if (!SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pArg2, 1, 0))
    {
        return false;
    }
    return true;
}

// 0x00000001409D5AE0
int SkillsGetLevel(UNIT* hUnit, Object_1409D5AE0* pArg2, int nArg3, unsigned char nArg4)
{
#line 2585 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit || !pArg2)
        return 0;
    Object_1409D5AE0* pLocal1 = pArg2;
    int nLocal2 = pLocal1->n40;
    if (nArg3 != 0 && pLocal1->n4C == -1)
        nLocal2 += sub_00000001409DF3A0(hUnit, (Object_1409DF3A0*)pLocal1, nArg4);
    nLocal2 = (nLocal2 > 0 ? nLocal2 : 0) < DATATBLS_GetMaxLevel(UnitGetGameVersion((UNIT const*)hUnit), 0) ? nLocal2 > 0 ? nLocal2 : 0 : DATATBLS_GetMaxLevel(UnitGetGameVersion((UNIT const*)hUnit), 0);
    return nLocal2;
}

// 0x00000001409D5C10
int sub_00000001409D5C10(void* pArg1)
{
    Object_1409D5C10* ptSkill = (Object_1409D5C10*)pArg1;
#line 2743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    return ptSkill->n18;
}

// 0x00000001409D5C70
void sub_00000001409D5C70(void* pArg1, int nArg2)
{
    Object_1409D5C70* ptSkill = (Object_1409D5C70*)pArg1;
#line 2752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    ptSkill->n18 = nArg2;
}

// 0x00000001409D5CD0
int sub_00000001409D5CD0(void* pArg1)
{
    Object_1409D5CD0* ptSkill = (Object_1409D5CD0*)pArg1;
#line 2761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    return ptSkill->n1C;
}

// 0x00000001409D5D30
void sub_00000001409D5D30(Object_1409D5D30* pArg1, int nArg2)
{
    Object_1409D5D30* ptSkill = pArg1;
#line 2770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    ptSkill->n1C = nArg2;
}

// 0x00000001409D5D90
void sub_00000001409D5D90(Object_1409D5D90* pArg1)
{
    Object_1409D5D90* ptSkill = pArg1;
#line 2779 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    ptSkill->n18 = 0;
    ptSkill->n1C = 0;
}

// 0x00000001409D5E00
void SKILLS_SetSkillMode(D2SkillStrc* pArg1, int nMode)
{
    D2SkillStrc* ptSkill = pArg1;
#line 2712 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    if (!ptSkill)
        return;
#line 2717 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nMode >= 0 && nMode <= 32);
    if (nMode < 0 || nMode > 32)
        return;
    ptSkill->n10 = nMode;
}

// 0x00000001409D5EB0
int SKILLS_GetSkillMode(void* pArg1)
{
    Object_1409D5EB0* ptSkill = (Object_1409D5EB0*)pArg1;
#line 2730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    if (!ptSkill)
    {
        return 0;
    }
    return ptSkill->n10;
}

// 0x00000001409D5F20
void sub_00000001409D5F20(D2SkillStrc* hSkill, int nFlags)
{
    D2SkillStrc* ptSkill = hSkill;
#line 2790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    ptSkill->dwFlags = nFlags;
}

// 0x00000001409D5F80
int SKILLS_GetFlags(D2SkillStrc* pArg1)
{
    D2SkillStrc* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->dwFlags;
    else
        return 0;
}

// 0x00000001409D5FC0
int sub_00000001409D5FC0(void* pArg1, int nArg2)
{
#line 2237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(nArg2 > 0 && nArg2 <= 20, "paramIndex > 0 && paramIndex <= SKILL_NUMPARAMS");
    if (nArg2 <= 0 || nArg2 > 20)
    {
        return 0;
    }
    D2SkillsTxt_inD5FC0* pLocal1 = (D2SkillsTxt_inD5FC0*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a1B8[nArg2 - 1];
}

// 0x00000001409D6050
int sub_00000001409D6050(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal2);
    Object_140420460* pLocal4 = (Object_140420460*)(&pLocal3->tChargeStates);
    short* pLocal5 = (short*)sub_000000014070C780(pLocal4);
    for (short* pLocal6 = (short*)sub_0000000140420460(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        short nLocal7 = *pLocal5;
        if (!StatsGetState(pArg1, nLocal7))
            continue;
        D2StatListStrc* pLocal8 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal7);
        if (!pLocal8)
            continue;
        int nLocal9 = STATLIST_GetStatValue(nLocal2, pLocal8, 350, 0);
        D2SkillsTxt_inD6050* pLocal10 = (D2SkillsTxt_inD6050*)((const D2SkillsTxt_inD6050*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal9));
        if (!pLocal10)
            continue;
        if (pLocal10->an74[0] < 0 || pLocal10->an74[0] >= DataTablesGetNumStats(nLocal2))
            continue;
        nLocal1 += STATLIST_GetStatValue(nLocal2, pLocal8, pLocal10->an74[0], 0);
    }
    return nLocal1;
}

// 0x00000001409D61F0
int sub_00000001409D61F0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt_inD61F0* pLocal2 = (D2SkillsTxt_inD61F0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (pLocal2->nA0 < 0 || pLocal2->nA0 >= DataTablesGetNumStates(nLocal1))
        return 0;
    if (!StatsGetState(pArg1, pLocal2->nA0))
        return 0;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, pLocal2->nA0);
    if (!pLocal3)
        return 0;
    if (pLocal2->an74[0] < 0 || pLocal2->an74[0] >= DataTablesGetNumStats(nLocal1))
        return 0;
    return STATLIST_GetStatValue(nLocal1, pLocal3, pLocal2->an74[0], 0);
}

// 0x00000001409D6330
int sub_00000001409D6330(D2SkillStrc* pArg1)
{
    int nLocal1 = sub_00000001409D54B0(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x914);
    return nLocal1 == 0 ? pArg1->n30 : -1;
}

// 0x00000001409D6380
void sub_00000001409D6380(void* pArg1)
{
    Object_1409D6380* pLocal1 = (Object_1409D6380*)sub_00000001409D4A50(pArg1, 0, -1);
    if (pLocal1)
    {
        pLocal1->n30 = 5;
    }
}

// 0x00000001409D63C0
int SKILLS_GetLevelRequirementForCharges(unsigned char nDataSet, int nSkillId)
{
    const D2SkillsTxt_inD63C0* pSkill = (const D2SkillsTxt_inD63C0*)SKILLS_GetSkillsTxtRecord(nDataSet, nSkillId);
    if (!pSkill)
        return 0x7FFFFFFF;
    return pSkill->nAiRating;
}

// 0x00000001409D6410
int SKILLS_GetRequiredLevelBasedOnCurrent(UNIT* pArg1, int nArg2)
{
    D2SkillsTxt_inD6410* pLocal1 = (D2SkillsTxt_inD6410*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
        return 0x7FFFFFFF;
    int nLocal2 = pLocal1->nAiRating;
    Object_1409D6410* pLocal3 = (Object_1409D6410*)sub_00000001409D4A50(pArg1, nArg2, -1);
    if (pLocal3)
        nLocal2 += pLocal3->n40;
    return nLocal2;
}

// 0x00000001409D64A0
int SKILLS_CheckRequiredSkills(UNIT* pArg1, int nArg2)
{
    D2SkillsTxt_inD64A0* pLocal1 = (D2SkillsTxt_inD64A0*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
        return 0;
    int nLocal2 = StatsGetCurrentStat(pArg1, 12, 0);
    if (!sub_00000001409D4090() && SKILLS_GetRequiredLevelBasedOnCurrent(pArg1, nArg2) > nLocal2)
        return 0;
    if (pLocal1->an21E[0] < 0)
    {
        if (!sub_00000001409D4090() && SKILLS_GetRequiredLevelBasedOnCurrent(pArg1, nArg2) > nLocal2)
            return 0;
    }
    else
    {
        int nLocal3 = pLocal1->an21E[0];
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        D2SkillsTxt_inD64A0* pLocal5 = (D2SkillsTxt_inD64A0*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
        if (!pLocal5)
            return 0;
        if (!SKILLS_UnitHasSkillsTxtRecord(pArg1, (D2SkillsTxt*)pLocal5))
            return 0;
        if (sub_00000001409DF820(pArg1, pLocal1->an21E[0]) <= 0)
            return 0;
    }
    if (pLocal1->an21E[1] >= 0)
    {
        int nLocal6 = pLocal1->an21E[1];
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
        D2SkillsTxt_inD64A0* pLocal8 = (D2SkillsTxt_inD64A0*)SKILLS_GetSkillsTxtRecord(nLocal7, nLocal6);
        if (!pLocal8)
            return 0;
        if (!SKILLS_UnitHasSkillsTxtRecord(pArg1, (D2SkillsTxt*)pLocal8))
            return 0;
        if (sub_00000001409DF820(pArg1, pLocal1->an21E[1]) <= 0)
            return 0;
    }
    if (pLocal1->an21E[2] >= 0)
    {
        int nLocal9 = pLocal1->an21E[2];
        unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pArg1);
        D2SkillsTxt_inD64A0* pLocal11 = (D2SkillsTxt_inD64A0*)SKILLS_GetSkillsTxtRecord(nLocal10, nLocal9);
        if (!pLocal11)
            return 0;
        if (!SKILLS_UnitHasSkillsTxtRecord(pArg1, (D2SkillsTxt*)pLocal11))
            return 0;
        if (sub_00000001409DF820(pArg1, pLocal1->an21E[2]) <= 0)
            return 0;
    }
    return 1;
}

// 0x00000001409D6750
int SKILLS_CheckRequiredAttributes(UNIT* pArg1, int nArg2)
{
    D2SkillsTxt_inD6750* pLocal1 = (D2SkillsTxt_inD6750*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
        return 0;
    if (!(pLocal1->anFlags[1] & gdwBitMasks[2]))
        return 0;
    int nLocal2 = StatsGetCurrentStat(pArg1, 12, 0);
    if (SKILLS_GetRequiredLevelBasedOnCurrent(pArg1, nArg2) > nLocal2)
        return 0;
    int nLocal3 = StatsGetCurrentStat(pArg1, 0, 0);
    if (pLocal1->n216 > nLocal3)
        return 0;
    int nLocal4 = StatsGetCurrentStat(pArg1, 2, 0);
    if (pLocal1->n218 > nLocal4)
        return 0;
    int nLocal5 = StatsGetCurrentStat(pArg1, 1, 0);
    if (pLocal1->n21A > nLocal5)
        return 0;
    int nLocal6 = StatsGetCurrentStat(pArg1, 3, 0);
    if (pLocal1->n21C > nLocal6)
        return 0;
    return 1;
}

// 0x00000001409D68B0
int SKILLS_GetToHitFactor(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt_inD68B0* pLocal2 = (D2SkillsTxt_inD68B0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (nArg3 <= 0)
        return 0;
    if (pLocal2->n248 != -1)
        return sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->n248), nArg2, nArg3);
    return (nArg3 - 1) * pLocal2->n244 + pLocal2->n240;
}

// 0x00000001409D6960
int sub_00000001409D6960(void* pArg1, int nArg2)
{
    if (pArg1)
    {
        return SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nArg2, 0), 1, 0);
    }
    return 0;
}

// 0x00000001409D69B0
int SKILLS_GetManaCosts(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt_inD69B0* pLocal1 = (D2SkillsTxt_inD69B0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->nMana + (nArg3 - 1) * pLocal1->nLevelMana;
    return nLocal2 << pLocal1->nManaShift;
}

// 0x00000001409D6A30
int SKILLS_CalculateMasteryBonus(void* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 1:
        StatsGetCurrentStat((UNIT*)pArg1, 329, 0);
        break;
        break;
    case 2:
        StatsGetCurrentStat((UNIT*)pArg1, 330, 0);
        break;
        break;
    case 3:
        StatsGetCurrentStat((UNIT*)pArg1, 357, 0);
        break;
        break;
    case 4:
    case 12:
        StatsGetCurrentStat((UNIT*)pArg1, 331, 0);
        break;
        break;
    case 5:
        StatsGetCurrentStat((UNIT*)pArg1, 332, 0);
        break;
        break;
    default:
        return 0;
    }
}

// 0x00000001409D6B20
int SKILLS_GetMinPhysDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1409D6B20* pLocal1 = (Object_1409D6B20*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 1;
    }
    if (pLocal1->a24[1] & ((int*)gdwBitMasks)[1])
    {
        return sub_00000001409DFA30(nArg3, (UNIT*)pArg2, nArg4, 1);
    }
    int nLocal2 = 0;
    if (pLocal1->n24D && nArg5)
    {
        void* pLocal3 = Weapon((UNIT*)pArg2);
        if (pLocal3)
        {
            unsigned char nLocal4 = 0;
            if (INVENTORY_GetWieldType(pArg2, UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xC82), 0) == 2)
            {
                nLocal2 = sub_0000000140916200(pLocal3, 1);
            }
            else
            {
                nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
            }
        }
        else
        {
            nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0);
        }
        nLocal2 = nLocal2 * pLocal1->n24D / 128;
    }
    nLocal2 += pLocal1->n250 + sub_00000001409DF880(nArg4, (int*)(&pLocal1->n258));
    if (pLocal1->n280 != -1)
    {
        int nLocal5 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->n280, nArg3, nArg4);
        if (nLocal5)
        {
            nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xC99);
        }
    }
    return nLocal2 << pLocal1->n24C;
}

// 0x00000001409D6D40
int SKILLS_GetMaxPhysDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1409D6D40* pLocal1 = (Object_1409D6D40*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 2;
    }
    int nLocal2 = 0;
    if (pLocal1->a24[1] & ((int*)gdwBitMasks)[1])
    {
        return sub_00000001409DFA30(nArg3, (UNIT*)pArg2, nArg4, 0);
    }
    if (pLocal1->n24D && nArg5)
    {
        void* pLocal3 = Weapon((UNIT*)pArg2);
        if (pLocal3)
        {
            unsigned char nLocal4 = 0;
            if (INVENTORY_GetWieldType(pArg2, UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xCBC), 0) == 2)
            {
                nLocal2 = sub_00000001409161B0(pLocal3, 24);
            }
            else
            {
                nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
            }
        }
        else
        {
            nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0);
        }
        nLocal2 = nLocal2 * pLocal1->n24D / 128;
    }
    nLocal2 += pLocal1->n254 + sub_00000001409DF880(nArg4, (int*)(&pLocal1->n26C));
    if (pLocal1->n280 != -1)
    {
        int nLocal5 = sub_0000000140AE7590(nArg1, (UNIT*)((UNIT*)pArg2), pLocal1->n280, nArg3, nArg4);
        if (nLocal5)
        {
            nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xCD3);
        }
    }
    return nLocal2 << pLocal1->n24C;
}

// 0x00000001409D6F60
int SKILLS_GetMinElemDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1409D6F60* pLocal1 = (Object_1409D6F60*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg4 <= 0)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409DF880(nArg4, pLocal1->a290) + pLocal1->n288;
    nLocal2 <<= pLocal1->n24C;
    if (pLocal1->n2B8 != -1 && (nLocal2 > 256 || pLocal1->a290[0]))
    {
        int nLocal3 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->n2B8, nArg3, nArg4);
        if (nLocal3)
        {
            nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xD1D);
        }
    }
    if (nArg5 && pArg2)
    {
        nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, SKILLS_CalculateMasteryBonus(pArg2, pLocal1->n284), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xD24);
    }
    return nLocal2;
}

// 0x00000001409D70E0
int SKILLS_GetMaxElemDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1409D70E0* pLocal1 = (Object_1409D70E0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg4 <= 0)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409DF880(nArg4, (int*)(&pLocal1->n2A4)) + pLocal1->n28C;
    nLocal2 <<= pLocal1->n24C;
    if (pLocal1->n2B8 != -1)
    {
        int nLocal3 = sub_0000000140AE7590(nArg1, (UNIT*)((UNIT*)pArg2), pLocal1->n2B8, nArg3, nArg4);
        if (nLocal3)
        {
            nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xD45);
        }
    }
    if (nArg5 && pArg2)
    {
        nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, SKILLS_CalculateMasteryBonus(pArg2, pLocal1->n284), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xD4B);
    }
    return nLocal2;
}

// 0x00000001409D7240
int SKILLS_GetElementalLength(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_1409D7240* pLocal1 = (Object_1409D7240*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg4 <= 0)
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n2C0;
    int nLocal3;
    if (nArg4 > 16)
    {
        nLocal3 = ((int*)pLocal2)[0] * 7 + ((int*)pLocal2)[1] * 8 + (nArg4 - 16) * ((int*)pLocal2)[2];
    }
    else
    {
        if (nArg4 > 8)
        {
            nLocal3 = ((int*)pLocal2)[0] * 7 + (nArg4 - 8) * ((int*)pLocal2)[1];
        }
        else
        {
            nLocal3 = (nArg4 - 1) * ((int*)pLocal2)[0];
        }
    }
    int nLocal4 = pLocal1->n2BC + nLocal3;
    if (pLocal1->n2CC != -1)
    {
        int nLocal5 = sub_0000000140AE7590(nArg1, (UNIT*)((UNIT*)pArg2), pLocal1->n2CC, nArg3, nArg4);
        if (nLocal5)
        {
            nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xD7B);
        }
    }
    return nLocal4;
}

// 0x00000001409D73D0
int sub_00000001409D73D0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 <= 0)
    {
        return 0;
    }
    if (nArg5 < 0 || nArg5 >= 3)
    {
        return 0;
    }
    Object_1409D73D0* pLocal2 = (Object_1409D73D0*)sub_000000014038E6C0(nArg1, nArg3);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a38[nArg5];
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nArg1))
    {
        return 0;
    }
    Object_1409D73D0_1* pLocal4 = (Object_1409D73D0_1*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nLocal3));
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal1 = MISSILE_GetMinElemDamage(nArg1, 0, pArg2, nLocal3, nArg4);
    if (pArg2 && nArg6)
    {
        nLocal1 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, SKILLS_CalculateMasteryBonus(pArg2, pLocal4->n10C), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xDAA);
    }
    nLocal1 >>= 8;
    return nLocal1;
}

// 0x00000001409D7520
int sub_00000001409D7520(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg4 <= 0)
    {
        return 0;
    }
    if (nArg5 < 0 || nArg5 >= 3)
    {
        return 0;
    }
    Object_1409D7520* pLocal2 = (Object_1409D7520*)sub_000000014038E6C0(nArg1, nArg3);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = (short)pLocal2->a38[nArg5];
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nArg1))
    {
        return 0;
    }
    Object_1409D7520_1* pLocal4 = (Object_1409D7520_1*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nLocal3));
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal1 = MISSILE_GetMaxElemDamage(nArg1, 0, pArg2, nLocal3, nArg4);
    if (pArg2 && nArg6)
    {
        nLocal1 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, SKILLS_CalculateMasteryBonus(pArg2, pLocal4->n10C), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xDD8);
    }
    nLocal1 >>= 8;
    return nLocal1;
}

// 0x00000001409D7680
int SKILLS_GetClassIdFromSkillId(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt_inD7680* pLocal1 = (D2SkillsTxt_inD7680*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 8;
    }
    return pLocal1->nCharClass >= 0 ? pLocal1->nCharClass : 8;
}

// 0x00000001409D76F0
int sub_00000001409D76F0(unsigned char nArg1, int nArg2, Object_1409D76F0* pnPlayerClass)
{
#line 3579 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pnPlayerClass, "pnPlayerClass");
    int nLocal1 = SKILLS_GetClassIdFromSkillId(nArg1, nArg2);
    pnPlayerClass->n00 = nLocal1;
    return nLocal1 != 8;
}

// 0x00000001409D7780
int sub_00000001409D7780(void* pArg1)
{
    Object_1409D7780* ptSkill = (Object_1409D7780*)pArg1;
#line 3592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    return ptSkill->n48;
}

// 0x00000001409D77E0
void sub_00000001409D77E0(D2SkillStrc* pArg1, int nArg2)
{
    D2SkillStrc* ptSkill = pArg1;
#line 3601 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    ptSkill->n48 = nArg2;
}

// 0x00000001409D7840
int sub_00000001409D7840(unsigned char nArg1, int nArg2, int nArg3)
{
    int nLocal1 = g_0000000145CCF1E0[nArg2];
    while (!sub_000000014049F0B0(nArg1, nArg3, nLocal1))
    {
        switch (nLocal1)
        {
        case 15:
            nLocal1 = 2;
            break;
        case 9:
        case 10:
        case 11:
            nLocal1 = 8;
            break;
        case 5:
        case 7:
            nLocal1 = 4;
            break;
        case 1:
            return nLocal1;
        case 6:
            nLocal1 = 3;
            break;
        default:
            nLocal1 = 1;
        }
    }
    return nLocal1;
}

// 0x00000001409D7940
void D2COMMON_11013_ConvertMode(void* pArg1, Object_1409D7940_3* pArg2, Object_1409D7940_4* pArg3, Object_1409D7940_5* pArg4)
{
    if (!UnitTestFlagEx((UNIT*)pArg1, 8))
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    void* pLocal3 = (unsigned char*)&pLocal2->tbl0468;
    Object_1409D7940_1* pLocal4 = (Object_1409D7940_1*)sub_000000014070C780(pLocal3);
    void* pLocal5 = sub_0000000140420460((Object_140420460*)pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_1409D7940_1*)(&pLocal4->n02))
    {
        short nLocal6 = (short)pLocal4->n00;
        if (!StatsGetState((UNIT*)pArg1, nLocal6))
        {
            continue;
        }
        Object_1409D7940_2* pLocal7 = (Object_1409D7940_2*)sub_000000014070C680(nLocal1, nLocal6);
        if (!pLocal7)
        {
            continue;
        }
        switch (pLocal7->n2D)
        {
        case 1:
            pArg2->n00 = 1;
            pArg3->n00 = pLocal7->n2E;
            if (!UnitGetType((UNIT*)pArg1))
            {
                pArg4->n00 = sub_00000001409D7840(nLocal1, pArg4->n00, pArg3->n00);
            }
            else
            {
                if (UnitGetType((UNIT*)pArg1) == 1)
                {
                    pArg4->n00 = sub_0000000140ADD780(nLocal1, pArg4->n00, pArg3->n00);
                }
            }
            return;
        case 2:
        {
            pArg2->n00 = 0;
            pArg3->n00 = pLocal7->n2E;
            if (UnitGetType((UNIT*)pArg1) == 1)
            {
                int nLocal8 = pArg3->n00;
                int nLocal9 = pArg4->n00;
                int nLocal10 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xE89);
                pArg4->n00 = sub_0000000140ADD730(nLocal10, nLocal9, nLocal8);
            }
            return;
        }
        }
        continue;
    }
}

// 0x00000001409D7B90
int SKILLS_GetSkillRange(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = sub_00000001409D4660(pArg2);
    if (nLocal1 == 3)
    {
        if (COMPOSITIsRangedAttack(pArg1))
            nLocal1 = 2;
        else
            nLocal1 = 1;
        if (!UnitGetType(pArg1) && nLocal1 != 1 && sub_00000001409D3170(pArg1, 39))
            nLocal1 = 1;
    }
    return nLocal1;
}

// 0x00000001409D7C20
int SkillsCheckRaisableCorpse(UNIT* pArg1, int nArg2)
{
    if (!sub_00000001409DFB20(pArg1, nArg2))
        return 0;
    int nLocal1 = ((short)UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"), 0xEDB));
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409D7C20* pLocal3 = (Object_1409D7C20*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3->n68)
        return 0;
    return 1;
}

// 0x00000001409D7CB0
int sub_00000001409D7CB0(void* pArg1)
{
    if (!sub_00000001409DFB20((UNIT*)pArg1, 0))
    {
        return 0;
    }
    if (!sub_00000001409F89E0((UNIT*)pArg1))
    {
        return 0;
    }
    return 1;
}

// 0x00000001409D7CF0
int sub_00000001409D7CF0(void* pArg1)
{
    if (!sub_00000001409DFB20((UNIT*)pArg1, 0))
    {
        return 0;
    }
    return 1;
}

// 0x00000001409D7D60
int sub_00000001409D7D60(void* pArg1, unsigned char nArg2)
{
    if (!sub_00000001409DFB20((UNIT*)pArg1, nArg2))
    {
        return 0;
    }
    return 1;
}

// 0x00000001409D7DD0
int SKILLS_GetWeaponMasteryBonus(void* hUnit, void* pArg2, void* pArg3, int nArg4)
{
#line 3972 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit || !pArg2)
    {
        return 0;
    }
    if (!pArg3)
    {
        pArg3 = UNITS_GetUsedSkill((UNIT*)hUnit);
    }
    int nLocal1 = 0;
    int nLocal2 = sub_00000001409D8060(hUnit, pArg2, pArg3, nArg4, (Object_1409D8060*)(&nLocal1));
    if (nLocal1)
    {
        return nLocal2;
    }
    int nLocal3;
    switch (nArg4)
    {
    case 0:
    {
        nLocal3 = 342;
        break;
    }
    case 1:
    {
        nLocal3 = 343;
        break;
    }
    case 2:
    {
        nLocal3 = 344;
        break;
    }
    case 6:
    {
        nLocal3 = 203;
        break;
    }
    case 7:
    {
        nLocal3 = 209;
        break;
    }
    default:
        return 0;
    }
    Object_1409D7DD0 tLocal5;
    int nLocal4 = sub_0000000140916770((UNIT*)hUnit, nLocal3, &tLocal5, 32);
    int nLocal6 = (int)0x80000000;
    unsigned char nLocal7 = sub_00000001409F8920((UNIT*)hUnit);
    int nLocal8 = 0;
    for (; nLocal8 < nLocal4; ++nLocal8)
    {
        unsigned short nLocal9 = (unsigned short)(tLocal5.a00[nLocal8].n00 & 0xFFFF);
        unsigned short nLocal10 = (unsigned short)(nLocal9 >> 14);
        if (nLocal10 == 2 && !nLocal7)
        {
            continue;
        }
        if (nLocal10 == 1 && nLocal7)
        {
            continue;
        }
        nLocal9 = (unsigned short)(nLocal9 & 0x3FFF);
        if ((!nLocal9 || ITEMSIsA((UNIT*)pArg2, nLocal9)) && tLocal5.a00[nLocal8].n04 > nLocal6)
        {
            nLocal6 = tLocal5.a00[nLocal8].n04;
        }
    }
    return nLocal6 == (int)0x80000000 ? 0 : nLocal6;
}

// 0x00000001409D8060
int sub_00000001409D8060(void* pArg1, void* pArg2, void* pArg3, int nArg4, Object_1409D8060* pArg5)
{
    if (pArg5)
    {
        pArg5->n00 = 0;
    }
    if (!pArg2)
    {
        return 0;
    }
    if (!pArg3 && (pArg3 = UNITS_GetUsedSkill((UNIT*)pArg1), !pArg3))
    {
        return 0;
    }
    if (!ITEMS_CheckIfThrowable((UNIT*)pArg2))
    {
        return 0;
    }
    D2SkillsTxt_inD8060* pLocal1 = (D2SkillsTxt_inD8060*)SKILLS_GetSkillsTxtRecordFromSkill(pArg3);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2;
    unsigned char nLocal3;
    if ((short)((unsigned short*)(&pLocal1->a38[0]))[0] <= 0 || (nLocal2 = (short)((unsigned short*)(&pLocal1->a38[0]))[0], nLocal3 = UnitGetGameVersion((UNIT const*)pArg1), !ITEMS_CheckType(nLocal3, nLocal2, 48)))
    {
        return 0;
    }
    if (pLocal1->n34 != 2)
    {
        return 0;
    }
    int nLocal4;
    switch (nArg4)
    {
    case 0:
    {
        nLocal4 = 345;
        break;
    }
    case 1:
    {
        nLocal4 = 346;
        break;
    }
    case 2:
    {
        nLocal4 = 347;
        break;
    }
    case 3:
    {
        nLocal4 = 166;
        break;
    }
    case 4:
    {
        nLocal4 = 206;
        break;
    }
    case 5:
    {
        nLocal4 = 207;
        break;
    }
    case 6:
    {
        nLocal4 = 203;
        break;
    }
    default:
        return 0;
    }
    Object_1409D8060_3 tLocal6;
    int nLocal5 = sub_0000000140916770((UNIT*)pArg1, nLocal4, &tLocal6, 32);
    int nLocal7 = (int)0x80000000;
    int nLocal8 = 0;
    for (; nLocal8 < nLocal5; ++nLocal8)
    {
        if (ITEMSIsA((UNIT*)pArg2, (unsigned short)(tLocal6.a00[nLocal8].n00 & 0xFFFF)) && tLocal6.a00[nLocal8].n04 > nLocal7)
        {
            nLocal7 = tLocal6.a00[nLocal8].n04;
        }
    }
    if (pArg5)
    {
        pArg5->n00 = 1;
    }
    return nLocal7 == (int)0x80000000 ? 0 : nLocal7;
}

// 0x00000001409D8330
int SKILLS_TestLine(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    Object_1409D8330 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n04 = nArg2;
    Object_1409D8330_1 tLocal2;
    tLocal2.n00 = nArg3;
    tLocal2.n04 = nArg4;
    return !sub_0000000140A36AA0(pArg5, &tLocal1, &tLocal2, nArg6) ? 1 : 0;
}

// 0x00000001409D83B0
int SKILLS_TestLineToUnit(int nArg1, int nArg2, UNIT* pArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg3);
    int nLocal2 = UnitGetGameY(pArg3);
    int nLocal3 = UnitGetGameX(pArg3);
    return SKILLS_TestLine(nArg1, nArg2, nLocal3, nLocal2, pLocal1, nArg4);
}

// 0x00000001409D8430
int sub_00000001409D8430(unsigned char nArg1, Object_1409D8430** pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    for (int nLocal2 = 0; nLocal2 < 2; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
        {
            int nLocal4 = (&(*pArg2)->at38[nLocal2])->an00[nLocal3];
            for (int nLocal5 = 0; nLocal5 < DataTablesGetNumItemTypes(nArg1); ++nLocal5)
            {
                Object_1409D8430_2 tLocal6;
                void* pLocal7;
                if ((tLocal6.p00 = (int*)(pLocal7 = (unsigned char*)&pLocal1->tbl1368, sub_0000000140867EE0(pLocal7, (void*)(long long)(nLocal5 * pLocal1->n1360))))[nLocal4 >> 5] & gdwBitMasks[nLocal4 & 0x1F])
                    return nLocal5;
            }
        }
    }
    return -1;
}

// 0x00000001409D8560
bool sub_00000001409D8560(void* pArg1, void* hSkill)
{
#line 1878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hSkill, "hSkill");
    if (!hSkill)
    {
        return false;
    }
    Object_1409D8560* pLocal1 = (Object_1409D8560*)hSkill;
    Object_1409D8560_1* ptData = (Object_1409D8560_1*)pLocal1->p00;
#line 1885 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptData, "ptData");
    if (!ptData)
    {
        return false;
    }
    if ((short)((unsigned short*)(&ptData->a44[0]))[0] <= 0 && (short)((unsigned short*)(&ptData->a38[0]))[0] <= 0)
    {
        return true;
    }
    void* pLocal3 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x767);
    if (!pLocal3)
    {
        return false;
    }
    void* pLocal4 = sub_0000000140A6C8B0(pLocal3, 4);
    void* pLocal5 = sub_0000000140A6C8B0(pLocal3, 5);
    if (ptData->n00 == 4 || ptData->n00 == 5)
    {
        void* pLocal6 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal3);
        if (pLocal6 == pLocal4)
        {
            pLocal4 = 0;
        }
        else
        {
            if (pLocal6 == pLocal5)
            {
                pLocal5 = 0;
            }
        }
    }
    if (pLocal1->p00->a24[5] & ((int*)gdwBitMasks)[5] && !sub_00000001409DEE60(pLocal4) && !sub_00000001409DEE60(pLocal5))
    {
        return false;
    }
    if (sub_00000001409DEA40(pLocal4, pLocal5, (Object_1409DEA40*)ptData, 0))
    {
        return sub_00000001409DEA40(pLocal5, pLocal4, (Object_1409DEA40*)ptData, 1) ? true : false;
    }
    else
    {
        if (sub_00000001409DEA40(pLocal4, pLocal5, (Object_1409DEA40*)ptData, 1))
        {
            return sub_00000001409DEA40(pLocal5, pLocal4, (Object_1409DEA40*)ptData, 0) ? true : false;
        }
    }
    return false;
}

// 0x00000001409D8800
bool sub_00000001409D8800(void* pArg1, int nArg2)
{
    void* pLocal1 = (void*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    return sub_00000001409DEEB0((UNIT*)pArg1, (Object_1409DEEB0*)pLocal1);
}

// 0x00000001409D8850
int SKILLS_GetShiftedManaCosts(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt_inD8850* ptSkill = (D2SkillsTxt_inD8850*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    int nLocal2 = 0;
#line 4175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    nLocal2 = ptSkill->nMana;
    nLocal2 += (nArg3 - 1) * ptSkill->nLevelMana;
    nLocal2 = nLocal2 << ptSkill->nManaShift >> 8;
    if (nLocal2 < 0)
    {
        nLocal2 = 0;
    }
    return nLocal2;
}

// 0x00000001409D8920
int sub_00000001409D8920(int nArg1)
{
    return (nArg1 + 1) * 100 / (nArg1 + 8);
}

// 0x00000001409D8940
int sub_00000001409D8940(UNIT* pArg1)
{
    int nLocal1 = 0;
    if (StatsGetState(pArg1, 134))
        nLocal1 += 2;
    return nLocal1;
}

// 0x00000001409D8980
int sub_00000001409D8980(void* hUnit, int nArg2, unsigned char nArg3)
{
#line 2615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4A50(hUnit, nArg2, -1);
    if (!pLocal1 || pLocal1->nOwnerGUID != -1)
        return 0;
    return sub_00000001409DF3A0((UNIT*)hUnit, (Object_1409DF3A0*)pLocal1, nArg3);
}

// 0x00000001409D8A20
void sub_00000001409D8A20(void* hUnit, int nArg2, int nArg3)
{
#line 2637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4A50(hUnit, nArg2, -1);
    if (!pLocal1)
    {
        if (nArg3 <= 0)
            return;
        pLocal1 = (D2SkillStrc*)SKILLS_AddSkill((UNIT*)hUnit, nArg2);
        if (!pLocal1)
            return;
        SKILLS_AssignSkill((UNIT*)hUnit, nArg2, 0, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xA61);
    }
    if (pLocal1->nOwnerGUID != -1)
        return;
    pLocal1->n44 = nArg3;
    SKILLS_RefreshSkill(hUnit, nArg2, 0);
}

// 0x00000001409D8B20
void sub_00000001409D8B20(void* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4A50(pArg1, nArg2, -1);
    if (!pLocal1)
    {
        if (nArg3 <= 0)
            return;
        pLocal1 = (D2SkillStrc*)SKILLS_AddSkill((UNIT*)pArg1, nArg2);
        if (!pLocal1)
            return;
        SKILLS_AssignSkill((UNIT*)pArg1, nArg2, 0, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0xA84);
    }
    if (pLocal1->nOwnerGUID != -1)
        return;
    pLocal1->n44 += nArg3;
    if (pLocal1->n44 < 0)
        pLocal1->n44 = 0;
}

// 0x00000001409D8BF0
unsigned char sub_00000001409D8BF0(UNIT* pArg1, int nArg2)
{
    if (nArg2 == 0 || UnitGetType(pArg1))
        return 0;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 121);
    if (!pLocal1)
    {
        int nLocal2 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x833);
        int nLocal3 = UnitGetType(pArg1);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(2, nArg2, nLocal3, nLocal2);
        if (!pLocal1)
            return 0;
        sub_0000000140914A40(pLocal1, 121);
        sub_0000000140915950((Object_140915950*)pLocal1, (void*)sub_00000001409DF2C0);
        sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal1, 1);
        SKILLS_GetPassiveState(pArg1, 121, 1);
    }
    sub_00000001409164B0(pLocal1, nArg2);
    return 1;
}

// 0x00000001409D8CF0
int sub_00000001409D8CF0(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal2;
    int nLocal3;
    int nLocal1;
    if (!pArg2 || (nLocal1 = UnitGetMode((UNIT const*)pArg1), nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x84B), nLocal3 = UnitGetType((UNIT*)pArg1), UNITS_AnimModeAllowsAnimSpeed(pArg1, nLocal3, nLocal2, nLocal1)))
    {
        SKILLS_GetPassiveState(pArg1, 185, 0);
        return -1;
    }
    int nLocal4 = 0x7FFFFFFF;
    Object_1409D8CF0 tLocal6;
    int nLocal5 = StatsGetStatsInList(pArg2, &tLocal6, 511);
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal8 = 0;
    for (; nLocal8 < nLocal5; ++nLocal8)
    {
        int nLocal9 = tLocal6.a00[nLocal8].n00 >> 16 & 0xFFFF;
        int nLocal10 = sub_0000000140916320(nLocal7, pArg2, (D2StatStrc*)(&tLocal6.a00[nLocal8]));
        if (nLocal10 <= nArg3)
        {
            unsigned short nLocal11 = (unsigned short)(tLocal6.a00[nLocal8].n00 & 0xFFFF);
            sub_0000000140914E60(nLocal7, (Object_140914E60*)pArg2, nLocal9, 0, nLocal11);
        }
        else
        {
            if (nLocal10 < nLocal4)
            {
                nLocal4 = nLocal10;
            }
        }
    }
    if (nLocal4 == 0x7FFFFFFF)
    {
#line 2157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_TEXT(!StatsGetStatsInList(pArg2, &tLocal6, 511), "StatsGetStatsInList(hList, ptList, MAX_STATS) == 0");
        SKILLS_GetPassiveState(pArg1, 185, 0);
        return -1;
    }
    else
    {
        SKILLS_GetPassiveState(pArg1, 185, 1);
    }
    return nLocal4;
}

// 0x00000001409D8F40
int sub_00000001409D8F40(UNIT* pArg1, int nArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    if (nArg2 == 0 || UnitGetType(pArg1))
        return nLocal1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 185);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x88D);
        int nLocal5 = UnitGetType(pArg1);
        pLocal3 = (D2StatListStrc*)sub_0000000140914660(0x8000, nArg2, nLocal5, nLocal4);
        if (!pLocal3)
            return nLocal1;
        sub_0000000140914A40(pLocal3, 185);
        sub_0000000140915990((Object_140915990*)pLocal3, pArg4);
        sub_0000000140911120(pArg1, (D2StatListExStrc*)pLocal3, 1);
        nLocal1 = 2;
    }
    else
    {
        int nLocal6 = 0x7FFFFFFF;
        Object_1409D8F40 tLocal7;
        int nLocal8 = StatsGetStatsInList(pLocal3, &tLocal7, 511);
        for (int nLocal9 = 0; nLocal9 < nLocal8; ++nLocal9)
        {
            int nLocal10 = sub_0000000140916320(nLocal2, pLocal3, (D2StatStrc*)(&tLocal7.ap00[nLocal9]));
            if (nLocal6 > nLocal10)
                nLocal6 = nLocal10;
        }
        if (nLocal6 > nArg2)
            nLocal1 = 1;
    }
    SKILLS_GetPassiveState(pArg1, 185, 1);
    sub_0000000140914E60(nLocal2, pLocal3, 359, nArg2, (unsigned short)nArg3);
    return nLocal1;
}

// 0x00000001409D9170
int sub_00000001409D9170(unsigned char nArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    D2SkillsTxt_inD9170* pLocal1 = (D2SkillsTxt_inD9170*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
        return 0;
    if (nArg4 <= 0)
        return 0;
    unsigned short nLocal2;
    unsigned short nLocal3;
    switch (nArg5)
    {
    case 0:
        nLocal3 = 342;
        nLocal2 = 345;
        break;
    case 1:
        nLocal3 = 343;
        nLocal2 = 346;
        break;
    case 2:
        nLocal3 = 344;
        nLocal2 = 347;
        break;
    case 3:
        nLocal3 = 166;
        break;
    case 4:
        nLocal3 = 206;
        break;
    case 5:
        nLocal3 = 207;
        break;
    case 6:
        nLocal3 = 203;
        break;
    case 7:
        nLocal3 = 209;
        break;
    default:
        return 0;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 14; ++nLocal4)
    {
        if (pLocal1->anBA[nLocal4] == nLocal3 || pLocal1->anBA[nLocal4] == nLocal2)
            break;
    }
    if (nLocal4 >= 14)
        return 0;
    return sub_0000000140AE7590(nArg1, pArg2, (unsigned int)(pLocal1->anD8[nLocal4]), nArg3, nArg4);
}

// 0x00000001409D9330
int sub_00000001409D9330(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg1 * 110 / (nArg1 + 6);
    nLocal1 = nLocal1 * (nArg3 - nArg2) / 100 + nArg2;
    if (nLocal1 > nArg3)
    {
        return nArg3;
    }
    return nLocal1;
}

// 0x00000001409D93A0
int sub_00000001409D93A0(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt_inD93A0* pLocal1 = (D2SkillsTxt_inD93A0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
        return 0;
    if (nArg2 <= 0)
        return 0;
    return sub_00000001409D9330(nArg2, pLocal1->an1B8[0], pLocal1->an1B8[1]);
}

// 0x00000001409D9420
int sub_00000001409D9420(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt_inD9420* pLocal1 = (D2SkillsTxt_inD9420*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg2 <= 0)
    {
        return 0;
    }
    return sub_00000001409D9330(nArg2, pLocal1->a1B8[2], pLocal1->a1B8[3]);
}

// 0x00000001409D94A0
int sub_00000001409D94A0(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt_inD94A0* pLocal1 = (D2SkillsTxt_inD94A0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
        return 0;
    if (nArg2 <= 0)
        return 0;
    return sub_00000001409D9330(nArg2, pLocal1->an1B8[4], pLocal1->an1B8[5]);
}

// 0x00000001409D9520
int SKILLS_CheckIfCanLeapTo(void* pArg1, void* pArg2, Object_1409D9520_1* pArg3, Object_1409D9520_2* pArg4, unsigned char nArg5)
{
    Object_1409D9520 tLocal1;
    tLocal1.n18 = sub_00000001409F6A00(pArg1, pArg2);
    bool nLocal2 = pArg2 && UNITS_IsInMeleeRange((UNIT*)pArg1, (UNIT*)pArg2, tLocal1.n18, 0);
    int nLocal3 = 0;
    int nLocal4 = 0;
    if (nLocal2)
    {
        if (!UnitGetType((UNIT*)pArg1))
        {
            void* pLocal5;
            sub_0000000140391BE0((UNIT*)pArg1, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal5)));
            sub_0000000140391BE0((UNIT*)pArg2, (D2ScreenPosStrc*)((Object_140391BE0*)(&tLocal1.f08)));
            tLocal1.p00 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal1.f08), (Object_140388C40_2*)(&pLocal5));
            if (!sub_00000001405349A0(&tLocal1))
            {
                double fLocal6;
                *(float*)((char*)&fLocal6 + 0) = 1.0f;
                *(float*)((char*)&fLocal6 + 4) = 0.0f;
                tLocal1.p00 = *(void**)&fLocal6;
            }
            void* pLocal7 = sub_0000000140534B10((Object_140534B10*)(&tLocal1));
            tLocal1.p00 = pLocal7;
            tLocal1.f1C = (float)(unsigned int)GetCachedSizeX((UNIT*)pArg2) + 0.5f;
            void* pLocal8 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tLocal1), tLocal1.f1C);
            sub_000000014038C210(&tLocal1.f08, &pLocal8);
            nLocal3 = (int)tLocal1.f08;
            nLocal4 = (int)tLocal1.f0C;
        }
        else
        {
            return 0;
        }
    }
    else
    {
        if (pArg2)
        {
            nLocal3 = UnitGetGameX((UNIT*)pArg2);
            nLocal4 = UnitGetGameY((UNIT*)pArg2);
        }
        else
        {
            if (nArg5)
            {
                nLocal3 = pArg3->n00;
                nLocal4 = pArg4->n00;
            }
            else
            {
                nLocal3 = sub_00000001409F5770(pArg1);
                nLocal4 = sub_00000001409F57A0(pArg1);
            }
        }
    }
    tLocal1.n20 = sub_00000001409A27E0((UNIT*)pArg1, nLocal3, nLocal4);
    if (!tLocal1.n20)
    {
        return 0;
    }
    void* hRoom = UnitGetRoom((UNIT*)pArg1);
#line 4378 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hRoom, "hRoom");
    tLocal1.n24 = PATH_GetUnitCollisionPattern((UNIT*)pArg1);
    if (sub_0000000140A35850(hRoom, nLocal3, nLocal4, tLocal1.n24, 0x1C09))
    {
        tLocal1.n10 = nLocal3;
        tLocal1.n14 = nLocal4;
        hRoom = COLLISION_FindFreeSpotWithStep((ROOM*)hRoom, (D2CoordStrc*)(&tLocal1.n10), GetCachedSizeX((UNIT*)pArg1), 0x1C09, 0);
        if (!hRoom)
        {
            return 0;
        }
        nLocal3 = tLocal1.n10;
        nLocal4 = tLocal1.n14;
    }
    tLocal1.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal1.n2C = UnitGetGameX((UNIT*)pArg1);
    if (!SKILLS_TestLine(tLocal1.n2C, tLocal1.n28, nLocal3, nLocal4, hRoom, 0x804))
    {
        return 0;
    }
    pArg3->n00 = nLocal3;
    pArg4->n00 = nLocal4;
    if (!SKILLS_IsPointOutsideTown(pArg1, nLocal3, nLocal4))
    {
        return 0;
    }
    return 1;
}

// 0x00000001409D98F0
bool sub_00000001409D98F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = UnitGetPath((UNIT*)pArg1);
    if (!pLocal1)
    {
        return false;
    }
    Object_1409D98F0* pLocal2 = (Object_1409D98F0*)pArg2;
    if (!pLocal2)
    {
        return false;
    }
    int nLocal3 = pLocal2->n24;
    int nLocal4 = pLocal2->n28;
    if (!nLocal3 || !nLocal4)
    {
        return false;
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_00000001409D5F20((D2SkillStrc*)pArg2, 0x1101);
    PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)pLocal1, 0);
    PATH_SetFootprintCollisionMask((D2DynamicPathStrc*)pLocal1, 0);
    PATH_SetTargetPos((Object_1409E8EF0*)pLocal1, nLocal3, nLocal4);
    PATH_SetType((D2DynamicPathStrc*)pLocal1, 9);
    int nLocal6 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pArg2, 1, 0);
    Object_1409D98F0_1* pLocal7 = (Object_1409D98F0_1*)pLocal2->p00;
    int nLocal8 = 100;
    if (pLocal7)
    {
        nLocal8 = sub_0000000140AE7590(nLocal5, (UNIT*)pArg1, pLocal7->a190[1], pLocal7->n00, nLocal6);
        if (nLocal8 <= 0)
        {
            nLocal8 = 100;
        }
    }
    int nLocal10;
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        D2MonStatsTxt* pLocal9 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x116B)));
        if (!pLocal9)
        {
            return false;
        }
        nLocal10 = (int)((float)pLocal9->nRunSpeed * ((float)nLocal8 / 100.0f)) << 8;
    }
    else
    {
        D2CharStatsTxt* pLocal11 = (D2CharStatsTxt*)((void*)sub_000000014038E4C0(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1174)));
        nLocal10 = (int)((float)pLocal11->nRunSpeed * ((float)nLocal8 / 100.0f)) << 8;
        int nLocal12 = sub_0000000140860CA0(nLocal5, sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1177));
        if (nLocal12 > 0)
        {
            void* pLocal13;
            sub_0000000140391BE0((UNIT*)pArg1, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal13)));
            Object_1409D98F0_4 tLocal14;
            tLocal14.f00 = (float)nLocal3 + 0.5f;
            tLocal14.f04 = (float)nLocal4 + 0.5f;
            void* pLocal15 = sub_0000000140388C40((Object_140388C40_1*)(&tLocal14), (Object_140388C40_2*)(&pLocal13));
            float fLocal16 = sub_0000000140508E30((Object_140508E30*)(&pLocal15));
            float fLocal17 = 4096.0f;
            int nLocal18 = (int)(fLocal16 * 4096.0f / (float)nLocal12);
            nLocal10 = nLocal10 < nLocal18 ? nLocal10 : nLocal18;
            nLocal10 = nLocal10 > 1 ? nLocal10 : 1;
        }
    }
    sub_00000001409D5F20((D2SkillStrc*)pArg2, SKILLS_GetFlags((D2SkillStrc*)pArg2) & 0xFFFFEFFF);
    PATH_SetVelocity((D2DynamicPathStrc*)pLocal1, nLocal10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x118B);
    sub_00000001409D5F20((D2SkillStrc*)pArg2, SKILLS_GetFlags((D2SkillStrc*)pArg2) | 0x1000);
    return true;
}

// 0x00000001409D9CC0
int sub_00000001409D9CC0(UNIT* hUnit, int* pArg2)
{
    if (!hUnit)
        return 0;
    if (UnitGetType(hUnit))
    {
        int nLocal1 = sub_0000000140912590(hUnit, 157, 0);
        if (nLocal1 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal1;
            return 27;
        }
        nLocal1 = sub_0000000140912590(hUnit, 158, 0);
        if (nLocal1 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal1;
            return 41;
        }
        return 0;
    }
    int nLocal2 = sub_00000001409FE6F0(hUnit);
#line 4533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(COMPOSITIsRangedAttack(hUnit));
    if (nLocal2 == 1)
    {
        int nLocal3 = sub_0000000140912590(hUnit, 157, 0);
        if (nLocal3 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal3;
            return 27;
        }
        nLocal3 = sub_0000000140912590(hUnit, 158, 0);
        if (nLocal3 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal3;
            return 41;
        }
        return 0;
    }
    else if (nLocal2 == 7)
    {
        int nLocal4 = sub_0000000140912590(hUnit, 157, 0);
        if (nLocal4 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal4;
            return 27;
        }
        nLocal4 = sub_0000000140912590(hUnit, 158, 0);
        if (nLocal4 > 0)
        {
            if (pArg2)
                *pArg2 = nLocal4;
            return 41;
        }
        return 31;
    }
    return -1;
}

// 0x00000001409D9EC0
int sub_00000001409D9EC0(int nArg1)
{
    int nLocal1 = nArg1;
    int nLocal2 = nLocal1;
    if (nLocal2 != 27)
    {
    }
    else
        return 0;
    return 1;
}

// 0x00000001409D9F00
int sub_00000001409D9F00(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt_inD9F00* pLocal1 = (D2SkillsTxt_inD9F00*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->anFlags[2] & ((int*)gdwBitMasks)[1];
}

// 0x00000001409D9F60
int sub_00000001409D9F60(void* pArg1)
{
    return 0;
}

// 0x00000001409D9F80
void sub_00000001409D9F80(void* pArg1, void* pArg2, int nArg3)
{
}

// 0x00000001409D9FA0
int SKILLS_RemoveTransformStatesFromShapeshiftedUnit(UNIT* pArg1)
{
    if (!StatsUnitIsDisguised(pArg1))
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    Object_140420460* pLocal3 = (Object_140420460*)((unsigned char*)&pLocal2->tbl0468);
    short* pLocal4 = (short*)sub_000000014070C780(pLocal3);
    for (short* pLocal5 = (short*)sub_0000000140420460(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        short nLocal6 = *pLocal4;
        if (!StatsGetState(pArg1, nLocal6))
            continue;
        D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (pLocal7)
        {
            sub_00000001409160B0(pArg1, pLocal7);
            sub_00000001409147C0(nLocal1, pLocal7);
        }
        SKILLS_GetPassiveState(pArg1, nLocal6, 0);
    }
    return 1;
}

// 0x00000001409DA110
int SKILLS_GetShapeshiftedAttackRate(UNIT* hPlayer, int nArg2)
{
    if (!hPlayer || UnitGetType(hPlayer))
        return 0;
#line 4792 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(StatsUnitIsDisguised(hPlayer));
    if (!StatsUnitIsDisguised(hPlayer))
        return 0;
    int nLocal1 = 19;
    UNIT* pLocal2 = Weapon(hPlayer);
    if (pLocal2)
        nLocal1 = ITEMS_GetWeaponAttackSpeed(hPlayer, pLocal2);
    if (nLocal1 <= 0)
        return 0;
    return (unsigned int)(nArg2 << 8) / nLocal1;
}

// 0x00000001409DA1E0
int SKILLS_GetConcentrationDamageBonus(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt_inDA1E0* pLocal2 = (D2SkillsTxt_inDA1E0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (!StatsGetState(pArg1, 42))
        return 0;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 42);
    if (!pLocal3)
        return 0;
    int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 25, 0);
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->anParams[0]), nArg2, nArg3);
    return nLocal4 * nLocal5 / 8;
}

// 0x00000001409DA2D0
int sub_00000001409DA2D0(int nArg1)
{
    return 1;
}

// 0x00000001409DA2F0
unsigned char sub_00000001409DA2F0(UNIT* pArg1)
{
    if (!sub_00000001409D3240(pArg1))
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    Object_140420460* pLocal3 = (Object_140420460*)(&pLocal2->n480);
    short* pLocal4 = (short*)sub_000000014070C780(pLocal3);
    for (short* pLocal5 = (short*)sub_0000000140420460(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        short nLocal6 = *pLocal4;
        if (!StatsGetState(pArg1, nLocal6))
            continue;
        D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (pLocal7)
        {
            sub_00000001409160B0(pArg1, pLocal7);
            sub_00000001409147C0(nLocal1, pLocal7);
        }
        SKILLS_GetPassiveState(pArg1, nLocal6, 0);
    }
    return 1;
}

// 0x00000001409DA400
int SKILLS_GetClassSkillId(unsigned char ver, int nClass, int nArg3)
{
#line 4751 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver));
    if (nClass < 0 || nClass >= DataTablesGetNumPlayerClass(ver))
        return -1;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    void* pLocal2;
#line 4757 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < *(int*)(pLocal2 = (unsigned char*)&pLocal1->tbl11D0, sub_0000000140597370(pLocal2, (void*)(long long)nClass)), "nIdx >= 0 && nIdx < dataTable->numSkillsByClass[nClass]");
    void* pLocal3;
    if (nArg3 < 0 || nArg3 >= *(int*)(pLocal3 = (unsigned char*)&pLocal1->tbl11D0, sub_0000000140597370(pLocal3, (void*)(long long)nClass)))
        return -1;
    return *(short*)((void*)&pLocal1->tbl11F0[(long long)(nClass * pLocal1->n11E8 + nArg3)]);
}

// 0x00000001409DA550
int SKILLS_GetPlayerSkillCount(unsigned char ver, int nClass)
{
#line 4773 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver));
    if (nClass < 0 || nClass >= DataTablesGetNumPlayerClass(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    return *(int*)((void*)&pLocal1->tbl11D0[nClass]);
}

// 0x00000001409DA600
int sub_00000001409DA600(unsigned char nArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5)
{
    Object_1409DA600* pLocal1 = (Object_1409DA600*)SKILLS_GetSkillsTxtRecord(nArg1, nArg4);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2;
    switch ((int)nArg3)
    {
    case 0:
    {
        nLocal2 = sub_0000000140860C00(nArg1, nArg4, nArg5);
        break;
    }
    case 1:
    {
        nLocal2 = sub_00000001409D93A0(nArg1, nArg5, nArg4);
        break;
    }
    case 2:
    {
        nLocal2 = MISSILE_GetSkillMissileRange(nArg1, nArg4, nArg5);
        break;
    }
    case 3:
    {
        nLocal2 = sub_00000001409D9420(nArg1, nArg5, nArg4);
        break;
    }
    case 4:
    {
        nLocal2 = sub_00000001408AC130(nArg1, nArg4, nArg5);
        break;
    }
    case 5:
    {
        nLocal2 = sub_00000001409D94A0(nArg1, nArg5, nArg4);
        break;
    }
    case 6:
    {
        nLocal2 = sub_00000001409E6220(nArg1, nArg4, nArg5);
        break;
    }
    case 7:
    {
        nLocal2 = sub_00000001409D9330(nArg5, pLocal1->a1B8[6], pLocal1->a1B8[7]);
        break;
    }
    case 8:
    {
        nLocal2 = sub_000000014072E590(nArg1, nArg4);
        break;
    }
    case 9:
    {
        nLocal2 = sub_0000000140899E90(nArg1, nArg4);
        break;
    }
    case 10:
    {
        nLocal2 = sub_00000001408AC0D0(nArg1, nArg4);
        break;
    }
    case 11:
    {
        nLocal2 = sub_00000001408A0F50(nArg1, nArg4);
        break;
    }
    case 12:
    {
        nLocal2 = sub_0000000140860CA0(nArg1, nArg4);
        break;
    }
    case 13:
    {
        nLocal2 = sub_0000000140899EF0(nArg1, nArg4);
        break;
    }
    case 14:
    {
        nLocal2 = pLocal1->a1B8[6];
        break;
    }
    case 15:
    {
        nLocal2 = pLocal1->a1B8[7];
        break;
    }
    case 16:
    {
        nLocal2 = nArg5;
        break;
    }
    case 17:
    {
        nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg5, 0) >> 8;
        break;
    }
    case 18:
    {
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg5, 0) >> 8;
        break;
    }
    case 19:
    {
        nLocal2 = ((int(*)(unsigned char, void*, int, int, int))SKILLS_GetElementalLength)(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 20:
    {
        nLocal2 = SKILLS_GetToHitFactor((UNIT*)pArg2, nArg4, nArg5);
        break;
    }
    case 21:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
        }
        else
        {
            nLocal2 = pLocal1->n22A + (nArg5 - 1) * pLocal1->n22C << pLocal1->n228 >> 8;
        }
        break;
    }
    case 22:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
        }
        else
        {
            nLocal2 = (pLocal1->n22A + (nArg5 - 1) * pLocal1->n22C) * 25 / 2 << pLocal1->n228 >> 8;
        }
        break;
    }
    case 23:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (UNIT*)pArg2, nArg4, nArg5, 0);
        break;
    }
    case 24:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (UNIT*)pArg2, nArg4, nArg5, 1);
        break;
    }
    case 25:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (UNIT*)pArg2, nArg4, nArg5, 2);
        break;
    }
    case 26:
    case 29:
    case 32:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal3 = (nArg3 - 26) / 3;
        Object_1409DA600_1* pLocal4 = (Object_1409DA600_1*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal4)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal5 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, (short)pLocal4->a38[nLocal3]));
        if (!pLocal5)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = MISSILE_GetMinElemDamage(nArg1, 0, pArg2, (short)pLocal4->a38[nLocal3], nArg5) >> 8;
        break;
    }
    case 27:
    case 30:
    case 33:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal6 = (nArg3 - 27) / 3;
        Object_1409DA600_2* pLocal7 = (Object_1409DA600_2*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal7)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal8 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, (short)pLocal7->a38[nLocal6]));
        if (!pLocal8)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, 0, pArg2, (short)pLocal7->a38[nLocal6], nArg5) >> 8;
        break;
    }
    case 28:
    case 31:
    case 34:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal9 = (nArg3 - 28) / 3;
        Object_1409DA600_3* pLocal10 = (Object_1409DA600_3*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal10)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal11 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, (short)pLocal10->a38[nLocal9]));
        if (!pLocal11)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = MISSILE_GetElementalLength(nArg1, 0, pArg2, (short)pLocal10->a38[nLocal9], nArg5);
        break;
    }
    case 35:
    case 36:
    case 37:
    {
        int nLocal12 = nArg3 - 35;
        Object_1409DA600_4* pLocal13 = (Object_1409DA600_4*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal13)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal14 = (short)pLocal13->a38[nLocal12];
        D2MissilesTxt* pLocal15 = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nLocal14));
        if (!pLocal15)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = sub_0000000140AE7410(nArg1, 0, pArg2, pLocal15->dwRangeCalc, nLocal14, nArg5 - 1);
        break;
    }
    case 38:
    {
        nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 39:
    {
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 40:
    {
        if (!pArg2)
        {
            nLocal2 = 0;
        }
        else
        {
            nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
        }
        break;
    }
    case 41:
    {
        if (!pArg2)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal16 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg2, nArg4, 0);
        if (!pLocal16)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal16, 0, 0);
        break;
    }
    case 42:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
        }
        else
        {
            nLocal2 = pLocal1->n22A + (nArg5 - 1) * pLocal1->n22C << pLocal1->n228;
        }
        break;
    }
    case 43:
    case 45:
    case 47:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal17 = (nArg3 - 43) / 3;
        Object_1409DA600_6* pLocal18 = (Object_1409DA600_6*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal18)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal19 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, (short)pLocal18->a38[nLocal17]));
        if (!pLocal19)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = MISSILE_GetMinElemDamage(nArg1, 0, pArg2, (short)pLocal18->a38[nLocal17], nArg5);
        break;
    }
    case 44:
    case 46:
    case 48:
    {
        if (nArg5 <= 0)
        {
            nLocal2 = 0;
            break;
        }
        int nLocal20 = (nArg3 - 44) / 3;
        Object_1409DA600_7* pLocal21 = (Object_1409DA600_7*)sub_000000014038E6C0(nArg1, nArg4);
        if (!pLocal21)
        {
            nLocal2 = 0;
            break;
        }
        void* pLocal22 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, (short)pLocal21->a38[nLocal20]));
        if (!pLocal22)
        {
            nLocal2 = 0;
            break;
        }
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, 0, pArg2, (short)pLocal21->a38[nLocal20], nArg5);
        break;
    }
    case 49:
    {
        nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg5, 1) >> 8;
        break;
    }
    case 50:
    {
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg5, 1) >> 8;
        break;
    }
    case 51:
    {
        nLocal2 = ((int(*)(unsigned char, void*, int, int, int))SKILLS_GetElementalLength)(nArg1, pArg2, nArg4, nArg5, 1);
        break;
    }
    case 52:
    {
        nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg5, 1);
        break;
    }
    case 53:
    {
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg5, 1);
        break;
    }
    case 54:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->n80, nArg4, nArg5);
        break;
    }
    case 55:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[0], nArg4, nArg5);
        break;
    }
    case 56:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[1], nArg4, nArg5);
        break;
    }
    case 57:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[2], nArg4, nArg5);
        break;
    }
    case 58:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[3], nArg4, nArg5);
        break;
    }
    case 59:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->n84, nArg4, nArg5);
        break;
    }
    case 60:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a88[0], nArg4, nArg5);
        break;
    }
    case 61:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a88[1], nArg4, nArg5);
        break;
    }
    case 62:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a88[2], nArg4, nArg5);
        break;
    }
    case 63:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a88[3], nArg4, nArg5);
        break;
    }
    case 64:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a88[4], nArg4, nArg5);
        break;
    }
    case 65:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a88[5], nArg4, nArg5);
        break;
    }
    case 66:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[0], nArg4, nArg5);
        break;
    }
    case 67:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[1], nArg4, nArg5);
        break;
    }
    case 68:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[2], nArg4, nArg5);
        break;
    }
    case 69:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[3], nArg4, nArg5);
        break;
    }
    case 70:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[4], nArg4, nArg5);
        break;
    }
    case 71:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->n114, nArg4, nArg5);
        break;
    }
    case 72:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->n210, nArg4, nArg5);
        break;
    }
    case 73:
    {
        nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nArg4, nArg5, 0) >> 8;
        break;
    }
    case 74:
    {
        nLocal2 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nArg4, nArg5, 0) >> 8;
        break;
    }
    case 75:
    {
        nLocal2 = SKILLS_GetMinPhysDamage(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 76:
    {
        nLocal2 = SKILLS_GetMaxPhysDamage(nArg1, pArg2, nArg4, nArg5, 0);
        break;
    }
    case 77:
    {
        nLocal2 = SKILLS_CalculateMasteryBonus(pArg2, pLocal1->n284);
        break;
    }
    case 78:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (UNIT*)pArg2, nArg4, nArg5, 3);
        break;
    }
    case 79:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (UNIT*)pArg2, nArg4, nArg5, 4);
        break;
    }
    case 80:
    {
        nLocal2 = sub_0000000140899F50(nArg1, nArg4);
        break;
    }
    case 81:
    {
        nLocal2 = sub_00000001409E6060(nArg1, nArg4);
        break;
    }
    case 82:
    {
        nLocal2 = sub_00000001409E6160(nArg1, nArg4);
        break;
    }
    case 83:
    {
        nLocal2 = sub_00000001409E61C0(nArg1, nArg4);
        break;
    }
    case 84:
    {
        nLocal2 = sub_00000001409E62C0(nArg1, nArg4, nArg5);
        break;
    }
    case 85:
    {
        nLocal2 = sub_00000001409D9330(nArg5, pLocal1->a1B8[8], pLocal1->a1B8[9]);
        break;
    }
    case 86:
    {
        nLocal2 = sub_00000001409E60C0(nArg1, nArg4, nArg5);
        break;
    }
    case 87:
    {
        nLocal2 = sub_00000001409D9330(nArg5, pLocal1->a1B8[10], pLocal1->a1B8[11]);
        break;
    }
    case 88:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[4], nArg4, nArg5);
        break;
    }
    case 89:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[5], nArg4, nArg5);
        break;
    }
    case 90:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[5], nArg4, nArg5);
        break;
    }
    case 91:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[6], nArg4, nArg5);
        break;
    }
    case 92:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[7], nArg4, nArg5);
        break;
    }
    case 93:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[8], nArg4, nArg5);
        break;
    }
    case 94:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[9], nArg4, nArg5);
        break;
    }
    case 95:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[10], nArg4, nArg5);
        break;
    }
    case 96:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[11], nArg4, nArg5);
        break;
    }
    case 97:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[12], nArg4, nArg5);
        break;
    }
    case 98:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->aD8[13], nArg4, nArg5);
        break;
    }
    case 99:
    {
        nLocal2 = sub_00000001409D9170(nArg1, (UNIT*)pArg2, nArg4, nArg5, 6);
        break;
    }
    case 100:
    {
        nLocal2 = sub_00000001409DD730((D2UnitStrc*)pArg2);
        break;
    }
    case 101:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[6], nArg4, nArg5);
        break;
    }
    case 102:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[7], nArg4, nArg5);
        break;
    }
    case 103:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[8], nArg4, nArg5);
        break;
    }
    case 104:
    {
        nLocal2 = sub_0000000140AE7590(nArg1, (UNIT*)pArg2, pLocal1->a190[9], nArg4, nArg5);
        break;
    }
    case 105:
    {
        nLocal2 = sub_00000001409E3080(nArg1, nArg4);
        break;
    }
    case 106:
    {
        nLocal2 = sub_00000001409E30E0(nArg1, nArg4);
        break;
    }
    case 107:
    {
        nLocal2 = sub_00000001409E3140(nArg1, nArg4);
        break;
    }
    case 108:
    {
        nLocal2 = sub_00000001409E2EA0(nArg1, nArg4);
        break;
    }
    case 109:
    {
        nLocal2 = sub_00000001409E2F00(nArg1, nArg4);
        break;
    }
    case 110:
    {
        nLocal2 = sub_00000001409E2F60(nArg1, nArg4);
        break;
    }
    case 111:
    {
        nLocal2 = sub_00000001409E2FC0(nArg1, nArg4);
        break;
    }
    case 112:
    {
        nLocal2 = sub_00000001409E3020(nArg1, nArg4);
        break;
    }
    case 113:
    {
        nLocal2 = sub_00000001409E3240(nArg1, nArg4, nArg5);
        break;
    }
    case 114:
    {
        nLocal2 = sub_00000001409E3290(nArg1, nArg4, nArg5);
        break;
    }
    case 115:
    {
        nLocal2 = sub_00000001409E31A0(nArg1, nArg4, nArg5);
        break;
    }
    case 116:
    {
        nLocal2 = sub_00000001409E31F0(nArg1, nArg4, nArg5);
        break;
    }
    case 117:
    {
        nLocal2 = sub_00000001409E3380(nArg1, nArg5);
        break;
    }
    case 118:
    {
        nLocal2 = sub_00000001409E33D0(nArg1, nArg5);
        break;
    }
    case 119:
    {
        nLocal2 = sub_00000001409E32E0(nArg1, nArg5);
        break;
    }
    case 120:
    {
        nLocal2 = sub_00000001409E3330(nArg1, nArg5);
        break;
    }
    case 121:
    {
        nLocal2 = sub_00000001409D73D0(nArg1, pArg2, nArg4, nArg5, 0, 1);
        break;
    }
    case 122:
    {
        nLocal2 = sub_00000001409D7520(nArg1, pArg2, nArg4, nArg5, 0, 1);
        break;
    }
    case 123:
    {
        nLocal2 = sub_00000001409D73D0(nArg1, pArg2, nArg4, nArg5, 1, 1);
        break;
    }
    case 124:
    {
        nLocal2 = sub_00000001409D7520(nArg1, pArg2, nArg4, nArg5, 1, 1);
        break;
    }
    case 125:
    {
        nLocal2 = sub_00000001409D73D0(nArg1, pArg2, nArg4, nArg5, 2, 1);
        break;
    }
    case 126:
    {
        nLocal2 = sub_00000001409D7520(nArg1, pArg2, nArg4, nArg5, 2, 1);
        break;
    }
    default:
    {
        nLocal2 = 0;
    }
    }
    return nLocal2;
}

// 0x00000001409DC410
void SKILLS_CalculateKickDamage(void* hUnit, Object_1409DC410* pArg2, Object_1409DC410_1* pArg3, Object_1409DC410_3* pArg4)
{
#line 4866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    int nLocal1 = sub_0000000140912590((UNIT*)hUnit, 137, 0);
    pArg2->n00 += nLocal1;
    pArg3->n00 += nLocal1;
    void* pLocal2 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)hUnit), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x130B);
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal2);
    void* pLocal4 = 0;
    if (pLocal3)
    {
        int nLocal5 = ItemGetBodyLoc((UNIT*)pLocal3);
        pLocal4 = sub_0000000140A6C8B0(pLocal2, nLocal5 == 4 ? 5 : 4);
    }
    if (ITEMSIsA((UNIT*)pLocal3, 45) && ITEMS_CanBeEquipped(pLocal3) && sub_0000000140913120((UNIT*)pLocal3, 0))
    {
        sub_0000000140912FC0((UNIT*)hUnit, (UNIT*)pLocal3, 0);
    }
    else
    {
        pLocal3 = 0;
    }
    if (pLocal4 && pLocal4 != pLocal3 && ITEMSIsA((UNIT*)pLocal4, 45) && ITEMS_CanBeEquipped(pLocal4) && sub_0000000140913120((UNIT*)pLocal4, 0))
    {
        sub_0000000140912FC0((UNIT*)hUnit, (UNIT*)pLocal4, 0);
    }
    D2ItemsTxt* pLocal6 = 0;
    void* pLocal7 = sub_0000000140A6C8B0(pLocal2, 9);
    if (!pLocal7 || UnitGetType((UNIT*)pLocal7) != 4)
    {
        goto L_9DC821;
    }
    int nLocal8 = UnitGetClassEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1330);
    unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pLocal7);
    pLocal6 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal9, nLocal8);
    if (!pLocal6)
    {
        goto L_9DC821;
    }
    int nLocal10 = pLocal6->nMinDamage + nLocal1;
    int nLocal11 = pLocal6->nMaxDamage + nLocal1;
    int nLocal12 = 0;
    int nLocal13 = (short)ITEMS_GetStrengthBonus((UNIT*)pLocal7);
    if (nLocal13)
    {
        nLocal12 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(StatsGetCurrentStat((UNIT*)hUnit, 0, 0), nLocal13, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x133E);
    }
    nLocal13 = (short)ITEMS_GetDexBonus((UNIT*)pLocal7);
    if (nLocal13)
    {
        nLocal12 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(StatsGetCurrentStat((UNIT*)hUnit, 2, 0), nLocal13, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1344);
    }
    nLocal12 += StatsGetCurrentStat((UNIT*)hUnit, 25, 0);
    nLocal12 = nLocal12 > -90 ? nLocal12 : -90;
    int nLocal14 = StatsGetCurrentStat((UNIT*)hUnit, 17, 0);
    if (nLocal10 >= nLocal11)
    {
        nLocal11 = nLocal10;
    }
    pArg4->n00 = nLocal12 + nLocal14 + pArg4->n00;
    pArg2->n00 += nLocal10;
    pArg3->n00 += nLocal11;
L_9DC821:;
    if (pLocal3)
    {
        sub_0000000140912FC0((UNIT*)hUnit, (UNIT*)pLocal3, 1);
    }
}

// 0x00000001409DC850
bool sub_00000001409DC850(int nArg1)
{
    return nArg1 == 358 || nArg1 == 357 || nArg1 == 359 || nArg1 == 360 || nArg1 == 361 || nArg1 == 362 || nArg1 == 363 || nArg1 == 364 || nArg1 == 370;
}

// 0x00000001409DC8E0
int sub_00000001409DC8E0(unsigned char nArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    D2SkillsTxt_inDC8E0* pLocal2 = (D2SkillsTxt_inDC8E0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (pLocal2 && (pLocal2->nMana || pLocal2->nLevelMana))
    {
        nArg3 = nArg3 - 1 < 0 ? 0 : nArg3 - 1;
        nLocal1 = pLocal2->nMana + pLocal2->nLevelMana * nArg3;
        nLocal1 <<= pLocal2->nManaShift;
        nLocal1 = pLocal2->n226 << 8 > nLocal1 ? pLocal2->n226 << 8 : nLocal1;
    }
    return nLocal1;
}

// 0x00000001409DC9F0
bool sub_00000001409DC9F0(UNIT* pArg1)
{
    return UnitGetType(pArg1) == 4 && (ITEMSIsA(pArg1, 22) || ITEMSIsA(pArg1, 4) || ITEMSIsA(pArg1, 38) || ITEMSIsA(pArg1, 56) || ITEMSIsA(pArg1, 9) || ITEMSIsA(pArg1, 41));
}

// 0x00000001409DCAA0
bool sub_00000001409DCAA0(UNIT* pArg1)
{
    int nLocal1;
    unsigned char nLocal2;
    return UnitGetType(pArg1) == 4 && (nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"), 0x1384), (nLocal2 = UnitGetGameVersion((UNIT const*)pArg1), sub_0000000140A45AB0(nLocal2, nLocal1))) && sub_00000001409F46F0(pArg1) && UnitGetMode((UNIT const*)pArg1) == 3 && ITEMSDataTestFlagsDebug(pArg1, 16, 0x1387, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp");
}

// 0x00000001409DCB60
int sub_00000001409DCB60(UNIT* pArg1, int nArg2)
{
    int nLocal1 = nArg2 + 1;
    if ((*(Object_1409DCB60_1**)&pArg1->hAnimSequence))
    {
        for (int nLocal2 = pArg1->dwSeqMode >> 8; nLocal1 < nLocal2; ++nLocal1)
        {
            if ((*(Object_1409DCB60_1**)&pArg1->hAnimSequence)[nLocal1].n05)
                return nLocal1;
        }
    }
    else
    {
        Object_1409DCB60_2* pLocal3 = (Object_1409DCB60_2*)UnitGetUpdateUnit(pArg1);
        for (int nLocal4 = pLocal3->n08; nLocal1 < nLocal4; ++nLocal1)
        {
            if (pLocal3->an10[nLocal1])
                return nLocal1;
        }
    }
    return nArg2;
}

// 0x00000001409DCC30
bool sub_00000001409DCC30(void* pArg1)
{
    int nLocal1 = sub_00000001409DCB60((UNIT*)pArg1, 0);
    int nLocal2 = sub_00000001409DCB60((UNIT*)pArg1, nLocal1);
    return nLocal1 != nLocal2;
}

// 0x00000001409DCC90
void sub_00000001409DCC90(int* pArg1, int* pArg2)
{
    int nLocal1 = *pArg1 * *pArg1 + *pArg2 * *pArg2;
    if (nLocal1 < 4)
    {
        *pArg1 <<= 2;
        *pArg2 <<= 2;
        nLocal1 = *pArg1 * *pArg1 + *pArg2 * *pArg2;
    }
    if (nLocal1 < 16)
    {
        *pArg1 <<= 1;
        *pArg2 <<= 1;
    }
}

// 0x00000001409DCD40
void sub_00000001409DCD40(int* pArg1, int* pArg2)
{
    int nLocal1 = *pArg2;
    int nLocal2 = -*pArg1;
    int nLocal3 = nLocal1 * nLocal1 + nLocal2 * nLocal2;
    while (nLocal3 > 3)
    {
        nLocal1 /= 2;
        nLocal2 /= 2;
        nLocal3 = nLocal1 * nLocal1 + nLocal2 * nLocal2;
    }
    *pArg1 = nLocal1;
    *pArg2 = nLocal2;
}

// 0x00000001409DCDE0
void sub_00000001409DCDE0(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    sub_00000001409E70C0(pArg6, (void*)((long long)nArg5 * 2 + 1));
    sub_00000001409E6E90(pArg6, (void*)&(const Temp_1409DCDE0_1&)Temp_1409DCDE0_1{ (int)(0), (int)(0) });
    int nLocal3 = nArg3 - nArg1;
    int nLocal4 = nArg4 - nArg2;
    sub_00000001409DCC90(&nLocal3, &nLocal4);
    sub_00000001409DCD40(&nLocal3, &nLocal4);
    int nLocal5 = 1;
    for (; nLocal5 <= nArg5; ++nLocal5)
    {
        sub_00000001409E6E90(pArg6, (void*)&(const Temp_1409DCDE0_6&)Temp_1409DCDE0_6{ (int)(nLocal3 * nLocal5), (int)(nLocal4 * nLocal5) });
        sub_00000001409E6E90(pArg6, (void*)&(const Temp_1409DCDE0_8&)Temp_1409DCDE0_8{ (int)(-nLocal3 * nLocal5), (int)(-nLocal4 * nLocal5) });
    }
}

// 0x00000001409DCF00
int sub_00000001409DCF00(unsigned char nArg1, UNIT* pArg2, int nArg3, int nArg4, short* pArg5, int nArg6)
{
    if (!pArg5 || nArg6 <= 0)
        return -1;
    D2SkillsTxt_inDCF00* pLocal1 = (D2SkillsTxt_inDCF00*)SKILLS_GetSkillsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
        return -1;
    if (!(pLocal1->an24[0] & gdwBitMasks[2]))
        return pArg5[0];
#line 5130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pLocal1->an58[0] != -1, "ptSkill->wProgCalc[0] != INVALID_CODE_OFFSET");
    if (pLocal1->an58[0] == -1)
        return pArg5[0];
    int nLocal2 = sub_0000000140AE7590(nArg1, pArg2, (unsigned int)(pLocal1->an58[0]), nArg3, nArg4);
    int nLocal3 = 1;
    nLocal2 = *(int*)sub_0000000140502C70((int*)(&nLocal2), (int*)(&nLocal3), (int*)(&nArg6)) - 1;
    if (pArg5[nLocal2] < 0)
        return pArg5[0];
    return pArg5[nLocal2];
}

// 0x00000001409DD0B0
bool sub_00000001409DD0B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, void* pArg8)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg3 <= 0 || nArg4 < 0 || nArg4 >= DataTablesGetNumStates(nLocal2))
    {
        unsigned char nLocal3 = nLocal1;
        sub_00000001409E49C0(pArg8);
        return *(bool*)&nLocal3;
    }
    void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg4);
    if (!pLocal4)
    {
        int nLocal5 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x142C);
        int nLocal6 = UnitGetType((UNIT*)pArg1);
        pLocal4 = sub_0000000140914660(2, nArg6, nLocal6, nLocal5);
        if (!pLocal4)
        {
            unsigned char nLocal7 = nLocal1;
            sub_00000001409E49C0(pArg8);
            return *(bool*)&nLocal7;
        }
        sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal4, 1);
        sub_0000000140914A40((D2StatListStrc*)pLocal4, nArg4);
        SKILLS_GetPassiveState(pArg1, nArg4, 1);
        sub_0000000140915950((Object_140915950*)pLocal4, pArg7);
        nLocal1 = 1;
    }
    unsigned short nLocal8 = 0;
    unsigned short nLocal9 = (unsigned short)STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 355, 0);
    if (nLocal9 > 0)
    {
        Object_1409DD0B0 tLocal10;
        sub_00000001409E47E0(&tLocal10);
        unsigned short nLocal11 = 1;
        for (; nLocal11 <= nLocal9; ++nLocal11)
        {
            int nLocal12 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 355, nLocal11);
            if (nLocal12 > 0)
            {
                int nLocal13 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 354, nLocal11);
                bool nLocal14 = nLocal13 && nLocal13 != -1;
                if (nLocal14)
                {
                    void* pLocal15 = sub_00000001409E5C30(pArg8, nLocal13);
                    if (!pLocal15)
                    {
                        StatListSetStat(nLocal2, pLocal4, 355, 0, nLocal11);
                        StatListSetStat(nLocal2, pLocal4, 354, 0, nLocal11);
                        nLocal14 = 0;
                        nLocal8 = nLocal11;
                    }
                }
                if (nLocal14)
                {
                    void* pLocal16;
                    sub_00000001409E2C60((Object_1409E2C60*)(&pLocal16), &nLocal11, &nLocal12);
                    sub_00000001409E6D20(&tLocal10, &pLocal16);
                }
            }
        }
        Object_1409DD0B0_1 tLocal18 = {};
        unsigned char nLocal17 = tLocal18.n00;
        unsigned char nLocal19 = nLocal17;
        void* pLocal20 = sub_00000001409E6C10(&tLocal10);
        void* pLocal21 = sub_00000001409E6B50(&tLocal10);
        sub_00000001409E45C0(pLocal21, pLocal20, nLocal19);
        while (sub_00000001409E7180(&tLocal10) > (void*)0 && &((Object_1409DD0B0_2*)sub_00000001409E7180(&tLocal10))->n01 > (void*)(long long)nArg3)
        {
            void* pLocal22 = ((Object_1409DD0B0_3*)sub_00000001409E6B20(&tLocal10))->p00;
            sub_00000001409E6C80(&tLocal10);
            int nLocal23 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 354, *(unsigned short*)((char*)&pLocal22 + 0));
            void* pLocal24 = sub_00000001409E5C30(pArg8, nLocal23);
            if (pLocal24)
            {
                MISSILE_SetCurrentFrame((UNIT*)pLocal24, 0);
            }
            StatListSetStat(nLocal2, pLocal4, 355, 0, *(unsigned short*)((char*)&pLocal22 + 0));
            StatListSetStat(nLocal2, pLocal4, 354, 0, *(unsigned short*)((char*)&pLocal22 + 0));
            nLocal8 = *(unsigned short*)((char*)&pLocal22 + 0);
        }
        nLocal9 = nLocal8;
        void* pLocal25 = &tLocal10;
        Object_1409DD0B0_4* pLocal26 = (Object_1409DD0B0_4*)sub_00000001409E6B50(pLocal25);
        void* pLocal27 = sub_00000001409E6C10(pLocal25);
        for (; pLocal26 != pLocal27; pLocal26 = (Object_1409DD0B0_4*)(&pLocal26->n08))
        {
            Object_1409DD0B0_5* pLocal28 = (Object_1409DD0B0_5*)pLocal26;
            if (pLocal28->n00 > nLocal9)
            {
                nLocal9 = pLocal28->n00;
            }
        }
        sub_00000001409E49A0(&tLocal10);
    }
    if (!nLocal8)
    {
        ++nLocal9;
        nLocal8 = nLocal9;
    }
    StatListSetStat(nLocal2, pLocal4, 355, nArg5, nLocal8);
    StatListSetStat(nLocal2, pLocal4, 354, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x1482), nLocal8);
    StatListSetStat(nLocal2, pLocal4, 355, nLocal9, 0);
    if (nArg6 > sub_0000000140916490(pLocal4))
    {
        sub_00000001409164B0(pLocal4, nArg6);
        nLocal1 = 1;
    }
    unsigned char nLocal29 = nLocal1;
    sub_00000001409E49C0(pArg8);
    return *(bool*)&nLocal29;
}

// 0x00000001409DD6E0
int sub_00000001409DD6E0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg1))
    {
        return 0;
    }
    return StatsGetState((UNIT*)pArg1, 216);
}

// 0x00000001409DD730
int sub_00000001409DD730(D2UnitStrc* pArg1)
{
    int nLocal1 = 0;
    if (sub_00000001409DD6E0(pArg1))
    {
        D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(pArg1, 216);
        if (pLocal2)
            nLocal1 = sub_00000001409164E0(UnitGetGameVersion((UNIT const*)pArg1), pLocal2);
    }
    return nLocal1;
}

// 0x00000001409DD7A0
int sub_00000001409DD7A0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt_inDD7A0* pLocal2 = (D2SkillsTxt_inDD7A0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2 || nArg3 < 0)
        return 0;
    Object_1409D5AE0* pLocal3 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, nArg2, 1);
    int nLocal4 = pLocal3 ? SkillsGetLevel(pArg1, pLocal3, 1, 0) : 0;
    switch (nArg2)
    {
    case 391:
    case 419:
        if (nArg3 == 0)
        {
            float fLocal5 = (float)sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->anParams[4]), nArg2, nLocal4);
            float fLocal6 = (float)sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)(pLocal2->anParams[5]), nArg2, nLocal4);
            if (fLocal6 == 0.0f)
            {
                DebugTrace((char const*)"[SkillGetSkillPopcornParamValue] Cleave Calc6 Number of slices is 0");
                return 0;
            }
            int nLocal7 = 360;
            int nLocal8 = 0;
            int nLocal9 = (int)(fLocal5 / fLocal6 * 3.6e+02f);
            return *(int*)sub_0000000140502C70((int*)(&nLocal9), (int*)(&nLocal8), (int*)(&nLocal7));
        }
        break;
    default:
        DebugTrace((char const*)"[SkillGetSkillPopcornParamValue] No special-case for skill %d paramIdx %d", nArg2, nArg3);
    }
    return 0;
}

// 0x00000001409DD990
static void* sub_00000001409DD990(D2UnitStrc* pArg1, int nArg2, int nArg3)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, nArg2);
    if (nArg3 != 0)
    {
        if (!pLocal1)
        {
            int nLocal2 = UnitGetIdEx((UNIT*)pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 74);
            int nLocal3 = UnitGetType((UNIT*)pArg1);
            pLocal1 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal3, nLocal2);
            sub_0000000140914A40(pLocal1, nArg2);
            sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal1, 1);
        }
        return pLocal1;
    }
    else
    {
        if (pLocal1)
        {
            sub_00000001409160B0((UNIT*)pArg1, pLocal1);
            sub_00000001409147C0(UnitGetGameVersion((UNIT const*)pArg1), pLocal1);
        }
        return nullptr;
    }
}

// 0x00000001409DDA70
void* sub_00000001409DDA70(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillListStrc* ptInfo = UNITS_GetSkillList(pArg1);
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptInfo);
    if (!ptInfo)
        return nullptr;
    D2SkillStrc* pLocal1 = ptInfo->p00;
    if (!pLocal1)
        return nullptr;
    while (pLocal1)
    {
        if (*pLocal1->pSkillsTxt == nArg2 && pLocal1->nOwnerGUID == nArg3)
            return pLocal1;
        pLocal1 = pLocal1->pNextSkill;
    }
    return nullptr;
}

// 0x00000001409DDB30
static void* SKILLS_GetHighestLevelSkillFromSkillId(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    D2SkillListStrc* ptInfo = UNITS_GetSkillList(pArg1);
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptInfo);
    if (!ptInfo)
        return nullptr;
    D2SkillStrc* pLocal1 = ptInfo->p00;
    if (!pLocal1)
        return nullptr;
    D2SkillStrc* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (*pLocal1->pSkillsTxt == nArg2 && (nArg3 || pLocal1->n54 == 0))
        {
            if (!pLocal2)
                pLocal2 = pLocal1;
            else if (pLocal1->nOwnerGUID == -1)
                pLocal2 = pLocal1;
            else if (pLocal2->nOwnerGUID != -1 && pLocal1->n40 > pLocal2->n40)
                pLocal2 = pLocal1;
        }
        pLocal1 = pLocal1->pNextSkill;
    }
    return pLocal2;
}

// 0x00000001409DDC60
static void sSkillsRemoveSkill(UNIT* hUnit, int nArg2, int nArg3, void* pArg4, int nArg5)
{
    if (!hUnit)
    {
        DebugTrace((char const*)"sSkillsRemoveSkill(): nullptr unit  FILE:%s  LINE:%d", pArg4, nArg5);
#line 884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT(hUnit);
        return;
    }
    D2SkillListStrc* ptInfo = UNITS_GetSkillList(hUnit);
    if (!ptInfo)
    {
        int nLocal1 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 892);
        int nLocal2 = UnitGetType(hUnit);
        DebugTrace((char const*)"sSkillsRemoveSkill(): nullptr skillinfo  (TYPE:%d  CLASS:%d)  FILE:%s  LINE:%d", nLocal2, nLocal1, pArg4, nArg5);
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptInfo);
        return;
    }
    D2SkillStrc* ptSkill = ptInfo->p00;
    if (!ptSkill)
    {
        int nLocal3 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 902);
        int nLocal4 = UnitGetType(hUnit);
        DebugTrace((char const*)"sSkillsRemoveSkill(): nullptr skilllist  (TYPE:%d  CLASS:%d)  FILE:%s  LINE:%d", nLocal4, nLocal3, pArg4, nArg5);
#line 904 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT(ptSkill);
        return;
    }
    int nLocal5 = sub_00000001409D40C0(UnitGetGameVersion((UNIT const*)hUnit), nArg2);
    if (nLocal5 != 0)
        SKILLS_GetPassiveState(hUnit, nLocal5, 0);
    D2SkillStrc* pLocal6 = ptInfo->p08;
    int nLocal7 = pLocal6 ? *pLocal6->pSkillsTxt : 0;
    if (pLocal6 && nArg2 == nLocal7 && pLocal6->nOwnerGUID == -1)
        SKILLS_SetLeftActiveSkill(hUnit, 0, -1);
    D2SkillStrc* pLocal8 = ptInfo->p10;
    int nLocal9 = pLocal8 ? *pLocal8->pSkillsTxt : 0;
    if (pLocal8 && nArg2 == nLocal9 && pLocal8->nOwnerGUID == -1)
        SKILLS_SetRightActiveSkill(hUnit, 0, -1);
    Object_1409DDC60_3* pLocal10 = ptInfo->p18;
    if (pLocal10 && nArg2 == *pLocal10->p00 && pLocal10->n4C == -1)
        ptInfo->p18 = nullptr;
    D2SkillStrc* pLocal11 = nullptr;
    while (ptSkill)
    {
        if (*ptSkill->pSkillsTxt == nArg2 && ptSkill->nOwnerGUID == -1)
            break;
        pLocal11 = ptSkill;
        ptSkill = ptSkill->pNextSkill;
    }
    if (ptSkill)
    {
        if (nArg3 != 0)
            --ptSkill->n40;
        if (nArg3 == 0 || ptSkill->n40 <= 0)
        {
            if (pLocal11)
                pLocal11->pNextSkill = ptSkill->pNextSkill;
            else
                ptInfo->p00 = ptSkill->pNextSkill;
            sub_00000001409E5F20(g_0000000149E91180, ptSkill);
        }
    }
    SKILLS_RefreshSkill(hUnit, nArg2, 0);
}

// 0x00000001409DE080
static void SKILLS_UpdateChargedSkill(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!pArg1 || UnitGetType(pArg1))
        return;
    if (nArg4 <= 0)
        return;
    D2SkillsTxt_inDE080* pLocal1 = (D2SkillsTxt_inDE080*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg3);
    if (!pLocal1)
        return;
    D2SkillListStrc* pLocal2 = UNITS_GetSkillList(pArg1);
    if (!pLocal2)
        return;
    if (nArg6 != 0)
    {
        Object_1409DE080* pLocal3 = (*(Object_1409DE080**)&pLocal2->p08);
        Object_1409DE080_1* pLocal4 = (*(Object_1409DE080_1**)&pLocal2->p10);
        int nLocal5 = *pLocal3->pSkillsTxt;
        int nLocal6 = *pLocal4->pSkillsTxt;
        if (nArg3 == nLocal5 && pLocal3->nOwnerGUID == nArg2)
            SKILLS_SetLeftActiveSkill(pArg1, 0, -1);
        if (nArg3 == nLocal6 && pLocal4->nOwnerGUID == nArg2)
            SKILLS_SetRightActiveSkill(pArg1, 0, -1);
        if ((*(void**)&pLocal2->p18) && nArg3 == sub_00000001409D54B0((*(void**)&pLocal2->p18), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x4E5))
            (*(void**)&pLocal2->p18) = nullptr;
        Object_1409DE080_2_inDE080* pLocal7 = (*(Object_1409DE080_2_inDE080**)&pLocal2->p00);
        Object_1409DE080_2_inDE080* pLocal8 = nullptr;
        while (pLocal7)
        {
            if (pLocal7->nOwnerGUID == nArg2 && pLocal7->pSkillsTxt == pLocal1)
            {
                if (pLocal8)
                    pLocal8->pNextSkill = pLocal7->pNextSkill;
                else
                    (*(Object_1409DE080_2_inDE080**)&pLocal2->p00) = pLocal7->pNextSkill;
                sub_00000001409E5F20(g_0000000149E91180, pLocal7);
                return;
            }
            pLocal8 = pLocal7;
            pLocal7 = pLocal7->pNextSkill;
        }
        return;
    }
    Object_1409DE080_2_inDE080* pLocal9 = (*(Object_1409DE080_2_inDE080**)&pLocal2->p00);
    Object_1409DE080_2_inDE080* pLocal10 = nullptr;
    while (pLocal9)
    {
        if (pLocal9->nOwnerGUID == nArg2 && pLocal9->pSkillsTxt == pLocal1)
        {
            pLocal9->n54 = 1;
            pLocal9->n40 = nArg4;
            pLocal9->nCharges = nArg5;
            return;
        }
        pLocal10 = pLocal9;
        pLocal9 = pLocal9->pNextSkill;
    }
    Object_1409DE080_2_inDE080* pLocal11 = (Object_1409DE080_2_inDE080*)sub_00000001409E2E40(g_0000000149E91180);
    sub_00000001403361E0(pLocal11, (void*)88);
    pLocal11->pSkillsTxt = pLocal1;
    switch (Byte(pLocal1->c30))
    {
    case Byte(7):
    case Byte(8):
    case Byte(10):
    case Byte(11):
    case Byte(18):
        pLocal11->n10 = pLocal1->c30;
        break;
    default:
        pLocal11->n10 = 10;
    }
    pLocal11->n54 = 1;
    pLocal11->n40 = nArg4;
    pLocal11->nCharges = nArg5;
    pLocal11->nOwnerGUID = nArg2;
    pLocal11->pNextSkill = nullptr;
    if (pLocal10)
    {
        pLocal10->pNextSkill = pLocal11;
        return;
    }
    (*(Object_1409DE080_2_inDE080**)&pLocal2->p00) = pLocal11;
}

// 0x00000001409DE430
static int sub_00000001409DE430(void* pArg1, void* pArg2)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1, 8, 0);
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg1, 6, 0);
    return sub_00000001409D58B0(pArg1, (D2SkillStrc*)pArg2, nLocal2, nLocal1);
}

// 0x00000001409DE4A0
static void* sub_00000001409DE4A0(void* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    if (nArg2 == 5)
    {
        pLocal1 = sub_0000000140A6C8B0(pArg1, 4);
    }
    else
    {
        pLocal1 = sub_0000000140A6C8B0(pArg1, 5);
    }
    return pLocal1;
}

// 0x00000001409DE500
static int SKILLS_CheckSkillQuantity(UNIT* hUnit, D2SkillStrc* hSkill)
{
#line 1556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hUnit && hSkill);
    if (!hUnit || !hSkill)
        return 0;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x619);
    D2SkillsTxt_inDE500* pLocal2 = (D2SkillsTxt_inDE500*)SKILLS_GetSkillsTxtRecordFromSkill(hSkill);
    if (pLocal2 && pLocal2->anFlags[4] & gdwBitMasks[4])
    {
        if (!pLocal1)
            return 0;
        D2SkillStrc* pLocal3 = hSkill;
        return pLocal3->n48 > 0 ? 1 : 0;
    }
    UNIT* pLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    int nLocal8;
    switch (sub_00000001409D54B0(hSkill, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x629))
    {
    case 2:
        nLocal8 = 0;
        if (!pLocal1)
            return 0;
        if (sub_00000001409FF3C0(hUnit))
        {
            if (INVENTORY_GetEquippedWeapon(pLocal1, &pLocal4, &nLocal5, &nLocal6))
            {
                if (nLocal6 == 0)
                    pLocal4 = (UNIT*)sub_00000001409DE4A0(pLocal1, nLocal5);
                if (pLocal4)
                {
                    nLocal8 = ((int(*)(void*))ITEMS_CheckIfThrowable)(pLocal4);
                    if (nLocal8 == 0)
                        nLocal8 = ((int(*)(void*, int, unsigned short))sub_0000000140912590)(pLocal4, 125, 0);
                }
            }
        }
        else if (INVENTORY_GetEquippedWeapon(pLocal1, &pLocal4, &nLocal5, &nLocal6) && nLocal6 != 0)
        {
            nLocal8 = ((int(*)(void*))ITEMS_CheckIfThrowable)(pLocal4);
            if (nLocal8 == 0)
                nLocal8 = ((int(*)(void*, int, unsigned short))sub_0000000140912590)(pLocal4, 125, 0);
        }
        return nLocal8;
    case 4:
        nLocal7 = 0;
        if (!pLocal1)
            return 0;
        if (INVENTORY_GetEquippedWeapon(pLocal1, &pLocal4, &nLocal5, &nLocal6))
        {
            if (nLocal6 != 0)
            {
                void* pLocal9 = sub_00000001409DE4A0(pLocal1, nLocal5);
                if (pLocal9)
                {
                    nLocal7 = ((int(*)(void*))ITEMS_CheckIfThrowable)(pLocal9);
                    if (nLocal7 == 0)
                        nLocal7 = ((int(*)(void*, int, unsigned short))sub_0000000140912590)(pLocal9, 125, 0);
                }
            }
            else
            {
                nLocal7 = ((int(*)(void*))ITEMS_CheckIfThrowable)(pLocal4);
                if (nLocal7 == 0)
                    nLocal7 = ((int(*)(void*, int, unsigned short))sub_0000000140912590)(pLocal4, 125, 0);
            }
        }
        return nLocal7;
    case 5:
        if (!pLocal1)
            return 0;
        if (sub_00000001409FF3C0(hUnit))
        {
            int nLocal10 = 0;
            if (INVENTORY_GetEquippedWeapon(pLocal1, &pLocal4, &nLocal5, &nLocal6))
            {
                if (nLocal6 != 0)
                {
                    UNIT* pLocal11 = (UNIT*)sub_00000001409DE4A0(pLocal1, nLocal5);
                    if (pLocal11)
                        nLocal10 = ITEMSIsA(pLocal11, 45);
                }
                else
                    nLocal10 = ITEMSIsA(pLocal4, 45);
            }
            return nLocal10;
        }
        return 0;
    }
    return 1;
}

// 0x00000001409DE8A0
static int SKILLS_HasChargesLeft(void* pArg1, void* pArg2)
{
#line 1693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg2, "hUnit && hSkill");
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    void* pLocal1 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x6A2);
    if (!pLocal1)
    {
        return 1;
    }
    Object_1409DE8A0* pLocal2 = (Object_1409DE8A0*)pArg2;
    if (pLocal2->n4C == -1)
    {
        return 1;
    }
    int nLocal3 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x6AE);
    int nLocal4 = SkillsGetLevel((UNIT*)pArg1, (Object_1409D5AE0*)pArg2, 0, 0);
    int nLocal5 = (nLocal3 << 6) + (nLocal4 & 63);
    void* pLocal6 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal6)
    {
        void* pLocal7 = INVENTORY_UnitIsItem((UNIT*)pLocal6);
        if (pLocal7 && UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x6B6) == pLocal2->n4C)
        {
            int nLocal8 = StatsGetCurrentStat((UNIT*)pLocal7, 204, *(unsigned short*)((char*)&nLocal5 + 0));
            int nLocal9 = nLocal8 & 255;
            if (nLocal9 <= 0)
            {
                return 0;
            }
            return 1;
        }
        pLocal6 = ItemGetNextItem((UNIT*)pLocal6);
    }
    return 1;
}

// 0x00000001409DEA40
static int sub_00000001409DEA40(void* pArg1, void* pArg2, Object_1409DEA40* pArg3, int nArg4)
{
    if (!pArg1)
    {
        if ((short)((unsigned short*)(&pArg3->a44[nArg4]))[0] <= 0 && (short)((unsigned short*)(&pArg3->a38[nArg4]))[0] <= 0)
        {
            return 1;
        }
        if (((short)((unsigned short*)(&pArg3->a38[0]))[0] == 45 || (short)((unsigned short*)(&pArg3->a38[0]))[0] == 46 || (short)((unsigned short*)(&pArg3->a38[0]))[0] == 68) && (short)((unsigned short*)(&pArg3->a38[1]))[0] <= 0 && !ITEMSIsA((UNIT*)pArg1, 45) && !ITEMSIsA((UNIT*)pArg2, 45))
        {
            return 1;
        }
        if ((short)((unsigned short*)(&pArg3->a38[0]))[0] == 68 && (short)((unsigned short*)(&pArg3->a38[1]))[0] <= 0 && !ITEMSIsA((UNIT*)pArg1, 45) && !ITEMSIsA((UNIT*)pArg2, 45))
        {
            return 1;
        }
        return 0;
    }
    int nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        if ((short)((unsigned short*)(&pArg3->a44[nArg4]))[nLocal1] <= 0)
        {
            break;
        }
        if (ITEMSIsA((UNIT*)pArg1, (short)((unsigned short*)(&pArg3->a44[nArg4]))[nLocal1]))
        {
            return 0;
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if ((short)((unsigned short*)(&pArg3->a38[nArg4]))[nLocal1] <= 0)
        {
            return !nLocal1;
        }
        if (ITEMSIsA((UNIT*)pArg1, (short)((unsigned short*)(&pArg3->a38[nArg4]))[nLocal1]))
        {
            if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000, 0x715, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp") || ITEMSDataTestFlagsDebug((UNIT*)pArg1, 256, 0x715, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"))
            {
                if (!pArg3->n00)
                {
                    return 1;
                }
                return 0;
            }
            if (ITEMS_GetAmmoType(pArg1))
            {
                if (pArg3->a24[2] & ((int*)gdwBitMasks)[0])
                {
                    return 1;
                }
                if (!pArg3->n00 && sub_0000000140912590((UNIT*)pArg1, 157, 0))
                {
                    return 1;
                }
                if (!pArg2)
                {
                    return 0;
                }
                if (!ITEMSIsA((UNIT*)pArg2, ITEMS_GetAmmoType(pArg1)))
                {
                    return 0;
                }
                if (!pArg3->n00 && sub_0000000140912590((UNIT*)pArg2, 157, 0))
                {
                    return 1;
                }
                if (!ITEMSGetMaxStack((UNIT*)pArg2))
                {
                    return 1;
                }
                if (StatsGetCurrentStat((UNIT*)pArg2, 70, 0) <= 0)
                {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}

// 0x00000001409DEE60
static bool sub_00000001409DEE60(void* pArg1)
{
    if (!pArg1)
    {
        return false;
    }
    return ITEMSIsA((UNIT*)pArg1, 45) ? true : false;
}

// 0x00000001409DEEB0
static bool sub_00000001409DEEB0(UNIT* pArg1, Object_1409DEEB0* pArg2)
{
    if (!pArg1 || !pArg2)
        return false;
    int nLocal1;
    switch (Byte(pArg2->n2D0))
    {
    case Byte(0):
        return !sub_00000001409D3240(pArg1);
    case Byte(1):
        return true;
    case Byte(2):
        if (!sub_00000001409D3240(pArg1))
            return false;
        nLocal1 = 0;
        for (; nLocal1 < 3; ++nLocal1)
        {
            int nLocal2 = pArg2->an2D2[nLocal1];
            if (nLocal2 < 0)
                break;
            if (StatsGetState(pArg1, nLocal2))
                return true;
        }
        return false;
    case Byte(3):
        return true;
    }
    return true;
}

// 0x00000001409DEFB0
static bool sub_00000001409DEFB0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return false;
    }
    Object_1409DEFB0* pLocal1 = (Object_1409DEFB0*)pArg2;
    void* pLocal2 = pLocal1->p00;
    return sub_00000001409DEEB0((UNIT*)pArg1, (Object_1409DEEB0*)pLocal2);
}

// 0x00000001409DF000
static int sub_00000001409DF000(UNIT* pArg1, Object_1409DF000** pArg2)
{
    if (UnitGetType(pArg1))
        return 1;
    Object_1409DF000** pLocal1 = pArg2;
    if ((*pLocal1)->n224 > 0 && StatsGetCurrentStat(pArg1, 8, 0) < (*pLocal1)->n224 << 8 && !StatsGetState(pArg1, 12))
        return 0;
    return 1;
}

#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001403AE550(&site, message); }() && (__debugbreak(), 0))))
// 0x00000001409DF090
static int SKILLS_CheckSkillDelay(UNIT* pArg1, Object_1409D5AE0* pArg2)
{
    if (UnitGetType(pArg1))
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (StatsGetState(pArg1, 185))
    {
        D2StatListStrc* statsList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 185);
#line 2048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
        D2_ASSERT_MESSAGE(statsList, "Local cooldown state is active on the unit but no statslist was found");
        int nLocal2;
        if (statsList && (nLocal2 = STATLIST_GetStatValue(nLocal1, statsList, 359, sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x803))) > 0)
            return 0;
    }
    if (StatsGetState(pArg1, 121))
    {
        D2SkillsTxt_inDF090* pLocal3 = (D2SkillsTxt_inDF090*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
        if (pLocal3)
        {
            int nLocal4 = SkillsGetLevel(pArg1, pArg2, 1, 0);
            int nLocal5 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x811);
            int nLocal6 = pLocal3->dwCost1Calc;
            int nLocal7 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)nLocal6, nLocal5, nLocal4);
            int nLocal8 = SkillsGetLevel(pArg1, pArg2, 1, 0);
            int nLocal9 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x812);
            int nLocal10 = pLocal3->dwCost2Calc;
            int nLocal11 = sub_0000000140AE7590(nLocal1, pArg1, (unsigned int)nLocal10, nLocal9, nLocal8);
            if (nLocal7 > 0 || nLocal11 > 0)
                return 0;
        }
    }
    return 1;
}
#undef D2_ASSERT_MESSAGE
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001409E2D30(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001409DF300
static unsigned char sub_00000001409DF300(UNIT* pArg1, Object_1409DF300** pArg2)
{
    if (UnitGetType(pArg1))
        return 1;
    Object_1409DF300** pLocal1 = pArg2;
    if (!((*pLocal1)->an24[0] & gdwBitMasks[3]))
        return 1;
    int nLocal2 = (*pLocal1)->n22E;
    int nLocal3 = sub_00000001409D6050(pArg1, pArg2);
    if (nLocal3 >= nLocal2)
        return 1;
    return 0;
}

// 0x00000001409DF3A0
static int sub_00000001409DF3A0(UNIT* pArg1, Object_1409DF3A0* ptSkill, unsigned char nArg3)
{
#line 2508 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill && ptSkill->ptData);
    if (!ptSkill || !ptSkill->ptData)
        return 0;
    unsigned char ver = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409DF3A0_1* pLocal1 = ptSkill->ptData;
    int nSkill = pLocal1->n00;
#line 2516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(nSkill >= 0 && nSkill <= DataTablesGetNumSkills(ver));
    if (nSkill < 0 || nSkill >= DataTablesGetNumSkills(ver))
        return 0;
    int nLocal2 = ptSkill->n44;
    if (!nArg3)
    {
        nLocal2 += sub_00000001409D8940(pArg1);
        nLocal2 += StatsGetCurrentStat(pArg1, 127, 0);
        bool bLocal3 = UnitGetType(pArg1) == 1 && sub_00000001409F5900(pArg1);
        int nLocal4 = bLocal3 ? sub_00000001409FF7D0(pArg1) : UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp", 0x9E2);
        if (nLocal4 < 8 && (!UnitGetType(pArg1) || bLocal3))
        {
            if (pLocal1->c2C == nLocal4)
            {
                nLocal2 += StatsGetCurrentStat(pArg1, 83, (unsigned short)nLocal4);
                Object_1409DF3A0_2* pLocal5 = (Object_1409DF3A0_2*)sub_000000014038E6C0(ver, nSkill);
                if (pLocal5->c02)
                {
                    int nLocal6 = pLocal5->c02 + nLocal4 * 8 - 1;
                    nLocal2 += StatsGetCurrentStat(pArg1, 188, (unsigned short)nLocal6);
                }
                int nLocal7 = StatsGetCurrentStat(pArg1, 97, (unsigned short)nSkill);
                nLocal2 += nLocal7 > 3 ? 3 : nLocal7;
            }
            else
                nLocal2 += StatsGetCurrentStat(pArg1, 97, (unsigned short)nSkill);
        }
        else if (ptSkill->n40 <= 0)
            nLocal2 += StatsGetCurrentStat(pArg1, 97, (unsigned short)nSkill);
        else
        {
            int nLocal8 = StatsGetCurrentStat(pArg1, 97, (unsigned short)nSkill);
            if (nLocal8 != 0)
                nLocal2 += nLocal8 > 3 ? 3 : nLocal8;
        }
        if (pLocal1->n284 > 0)
            nLocal2 += StatsGetCurrentStat(pArg1, 126, (unsigned short)pLocal1->n284);
        nLocal2 += StatsGetCurrentStat(pArg1, 107, (unsigned short)nSkill);
    }
    return nLocal2;
}

// 0x00000001409DF790
static int SKILLS_UnitHasSkillsTxtRecord(UNIT* pUnit, D2SkillsTxt* pSkillsTxtRecord)
{
    D2SkillStrc* ptSkills = UNITS_GetStartSkill((UNIT*)((UNIT_inDF790*)pUnit));
#line 2812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkills);

    while (ptSkills)
    {
        if ((*(D2SkillsTxt_inDF790**)&ptSkills->pSkillsTxt) == ((D2SkillsTxt_inDF790*)pSkillsTxtRecord))
        {
            return 1;
        }

        ptSkills = ptSkills->pNextSkill;
    }

    return 0;
}

// 0x00000001409DF820
int sub_00000001409DF820(void* pArg1, int nArg2)
{
    if (!pArg1)
        return 0;
    Object_1409DF820* pLocal1 = (Object_1409DF820*)sub_00000001409D4A50(pArg1, nArg2, -1);
    if (!pLocal1)
        return 0;
    return pLocal1->n40;
}

// 0x00000001409DF880
int sub_00000001409DF880(int nArg1, int* pArg2)
{
    if (nArg1 <= 1 || !pArg2)
        return 0;
    if (nArg1 > 28)
        return pArg2[0] * 7 + pArg2[1] * 8 + pArg2[2] * 6 + pArg2[3] * 6 + (nArg1 - 28) * pArg2[4];
    else if (nArg1 > 22)
        return pArg2[0] * 7 + pArg2[1] * 8 + pArg2[2] * 6 + (nArg1 - 22) * pArg2[3];
    else if (nArg1 > 16)
        return pArg2[0] * 7 + pArg2[1] * 8 + (nArg1 - 16) * pArg2[2];
    else if (nArg1 > 8)
        return pArg2[0] * 7 + (nArg1 - 8) * pArg2[1];
    else
        return (nArg1 - 1) * pArg2[0];
}

// 0x00000001409DFA30
static int sub_00000001409DFA30(int nArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1;
    if (!UnitGetType(pArg2))
    {
        int nLocal2 = StatsGetCurrentStat(pArg2, 0, 0);
        nLocal1 = nLocal2 + StatsGetCurrentStat(pArg2, 2, 0);
        nLocal1 -= 20;
    }
    else
        nLocal1 = StatsGetCurrentStat(pArg2, 12, 0) * 3;
    nLocal1 = nLocal1 < 1 ? 1 : nLocal1;
    int nLocal3 = 0;
    if (nArg4 != 0)
        nLocal3 = nLocal1 / 4;
    else
        nLocal3 = nLocal1 / 3;
    return nLocal3 << 8;
}

// 0x00000001409DFB20
static int sub_00000001409DFB20(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return 0;
    if (UnitGetType(pArg1) != 1)
        return 0;
    if (UnitGetMode((UNIT const*)pArg1) != 12 && (nArg2 == 0 || UnitGetMode((UNIT const*)pArg1)))
        return 0;
    if (sub_00000001409D30D0(pArg1))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"), 0xECB);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!sub_00000001403A8D60(nLocal2, nLocal1, 7))
        return 0;
    return 1;
}

// 0x00000001409DFBF0
int sub_00000001409DFBF0(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg1 * 110 / (nArg1 + 6);
    nLocal1 = nLocal1 * (nArg3 - nArg2) / 100 + nArg2;
    int nLocal2 = (nArg1 - 1) * 110 / (nArg1 + 5);
    nLocal2 = nLocal2 * (nArg3 - nArg2) / 100 + nArg2;
    if (nLocal1 <= nLocal2 + 1)
        return sub_00000001409DFBF0(nArg1 - 1, nArg2, nArg3) + 1;
    if (nLocal1 > nArg3)
        nLocal1 = nArg3;
    return nLocal1;
}

// 0x00000001409DFCC0
static int SKILLS_IsPointOutsideTown(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    pLocal1 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal1, nArg2, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (DungeonTestRoomTown((Room*)pLocal1))
    {
        return 0;
    }
    return 1;
}

// 0x00000001409E2C60
void* sub_00000001409E2C60(Object_1409E2C60* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_1409E2C60_1*)sub_00000001406ADEC0(pArg2))->n00;
    pArg1->n04 = ((Object_1409E2C60_2*)sub_00000001405038E0(pArg3))->n00;
    return pArg1;
}

// 0x00000001409E2DF0
static bool sub_00000001409E2DF0(void* pArg1, Object_1409E2DF0* pArg2, Object_1409E2DF0_1* pArg3)
{
    return pArg2->n04 > pArg3->n04;
}

// 0x00000001409E2EA0
int sub_00000001409E2EA0(unsigned char uArg1, int nArg2)
{
    const int nIndex = 15;
    Record_1409E2EA0* ptRecord = ((Record_1409E2EA0*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}

// 0x00000001409E2F00
int sub_00000001409E2F00(unsigned char uArg1, int nArg2)
{
    const int nIndex = 16;
    Record_1409E2F00* ptRecord = ((Record_1409E2F00*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}

// 0x00000001409E2F60
int sub_00000001409E2F60(unsigned char uArg1, int nArg2)
{
    const int nIndex = 17;
    Record_1409E2F60* ptRecord = ((Record_1409E2F60*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}

// 0x00000001409E2FC0
int sub_00000001409E2FC0(unsigned char uArg1, int nArg2)
{
    const int nIndex = 18;
    Record_1409E2FC0* ptRecord = ((Record_1409E2FC0*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}

// 0x00000001409E3020
int sub_00000001409E3020(unsigned char uArg1, int nArg2)
{
    const int nIndex = 19;
    Record_1409E3020* ptRecord = ((Record_1409E3020*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}

// 0x00000001409E3080
int sub_00000001409E3080(unsigned char uArg1, int nArg2)
{
    const int nIndex = 12;
    Record_1409E3080* ptRecord = ((Record_1409E3080*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}

// 0x00000001409E30E0
int sub_00000001409E30E0(unsigned char uArg1, int nArg2)
{
    const int nIndex = 13;
    Record_1409E30E0* ptRecord = ((Record_1409E30E0*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}

// 0x00000001409E3140
int sub_00000001409E3140(unsigned char uArg1, int nArg2)
{
    const int nIndex = 14;
    Record_1409E3140* ptRecord = ((Record_1409E3140*)SKILLS_GetSkillsTxtRecord(uArg1, nArg2));
    if (!ptRecord)
        return 0;
    return ptRecord->an1B8[nIndex];
}

// 0x00000001409E31A0
int sub_00000001409E31A0(unsigned char nArg1, int nArg2, int nArg3)
{
    return sub_00000001409E6360(nArg1, nArg2, nArg3, 17, 18);
}

// 0x00000001409E31F0
int sub_00000001409E31F0(unsigned char nArg1, int nArg2, int nArg3)
{
    return sub_00000001409E6360(nArg1, nArg2, nArg3, 19, 20);
}

// 0x00000001409E3240
int sub_00000001409E3240(unsigned char nArg1, int nArg2, int nArg3)
{
    return sub_00000001409E6360(nArg1, nArg2, nArg3, 13, 14);
}

// 0x00000001409E3290
int sub_00000001409E3290(unsigned char nArg1, int nArg2, int nArg3)
{
    return sub_00000001409E6360(nArg1, nArg2, nArg3, 15, 16);
}

// 0x00000001409E32E0
int sub_00000001409E32E0(unsigned char nArg1, int nArg2)
{
    int nLocal1 = 16;
    int nLocal2 = 17;
    return sub_00000001409D9330(nArg2, 16, 17);
}

// 0x00000001409E3330
int sub_00000001409E3330(unsigned char nArg1, int nArg2)
{
    int nLocal1 = 18;
    int nLocal2 = 19;
    return sub_00000001409D9330(nArg2, 18, 19);
}

// 0x00000001409E3380
int sub_00000001409E3380(unsigned char nArg1, int nArg2)
{
    int nLocal1 = 12;
    int nLocal2 = 13;
    return sub_00000001409D9330(nArg2, 12, 13);
}

// 0x00000001409E33D0
int sub_00000001409E33D0(unsigned char nArg1, int nArg2)
{
    int nLocal1 = 14;
    int nLocal2 = 15;
    return sub_00000001409D9330(nArg2, 14, 15);
}

// 0x00000001409E3970
void sub_00000001409E3970(Object_1409E3970* pArg1, Object_1409E3970* pArg2, unsigned char nArg3)
{
    Object_1409E3970* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1409E3970* pLocal2 = pLocal1;
        void* pLocal3 = *(void**)sub_00000001409E4460(pLocal1);
        while (pLocal2 != pArg1 && sub_00000001409E3420(nArg3, &pLocal3, (char*)pLocal2 - 8))
        {
            sub_00000001409E4A10((Object_1409E4A10*)pLocal2, (Object_1409E4A10_1*)(sub_00000001409E4460((char*)pLocal2 - 8)));
            --pLocal2;
        }
        sub_00000001409E4A10((Object_1409E4A10*)pLocal2, (Object_1409E4A10_1*)(sub_00000001409E4460(&pLocal3)));
    }
}

// 0x00000001409E3D40
void* sub_00000001409E3D40(void* pArg1)
{
    void* pLocal1 = operator new(88, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 88);
    return sub_00000001409E4840((Object_1409E4840*)pLocal1);
}

// 0x00000001409E3D90
void sub_00000001409E3D90(void* pArg1)
{
    void* pLocal1 = operator new(40, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 40);
    sub_00000001409E4880((Object_1409E4880*)pLocal1);
}

// 0x00000001409E3E40
void* sub_00000001409E3E40(void** pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001409E2DF0(&pArg5, (Object_1409E2DF0*)(&pArg1[nLocal1]), (Object_1409E2DF0_1*)pArg4))
            break;
        sub_00000001409E4A10((Object_1409E4A10*)(&pArg1[nArg3]), (Object_1409E4A10_1*)(sub_00000001409E4460(&pArg1[nLocal1])));
        nArg3 = nLocal1;
    }
    return sub_00000001409E4A10((Object_1409E4A10*)(&pArg1[nArg3]), (Object_1409E4A10_1*)(sub_00000001409E4460(pArg4)));
}

// 0x00000001409E4400
void* sub_00000001409E4400(Object_1409E4400* pArg1, Object_1409E4400_1* pArg2)
{
    void* pLocal1 = pArg1->n00 > pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}

// 0x00000001409E4470
void sub_00000001409E4470(Object_1409E4470* pArg1, Object_1409E4470* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_00000001409E4460(pArg2);
        sub_00000001409E4A10((Object_1409E4A10*)pArg2, (Object_1409E4A10_1*)(sub_00000001409E4460(pArg1)));
        ((void*(*)(void*, void*, void*, void*, unsigned char))sub_00000001409E4110)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001409E4460(&pLocal1), nArg3);
    }
}

// 0x00000001409E46C0
void* sub_00000001409E46C0(Object_1409E46C0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x58, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x00000001409E4840
void* sub_00000001409E4840(Object_1409E4840* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n20 = 0;
    return pArg1;
}

// 0x00000001409E4880
void* sub_00000001409E4880(Object_1409E4880* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    return pArg1;
}

// 0x00000001409E4A10
void* sub_00000001409E4A10(Object_1409E4A10* pArg1, Object_1409E4A10_1* pArg2)
{
    pArg1->n00 = *(short*)sub_00000001409E45A0(&pArg2->n00);
    pArg1->n04 = *(int*)sub_0000000140441E50(&pArg2->n04);
    return pArg1;
}

// 0x00000001409E4A70
void* sub_00000001409E4A70(Object_1409E4A70* pArg1, Object_1409E4A70_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    return pArg1;
}

// 0x00000001409E5DA0
int DataTablesGetNumItemTypes(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(((void*)((D2DataTablesStrc*)DataTablesGetInstance(nArg1))->itemTypes.size())));
}

// 0x00000001409E5DE0
int sub_00000001409E5DE0(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(((void*)((D2DataTablesStrc*)DataTablesGetInstance(nArg1))->passiveSkills.size())));
}

// 0x00000001409E5E20
short sub_00000001409E5E20(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 1520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)((void*)pLocal1->passiveSkills.size()), "idx >= 0 && size_t(idx) < dataTable->passiveSkills.size()");
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->passiveSkills.size()))
        return -1;
    return *(unsigned short*)((void*)&pLocal1->passiveSkills[nArg2]);
}

// 0x00000001409E6060
int sub_00000001409E6060(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt_inE6060* pLocal1 = (D2SkillsTxt_inE6060*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a1B8[9];
}

// 0x00000001409E60C0
int sub_00000001409E60C0(unsigned char nArg1, int nArg2, int nArg3)
{
    const D2SkillsTxtRow* pLocal1 = (const D2SkillsTxtRow*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg3 <= 0)
    {
        return 0;
    }
    return pLocal1->anParam[10] + (nArg3 - 1) * pLocal1->anParam[11];
}

// 0x00000001409E6160
int sub_00000001409E6160(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt_inE6160* pLocal1 = (D2SkillsTxt_inE6160*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a1B8[10];
}

// 0x00000001409E61C0
int sub_00000001409E61C0(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt_inE61C0* pLocal1 = (D2SkillsTxt_inE61C0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->a1B8[11];
}

// 0x00000001409E6220
int sub_00000001409E6220(unsigned char nArg1, int nArg2, int nArg3)
{
    const D2SkillsTxtRow* pLocal1 = (const D2SkillsTxtRow*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg3 <= 0)
    {
        return 0;
    }
    return pLocal1->anParam[6] + (nArg3 - 1) * pLocal1->anParam[7];
}

// 0x00000001409E62C0
int sub_00000001409E62C0(unsigned char nArg1, int nArg2, int nArg3)
{
    const D2SkillsTxtRow* pLocal1 = (const D2SkillsTxtRow*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg3 <= 0)
    {
        return 0;
    }
    return pLocal1->anParam[8] + (nArg3 - 1) * pLocal1->anParam[9];
}

// 0x00000001409E71A0
void sub_00000001409E71A0(S* a, S* b)
{
    sub_000000014055C0E0((Object_14055C0E0_2*)&a->f0, (Object_14055C0E0_3*)&b->f0);
    sub_00000001404421C0(&a->f4, &b->f4);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x00000001409E4110
