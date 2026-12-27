// Source/D2Common/Items/ItemMods.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 107 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "Fog/NarrowCast.h"
#include "D2Common/ItemsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define MAX_UNIQUE_ITEM_PROPERTIES 12

struct D2GemPropertyListsStrc;
struct D2InventoryStrc;
struct D2ItemKindFlagsStrc;
struct D2ItemKindStrc;
struct D2ItemsTxt;
struct D2PropertyStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct ItemStatCostTxt;
struct Object_140915220;
struct Object_140949BF0;
struct Object_140A7FFC0;
struct Object_140B1AC30;
struct Object_140B1AC30_1;
struct Object_140B1AC30_2;
struct Object_140B1AC30_3;
struct Object_140B1AF00;
struct Object_140B1AF00_1;
struct Object_140B1AF00_2;
struct Object_140B1AF00_3;
struct Object_140B1AF00_4;
struct Object_140B1B6F0;
struct Object_140B1B7D0;
struct Object_140B1B7D0_1;
struct Object_140B1B990;
struct Object_140B1BCE0;
struct Object_140B1BD20;
struct Object_140B1BDE0;
struct Object_140B1BDE0_1;
struct Object_140B1BDE0_2;
struct Object_140B1C240;
struct Object_140B1C240_1;
struct Object_140B1C8A0;
struct Object_140B1C8A0_1;
struct Object_140B1C8A0_2;
struct Object_140B1C8A0_3;
struct Object_140B1CE30;
struct Object_140B1CE30_1;
struct Object_140B1CEC0;
struct Object_140B1D9F0;
struct Object_140B1E5D0;
struct Object_140B1E8A0;
struct Object_140B1F0E0;
struct Object_140B1F530;
struct Object_140B1F700;
struct Object_140B1FC40;
struct Object_140B1FE30;
struct Object_140B1FFA0;
struct Object_140B200B0;
struct Object_140B202F0;
struct Object_140B203E0;
struct Object_140B20A30;
struct Object_140B20B80;
struct Object_140B20CC0;
struct Object_140B20E20;
struct Object_140B20F70;
struct Object_140B20F70_1;
struct Object_140B213B0;
struct Object_140B213B0_1;
struct Object_140B217E0;
struct Object_140B217E0_1;
struct Object_140B21CB0;
struct Object_140B21DD0;
struct Object_140B21F40;
struct Object_140B22070;
struct Object_140B22240;
struct Object_140B22470;
struct Object_140B22700;
struct Object_140B22B30;
struct Object_140B22E50;
struct Object_140B22FE0;
struct Object_140B23170;
struct Object_140B234A0;
struct Object_140B235C0;
struct Object_140B236E0;
struct Object_140B23800;
struct Object_140B23920;
struct Object_140B23BA0;
struct Object_140B23BA0_1;
struct Object_140B23BA0_2;
struct Object_140B23BA0_3;
struct Object_140B23BA0_4;
struct Object_140B23BA0_5;
struct Object_140B24000;
struct Object_140B24210;
struct Object_140B24210_1;
struct Object_140B24210_2;
struct Object_140B24300;
struct Object_140B24300_1;
struct Object_140B26C80;
struct Object_140B26C80_1;
struct Object_140B26C80_2;
struct Object_140B26C80_3;
struct Object_140B26C80_4;
struct Object_140B26C80_5;
struct Object_140B26C80_6;
struct Object_140B278E0;
struct Object_140B27A90;
struct Object_140B27BB0;
struct Object_140B27BB0_1;
struct Object_140B29820;
struct Object_140B29820_1;
struct Object_140B299A0;
struct Object_140B299E0;
struct Object_140B29A80;
struct Object_140B29A80_1;
struct Object_140B29D00;
struct Object_140B29D00_1;
struct Object_140B29D00_2;
struct Object_140B29D00_3;
struct Object_140B29D00_4;
struct Object_140B29D00_5;
struct Object_140B29D00_6;
struct Object_140B29DE0;
struct Object_140B2A000;
struct Property;
struct StatList;
struct Unit;

enum class Prop : unsigned short { None };
enum class E16 : unsigned short {};
enum class E8 : unsigned char {};
enum class Byte : unsigned char {};
enum
{
    MAX_MAGICITEM_PROPERTIES = 3,
};
enum
{
    nNumGemProperties = 3,
    MAX_GEMITEM_PROPERTIES = 3
};
typedef StatList* StatListHandle;

typedef void (*Fn_140B203E0)(bool, int, void*, void*, void*, int, int, int, int, void*);
typedef int (*Fn_140B24000)(bool, int, void*, void*, void*, int, short, short, int, int, int, void*);
struct D2PropertyStrc
{
    int tId;                                // 0x00
    int nParam;                             // 0x04
    int nMin;                               // 0x08
    int nMax;                               // 0x0C
};
struct D2GemPropertyListsStrc
{
    char _unk0x00[0x30];
    D2PropertyStrc tWeapon[3];              // 0x30
    D2PropertyStrc tHelm[3];                // 0x60
    D2PropertyStrc tShield[3];              // 0x90
};
struct D2ItemKindFlagsStrc
{
    bool b00;                               // 0x00
    bool b01;                               // 0x01
    bool b02;                               // 0x02
    bool b03;                               // 0x03
    bool b04;                               // 0x04
    bool b05;                               // 0x05
    bool b06;                               // 0x06
    bool b07;                               // 0x07
    bool b08;                               // 0x08
    bool b09;                               // 0x09
};
struct D2ItemKindStrc
{
    bool bSet;                              // 0x00
    int nItemType;                          // 0x04
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int dwAltCode;                          // 0x90
    char _unk0x94[0x34];
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    char _unk0xD0[0x4];
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
    int nDC;                                // 0xDC
    int nE0;                                // 0xE0
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    char _unk0xF4[0x4];
    int nF8;                                // 0xF8
    char _unk0xFC[0x6];
    unsigned short n102;                    // 0x102
    char _unk0x104[0x9];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x1];
    unsigned char nMinDamage;               // 0x10F
    unsigned char nMaxDamage;               // 0x110
    unsigned char n111;                     // 0x111
    unsigned char n112;                     // 0x112
    unsigned char n113;                     // 0x113
    unsigned char n114;                     // 0x114
    unsigned char n115;                     // 0x115
    unsigned short n116;                    // 0x116
    unsigned short n118;                    // 0x118
    unsigned short n11A;                    // 0x11A
    unsigned short n11C;                    // 0x11C
    unsigned char n11E;                     // 0x11E
    unsigned char n11F;                     // 0x11F
    char _unk0x120[0x1];
    unsigned char n121;                     // 0x121
    unsigned char n122;                     // 0x122
    char _unk0x123[0x1];
    bool b124;                              // 0x124
    char _unk0x125[0x7];
    unsigned char n12C;                     // 0x12C
    short nGemOffset;                       // 0x12E
    short n130;                             // 0x130
    char _unk0x132[0x7];
    unsigned char n139;                     // 0x139
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
    char _unk0x13C[0x5];
    unsigned char n141;                     // 0x141
    unsigned char n142;                     // 0x142
    char _unk0x143[0x1];
    unsigned char n144;                     // 0x144
    bool b145;                              // 0x145
    bool b146;                              // 0x146
    unsigned char n147;                     // 0x147
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    bool b14C;                              // 0x14C
    unsigned char n14D;                     // 0x14D
    char _unk0x14E[0x3];
    unsigned char n151;                     // 0x151
    unsigned char n152;                     // 0x152
    char _unk0x153[0x2];
    unsigned char n155;                     // 0x155
    char _unk0x156[0x67];
    unsigned char n1BD;                     // 0x1BD
};
struct D2SkillsTxt
{
    char _unk0x00[0x2C];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x1DD];
    short nItemEffect;                      // 0x20A
    char _unk0x20C[0x8];
    short nAiRating;                        // 0x214
    char _unk0x216[0x26];
    short n23C;                             // 0x23C
};
struct ItemStatCostTxt
{
    char _unk0x00[0x14];
    unsigned char nValShift;                // 0x14
};
struct Object_140949BF0
{
    void* sub_0000000140949BF0(unsigned long long);   // 0x0000000140949BF0
    void* _unk0x00[1];
};
struct Object_140B1AC30
{
    int n00;                            // 0x00
};
struct Object_140B1AC30_1
{
    int n00;                            // 0x00
};
struct Object_140B1AC30_2
{
    int n00;                            // 0x00
};
struct Object_140B1AC30_3
{
    int n00;                            // 0x00
};
struct Object_140B1AF00_1
{
    long long _unk0x00[2];
};
struct Object_140B1AF00
{
    char _unk0x00[0x98];
    Object_140B1AF00_1 a98[1];
};
struct Object_140B1AF00_3
{
    long long _unk0x00[2];
};
struct Object_140B1AF00_4
{
    long long _unk0x00[2];
};
struct Object_140B1AF00_2
{
    char _unk0x00[0x95];
    unsigned char n95;                  // 0x95
    char _unk0x96[0x2];
    Object_140B1AF00_3 a98[9];
    Object_140B1AF00_4 a128[1];
};
struct Object_140B1B6F0
{
    char _unk0x00[0x6A];
    short an6A[1];                          // 0x6A
    char _unk0x6C[0xC];
    short an78[1];                          // 0x78
};
struct Object_140B1B7D0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x42];
    short an6A[1];                          // 0x6A
    char _unk0x6C[0xC];
    short an78[1];                          // 0x78
};
struct Object_140B1B7D0_1
{
    char _unk0x00[0x20];
    short an20[1];                          // 0x20
};
struct Object_140B1B990
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
    short an10[1];                          // 0x10
    char _unk0x12[0xC];
    short an1E[1];                          // 0x1E
};
struct Object_140B1BCE0
{
    char _unk0x00[0x2];
    Prop n02;                 // 0x02
};
struct Object_140B1BD20
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_140B1BDE0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140B1BDE0_1
{
    Object_140B1BDE0* p00;                  // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int* p30;                               // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x10];
};
struct Object_140B1BDE0_2
{
    char _unk0x00[0x60];
};
struct Object_140B1C240_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140B1C240
{
    char _unk0x00[0x74];
    Object_140B1C240_1 at74[1];             // 0x74
};
#pragma pack(pop)
struct Object_140B1C8A0
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
};
struct Object_140B1C8A0_2
{
    char _unk0x00[16];
};
struct Object_140B1C8A0_3
{
    char _unk0x00[16];
};
struct Object_140B1C8A0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    Object_140B1C8A0_2 a14[8];
    Object_140B1C8A0_3 a94[1];
};
struct Object_140B1CE30_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_140B1CE30
{
    char _unk0x00[0x24];
    Object_140B1CE30_1 at24[1];             // 0x24
};
#pragma pack(pop)
struct Object_140B1CEC0
{
    char _unk0x00[0xC];
    D2PropertyStrc aProperties[MAX_UNIQUE_ITEM_PROPERTIES];     // 0x0C
};
struct Object_140B1D9F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140B1E5D0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B1E8A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B1F0E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B1F530
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int nModMin;                            // 0x08
    int nModMax;                            // 0x0C
};
struct Object_140B1F700
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B1FC40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B1FE30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B1FFA0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B200B0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B202F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B203E0
{
    Fn_140B203E0 p00;                       // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_140B20A30
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B20B80
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B20CC0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B20E20
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B20F70
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B20F70_1
{
    char _unk0x00[0x10F];
    unsigned char n10F;                 // 0x10F
    char _unk0x110[0x1];
    unsigned char n111;                 // 0x111
    char _unk0x112[0x1];
    unsigned char n113;                 // 0x113
};
struct Object_140B213B0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B213B0_1
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x1];
    unsigned char n112;                 // 0x112
    char _unk0x113[0x1];
    unsigned char n114;                 // 0x114
};
struct Object_140B217E0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B217E0_1
{
    char _unk0x00[0x110];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3];
    unsigned char n114;                 // 0x114
};
struct Object_140B21CB0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B21DD0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B21F40
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B22070
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B22240
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B22470
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B22700
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B22B30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B22E50
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140B22FE0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_140B23170
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B234A0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B235C0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B236E0
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B23800
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B23920
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B23BA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B23BA0_1
{
    char _unk0x00[0x18];
    unsigned char a18[8];
    unsigned short a20[1];
};
struct Object_140B23BA0_2
{
    long long _unk0x00[5];
};
struct Object_140B23BA0_3
{
    char _unk0x00[0x20];
    unsigned short a20[1];
};
struct Object_140B23BA0_4
{
    char _unk0x00[0x2];
};
struct Object_140B23BA0_5
{
    unsigned short n00;                 // 0x00
};
struct Object_140B24000
{
    char _unk0x00[0x2];
    unsigned char an02[1];                  // 0x02
    char _unk0x03[0x7];
    short an0A[1];                          // 0x0A
    char _unk0x0C[0xC];
    unsigned char an18[1];                  // 0x18
    char _unk0x19[0x7];
    short an20[1];                          // 0x20
};
struct Object_140B24210_1
{
    long long _unk0x00[3];
};
struct Object_140B24210
{
    char _unk0x00[0x8];
    Object_140B24210_1 a08[1];
};
struct Object_140B24210_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140B24300
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140B24300_1
{
    Object_140B24300* p00;                  // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int* p30;                               // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    void* p40;                              // 0x40
    void* _unk0x48[1];
};
struct Object_140B26C80
{
    long long _unk0x00[12];
};
struct Object_140B26C80_1
{
    Object_140B26C80_3* p00;            // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x8];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
};
struct Object_140B26C80_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140B26C80_4
{
    long long _unk0x00[3];
};
struct Object_140B26C80_3
{
    char _unk0x00[0x8];
    Object_140B26C80_4 a08[1];
};
struct Object_140B26C80_5
{
    Object_140B26C80_5() = default; Object_140B26C80_5(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B26C80_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140B278E0
{
    char _unk0x00[0x8];
};
struct Object_140B27A90
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    void* p40;                              // 0x40
};
struct Object_140B27BB0
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_140B27BB0_1
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_140B29820
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    Object_140B29820_1* p30;                // 0x30
};
struct Object_140B29820_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B299A0
{
    char _unk0x00[0x240];
    unsigned char n240;                     // 0x240
};
struct Object_140B299E0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_140B29A80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B29A80_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140B29D00
{
    Object_140B29D00_1* p00;            // 0x00
};
struct Object_140B29D00_2
{
    long long _unk0x00[3];
};
struct Object_140B29D00_1
{
    char _unk0x00[0x8];
    Object_140B29D00_2 a08[1];
};
struct Object_140B29D00_3
{
    unsigned int n00;                   // 0x00
};
struct Object_140B29D00_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B29D00_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_140B29D00_6
{
    int n00;                            // 0x00
};
struct Object_140B29DE0
{
    int n00;                            // 0x00
};
struct Object_140B2A000
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

extern int g_0000000145CF4DC8[];   // 0x0000000145CF4DC8
extern int g_0000000145CF4DF0[];   // 0x0000000145CF4DF0
extern int g_00000001499B7170[];   // 0x00000001499B7170
extern int g_00000001499B718C;   // 0x00000001499B718C
extern Object_140B203E0 g_00000001499B51E0[];   // 0x00000001499B51E0
extern int g_0000000149E92AF0;   // 0x0000000149E92AF0
extern Fn_140B24000 g_00000001499B50B0[];   // 0x00000001499B50B0
extern int g_00000001499B51D8;   // 0x00000001499B51D8



static int ITEMMODS_RollItemRange(UNIT* pArg1, int nMin, int nMax);
static void* ITEMMODS_GetAffixProperty(Object_140B1CE30* ptMods, unsigned int nMod);
static D2PropertyStrc* ITEMMODS_GetGradeProperty(Object_140B1CEC0* pRecord, unsigned int nMod);
static const D2PropertyStrc* ITEMMODS_GetGemProperty(const D2GemPropertyListsStrc* pLists, unsigned int nMod, unsigned int nType);
static void* ITEMMODS_GetModsProperty(void* pArg1, int nArg2, int nArg3, int nArg4);
static void* ITEMMODS_GetOrCreateStatList(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static int ITEMMODS_IsPercentArmorOrDamageStat(int nArg1);
static void ITEMMODS_SetItemBaseStats(unsigned char nArg1, UNIT* pArg2, int nArg3);
static void ITEMMODS_ShiftStatValue(int nArg1, int* pArg2);
static int ITEMMODS_AddRolledStatEx(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, D2PropertyStrc* pArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10);
static int ITEMMODS_AddValueStatEx(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10);
int ITEMMODS_AssignLayerStat(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1D9F0* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9);
static int ITEMMODS_AssignRolledStat(unsigned char nDataSet, int nOp, UNIT* pOwner, UNIT* pItem, const D2PropertyStrc* pProperty, int nStat, int bRemove, int nState, int nFlags, void* pContext);
static int ITEMMODS_AddValueStat(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10);
int ITEMMODS_ApplySocketCount(unsigned char, int, UNIT*, UNIT* pItem, const D2PropertyStrc* ptProperty);
int ITEMMODS_AssignIndestructible(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, UNIT* pArg10);
static int ITEMMODS_AssignRolledStatForceBase(unsigned char nDataSet, int nOp, UNIT* pOwner, UNIT* pItem, const D2PropertyStrc* pProperty, int nStat, int bRemove, int nState, int nFlags, void* pContext);
static int ITEMMODS_AddValueStatForceBase(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10);
int ITEMMODS_AssignAllResist(unsigned char nArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, D2PropertyStrc* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10);
int ITEMMODS_AssignAllMaxResist(unsigned char nArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, D2PropertyStrc* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10);
int ITEMMODS_AssignMinDamage(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1E5D0* ptProperty, void*, int nArg7, int nArg8, int nArg9, void* pArg10);
int ITEMMODS_AssignMaxDamage(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1E8A0* ptProperty, void*, int nArg7, int nArg8, int nArg9, void* pArg10);
int ITEMMODS_AssignDamagePercent(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, D2PropertyStrc* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10);
int ITEMMODS_AssignAllSkills(unsigned char nArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, D2PropertyStrc* pArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10);
int ITEMMODS_AssignChargedSkill(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1F0E0* ptProperty, int nArg6, void*, int nArg8, int nArg9);
int ITEMMODS_AssignByTimeStat(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1F530* ptProperty, int nArg6, void* pArg7, int nArg8, int nArg9);
int ITEMMODS_AssignStatPair(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1F700* pArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10);
int ITEMMODS_AssignStatTriple(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1FC40* pArg5, int nArg6, int nArg7, int nArg8, int nArg9);
int ITEMMODS_AssignSingleSkill(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, Object_140B1FE30* ptProperty, void* pArg6, int nArg7, int nArg8, int nArg9);
int ITEMMODS_AssignElemSkill(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1FFA0* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9);
int sub_0000000140B200B0(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, Object_140B200B0* pArg5, int nArg6, int nArg7, int nArg8, int nArg9);
int sub_0000000140B202F0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B202F0* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10);
static void ITEMMODS_DispatchPropertyAssign(unsigned char ver, int nArg2, void* pArg3, UNIT* pArg4, void* pArg5, int nArg6, int nArg7, int nArg8, short* ptProperty, int nArg10, int nArg11, void* pArg12);
static int ItemModsAddProperty(GameVersion ver, int nUnused, UNIT* hUnit, UNIT* hItem, const Property* ptProperty, int bSet, short nStat, unsigned short nParam, int nValue, int nState, int nFlags);
int sub_0000000140B23BA0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23BA0* ptProperty, int nArg6, unsigned short nArg7, void*, void*, int nArg10, int nArg11, void* pArg12);
static void sub_0000000140B24000(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int* ptProperty, int nArg9, int nArg10, void* pArg11);
static void sub_0000000140B24300(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, int* ptProperty, int nArg9, int nArg10, void* pArg11);


// 0x0000000140B1A600
int sub_0000000140B1A600(UNIT* hItem, int nSkill, int nLevel, int* pArg4, D2StatListStrc** pArg5)
{
    if (pArg4)
        *pArg4 = 0;
    if (pArg5)
        *pArg5 = nullptr;
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return 0;
    unsigned char ver = UnitGetGameVersion((UNIT const*)hItem);
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nSkill >= 0 && nSkill < DataTablesGetNumSkills(ver) && nLevel > 0 && nLevel <= 63);
    if (nSkill < 0 || nSkill >= DataTablesGetNumSkills(ver) || nLevel <= 0 || nLevel > 63)
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    int nLocal2 = (nSkill << pLocal1->nShiftedStuff) + (nLevel & pLocal1->nStuff);
    D2StatListStrc* pLocal3 = (D2StatListStrc*)sub_0000000140912C50(hItem, 64);
    while (pLocal3)
    {
        int nLocal4 = STATLIST_GetStatValue(ver, pLocal3, 204, (unsigned short)nLocal2);
        if (nLocal4 != 0)
        {
            int nLocal5 = nLocal4 & 0xFF;
            if (pArg4)
                *pArg4 = nLocal5;
            if (pArg5)
                *pArg5 = pLocal3;
            return 1;
        }
        pLocal3 = (D2StatListStrc*)sub_0000000140915440(pLocal3, 64);
    }
    D2InventoryStrc* pLocal6 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 286);
    if (!pLocal6)
        return 0;
    UNIT* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal6);
    while (pLocal7)
    {
        void* pLocal8;
        if ((pLocal8 = INVENTORY_UnitIsItem(pLocal7), sub_0000000140B1A600((UNIT*)pLocal8, nSkill, nLevel, pArg4, pArg5)))
            return 1;
        pLocal7 = (UNIT*)ItemGetNextItem(pLocal7);
    }
    return 0;
}

// 0x0000000140B1A8E0
int sub_0000000140B1A8E0(UNIT* hItem, int nArg2, int nArg3, int nArg4)
{
#line 314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hItem);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    int nLocal3 = (nArg2 << pLocal2->nShiftedStuff) + (nArg3 & pLocal2->nStuff);
    D2StatListStrc* pLocal4 = (D2StatListStrc*)sub_0000000140912C50(hItem, 64);
    while (pLocal4)
    {
        int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal4, 204, (unsigned short)nLocal3);
        if (nLocal5 != 0)
        {
            int nLocal6 = nLocal5 >> 8;
            if (nLocal6 <= 0 || nLocal6 > 255)
                return 0;
            nArg4 = (nArg4 > 0 ? nArg4 : 0) < nLocal6 ? nArg4 > 0 ? nArg4 : 0 : nLocal6;
            nLocal5 = (nLocal6 << 8) + (nArg4 & 0xFF);
            sub_0000000140914FB0(nLocal1, pLocal4, 204, nLocal5, (unsigned short)nLocal3, hItem);
            return 1;
        }
        pLocal4 = (D2StatListStrc*)sub_0000000140915440(pLocal4, 64);
    }
    D2InventoryStrc* pLocal7 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 344);
    if (!pLocal7)
        return 0;
    UNIT* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal7);
    while (pLocal8)
    {
        void* pLocal9;
        if ((pLocal9 = INVENTORY_UnitIsItem(pLocal8), sub_0000000140B1A8E0((UNIT*)pLocal9, nArg2, nArg3, nArg4)))
            return 1;
        pLocal8 = (UNIT*)ItemGetNextItem(pLocal8);
    }
    return 0;
}

// 0x0000000140B1AB80
void sub_0000000140B1AB80(int nArg1, int* pArg2, int* pArg3)
{
    *pArg2 = nArg1 & 0x1FF;
    *pArg3 = (nArg1 & 0x3E00) >> 9;
}

// 0x0000000140B1ABC0
int sub_0000000140B1ABC0(int nArg1, int nArg2)
{
    return nArg1 + (nArg2 << 9);
}

// 0x0000000140B1ABE0
void ITEMMODS_DecodeChanceSkill(int nArg1, int* pArg2, int* pArg3, int* pArg4)
{
    *pArg2 = nArg1 & 0x1FF;
    *pArg3 = (nArg1 & 0x3E00) >> 9;
    *pArg4 = (nArg1 & 0x1FC000) >> 14;
}

// 0x0000000140B1AC30
void sub_0000000140B1AC30(int nArg1, Object_140B1AC30* pArg2, Object_140B1AC30_1* pArg3, Object_140B1AC30_2* pArg4, Object_140B1AC30_3* pArg5)
{
    pArg2->n00 = nArg1 & 511;
    pArg3->n00 = (nArg1 & 0x3E00) >> 9;
    pArg4->n00 = (nArg1 & 0x3FC000) >> 14;
    pArg5->n00 = (nArg1 & 0x3FC00000) >> 22;
}

// 0x0000000140B1ACA0
int sub_0000000140B1ACA0(int nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5, int* pArg6)
{
    int nLocal1 = nArg1 & 3;
    int nLocal2 = ((nArg1 & 0xFFC) >> 2) - 256;
    int nLocal3 = ((nArg1 & 0x3FF000) >> 12) - 256;
    if (pArg4)
        *pArg4 = nLocal1;
    if (pArg5)
        *pArg5 = nLocal2;
    if (pArg6)
        *pArg6 = nLocal3;
    int nLocal4 = sub_000000014041DF40(nArg3 - nLocal1 * 90);
    nLocal4 = (nLocal4 + 7) / 15 * 15;
    nLocal4 = (nLocal4 > 0 ? nLocal4 : 0) < 359 ? nLocal4 > 0 ? nLocal4 : 0 : 359;
    if (nLocal4 > 180)
        nLocal4 = 360 - nLocal4;
    return nLocal3 - (nLocal3 - nLocal2) * nLocal4 / 180;
}

// 0x0000000140B1ADF0
int sub_0000000140B1ADF0(int nArg1, int nArg2, int nArg3)
{
    return nArg1 + (nArg2 << 9) + (nArg3 << 14);
}

// 0x0000000140B1AE20
void sub_0000000140B1AE20(int nArg1, int* pePlayer, int* pnTab, int* pnLevel)
{
#line 424 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(pePlayer && pnTab && pnLevel);
    int nLocal1 = nArg1 & 0x1F;
    *pePlayer = nLocal1 / 3;
    *pnTab = nLocal1 % 3;
    *pnLevel = (nArg1 & 0x3E0) >> 5;
}

// 0x0000000140B1AED0
int sub_0000000140B1AED0(int nArg1, int nArg2, int nArg3)
{
    return nArg1 * 3 + nArg2 + (nArg3 << 5);
}

// 0x0000000140B1AF00
void sub_0000000140B1AF00(int nArg1, void* pArg2, void* hItem, void* pMods, int nArg5, int nArg6)
{
#line 1648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(hItem, "hItem != nullptr");
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hItem);
    int nLocal2 = 0;
    int nLocal3 = 0;
    switch (nArg1)
    {
    case 0:
    {
        nLocal3 = 3;
        break;
    }
    case 1:
    {
        nLocal3 = 2;
        break;
    }
    case 2:
    case 5:
    {
        nLocal3 = 3;
        break;
    }
    case 3:
    {
        if (ItemGetFileIndex((UNIT*)hItem) < 0)
        {
            break;
        }
        Object_140B1AF00* pLocal4 = (Object_140B1AF00*)((void*)sub_000000014040F100(nLocal1, ItemGetFileIndex((UNIT*)hItem)));
        if (!pLocal4)
        {
            break;
        }
        int nLocal5 = 0;
        for (; nLocal5 < 12; ++nLocal5)
        {
            if (sub_0000000140A406E0(hItem) && ITEMMODSIsPropertyGroup(&pLocal4->a98[nLocal5]))
            {
                continue;
            }
            ITEMMODS_DispatchPropertyAssign(nLocal1, nArg1, 0, (UNIT*)hItem, 0, 0, 0, nArg6, (short*)(&pLocal4->a98[nLocal5]), 0, 64, 0);
        }
        return;
    }
    case 4:
    {
        int nLocal6 = ItemGetFileIndex((UNIT*)hItem);
        Object_140B1AF00_2* pLocal7 = (Object_140B1AF00_2*)((void*)sub_000000014040F000(nLocal1, nLocal6));
        if (!pLocal7)
        {
            return;
        }
        if (!ItemGetVersion((UNIT*)hItem))
        {
            int nLocal8 = 0;
            for (; nLocal8 < 2; ++nLocal8)
            {
                ITEMMODS_DispatchPropertyAssign(nLocal1, nArg1, 0, (UNIT*)hItem, 0, 0, 0, nArg6, (short*)(&pLocal7->a98[nLocal8]), 0, 64, 0);
            }
        }
        else
        {
            int nLocal9 = 0;
            for (; nLocal9 < 9; ++nLocal9)
            {
                if (sub_0000000140A406E0(hItem) && ITEMMODSIsPropertyGroup(&pLocal7->a98[nLocal9]))
                {
                    continue;
                }
                ITEMMODS_DispatchPropertyAssign(nLocal1, nArg1, 0, (UNIT*)hItem, 0, 0, 0, nArg6, (short*)(&pLocal7->a98[nLocal9]), 0, 64, 0);
            }
            int nLocal10 = 0;
            for (; nLocal10 < 10; ++nLocal10)
            {
                if (sub_0000000140A406E0(hItem) && ITEMMODSIsPropertyGroup(&pLocal7->a98[nLocal10]))
                {
                    continue;
                }
                int nLocal11 = nLocal10 / 2 + 2;
                ITEMMODS_DispatchPropertyAssign(nLocal1, nArg1, 0, (UNIT*)hItem, 0, 0, 0, nArg6, (short*)(&pLocal7->a128[nLocal10]), !pLocal7->n95 ? 0 : g_0000000145CF4DF0[nLocal11], !pLocal7->n95 ? 64 : g_0000000145CF4DC8[nLocal11], 0);
            }
        }
        return;
    }
    }
#line 1765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(pMods, "pMods");
    int nLocal12 = nLocal2;
    for (; nLocal12 < nLocal3; ++nLocal12)
    {
        void* pLocal13 = ITEMMODS_GetModsProperty(pMods, nArg1, nLocal12, nArg5);
        if (!sub_0000000140B1BD60((short*)pLocal13))
        {
            break;
        }
        ITEMMODS_DispatchPropertyAssign(nLocal1, nArg1, 0, (UNIT*)hItem, pMods, nLocal12, nArg5, nArg6, (short*)pLocal13, 0, 64, pArg2);
    }
}

// 0x0000000140B1B580
void sub_0000000140B1B580(void* pArg1, UNIT* pArg2)
{
    if (ITEMSIsA(pArg2, 45))
        sub_0000000140C05050(pArg2);
    if (ITEMSIsA(pArg2, 50))
    {
        int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x65B);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
        D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1628 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(ptItemStats);
        sub_00000001409127B0(pArg2, 31, ITEMSDataTestFlagsDebug(pArg2, 0x10000000, 0x65D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp") ? ptItemStats->nD8 : ptItemStats->nD4, 0);
    }
    if (ItemGetQuality(pArg2) != 2)
    {
        sub_0000000140B1AF00(ItemGetQuality(pArg2) == 7 ? 3 : 4, pArg1, pArg2, nullptr, 0, 0);
    }
}

// 0x0000000140B1B6F0
unsigned char sub_0000000140B1B6F0(unsigned char nArg1, int nArg2, Object_140B1B6F0* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 5; ++nLocal1)
    {
        if (pArg3->an78[nLocal1] <= 0)
            break;
        if (ITEMS_CheckItemTypeIdByItemId(nArg1, nArg2, pArg3->an78[nLocal1]))
            return 0;
    }
    nLocal1 = 0;
    for (; nLocal1 < 7; ++nLocal1)
    {
        if (pArg3->an6A[nLocal1] <= 0)
            return 0;
        if (ITEMS_CheckItemTypeIdByItemId(nArg1, nArg2, pArg3->an6A[nLocal1]))
            return 1;
    }
    return 0;
}

// 0x0000000140B1B7D0
int ITEMMODS_CanItemHaveMagicAffix(UNIT* pArg1, Object_140B1B7D0* pArg2)
{
    if (ItemGetVersion(pArg1) < 100 && (ITEMS_CheckIfStackable(pArg1) || ITEMS_CheckIfThrowable(pArg1)))
        return 0;
    if ((!ITEMS_CheckIfSocketable(pArg1) || ((bool(*)(void*))ITEMS_GetMaxSockets)(pArg1) <= 0) && sub_0000000140B1BD60((short*)(&pArg2->n24)))
    {
        if (!ITEMMODSIsMagicProperty(&pArg2->n24))
            return 0;
        int nLocal1 = pArg2->n24;
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140B1B7D0_1* pLocal3 = (Object_140B1B7D0_1*)sub_00000001408B8430(nLocal2, nLocal1);
        if (!pLocal3)
            return 0;
        if (pLocal3->an20[0] == 194)
            return 0;
    }
    int nLocal4 = 0;
    for (; nLocal4 < 5; ++nLocal4)
    {
        if (pArg2->an78[nLocal4] <= 0)
            break;
        if (ITEMSIsA(pArg1, pArg2->an78[nLocal4]))
            return 0;
    }
    nLocal4 = 0;
    for (; nLocal4 < 7; ++nLocal4)
    {
        if (pArg2->an6A[nLocal4] <= 0)
            return 0;
        if (ITEMSIsA(pArg1, pArg2->an6A[nLocal4]))
            return 1;
    }
    return 0;
}

// 0x0000000140B1B990
int sub_0000000140B1B990(UNIT* pArg1, Object_140B1B990* pArg2)
{
    if (ItemGetVersion(pArg1) < 100 && (ITEMS_CheckIfStackable(pArg1) || ITEMS_CheckIfThrowable(pArg1)))
        return 0;
    if (pArg2->n0E >= 100 && ItemGetVersion(pArg1) < 100)
        return 0;
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        if (pArg2->an1E[nLocal1] <= 0)
            break;
        if (ITEMSIsA(pArg1, pArg2->an1E[nLocal1]))
            return 0;
    }
    nLocal1 = 0;
    for (; nLocal1 < 7; ++nLocal1)
    {
        if (pArg2->an10[nLocal1] <= 0)
            return 0;
        if (ITEMSIsA(pArg1, pArg2->an10[nLocal1]))
            return 1;
    }
    return 0;
}

// 0x0000000140B1BAC0
int sub_0000000140B1BAC0(UNIT* hItem, const D2ItemKindFlagsStrc* ptFlags)
{
    D2ItemKindStrc atKinds[] = { { ptFlags->b02, 2 }, { ptFlags->b03, 24 }, { ptFlags->b04, 25 }, { ptFlags->b05, 26 }, { ptFlags->b06, 27 }, { ptFlags->b06, 35 }, { ptFlags->b07, 15 }, { ptFlags->b08, 16 }, { ptFlags->b09, 19 } };
    unsigned int nKinds = 9;
    int nItemType = ITEMSGetType(hItem);
    if (ptFlags->b01 && ITEMSIsA(hItem, 45) && nItemType != 26 && nItemType != 27 && nItemType != 35 && nItemType != 24 && nItemType != 25)
        return 1;
    if (ptFlags->b00 && ITEMSIsA(hItem, 50) && nItemType != 2 && nItemType != 15 && nItemType != 16 && nItemType != 19)
        return 1;
    for (unsigned int i = 0; i < nKinds; ++i)
    {
        if (nItemType == atKinds[i].nItemType && atKinds[i].bSet)
            return 1;
    }
    return 0;
}

// 0x0000000140B1BCE0
bool ITEMMODSIsMagicProperty(void* pArg1)
{
    return ((Object_140B1BCE0*)pArg1) && ((Object_140B1BCE0*)pArg1)->n02 == Prop::None;
}

// 0x0000000140B1BD20
bool ITEMMODSIsPropertyGroup(void* pArg1)
{
    return ((Object_140B1BD20*)pArg1) && *(E16*)&((Object_140B1BD20*)pArg1)->n02 == (E16)1;
}

// 0x0000000140B1BD60
bool sub_0000000140B1BD60(short* pArg1)
{
    return pArg1 && *pArg1 >= 0;
}

// 0x0000000140B1BDA0
bool sub_0000000140B1BDA0(short* pArg1)
{
    return *pArg1 >= 0;
}

// 0x0000000140B1BDE0
int sub_0000000140B1BDE0(unsigned char nArg1, void* pArg2, UNIT* pArg3, void* pArg4, int nArg5, int* ptProperty)
{
#line 4008 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ITEMMODSIsPropertyGroup(ptProperty));
    if (!ITEMMODSIsPropertyGroup(ptProperty))
        return 0;
    Object_140B1BDE0* pLocal1 = (Object_140B1BDE0*)sub_00000001408ED270(nArg1, *ptProperty);
    if (!pLocal1)
        return 0;
    int nLocal2 = 0;
    switch (ItemGetQuality(pArg3))
    {
    case 7:
        nLocal2 = 3;
        break;
    case 5:
        nLocal2 = 4;
    }
    Object_140B1BDE0_1 tLocal3;
    sub_0000000140B27A90((Object_140B27A90*)(&tLocal3));
    tLocal3.p00 = pLocal1;
    tLocal3.n08 = nLocal2;
    tLocal3.p10 = pArg2;
    tLocal3.p18 = pArg3;
    tLocal3.p20 = pArg4;
    tLocal3.n28 = nArg5;
    tLocal3.p30 = ptProperty;
    tLocal3.n38 = 0;
    tLocal3.n3C = 64;
    Object_140B1BDE0_2 tLocal4;
    sub_0000000140B27A30(&tLocal4);
    sub_0000000140B24210((Object_140B24210*)(tLocal3.p00), &tLocal4);
    int nLocal5;
    int nLocal6;
    int nLocal7;
    switch (Byte(pLocal1->n04))
    {
    case Byte(0):
        nLocal7 = sub_0000000140B297E0(&tLocal3, &tLocal4);
        sub_0000000140B27B70(&tLocal4);
        return nLocal7;
        break;
    case Byte(1):
        nLocal6 = sub_0000000140B29820((Object_140B29820*)(&tLocal3), &tLocal4);
        sub_0000000140B27B70(&tLocal4);
        return nLocal6;
        break;
    case Byte(2):
        nLocal5 = sub_0000000140B298E0(&tLocal3, &tLocal4);
        sub_0000000140B27B70(&tLocal4);
        return nLocal5;
        break;
    default:
#line 4061 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(false);
    }
    int nLocal8 = 0;
    sub_0000000140B27B70(&tLocal4);
    return nLocal8;
}

// 0x0000000140B1C070
void sub_0000000140B1C070(int nArg1, void* pArg2, UNIT* hItem, void* pArg4, int nArg5, int nArg6, void* ptProperty, int nArg8, int nArg9, void* pArg10)
{
#line 4079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!sub_0000000140B1BD60((short*)ptProperty))
        return;
#line 4086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hItem != nullptr);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hItem);
    if (ITEMMODSIsMagicProperty(ptProperty))
    {
        ((void(*)(unsigned char, int, void*, void*, void*, int, int, void*, int, int, void*))sub_0000000140B24000)(nLocal1, nArg1, pArg2, hItem, pArg4, nArg5, nArg6, ptProperty, nArg8, nArg9, pArg10);
        return;
    }
    if (ITEMMODSIsPropertyGroup(ptProperty))
        sub_0000000140B24300(nLocal1, nArg1, pArg2, hItem, pArg4, nArg5, nArg6, (int*)ptProperty, nArg8, nArg9, pArg10);
}

// 0x0000000140B1C240
int sub_0000000140B1C240(UNIT* pArg1, void* pArg2, int nArg3)
{
    Object_140B1C240* pLocal1 = (Object_140B1C240*)ITEMS_GetRunesTxtRecordFromItem(pArg1);
    if (!pLocal1)
        return 0;
    void* pLocal2 = (void*)((unsigned long long(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)(pArg1, 171, 64);
    if (pLocal2)
        return 0;
    ItemSetFlags(pArg1, 0x4000000, 1);
    int nLocal3 = 0;
    UNIT* pLocal4 = (UNIT*)sub_0000000140913120(pArg1, &nLocal3);
    if (pLocal4)
        sub_0000000140916380(pLocal4, pArg1);
    int nLocal5 = 0;
    while (nLocal5 < 7 && sub_0000000140B1BD60((short*)(&pLocal1->at74[nLocal5])))
    {
        Object_140B1C240_1* pLocal6 = &pLocal1->at74[nLocal5];
        sub_0000000140B1C070(6, pArg1, (UNIT*)pArg2, nullptr, nLocal5, 0, pLocal6, 171, 64, nullptr);
        ++nLocal5;
    }
    sub_0000000140915DB0(pArg1, (void*)((unsigned long long(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)(pArg1, 171, 64));
    if (pLocal4)
        sub_0000000140912FC0(pLocal4, pArg1, nLocal3);
    return 1;
}

// 0x0000000140B1C400
void sub_0000000140B1C400(UNIT* hItem)
{
#line 1786 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hItem);
    ItemSetFlags(hItem, 0x400000, 1);
    if (ITEMSIsA(hItem, 45))
    {
        STATLIST_SetUnitStat(hItem, 21, STATLIST_GetUnitBaseStat(hItem, 21, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 22, STATLIST_GetUnitBaseStat(hItem, 22, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 23, STATLIST_GetUnitBaseStat(hItem, 23, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 24, STATLIST_GetUnitBaseStat(hItem, 24, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 159, STATLIST_GetUnitBaseStat(hItem, 159, 0) * 3 / 2, 0);
        STATLIST_SetUnitStat(hItem, 160, STATLIST_GetUnitBaseStat(hItem, 160, 0) * 3 / 2, 0);
        return;
    }
    STATLIST_SetUnitStat(hItem, 31, STATLIST_GetUnitBaseStat(hItem, 31, 0) * 3 / 2, 0);
}

// 0x0000000140B1C5C0
void sub_0000000140B1C5C0(UNIT* pArg1)
{
    int nLocal1 = g_00000001499B718C;
    D2SeedStrc* pLocal2 = ITEMS_GetItemSeed(pArg1);
    unsigned int nLocal3 = sub_0000000140A3ED60(pLocal2, nLocal1);
    ITEMS_SetItemRow(pArg1, g_00000001499B7170[(unsigned long long)nLocal3]);
    if (g_00000001499B7170[(unsigned long long)nLocal3] == 9)
    {
        nLocal3 = sub_0000000140A3ED90(ITEMS_GetItemSeed(pArg1), 4) + 1;
        nLocal3 <<= 8;
    }
    else if (g_00000001499B7170[(unsigned long long)nLocal3] == 7)
    {
        nLocal3 = sub_0000000140A3ED90(ITEMS_GetItemSeed(pArg1), 4) + 1;
        nLocal3 <<= 8;
    }
    else
        nLocal3 = 1;
    STATLIST_SetUnitStat(pArg1, 71, nLocal3, 0);
}

// 0x0000000140B1C6B0
void sub_0000000140B1C6B0(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
        return;
    ITEMMODS_DispatchPropertyAssign(UnitGetGameVersion((UNIT const*)pArg1), 7, nullptr, pArg1, pArg2, 0, 0, 0, (short*)pArg2, 0, 64, nullptr);
}

// 0x0000000140B1C740
int sub_0000000140B1C740(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg2;
    if (nLocal1 == 0)
    {
        nLocal1 = nArg3 - SKILLS_GetLevelRequirementForCharges(nArg1, nArg4);
        nLocal1 = nLocal1 / 4 + 1;
        nLocal1 = (nLocal1 > 1 ? nLocal1 : 1) < DataTablesGetSkillMax(nArg1, nArg4) ? nLocal1 > 1 ? nLocal1 : 1 : DataTablesGetSkillMax(nArg1, nArg4);
    }
    else if (nLocal1 < 0)
    {
        int nLocal2 = SKILLS_GetLevelRequirementForCharges(nArg1, nArg4);
        int nLocal3 = 99 - nLocal2;
        if (nLocal3 < 1)
            nLocal3 = 1;
        nLocal3 /= -nLocal1;
        if (nLocal3 < 1)
            nLocal3 = 1;
        nLocal1 = (nArg3 - nLocal2) / nLocal3;
        if (nLocal1 <= 0)
            nLocal1 = 1;
    }
    return nLocal1;
}

// 0x0000000140B1C8A0
void sub_0000000140B1C8A0(void* pArg1, void* pArg2, int nArg3)
{
#line 1891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nArg3, "nUnitState != UNIT_STATE_NONE");
    if (!nArg3)
    {
        return;
    }
#line 1896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return;
    }
    if (ItemGetQuality((UNIT*)pArg2) != 5)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140B1C8A0* pLocal2 = (Object_140B1C8A0*)((void*)sub_000000014040F000(nLocal1, ItemGetFileIndex((UNIT*)pArg2)));
    if (!pLocal2)
    {
        return;
    }
    Object_140B1C8A0_1* pLocal3 = (Object_140B1C8A0_1*)((void*)sub_00000001408B8550(nLocal1, pLocal2->n30));
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = ITEMS_GetSetItemsMask(pArg1, pArg2, 1);
    int nLocal5 = ITEMMODS_GetSetItemsCountFromMask(nLocal4);
    int nLocal6 = (nLocal5 < pLocal3->n0C - 1 ? nLocal5 : pLocal3->n0C - 1) - 1;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal6 << 1; ++nLocal7)
    {
        void* pLocal8 = &pLocal3->a14[nLocal7];
        if (sub_0000000140B1BD60((short*)pLocal8))
        {
            ITEMMODS_DispatchPropertyAssign(nLocal1, 4, pArg1, (UNIT*)pArg2, 0, nLocal7, 0, 0, (short*)pLocal8, nArg3, 0, 0);
        }
    }
    if (nLocal5 < pLocal3->n0C)
    {
        return;
    }
    int nLocal9 = 0;
    for (; nLocal9 < 8; ++nLocal9)
    {
        void* pLocal10 = &pLocal3->a94[nLocal9];
        if (!sub_0000000140B1BD60((short*)pLocal10))
        {
            break;
        }
        ITEMMODS_DispatchPropertyAssign(nLocal1, 4, pArg1, (UNIT*)pArg2, 0, nLocal9, 0, 0, (short*)pLocal10, nArg3, 0, 0);
    }
}

// 0x0000000140B1CBF0
static int ITEMMODS_RollItemRange(UNIT* pArg1, int nMin, int nMax)
{
    if (nMin == nMax)
        return nMin;
    if (nMax < nMin)
    {
        int nLocal1 = nMax;
        nMax = nMin;
        nMin = nLocal1;
    }
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nMin <= nMax);
    int nLocal2 = 0;
    if (ItemGetVersion(pArg1) >= 1)
        nLocal2 = nMax - nMin + 1;
    else
        nLocal2 = nMax - nMin;
    int nValue = sub_0000000140A20210(ITEMS_GetItemSeed(pArg1), nLocal2) + nMin;
#line 69 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nValue <= nMax);
    return nValue;
}

// 0x0000000140B1CE30
static void* ITEMMODS_GetAffixProperty(Object_140B1CE30* ptMods, unsigned int nMod)
{
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptMods);
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nMod < MAX_MAGICITEM_PROPERTIES && nMod >= 0);
    return &ptMods->at24[(unsigned long long)nMod];
}

// 0x0000000140B1CEC0
static D2PropertyStrc* ITEMMODS_GetGradeProperty(Object_140B1CEC0* pRecord, unsigned int nMod)
{
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nMod < MAX_UNIQUE_ITEM_PROPERTIES && nMod >= 0);
    return &pRecord->aProperties[nMod];
}

// 0x0000000140B1CF20
static const D2PropertyStrc* ITEMMODS_GetGemProperty(const D2GemPropertyListsStrc* pLists, unsigned int nMod, unsigned int nType)
{
    const D2PropertyStrc* apProperties[3] = { pLists->tWeapon, pLists->tHelm, pLists->tShield };
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nType < nNumGemProperties, "nType < nNumGemProperties");
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nMod < MAX_GEMITEM_PROPERTIES && nMod >= 0, "nMod < MAX_GEMITEM_PROPERTIES && nMod >= 0");
    return &apProperties[nType][nMod];
}

// 0x0000000140B1D000
static void* ITEMMODS_GetModsProperty(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    switch (nArg2)
    {
    case 0:
        return ((void*(*)(void*, int))ITEMMODS_GetAffixProperty)(pArg1, nArg3);
    case 1:
        return ITEMMODS_GetGradeProperty((Object_140B1CEC0*)pArg1, nArg3);
    case 2:
        return ((void*(*)(void*, int, int))ITEMMODS_GetGemProperty)(pArg1, nArg3, nArg4);
    case 3:
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "0");
        return 0;
    case 4:
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "0");
        return 0;
    case 5:
        return ((void*(*)(void*, int, int))ITEMMODS_GetGemProperty)(pArg1, nArg3, nArg4);
    case 6:
        return pArg1;
    case 7:
        return pArg1;
    default:
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "0");
        return 0;
    }
}

// 0x0000000140B1D160
static void* ITEMMODS_GetOrCreateStatList(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2StatListStrc* hStatsList = nullptr;
    if (pArg1)
    {
        hStatsList = (D2StatListStrc*)((unsigned long long(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)(pArg1, nArg3, nArg4);
        if (!hStatsList)
        {
            hStatsList = (D2StatListStrc*)sub_0000000140914660(nArg4, 0, 4, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 482));
            sub_0000000140911120(pArg1, (D2StatListExStrc*)hStatsList, 1);
            sub_0000000140914A40(hStatsList, nArg3);
        }
    }
    else
    {
        hStatsList = (D2StatListStrc*)((unsigned long long(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)(pArg2, nArg3, nArg4);
        if (!hStatsList)
        {
            hStatsList = (D2StatListStrc*)sub_0000000140914660(nArg4, 0, 4, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 493));
            sub_0000000140911120(pArg2, (D2StatListExStrc*)hStatsList, 1);
            sub_0000000140914A40(hStatsList, nArg3);
        }
    }
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    return hStatsList;
}

// 0x0000000140B1D2B0
static int ITEMMODS_IsPercentArmorOrDamageStat(int nArg1)
{
    int nLocal1 = nArg1;
    if (nLocal1 != 16 && nLocal1 != 17 && nLocal1 != 18)
    {
    }
    else
        return 1;
    return 0;
}

// 0x0000000140B1D2F0
static void ITEMMODS_SetItemBaseStats(unsigned char nArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1;
    D2ItemsTxt* pLocal2 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nArg1, (unsigned int)(UnitGetItemCode(pArg2)), &nLocal1);
    if (!pLocal2)
        return;
    switch (nArg3)
    {
    case 16:
    case 31:
        if (ITEMSIsA(pArg2, 50) && pLocal2->nD8 != 0)
        {
            int nLocal3 = STATLIST_GetUnitBaseStat(pArg2, 31, 0);
            if (nLocal3 <= pLocal2->nD8)
                nLocal3 = pLocal2->nD8 + 1;
            STATLIST_SetUnitStat(pArg2, 31, nLocal3, 0);
        }
        break;
    case 17:
    case 22:
        if (ITEMSIsA(pArg2, 45))
        {
            if (pLocal2->nMaxDamage)
                STATLIST_SetUnitStat(pArg2, 22, pLocal2->nMaxDamage, 0);
            if (pLocal2->n114)
                STATLIST_SetUnitStat(pArg2, 24, pLocal2->n114, 0);
            if (ITEMS_CheckIfThrowable(pArg2) && pLocal2->n112)
                STATLIST_SetUnitStat(pArg2, 160, pLocal2->n112, 0);
        }
        break;
    case 18:
    case 21:
        if (ITEMSIsA(pArg2, 45))
        {
            if (pLocal2->nMinDamage)
                STATLIST_SetUnitStat(pArg2, 21, pLocal2->nMinDamage, 0);
            if (pLocal2->n113)
                STATLIST_SetUnitStat(pArg2, 23, pLocal2->n113, 0);
            if (ITEMS_CheckIfThrowable(pArg2) && pLocal2->n111)
                STATLIST_SetUnitStat(pArg2, 159, pLocal2->n111, 0);
        }
    }
}

// 0x0000000140B1D5A0
static void ITEMMODS_ShiftStatValue(int nArg1, int* pArg2)
{
    switch (nArg1)
    {
    case 8:
    case 9:
    case 217:
        *pArg2 <<= 8;
        break;
    case 6:
    case 7:
    case 216:
        *pArg2 <<= 8;
        break;
    case 10:
    case 11:
        *pArg2 <<= 8;
        break;
    case 57:
    case 58:
        *pArg2 = *pArg2;
    }
}

// 0x0000000140B1D740
static int ITEMMODS_AddRolledStatEx(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, D2PropertyStrc* pArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    int nLocal1;
    if (nArg8 != 0)
        nLocal1 = sub_0000000140B1CD10(pArg4, pArg5->nMin, pArg5->nMax);
    else
        nLocal1 = ITEMMODS_RollItemRange(pArg4, pArg5->nMin, pArg5->nMax);
    if (nArg8 != 0 || nArg2 == 1)
        ITEMMODS_SetItemBaseStats(nArg1, pArg4, nArg6);
    if (nLocal1 == 0)
        return 0;
    ITEMMODS_ShiftStatValue(nArg6, (int*)(&nLocal1));
    D2StatListStrc* hStatsList = (D2StatListStrc*)ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, pArg4, nArg9, nArg10);
#line 649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    if (nArg7 != 0)
    {
        int nLocal2 = STATLIST_GetStatValue(nArg1, hStatsList, nArg6, 0);
        nLocal1 = nLocal2 * -1;
    }
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nArg6, nLocal1, 0);
    if (nArg6 == 58)
        StatListAddStat(nArg1, (Object_140915220*)hStatsList, 326, 1, 0);
    return 1;
}

// 0x0000000140B1D8E0
static int ITEMMODS_AddValueStatEx(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    if (nArg8 != 0 || nArg2 == 1)
        ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, nArg6);
    if (nArg5 == 0)
        return 0;
    ITEMMODS_ShiftStatValue(nArg6, (int*)(&nArg5));
    D2StatListStrc* hStatsList = (D2StatListStrc*)ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg9, nArg10);
#line 691 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    if (nArg7 != 0)
    {
        int nLocal1 = STATLIST_GetStatValue(nArg1, hStatsList, nArg6, 0);
        nArg5 = nLocal1 * -1;
    }
    StatListAddStat(nArg1, hStatsList, nArg6, nArg5, 0);
    return 1;
}

// 0x0000000140B1D9F0
int ITEMMODS_AssignLayerStat(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1D9F0* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9)
{
#line 720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    int nLocal1 = ptProperty->n04;
    if (nLocal1 == 0)
        return 0;
    if (ITEMMODS_IsPercentArmorOrDamageStat(nArg6) || nArg2 == 1)
        ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, nArg6);
    ITEMMODS_ShiftStatValue(nArg6, (int*)(&nLocal1));
    D2StatListStrc* hStatsList = (D2StatListStrc*)ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg8, nArg9);
#line 734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    if (nArg7 != 0)
        nLocal1 = -STATLIST_GetStatValue(nArg1, hStatsList, nArg6, 0);
    StatListAddStat(nArg1, hStatsList, nArg6, nLocal1, 0);
    return 1;
}

// 0x0000000140B1DB30
static int ITEMMODS_AssignRolledStat(unsigned char nDataSet, int nOp, UNIT* pOwner, UNIT* pItem, const D2PropertyStrc* pProperty, int nStat, int bRemove, int nState, int nFlags, void* pContext)
{
    return ((int(*)(unsigned char, int, UNIT*, UNIT*, const D2PropertyStrc*, int, int, int, int, int, void*))ITEMMODS_AddRolledStatEx)(nDataSet, nOp, pOwner, pItem, pProperty, nStat, bRemove, 0, nState, nFlags, pContext);
}

// 0x0000000140B1DBC0
static int ITEMMODS_AddValueStat(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    void* pLocal1 = pArg10;
    return ITEMMODS_AddValueStatEx(nArg1, nArg2, pArg3, pArg4, nArg5, nArg6, nArg7, 0, nArg8, nArg9);
}

// 0x0000000140B1DC50
int ITEMMODS_ApplySocketCount(unsigned char, int, UNIT*, UNIT* pItem, const D2PropertyStrc* ptProperty)
{
#line 763 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    ItemSetFlags(pItem, 0x800, 1);
    ITEMS_SetSockets(pItem, ptProperty->nParam);
    return 1;
}

// 0x0000000140B1DCD0
int ITEMMODS_AssignIndestructible(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9, UNIT* pArg10)
{
    if (pArg10 && UnitGetType(pArg10) == 4)
    {
        sub_00000001409127B0(pArg10, 73, 0, 0);
        sub_00000001409127B0(pArg10, 72, 0, 0);
    }
    else
    {
        sub_00000001409127B0((UNIT*)pArg4, 73, 0, 0);
        sub_00000001409127B0((UNIT*)pArg4, 72, 0, 0);
    }
    return 1;
}

// 0x0000000140B1DD70
static int ITEMMODS_AssignRolledStatForceBase(unsigned char nDataSet, int nOp, UNIT* pOwner, UNIT* pItem, const D2PropertyStrc* pProperty, int nStat, int bRemove, int nState, int nFlags, void* pContext)
{
    return ((int(*)(unsigned char, int, UNIT*, UNIT*, const D2PropertyStrc*, int, int, int, int, int, void*))ITEMMODS_AddRolledStatEx)(nDataSet, nOp, pOwner, pItem, pProperty, nStat, bRemove, 1, nState, nFlags, pContext);
}

// 0x0000000140B1DE00
static int ITEMMODS_AddValueStatForceBase(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    void* pLocal1 = pArg10;
    return ITEMMODS_AddValueStatEx(nArg1, nArg2, pArg3, pArg4, nArg5, nArg6, nArg7, 1, nArg8, nArg9);
}

// 0x0000000140B1DE90
int ITEMMODS_AssignAllResist(unsigned char nArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, D2PropertyStrc* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    if (ItemGetVersion(pArg4) >= 1)
    {
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(ptProperty);
        int nLocal1 = ITEMMODS_RollItemRange(pArg4, ptProperty->nMin, ptProperty->nMax);
        ITEMMODS_AddValueStat(nArg1, nArg2, pArg3, pArg4, nLocal1, 39, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AddValueStat(nArg1, nArg2, pArg3, pArg4, nLocal1, 41, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AddValueStat(nArg1, nArg2, pArg3, pArg4, nLocal1, 43, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AddValueStat(nArg1, nArg2, pArg3, pArg4, nLocal1, 45, nArg7, nArg8, nArg9, pArg10);
    }
    else
    {
        ITEMMODS_AssignRolledStat(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 39, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AssignRolledStat(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 41, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AssignRolledStat(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 43, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AssignRolledStat(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 45, nArg7, nArg8, nArg9, pArg10);
    }
    return nArg6;
}

// 0x0000000140B1E230
int ITEMMODS_AssignAllMaxResist(unsigned char nArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, D2PropertyStrc* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    if (ItemGetVersion(pArg4) >= 1)
    {
#line 840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(ptProperty);
        int nLocal1 = ITEMMODS_RollItemRange(pArg4, ptProperty->nMin, ptProperty->nMax);
        ITEMMODS_AddValueStat(nArg1, nArg2, pArg3, pArg4, nLocal1, 40, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AddValueStat(nArg1, nArg2, pArg3, pArg4, nLocal1, 42, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AddValueStat(nArg1, nArg2, pArg3, pArg4, nLocal1, 44, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AddValueStat(nArg1, nArg2, pArg3, pArg4, nLocal1, 46, nArg7, nArg8, nArg9, pArg10);
    }
    else
    {
        ITEMMODS_AssignRolledStat(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 40, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AssignRolledStat(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 42, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AssignRolledStat(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 44, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AssignRolledStat(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)ptProperty, 46, nArg7, nArg8, nArg9, pArg10);
    }
    return nArg6;
}

// 0x0000000140B1E5D0
int ITEMMODS_AssignMinDamage(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1E5D0* ptProperty, void*, int nArg7, int nArg8, int nArg9, void* pArg10)
{
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    int nLocal1 = ITEMMODS_RollItemRange((UNIT*)pArg4, ptProperty->n08, ptProperty->n0C);
    D2ItemsTxt* pLocal2;
    if (pArg3 && UnitGetType((UNIT*)pArg3) == 4)
    {
        pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 869));
    }
    else
    {
        pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 871));
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal2->nMinDamage || !pLocal2->n113)
    {
        ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, 21, nArg7, 0, nArg8, nArg9, pArg10);
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal2->n113 || !pLocal2->nMinDamage)
    {
        ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, 23, nArg7, 0, nArg8, nArg9, pArg10);
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ITEMS_CheckIfThrowable((UNIT*)pArg4))
    {
        ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, 159, nArg7, 0, nArg8, nArg9, pArg10);
    }
    return 1;
}

// 0x0000000140B1E8A0
int ITEMMODS_AssignMaxDamage(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1E8A0* ptProperty, void*, int nArg7, int nArg8, int nArg9, void* pArg10)
{
#line 888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    int nLocal1 = ITEMMODS_RollItemRange((UNIT*)pArg4, ptProperty->n08, ptProperty->n0C);
    D2ItemsTxt* pLocal2;
    if (pArg3 && UnitGetType((UNIT*)pArg3) == 4)
    {
        pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 894));
    }
    else
    {
        pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 896));
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal2->nMaxDamage || !pLocal2->n114)
    {
        ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, 22, nArg7, 0, nArg8, nArg9, pArg10);
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal2->n114 || !pLocal2->nMinDamage)
    {
        ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, 24, nArg7, 0, nArg8, nArg9, pArg10);
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ITEMS_CheckIfThrowable((UNIT*)pArg4))
    {
        ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, 160, nArg7, 0, nArg8, nArg9, pArg10);
    }
    return 1;
}

// 0x0000000140B1EB70
int ITEMMODS_AssignDamagePercent(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, D2PropertyStrc* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    if (ItemGetVersion((UNIT*)pArg4) >= 1)
    {
#line 915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(ptProperty, "ptProperty");
        int nLocal1 = ITEMMODS_RollItemRange((UNIT*)pArg4, ptProperty->nMin, ptProperty->nMax);
        D2ItemsTxt* ptItemStats;
        if (pArg3 && UnitGetType((UNIT*)pArg3) == 4)
        {
            ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 923));
        }
        else
        {
            ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 925));
        }
#line 926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
        int nLocal3 = ptItemStats->n114 > ptItemStats->nMaxDamage ? ptItemStats->n114 : ptItemStats->nMaxDamage;
        int nLocal4 = nLocal3 + nLocal3 * nLocal1 / 100;
        if (ITEMSIsA((UNIT*)pArg4, 45) && nLocal4 <= nLocal3)
        {
            if (ptItemStats->nMinDamage)
            {
                ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, 1, 22, nArg7, 0, nArg8, nArg9, pArg10);
            }
            if (ptItemStats->n113)
            {
                ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, 1, 24, nArg7, 0, nArg8, nArg9, pArg10);
            }
            if (ITEMS_CheckIfThrowable((UNIT*)pArg4))
            {
                ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, 1, 160, nArg7, 0, nArg8, nArg9, pArg10);
            }
        }
        else
        {
            ITEMMODS_AddValueStatForceBase(nArg1, nArg2, pArg3, pArg4, nLocal1, 17, nArg7, nArg8, nArg9, pArg10);
            ITEMMODS_AddValueStatForceBase(nArg1, nArg2, pArg3, pArg4, nLocal1, 18, nArg7, nArg8, nArg9, pArg10);
        }
    }
    else
    {
        ITEMMODS_AssignRolledStatForceBase(nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (D2PropertyStrc const*)ptProperty, 17, nArg7, nArg8, nArg9, pArg10);
        ITEMMODS_AssignRolledStatForceBase(nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (D2PropertyStrc const*)ptProperty, 18, nArg7, nArg8, nArg9, pArg10);
    }
    return nArg6;
}

// 0x0000000140B1F050
int ITEMMODS_AssignAllSkills(unsigned char nArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, D2PropertyStrc* pArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    ITEMMODS_AssignRolledStat(nArg1, nArg2, pArg3, pArg4, (D2PropertyStrc const*)pArg5, 127, nArg7, nArg8, nArg9, pArg10);
    return nArg6;
}

// 0x0000000140B1F0E0
int ITEMMODS_AssignChargedSkill(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1F0E0* ptProperty, int nArg6, void*, int nArg8, int nArg9)
{
#line 979 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    int nLocal1 = ptProperty->n04;
#line 986 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < DataTablesGetNumSkills(nArg1), "nSkill >= 0 && nSkill < DataTablesGetNumSkills(ver)");
    if (nLocal1 < 0 || nLocal1 >= DataTablesGetNumSkills(nArg1))
    {
        return 0;
    }
    void* ptSkill = (void*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal1);
#line 992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    if (!ptSkill)
    {
        return 0;
    }
    int nLocal3 = ptProperty->n0C;
    if (!nLocal3)
    {
        nLocal3 = ItemGetItemLevel((UNIT*)pArg4) - SKILLS_GetLevelRequirementForCharges(nArg1, nLocal1);
        nLocal3 = nLocal3 / 4 + 1;
        nLocal3 = (nLocal3 > 1 ? nLocal3 : 1) < DataTablesGetSkillMax(nArg1, nLocal1) ? (nLocal3 > 1 ? nLocal3 : 1) : DataTablesGetSkillMax(nArg1, nLocal1);
    }
    else
    {
        if (nLocal3 < 0)
        {
            int nLocal4 = SKILLS_GetLevelRequirementForCharges(nArg1, nLocal1);
            int nLocal5 = 99 - nLocal4;
            if (nLocal5 < 1)
            {
                nLocal5 = 1;
            }
            nLocal5 = nLocal5 / -nLocal3;
            if (nLocal5 < 1)
            {
                nLocal5 = 1;
            }
            nLocal3 = (ItemGetItemLevel((UNIT*)pArg4) - nLocal4) / nLocal5;
            if (nLocal3 <= 0)
            {
                nLocal3 = 1;
            }
        }
    }
    int nLocal6 = ptProperty->n08;
    if (!nLocal6)
    {
        nLocal6 = 5;
    }
    else
    {
        if (nLocal6 < 0)
        {
            nLocal6 = -nLocal6;
            nLocal6 += nLocal6 * nLocal3 / 8;
        }
    }
    nLocal6 = (nLocal6 > 1 ? nLocal6 : 1) < 255 ? (nLocal6 > 1 ? nLocal6 : 1) : 255;
    int nLocal8 = sub_0000000140A20210(ITEMS_GetItemSeed((UNIT*)pArg4), (int)(nLocal6 - nLocal6 / 8));
    int nLocal9 = nLocal8 + nLocal6 / 8 + 1;
    void* pLocal10 = ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg8, nArg9);
    D2DataTablesStrc* pLocal11 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal12 = (nLocal1 << pLocal11->nShiftedStuff) + (nLocal3 & pLocal11->nStuff);
    int nLocal13 = (nLocal6 << 8) + (nLocal9 & 255);
    StatListSetStat(nArg1, pLocal10, nArg6, nLocal13, *(unsigned short*)((char*)&nLocal12 + 0));
    return 1;
}

// 0x0000000140B1F530
int ITEMMODS_AssignByTimeStat(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1F530* ptProperty, int nArg6, void* pArg7, int nArg8, int nArg9)
{
#line 1058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty->nModMin <= ptProperty->nModMax);
    int nPeriod = ptProperty->n04;
    int nLocal1 = ptProperty->nModMin + 256;
    int nLocal2 = ptProperty->nModMax + 256;
    void* hStatsList = ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg8, nArg9);
#line 1064 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
#line 1066 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nPeriod >= 0 && nPeriod <= 3);
#line 1067 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < 0x400, "nMin >= 0 && nMin < (1 << ITEM_BYTIME_VAL_BITS)");
#line 1068 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < 0x400, "nMax >= 0 && nMax < (1 << ITEM_BYTIME_VAL_BITS)");
    int nLocal3 = nPeriod + nLocal1 * 4 + (nLocal2 << 12);
    StatListSetStat(nArg1, hStatsList, nArg6, nLocal3, 0);
    return 1;
}

// 0x0000000140B1F700
int ITEMMODS_AssignStatPair(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1F700* pArg5, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
    int nLocal1 = pArg5->n08;
    int nLocal2 = pArg5->n0C;
    int nLocal3 = nArg6;
    int nLocal4 = nArg6 + 1;
    ITEMMODS_ShiftStatValue(nLocal3, &nLocal1);
    ITEMMODS_ShiftStatValue(nLocal4, &nLocal2);
    if (nArg6 == 21)
    {
        D2ItemsTxt* pLocal5;
        if (pArg3 && UnitGetType((UNIT*)pArg3) == 4)
        {
            pLocal5 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x449));
        }
        else
        {
            pLocal5 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x44B));
        }
        if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal5->nMaxDamage || !pLocal5->n114)
        {
            ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, 21, nArg7, 0, nArg8, nArg9, pArg10);
            ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal2, 22, nArg7, 0, nArg8, nArg9, pArg10);
        }
        if (!ITEMSIsA((UNIT*)pArg4, 45) || pLocal5->n114 || !pLocal5->nMinDamage)
        {
            ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, 23, nArg7, 0, nArg8, nArg9, pArg10);
            ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal2, 24, nArg7, 0, nArg8, nArg9, pArg10);
        }
        if (ITEMS_CheckIfThrowable((UNIT*)pArg4))
        {
            ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, 159, nArg7, 0, nArg8, nArg9, pArg10);
            ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal2, 160, nArg7, 0, nArg8, nArg9, pArg10);
        }
        return 1;
    }
    void* hStatsList = ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg8, nArg9);
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(hStatsList, "hStatsList");
    if (nArg7)
    {
        nLocal1 = -STATLIST_GetStatValue(nArg1, (D2StatListStrc*)hStatsList, nLocal3, 0);
        nLocal2 = -STATLIST_GetStatValue(nArg1, (D2StatListStrc*)hStatsList, nLocal4, 0);
    }
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal3, nLocal1, 0);
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal4, nLocal2, 0);
    if (nArg6 == 57)
    {
        StatListAddStat(nArg1, (Object_140915220*)hStatsList, 326, 1, 0);
    }
    return 1;
}

// 0x0000000140B1FC40
int ITEMMODS_AssignStatTriple(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1FC40* pArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    int nLocal1 = nArg6;
    int nLocal2 = nArg6 + 1;
    int nLocal3 = nArg6 + 2;
    int nLocal4 = pArg5->n08;
    int nLocal5 = pArg5->n0C;
    int nLocal6 = pArg5->n04;
    ITEMMODS_ShiftStatValue(nLocal1, (int*)(&nLocal4));
    ITEMMODS_ShiftStatValue(nLocal2, (int*)(&nLocal5));
    ITEMMODS_ShiftStatValue(nLocal3, (int*)(&nLocal6));
    D2StatListStrc* hStatsList = (D2StatListStrc*)ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg8, nArg9);
#line 1157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hStatsList);
    if (nArg7 != 0)
    {
        nLocal4 = -STATLIST_GetStatValue(nArg1, hStatsList, nLocal1, 0);
        nLocal5 = -STATLIST_GetStatValue(nArg1, hStatsList, nLocal2, 0);
        nLocal6 = -STATLIST_GetStatValue(nArg1, hStatsList, nLocal3, 0);
    }
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal1, nLocal4, 0);
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal2, nLocal5, 0);
    StatListAddStat(nArg1, (Object_140915220*)hStatsList, nLocal3, nLocal6, 0);
    if (nArg6 == 57)
        StatListAddStat(nArg1, (Object_140915220*)hStatsList, 326, 1, 0);
    return 1;
}

// 0x0000000140B1FE30
int ITEMMODS_AssignSingleSkill(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, Object_140B1FE30* ptProperty, void* pArg6, int nArg7, int nArg8, int nArg9)
{
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
    int nLocal1 = ITEMMODS_RollItemRange(pArg4, ptProperty->n08, ptProperty->n0C);
    int nLocal2 = ptProperty->n04;
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumSkills(nArg1))
        return 0;
    Object_140915220* hList = (Object_140915220*)ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, pArg4, nArg8, nArg9);
#line 1204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    if (nArg7 != 0)
    {
        int nLocal3 = sub_0000000140915160(nArg1, hList, 107, (unsigned short)nLocal2);
        nLocal1 = nLocal3 * -1;
    }
    StatListAddStat(nArg1, hList, 107, nLocal1, (unsigned short)nLocal2);
    return 1;
}

// 0x0000000140B1FFA0
int ITEMMODS_AssignElemSkill(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1FFA0* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9)
{
    int nLocal1 = ITEMMODS_RollItemRange((UNIT*)pArg4, pArg5->n08, pArg5->n0C);
    if (nLocal1 == 0)
        return 0;
    void* hList = ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg8, nArg9);
#line 1242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    if (nArg7 != 0)
    {
        int nLocal2 = sub_0000000140915160(nArg1, hList, 126, 1);
        nLocal1 = nLocal2 * -1;
    }
    StatListAddStat(nArg1, hList, 126, nLocal1, 1);
    return 1;
}

// 0x0000000140B200B0
int sub_0000000140B200B0(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, Object_140B200B0* pArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    int nLocal1 = ITEMMODS_RollItemRange(pArg4, pArg5->n08, pArg5->n0C);
    if (nLocal1 == 0)
        return 0;
    Object_140915220* hList = (Object_140915220*)ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, pArg4, nArg8, nArg9);
#line 1280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    int nLocal2 = 0;
    switch (nArg6)
    {
    case 83:
        nLocal2 = 0;
        break;
    case 84:
        nLocal2 = 1;
        break;
    case 85:
        nLocal2 = 2;
        break;
    case 86:
        nLocal2 = 3;
        break;
    case 87:
        nLocal2 = 4;
        break;
    case 179:
        nLocal2 = 5;
        break;
    case 180:
        nLocal2 = 6;
    }
    if (nArg7 != 0)
    {
        int nLocal3 = sub_0000000140915160(nArg1, hList, 83, (unsigned short)nLocal2);
        nLocal1 = nLocal3 * -1;
    }
    StatListAddStat(nArg1, hList, 83, nLocal1, (unsigned short)nLocal2);
    return 1;
}

// 0x0000000140B202F0
int sub_0000000140B202F0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B202F0* ptProperty, int nArg6, int nArg7, int nArg8, int nArg9, void* pArg10)
{
#line 1320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    int nLocal1 = ITEMMODS_RollItemRange((UNIT*)pArg4, ptProperty->n08, ptProperty->n0C);
    return ((int(*)(unsigned char, int, void*, void*, int, int, int, int, int, int, void*))ITEMMODS_AddValueStatEx)(nArg1, nArg2, pArg3, pArg4, nLocal1, nArg6, nArg7, 0, nArg8, nArg9, pArg10);
}

// 0x0000000140B203E0
static void ITEMMODS_DispatchPropertyAssign(unsigned char ver, int nArg2, void* pArg3, UNIT* pArg4, void* pArg5, int nArg6, int nArg7, int nArg8, short* ptProperty, int nArg10, int nArg11, void* pArg12)
{
    if (ItemGetVersion(pArg4) >= 1)
    {
        sub_0000000140B1C070(nArg2, pArg3, pArg4, pArg5, nArg6, nArg7, ptProperty, nArg10, nArg11, pArg12);
        return;
    }
#line 1596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (ITEMMODSIsMagicProperty(ptProperty))
    {
        int nModOffset = *ptProperty;
#line 1600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(nModOffset >= 0 && nModOffset < DataTablesGetNumMagicProperties(ver));
        if (nModOffset < 0 || nModOffset >= DataTablesGetNumMagicProperties(ver))
            return;
#line 1605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(g_00000001499B51E0[nModOffset].p00, "sgtItemModCall[nModOffset].pfnFunction");
        if (!g_00000001499B51E0[nModOffset].p00)
            return;
        g_00000001499B51E0[nModOffset].p00(*(bool*)&ver, nArg2, pArg3, pArg4, ptProperty, g_00000001499B51E0[nModOffset].n08, nArg8, nArg10, nArg11, pArg12);
    }
}

// 0x0000000140B20650
void sub_0000000140B20650(unsigned char nArg1, void* pArg2, void* pArg3)
{
    if (pArg2 && UnitGetType((UNIT*)pArg2) == 4)
    {
        DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x897));
        return;
        return;
    }
    DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0x89B));
}

// 0x0000000140B206D0
int ITEMMODS_RollRandomValueInRange(void* pArg1, int nArg2, int nArg3)
{
    if (nArg2 == nArg3)
    {
        return nArg2;
    }
    if (nArg3 < nArg2)
    {
        int nLocal1 = nArg3;
        nArg3 = nArg2;
        nArg2 = nLocal1;
    }
    if (g_0000000149E92AF0)
    {
        if (nArg3 > 0)
        {
            return nArg3;
        }
        else
        {
            return nArg2;
        }
    }
    if (UnitGetType((UNIT*)pArg1) == 4)
    {
        if (sub_0000000140A406E0(pArg1) && ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x10000000, 0x8C6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"))
        {
            return nArg3;
        }
        else
        {
            if (sub_0000000140A406E0(pArg1))
            {
                return nArg2;
            }
            else
            {
                return sub_0000000140AED7D0(ITEMS_GetItemSeed((UNIT*)pArg1), nArg2, nArg3);
            }
        }
    }
    else
    {
        return sub_0000000140AED7D0(UNITS_GetSeed((UNIT*)pArg1), nArg2, nArg3);
    }
}

// 0x0000000140B207F0
static int ItemModsAddProperty(GameVersion ver, int nUnused, UNIT* hUnit, UNIT* hItem, const Property* ptProperty, int bSet, short nStat, unsigned short nParam, int nValue, int nState, int nFlags)
{
#line 2282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
    if (!nValue)
        return 0;
#line 2293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ver != GameVersion::Invalid);
    ItemStatCostTxt* ptStat = ((ItemStatCostTxt*)DataTablesGetItemStatCost((unsigned char)ver, nStat));
    if (!ptStat)
        return 0;
    StatListHandle hList = ((StatListHandle(*)(UNIT*, UNIT*, int, int))ITEMMODS_GetOrCreateStatList)(hUnit, hItem, nState, nFlags);
#line 2302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    if (bSet)
    {
        ((int(*)(GameVersion, StatListHandle, int, int, unsigned short))StatListSetStat)(ver, hList, nStat, nValue << ptStat->nValShift, nParam);
        if (nStat == 58 && !((int(*)(GameVersion, StatListHandle, int, unsigned short))STATLIST_GetStatValue)(ver, hList, 326, 0))
            ((int(*)(GameVersion, StatListHandle, int, int, unsigned short))StatListSetStat)(ver, hList, 326, 1, 0);
    }
    else
    {
        ((void(*)(GameVersion, StatListHandle, int, int, unsigned short))StatListAddStat)(ver, hList, nStat, nValue << ptStat->nValShift, nParam);
        if (nStat == 58)
            ((void(*)(GameVersion, StatListHandle, int, int, unsigned short))StatListAddStat)(ver, hList, 326, 1, 0);
    }
    return nValue;
}

// 0x0000000140B20A30
int ITEMMODS_PropertyFunc01(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20A30* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2344 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) == 4 && nArg2 == 1)
    {
        ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, nArg7);
    }
    nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    return ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B20B80
int ITEMMODS_PropertyFunc02(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20B80* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) == 4)
    {
        ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, nArg7);
    }
    nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    return ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B20CC0
int ITEMMODS_PropertyFunc03(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20CC0* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) == 4 && nArg2 == 1)
    {
        ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, nArg7);
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    return ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B20E20
int ITEMMODS_PropertyFunc04(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20E20* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2446 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) == 4)
    {
        ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, nArg7);
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    return ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B20F70
int ITEMMODS_PropertyFunc05(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B20F70* ptProperty, int nArg6, void*, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
#line 2487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)pArg4) == 4, "UnitGetType(hItem) == UNIT_ITEM");
    if (UnitGetType((UNIT*)pArg4) != 4)
    {
        return 0;
    }
    Object_140B20F70_1* ptItemStats = (Object_140B20F70_1*)((void*(*)(unsigned char, void*, void*))sub_0000000140B20650)(nArg1, pArg3, pArg4);
#line 2493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ptItemStats->n10F || !ptItemStats->n113)
    {
        int nLocal2 = nArg9;
        if (ptItemStats->n10F > 0 && ptItemStats->n10F + nLocal2 <= 0)
        {
            nLocal2 = -(ptItemStats->n10F - 1);
        }
        if (nLocal2)
        {
            ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 21, 0, nLocal2, nArg10, nArg11, pArg12);
        }
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ptItemStats->n113 || !ptItemStats->n10F)
    {
        int nLocal3 = nArg9;
        if (ptItemStats->n113 > 0 && ptItemStats->n113 + nLocal3 <= 0)
        {
            nLocal3 = -(ptItemStats->n113 - 1);
        }
        if (nLocal3)
        {
            ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 23, 0, nLocal3, nArg10, nArg11, pArg12);
        }
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ITEMS_CheckIfThrowable((UNIT*)pArg4))
    {
        int nLocal4 = nArg9;
        if (ptItemStats->n111 > 0 && ptItemStats->n111 + nLocal4 <= 0)
        {
            nLocal4 = -(ptItemStats->n111 - 1);
        }
        if (nLocal4)
        {
            ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 159, 0, nLocal4, nArg10, nArg11, pArg12);
        }
    }
    return nArg9;
}

// 0x0000000140B213B0
int ITEMMODS_PropertyFunc06(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B213B0* ptProperty, int nArg6, void*, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2566 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
#line 2571 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)pArg4) == 4, "UnitGetType(hItem) == UNIT_ITEM");
    if (UnitGetType((UNIT*)pArg4) != 4)
    {
        return 0;
    }
    Object_140B213B0_1* ptItemStats = (Object_140B213B0_1*)((void*(*)(unsigned char, void*, void*))sub_0000000140B20650)(nArg1, pArg3, pArg4);
#line 2577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ptItemStats->n110 || !ptItemStats->n114)
    {
        int nLocal2 = nArg9;
        if (ptItemStats->n110 > 0 && ptItemStats->n110 + nLocal2 <= 0)
        {
            nLocal2 = -ptItemStats->n110;
        }
        if (nLocal2)
        {
            ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 22, 0, nLocal2, nArg10, nArg11, pArg12);
        }
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ptItemStats->n114 || !ptItemStats->n110)
    {
        int nLocal3 = nArg9;
        if (ptItemStats->n114 > 0 && ptItemStats->n114 + nLocal3 <= 0)
        {
            nLocal3 = -ptItemStats->n114;
        }
        if (nLocal3)
        {
            ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 24, 0, nLocal3, nArg10, nArg11, pArg12);
        }
    }
    if (!ITEMSIsA((UNIT*)pArg4, 45) || ITEMS_CheckIfThrowable((UNIT*)pArg4))
    {
        int nLocal4 = nArg9;
        if (ptItemStats->n112 > 0 && ptItemStats->n112 + nLocal4 <= 0)
        {
            nLocal4 = -ptItemStats->n112;
        }
        if (nLocal4)
        {
            ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 160, 0, nLocal4, nArg10, nArg11, pArg12);
        }
    }
    return nArg9;
}

// 0x0000000140B217E0
int ITEMMODS_PropertyFunc07(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B217E0* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2650 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    if (UnitGetType((UNIT*)pArg4) != 4)
    {
        ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 18, 0, nArg9, nArg10, nArg11, pArg12);
        ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 17, 0, nArg9, nArg10, nArg11, pArg12);
        return 1;
    }
    Object_140B217E0_1* ptItemStats = (Object_140B217E0_1*)((void*(*)(unsigned char, void*, void*))sub_0000000140B20650)(nArg1, pArg3, pArg4);
#line 2670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return 0;
    }
    ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, 21);
    ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, 22);
    ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, 23);
    ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, 24);
    ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, 159);
    ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, 160);
    int nLocal2 = ptItemStats->n114 > ptItemStats->n110 ? ptItemStats->n114 : ptItemStats->n110;
    int nLocal3 = nLocal2 + (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nArg9, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0xA7C);
    if (ITEMSIsA((UNIT*)pArg4, 45) && nLocal3 <= nLocal2)
    {
        return ((int(*)(unsigned char, int, void*, void*, Object_140B213B0*, int, unsigned short, unsigned short, int, int, int, void*))ITEMMODS_PropertyFunc06)(nArg1, nArg2, pArg3, pArg4, (Object_140B213B0*)ptProperty, nArg6, nArg7, 0, 1, nArg10, nArg11, pArg12);
    }
    else
    {
        ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 18, 0, nArg9, nArg10, nArg11, pArg12);
        ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, 17, 0, nArg9, nArg10, nArg11, pArg12);
    }
    return nArg9;
}

// 0x0000000140B21CB0
int ITEMMODS_PropertyFunc08(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B21CB0* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    return ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, 0, nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B21DD0
int ITEMMODS_PropertyFunc09(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B21DD0* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    int nLocal1 = nArg9;
    if (!nLocal1)
    {
        return 0;
    }
    int nLocal2 = ptProperty->n04;
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumSkills(nArg1))
    {
        return 0;
    }
    return ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, *(unsigned short*)((char*)&nLocal2 + 0), nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B21F40
int ITEMMODS_PropertyFunc24(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B21F40* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2794 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    int nLocal1 = ptProperty->n04;
    return ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, *(unsigned short*)((char*)&nLocal1 + 0), nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B22070
int ITEMMODS_PropertyFunc10(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22070* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 2827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    int nLocal1 = nArg9;
    if (!nLocal1)
    {
        return 0;
    }
    int nLocal2 = ptProperty->n04;
#line 2844 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumPlayerClass(nArg1) * 3, "nTab >= 0 && nTab < DataTablesGetNumPlayerClass(ver) * NUM_SKILLTABS");
    int nLocal3 = ptProperty->n04 / 3;
    nLocal2 = ptProperty->n04 % 3;
    nLocal2 += nLocal3 * 8;
    return ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, *(unsigned short*)((char*)&nLocal2 + 0), nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B22240
int ITEMMODS_PropertyFunc11(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22240* ptProperty, int nArg6, unsigned short nArg7, void*, void*, int nArg10, int nArg11, void* pArg12)
{
#line 2903 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    int nLocal1 = ptProperty->n04;
#line 2910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < DataTablesGetNumSkills(nArg1), "nSkill >= 0 && nSkill < DataTablesGetNumSkills(ver)");
    if (nLocal1 < 0 || nLocal1 >= DataTablesGetNumSkills(nArg1))
    {
        return 0;
    }
    int nLocal2 = ptProperty->n08;
    if (nLocal2 <= 0)
    {
        nLocal2 = 5;
    }
    int nLocal3 = ItemGetItemLevel((UNIT*)pArg4);
    int nLocal4 = ptProperty->n0C;
    int nLocal5 = sub_0000000140B1C740(nArg1, nLocal4, nLocal3, nLocal1);
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal1);
#line 2926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(pLocal6 && pLocal6->nItemEffect, "ptSkill && ptSkill->nItemEffect != 0");
    int nLocal7 = (nLocal1 << 6) + (nLocal5 & 63);
    return ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, *(unsigned short*)((char*)&nLocal7 + 0), nLocal2, nArg10, nArg11, pArg12);
}

// 0x0000000140B22470
int ITEMMODS_PropertyFunc14(unsigned char nArg1, int nArg2, void* pArg3, UNIT* hItem, Object_140B22470* ptProperty, void* pArg6, void* pArg7, void* pArg8, int nArg9)
{
#line 2952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
#line 2958 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = 1;
    int nLocal2 = 6;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    ITEMS_GetDimensions(hItem, (unsigned char*)(&nLocal3), (unsigned char*)(&nLocal4), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    int nLocal5 = nLocal3 * nLocal4;
    nLocal2 = nLocal2 < nLocal5 ? nLocal2 : nLocal5;
    if (nLocal2 <= 0)
        return 0;
    nLocal2 = nLocal2 < ITEMS_GetMaxSockets(hItem) ? nLocal2 : ITEMS_GetMaxSockets(hItem);
    if (nArg9 <= 0)
        nArg9 = ITEMMODS_RollRandomValueInRange(hItem, ptProperty->n08, ptProperty->n0C);
    if (nArg9 <= 0)
        nArg9 = ptProperty->n04;
    nArg9 = (nArg9 > nLocal1 ? nArg9 : nLocal1) < nLocal2 ? nArg9 > nLocal1 ? nArg9 : nLocal1 : nLocal2;
    if (nArg9 <= 0)
        return 0;
    ItemSetFlags(hItem, 0x800, 1);
    STATLIST_SetUnitStat(hItem, 194, nArg9, 0);
    return nArg9;
}

// 0x0000000140B22700
int ITEMMODS_PropertyFunc19(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22700* ptProperty, void*, short nArg7, void*, int nArg9, int nArg10, int nArg11)
{
#line 3016 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) != 4)
    {
        return 0;
    }
    int nLocal2 = ptProperty->n04;
#line 3027 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumSkills(nArg1), "nSkill >= 0 && nSkill < DataTablesGetNumSkills(ver)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumSkills(nArg1))
    {
        return 0;
    }
    void* pLocal3 = (void*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal2);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = ptProperty->n0C;
    if (!nLocal4)
    {
        int nLocal5 = ItemGetItemLevel((UNIT*)pArg4);
        nLocal4 = nLocal5 - SKILLS_GetLevelRequirementForCharges(nArg1, nLocal2);
        nLocal4 = nLocal4 / 4 + 1;
        nLocal4 = (nLocal4 > 1 ? nLocal4 : 1) < DataTablesGetSkillMax(nArg1, nLocal2) ? (nLocal4 > 1 ? nLocal4 : 1) : DataTablesGetSkillMax(nArg1, nLocal2);
    }
    else
    {
        if (nLocal4 < 0)
        {
            int nLocal6 = SKILLS_GetLevelRequirementForCharges(nArg1, nLocal2);
            int nLocal7 = 99 - nLocal6;
            if (nLocal7 < 1)
            {
                nLocal7 = 1;
            }
            nLocal7 = nLocal7 / -nLocal4;
            if (nLocal7 < 1)
            {
                nLocal7 = 1;
            }
            nLocal4 = (ItemGetItemLevel((UNIT*)pArg4) - nLocal6) / nLocal7;
            if (nLocal4 <= 0)
            {
                nLocal4 = 1;
            }
        }
    }
    int nLocal1 = ptProperty->n08;
    if (!nLocal1)
    {
        nLocal1 = 5;
    }
    else
    {
        if (nLocal1 < 0)
        {
            nLocal1 = -nLocal1;
            nLocal1 += nLocal1 * nLocal4 / 8;
        }
    }
    nLocal1 = (nLocal1 > 1 ? nLocal1 : 1) < 255 ? (nLocal1 > 1 ? nLocal1 : 1) : 255;
    int nLocal10 = sub_0000000140A20210(ITEMS_GetItemSeed((UNIT*)pArg4), ((int)(nLocal1 - nLocal1 / 8)));
    int nLocal11 = nLocal10 + nLocal1 / 8 + 1;
    void* pLocal12 = ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg10, nArg11);
    D2DataTablesStrc* pLocal13 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal14 = (nLocal2 << pLocal13->nShiftedStuff) + (nLocal4 & pLocal13->nStuff);
    nArg9 = (nLocal1 << 8) + (nLocal11 & 255);
    StatListSetStat(nArg1, pLocal12, nArg7, nArg9, *(unsigned short*)((char*)&nLocal14 + 0));
    return nLocal1;
}

// 0x0000000140B22B30
int ITEMMODS_PropertyFunc18(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22B30* ptProperty, void* pArg6, short nArg7, void* pArg8, int nArg9, int nArg10, int nArg11)
{
#line 3109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
    void* pLocal1 = ((void*)DataTablesGetItemStatCost(nArg1, nArg7));
    if (!pLocal1)
        return 0;
    int nPeriod = ptProperty->n04;
    int nLocal2 = ptProperty->n08 + 256;
    int nLocal3 = ptProperty->n0C + 256;
#line 3123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(nPeriod >= 0 && nPeriod <= 3);
    nPeriod = (nPeriod > 0 ? nPeriod : 0) < 3 ? nPeriod > 0 ? nPeriod : 0 : 3;
#line 3125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < 0x400, "nMin >= 0 && nMin < (1 << ITEM_BYTIME_VAL_BITS)");
    nLocal2 = (nLocal2 > 0 ? nLocal2 : 0) < 1023 ? nLocal2 > 0 ? nLocal2 : 0 : 1023;
#line 3127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < 0x400, "nMax >= 0 && nMax < (1 << ITEM_BYTIME_VAL_BITS)");
    nLocal3 = (nLocal3 > 0 ? nLocal3 : 0) < 1023 ? nLocal3 > 0 ? nLocal3 : 0 : 1023;
    void* hList = ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg10, nArg11);
#line 3131 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    nArg9 = nPeriod + nLocal2 * 4 + (nLocal3 << 12);
    StatListSetStat(nArg1, hList, nArg7, nArg9, 0);
    return nLocal3;
}

// 0x0000000140B22E50
int ITEMMODS_PropertyFunc15(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22E50* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 3161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    nArg9 = ptProperty->n08;
    if (nArg7 == 21)
    {
        ((int(*)(unsigned char, int, void*, void*, Object_140B20F70*, int, unsigned short, unsigned short, int, int, int, void*))ITEMMODS_PropertyFunc05)(nArg1, nArg2, pArg3, pArg4, (Object_140B20F70*)ptProperty, nArg6, (unsigned short)nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    }
    else
    {
        ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    }
    return nArg9;
}

// 0x0000000140B22FE0
int ITEMMODS_PropertyFunc16(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22FE0* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 3199 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    nArg9 = ptProperty->n0C;
    if (nArg7 == 22)
    {
        ((void(*)(unsigned char, int, void*, void*, void*, int, unsigned short, unsigned short, int, int, int, void*))ITEMMODS_PropertyFunc06)(nArg1, nArg2, pArg3, pArg4, ptProperty, nArg6, (unsigned short)nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    }
    else
    {
        ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    }
    return nArg9;
}

// 0x0000000140B23170
int ITEMMODS_PropertyFunc17(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23170* ptProperty, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 3237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    nArg9 = ptProperty->n04;
    if (!nArg9)
    {
        nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    }
    if (!nArg9)
    {
        return 0;
    }
    if (nArg7 == 22)
    {
        ((void(*)(unsigned char, int, void*, void*, void*, int, unsigned short, unsigned short, int, int, int, void*))ITEMMODS_PropertyFunc06)(nArg1, nArg2, pArg3, pArg4, ptProperty, nArg6, (unsigned short)nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    }
    else
    {
        ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    }
    return nArg9;
}

// 0x0000000140B23350
int ITEMMODS_PropertyFunc20(unsigned char nArg1, int nArg2, void* pArg3, UNIT* pArg4, void* ptProperty, void* pArg6, void* pArg7, void* pArg8, void* pArg9, int nArg10, int nArg11)
{
    if (UnitGetType(pArg4) != 4)
        return 0;
#line 3287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ptProperty);
    if (!ptProperty)
        return 0;
#line 3293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(Byte(nArg1) != Byte(0), "ver != GameVersion::Invalid");
    void* pLocal1 = ((void*)DataTablesGetItemStatCost(nArg1, 152));
    if (!pLocal1)
        return 0;
    void* hList = ITEMMODS_GetOrCreateStatList((UNIT*)pArg3, pArg4, nArg10, nArg11);
#line 3302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hList);
    if (!hList)
        return 0;
    StatListAddStat(nArg1, hList, 152, 1, 0);
    return 1;
}

// 0x0000000140B234A0
int ITEMMODS_PropertyFunc21(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B234A0* ptProperty, int nArg6, unsigned short nArg7, unsigned short nArg8, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 3330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    return ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, nArg8, nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B235C0
int ITEMMODS_PropertyFunc36(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B235C0* ptProperty, int nArg6, unsigned short nArg7, short nArg8, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 3359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    return ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, *(unsigned short*)&nArg9, nArg8, nArg10, nArg11, pArg12);
}

// 0x0000000140B236E0
int ITEMMODS_PropertyFunc22(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B236E0* ptProperty, int nArg6, unsigned short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 3391 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    return ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, ptProperty->n04, nArg9, nArg10, nArg11, pArg12);
}

// 0x0000000140B23800
int ITEMMODS_PropertyFunc12(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23800* ptProperty, int nArg6, unsigned short nArg7, void*, void*, int nArg10, int nArg11, void* pArg12)
{
#line 3420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    int nLocal1 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    return ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, *(unsigned short*)((char*)&nLocal1 + 0), ptProperty->n04, nArg10, nArg11, pArg12);
}

// 0x0000000140B23920
int ITEMMODS_PropertyFunc13(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23920* pArg5, int nArg6, short nArg7, void*, int nArg9, int nArg10, int nArg11, void* pArg12)
{
#line 3449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(pArg4 && pArg5, "hItem && ptProperty");
    if (!pArg5 || !pArg4)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) == 4 && nArg2 == 1)
    {
        ITEMMODS_SetItemBaseStats(nArg1, (UNIT*)pArg4, nArg7);
    }
    nArg9 = ITEMMODS_RollRandomValueInRange(pArg4, pArg5->n08, pArg5->n0C);
    int nLocal1 = ((int(*)(GameVersion, int, Unit*, Unit*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)pArg5, nArg6, nArg7, 0, nArg9, nArg10, nArg11, pArg12);
    if (!nLocal1)
    {
        return 0;
    }
    int nLocal2 = StatsGetCurrentMaxDurability((UNIT*)pArg4);
    if (nLocal2 > 0)
    {
        sub_00000001409127B0((UNIT*)pArg4, 72, nLocal2, 0);
    }
    return nLocal1;
}

// 0x0000000140B23AD0
int ITEMMODS_PropertyFunc23(unsigned char nArg1, int nArg2, void* pArg3, UNIT* hItem, void* ptProperty)
{
#line 3492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(hItem && ptProperty);
    if (!ptProperty || !hItem)
        return 0;
    if (UnitGetType(hItem) != 4)
        return 0;
    if (ITEMS_IsEthereal(hItem))
        return 0;
    if (!ITEMS_HasDurability(hItem) && !sub_0000000140A406E0(hItem))
        return 0;
    sub_0000000140B1C400(hItem);
    return 1;
}

// 0x0000000140B23BA0
int sub_0000000140B23BA0(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B23BA0* ptProperty, int nArg6, unsigned short nArg7, void*, void*, int nArg10, int nArg11, void* pArg12)
{
#line 3535 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty != nullptr");
    if (!ptProperty)
    {
        return 0;
    }
    if (!ITEMMODSIsMagicProperty(ptProperty))
    {
        return 0;
    }
    Object_140B23BA0_1* pLocal2 = (Object_140B23BA0_1*)sub_00000001408B8430(nArg1, ptProperty->n00);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    for (; nLocal5 < 7; ++nLocal5)
    {
        unsigned char nLocal6 = pLocal2->a18[nLocal5];
        if (nLocal6 > 0)
        {
            ++nLocal3;
        }
        if ((short)pLocal2->a20[nLocal5] >= 0)
        {
            ++nLocal4;
        }
    }
    if (nLocal3 > 1)
    {
#line 3572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "false");
        LogWrite("ItemMods", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0xDF5, "Too many functions defined on property# %d. Ignoring extra definitions.", (short)(*(unsigned short*)((char*)ptProperty + 0)));
    }
    if (nLocal4 > 0)
    {
#line 3577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT_TEXT(false, "false");
        LogWrite("ItemMods", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp", 0xDFA, "Too many stats defined on property# %d. Ignoring extra definitions.", (short)(*(unsigned short*)((char*)ptProperty + 0)));
    }
    if (ptProperty->n04 < 0 || ptProperty->n04 >= DataTablesGetNumMagicProperties(nArg1))
    {
        return 0;
    }
    int nLocal7;
    *(unsigned short*)((char*)&nLocal7 + 2) = 0;
    *(unsigned short*)((char*)&nLocal7 + 0) = *(unsigned short*)((char*)ptProperty + 4);
    Object_140B23BA0_3* pLocal8 = (Object_140B23BA0_3*)sub_00000001408B8430(nArg1, nLocal7);
    if (!pLocal8)
    {
        return 0;
    }
    Object_140B23BA0_2 tLocal9;
    sub_0000000140B27A00(&tLocal9);
    int nLocal10 = 0;
    for (; nLocal10 < 7; ++nLocal10)
    {
        if ((short)pLocal8->a20[nLocal10] > 0 && (short)pLocal8->a20[nLocal10] < DataTablesGetNumStats(nArg1))
        {
            sub_0000000140A7FFC0((Object_140A7FFC0*)(&tLocal9), &pLocal8->a20[nLocal10]);
        }
    }
    if (sub_0000000140B2A350(&tLocal9))
    {
        int nLocal1 = 0;
        sub_0000000140B27B50(&tLocal9);
        return nLocal1;
    }
    int nLocal11 = ITEMMODS_RollRandomValueInRange(pArg4, 0, (int)(long long)((char*)sub_0000000140420FD0(&tLocal9) - 1));
    nArg7 = ((Object_140B23BA0_5*)((Object_140949BF0*)(&tLocal9))->sub_0000000140949BF0((long long)nLocal11))->n00;
    sub_0000000140B27B50(&tLocal9);
    int nLocal12 = ITEMMODS_RollRandomValueInRange(pArg4, ptProperty->n08, ptProperty->n0C);
    return ((int(*)(GameVersion, int, UNIT*, UNIT*, const Property*, int, short, unsigned short, int, int, int, void*))ItemModsAddProperty)((GameVersion)nArg1, nArg2, (UNIT*)pArg3, (UNIT*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, 0, nLocal12, nArg10, nArg11, pArg12);
}

// 0x0000000140B24000
static void sub_0000000140B24000(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int* ptProperty, int nArg9, int nArg10, void* pArg11)
{
#line 3688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ITEMMODSIsMagicProperty(ptProperty));
    if (!ITEMMODSIsMagicProperty(ptProperty))
        return;
#line 3694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(Byte(nArg1) != Byte(0), "ver != GameVersion::Invalid");
    Object_140B24000* pLocal1 = (Object_140B24000*)sub_00000001408B8430(nArg1, *ptProperty);
    if (!pLocal1)
        return;
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < 7; ++nLocal3)
    {
        unsigned char nLocal4 = pLocal1->an18[nLocal3];
        if (nLocal4 < 0 || nLocal4 >= g_00000001499B51D8)
            break;
        if (!g_00000001499B50B0[(unsigned long long)(unsigned int)nLocal4])
            break;
        int nLocal5 = g_00000001499B50B0[(unsigned long long)(unsigned int)nLocal4](*(bool*)&nArg1, nArg2, pArg3, pArg4, ptProperty, pLocal1->an02[nLocal3], pLocal1->an20[nLocal3], pLocal1->an0A[nLocal3], nLocal2, nArg9, nArg10, pArg11);
        if (nLocal3 == 0)
            nLocal2 = nLocal5;
    }
}

// 0x0000000140B24210
int sub_0000000140B24210(Object_140B24210* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        if (sub_0000000140B1BDA0((short*)(&pArg1->a08[nLocal2])))
        {
            nLocal1 += sub_0000000140B299E0((Object_140B299E0*)(&pArg1->a08[nLocal2]));
            unsigned int nLocal3 = nLocal2;
            int nLocal4 = nLocal1;
            sub_0000000140B2A4E0(pArg2, &nLocal3);
        }
    }
#line 3761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal1 == ((Object_140B24210_2*)sub_0000000140B2A2B0(pArg2))->n04, "totalChance == candidateList.back().chance");
    return nLocal1;
}

// 0x0000000140B24300
static void sub_0000000140B24300(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7, int* ptProperty, int nArg9, int nArg10, void* pArg11)
{
#line 3961 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(ITEMMODSIsPropertyGroup(ptProperty));
    if (!ITEMMODSIsPropertyGroup(ptProperty))
        return;
    Object_140B24300* pLocal1 = (Object_140B24300*)sub_00000001408ED270(nArg1, *ptProperty);
    if (!pLocal1)
        return;
    Object_140B24300_1 tLocal2;
    sub_0000000140B27A90((Object_140B27A90*)(&tLocal2));
    tLocal2.p00 = pLocal1;
    tLocal2.n08 = nArg2;
    tLocal2.p10 = pArg3;
    tLocal2.p18 = pArg4;
    tLocal2.p20 = pArg5;
    tLocal2.n28 = nArg6;
    tLocal2.n2C = nArg7;
    tLocal2.p30 = ptProperty;
    tLocal2.n38 = nArg9;
    tLocal2.n3C = nArg10;
    tLocal2.p40 = pArg11;
    switch (Byte(pLocal1->n04))
    {
    case Byte(0):
        sub_0000000140B26C80((Object_140B26C80_1*)(&tLocal2));
        return;
    case Byte(1):
        sub_0000000140B26F90(&tLocal2);
        return;
    case Byte(2):
        sub_0000000140B272A0(&tLocal2);
        return;
    }
#line 4001 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT(false);
}

// 0x0000000140B26C80
void sub_0000000140B26C80(Object_140B26C80_1* pArg1)
{
    Object_140B26C80 tLocal1;
    sub_0000000140B27A30(&tLocal1);
    unsigned int nLocal2 = sub_0000000140B24210((Object_140B24210*)pArg1->p00, &tLocal1);
    unsigned int nLocal3 = sub_0000000140B297E0(pArg1, &tLocal1);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        if (sub_0000000140B2A390(&tLocal1))
        {
            sub_0000000140B27B70(&tLocal1);
            return;
        }
        if (nLocal2 <= 0)
        {
            sub_0000000140B27B70(&tLocal1);
            return;
        }
        Object_140B26C80_2* pLocal5 = (Object_140B26C80_2*)sub_0000000140B29A20(pArg1, nLocal2, &tLocal1);
        if (pLocal5->n00 < (unsigned int)sub_0000000140B27760(pArg1->p00->a08))
        {
            Object_140B26C80_6* pLocal6 = (Object_140B26C80_6*)(&pArg1->p00->a08[pLocal5->n00]);
            Object_140B26C80_5 tLocal7 = {};
            tLocal7.n00 = pLocal6->n00;
            tLocal7.n08 = pLocal6->n0C;
            tLocal7.n0C = pLocal6->n10;
            if (pLocal6->n04 != pLocal6->n08)
            {
                tLocal7.n04 = ITEMMODS_RollRandomValueInRange(pArg1->p18, pLocal6->n04, pLocal6->n08);
            }
            else
            {
                tLocal7.n04 = pLocal6->n04;
            }
            sub_0000000140B1C070(pArg1->n08, pArg1->p10, (UNIT*)pArg1->p18, pArg1->p20, pArg1->n28, pArg1->n2C, &tLocal7, pArg1->n38, pArg1->n3C, pArg1->p40);
        }
        sub_0000000140B29CA0(pArg1, pLocal5, &nLocal2, &tLocal1);
    }
    sub_0000000140B27B70(&tLocal1);
}

// 0x0000000140B278E0
void* sub_0000000140B278E0(Object_140B278E0* pArg1, Object_140B278E0* pArg2, void* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_140B278E0* pLocal1 = pArg1;
        sub_0000000140B27720(&pLocal1, (void*)((long long)sub_0000000140B27770(pArg1, pArg2) / 2));
        if (!sub_0000000140B26C50(&nArg4, pArg3, pLocal1))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}

// 0x0000000140B27A90
void* sub_0000000140B27A90(Object_140B27A90* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->p30 = nullptr;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    pArg1->p40 = nullptr;
    return pArg1;
}

// 0x0000000140B27BB0
bool sub_0000000140B27BB0(Object_140B27BB0* pArg1, Object_140B27BB0_1* pArg2)
{
    return pArg1->n04 < pArg2->n04;
}

// 0x0000000140B297E0
int sub_0000000140B297E0(void* pArg1, void* pArg2)
{
    if (0 != 0)
        sub_0000000140B27600(pArg1);
    return (int)sub_0000000140B2A710(pArg2);
}

// 0x0000000140B29820
int sub_0000000140B29820(Object_140B29820* pArg1, void* pArg2)
{
    if (0)
        sub_0000000140B27610(pArg2);
    if (pArg1->p30->n08 != pArg1->p30->n0C)
        return ITEMMODS_RollRandomValueInRange(pArg1->p18, pArg1->p30->n08, pArg1->p30->n0C);
    void* pLocal1 = &pArg1->p30->n08;
    int nLocal2 = 1;
    return *(int*)bcMax(&nLocal2, pLocal1);
}

// 0x0000000140B299A0
int DataTablesGetNumMagicProperties(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(sub_00000001408B8650(&((Object_140B299A0*)DataTablesGetInstance(nArg1))->n240)));
}

// 0x0000000140B299E0
int sub_0000000140B299E0(Object_140B299E0* pArg1)
{
    int nLocal1 = 1;
    return sub_0000000140571070(*(int*)bcMax(&nLocal1, &pArg1->n14));
}

// 0x0000000140B29A20
void* sub_0000000140B29A20(void* pArg1, int nArg2, void* pArg3)
{
    if (0)
        sub_0000000140B27600(pArg1);
    if (0)
        sub_000000014041A880(&nArg2);
    return sub_0000000140B2A2E0(pArg3);
}

// 0x0000000140B29A80
void* sub_0000000140B29A80(Object_140B29A80_1* pArg1, int nArg2, void* pArg3)
{
    Object_140B29A80 tLocal1;
    tLocal1.n00 = -1;
    tLocal1.n04 = ITEMMODS_RollRandomValueInRange(pArg1->p18, 0, nArg2 - 1);
    void* pLocal2 = sub_0000000140B2A3D0(pArg3);
    void* pLocal3 = sub_0000000140B2A2E0(pArg3);
    void* pLocal4 = sub_0000000140B278A0(pLocal3, pLocal2, &tLocal1);
    if (pLocal4 == sub_0000000140B2A3D0(pArg3))
    {
#line 3819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(false);
        pLocal4 = sub_0000000140B27860(sub_0000000140B2A3D0(pArg3), (void*)1);
    }
    return pLocal4;
}

// 0x0000000140B29CA0
void sub_0000000140B29CA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (false)
    {
        sub_0000000140B27600(pArg1);
    }
    if (false)
    {
        sub_000000014041A880(pArg3);
    }
    sub_0000000140B2A400(pArg4, pArg2);
}

// 0x0000000140B29D00
void sub_0000000140B29D00(Object_140B29D00* pArg1, Object_140B29D00_3* pArg2, Object_140B29D00_6* pArg3, void* pArg4)
{
    Object_140B29D00_5* pLocal1 = (Object_140B29D00_5*)(&pArg1->p00->a08[pArg2->n00]);
    Object_140B29D00_4* pLocal2 = (Object_140B29D00_4*)sub_0000000140B27830(pArg2, (void*)1);
    for (; pLocal2 != sub_0000000140B2A3D0(pArg4); pLocal2 = (Object_140B29D00_4*)(&pLocal2->n08))
    {
        pLocal2->n04 -= pLocal1->n14;
    }
    pArg3->n00 -= pLocal1->n14;
    sub_0000000140B2A400(pArg4, pArg2);
}

// 0x0000000140B29DE0
void sub_0000000140B29DE0(void* pArg1, Object_140B29DE0* pArg2, void* pArg3, void* pArg4)
{
    if (false)
    {
        sub_0000000140B27600(pArg1);
    }
    if (false)
    {
        sub_000000014041A880(pArg3);
    }
    if (false)
    {
        sub_0000000140B275F0(pArg4);
    }
    pArg2->n00 = -1;
}

// 0x0000000140B2A000
void sub_0000000140B2A000(Object_140B2A000* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 7);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

