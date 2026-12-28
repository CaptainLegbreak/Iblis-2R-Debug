// Source/D2Game/Unit/SUnitDmg.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 95 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2R/Records.h"
#include "D2Game/Damage.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Common/CmnRand.h"
#include "intrin.h"
#include "D2Game/UnitPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140C2CEA0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2DamageInfoStrc;
struct D2DamageStatTableStrc;
struct D2DifficultyLevelsTxt;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2PetInfoStrc;
struct D2StatListExStrc;
struct D2UnitStrc;
struct Fn_140D87110;
struct Game;
struct GameCreateInfo;
struct IAllocator;
struct Local;
struct Object_140914A00;
struct Object_140915950;
struct Object_140922940_1;
struct Object_1409F3E10;
struct Object_140ADBD30;
struct Object_140AE6180;
struct Object_140BC19B0;
struct Object_140C16DB0;
struct Object_140C16F40;
struct Object_140C18400_1;
struct Object_140C1E060_1;
struct Object_140C1E060_2;
struct Object_140C1E780;
struct Object_140C1F9A0;
struct Object_140C1F9A0_2;
struct Object_140C1F9A0_3;
struct Object_140C1F9A0_4;
struct Object_140C1F9A0_5;
struct Object_140C22720;
struct Object_140C22C80_1;
struct Object_140C22DB0_2;
struct Object_140C22F00;
struct Object_140C22F00_1;
struct Object_140C22F00_2;
struct Object_140C231B0;
struct Object_140C231B0_1;
struct Object_140C23980_1;
struct Object_140C23C10_1;
struct Object_140C23EE0;
struct Object_140C23EE0_1;
struct Object_140C23EE0_2;
struct Object_140C240C0;
struct Object_140C240C0_1;
struct Object_140C24140;
struct Object_140C241D0;
struct Object_140C247A0;
struct Object_140C247A0_2;
struct Object_140C247A0_3;
struct Object_140C24EA0;
struct Object_140C24EA0_1;
struct Object_140C24EA0_2;
struct Object_140C24EA0_3;
struct Object_140C25410;
struct Object_140C25DD0;
struct Object_140C25E40;
struct Object_140C25E40_SUNITDMG_FillDamageValues;
struct Object_140C25EF0_1;
struct Object_140C25EF0_2;
struct Object_140C25EF0_3;
struct Object_140C260F0_3;
struct Object_140C260F0_4;
struct Object_140C263D0_3;
struct Object_140C263D0_4;
struct Object_140C266D0_3;
struct Object_140C26940_1;
struct Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb;
struct Object_140C26CB0_1;
struct Object_140C26EE0_1;
struct Object_140C27030;
struct Object_140C27030_1;
struct Object_140C27030_2;
struct Object_140C270C0_1;
struct Object_140C27790_1;
struct Object_140C27CE0;
struct Object_140C27CE0_1;
struct Object_140C27CE0_2;
struct Object_140C27CE0_3;
struct Object_140C27ED0;
struct Object_140C27F40;
struct Object_140C281F0;
struct Object_140C281F0_1;
struct Object_140C28460;
struct Object_140C28790;
struct Object_140C28790_1;
struct Object_140C29110_1;
struct Object_140C293B0_1;
struct Object_140C29590;
struct Object_140C29730;
struct Object_140C29AB0_1;
struct Object_140C29AB0_2;
struct Object_140C2D2A0;
struct Object_140C2D2A0_1;
struct Object_140C2D760;
struct Object_140C2D760_1;
struct Object_140C2D760_Arg4;
struct Object_140C2D7E0;
struct Object_140C2D7E0_1;
struct Object_140C2D7E0_Arg4;
struct Object_140C2D8A0;
struct Object_140C2DAE0;
struct Object_140C2DAE0_1;
struct Object_140C2DC50;
struct Object_140C2DC50_1;
struct Object_140C2DC50_2;
struct Object_140C2DC50_Drain;
struct Object_140C2DC50_SUNITDMG_SetMissileDamageFlagsForNearbyUnits;
struct Object_140C2DFC0;
struct Object_140C2E660;
struct Object_140C2E900;
struct Object_140C2E900_1;
struct Object_140C2E900_2;
struct Object_140C2E900_3;
struct Object_140C2E900_4;
struct Object_140C2E900_5;
struct Object_140C2EA40;
struct Object_140C2EA40_1;
struct Object_140C2EA40_2;
struct Object_140C2EDF0;
struct Object_140E770C0_1;
struct Unit;
struct VerifySite;
struct sub_0000000140915D60_Owner;

enum class Byte : unsigned char {};
enum
{
    MAX_PLAYERS_PER_GAME = 8,
};

typedef int (*Fn_140C231B0)(void*, void*, void*);
struct D2DamageInfoStrc
{
    D2GameStrc* ptGame;                     // 0x00
    Object_140C26CB0_1* ptDifficultyLevel;  // 0x08
    UNIT* hAttacker;                        // 0x10
    UNIT* hTarget;                          // 0x18
    int bAttackerMonster;                   // 0x20
    int bTargetMonster;                     // 0x24
    D2DamageStrc* ptDamage;                 // 0x28
    int anReductions[3];                    // 0x30
};
struct D2DamageStatTableStrc
{
    int* pValue;                            // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int bNotFromMonster;                    // 0x24
    int bDamage;                            // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};
struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x10];
    int nMonsterFreezeDivisor;              // 0x10
};
struct D2PetInfoStrc
{
    int _unk0x00;
    int nName;                              // 0x04
    int nId;                                // 0x08
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Invalid;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct Object_140AE6180
{
    void* _unk0x00[3];
};
struct Object_140C1E060_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C1E060_1
{
    Object_140C1E060_2 a00[128];
};
struct Object_140C1E780
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17F];
    Object_140C1E780* p198;                 // 0x198
};
struct Object_140C1F9A0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x12E];
    int n134;                           // 0x134
    char _unk0x138[0x4];
    unsigned int n13C;                  // 0x13C
    unsigned int n140;                  // 0x140
    int n144;                           // 0x144
};
struct Object_140C1F9A0_2
{
    void* _unk0x00[3];
    unsigned int n18;                   // 0x18
    unsigned int n1C;                   // 0x1C
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[1];
    void* p40;                          // 0x40
    void* _unk0x48[3];
};
struct Object_140C1F9A0_3
{
    void* _unk0x00[6];
};
struct Object_140C1F9A0_4
{
    void* _unk0x00[6];
};
struct Object_140C1F9A0_5
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_140C22720
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17F];
    Object_140C22720* p198;                 // 0x198
};
struct Object_140C22C80_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x188];
    Object_140C22C80_1* p198;               // 0x198
};
struct Object_140C22DB0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x180];
    Object_140C22DB0_2* p198;               // 0x198
};
struct Object_140C22F00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_140C22F00_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0xFC];
    Object_140C22F00_2* p108;               // 0x108
};
struct Object_140C22F00_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x17B];
    Object_140C22F00_2* p198;               // 0x198
};
struct Object_140C231B0
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
};
struct Object_140C231B0_1
{
    ROOM* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_140C231B0* p10;                  // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140C23980_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140C23C10_1
{
    char _unk0x00[0x1BA];
    char ac1BA[1];                          // 0x1BA
};
struct Object_140C23EE0
{
    void* _unk0x00[3];
};
struct Object_140C23EE0_1
{
    void* _unk0x00[3];
};
struct Object_140C23EE0_2
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140C240C0
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x112];
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    char _unk0x120[0xC];
    int n12C;                           // 0x12C
    char _unk0x130[0xC];
    void* p13C;                         // 0x13C
};
#pragma pack(pop)
struct Object_140C240C0_1
{
    void* p00;                          // 0x00
};
struct Object_140C24140
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0xF8];
    int n134;                               // 0x134
};
struct Object_140C241D0
{
    char _unk0x00[0x28];
};
struct Object_140C247A0
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
};
struct Object_140C247A0_2
{
    int n00;                            // 0x00
};
struct Object_140C247A0_3
{
    char _unk0x00[0x4C];
    unsigned char n4C;                  // 0x4C
};
struct Object_140C24EA0
{
    void* _unk0x00[4];
};
struct Object_140C24EA0_1
{
    void* _unk0x00[4];
};
struct Object_140C24EA0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x23];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
};
struct Object_140C24EA0_3
{
    void* _unk0x00[4];
};
struct Object_140C25410
{
    char _unk0x00[0x14];
    int nMonsterColdDivisor;                // 0x14
};
struct Object_140C25DD0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_140C25E40
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140C25E40_SUNITDMG_FillDamageValues
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    char _unk0x130[0x19];
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
};
struct Object_140C25EF0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C25EF0_1
{
    Object_140C25EF0_2 a00[128];
};
struct Object_140C25EF0_3
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_140C260F0_3
{
    char _unk0x00[0x70];
};
struct Object_140C260F0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C263D0_3
{
    char _unk0x00[0x70];
};
struct Object_140C263D0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C266D0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x78];
    int n80;                                // 0x80
};
struct Object_140C26940_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    D2DamageStrc* p28;                  // 0x28
};
struct Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    int an30[1];                            // 0x30
};
struct Object_140C26CB0_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};
struct Object_140C26EE0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct Object_140C27030
{
    int _unk0x00[3];
};
struct Object_140C27030_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
};
struct Object_140C27030_2
{
    char _unk0x00[0xF2];
    unsigned char aF2[1];
};
struct Object_140C270C0_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140C27790_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    D2DamageStrc tDamage;                   // 0x18
    Object_140C27790_1* p198;               // 0x198
};
struct Object_140C27CE0_3
{
    Object_140C27CE0_2* p00;            // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C27CE0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    Object_140C27CE0_3 a10[1];
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    void* p50;                          // 0x50
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    void* p60;                          // 0x60
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    void* p70;                          // 0x70
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    void* p80;                          // 0x80
    int n88;                            // 0x88
    char _unk0x8C[0x4];
};
struct Object_140C27CE0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x1A];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
};
struct Object_140C27CE0_2
{
    int n00;                            // 0x00
};
struct Object_140C27ED0
{
    char _unk0x00[0x144];
    int n144;                           // 0x144
    unsigned char n148;                 // 0x148
};
struct Object_140C27F40
{
    char _unk0x00[0x144];
    int n144;                           // 0x144
    unsigned char n148;                 // 0x148
};
struct Object_140C281F0
{
    UNIT* ap00[1];                          // 0x00
    char _unk0x08[0x30];
};
struct Object_140C281F0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C28460
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[2];
};
struct Object_140C28790_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140C28790
{
    Object_140C28790_1 a00[32];
};
struct Object_140C29110_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140C293B0_1
{
    char _unk0x00[0x28];
};
struct Object_140C29590
{
    UNIT* p00;                              // 0x00
    UNIT* ap08[1];                          // 0x08
    char _unk0x10[0x38];
    int an48[1];                            // 0x48
    char _unk0x4C[0x1C];
    int nMembers;                           // 0x68
    int n6C;                                // 0x6C
};
struct Object_140C29730
{
    void* p00;                          // 0x00
    long long a08[8];
    int a48[8];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
};
struct Object_140C29AB0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140C29AB0_2
{
    char _unk0x00[0x28];
};
struct Object_140C2D2A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C2D2A0_1
{
    Object_140C2D2A0* p00;              // 0x00
};
struct Object_140C2D760
{
    char _unk0x00[0xC];
};
struct Object_140C2D760_1
{
    void* _unk0x00[4];
};
struct Object_140C2D760_Arg4
{
    char _unk0x00[0x20];
};
struct Object_140C2D7E0
{
    char _unk0x00[0xA0];
};
struct Object_140C2D7E0_1
{
    void* _unk0x00[3];
};
struct Object_140C2D7E0_Arg4
{
    char _unk0x00[0x18];
};
struct Object_140C2D8A0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140C2DAE0
{
    Object_140C2DAE0_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_140C2DAE0_1
{
    char _unk0x00[0xC];
};
struct Object_140C2DC50_2
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_140C2DC50
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xD7];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    Object_140C2DC50_2 t13C;                // 0x13C
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                     // 0x158
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140C2DC50_1
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x2];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
    char _unk0x41[0xD7];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
    int n130;                               // 0x130
    int n134;                               // 0x134
    int n138;                               // 0x138
    Object_140C2DC50_2 t13C;                // 0x13C
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                     // 0x158
};
#pragma pack(pop)
struct Object_140C2DC50_Drain
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x14A];
    int n150;                               // 0x150
    char _unk0x154[0x2C];
};
struct Object_140C2DC50_SUNITDMG_SetMissileDamageFlagsForNearbyUnits
{
    char _unk0x00[0x180];
};
struct Object_140C2DFC0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140C2E660
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140C2E900
{
    int n00;                            // 0x00
};
struct Object_140C2E900_1
{
    Object_140C2E900* p00;              // 0x00
    Object_140C2E900_3* p08;            // 0x08
    Object_140C2E900_4* p10;            // 0x10
    Object_140C2E900_5* p18;            // 0x18
};
struct Object_140C2E900_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140C2E900_3
{
    int n00;                            // 0x00
};
struct Object_140C2E900_4
{
    void* p00;                          // 0x00
};
struct Object_140C2E900_5
{
    void* p00;                          // 0x00
};
struct Object_140C2EA40
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140C2EA40_1
{
    Object_140C2EA40** p00;                 // 0x00
    UNIT** p08;                             // 0x08
    unsigned char* p10;                     // 0x10
};
struct Object_140C2EA40_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140C2EDF0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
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
struct sub_0000000140915D60_Owner
{
    int n00;                                // 0x00
};

extern unsigned char g_0000000149EA96AD;   // 0x0000000149EA96AD
extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4
extern unsigned char g_0000000149E9F2F5;   // 0x0000000149E9F2F5
extern unsigned char g_0000000149EA96AE;   // 0x0000000149EA96AE
extern unsigned char g_0000000149EA96AF;   // 0x0000000149EA96AF
extern unsigned char g_0000000149EA96B0;   // 0x0000000149EA96B0
extern Object_140C281F0_1 g_00000001499C7D78[];   // 0x00000001499C7D78
extern int snDurBodyTblSize;   // 0x00000001499C7DBC
extern int g_0000000145D1D048[];   // 0x0000000145D1D048
extern int g_0000000145D1D078[];   // 0x0000000145D1D078


int SUNITDMG_SetMissileDamageFlagsForNearbyUnits(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, Object_140C2DC50_1* pArg6, int nArg7, int nArg8, Fn_140C231B0 pArg9, int nArg10);   // 0x0000000140C231B0
// iblis: differs the caller's types
void PARTY_IteratePartyMembersInSameLevel(D2GameStrc* pArg1, UNIT* pArg2, Fn_140D87110 pArg3, void* pArg4);   // 0x0000000140D87110
// iblis: differs the caller's types

static int SUNITDMG_RollDamageValueInRange(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int SUNITDMG_AddStatDamage(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);
static void SUNITDMG_DrainLife(UNIT* pArg1, int nArg2);
static int SUNITDMG_AddLeechedLife(UNIT* pArg1, int nArg2);
static int SUNITDMG_AddLeechedMana(UNIT* pArg1, int nArg2);
static int SUNITDMG_DrainMana(UNIT* pArg1, int nArg2);
static int SUNITDMG_DrainStamina(UNIT* pArg1, int nArg2);
static void SUNITDMG_ApplyStun(UNIT* pArg1, UNIT* pArg2, int nArg3);
static void SUNITDMG_ApplyPoisonDamage(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);
static void sub_0000000140C24EA0(UNIT* pArg1, UNIT* pArg2, Object_140C24EA0_2* pArg3);
static void SUNITDMG_RemoveShatterState(unsigned char nArg1, UNIT* pArg2, int nArg3, void* pArg4);
static void SUNITDMG_ApplyBurnDamage(UNIT* pArg1, D2UnitStrc* pArg2, int nArg3, int nArg4);
static int SUNITDMG_IsMonsterWithoutDeadCol(void* pArg1);
static void SUNITDMG_ApplyColdState(UNIT* pArg1, D2UnitStrc* pArg2, int nArg3);
static void SUNITDMG_RemoveFreezeState(unsigned char nVersion, UNIT* hUnit, int nState, void* ptStatList);
static void SUNITDMG_ApplyFreezeState(UNIT* hAttacker, UNIT* hTarget, int nLength);
static void sub_0000000140C25DD0(void* pArg1, void* pArg2, Object_140C25DD0* pArg3);
static void SUNITDMG_AddUndeadDamagePercent(UNIT* pArg1, void* pArg2, Object_140C25E40* pArg3);
static void SUNITDMG_AddMonTypeDamagePercent(void* pArg1, void* pArg2, Object_140C25EF0_3* pArg3);
static void SUNITDMG_ApplyDamageTargetAc(void* pArg1, void* pArg2);
static int sub_0000000140C260F0(D2DamageInfoStrc* pArg1, D2DamageStatTableStrc* pArg2, int nArg3);
static int sub_0000000140C263D0(D2DamageInfoStrc* pArg1, D2DamageStatTableStrc* pArg2, int nArg3);
static int SUNITDMG_GetEffectiveResistance(D2DamageInfoStrc* pArg1, D2DamageStatTableStrc* pArg2);
static int SUNITDMG_AbsorbDamage(Object_140C26940_1* pArg1, D2DamageStatTableStrc* pArg2, int nArg3);
static int SUNITDMG_ApplyResistancesAndAbsorb(Object_140C26940_1* pArg1, D2DamageStatTableStrc* pArg2, int nArg3);
static int SUNITDMG_GetDamageReductionShift(D2DamageInfoStrc* pArg1);
static void SUNITDMG_ApplyFreezeDurationModifiers(D2DamageInfoStrc* pArg1);
static int SUNITDMG_GetMonsterDrain(void* pArg1, void* pArg2);
static void SUNITDMG_ApplyLeech(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2DamageStrc* pArg4);
static void SUNITDMG_AddCombatRecord(void* pArg1, UNIT* pArg2, UNIT* pArg3, D2DamageStrc* pArg4);
static int SUNITDMG_ShouldSkipHitRecovery(UNIT* pArg1, D2DamageStrc* pArg2, int nArg3);
static void SUNITDMG_OpenBarricadeObject(UNIT* pArg1, int nArg2);
static int SUNITDMG_GetHitClass(Object_140C27CE0_1* pArg1, int nArg2);
static void SUNITDMG_ApplyHitClass(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C27ED0* pArg4);
static void SUNITDMG_SetHitClassIfUnset(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C27F40* pArg4);
static void SUNITDMG_SendHit(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage);
static void SUNITDMG_DamageItems(void* pArg1, UNIT* pArg2, UNIT* pArg3);
static void* SUNITDMG_PreventMonsterHeal(UNIT* pArg1, UNIT* pArg2);
static void SUNITDMG_ApplyTargetDefenseModifiers(void* pArg1, UNIT* pArg2, int* pArg3, int* pArg4);
static int SUNITDMG_GetWieldedTypeStatMax(void* hUnit);
static int SUNITDMG_ApplyDodge(UNIT* pArg1, UNIT* pArg2, int nArg3);
static int SUNITDMG_ApplyLevelDifferenceFactor(int nArg1, int nArg2, int nArg3);
static int sub_0000000140C290A0(unsigned char nArg1, int nArg2, int nArg3);
static int SUNITDMG_CapHirelingExperience(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, unsigned int nArg4);
static int SUNITDMG_ComputeExperienceGain(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);
static void SUNITDMG_AddExperienceForPlayer(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static void SUNITDMG_PartyCallback_ComputePartyExperience(void* pArg1, UNIT* pArg2, Object_140C29590* pArg3);
static void SUNITDMG_DistributePartyExperience(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6);
static void* SUNITDMG_GetExperienceOwner(void* pArg1, void* pArg2, void* pArg3);
static void SUNITDMG_AddExperienceForHireling(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5);
static void* sub_0000000140C2D760(void* pArg1, Object_140C2D760* pArg2, void* pArg3, void* pArg4);
static void* sub_0000000140C2D7E0(void* pArg1, Object_140C2D7E0* pArg2, void* pArg3, void* pArg4);
static void* sub_0000000140C2D8A0(Object_140C2D8A0* pArg1, unsigned char* pArg2, unsigned char* pArg3);
static bool sub_0000000140C2E660(Object_140C2E660* pArg1, int nArg2);
static void sub_0000000140C2E900(Object_140C2E900_1* pArg1, Object_140C2E900_2* pArg2);
static void sub_0000000140C2EA40(Object_140C2EA40_1* pArg1, sub_0000000140915D60_Owner* pArg2);
static bool sub_0000000140C2EDF0(Object_140C2EDF0* pArg1, int nArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140C1E060
int SUNITDMG_IsHitSuccessful(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!pArg2 || !pArg1)
    {
        return 0;
    }
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 12, 0);
    int nLocal2 = UNITS_GetDefense(pArg2);
    if (nArg4)
    {
        int nLocal3 = StatsGetCurrentStat((UNIT*)pArg2, 32, 0);
        int nLocal4 = nLocal2;
        nLocal2 = nLocal4 + nLocal3;
    }
    else
    {
        int nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 33, 0);
        int nLocal6 = nLocal2;
        nLocal2 = nLocal6 + nLocal5;
    }
    int nLocal7 = StatsGetCurrentStat((UNIT*)pArg1, 12, 0);
    int nLocal8 = 0;
    int nLocal9 = 0;
    if (!UnitGetType((UNIT*)pArg1))
    {
        nLocal8 = UNITS_GetAttackRate((UNIT*)pArg1);
        SUNITDMG_ApplyTargetDefenseModifiers(pArg1, (UNIT*)pArg2, &nLocal8, &nLocal2);
        if (!nArg4)
        {
            void* pLocal10 = sub_0000000140BE2AC0((UNIT*)pArg1);
            if (pLocal10)
            {
                nLocal9 += SKILLS_GetWeaponMasteryBonus(pArg1, pLocal10, 0, 0);
            }
        }
        nLocal9 += nArg3;
        nLocal9 += sub_0000000140912590((UNIT*)pArg1, 119, 0);
        if (UnitGetType((UNIT*)pArg2) == 1)
        {
            int nLocal11 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xCFE);
            unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg2);
            D2MonStatsTxt* pLocal13 = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nLocal12, nLocal11);
            if (pLocal13 && pLocal13->wMonStatsEx > 0)
            {
                int nLocal14 = pLocal13->wMonStatsEx;
                Object_140C1E060_1 tLocal16;
                int nLocal15 = sub_0000000140916770((UNIT*)pArg1, 179, &tLocal16, 128);
                int nLocal17 = 0;
                for (; nLocal17 < nLocal15; ++nLocal17)
                {
                    int nLocal18 = (unsigned short)(tLocal16.a00[nLocal17].n00 & 0xFFFF);
                    unsigned char nLocal19 = UnitGetGameVersion((UNIT const*)pArg1);
                    if (sub_0000000140C2EF60(nLocal19, nLocal18, nLocal14))
                    {
                        nLocal9 += tLocal16.a00[nLocal17].n04;
                    }
                }
            }
        }
    }
    else
    {
        nLocal8 = StatsGetCurrentStat((UNIT*)pArg1, 19, 0);
        int nLocal20 = StatsGetCurrentStat((UNIT*)pArg1, 2, 0) * 5;
        int nLocal21 = nLocal8;
        nLocal8 = nLocal21 + nLocal20;
        nLocal8 += nArg3;
        nLocal9 = sub_0000000140912590((UNIT*)pArg1, 119, 0);
    }
    int nLocal22 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal8, nLocal9, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xD16);
    int nLocal23 = nLocal8;
    nLocal8 = nLocal23 + nLocal22;
    if (nLocal2 < 0)
    {
        nLocal8 -= nLocal2;
        nLocal2 = 0;
    }
    if (nLocal8 < 0)
    {
        nLocal2 -= nLocal8;
        nLocal8 = 0;
    }
    if (nLocal8 < 0)
    {
        nLocal8 = 0;
    }
    if (nLocal2 < 0)
    {
        nLocal2 = 0;
    }
    int nLocal24 = 100;
    if (nLocal8 + nLocal2)
    {
        nLocal24 = nLocal8 * 100 / (nLocal8 + nLocal2);
    }
    nLocal24 = (nLocal24 << 1) * nLocal7 / (nLocal7 + nLocal1);
    nLocal24 = (nLocal24 > 5 ? nLocal24 : 5) < 95 ? (nLocal24 > 5 ? nLocal24 : 5) : 95;
    int nLocal25 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 100);
    sub_0000000140BC5190(SUNIT_GetGameFromUnit((UNIT*)pArg1), pArg1, pArg2, nLocal24, nLocal25);
    if (nLocal25 < nLocal24)
    {
        SUNITDMG_PreventMonsterHeal((UNIT*)pArg1, (UNIT*)pArg2);
        return 1;
    }
    return 0;
}

// 0x0000000140C1E5D0
void SUNITDMG_AllocCombat(void* pArg1, UNIT* hAttacker, UNIT* hEnemy, D2DamageStrc* pArg4, unsigned char nArg5)
{
#line 3516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(hAttacker && hEnemy);
    if (!hAttacker || !hEnemy)
        return;
    int nLocal1 = UnitGetType(hAttacker);
    if (pArg4->wResultFlags & 0x8380)
    {
    }
    else if (pArg4->wResultFlags & 1)
    {
        if (!(pArg4->dwHitFlags & 2))
            SUNITDMG_FillDamageValues(pArg1, hAttacker, hEnemy, (Object_140C25E40*)pArg4, 0, nArg5);
        SUNITDMG_CalculateTotalDamage((D2GameStrc*)pArg1, hAttacker, hEnemy, pArg4);
        int nLocal2 = pArg4->nPhysicalDamage + pArg4->nFireDamage + pArg4->nLightningDamage + pArg4->nMagicDamage + pArg4->nColdDamage + pArg4->nPoisonDamage;
        if (nLocal1 == 1)
            nLocal2 += pArg4->nLifeLeech;
        int nLocal3 = StatsGetCurrentStat(hEnemy, 6, 0);
        nLocal2 >>= 8;
        nLocal3 >>= 8;
        if (nLocal2 > nLocal3)
            pArg4->wResultFlags |= 2;
    }
    SUNITDMG_AddCombatRecord(pArg1, hAttacker, hEnemy, pArg4);
}

// 0x0000000140C1E780
bool Drain(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5)
{
    bool bLocal1 = false;
    if (!pArg2 || !pArg3)
        return bLocal1;
    UNIT* ptAttacker = pArg2;
#line 3030 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptAttacker);
    Object_140C1E780* pLocal2 = (*(Object_140C1E780**)&ptAttacker->p108);
    while (pLocal2)
    {
        if (pLocal2->n08 == UnitGetType(pArg2) && pLocal2->n0C == UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xBDC) && pLocal2->n10 == UnitGetType(pArg3) && pLocal2->n14 == UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xBDD))
            break;
        pLocal2 = pLocal2->p198;
    }
    if (!pLocal2)
        return bLocal1;
    Object_140C2DC50_Drain tLocal3;
    Damage_14034DCB0((Object_140C2DC50*)(&tLocal3), (Object_140C2DC50_1*)(&pLocal2->n18));
    nArg4 += sub_00000001409F6B20(pArg2);
    if (UNITS_IsInMeleeRange(pArg2, pArg3, nArg4, nullptr))
    {
        if (tLocal3.n04 & 1)
        {
            if (UnitGetType(pArg2) != 2)
            {
                switch (UnitGetType(pArg2))
                {
                case 0:
                    if (!UnitGetMode((UNIT const*)pArg2))
                    {
                        bool bLocal4 = bLocal1;
                        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
                        return bLocal4;
                    }
                    break;
                case 1:
                    if (!UnitGetMode((UNIT const*)pArg2))
                    {
                        bool bLocal5 = bLocal1;
                        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
                        return bLocal5;
                    }
                }
            }
            tLocal3.n00 = 32;
            SUNITDMG_ExecuteEvents(pArg1, pArg2, pArg3, 0, (D2DamageStrc*)(&tLocal3));
            if (tLocal3.n150 > 0)
                UNITS_SetOverlay(pArg3, (int)(tLocal3.n150), 0);
            SUNITDMG_ApplyHitClass(pArg1, pArg2, pArg3, (Object_140C27ED0*)(&tLocal3));
            if (nArg5)
                SUNITDMG_DamageItems(pArg1, pArg2, pArg3);
            bLocal1 = true;
        }
        sub_0000000140C241D0(pArg1, 7, pArg2, pArg3, (D2DamageStrc*)(&tLocal3));
        sub_0000000140C241D0(pArg1, 3, pArg3, pArg2, (D2DamageStrc*)(&tLocal3));
        if (tLocal3.n04 & 1)
        {
            if (UnitGetType(pArg2) != 2)
            {
                switch (UnitGetType(pArg2))
                {
                case 0:
                    if (!UnitGetMode((UNIT const*)pArg2))
                    {
                        bool bLocal6 = bLocal1;
                        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
                        return bLocal6;
                    }
                    break;
                case 1:
                    if (!UnitGetMode((UNIT const*)pArg2))
                    {
                        bool bLocal7 = bLocal1;
                        sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
                        return bLocal7;
                    }
                }
            }
            sub_0000000140BF4E40(pArg1, pArg2, pArg3, &tLocal3);
        }
        SUNITDMG_ExecuteMissileDamage(pArg1, pArg2, pArg3, (Object_140C1F9A0*)((D2DamageStrc*)(&tLocal3)));
    }
    SUNITDMG_FreeAttackerDefenderCombatList(pArg1, pArg2, pArg3);
    bool bLocal8 = bLocal1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal3));
    return bLocal8;
}

// 0x0000000140C1EC00
unsigned short SUNITDMG_GetResultFlags(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5, int nArg6)
{
    unsigned short nLocal1 = 0;
    if (!pArg2 || !pArg3)
        return 0;
    sub_0000000140BC6110(pArg1, pArg2, pArg3);
    if (UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return 0;
    if (UnitGetType(pArg3) && UnitGetType(pArg3) != 1)
        return 0;
    if (!sub_0000000140C9D9E0(pArg1, pArg2, pArg3))
        return 0;
    switch (UnitGetType(pArg3))
    {
    case 1:
        if (!sub_0000000140E76DE0(pArg3))
            return 0;
        break;
    case 0:
        if (UnitGetMode((UNIT const*)pArg3) == 3)
            nLocal1 |= 1;
    }
    nArg6 += sub_00000001409F6B20(pArg2);
    if (!UNITS_IsInMeleeRange(pArg2, pArg3, nArg6, nullptr))
    {
        sub_0000000140BC6010(pArg1, pArg2, pArg3);
        return 0;
    }
    if (!(nLocal1 & 1) && (SUNITDMG_IsHitSuccessful(pArg2, pArg3, nArg4, 0) || nArg5))
        nLocal1 |= 1;
    if (nLocal1 & 1 && !nArg5)
    {
        int nLocal2 = SUNITDMG_ApplyBlockOrDodge(pArg1, pArg2, pArg3, 0, 1);
        if (nLocal2 & 2)
            nLocal1 |= 256;
        if (nLocal2 & 4)
            nLocal1 |= 128;
        if (nLocal2 & 0x10)
            nLocal1 |= 0x8000;
        if (nLocal2 & 1)
            nLocal1 |= 16;
        if (nLocal2 != 0)
            nLocal1 &= -2;
    }
    if (nLocal1 & 0x10 && !nArg5)
        nLocal1 &= -2;
    if (nLocal1 & 1 && !StatsGetState(pArg3, 54))
        nLocal1 |= 4;
    if (g_0000000149EA96AD && !UnitGetType(pArg2))
        nLocal1 |= 1;
    return nLocal1;
}

// 0x0000000140C1EED0
void SUNITDMG_ExecuteEvents(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, int bMissile, D2DamageStrc* ptDamage)
{
    if (!sub_0000000140C9D890(ptGame, hAttacker, hTarget) && !(ptDamage->dwHitFlags & 0x1000))
    {
        ptDamage->wResultFlags &= ~1;
        ptDamage->wResultFlags &= ~2;
        return;
    }
    int nAttackerType = UnitGetType(hAttacker);
    int nTargetType = UnitGetType(hTarget);
#line 2058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    if (nTargetType == 1 && !MonsterClassTestFlag(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__), 15))
        return;
    if (UnitIsDead(hTarget))
        return;
    UNITS_StoreLastAttacker(hTarget, hAttacker);
    if (bMissile)
        SUNITDMG_CalculateTotalDamage(ptGame, hAttacker, hTarget, ptDamage);
    if (!(ptDamage->wResultFlags & 32) && ptDamage->wResultFlags & 1)
    {
        if (bMissile)
        {
            if (ptDamage->dwHitFlags & 32)
            {
                if (!(ptDamage->dwHitFlags & 128))
                    sub_0000000140C241D0(ptGame, 6, hAttacker, hTarget, ptDamage);
                sub_0000000140C241D0(ptGame, 2, hTarget, hAttacker, ptDamage);
            }
        }
        else
        {
            sub_0000000140C241D0(ptGame, 5, hAttacker, hTarget, ptDamage);
            sub_0000000140C241D0(ptGame, 1, hTarget, hAttacker, ptDamage);
        }
    }
    if ((g_0000000149E9F2F4 && nTargetType == 0) || (g_0000000149E9F2F5 && nTargetType == 1))
    {
        ptDamage->wResultFlags &= ~2;
        return;
    }
    SUNITDMG_ApplyLeech(ptGame, hAttacker, hTarget, ptDamage);
    if (nAttackerType == 1 && ptDamage->wResultFlags & 1)
        MONSTERUNIQUE_ExecuteUModSuccessfulHitCallbacks(ptGame, hAttacker);
    SUNITDMG_AddLeechedLife(hTarget, ptDamage->nAbsorbedLife);
    SUNITDMG_DrainLife(hTarget, ptDamage->nTotalDamage);
    SUNITDMG_DrainMana(hTarget, ptDamage->nManaLeech);
    SUNITDMG_DrainStamina(hTarget, ptDamage->nStaminaLeech);
    SUNITDMG_ApplyStun(hAttacker, hTarget, ptDamage->nStunLength);
    SUNITDMG_ApplyColdState(hAttacker, (D2UnitStrc*)hTarget, ptDamage->nColdLength);
    SUNITDMG_ApplyFreezeState(hAttacker, hTarget, ptDamage->nFreezeLength);
    if (((bool(*)(unsigned char, int))sub_0000000140AFF8A0)(ptGame->gameVersion, 2))
        sub_0000000140C24EA0(hAttacker, hTarget, (Object_140C24EA0_2*)ptDamage);
    else
        SUNITDMG_ApplyPoisonDamage(hAttacker, hTarget, ptDamage->nPoisonDamage, ptDamage->nPoisonLength, -1, -1, -1);
    SUNITDMG_ApplyBurnDamage(hAttacker, (D2UnitStrc*)hTarget, ptDamage->nBurnDamage, ptDamage->nBurnLength);
    int nLife = StatsGetCurrentStat(hTarget, 6, 0);
    if (nLife > 0 && !(ptDamage->wResultFlags & 0x400))
    {
        ptDamage->wResultFlags &= ~2;
        if (ptDamage->nTotalDamage && nTargetType == 1)
        {
            if (StatsGetCurrentStat(hTarget, 74, 0))
            {
                EVENT_DeleteEvent(ptGame, hTarget, 3, 0);
                EVENT_SetEvent(ptGame, hTarget, 3, ptGame->nFrame + 1, 0, 0, 0);
            }
            sub_0000000140E47BD0(hTarget);
        }
    }
    else
    {
        ptDamage->wResultFlags |= 2;
    }
    sub_0000000140BC6390(ptGame, hTarget);
    if (g_0000000149EA96AD)
    {
        if (nAttackerType == 0 && nTargetType == 1)
            ptDamage->wResultFlags |= 2;
    }
    else if (g_0000000149EA96AE)
    {
        if (ptDamage->wResultFlags & 2 && (nTargetType == 0 || nTargetType == 1))
        {
            *ptDamage = D2DamageStrc{};
            STATLIST_SetUnitStat(hTarget, 6, StatsGetCurrentStat(hTarget, 7, 0), 0);
        }
    }
    if (!(ptDamage->wResultFlags & 32) && ptDamage->wResultFlags & 2)
    {
        sub_0000000140C241D0(ptGame, 10, hTarget, hAttacker, ptDamage);
        sub_0000000140C241D0(ptGame, 9, hAttacker, hTarget, ptDamage);
    }
}

// 0x0000000140C1F650
void SUNITDMG_KillMonster(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    unsigned char nLocal1 = 0;
    UNIT* pLocal2;
    int nLocal3;
    unsigned char nLocal4;
    switch (UnitGetType(pArg2))
    {
    case 0:
        if (!UnitGetMode((UNIT const*)pArg2) || UnitGetMode((UNIT const*)pArg2) == 17)
            return;
        break;
    case 1:
        if (!UnitGetMode((UNIT const*)pArg2) || UnitGetMode((UNIT const*)pArg2) == 12)
            return;
        nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x986);
        nLocal4 = pArg1->gameVersion;
        if (!MonsterClassTestFlag(nLocal4, nLocal3, 15))
            return;
        pLocal2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (nArg4 != 0 && pLocal2 && !UnitGetType(pLocal2))
        {
            nLocal1 = UnitTestFlag(pArg2, 0x80000000) ? true : false;
            sub_0000000140D76CE0(pArg1, pLocal2, pArg2);
        }
        sub_0000000140CC5060(pArg1, pArg2);
        break;
    default:
        return;
    }
    if (pArg3)
        sub_0000000140E76E60(pArg3, pArg2, pArg1);
    if (UnitGetType(pArg2) == 1)
    {
        D2MonsterModeEvent tLocal5;
        MONSTERMODE_GetModeChangeInfo(pArg2, 0, &tLocal5);
        if (pArg3)
        {
            int nLocal6 = UnitGetGameY(pArg3);
            int nLocal7 = UnitGetGameX(pArg3);
            tLocal5.b20 = ((bool(*)(void*, int, int))sub_00000001409FBDE0)(pArg2, nLocal7, nLocal6);
        }
        else
            tLocal5.b20 = ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(pArg2));
        tLocal5.pOwner = pArg3;
        D2GAME_ModeChange(pArg1, &tLocal5, 1);
        if (!UnitTestFlag(pArg2, 0x80000000) && !nLocal1)
            sub_0000000140D9BD00(pArg1, pArg2, pArg3);
        int nLocal8 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x9C1);
        unsigned char nLocal9 = pArg1->gameVersion;
        if (sub_00000001403A8D60(nLocal9, nLocal8, 18))
        {
            if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x9C3) == 432)
            {
                SUNITDMG_OpenBarricadeObject(pArg2, 571);
                return;
            }
            if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x9C7) == 433)
                SUNITDMG_OpenBarricadeObject(pArg2, 572);
        }
    }
}

// 0x0000000140C1F9A0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C1F9A0* pArg4)
{
    if (!sub_0000000140C9D890(pArg1, pArg2, pArg3) && !(pArg4->n00 & 0x1000))
    {
        return;
    }
    if (UnitIsDead(pArg3))
    {
        return;
    }
    if (pArg4->n04 & 1)
    {
        SUNITDMG_SetHitClassIfUnset(pArg1, pArg2, pArg3, (Object_140C27F40*)pArg4);
        UnitSetNodeIndex(pArg3, pArg4->n144);
    }
    SUNITDMG_SendHit(pArg1, pArg2, pArg3, (D2DamageStrc*)pArg4);
    if (StatsGetState(pArg3, 54))
    {
        if (pArg4->n04 & 2)
        {
            SKILLS_GetPassiveState(pArg3, 92, 1);
        }
        return;
    }
    switch (UnitGetType(pArg3))
    {
    case 1:
    {
        int nLocal1 = UnitGetMode((UNIT const*)pArg3);
        if (!nLocal1 || nLocal1 == 12)
        {
            break;
        }
        if (pArg4->n04 & 8 || pArg4->n04 & 64)
        {
            int nLocal2 = UnitGetClassEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xA73);
            unsigned char nLocal3 = pArg1->gameVersion;
            if (!sub_000000014049F0B0(nLocal3, nLocal2, 13))
            {
                pArg4->n04 = (unsigned short)(pArg4->n04 & 0xFFFFFFF7);
                pArg4->n04 = (unsigned short)(pArg4->n04 & 0xFFFFFFBF);
                pArg4->n04 = (unsigned short)(pArg4->n04 | 4);
            }
        }
        sub_0000000140E76F10(pArg1, pArg2, pArg3, (D2DamageStrc*)pArg4);
        if (pArg4->n04 & 2)
        {
            SUNITDMG_KillMonster(pArg1, pArg3, pArg2, 1);
        }
        else
        {
                Object_140C1F9A0_2 tLocal4;
            if (pArg4->n04 & 8)
            {
                MONSTERMODE_GetModeChangeInfo(pArg3, 13, (D2MonsterModeEvent*)((Object_140C16DB0*)(&tLocal4.n30)));
                tLocal4.p40 = pArg2;
                D2GAME_ModeChange((D2GameStrc*)((Object_140C18400_1*)pArg1), (D2MonsterModeEvent*)((Object_140C16F40*)(&tLocal4.n30)), 1);
            }
            else
            {
                if (pArg4->n04 & 64)
                {
                    MONSTERMODE_GetModeChangeInfo(pArg3, 13, (D2MonsterModeEvent*)((Object_140C16DB0*)(&tLocal4)));
                    if (pArg4->n13C > 0 && pArg4->n140 > 0)
                    {
                        tLocal4.n18 = pArg4->n13C;
                        tLocal4.n1C = pArg4->n140;
                    }
                    else
                    {
                        if (pArg2)
                        {
                            tLocal4.n18 = UnitGetGameX(pArg2);
                            tLocal4.n1C = UnitGetGameY(pArg2);
                        }
                    }
                    D2GAME_ModeChange((D2GameStrc*)((Object_140C18400_1*)pArg1), (D2MonsterModeEvent*)((Object_140C16F40*)(&tLocal4)), 1);
                }
                else
                {
                    if (pArg4->n04 & 16)
                    {
                        if (pArg4->n04 & 0x4000)
                        {
                            sub_0000000140E03BC0(pArg3, 19);
                        }
                        else
                        {
                            int nLocal5 = 1;
                            if (UnitGetClassEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xAA2) == 243 || UnitGetClassEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xAA2) == 333 || UnitGetClassEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xAA2) == 705)
                            {
                                nLocal5 = 0;
                            }
                            else
                            {
                                int nLocal6 = UnitGetClassEx(pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xAA6);
                                unsigned char nLocal7 = pArg1->gameVersion;
                                if (!sub_000000014049F0B0(nLocal7, nLocal6, 6))
                                {
                                    nLocal5 = 0;
                                }
                            }
                            if (!nLocal5)
                            {
                                sub_0000000140E03BC0(pArg3, 19);
                            }
                            else
                            {
                                    Object_140C1F9A0_3 tLocal8;
                                MONSTERMODE_GetModeChangeInfo(pArg3, 6, (D2MonsterModeEvent*)((Object_140C16DB0*)(&tLocal8)));
                                D2GAME_ModeChange((D2GameStrc*)((Object_140C18400_1*)pArg1), (D2MonsterModeEvent*)((Object_140C16F40*)(&tLocal8)), 1);
                            }
                        }
                    }
                    else
                    {
                        if (pArg4->n04 & 4)
                        {
                            void* pLocal9 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg3), 21);
                            if (!pLocal9 && SUNITDMG_ShouldSkipHitRecovery(pArg3, (D2DamageStrc*)pArg4, pArg4->n144))
                            {
                                sub_00000001409F5860(pArg3, 1);
                                sub_0000000140E03BC0(pArg3, 19);
                                MONSTERUNIQUE_ExecuteUModDamagedCallbacks(pArg1, pArg3);
                            }
                            else
                            {
                                    Object_140C1F9A0_4 tLocal10;
                                MONSTERMODE_GetModeChangeInfo(pArg3, 3, (D2MonsterModeEvent*)((Object_140C16DB0*)(&tLocal10)));
                                D2GAME_ModeChange((D2GameStrc*)((Object_140C18400_1*)pArg1), (D2MonsterModeEvent*)((Object_140C16F40*)(&tLocal10)), 1);
                                MONSTERUNIQUE_ExecuteUModDamagedCallbacks(pArg1, pArg3);
                            }
                        }
                        else
                        {
                            if (pArg4->n04 & 0x4000)
                            {
                                sub_00000001409F5860(pArg3, 1);
                                sub_0000000140E03BC0(pArg3, 19);
                                MONSTERUNIQUE_ExecuteUModDamagedCallbacks(pArg1, pArg3);
                            }
                            else
                            {
                                if (pArg4->n04 & 1 && pArg4->n134 > 0)
                                {
                                    unsigned char nLocal11 = (unsigned char)StatsGetCurrentStat(pArg3, 352, 0);
                                    unsigned char nLocal12 = (unsigned char)((bool(*)(void*))MONSTERMODE_GetHpPercent128)(pArg3);
                                    if (sub_000000014041DF40(nLocal11 - nLocal12) > 4)
                                    {
                                        sub_00000001409F5860(pArg3, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        break;
    }
    case 0:
    {
        int nLocal13 = StatsGetCurrentStat(pArg3, 183, 0);
        int nLocal14 = 10;
        Object_140C1F9A0_5* pLocal15 = (Object_140C1F9A0_5*)DATATBLS_GetDifficultyLevelsTxtRecord(pArg1->gameVersion, pArg1->bDifficultyLevel);
        if (pLocal15)
        {
            nLocal14 = !UnitGetType(pArg2) ? pLocal15->n38 : pLocal15->n3C;
        }
        unsigned char nLocal16 = !sub_00000001409FF140(pArg3) && pArg1->nFrame >= nLocal13 + nLocal14 ? true : false;
        if (pArg4->n04 & 128 || pArg4->n04 & 256 || pArg4->n04 & 512)
        {
            int nLocal17 = 0;
            bool nLocal18 = EVENT_GetEventFrame(pArg1, pArg3, 0, 0) > 0;
            bool nLocal19 = nLocal16 && !nLocal18;
            if (pArg4->n04 & 128)
            {
                nLocal17 = 65;
            }
            else
            {
                if (pArg4->n04 & 256)
                {
                    nLocal17 = 66;
                }
                else
                {
                    nLocal17 = 68;
                    nLocal19 = 0;
                }
            }
            void* hList = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg3), nLocal17);
#line 2818 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
            D2_ASSERT_TEXT(hList, "hList");
            if (hList)
            {
                int nLocal21 = STATLIST_GetStatValue(pArg1->gameVersion, (D2StatListStrc*)hList, 350, 0);
                void* pLocal22 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg3, nLocal21, 0);
                if (pLocal22)
                {
                    bool nLocal23 = 0;
                    nLocal19 = nLocal19 && sub_00000001403A9410(pArg1->gameVersion, nLocal21) != 1;
                    if (nLocal19)
                    {
                        int nLocal24 = SKILLS_GetFlags((D2SkillStrc*)pLocal22);
                        sub_00000001409D5F20((D2SkillStrc*)pLocal22, nLocal24 | 4);
                        int nLocal25 = UnitGetIdEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xB12);
                        int nLocal26 = UnitGetType(pArg2);
                        nLocal23 = !sub_0000000140BE5800(pArg1, pArg3, pLocal22, 13, nLocal26, nLocal25, 0, 0);
                        if (!nLocal23)
                        {
                            sub_00000001409D5F20((D2SkillStrc*)pLocal22, nLocal24);
                        }
                    }
                    if (!nLocal23)
                    {
                        D2SkillsTxt* pLocal27 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal21);
                        if (pLocal27 && pLocal27->n152 > 0)
                        {
                            SUNIT_AttachSound(pArg3, 12, pArg3);
                        }
                    }
                }
            }
            break;
        }
        if (pArg4->n04 & 0x8010)
        {
            bool nLocal28 = EVENT_GetEventFrame(pArg1, pArg3, 0, 0) > 0;
            bool nLocal29 = nLocal16 && !nLocal28 && !(pArg4->n04 & 0x4000);
            if (nLocal29)
            {
                int nLocal30 = StatsGetCurrentStat(pArg3, 95, 0);
                int nLocal31 = StatsGetCurrentStat(pArg3, 102, 0);
                int nLocal32 = pArg1->nFrame - nLocal30;
                int nLocal33 = nLocal31 / 8 + 15;
                if (nLocal32 > nLocal33)
                {
                    PLRMODE_ChangeModeToCoords(pArg1, pArg3, 0, 9, 0, 0, 0, 0);
                    STATLIST_SetUnitStat(pArg3, 95, pArg1->nFrame, 0);
                }
            }
            break;
        }
        if (pArg4->n04 & 2)
        {
            if (g_0000000149E9F2F4)
            {
                break;
            }
            int nLocal34 = UnitGetMode((UNIT const*)pArg3);
            if (!nLocal34 || nLocal34 == 17)
            {
                break;
            }
            int nLocal35 = UnitGetIdEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xB45);
            int nLocal36 = UnitGetType(pArg2);
            sub_0000000140BE5800(pArg1, pArg3, 0, 0, nLocal36, nLocal35, 0, 0);
            return;
        }
        if (nLocal16 && pArg4->n04 & 8)
        {
            int nLocal37 = UnitGetIdEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xB49);
            int nLocal38 = UnitGetType(pArg2);
            sub_0000000140BE5800(pArg1, pArg3, 0, 19, nLocal38, nLocal37, 0, 0);
            return;
        }
        if (nLocal16 && pArg4->n04 & 64)
        {
            if (pArg4->n13C > 0 && pArg4->n140 > 0)
            {
                PLRMODE_ChangeModeToCoords(pArg1, pArg3, 0, 19, pArg4->n13C, pArg4->n140, 0, 0);
            }
            else
            {
                if (pArg2)
                {
                    int nLocal39 = UnitGetGameY(pArg2);
                    int nLocal40 = UnitGetGameX(pArg2);
                    PLRMODE_ChangeModeToCoords(pArg1, pArg3, 0, 19, nLocal40, nLocal39, 0, 0);
                }
            }
            break;
        }
        if (pArg4->n04 & 4)
        {
            if (g_0000000149EA96AF && !UnitGetType(pArg3))
            {
                sub_00000001409F5860(pArg3, 1);
            }
            else
            {
                void* pLocal41 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg3), 21);
                bool nLocal42 = nLocal16 && (pLocal41 || !SUNITDMG_ShouldSkipHitRecovery(pArg3, (D2DamageStrc*)pArg4, pArg4->n144));
                if (nLocal42)
                {
                    PLRMODE_ChangeModeToCoords(pArg1, pArg3, 0, 4, pArg4->n134, 0, 0, 0);
                }
                else
                {
                    sub_00000001409F5860(pArg3, 1);
                }
            }
            break;
        }
        if (pArg4->n04 & 0x4000)
        {
            sub_00000001409F5860(pArg3, 1);
        }
    }
    }
}

// 0x0000000140C20A30
void SUNITDMG_CalculateTotalDamage(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage)
{
    D2DamageInfoStrc tInfo;
    tInfo.ptGame = ptGame;
    (*(void**)&tInfo.ptDifficultyLevel) = DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, ptGame->bDifficultyLevel);
    tInfo.hAttacker = hAttacker;
    tInfo.hTarget = hTarget;
    tInfo.ptDamage = ptDamage;
    tInfo.bAttackerMonster = UnitGetType(hAttacker) == 1 && !((int(*)(UNIT*))MonsterIsHireable)(hAttacker);
    tInfo.bTargetMonster = UnitGetType(hTarget) == 1 && !((int(*)(UNIT*))MonsterIsHireable)(hTarget);
    tInfo.anReductions[0] = 0;
    int nReduction = StatsGetCurrentStat(hTarget, 34, 0) << 8;
    if (nReduction && ptDamage->nDamageRate > 0)
    {
#line 1755 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        nReduction = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nReduction, ptDamage->nDamageRate, 1024, __FILE__, __LINE__);
    }
    tInfo.anReductions[1] = nReduction;
    int nMagicReduction = StatsGetCurrentStat(hTarget, 35, 0) << 8;
    if (nMagicReduction && ptDamage->nDamageRate > 0)
    {
#line 1762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        nMagicReduction = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(nMagicReduction, ptDamage->nDamageRate, 1024, __FILE__, __LINE__);
    }
    tInfo.anReductions[2] = nMagicReduction;
    int nMaxPhysical = sub_0000000140B996A0(ptGame) ? 366 : -1;
    int nMaxMagic = sub_0000000140B996A0(ptGame) ? 358 : -1;
    D2DamageStatTableStrc atTable[] =
    {
        { &ptDamage->nPhysicalDamage, 36, -1, nMaxPhysical, 192, -1, -1, 1, 0, 1, "Phys", 8 },
        { &ptDamage->nFireDamage, 39, 40, 333, 189, 142, 143, 2, 0, 1, "Fire", 8 },
        { &ptDamage->nLightningDamage, 41, 42, 334, 190, 144, 145, 2, 0, 1, "Ligt", 8 },
        { &ptDamage->nColdDamage, 43, 44, 335, 187, 148, 149, 2, 0, 1, "Cold", 8 },
        { &ptDamage->nMagicDamage, 37, 38, nMaxMagic, 193, 146, 147, 2, 0, 1, "Magc", 8 },
        { &ptDamage->nColdLength, 43, 44, 335, 187, -1, -1, 0, 0, 0, "CLen", 0 },
        { &ptDamage->nFreezeLength, 43, 44, 335, 187, -1, -1, 0, 0, 0, "FLen", 0 },
        { &ptDamage->nPoisonLength, 110, -1, 336, 191, -1, -1, 0, 0, 0, "PLen", 0 },
        { &ptDamage->nPoisonDamage, 45, 46, 336, 191, -1, -1, 0, 0, 1, "Pois", 0 },
        { &ptDamage->nLifeLeech, -1, -1, -1, -1, -1, -1, 0, 1, 1, "Life", 8 },
        { &ptDamage->nManaLeech, -1, -1, -1, -1, -1, -1, 0, 1, 1, "Mana", 8 },
        { &ptDamage->nStaminaLeech, -1, -1, -1, -1, -1, -1, 0, 1, 1, "Stam", 8 },
    };
    const int nTable = 12;
    int nShift = SUNITDMG_GetDamageReductionShift(&tInfo);
    if (nShift != 100)
    {
        D2DamageStatTableStrc* ptTable = atTable;
        for (int i = 0; i < 12; ++i, ++ptTable)
        {
            if (!ptTable->bDamage)
                continue;
            int* pValue = ptTable->pValue;
            if (*pValue > 0)
            {
#line 1800 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
                *pValue = ((int(*)(int, int, int, const char*, int))sub_000000014040F460)(*pValue, nShift, 100, __FILE__, __LINE__);
            }
        }
    }
    sub_0000000140C241D0(ptGame, 11, hTarget, hAttacker, ptDamage);
    SUNITDMG_ApplyFreezeDurationModifiers(&tInfo);
    int bIgnore = 0;
    if (UnitGetType(hTarget) == 1)
    {
        int bUndead = MONSTERS_IsUndead(hTarget);
        int bDemon = MONSTERS_IsDemon(hTarget);
        if (bUndead && ptDamage->dwHitFlags & 256)
            bIgnore = 1;
        if (bDemon && ptDamage->dwHitFlags & 512)
            bIgnore = 1;
        if (!bUndead && !bDemon && ptDamage->dwHitFlags & 0x400)
            bIgnore = 1;
    }
    else if (ptDamage->dwHitFlags & 0x400)
    {
        bIgnore = 1;
    }
    D2DamageStatTableStrc* ptStat = atTable;
    for (int i = 0; i < 12; ++i, ++ptStat)
    {
        if (ptStat->bNotFromMonster && !tInfo.bAttackerMonster)
            break;
        SUNITDMG_ApplyResistancesAndAbsorb((Object_140C26940_1*)(&tInfo), ptStat, bIgnore);
    }
    ptDamage->nTotalDamage = ptDamage->nPhysicalDamage + ptDamage->nFireDamage + ptDamage->nLightningDamage + ptDamage->nMagicDamage + ptDamage->nColdDamage + ptDamage->nPoisonDamage;
    sub_0000000140C241D0(ptGame, 16, hTarget, hAttacker, ptDamage);
    if (tInfo.bAttackerMonster)
        ptDamage->nTotalDamage += ptDamage->nLifeLeech;
}

// 0x0000000140C21650
void SUNITDMG_FillDamageValues(void* pArg1, UNIT* hAttacker, UNIT* hEnemy, Object_140C25E40* pArg4, int nArg5, unsigned char nArg6)
{
#line 996 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(hAttacker && hEnemy);
    if (!hAttacker || !hEnemy)
        return;
    if (!nArg6)
        nArg6 = 128;
    PLAYER_ApplyWeaponStatsForSkill(hAttacker, nArg5);
    int nLocal1 = UnitGetType(hAttacker);
    int nLocal2 = UnitGetType(hEnemy);
    ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 |= 32;
    if ((nLocal1 == 0 || StatsGetAlignment(hAttacker) == 2) && nLocal2 == 1)
    {
        SUNITDMG_ApplyDamageTargetAc(hAttacker, hEnemy);
        sub_0000000140C25DD0(hAttacker, hEnemy, (Object_140C25DD0*)((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4));
        SUNITDMG_AddUndeadDamagePercent(hAttacker, hEnemy, (Object_140C25E40*)((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4));
        SUNITDMG_AddMonTypeDamagePercent(hAttacker, hEnemy, (Object_140C25EF0_3*)((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4));
    }
    if (!(((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 & 1))
    {
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n18 = SUNITDMG_ApplyDamageBonuses(hAttacker, 1, nullptr, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n1C, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n18, nArg6);
        int nLocal3 = 0;
        if (nLocal3 == 0 && nArg5 == 0)
        {
            UNIT* pLocal4 = sub_0000000140BE2AC0(hAttacker);
            if (pLocal4)
            {
                int nLocal5 = SKILLS_GetWeaponMasteryBonus(hAttacker, pLocal4, nullptr, 2);
                int nLocal6;
                if (nLocal5 > 0 && (nLocal6 = sub_0000000140491050(UNITS_GetSeed(hAttacker), 0, 100)) < nLocal5)
                    nLocal3 = 1;
            }
        }
        if (nLocal3 == 0)
        {
            int nLocal7 = StatsGetCurrentStat(hAttacker, 337, 0);
            int nLocal8;
            if (nLocal7 > 0 && (nLocal8 = sub_0000000140491050(UNITS_GetSeed(hAttacker), 0, 100)) < nLocal7)
                nLocal3 = 1;
        }
        if (nLocal3 == 0)
        {
            int nLocal9 = sub_0000000140912590(hAttacker, 141, 0);
            int nLocal10;
            if (nLocal9 > 0 && (nLocal10 = sub_0000000140491050(UNITS_GetSeed(hAttacker), 0, 100)) < nLocal9)
                nLocal3 = 1;
        }
        if (nLocal3 != 0)
        {
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n18 += ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n18;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n04 |= 0x2000;
        }
    }
    if (nArg6 != 128)
    {
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n20 = SUNITDMG_AddStatDamage(hAttacker, 48, 49, 329, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n20) * nArg6 / 128;
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n2C = SUNITDMG_AddStatDamage(hAttacker, 50, 51, 330, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n2C) * nArg6 / 128;
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n34 = SUNITDMG_AddStatDamage(hAttacker, 54, 55, 331, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n34) * nArg6 / 128;
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n30 = SUNITDMG_AddStatDamage(hAttacker, 52, 53, 357, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n30) * nArg6 / 128;
    }
    else
    {
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n20 = SUNITDMG_AddStatDamage(hAttacker, 48, 49, 329, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n20);
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n2C = SUNITDMG_AddStatDamage(hAttacker, 50, 51, 330, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n2C);
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n34 = SUNITDMG_AddStatDamage(hAttacker, 54, 55, 331, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n34);
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n30 = SUNITDMG_AddStatDamage(hAttacker, 52, 53, 357, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n30);
    }
    unsigned int nLocal11 = MonsterIsHireable(hAttacker);
    if (nLocal1 == 1 && nLocal11 == 0)
    {
        if (!(((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 & 4))
        {
            int nLocal12 = SUNITDMG_AddStatDamage(hAttacker, 60, 61, -1, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n120) * nArg6 / 128;
            int nLocal13 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n120;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n120 = nLocal13 + nLocal12;
        }
        if (!(((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 & 8))
        {
            int nLocal14 = SUNITDMG_AddStatDamage(hAttacker, 62, 63, -1, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n124) * nArg6 / 128;
            int nLocal15 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n124;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n124 = nLocal15 + nLocal14;
        }
        if (!(((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 & 0x10))
        {
            int nLocal16 = SUNITDMG_AddStatDamage(hAttacker, 64, 65, -1, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n128) * nArg6 / 128;
            int nLocal17 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n128;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n128 = nLocal17 + nLocal16;
        }
    }
    else if (nLocal1 == 0 || nLocal11 != 0)
    {
        if (!(((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 & 4))
        {
            int nLocal18 = StatsGetCurrentStat(hAttacker, 60, 0);
            int nLocal19 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n120;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n120 = nLocal19 + nLocal18;
        }
        if (!(((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 & 8))
        {
            int nLocal20 = StatsGetCurrentStat(hAttacker, 62, 0);
            int nLocal21 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n124;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n124 = nLocal21 + nLocal20;
        }
        if (StatsGetCurrentStat(hAttacker, 103, 0))
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 |= 256;
        if (StatsGetCurrentStat(hAttacker, 104, 0))
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 |= 512;
        if (StatsGetCurrentStat(hAttacker, 106, 0))
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n00 |= 0x400;
    }
    sub_0000000140C23EE0(hAttacker, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4), nArg6);
    int nLocal22 = StatsGetCurrentStat(hAttacker, 57, 0);
    int nLocal23 = StatsGetCurrentStat(hAttacker, 58, 0);
    int nLocal24 = 0;
    if (nLocal23 > 0)
        nLocal24 = StatsGetCurrentStat(hAttacker, 332, 0);
    ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n38 = SUNITDMG_RollDamageValueInRange(hAttacker, nLocal22, nLocal23, nLocal24, nLocal24, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n38) * nArg6 / 128;
    if (((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n38 != 0)
    {
        int nLocal25 = StatsGetCurrentStat(hAttacker, 101, 0);
        if (nLocal25 > 0)
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n3C += nLocal25;
        else
        {
            int nLocal26 = StatsGetCurrentStat(hAttacker, 59, 0);
            int nLocal27 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n3C;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n3C = nLocal27 + nLocal26;
            int nLocal28 = StatsGetCurrentStat(hAttacker, 326, 0);
            if (nLocal28 > 1)
                ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n3C /= nLocal28;
        }
    }
    if (((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n34 > 0)
    {
        int nLocal29 = StatsGetCurrentStat(hAttacker, 56, 0) * nArg6 / 128;
        int nLocal30 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n118;
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n118 = nLocal30 + nLocal29;
    }
    if (((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n12C == 0)
    {
        int nLocal31 = StatsGetCurrentStat(hAttacker, 66, 0) * nArg6 / 128;
        int nLocal32 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n12C;
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n12C = nLocal32 + nLocal31;
    }
    int nLocal33 = SUNITDMG_RollDamageValueInRange(hAttacker, 316, 317, 0, 0, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n24 * nArg6) / 128;
    int nLocal34 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n24;
    ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n24 = nLocal34 + nLocal33;
    if (((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n28 != 0)
    {
        int nLocal35 = StatsGetCurrentStat(hAttacker, 315, 0) * nArg6 / 128;
        int nLocal36 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n28;
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n28 = nLocal36 + nLocal35;
    }
    if ((nLocal1 == 0 || nLocal11 != 0) && !(((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n04 & 0x20))
        sub_0000000140C241D0((D2GameStrc*)pArg1, 3, hEnemy, hAttacker, (D2DamageStrc*)((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4));
    if (((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n149 > 0)
    {
        int nLocal37 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n18, ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n14C, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x4B2);
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n18 -= nLocal37;
        ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n18 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n18 > 0 ? ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n18 : 0;
        unsigned char nLocal38 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n149;
        if (nLocal38 == 10)
            nLocal38 = (unsigned char)(sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(hAttacker)), 5) + 1);
        switch (nLocal38)
        {
        case 1:
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n20 += nLocal37;
            break;
        case 2:
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n2C += nLocal37;
            break;
        case 3:
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n30 += nLocal37;
            break;
        case 4:
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n34 += nLocal37;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n118 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n118 < 50 ? 50 : ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n118;
            break;
        case 5:
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n38 = nLocal37 / 8 + ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n38;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n3C = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n3C < 50 ? 50 : ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n3C;
            break;
        case 11:
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n20 += nLocal37;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n28 = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n28 < 50 ? 50 : ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n28;
            break;
        case 12:
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n34 += nLocal37;
            ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n11C = ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n11C < 50 ? 50 : ((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4)->n11C;
        }
    }
    D2GAME_MONSTER_ApplyCriticalDamage(hAttacker, hEnemy, (Object_140E770C0_1*)((Object_140C25E40_SUNITDMG_FillDamageValues*)pArg4));
    sub_0000000140BE2D50(hAttacker, nArg5);
}

// 0x0000000140C22720
void* SUNITDMG_GetDamageFromUnits(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return nullptr;
    UNIT* ptAttacker = pArg1;
#line 3135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptAttacker);
    Object_140C22720* pLocal1 = (*(Object_140C22720**)&ptAttacker->p108);
    while (pLocal1)
    {
        if (pLocal1->n08 == UnitGetType(pArg1) && pLocal1->n0C == UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xC45) && pLocal1->n10 == UnitGetType(pArg2) && pLocal1->n14 == UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xC47))
            return &pLocal1->n18;
        pLocal1 = pLocal1->p198;
    }
    return nullptr;
}

// 0x0000000140C22840
int SUNITDMG_ApplyDamageBonuses(UNIT* pArg1, int nArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    if (nArg2 != 0)
    {
        if (!pArg3)
            pArg3 = sub_0000000140BE2AC0(pArg1);
        if (pArg3)
        {
            unsigned char nLocal1 = 0;
            if (INVENTORY_GetWieldType(pArg1, ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 801), 0) == 2)
            {
                nArg4 = StatsGetCurrentStat(pArg1, 23, 0);
                nArg5 = StatsGetCurrentStat(pArg1, 24, 0);
            }
            else
            {
                nArg4 = StatsGetCurrentStat(pArg1, 21, 0);
                nArg5 = StatsGetCurrentStat(pArg1, 22, 0);
            }
        }
        else
        {
            nArg4 = StatsGetCurrentStat(pArg1, 21, 0);
            if (nArg4 <= 0)
                nArg4 = 1;
            nArg5 = StatsGetCurrentStat(pArg1, 22, 0);
            if (nArg5 <= 1)
                nArg5 = 2;
        }
        nArg4 <<= 8;
        nArg5 <<= 8;
    }
    int nLocal2 = ((int(*)(void*, int, unsigned short))sub_0000000140912590)(pArg1, 111, 0) << 8;
    int nLocal3 = StatsGetCurrentStat(pArg1, 185, 0) << 8;
    int nLocal4 = StatsGetCurrentStat(pArg1, 186, 0) << 8;
    nArg4 += nLocal2 + nLocal3;
    nArg5 += nLocal2 + nLocal4;
    if (nArg4 < 1)
        nArg4 = 256;
    if (nArg5 <= nArg4)
        nArg5 = nArg4 + 256;
    nArg6 += StatsGetCurrentStat(pArg1, 25, 0);
    int nLocal5 = StatsGetCurrentStat(pArg1, 18, 0);
    int nLocal6 = StatsGetCurrentStat(pArg1, 17, 0);
    if (pArg3)
    {
        int nLocal7 = (short)ITEMS_GetStrengthBonus(pArg3);
        if (nLocal7 != 0)
            nArg6 += StatsGetCurrentStat(pArg1, 0, 0) * nLocal7 / 100;
        nLocal7 = (short)ITEMS_GetDexBonus(pArg3);
        if (nLocal7 != 0)
            nArg6 += StatsGetCurrentStat(pArg1, 2, 0) * nLocal7 / 100;
        nArg6 += SKILLS_GetWeaponMasteryBonus(pArg1, pArg3, nullptr, 1);
    }
    else if (nArg2 != 0)
        nArg6 += StatsGetCurrentStat(pArg1, 0, 0);
    nArg6 = nArg6 > -90 ? nArg6 : -90;
    nLocal5 += nArg6;
    nLocal6 += nArg6;
    int nLocal8 = SUNITDMG_RollDamageValueInRange(pArg1, nArg4, nArg5, nLocal5, nLocal6, nArg7);
    if (nArg8 != 128)
        nLocal8 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal8, nArg8, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 880);
    return nLocal8;
}

// 0x0000000140C22C80
void SUNITDMG_FreeAttackerCombatList(void* pArg1, UNIT* pArg2)
{
    UNIT* ptSrcUnit = pArg2;
#line 2195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptSrcUnit);
    Object_140C22C80_1* pLocal1 = (*(Object_140C22C80_1**)&ptSrcUnit->p108);
    if (!pLocal1)
        return;
    Object_140C22C80_1* pLocal2 = nullptr;
    while (pLocal1)
    {
        Object_140C22C80_1* pLocal3 = pLocal1->p198;
        if (pLocal1->n08 == ptSrcUnit->dwUnitType && pLocal1->n0C == ptSrcUnit->dwUnitId)
        {
            if (!pLocal2)
                (*(Object_140C22C80_1**)&ptSrcUnit->p108) = pLocal1->p198;
            else
                pLocal2->p198 = pLocal1->p198;
            void* pLocal4 = sub_0000000141A00380();
            sub_0000000140C2D040(pLocal4, pLocal1);
        }
        else
            pLocal2 = pLocal1;
        pLocal1 = pLocal3;
    }
}

// 0x0000000140C22DB0
void SUNITDMG_FreeAttackerDefenderCombatList(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* pLocal1 = pArg2;
    UNIT* pLocal2 = pArg3;
    if (!pLocal1 || !pLocal2)
        return;
    Object_140C22DB0_2* pLocal3 = (*(Object_140C22DB0_2**)&pLocal1->p108);
    if (!pLocal3)
        return;
    Object_140C22DB0_2* pLocal4 = nullptr;
    while (pLocal3)
    {
        Object_140C22DB0_2* pLocal5 = pLocal3->p198;
        if (pLocal3->n08 == pLocal1->dwUnitType && pLocal3->n0C == pLocal1->dwUnitId && pLocal3->n10 == pLocal2->dwUnitType && pLocal3->n14 == pLocal2->dwUnitId)
        {
            if (!pLocal4)
                (*(Object_140C22DB0_2**)&pLocal1->p108) = pLocal3->p198;
            else
                pLocal4->p198 = pLocal3->p198;
            void* pLocal6 = sub_0000000141A00380();
            sub_0000000140C2D040(pLocal6, pLocal3);
        }
        else
            pLocal4 = pLocal3;
        pLocal3 = pLocal5;
    }
}

// 0x0000000140C22F00
int sub_0000000140C22F00(Object_140C22F00_1* pArg1, Object_140C22F00* pArg2)
{
    if (!pArg2 || !pArg1)
        return 0;
    Object_140C22F00_1* ptSrcUnit = pArg1;
#line 3165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptSrcUnit);
    Object_140C22F00* ptDestUnit = pArg2;
#line 3167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptDestUnit);
    Object_140C22F00_2* ptSrcList = ptSrcUnit->p108;
    if (!ptSrcList)
        return 0;
#line 3173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptSrcList);
    while (ptSrcList)
    {
        if (ptSrcList->n08 == ptSrcUnit->n00 && ptSrcList->n0C == ptSrcUnit->n08 && ptSrcList->n10 == ptDestUnit->n00 && ptSrcList->n14 == ptDestUnit->n08)
            return ptSrcList->n1C;
        ptSrcList = ptSrcList->p198;
    }
    return 0;
}

// 0x0000000140C23060
int SUNITDMG_ApplyBlockOrDodge(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    if (nArg5 == 0)
        return SUNITDMG_ApplyDodge(pArg2, pArg3, nArg4);
    int nLocal1 = UNITS_GetBlockRate(pArg3, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0);
    if (nLocal1 <= 0)
        return SUNITDMG_ApplyDodge(pArg2, pArg3, nArg4);
    if (!UnitGetType(pArg3) && sub_00000001409F68C0(pArg3) && UnitGetMode((UNIT const*)pArg3) != 2)
        nLocal1 /= 3;
    int nLocal2 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg3)), 100);
    sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg2), pArg2, pArg3, nLocal1, nLocal2, (void*)"blocks");
    if (nLocal2 >= nLocal1)
        return SUNITDMG_ApplyDodge(pArg2, pArg3, nArg4);
    return 1;
}

// 0x0000000140C231B0
int SUNITDMG_SetMissileDamageFlagsForNearbyUnits(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, Object_140C2DC50_1* pArg6, int nArg7, int nArg8, Fn_140C231B0 pArg9, int nArg10)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nArg3, nArg4);
    if (nArg10 == 0)
        nArg10 = 0x583;
    Object_140C231B0 tLocal2 = {};
    tLocal2.n00 = nArg10;
    tLocal2.n20 = nArg3;
    tLocal2.n24 = nArg4;
    tLocal2.n28 = nArg5;
    Object_140AE6180 tLocal3;
    sub_000000014048CC30(&tLocal3);
    Object_140C231B0_1 tLocal4 = {};
    tLocal4.p00 = pLocal1;
    tLocal4.p08 = nullptr;
    tLocal4.p10 = &tLocal2;
    tLocal4.n18 = 0;
    tLocal4.n1C = nArg3;
    tLocal4.n20 = nArg4;
    tLocal4.n24 = nArg5;
    UNITFINDS_InitializeUnitFindData(pArg1->gameVersion, &tLocal3);
    UNIT* pLocal5 = SUNIT_GetOwner(pArg1, pArg2);
    UNIT* pLocal6 = nullptr;
    if (pLocal5)
        pLocal6 = SUNIT_GetOwner(pArg1, pLocal5);
    if (!pLocal5)
    {
        int nLocal7 = 0;
        sub_000000014048CD00(&tLocal3);
        return nLocal7;
    }
    int nLocal8 = 0;
    Object_140AE6180* pLocal9 = &tLocal3;
    UNIT** pLocal10 = (UNIT**)sub_000000014048D3C0(pLocal9);
    for (UNIT** pLocal11 = (UNIT**)sub_000000014048D490(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        UNIT* pLocal12 = *pLocal10;
        if ((pLocal6 != pLocal12 || nArg8 != 0) && (pLocal5 != pLocal12 || nArg7 != 0) && sub_0000000140C9D9E0(pArg1, pLocal5, pLocal12) && SKILLS_TestLineToUnit(nArg3, nArg4, pLocal12, 0x805))
        {
            Object_140C2DC50_SUNITDMG_SetMissileDamageFlagsForNearbyUnits tLocal13;
            Damage_14034DCB0((Object_140C2DC50*)(&tLocal13), pArg6);
            if (pArg9)
            {
                if (pArg9(pArg1, pArg2, pLocal12))
                {
                    MISSMODE_SetDamageFlags(pArg1, pArg2, pLocal12, (Object_140E770C0_1*)(&tLocal13));
                    nLocal8 = 1;
                }
            }
            else
            {
                MISSMODE_SetDamageFlags(pArg1, pArg2, pLocal12, (Object_140E770C0_1*)(&tLocal13));
                nLocal8 = 1;
            }
            sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal13));
        }
    }
    int nLocal14 = nLocal8;
    sub_000000014048CD00(&tLocal3);
    return nLocal14;
}

// 0x0000000140C23530
void sub_0000000140C23530(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    D2GAME_RollPhysicalDamage((UNIT*)pArg1, (D2DamageStrc*)pArg4, nArg2, nArg3);
    D2GAME_RollElementalDamage((UNIT*)pArg1, (D2DamageStrc*)pArg4, nArg2, nArg3);
}

// 0x0000000140C23590
void sub_0000000140C23590(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, D2DamageStrc* pArg6)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return;
    int nLocal2 = SKILLS_GetMinPhysDamage(pArg1->gameVersion, pArg2, nArg4, nArg5, 0);
    int nLocal3 = SKILLS_GetMaxPhysDamage(pArg1->gameVersion, pArg2, nArg4, nArg5, 0);
    pArg6->nPhysicalDamage = SUNITDMG_ApplyDamageBonuses((UNIT*)pArg2, 0, nullptr, nLocal2, nLocal3, 0, 0, 128);
    D2GAME_RollElementalDamage((UNIT*)pArg2, pArg6, nArg4, nArg5);
}

// 0x0000000140C236A0
void sub_0000000140C236A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!pArg2 || !pArg3)
        return;
    if (UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return;
    int nLocal1 = STATLIST_GetUnitBaseStat(pArg3, 13, 0);
    if (nLocal1 <= 0)
        return;
    UNIT* pLocal2 = (UNIT*)SUNITDMG_GetExperienceOwner(pArg1, pArg2, pArg3);
    if (!pLocal2)
        return;
    int nLocal3 = STATLIST_GetUnitBaseStat(pArg3, 12, 0);
    UNIT* pLocal4 = sub_0000000140D78200(pArg1, pLocal2, 7, 0);
    if (pLocal4)
    {
        int nLocal5 = nLocal1;
        int nLocal6 = STATLIST_GetUnitBaseStat(pLocal4, 12, 0);
        nLocal5 = SUNITDMG_ComputeExperienceGain(pArg1, pLocal4, nLocal6, nLocal3, nLocal5);
        if (pArg2 != pLocal4)
            nLocal5 = nLocal5 * 86 / 256;
        SUNITDMG_AddExperienceForHireling(pArg1, pLocal2, pLocal4, nLocal6, nLocal5);
    }
    int nLocal7 = STATLIST_GetUnitBaseStat(pLocal2, 12, 0);
    if (sub_0000000140C9E490(pLocal2) != 0xFFFF)
    {
        SUNITDMG_DistributePartyExperience(pArg1, pLocal2, pArg3, nLocal7, nLocal3, nLocal1);
        return;
    }
    int nLocal8 = SUNITDMG_ComputeExperienceGain(pArg1, pLocal2, nLocal7, nLocal3, nLocal1);
    SUNITDMG_AddExperienceForPlayer(pArg1, pLocal2, nLocal7, nLocal8);
}

// 0x0000000140C238B0
void sub_0000000140C238B0(void* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return;
    int nLocal1 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    if (!UnitGetType(pArg2))
    {
        SUNITDMG_AddExperienceForPlayer((D2GameStrc*)pArg1, pArg2, nLocal1, nArg3);
        return;
    }
    UNIT* pLocal2 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal2 || UnitGetType(pLocal2))
        return;
    SUNITDMG_AddExperienceForHireling((D2GameStrc*)pArg1, pLocal2, pArg2, nLocal1, nArg3);
}

// 0x0000000140C23980
void sub_0000000140C23980(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return;
    int nLocal1 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    if (nArg3 <= nLocal1)
        return;
    if (!UnitGetType(pArg2))
    {
        int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x11D2);
        unsigned int nLocal3 = STATLIST_GetUnitBaseStat(pArg2, 13, 0);
        unsigned int nLocal4 = DATATBLS_GetLevelThreshold(pArg1->gameVersion, nLocal2, nArg3);
        if (nLocal4 <= nLocal3)
            return;
        SUNITDMG_AddExperienceForPlayer(pArg1, pArg2, nLocal1, nLocal4 - nLocal3);
        return;
    }
    UNIT* pLocal5 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal5 || UnitGetType(pLocal5))
        return;
    if (nLocal1 >= DATATBLS_GetMaxLevel(pArg1->gameVersion, 0))
        return;
    D2PetInfoStrc* pLocal6 = (D2PetInfoStrc*)PLAYERPETS_GetPetInfoFromPetGUID(pLocal5, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x11EA));
    if (!pLocal6)
        return;
    Object_140C23980_1* pLocal8 = (Object_140C23980_1*)sub_0000000140A8CB10(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, pLocal6->nId, nLocal1);
    if (!pLocal8)
        return;
    int nLocal9 = STATLIST_GetUnitBaseStat(pArg2, 13, 0);
    int nLocal10 = sub_0000000140B007E0(nArg3, pLocal8->n20);
    int nLocal11 = (int)(long long)((float)(unsigned int)(nLocal10 - nLocal9) / 2.0f + 0.5f);
    SUNITDMG_AddExperienceForHireling(pArg1, pLocal5, pArg2, nLocal1, nLocal11);
}

// 0x0000000140C23C10
int sub_0000000140C23C10(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) == 1)
    {
        int nLocal1 = UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"), 539);
        unsigned char nLocal2 = pArg1->gameVersion;
        Object_140C23C10_1* pLocal3 = (Object_140C23C10_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (!pLocal3)
            return -50;
        return pLocal3->ac1BA[(unsigned long long)(unsigned int)pArg1->bDifficultyLevel];
    }
    else
        return -50;
}

// 0x0000000140C23CB0
bool sub_0000000140C23CB0(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg2), 21);
    if (pLocal1)
    {
        sub_00000001409160B0_Forward((UNIT*)pArg2, pLocal1);
        sub_00000001409147C0(pArg1->gameVersion, (D2StatListStrc*)pLocal1);
        return true;
    }
    return false;
}

// 0x0000000140C23D10
bool sub_0000000140C23D10(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg2), 11);
    if (pLocal1)
    {
        sub_00000001409160B0_Forward((UNIT*)pArg2, pLocal1);
        sub_00000001409147C0(pArg1->gameVersion, (D2StatListStrc*)pLocal1);
        return true;
    }
    return false;
}

// 0x0000000140C23D70
bool sub_0000000140C23D70(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg2), 1);
    if (pLocal1)
    {
        sub_00000001409160B0_Forward((UNIT*)pArg2, pLocal1);
        sub_00000001409147C0(pArg1->gameVersion, (D2StatListStrc*)pLocal1);
        return true;
    }
    return false;
}

// 0x0000000140C23DD0
int sub_0000000140C23DD0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    int nLocal1 = nArg5;
    int nLocal2;
    if (nArg3 > 0)
    {
        nLocal2 = nArg4;
    }
    else
    {
        nLocal2 = 0;
    }
    int nLocal3;
    if (nArg3 > 0)
    {
        nLocal3 = nArg4;
    }
    else
    {
        nLocal3 = 0;
    }
    return SUNITDMG_RollDamageValueInRange(pArg1, nArg2, nArg3, nLocal3, nLocal2, nLocal1) * nArg6 / 128;
}

// 0x0000000140C23E70
int sub_0000000140C23E70(int nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg2;
    if (nLocal1 > 0)
    {
        nLocal1 += nArg3;
    }
    else
    {
        nLocal1 = nArg3 + nArg1;
        if (nArg4 > 1)
        {
            nLocal1 = nLocal1 / nArg4;
        }
    }
    return nLocal1;
}

// 0x0000000140C23EE0
void* sub_0000000140C23EE0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_140922940_1* pLocal1 = (Object_140922940_1*)sub_0000000140915D10(pArg1);
    Object_140C23EE0 tLocal2;
    Object_140C23EE0_1 tLocal3;
    tLocal3 = *(Object_140C23EE0_1*)sub_0000000140C2D960(&tLocal2, &pArg2, &pArg1, &nArg3);
    Object_140C23EE0_1 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_0000000140922940(pLocal1);
    void* pLocal6 = sub_00000001409226A0(pLocal1);
    Object_140C23EE0_2 tLocal7;
    return ((void*(*)(void*, void*, void*, Object_140C2D7E0_Arg4))sub_0000000140C2D7E0)(&tLocal7, pLocal6, pLocal5, *(Object_140C2D7E0_Arg4*)(&tLocal4));
}

// 0x0000000140C23FC0
void SUNITDMG_ScaleDamage(D2DamageStrc* ptDamage, float fScale)
{
    int* apnDamages[] = { &ptDamage->nPhysicalDamage, &ptDamage->nFireDamage, &ptDamage->nBurnDamage, &ptDamage->nLightningDamage, &ptDamage->nMagicDamage, &ptDamage->nColdDamage, &ptDamage->nPoisonDamage };
    for (unsigned int i = 0; i < ((int(*)(int*(&)[7]))sub_0000000140C2D6C0)(apnDamages); ++i)
        *apnDamages[i] = (int)((float)*apnDamages[i] * fScale);
}

// 0x0000000140C240C0
void sub_0000000140C240C0(Object_140C240C0* pArg1)
{
    pArg1->n118 = 0;
    pArg1->n11C = 0;
    pArg1->n12C = 0;
    Object_140C240C0_1 tLocal1 = {};
    pArg1->p13C = tLocal1.p00;
    pArg1->n04 = (unsigned short)(pArg1->n04 & 0xFFFFFFB7);
}

// 0x0000000140C24140
bool sub_0000000140C24140(Object_140C24140* pArg1)
{
    return pArg1->n134 > 0 || pArg1->n18 > 0 || pArg1->n20 > 0 || pArg1->n24 > 0 || pArg1->n2C > 0 || pArg1->n30 > 0 || pArg1->n34 > 0 || pArg1->n38 > 0;
}

// 0x0000000140C241D0
int sub_0000000140C241D0(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, D2DamageStrc* pArg5)
{
    Object_140C241D0 tLocal1;
    sub_0000000140BC1400(&tLocal1);
    if (pArg5)
        sub_0000000140C2E120(&tLocal1, (unsigned char*)&pArg5->tList);
    int nLocal2 = SUNITEVENT_Trigger(pArg1, nArg2, pArg3, pArg4, pArg5, &tLocal1);
    sub_0000000140BC1940(&tLocal1);
    return nLocal2;
}

// 0x0000000140C24290
static int SUNITDMG_RollDamageValueInRange(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = nArg6;
    if (nArg3 > 0)
    {
        nArg2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nArg2, nArg4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 80);
        nArg3 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nArg3, nArg5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 81);
        nLocal1 += nArg2;
        if (nArg3 > nArg2)
        {
            nLocal1 += sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg1), nArg3 - nArg2);
        }
    }
    return nLocal1 < 0 ? 0 : nLocal1;
}

// 0x0000000140C24390
static int SUNITDMG_AddStatDamage(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1, nArg3, 0) << 8;
    if (nLocal1 < 8)
        return nArg7 < 0 ? 0 : nArg7;
    int nLocal2 = StatsGetCurrentStat((UNIT*)pArg1, nArg2, 0) << 8;
    if (nArg4 != -1)
    {
        int nLocal3 = StatsGetCurrentStat((UNIT*)pArg1, nArg4, 0);
        nArg5 += nLocal3;
        nArg6 += nLocal3;
    }
    return SUNITDMG_RollDamageValueInRange(pArg1, nLocal2, nLocal1, nArg5, nArg6, nArg7);
}

// 0x0000000140C24480
static void SUNITDMG_DrainLife(UNIT* pArg1, int nArg2)
{
    if (nArg2 <= 0)
    {
        return;
    }
    int nLocal1 = StatsGetCurrentStat(pArg1, 6, 0) - nArg2;
    if (nLocal1 < 256)
    {
        nLocal1 = 0;
    }
    STATLIST_SetUnitStat(pArg1, 6, nLocal1, 0);
}

// 0x0000000140C244F0
static int SUNITDMG_AddLeechedLife(UNIT* pArg1, int nArg2)
{
    if (nArg2 <= 0)
        return 0;
    if (UnitIsDead(pArg1) || StatsGetState(pArg1, 92))
        return 0;
    int nLocal1 = StatsGetCurrentMaxHP(pArg1);
    int nLocal2 = StatsGetCurrentStat(pArg1, 6, 0);
    int nLocal3 = nLocal2 + nArg2 < nLocal1 ? nLocal2 + nArg2 : nLocal1;
    STATLIST_SetUnitStat(pArg1, 6, nLocal3, 0);
    if (nLocal3 != nLocal1)
        return nArg2;
    else
        return nLocal1 - nLocal2;
}

// 0x0000000140C245D0
static int SUNITDMG_AddLeechedMana(UNIT* pArg1, int nArg2)
{
    if (nArg2 <= 0)
        return 0;
    int nLocal1 = sub_0000000140916110(pArg1);
    int nLocal2 = StatsGetCurrentStat(pArg1, 8, 0);
    int nLocal3 = nLocal2 + nArg2 < nLocal1 ? nLocal2 + nArg2 : nLocal1;
    STATLIST_SetUnitStat(pArg1, 8, nLocal3, 0);
    if (nLocal3 != nLocal1)
        return nArg2;
    else
        return nLocal1 - nLocal2;
}

// 0x0000000140C24690
static int SUNITDMG_DrainMana(UNIT* pArg1, int nArg2)
{
    if (nArg2 <= 0)
        return 0;
    int nLocal1 = StatsGetCurrentStat(pArg1, 8, 0) - nArg2;
    if (nLocal1 < 256)
        nLocal1 = 0;
    STATLIST_SetUnitStat(pArg1, 8, nLocal1, 0);
    if (nLocal1 != 0)
        return nArg2;
    else
        return 0;
}

// 0x0000000140C24710
static int SUNITDMG_DrainStamina(UNIT* pArg1, int nArg2)
{
    if (nArg2 <= 0)
        return 0;
    int nLocal1 = StatsGetCurrentStat(pArg1, 10, 0) - nArg2;
    if (nLocal1 < 0)
        nLocal1 = 0;
    if (nLocal1 < 256)
        nLocal1 = 0;
    STATLIST_SetUnitStat(pArg1, 10, nLocal1, 0);
    if (nLocal1 != 0)
        return nArg2;
    else
        return 0;
}

// 0x0000000140C247A0
static void SUNITDMG_ApplyStun(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 <= 0)
    {
        return;
    }
    if (UnitGetType(pArg2) == 1)
    {
        if (MonsterUniqueTestFlag(pArg2, 8) && sub_0000000140491090(UNITS_GetSeed(pArg1), 100) < 90)
        {
            return;
        }
        if (MONSTERS_IsBoss(0, pArg2))
        {
            return;
        }
        int nLocal1 = (short)UnitGetClassEx(pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 266);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140C247A0* pLocal3 = (Object_140C247A0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (!pLocal3->n68)
        {
            return;
        }
        if (MonsterIsHireable(pArg2))
        {
            D2GameStrc* pLocal4 = (D2GameStrc*)SUNIT_GetGameFromUnit(pArg2);
            Object_140C247A0_3* pLocal5 = (Object_140C247A0_3*)DATATBLS_GetDifficultyLevelsTxtRecord(pLocal4->gameVersion, pLocal4->bDifficultyLevel);
            nArg3 = ((Object_140C247A0_2*)sub_0000000140618580((Object_140618580*)(&nArg3), (Object_140618580_1*)(&pLocal5->n4C)))->n00;
        }
    }
    if (nArg3 <= 0)
    {
        return;
    }
    if (nArg3 > 250)
    {
        nArg3 = 250;
    }
    void* pLocal6 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg2), 21);
    D2GameStrc* pLocal7 = (D2GameStrc*)SUNIT_GetGameFromUnit(pArg1);
    int nLocal8 = pLocal7->nFrame + nArg3;
    if (!pLocal6)
    {
        int nLocal9 = UnitGetIdEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 293);
        int nLocal10 = UnitGetType(pArg1);
        pLocal6 = sub_0000000140914660(2, nLocal8, nLocal10, nLocal9);
        EVENT_SetEvent((D2GameStrc*)((Game*)pLocal7), (UNIT*)((Unit*)pArg2), 12, nLocal8, 0, 0, 0);
        sub_0000000140914A40((D2StatListStrc*)pLocal6, 21);
        sub_0000000140915950((Object_140915950*)pLocal6, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(pArg2, (D2StatListExStrc*)pLocal6, 1);
        SKILLS_GetPassiveState(pArg2, 21, 1);
        return;
    }
    sub_00000001409149A0((D2StatListStrc*)pLocal6, nLocal8);
    EVENT_SetEvent((D2GameStrc*)((Game*)pLocal7), (UNIT*)((Unit*)pArg2), 12, nLocal8, 0, 0, 0);
}

// 0x0000000140C24A90
void sub_0000000140C24A90(unsigned char nArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    SUNITEVENT_Unregister(SUNIT_GetGameFromUnit(pArg2), pArg2, 1, nArg3);
    if (UnitIsDead(pArg2) && sub_00000001409D2DB0(pArg2, nArg3))
        return;
    if (!sub_0000000140911FB0(pArg2, nArg3))
    {
        SKILLS_GetPassiveState(pArg2, nArg3, 0);
        UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 326);
        SKILLS_RefreshPassivesAndPetLimits(pArg2);
    }
}

// 0x0000000140C24B40
static void SUNITDMG_ApplyPoisonDamage(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    if (nArg4 <= 0 || nArg3 <= 0)
        return;
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    D2StatListStrc* pLocal2 = nullptr;
    if (((bool(*)(unsigned char, int))sub_0000000140AFF8A0)(pLocal1->gameVersion, 2))
        pLocal2 = (D2StatListStrc*)sub_0000000140911CF0(pArg2, 2, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 355), nArg5, nArg6, nArg7);
    else
        pLocal2 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pArg2), 2);
    if (UnitGetType(pArg2) == 1)
    {
        EVENT_DeleteEvent(pLocal1, pArg2, 3, 0);
        EVENT_SetEvent((D2GameStrc*)((Game*)pLocal1), (UNIT*)((Unit*)pArg2), 3, pLocal1->nFrame + 1, 0, 0, 0);
    }
    int nLocal3 = pLocal1->nFrame + nArg4;
    if (!pLocal2)
    {
        SKILLS_GetPassiveState(pArg2, 2, 1);
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 375);
        int nLocal5 = UnitGetType(pArg1);
        pLocal2 = (D2StatListStrc*)sub_0000000140914660(2, nLocal3, nLocal5, nLocal4);
        sub_0000000140914C00(pLocal2, nArg5);
        SKILLS_SetFlags((D2SkillStrc*)pLocal2, nArg6);
        sub_0000000140914CC0(pLocal2, nArg7);
        EVENT_SetEvent((D2GameStrc*)((Game*)pLocal1), (UNIT*)((Unit*)pArg2), 12, nLocal3, 0, 0, 0);
        sub_0000000140914E60(pLocal1->gameVersion, pLocal2, 74, -nArg3, 0);
        sub_0000000140914A40(pLocal2, 2);
        if (((bool(*)(unsigned char, int))sub_0000000140AFF8A0)(pLocal1->gameVersion, 2))
            sub_0000000140915950((Object_140915950*)pLocal2, (void*)((void(*)(unsigned char, void*, int, void*))sub_0000000140C24A90));
        else
            sub_0000000140915950((Object_140915950*)pLocal2, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(pArg2, (D2StatListExStrc*)pLocal2, 1);
        return;
    }
    int nLocal6 = -STATLIST_GetStatValue(pLocal1->gameVersion, pLocal2, 74, 0);
    if (nLocal6 > nArg3)
        return;
    sub_00000001409164B0(pLocal2, nLocal3);
    EVENT_SetEvent((D2GameStrc*)((Game*)pLocal1), (UNIT*)((Unit*)pArg2), 12, nLocal3, 0, 0, 0);
    StatListSetStat(pLocal1->gameVersion, pLocal2, 74, -nArg3, 0);
}

// 0x0000000140C24EA0
static void sub_0000000140C24EA0(UNIT* pArg1, UNIT* pArg2, Object_140C24EA0_2* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_140C24EA0 tLocal3;
    Object_140C24EA0_1 tLocal4;
    tLocal4 = *(Object_140C24EA0_1*)sub_0000000140C2D8F0(&tLocal3, &nLocal1, &nLocal2, &pArg1, &pArg2);
    Object_140C24EA0_1 tLocal5;
    tLocal5 = tLocal4;
    void* pLocal6 = sub_0000000140C2F800(&pArg3->n40);
    void* pLocal7 = sub_0000000140C2F7B0(&pArg3->n40);
    Object_140C24EA0_3 tLocal8;
    ((void*(*)(void*, void*, void*, Object_140C2D760_Arg4))sub_0000000140C2D760)(&tLocal8, pLocal7, pLocal6, *(Object_140C2D760_Arg4*)(&tLocal5));
    if (pArg3->n0C)
    {
        SUNITDMG_ApplyPoisonDamage(pArg1, pArg2, pArg3->n38 - nLocal1, pArg3->n3C - nLocal2, pArg3->n08, -1, -1);
        return;
    }
    if (pArg3->n14)
        SUNITDMG_ApplyPoisonDamage(pArg1, pArg2, pArg3->n38 - nLocal1, pArg3->n3C - nLocal2, -1, pArg3->n10, -1);
}

// 0x0000000140C25080
static void SUNITDMG_RemoveShatterState(unsigned char nArg1, UNIT* pArg2, int nArg3, void* pArg4)
{
    if (UnitIsDead(pArg2) && sub_00000001409D2DB0(pArg2, nArg3))
        return;
    SKILLS_GetPassiveState(pArg2, nArg3, 0);
    if (!UnitIsDead(pArg2))
        SKILLS_GetPassiveState(pArg2, 107, 0);
    UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 457);
}

// 0x0000000140C25110
static void SUNITDMG_ApplyBurnDamage(UNIT* pArg1, D2UnitStrc* pArg2, int nArg3, int nArg4)
{
    if (nArg4 <= 0 || nArg3 <= 0)
        return;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((UNIT*)pArg2, 115);
    D2GameStrc* pLocal2 = SUNIT_GetGameFromUnit(pArg1);
    if (UnitGetType((UNIT*)pArg2) == 1)
    {
        EVENT_DeleteEvent(pLocal2, (UNIT*)pArg2, 3, 0);
        EVENT_SetEvent((D2GameStrc*)((Game*)pLocal2), (UNIT*)((Unit*)pArg2), 3, pLocal2->nFrame + 1, 0, 0, 0);
    }
    int nLocal3 = pLocal2->nFrame + nArg4;
    if (!pLocal1)
    {
        SKILLS_GetPassiveState((UNIT*)pArg2, 115, 1);
        int nLocal4 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 496);
        int nLocal5 = UnitGetType(pArg1);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(2, nLocal3, nLocal5, nLocal4);
        EVENT_SetEvent((D2GameStrc*)((Game*)pLocal2), (UNIT*)((Unit*)pArg2), 12, nLocal3, 0, 0, 0);
        sub_0000000140914E60(pLocal2->gameVersion, pLocal1, 74, -nArg3, 0);
        sub_0000000140914A40(pLocal1, 115);
        sub_0000000140915950((Object_140915950*)pLocal1, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal1, 1);
        return;
    }
    int nLocal6 = -STATLIST_GetStatValue(pLocal2->gameVersion, pLocal1, 74, 0);
    if (nLocal6 > nArg3)
        return;
    sub_00000001409164B0(pLocal1, nLocal3);
    EVENT_SetEvent((D2GameStrc*)((Game*)pLocal2), (UNIT*)((Unit*)pArg2), 12, nLocal3, 0, 0, 0);
    StatListSetStat(pLocal2->gameVersion, pLocal1, 74, -nArg3, 0);
}

// 0x0000000140C25390
static int SUNITDMG_IsMonsterWithoutDeadCol(void* pArg1)
{
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 523);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8D60(nLocal2, nLocal1, 19))
    {
        return 0;
    }
    return 1;
}

// 0x0000000140C25410
static void SUNITDMG_ApplyColdState(UNIT* pArg1, D2UnitStrc* pArg2, int nArg3)
{
    if (nArg3 <= 0)
        return;
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState((UNIT*)pArg2, 11);
    D2GameStrc* pLocal2 = SUNIT_GetGameFromUnit(pArg1);
    int nLocal3 = sub_0000000140C23C10(pLocal2, (UNIT*)pArg2);
    if (nLocal3 == 0)
        return;
    if (UnitGetType((UNIT*)pArg2) == 1 && nLocal3 < 0)
    {
        Object_140C25410* ptDifficultyLevel = (Object_140C25410*)DATATBLS_GetDifficultyLevelsTxtRecord(pLocal2->gameVersion, pLocal2->bDifficultyLevel);
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        D2_ASSERT(ptDifficultyLevel->nMonsterColdDivisor);
        if (ptDifficultyLevel->nMonsterColdDivisor != 0)
            nArg3 /= ptDifficultyLevel->nMonsterColdDivisor;
    }
    nArg3 = nArg3 > 1 ? nArg3 : 1;
    int nLocal4 = pLocal2->nFrame + nArg3;
    if (!pLocal1)
    {
        SKILLS_GetPassiveState((UNIT*)pArg2, 11, 1);
        int nLocal5 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 593);
        int nLocal6 = UnitGetType(pArg1);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(2, nLocal4, nLocal6, nLocal5);
        EVENT_SetEvent((D2GameStrc*)((Game*)pLocal2), (UNIT*)((Unit*)pArg2), 12, nLocal4, 0, 0, 0);
        sub_0000000140914A40(pLocal1, 11);
        sub_0000000140915950((Object_140915950*)pLocal1, (void*)((void(*)(unsigned char, void*, int, void*))SUNITDMG_RemoveShatterState));
        sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal1, 1);
        sub_0000000140914E60(pLocal2->gameVersion, pLocal1, 67, nLocal3, 0);
        sub_0000000140914E60(pLocal2->gameVersion, pLocal1, 68, nLocal3, 0);
        sub_0000000140914E60(pLocal2->gameVersion, pLocal1, 69, nLocal3, 0);
        UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 606);
    }
    else
    {
        int nLocal7 = sub_0000000140914A00((Object_140914A00*)pLocal1);
        if (nLocal7 < nLocal4)
        {
            sub_00000001409149A0(pLocal1, nLocal4);
            EVENT_SetEvent((D2GameStrc*)((Game*)pLocal2), (UNIT*)((Unit*)pArg2), 12, nLocal4, 0, 0, 0);
        }
    }
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100) < 20 && SUNITDMG_IsMonsterWithoutDeadCol(pArg2))
    {
        SKILLS_GetPassiveState((UNIT*)pArg2, 107, 1);
        return;
    }
    SKILLS_GetPassiveState((UNIT*)pArg2, 107, 0);
}

// 0x0000000140C25790
static void SUNITDMG_RemoveFreezeState(unsigned char nVersion, UNIT* hUnit, int nState, void* ptStatList)
{
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    SKILLS_GetPassiveState(hUnit, nState, 0);
    SUNIT_SetCombatMode(SUNIT_GetGameFromUnit(hUnit), hUnit, 1);
    if (UnitGetType(hUnit) == 1)
    {
        D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
        if (ptGame)
        {
            D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_0000000140C1DDE0(hUnit);
            if (ptMonStatsTxt)
            {
                const GameCreateInfo& gameCreateInfo = ((GameCreateInfo(*)(D2GameStrc*, UNIT*))sub_0000000140C99B60)(ptGame, hUnit);
                int nDelay;
                if (gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0)
                    nDelay = ptMonStatsTxt->anAIDelay[0];
                else
                    nDelay = ptMonStatsTxt->anAIDelay[gameCreateInfo.bDifficultyLevel];
                if (nDelay <= 0)
                    nDelay = 15;
                EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
                EVENT_SetEvent(ptGame, hUnit, 2, ptGame->nFrame + nDelay, 0, 0, 0);
            }
        }
    }
}

// 0x0000000140C25980
static void SUNITDMG_ApplyFreezeState(UNIT* hAttacker, UNIT* hTarget, int nLength)
{
    if (nLength <= 0)
        return;
    switch (UnitGetType(hTarget))
    {
    case UNIT_PLAYER:
        SUNITDMG_ApplyColdState(hAttacker, (D2UnitStrc*)hTarget, nLength);
        return;
    case UNIT_MONSTER:
        if (StatsGetState(hTarget, 54))
            return;
#line 709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        if (MONSTERS_IsBoss(((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion(hAttacker), (short)UnitGetClassEx(hTarget, __FILE__, __LINE__))), hTarget) || MonsterUniqueTestFlag(hTarget, 8))
        {
            SUNITDMG_ApplyColdState(hAttacker, (D2UnitStrc*)hTarget, nLength);
            return;
        }
        if (((int(*)(UNIT*))MonsterIsHireable)(hTarget))
        {
            SUNITDMG_ApplyColdState(hAttacker, (D2UnitStrc*)hTarget, nLength);
            return;
        }
        break;
    }
    void* ptStatList = STATLIST_GetStatListFromUnitAndState(hTarget, 1);
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hAttacker);
    int nColdLength = sub_0000000140C23C10(ptGame, hTarget);
    if (nColdLength >= 0)
        return;
    if (UnitGetType(hTarget) == 1 && nColdLength < 0)
    {
        const GameCreateInfo& gameCreateInfo = ((GameCreateInfo(*)(D2GameStrc*, UNIT*))sub_0000000140C99B60)(ptGame, hTarget);
        D2DifficultyLevelsTxt* ptDifficultyLevel = (D2DifficultyLevelsTxt*)DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, gameCreateInfo.bDifficultyLevel);
#line 740 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        D2_ASSERT(ptDifficultyLevel->nMonsterFreezeDivisor);
        nLength /= ptDifficultyLevel->nMonsterFreezeDivisor;
    }
    int nExpireFrame = ptGame->nFrame + nLength;
    if (!ptStatList)
    {
        SKILLS_GetPassiveState(hTarget, 1, 1);
#line 754 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
        ptStatList = sub_0000000140914660(2, nExpireFrame, UnitGetType(hAttacker), UnitGetIdEx(hAttacker, __FILE__, __LINE__));
        sub_0000000140914A40((D2StatListStrc*)ptStatList, 1);
        sub_0000000140915950(ptStatList, (void*)SUNITDMG_RemoveFreezeState);
        sub_0000000140911120(hTarget, (D2StatListExStrc*)ptStatList, 1);
    }
    else
    {
        int nOldFrame = sub_0000000140914A00(ptStatList);
        if (nOldFrame < nExpireFrame)
            sub_00000001409149A0((D2StatListStrc*)ptStatList, nExpireFrame);
        else
            nExpireFrame = nOldFrame;
    }
    EVENT_SetEvent(ptGame, hTarget, 12, nExpireFrame, 0, 0, 0);
#line 773 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    BC_VERIFY(UnitGetType(hTarget) == UNIT_MONSTER);
    EVENT_DeleteEvent(ptGame, hTarget, 2, 0);
    EVENT_SetEvent(ptGame, hTarget, 2, ptGame->nFrame + nLength + 1, 0, 0, 0);
}

// 0x0000000140C25DD0
static void sub_0000000140C25DD0(void* pArg1, void* pArg2, Object_140C25DD0* pArg3)
{
    if (!MONSTERS_IsDemon((UNIT*)pArg2))
    {
        return;
    }
    int nLocal1 = sub_0000000140912590((UNIT*)pArg1, 121, 0);
    if (nLocal1 <= 0)
    {
        return;
    }
    pArg3->n1C += nLocal1;
}

// 0x0000000140C25E40
static void SUNITDMG_AddUndeadDamagePercent(UNIT* pArg1, void* pArg2, Object_140C25E40* pArg3)
{
    if (!MONSTERS_IsUndead((UNIT*)pArg2))
        return;
    int nLocal1 = 0;
    UNIT* pLocal2 = sub_0000000140BE2AC0(pArg1);
    if (pLocal2 && ITEMSIsA(pLocal2, 57))
        nLocal1 += 50;
    nLocal1 += sub_0000000140912590(pArg1, 122, 0);
    if (nLocal1 <= 0)
        return;
    pArg3->n1C += nLocal1;
}

// 0x0000000140C25EF0
static void SUNITDMG_AddMonTypeDamagePercent(void* pArg1, void* pArg2, Object_140C25EF0_3* pArg3)
{
    if (UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 947);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStatsTxt* pLocal3 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (pLocal3 && pLocal3->wMonStatsEx > 0)
    {
        int nLocal4 = pLocal3->wMonStatsEx;
        Object_140C25EF0_1 tLocal6;
        int nLocal5 = sub_0000000140916770((UNIT*)pArg1, 180, &tLocal6, 128);
        int nLocal7 = 0;
        for (; nLocal7 < nLocal5; ++nLocal7)
        {
            int nLocal8 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
            unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pArg1);
            if (sub_0000000140C2EF60(nLocal9, nLocal8, nLocal4))
            {
                pArg3->n1C += tLocal6.a00[nLocal7].n04;
            }
        }
    }
}

// 0x0000000140C26060
static void SUNITDMG_ApplyDamageTargetAc(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140912590((UNIT*)pArg1, 120, 0);
    if (nLocal1)
    {
        int nLocal2 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 31, 0);
        int nLocal3 = nLocal1;
        int nLocal4 = nLocal2 + nLocal3;
        if (nLocal4 < 0)
        {
            nLocal4 = 0;
        }
        STATLIST_SetUnitStat((UNIT*)pArg2, 31, nLocal4, 0);
    }
}

// 0x0000000140C260F0
static int sub_0000000140C260F0(D2DamageInfoStrc* pArg1, D2DamageStatTableStrc* pArg2, int nArg3)
{
    if (pArg2->n14 == -1 || pArg1->bTargetMonster == 0)
        return nArg3;
    int nLocal1 = StatsGetCurrentStat(pArg1->hAttacker, pArg2->n14, 0);
    if (nLocal1 == 0)
        return nArg3;
    bool bLocal2 = STATLIST_GetUnitBaseStat(pArg1->hTarget, pArg2->n08, 0) >= 100;
    short nLocal3;
    sub_0000000140C2DA00(&nLocal3, &bLocal2, &pArg1->ptGame->gameVersion);
    Object_140C260F0_3 tLocal4;
    sub_0000000140C2DAB0(&tLocal4);
    sub_00000001409120C0(pArg1->hTarget, pArg2->n08, &tLocal4);
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    Object_140C260F0_3* pLocal8 = &tLocal4;
    Object_140C260F0_4* pLocal9 = (Object_140C260F0_4*)sub_0000000140C2F790(pLocal8);
    for (Object_140C260F0_4* pLocal10 = (Object_140C260F0_4*)sub_0000000140C2F7D0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_140C260F0_4* pLocal11 = pLocal9;
        if (pLocal11->n04 < 0)
        {
            int nLocal12 = sub_00000001404AA320(&pLocal11->n04);
            nLocal5 += nLocal12;
            if (sub_0000000140C2EDF0((Object_140C2EDF0*)(&nLocal3), pLocal11->n00))
                nLocal6 += nLocal12;
            else
                nLocal7 += nLocal12;
        }
    }
    if (nArg3 + nLocal5 <= 95)
    {
        int nLocal13 = nArg3;
        sub_0000000140C2DFF0(&tLocal4);
        return nLocal13;
    }
    nArg3 += nLocal5;
    nArg3 -= nLocal1;
    int nLocal14 = 95;
    nArg3 = *(int*)bcMax((int*)(&nArg3), (int*)(&nLocal14));
    int nLocal15 = nArg3 - nLocal7 - nLocal6 * (nArg3 < 100 ? 5 : 1);
    sub_0000000140C2DFF0(&tLocal4);
    return nLocal15;
}

// 0x0000000140C263D0
static int sub_0000000140C263D0(D2DamageInfoStrc* pArg1, D2DamageStatTableStrc* pArg2, int nArg3)
{
    if (pArg2->n10 == -1)
        return nArg3;
    if (!sub_0000000140B996E0(pArg1->ptGame) && nArg3 >= 100 && pArg1->bTargetMonster != 0)
        return nArg3;
    int nMasteryPct = StatsGetCurrentStat(pArg1->hAttacker, pArg2->n10, 0);
    if (nMasteryPct == 0)
        return nArg3;
    if (sub_0000000140B996E0(pArg1->ptGame))
    {
        nArg3 -= nMasteryPct;
        return nArg3;
    }
    int basePierceStat = STATLIST_GetUnitBaseStat(pArg1->hAttacker, pArg2->n10, 0);
    bool bLocal1 = STATLIST_GetUnitBaseStat(pArg1->hTarget, pArg2->n08, 0) >= 100;
    short nLocal2;
    sub_0000000140C2D8A0((Object_140C2D8A0*)(&nLocal2), (unsigned char*)(&bLocal1), &pArg1->ptGame->gameVersion);
    Object_140C263D0_3 tLocal3;
    sub_0000000140C2DAB0(&tLocal3);
    sub_00000001409120C0(pArg1->hAttacker, pArg2->n10, &tLocal3);
    int nLocal4 = 0;
    int sumOfMods = 0;
    Object_140C263D0_3* pLocal5 = &tLocal3;
    Object_140C263D0_4* pLocal6 = (Object_140C263D0_4*)sub_0000000140C2F790(pLocal5);
    for (Object_140C263D0_4* pLocal7 = (Object_140C263D0_4*)sub_0000000140C2F7D0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_140C263D0_4* pLocal8 = pLocal6;
        sumOfMods += pLocal8->n04;
        if (pLocal8->n04 > 0)
        {
            if (sub_0000000140C2E660((Object_140C2E660*)(&nLocal2), pLocal8->n00))
                nLocal4 += pLocal8->n04 / 5;
            else
                nLocal4 += pLocal8->n04;
        }
    }
#line 1452 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT_MESSAGE(nMasteryPct == basePierceStat + sumOfMods, "Base Pierce Stat plus the sum of Pierce Stat modifers does not equal the attacker's current Pierce Stat.");
    nArg3 -= basePierceStat + nLocal4;
    int nLocal9 = nArg3;
    sub_0000000140C2DFF0(&tLocal3);
    return nLocal9;
}

// 0x0000000140C266D0
static int SUNITDMG_GetEffectiveResistance(D2DamageInfoStrc* pArg1, D2DamageStatTableStrc* pArg2)
{
    int nLocal1 = 0;
    if (pArg2->n08 != -1)
        nLocal1 = StatsGetCurrentStat(pArg1->hTarget, pArg2->n08, 0);
    nLocal1 = sub_0000000140C260F0(pArg1, pArg2, nLocal1);
    nLocal1 = sub_0000000140C263D0(pArg1, pArg2, nLocal1);
    if (pArg1->bTargetMonster == 0 && pArg2->n08 != 36 && pArg2->n08 != 37)
    {
        if (Byte(pArg1->ptGame->gameVersion) != Byte(1))
            nLocal1 += (*(Object_140C266D0_3**)&pArg1->ptDifficultyLevel)->n00;
        else
            nLocal1 += (*(Object_140C266D0_3**)&pArg1->ptDifficultyLevel)->n04;
    }
    if (sub_0000000140B996E0(pArg1->ptGame))
        nLocal1 = nLocal1 > (*(Object_140C266D0_3**)&pArg1->ptDifficultyLevel)->n80 ? nLocal1 : (*(Object_140C266D0_3**)&pArg1->ptDifficultyLevel)->n80;
    else if (nLocal1 <= 0)
    {
        nLocal1 = nLocal1 > -100 ? nLocal1 : -100;
        return nLocal1;
    }
    if (pArg1->bTargetMonster == 0)
    {
        int nLocal2 = 75;
        if (pArg2->n0C != -1)
            nLocal2 += StatsGetCurrentStat(pArg1->hTarget, pArg2->n0C, 0);
        else if (pArg2->n08 == 36)
            nLocal2 = 50;
        nLocal2 = nLocal2 < 95 ? nLocal2 : 95;
        nLocal1 = (nLocal1 > -100 ? nLocal1 : -100) < nLocal2 ? nLocal1 > -100 ? nLocal1 : -100 : nLocal2;
    }
    if (pArg2->n08 == 36 && StatsGetState(pArg1->hAttacker, 47) && MONSTERS_IsUndead(pArg1->hTarget))
        nLocal1 = 0;
    return nLocal1;
}

// 0x0000000140C26940
static int SUNITDMG_AbsorbDamage(Object_140C26940_1* pArg1, D2DamageStatTableStrc* pArg2, int nArg3)
{
    if (pArg2->n18 == -1)
        return nArg3;
    int nLocal1 = StatsGetCurrentStat(pArg1->p18, pArg2->n18, 0);
    nLocal1 = nLocal1 < 40 ? nLocal1 : 40;
    if (nLocal1 > 0)
    {
        int nLocal2 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nArg3, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x60A);
        pArg1->p28->nAbsorbedLife += nLocal2;
        nArg3 -= nLocal2;
    }
    int nLocal3 = StatsGetCurrentStat(pArg1->p18, pArg2->n1C, 0) << 8;
    if (nLocal3 > 0)
    {
        nLocal3 = nLocal3 < nArg3 ? nLocal3 : nArg3;
        pArg1->p28->nAbsorbedLife += nLocal3;
        nArg3 -= nLocal3;
    }
    return nArg3;
}

// 0x0000000140C26A90
static int SUNITDMG_ApplyResistancesAndAbsorb(Object_140C26940_1* pArg1, D2DamageStatTableStrc* pArg2, int nArg3)
{
    int* pLocal1 = pArg2->pValue;
    int nLocal2 = *pLocal1;
    if (nLocal2 <= 0)
    {
        *pLocal1 = 0;
        return 0;
    }
    int nLocal3 = nLocal2;
    int nLocal4 = SUNITDMG_GetEffectiveResistance((D2DamageInfoStrc*)((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1), pArg2);
    if (nArg3 != 0)
    {
        if (nLocal4 > 0)
            nLocal4 = 0;
    }
    else
        nLocal3 -= ((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1)->an30[pArg2->n20];
    if (nLocal3 > 0 && nLocal4 != 0)
    {
        nLocal4 = nLocal4 < 100 ? nLocal4 : 100;
        nLocal3 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal3, 100 - nLocal4, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x63B);
    }
    sub_0000000140BC54A0(((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1)->p00, ((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1)->p10, ((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1)->p18, nLocal2, nLocal4, ((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1)->an30[pArg2->n20], nLocal3, pArg2->p30, ((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1)->p28, pArg2->n38);
    nLocal2 = nLocal3;
    if (nArg3 == 0)
    {
        nLocal3 = SUNITDMG_AbsorbDamage((Object_140C26940_1*)((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1), pArg2, nLocal2);
        sub_0000000140BC5D20(((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1)->p00, ((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1)->p10, ((Object_140C26940_1_SUNITDMG_ApplyResistancesAndAbsorb*)pArg1)->p18, nLocal2 - nLocal3, pArg2->p30);
    }
    *pLocal1 = nLocal3;
    return nLocal3;
}

// 0x0000000140C26CB0
static int SUNITDMG_GetDamageReductionShift(D2DamageInfoStrc* pArg1)
{
    if (pArg1->hAttacker && pArg1->hTarget && pArg1->hAttacker != pArg1->hTarget && pArg1->ptDifficultyLevel)
    {
        if (!UnitGetType(pArg1->hAttacker))
        {
            if (!UnitGetType(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n2C;
            else if (MonsterIsHireable(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n30;
            else if (MONSTERS_IsPrimeEvil(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n34;
        }
        else if (MonsterIsHireable(pArg1->hAttacker))
        {
            if (!UnitGetType(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n40;
            if (MonsterIsHireable(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n44;
            else if (MONSTERS_IsBoss(nullptr, pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n48;
        }
        else if (MONSTERS_IsPrimeEvil(pArg1->hAttacker))
        {
            if (!UnitGetType(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n50;
            if (MonsterIsHireable(pArg1->hTarget))
                return pArg1->ptDifficultyLevel->n54;
            else if (UnitTestFlag((UNIT*)(pArg1->hTarget), (unsigned int)0x80000000))
                return pArg1->ptDifficultyLevel->n58;
        }
        else if (UnitTestFlag((UNIT*)(pArg1->hAttacker), (unsigned int)0x80000000) && !MonsterIsHireable(pArg1->hAttacker) && !UnitGetType(pArg1->hTarget))
            return pArg1->ptDifficultyLevel->n5C;
    }
    return 100;
}

// 0x0000000140C26EE0
static void SUNITDMG_ApplyFreezeDurationModifiers(D2DamageInfoStrc* pArg1)
{
    if ((*(Object_140C26EE0_1**)&pArg1->ptDamage)->n118 > 0 || (*(Object_140C26EE0_1**)&pArg1->ptDamage)->n11C > 0)
    {
        if (sub_0000000140912590((UNIT*)(pArg1->hTarget), 153, 0))
        {
            (*(Object_140C26EE0_1**)&pArg1->ptDamage)->n118 = 0;
            (*(Object_140C26EE0_1**)&pArg1->ptDamage)->n11C = 0;
        }
        else if (sub_0000000140912590((UNIT*)(pArg1->hTarget), 118, 0))
        {
            (*(Object_140C26EE0_1**)&pArg1->ptDamage)->n118 /= 2;
            (*(Object_140C26EE0_1**)&pArg1->ptDamage)->n11C /= 2;
        }
    }
    if ((*(Object_140C26EE0_1**)&pArg1->ptDamage)->n3C > 0 && StatsGetState(pArg1->hTarget, 133))
        (*(Object_140C26EE0_1**)&pArg1->ptDamage)->n3C = 0;
    if ((*(Object_140C26EE0_1**)&pArg1->ptDamage)->n28 > 0 && StatsGetState(pArg1->hTarget, 131))
        (*(Object_140C26EE0_1**)&pArg1->ptDamage)->n28 = 0;
}

// 0x0000000140C27030
static int SUNITDMG_GetMonsterDrain(void* pArg1, void* pArg2)
{
    if (UnitGetType((UNIT*)pArg2) != 1)
    {
        return 100;
    }
    Object_140C27030_2* pLocal1 = (Object_140C27030_2*)sub_0000000140C1DDE0((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140C27030_1 tLocal2;
    *(Object_140C27030*)(&tLocal2) = *(Object_140C27030*)((void*(*)(void*, void*, void*))sub_0000000140C99B60)(&tLocal2.n10, pArg1, pArg2);
    unsigned char nLocal3 = tLocal2.n00;
    return pLocal1->aF2[(unsigned int)nLocal3];
}

// 0x0000000140C270C0
static void SUNITDMG_ApplyLeech(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2DamageStrc* pArg4)
{
    if (pArg4->nLifeLeech == 0 && pArg4->nManaLeech == 0)
        return;
    int nLocal1 = SUNITDMG_GetMonsterDrain(pArg1, pArg3);
    if (nLocal1 <= 0)
        return;
    pArg4->nLifeLeech *= 64;
    pArg4->nManaLeech *= 64;
    int nLocal2 = 0;
    if (!UnitGetType(pArg2))
    {
        nLocal2 = 1;
        D2GameStrc* pLocal3 = SUNIT_GetGameFromUnit(pArg2);
        Object_140C270C0_1* pLocal4 = (Object_140C270C0_1*)DATATBLS_GetDifficultyLevelsTxtRecord(pLocal3->gameVersion, pLocal3->bDifficultyLevel);
        if (pLocal4->n1C != 0)
            pArg4->nLifeLeech /= pLocal4->n1C;
        if (pLocal4->n20 != 0)
            pArg4->nManaLeech /= pLocal4->n20;
    }
    else if (UnitGetType(pArg2) == 1 && MonsterIsHireable(pArg2))
        nLocal2 = 1;
    else
    {
        int nLocal5 = UnitGetType(pArg2);
        int nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x788);
        unsigned int nLocal7 = UnitGetMode((UNIT const*)pArg2);
        D2COMMON_11013_ConvertMode(pArg2, &nLocal5, &nLocal6, &nLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x78A);
        if (nLocal5 == 0)
            nLocal2 = 1;
    }
    int nLocal8 = pArg4->nPhysicalDamage;
    if (pArg4->dwHitFlags & 0x40)
        nLocal8 += pArg4->nFireDamage + pArg4->nLightningDamage + pArg4->nMagicDamage + pArg4->nColdDamage;
    nLocal8 = nLocal8 < StatsGetCurrentStat(pArg3, 6, 0) ? nLocal8 : StatsGetCurrentStat(pArg3, 6, 0);
    if (nLocal2 == 0)
    {
        int nLocal9 = 0;
        int nLocal10 = StatsGetCurrentStat(pArg3, 8, 0);
        int nLocal11 = StatsGetCurrentStat(pArg3, 10, 0);
        pArg4->nLifeLeech /= 64;
        pArg4->nManaLeech /= 64;
        nLocal9 += pArg4->nLifeLeech < nLocal8 ? pArg4->nLifeLeech : nLocal8;
        nLocal9 += pArg4->nManaLeech < nLocal10 ? pArg4->nManaLeech : nLocal10;
        nLocal9 += pArg4->nStaminaLeech < nLocal11 ? pArg4->nStaminaLeech : nLocal11;
        if (nLocal9 != 0)
        {
            if (nLocal1 != 100)
                nLocal9 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal9, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7AC);
            int nLocal12 = StatsGetCurrentMaxHP(pArg2);
            int nLocal13 = StatsGetCurrentStat(pArg2, 6, 0);
            nLocal9 = nLocal9 < nLocal12 - nLocal13 ? nLocal9 : nLocal12 - nLocal13;
            if (nLocal9 > 0)
            {
                sub_0000000140912830(pArg2, 6, nLocal9, 0);
                UNITS_SetOverlay(pArg2, (int)151, 0);
            }
        }
        return;
    }
    int nLocal14 = 0;
    int nLocal15 = 0;
    if (nLocal8 > 0)
    {
        int nLocal16 = pArg4->nManaLeech;
        if (nLocal16 != 0)
        {
            nLocal16 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal8, nLocal16, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7C3);
            if (nLocal1 != 100)
                nLocal16 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal16, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7C6);
            nLocal16 /= 64;
            SUNITDMG_AddLeechedMana(pArg2, nLocal16);
            nLocal14 = 1;
        }
        int nLocal17 = pArg4->nLifeLeech;
        if (nLocal17 != 0)
        {
            nLocal17 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal8, nLocal17, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7CF);
            if (nLocal1 != 100)
                nLocal17 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal17, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x7D2);
            nLocal17 /= 64;
            SUNITDMG_AddLeechedLife(pArg2, nLocal17);
            nLocal15 = 1;
        }
        if (nLocal15 != 0)
        {
            if (nLocal14 != 0)
            {
                if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 2))
                    UNITS_SetOverlay(pArg2, (int)152, 0);
                else
                    UNITS_SetOverlay(pArg2, (int)151, 0);
            }
            else
                UNITS_SetOverlay(pArg2, (int)151, 0);
            return;
        }
        if (nLocal14 != 0)
            UNITS_SetOverlay(pArg2, (int)152, 0);
    }
}

// 0x0000000140C27790
static void SUNITDMG_AddCombatRecord(void* pArg1, UNIT* pArg2, UNIT* pArg3, D2DamageStrc* pArg4)
{
    UNIT* ptSrcUnit = pArg2;
#line 2283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptSrcUnit);
    UNIT* ptDestUnit = pArg3;
#line 2285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(ptDestUnit);
    if (UnitGetType(pArg3) == 2 && (ptDestUnit->dwClassId == 7 || ptDestUnit->dwClassId == 11))
        return;
    if (ptDestUnit->dwUnitType != 1 && ptDestUnit->dwUnitType != 0)
        return;
    Object_140C27790_1* pLocal1 = (Object_140C27790_1*)sub_0000000140C2D2A0(sub_0000000141A00380());
    pLocal1->p00 = pArg1;
    pLocal1->n08 = ptSrcUnit->dwUnitType;
    pLocal1->n0C = ptSrcUnit->dwUnitId;
    pLocal1->n10 = ptDestUnit->dwUnitType;
    pLocal1->n14 = ptDestUnit->dwUnitId;
    pLocal1->tDamage = D2DamageStrc(*(D2DamageStrc const*)pArg4);
    pLocal1->p198 = (*(Object_140C27790_1**)&ptSrcUnit->p108);
    (*(Object_140C27790_1**)&ptSrcUnit->p108) = pLocal1;
}

// 0x0000000140C27950
static int SUNITDMG_ShouldSkipHitRecovery(UNIT* pArg1, D2DamageStrc* pArg2, int nArg3)
{
    if (StatsGetState(pArg1, 1))
        return 1;
    if (pArg2->nPoisonDamage != 0 && pArg2->nPoisonDamage == pArg2->nTotalDamage)
        return 1;
    if (pArg2->nTotalDamage < 256)
        return 1;
    int nLocal1 = StatsGetCurrentMaxHP(pArg1);
    int nLocal2;
    switch (nArg3)
    {
    case 1:
        nLocal2 = 16;
        break;
    case 2:
        nLocal2 = 8;
        break;
    case 3:
        nLocal2 = 16;
        break;
    case 4:
        nLocal2 = 32;
        break;
    case 5:
        nLocal2 = 64;
        break;
    case 6:
        nLocal2 = 8;
        break;
    case 7:
        nLocal2 = 16;
        break;
    case 8:
        nLocal2 = 32;
        break;
    case 9:
        nLocal2 = 16;
        break;
    case 10:
        nLocal2 = 8;
        break;
    case 11:
        nLocal2 = 8;
        break;
    case 12:
        nLocal2 = 16;
        break;
    default:
        nLocal2 = 16;
    }
    if (pArg2->nTotalDamage < nLocal1 / nLocal2)
        return 1;
    if (pArg2->nTotalDamage < nLocal1 / (nLocal2 / 2) && !(int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"), 0x93C)))
        return 1;
    if (pArg2->nTotalDamage < nLocal1 / (nLocal2 / 4) && !(int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"), 0x941)))
        return 1;
    int nLocal3;
    unsigned char nLocal4;
    if (UnitGetType(pArg1) == 1 && !(nLocal3 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x947), (nLocal4 = UnitGetGameVersion((UNIT const*)pArg1), sub_000000014049F0B0(nLocal4, nLocal3, 3))))
        return 1;
    return 0;
}

// 0x0000000140C27BF0
static void SUNITDMG_OpenBarricadeObject(UNIT* pArg1, int nArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)sub_000000014090E170(pLocal1);
        while (pLocal2)
        {
            UNIT* pLocal3 = sub_00000001409F4150(pLocal2);
            if (pLocal2 && UnitGetType(pLocal2) == 2 && UnitGetClassEx(pLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"), 0x95A) == nArg2)
            {
                D2CoordStrc tLocal4;
                UNITS_GetCoords(pLocal2, &tLocal4);
                D2CoordStrc tLocal5;
                UNITS_GetCoords(pArg1, &tLocal5);
                if (tLocal4.nX == tLocal5.nX && tLocal4.nY == tLocal5.nY)
                {
                    UNITS_ChangeAnimMode(pLocal2, 2);
                    UNITS_FreeCollisionPath(pLocal2);
                    break;
                }
            }
            pLocal2 = pLocal3;
        }
    }
}

// 0x0000000140C27CE0
static int SUNITDMG_GetHitClass(Object_140C27CE0_1* pArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_140C27CE0 tLocal2;
    *(long long*)((char*)&tLocal2 + 16) = (long long)(&pArg1->n34);
    *(int*)((char*)&tLocal2 + 24) = 48;
    tLocal2.p20 = &pArg1->n20;
    tLocal2.n28 = 32;
    tLocal2.p30 = &pArg1->n2C;
    tLocal2.n38 = 64;
    tLocal2.p40 = &pArg1->n38;
    tLocal2.n48 = 80;
    tLocal2.p50 = &pArg1->n34;
    tLocal2.n58 = 48;
    tLocal2.p60 = &pArg1->n20;
    tLocal2.n68 = 32;
    tLocal2.p70 = &pArg1->n2C;
    tLocal2.n78 = 64;
    tLocal2.p80 = &pArg1->n38;
    tLocal2.n88 = 80;
    tLocal2.n04 = 4;
    int nLocal3 = g_0000000149EA96B0 % 4;
    ++g_0000000149EA96B0;
    int nLocal4 = nLocal3;
    tLocal2.n00 = nLocal4 + 4;
    int nLocal5 = nLocal4;
    for (; nLocal5 < tLocal2.n00; ++nLocal5)
    {
        if (tLocal2.a10[nLocal5].p00->n00 > 0)
        {
            nLocal1 = tLocal2.a10[nLocal5].n08;
            break;
        }
    }
    if (!nLocal1 && pArg1->n04 & 0x2000)
    {
        nLocal1 = 16;
    }
    if (!nArg2)
    {
        nArg2 = 13;
    }
    return nArg2 | nLocal1;
}

// 0x0000000140C27ED0
static void SUNITDMG_ApplyHitClass(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C27ED0* pArg4)
{
    if (!pArg4->n148 && !(pArg4->n144 & 15))
    {
        pArg4->n144 = pArg4->n144 | UNITS_GetHitClass(pArg2);
    }
}

// 0x0000000140C27F40
static void SUNITDMG_SetHitClassIfUnset(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C27F40* pArg4)
{
    if (!pArg4->n148 && !(pArg4->n144 & 240))
    {
        pArg4->n144 = SUNITDMG_GetHitClass((Object_140C27CE0_1*)pArg4, pArg4->n144);
    }
}

// 0x0000000140C27FB0
static void SUNITDMG_SendHit(D2GameStrc* ptGame, UNIT* hAttacker, UNIT* hTarget, D2DamageStrc* ptDamage)
{
    int nType = UnitGetType(hTarget);
    if (nType == 0 || nType == 1)
    {
        int bHit = ptDamage->wResultFlags & 1 ? 1 : 0;
        int bCritical = bHit && ptDamage->wResultFlags & 0x2000 ? 1 : 0;
        int nHitClass = ptDamage->nHitClass;
        unsigned char nStrength = 0;
        if (bHit && ptDamage->nTotalDamage > 0)
        {
            int nMaxLife = StatsGetCurrentStat(hTarget, 7, 0) >> 8;
            float fStrength = ((const float&(*)(const float&, const float&, const float&))sub_00000001404ED230)((float)(ptDamage->nTotalDamage >> 8) / (float)nMaxLife, 0.0f, 1.0f);
            nStrength = (unsigned char)(int)(fStrength * 255.0f);
        }
        if (!bHit)
        {
            D2DamageStrc tDamage(*ptDamage);
            SUNITDMG_ApplyHitClass(ptGame, hAttacker, hTarget, (Object_140C27ED0*)(&tDamage));
            SUNITDMG_SetHitClassIfUnset(ptGame, hAttacker, hTarget, (Object_140C27F40*)(&tDamage));
            nHitClass = tDamage.nHitClass;
        }
        sub_0000000140DEEE70(hAttacker, hTarget, nStrength, bHit, bCritical, nHitClass);
    }
}

// 0x0000000140C281F0
static void SUNITDMG_DamageItems(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    if (!UnitGetType(pArg2))
    {
        UNIT* pLocal1 = sub_0000000140BE2AC0(pArg2);
        if (pLocal1)
            sub_0000000140C094B0(pArg1, pArg2, pLocal1);
    }
    if (UnitGetType(pArg3))
        return;
    D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xB9E);
    if (!pLocal2)
        return;
    Object_140C281F0 tLocal3 = {};
#line 2980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(snDurBodyTblSize == 7);
    int nLocal4 = 0;
    for (int nLocal5 = 0; nLocal5 < snDurBodyTblSize; ++nLocal5)
    {
        UNIT* pLocal6 = (UNIT*)sub_0000000140A6C8B0(pLocal2, g_00000001499C7D78[nLocal5].n00);
        if (pLocal6 && ITEMSIsA(pLocal6, 50))
        {
            tLocal3.ap00[nLocal5] = pLocal6;
            nLocal4 += g_00000001499C7D78[nLocal5].n04;
        }
    }
    if (nLocal4 > 0)
    {
        int nLocal7 = snDurBodyTblSize;
        D2SeedStrc* pLocal8 = UNITS_GetSeed(pArg3);
        int nLocal9 = sub_0000000140491100(pLocal8, nLocal7);
        int nLocal10 = sub_0000000140491100(UNITS_GetSeed(pArg3), nLocal4);
        do
        {
            if (tLocal3.ap00[nLocal9])
            {
                if (nLocal10 < g_00000001499C7D78[nLocal9].n04)
                {
                    sub_0000000140C094B0(pArg1, pArg3, tLocal3.ap00[nLocal9]);
                    break;
                }
                nLocal10 -= g_00000001499C7D78[nLocal9].n04;
            }
            nLocal9 = (nLocal9 + 1) % snDurBodyTblSize;
        } while (nLocal10 >= 0);
    }
}

// 0x0000000140C28460
static void* SUNITDMG_PreventMonsterHeal(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1;
    if (!UnitGetType(pArg1) && UnitGetType(pArg2) == 1 && sub_0000000140912590(pArg1, 117, 0) && !(nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg2), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"), 0xC89), MonsterClassTestFlag(UnitGetGameVersion((UNIT const*)pArg1), nLocal1, 32)))
    {
        Object_140C28460 tLocal2;
        memset(&tLocal2, 0, 48);
        tLocal2.p00 = pArg1;
        tLocal2.p08 = pArg2;
        tLocal2.n10 = 0;
        tLocal2.n14 = 1;
        tLocal2.n18 = 0x1D4C0;
        tLocal2.n1C = 31;
        tLocal2.n20 = 0;
        tLocal2.n24 = 52;
        return SKILLS_ApplyStateEffect(&tLocal2);
    }
}

// 0x0000000140C28560
static void SUNITDMG_ApplyTargetDefenseModifiers(void* pArg1, UNIT* pArg2, int* pArg3, int* pArg4)
{
    if (sub_0000000140912590((UNIT*)pArg1, 115, 0) && UnitGetType(pArg2) == 1 && !MonsterUniqueTestFlag(pArg2, 10) && !MONSTERS_IsBoss(nullptr, pArg2) && !MonsterIsHireable(pArg2))
        *pArg4 = 0;
    int nLocal1 = sub_0000000140912590((UNIT*)pArg1, 116, 0);
    if (nLocal1 > 0)
    {
        if (!UnitGetType(pArg2))
            nLocal1 /= 2;
        else if (UnitGetType(pArg2) == 1 && (MONSTERS_IsBoss(nullptr, pArg2) || MonsterUniqueTestFlag(pArg2, 2) || MonsterIsHireable(pArg2)))
            nLocal1 /= 2;
        nLocal1 = (nLocal1 > 0 ? nLocal1 : 0) < 100 ? nLocal1 > 0 ? nLocal1 : 0 : 100;
        int nLocal2 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(*pArg4, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xCBD);
        int nLocal3 = *pArg4;
        *pArg4 = nLocal3 - nLocal2;
    }
    int nLocal4 = sub_0000000140912590((UNIT*)pArg1, 123, 0);
    if (nLocal4 != 0 && MONSTERS_IsDemon(pArg2))
        *pArg3 += nLocal4;
    nLocal4 = sub_0000000140912590((UNIT*)pArg1, 124, 0);
    if (nLocal4 != 0 && MONSTERS_IsUndead(pArg2))
        *pArg3 += nLocal4;
}

// 0x0000000140C28790
static int SUNITDMG_GetWieldedTypeStatMax(void* hUnit)
{
#line 3578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = UNITS_GetInventory((UNIT*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xE02);
    if (pLocal4)
    {
        pLocal2 = sub_0000000140A6C8B0(pLocal4, 4);
        pLocal3 = sub_0000000140A6C8B0(pLocal4, 5);
    }
    Object_140C28790 tLocal6;
    int nLocal5 = sub_0000000140916770((UNIT*)hUnit, 348, &tLocal6, 32);
    int nLocal1 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal5; ++nLocal7)
    {
        int nLocal8 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
        int nLocal9 = tLocal6.a00[nLocal7].n04;
        if (nLocal8 <= 0)
        {
            nLocal1 = nLocal9;
        }
        else
        {
            if (pLocal3 && ITEMSIsA((UNIT*)pLocal3, nLocal8))
            {
                if (nLocal9 > nLocal1)
                {
                    nLocal1 = nLocal9;
                }
            }
            else
            {
                if (pLocal2 && ITEMSIsA((UNIT*)pLocal2, nLocal8) && nLocal9 > nLocal1)
                {
                    nLocal1 = nLocal9;
                }
            }
        }
    }
    return nLocal1;
}

// 0x0000000140C28960
static int SUNITDMG_ApplyDodge(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 0;
    if (!UnitGetType(pArg2))
    {
        unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg2);
        if (nLocal2 == 3 || nLocal2 == 2)
        {
            int nLocal3 = StatsGetCurrentStat(pArg2, 340, 0);
            if (nLocal3 > 0)
            {
                int nLocal4 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal3, nLocal4, (void*)"evades");
                if (nLocal4 < nLocal3)
                    nLocal1 |= 8;
            }
            return nLocal1;
        }
        int nLocal5 = SUNITDMG_GetWieldedTypeStatMax(pArg2);
        if (nLocal5 > 0)
        {
            int nLocal6;
            COMPOSIT_GetWeaponClassId(pArg2, ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xE4D), &nLocal6, -1, 1);
            if (nLocal6 == 13)
            {
                int nLocal7 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal5, nLocal7, (void*)"block");
                if (nLocal7 < nLocal5)
                {
                    nLocal1 |= 16;
                    return nLocal1;
                }
            }
        }
        if (nArg3 == 0)
        {
            int nLocal8 = StatsGetCurrentStat(pArg2, 338, 0);
            if (nLocal8 > 0)
            {
                int nLocal9 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal8, nLocal9, (void*)"dodges");
                if (nLocal9 < nLocal8)
                {
                    nLocal1 |= 4;
                    return nLocal1;
                }
            }
        }
        else
        {
            int nLocal10 = StatsGetCurrentStat(pArg2, 339, 0);
            if (nLocal10 > 0)
            {
                int nLocal11 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal10, nLocal11, (void*)"avoids");
                if (nLocal11 < nLocal10)
                {
                    nLocal1 |= 2;
                    return nLocal1;
                }
            }
        }
    }
    else
    {
        unsigned int nLocal12 = UnitGetMode((UNIT const*)pArg2);
        if (nLocal12 == 15 || nLocal12 == 2)
        {
            int nLocal13 = StatsGetCurrentStat(pArg2, 340, 0);
            if (nLocal13 > 0)
            {
                int nLocal14 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal13, nLocal14, (void*)"evades");
                if (nLocal14 < nLocal13)
                    nLocal1 |= 8;
            }
            return nLocal1;
        }
        int nLocal15 = SUNITDMG_GetWieldedTypeStatMax(pArg2);
        if (nLocal15 > 0)
        {
            int nLocal16;
            COMPOSIT_GetWeaponClassId(pArg2, ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xE90), &nLocal16, -1, 1);
            if (nLocal16 == 13)
            {
                int nLocal17 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal15, nLocal17, (void*)"block");
                if (nLocal17 < nLocal15)
                {
                    nLocal1 |= 16;
                    return nLocal1;
                }
            }
        }
        if (nArg3 == 0)
        {
            int nLocal18 = StatsGetCurrentStat(pArg2, 338, 0);
            if (nLocal18 > 0)
            {
                int nLocal19 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal18, nLocal19, (void*)"dodges");
                if (nLocal19 < nLocal18)
                {
                    nLocal1 |= 4;
                    return nLocal1;
                }
            }
        }
        else
        {
            int nLocal20 = StatsGetCurrentStat(pArg2, 339, 0);
            if (nLocal20 > 0)
            {
                int nLocal21 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100);
                sub_0000000140BC5310(SUNIT_GetGameFromUnit(pArg1), pArg1, pArg2, nLocal20, nLocal21, (void*)"avoids");
                if (nLocal21 < nLocal20)
                {
                    nLocal1 |= 2;
                    return nLocal1;
                }
            }
        }
    }
    return nLocal1;
}

// 0x0000000140C28F70
static int SUNITDMG_ApplyLevelDifferenceFactor(int nArg1, int nArg2, int nArg3)
{
    if (nArg2 <= nArg1)
    {
        int nLocal1 = nArg1 - nArg2;
        if (nLocal1 >= 11)
            nLocal1 = 10;
        if (g_0000000145D1D048[nLocal1] != 256)
            nArg3 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nArg3, g_0000000145D1D048[nLocal1], 256, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xFA0);
    }
    else if (nArg1 >= 25 && nArg2 > 0)
        nArg3 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nArg3, nArg1, nArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xFA7);
    else
    {
        int nLocal2 = nArg2 - nArg1;
        if (nLocal2 >= 11)
            nLocal2 = 10;
        if (g_0000000145D1D078[nLocal2] != 256)
            nArg3 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nArg3, g_0000000145D1D078[nLocal2], 256, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xFB2);
    }
    return nArg3;
}

// 0x0000000140C290A0
static int sub_0000000140C290A0(unsigned char nArg1, int nArg2, int nArg3)
{
    if (nArg3 <= 0)
    {
        return nArg3;
    }
    int nLocal1 = sub_0000000140924DB0(nArg1, nArg2);
    int nLocal2 = sub_0000000140924DB0(nArg1, 0);
    nArg3 = sub_0000000140C2F160(nArg3, nLocal1, nLocal2);
    return nArg3;
}

// 0x0000000140C29110
static int SUNITDMG_CapHirelingExperience(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, unsigned int nArg4)
{
    if (!UnitGetType(pArg2))
    {
    }
    else
    {
        UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
        if (!pLocal1 || UnitGetType(pLocal1))
            return 0;
        D2PetInfoStrc* pLocal2 = (D2PetInfoStrc*)PLAYERPETS_GetPetInfoFromPetGUID(pLocal1, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xFFE));
        if (!pLocal2)
            return 0;
        Object_140C29110_1* pLocal4 = (Object_140C29110_1*)sub_0000000140A8CB10(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, pLocal2->nId, nArg3);
        if (!pLocal4)
            return 0;
        int nLocal5 = sub_0000000140B007E0(nArg3, pLocal4->n20);
        int nLocal6 = sub_0000000140B007E0(nArg3 + 1, pLocal4->n20);
        unsigned int nLocal7 = (unsigned int)(nLocal6 - nLocal5) / 64;
        if (nArg4 > nLocal7)
            nArg4 = nLocal7;
    }
    return nArg4;
}

// 0x0000000140C29270
static int SUNITDMG_ComputeExperienceGain(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg5 > 0x7FFFFF)
    {
        nArg5 = 0x7FFFFF;
    }
    if (nArg5 <= 0)
    {
        return 1;
    }
    int nClass;
    if (!UnitGetType((UNIT*)pArg2))
        nClass = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x102E);
    else
        nClass = 0;
    if (nArg3 >= DATATBLS_GetMaxLevel(pArg1->gameVersion, nClass))
    {
        return 0;
    }
    nArg5 = SUNITDMG_ApplyLevelDifferenceFactor(nArg3, nArg4, nArg5);
    nArg5 = sub_0000000140C290A0(pArg1->gameVersion, nArg3, nArg5);
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 85, 0);
    if (nLocal1)
    {
        nArg5 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nArg5, nLocal1, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x1040);
    }
    nArg5 = SUNITDMG_CapHirelingExperience(pArg1, (UNIT*)pArg2, nArg3, nArg5);
    return nArg5;
}

// 0x0000000140C293B0
static void SUNITDMG_AddExperienceForPlayer(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (!pArg2 || UnitGetType(pArg2))
        return;
    int nLocal1 = STATLIST_GetUnitBaseStat(pArg2, 13, 0);
    unsigned int nLocal2 = nLocal1 + nArg4;
    int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x105B);
    int nLocal4 = DATATBLS_GetMaxLevel(pArg1->gameVersion, nLocal3) - 1;
    unsigned char nLocal5 = pArg1->gameVersion;
    unsigned int nLocal6 = DATATBLS_GetLevelThreshold(nLocal5, nLocal3, nLocal4);
    if (nLocal2 > nLocal6)
        nLocal2 = nLocal6;
    int nLocal7 = nLocal2 - nLocal1;
    STATLIST_SetUnitStat(pArg2, 29, nLocal7, 0);
    STATLIST_SetUnitStat(pArg2, 13, nLocal2, 0);
    int nLocal8 = DATATBLS_GetCurrentLevelFromExp(pArg1->gameVersion, nLocal3, nLocal2);
    if (nArg3 != nLocal8)
    {
        sub_0000000140DB0280(pArg1, pArg2);
        Object_140C293B0_1 tLocal9;
        sub_0000000140BC1400(&tLocal9);
        SUNITEVENT_Trigger(pArg1, 12, pArg2, nullptr, nullptr, &tLocal9);
        sub_0000000140BC1940(&tLocal9);
    }
}

// 0x0000000140C29590
static void SUNITDMG_PartyCallback_ComputePartyExperience(void* pArg1, UNIT* pArg2, Object_140C29590* pArg3)
{
    Object_140C29590* pnPartyExp = pArg3;
    if (UnitIsDead(pArg2))
        return;
    UNIT* pLocal1 = pnPartyExp->p00;
    if (pLocal1)
    {
        int nLocal2 = UnitGetGameX(pLocal1);
        int nLocal3 = UnitGetGameY(pLocal1);
        if (nLocal2 == 0)
            return;
        int nLocal4 = UnitGetGameX(pArg2);
        int nLocal5 = UnitGetGameY(pArg2);
        if (nLocal4 == 0)
            return;
        int nLocal6 = nLocal2 - nLocal4;
        int nLocal7 = nLocal3 - nLocal5;
        if ((unsigned int)(nLocal6 * nLocal6 + nLocal7 * nLocal7) > 0x1900)
            return;
    }
#line 4258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp"
    D2_ASSERT(pnPartyExp->nMembers < MAX_PLAYERS_PER_GAME);
    pnPartyExp->ap08[pnPartyExp->nMembers] = pArg2;
    int nLocal8 = StatsGetCurrentStat(pArg2, 12, 0);
    pnPartyExp->an48[pnPartyExp->nMembers] = nLocal8;
    pnPartyExp->n6C += pnPartyExp->an48[pnPartyExp->nMembers];
    ++pnPartyExp->nMembers;
}

// 0x0000000140C29730
static void SUNITDMG_DistributePartyExperience(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140C29730 tLocal1;
    memset(&tLocal1, 0, 112);
    tLocal1.p00 = pArg3;
    ((void(*)(D2GameStrc*, UNIT*, void (*)(void*, void*, void*), void*))PARTY_IteratePartyMembersInSameLevel)((D2GameStrc*)pArg1, (UNIT*)pArg2, (void(*)(void*,void*,void*))SUNITDMG_PartyCallback_ComputePartyExperience, &tLocal1);
    if (tLocal1.n68 <= 0 || tLocal1.n6C <= 0)
    {
        return;
    }
    if (tLocal1.n68 == 1)
    {
        int nLocal2 = SUNITDMG_ComputeExperienceGain((D2GameStrc*)pArg1, pArg2, nArg4, nArg5, nArg6);
        SUNITDMG_AddExperienceForPlayer((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg4, nLocal2);
        return;
    }
    void* pLocal3 = (void*)(long long)nArg6;
    void* pLocal4 = (void*)(long long)tLocal1.n68;
    void* pLocal5 = (char*)pLocal3 + (long long)pLocal3 * (long long)((char*)pLocal4 - 1) * 89 / 256;
    double fLocal6 = (double)(long long)pLocal5;
    double fLocal7 = (double)tLocal1.n6C;
    double fLocal8 = fLocal6 / fLocal7;
    int nLocal9 = 0;
    for (; nLocal9 < tLocal1.n68; ++nLocal9)
    {
        void* pLocal10 = (void*)tLocal1.a08[nLocal9];
        int nLocal11 = tLocal1.a48[nLocal9];
        double fLocal12 = (double)nLocal11;
        long long nLocal13 = (long long)(fLocal12 * fLocal8);
        if (nLocal13 > 0x7FFFFFFF)
        {
            nLocal13 = 0x7FFFFFFF;
        }
        int nLocal14 = *(int*)((char*)&nLocal13 + 0);
        nLocal14 = SUNITDMG_ComputeExperienceGain((D2GameStrc*)pArg1, pLocal10, nLocal11, nArg5, nLocal14);
        SUNITDMG_AddExperienceForPlayer((D2GameStrc*)pArg1, (UNIT*)pLocal10, nLocal11, nLocal14);
    }
}

// 0x0000000140C299A0
static void* SUNITDMG_GetExperienceOwner(void* pArg1, void* pArg2, void* pArg3)
{
    switch (UnitGetType((UNIT*)pArg2))
    {
    case 0:
        return pArg2;
    case 1:
        break;
    default:
        return 0;
    }
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg2);
    void* pLocal2 = 0;
    if (sub_00000001409D2CA0(pArg2))
    {
        pLocal2 = sub_0000000140912C50(pArg2, 0x800);
    }
    if (pArg3 && sub_00000001409D2CA0(pArg3))
    {
        pLocal2 = sub_0000000140912C50(pArg3, 0x800);
    }
    if (pLocal2)
    {
        int nLocal3 = sub_0000000140914810((D2StatListStrc*)pLocal2);
        int nLocal4 = sub_0000000140914850((D2StatListStrc*)pLocal2);
        pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)pArg1, nLocal3, nLocal4);
    }
    if (!pLocal1 || UnitGetType((UNIT*)pLocal1))
    {
        return 0;
    }
    return pLocal1;
}

// 0x0000000140C29AB0
static void SUNITDMG_AddExperienceForHireling(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    if (nArg5 <= 0)
        return;
    D2PetInfoStrc* pLocal1 = (D2PetInfoStrc*)PLAYERPETS_GetPetInfoFromPetGUID(pArg2, UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x112B));
    if (!pLocal1)
        return;
    Object_140C29AB0_1* pLocal3 = (Object_140C29AB0_1*)sub_0000000140A8CB10(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, pLocal1->nId, nArg4);
    if (!pLocal3)
        return;
    int nLocal4 = StatsGetCurrentStat(pArg2, 12, 0);
    if (nArg4 >= nLocal4)
        return;
    int nLocal5 = STATLIST_GetUnitBaseStat(pArg3, 13, 0);
    unsigned int nLocal6 = nLocal5 + nArg5 * 2;
    int nLocal7 = DATATBLS_GetMaxLevel(pArg1->gameVersion, 0) - 1;
    if (nArg4 >= nLocal7)
        return;
    STATLIST_SetUnitStat(pArg3, 13, nLocal6, 0);
    D2GAME_PACKETS_SendPacket0xA0_A1_A2(UnitGetClient(pArg2), pArg3, 13, nLocal5, nLocal6);
    int nLocal8 = nArg4;
    do
    {
        unsigned int nLocal9 = sub_0000000140B007E0(nLocal8 + 1, pLocal3->n20);
        if (nLocal9 > nLocal6)
            break;
        ++nLocal8;
    } while (nLocal8 < nLocal7);
    if (nLocal8 > nArg4)
    {
        MONSTERAI_UpdateMercStatsAndSkills(pArg1, pArg2, pArg3, nLocal8);
        MONSTERAI_SendMercStats(pArg1, pArg2, 0);
        SUNIT_AttachSound(pArg3, 98, pArg2);
        Object_140C29AB0_2 tLocal10;
        sub_0000000140BC1400(&tLocal10);
        SUNITEVENT_Trigger(pArg1, 12, pArg3, nullptr, nullptr, &tLocal10);
        sub_0000000140BC1940(&tLocal10);
    }
}

// 0x0000000140C2D2A0
void* sub_0000000140C2D2A0(void* pArg1)
{
    Object_140C2D2A0_1* pLocal1 = (Object_140C2D2A0_1*)sub_0000000141A00430();
    void* pLocal3 = operator new(416, ((void* (*)(void*, int, int))pLocal1->p00->p08)(pLocal1, 416, 16));
    __stosb((unsigned char*)pLocal3, 0, 416);
    void* pLocal4 = sub_0000000140C2DFC0((Object_140C2DFC0*)pLocal3);
    return pLocal4;
}

// 0x0000000140C2D6C0
int sub_0000000140C2D6C0(void* pArg1)
{
    return 7;
}

// 0x0000000140C2D760
static void* sub_0000000140C2D760(void* pArg1, Object_140C2D760* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_0000000140C2E900((Object_140C2E900_1*)pArg4, (Object_140C2E900_2*)pArg2);
    }
    *(Object_140C2D760_1*)pArg1 = *(Object_140C2D760_1*)pArg4;
    return pArg1;
}

// 0x0000000140C2D7E0
static void* sub_0000000140C2D7E0(void* pArg1, Object_140C2D7E0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_0000000140C2EA40((Object_140C2EA40_1*)pArg4, (sub_0000000140915D60_Owner*)pArg2);
    }
    *(Object_140C2D7E0_1*)pArg1 = *(Object_140C2D7E0_1*)pArg4;
    return pArg1;
}

// 0x0000000140C2D8A0
static void* sub_0000000140C2D8A0(Object_140C2D8A0* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->n01 = *pArg3;
    return pArg1;
}

// 0x0000000140C2DAE0
void* sub_0000000140C2DAE0(void* pArg1, Object_140C2DAE0* pArg2)
{
    sub_0000000140C2DC10(pArg1, pArg2);
    sub_0000000140BC3BF0(pArg1);
    unsigned char nLocal1;
    sub_0000000140C2D330(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}

// 0x0000000140C2DC50
void* Damage_14034DCB0(Object_140C2DC50* pArg1, Object_140C2DC50_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n20;
    pArg1->n24 = pArg2->n24;
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    pArg1->n38 = pArg2->n38;
    pArg1->n3C = pArg2->n3C;
    void* pLocal1 = &pArg1->n40;
    sub_0000000140C2DAE0(pLocal1, (Object_140C2DAE0*)(&pArg2->n40));
    pArg1->n118 = pArg2->n118;
    pArg1->n11C = pArg2->n11C;
    pArg1->n120 = pArg2->n120;
    pArg1->n124 = pArg2->n124;
    pArg1->n128 = pArg2->n128;
    pArg1->n12C = pArg2->n12C;
    pArg1->n130 = pArg2->n130;
    pArg1->n134 = pArg2->n134;
    pArg1->n138 = pArg2->n138;
    pArg1->t13C = pArg2->t13C;
    pArg1->n144 = pArg2->n144;
    pArg1->n148 = pArg2->n148;
    pArg1->n149 = pArg2->n149;
    pArg1->n14C = pArg2->n14C;
    pArg1->n150 = pArg2->n150;
    void* pLocal2 = &pArg1->n158;
    sub_0000000140C2DB60(pLocal2, &pArg2->n158);
    return pArg1;
}

// 0x0000000140C2DFC0
void* sub_0000000140C2DFC0(Object_140C2DFC0* pArg1)
{
    sub_0000000140C026E0(&pArg1->n18);
    return pArg1;
}

// 0x0000000140C2E660
static bool sub_0000000140C2E660(Object_140C2E660* pArg1, int nArg2)
{
    if (!nArg2 || !pArg1->n00)
    {
        return false;
    }
    D2StatesTxt* pLocal1 = (D2StatesTxt*)((void*)sub_000000014070C680(pArg1->n01, nArg2));
    if (!pLocal1 || !(((unsigned char*)&pLocal1->anFlags)[5] & ((int*)gdwBitMasks)[2]))
    {
        return false;
    }
    return true;
}

// 0x0000000140C2E900
static void sub_0000000140C2E900(Object_140C2E900_1* pArg1, Object_140C2E900_2* pArg2)
{
    pArg1->p00->n00 += pArg2->n04;
    pArg1->p08->n00 += pArg2->n08;
    SUNITDMG_ApplyPoisonDamage((UNIT*)pArg1->p10->p00, (UNIT*)pArg1->p18->p00, pArg2->n04, pArg2->n08, -1, -1, pArg2->n00);
}

// 0x0000000140C2EA40
static void sub_0000000140C2EA40(Object_140C2EA40_1* pArg1, sub_0000000140915D60_Owner* pArg2)
{
    void* pLocal1 = &(*pArg1->p00)->n40;
    Object_140C2EA40_2 tLocal2;
    tLocal2.n00 = pArg2->n00;
    unsigned char nLocal3 = *pArg1->p10;
    int nLocal4 = StatsGetCurrentStat(*pArg1->p08, 332, 0);
    int nLocal5 = sub_0000000140915D60(pArg2, 58);
    int nLocal6 = sub_0000000140915D60(pArg2, 57);
    UNIT* pLocal7 = *pArg1->p08;
    tLocal2.n04 = sub_0000000140C23DD0(pLocal7, nLocal6, nLocal5, nLocal4, 0, nLocal3);
    int nLocal8 = sub_0000000140915D60(pArg2, 326);
    int nLocal9 = StatsGetCurrentStat(*pArg1->p08, 101, 0);
    int nLocal10 = sub_0000000140915D60(pArg2, 59);
    tLocal2.n08 = sub_0000000140C23E70(nLocal10, nLocal9, 0, nLocal8);
    sub_0000000140C2F840(pLocal1, &tLocal2);
}

// 0x0000000140C2EDF0
static bool sub_0000000140C2EDF0(Object_140C2EDF0* pArg1, int nArg2)
{
    if (!nArg2 || !pArg1->n00)
    {
        return false;
    }
    D2StatesTxt* pLocal1 = (D2StatesTxt*)((void*)sub_000000014070C680(pArg1->n01, nArg2));
    if (!pLocal1 || !(((unsigned char*)&pLocal1->anFlags)[5] & ((int*)gdwBitMasks)[1]))
    {
        return false;
    }
    return true;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140C2EF10
