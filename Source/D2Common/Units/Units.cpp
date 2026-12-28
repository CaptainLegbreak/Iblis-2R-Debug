// Source/D2Common/Units/Units.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 316 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include <cstdlib>
#include <intrin.h>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Seed.h"
#include "intrin.h"
#include "D2Common/UnitsPrivate.h"

#define D2_ASSERT_TEXT(expr, text)     ((void)((expr) || ([](...) -> bool {         static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true };         return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405581D0(&site, message); }() && (__debugbreak(), 0))))

struct ACT;
struct Buffer_1402B3DB0;
struct Callback_140A053D0;
struct D2AnimSeqTxt;
struct D2AssertSite;
struct D2CharStatsTxt;
struct D2CoordStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2DynamicPathStrc_inF7610;
struct D2GfxLightStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2MissilesTxt;
struct D2MonStats2Txt;
struct D2PathPointStrc;
struct D2PlayerDataStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2SkillsTxt_in00A00;
struct D2SkillsTxt_inF9E00;
struct D2SkillsTxt_inFA080;
struct D2SkillsTxt_inFCBF0;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StaticPathStrc_inF6E70;
struct D2StaticPathStrc_inF6F10;
struct D2UnitStrc;
struct Data_140236B10;
struct IAllocator;
struct IAllocator_415AEB00;
struct MonsterData;
struct ObjectData;
struct Object_1402B3DB0;
struct Object_140385C00;
struct Object_140391BE0;
struct Object_1405DFF60;
struct Object_140914E60;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_1409E8A80;
struct Object_1409E8AC0;
struct Object_1409E8D00;
struct Object_1409E8D30;
struct Object_1409E8D90;
struct Object_1409E8E20;
struct Object_1409E8EF0;
struct Object_1409E96E0;
struct Object_1409F3890;
struct Object_1409F3A00;
struct Object_1409F3B40;
struct Object_1409F4B40;
struct Object_1409F4B40_1;
struct Object_1409F6120;
struct Object_1409F6120_1;
struct Object_1409F6120_2;
struct Object_1409F6120_3;
struct Object_1409F6120_4;
struct Object_1409F6620;
struct Object_1409F6A00;
struct Object_1409F70C0_1;
struct Object_1409F7350;
struct Object_1409F7350_1;
struct Object_1409F74C0_1;
struct Object_1409F7650_1;
struct Object_1409F7650_2;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_1409F7C40;
struct Object_1409F7CE0_3;
struct Object_1409F7CE0_5;
struct Object_1409F82D0;
struct Object_1409F82D0_1;
struct Object_1409F84E0_1;
struct Object_1409F8700;
struct Object_1409F87A0;
struct Object_1409F88D0;
struct Object_1409F88D0_1;
struct Object_1409F88D0_2;
struct Object_1409F8BB0_1;
struct Object_1409F8C20;
struct Object_1409F8C20_1;
struct Object_1409F8C20_2;
struct Object_1409F8C70_1;
struct Object_1409F8DC0;
struct Object_1409F8FB0;
struct Object_1409F91E0;
struct Object_1409F9BA0;
struct Object_1409F9CB0;
struct Object_1409F9CB0_1;
struct Object_1409F9E00;
struct Object_1409F9E00_inF9F50;
struct Object_1409FA190;
struct Object_1409FA190_1;
struct Object_1409FA190_2;
struct Object_1409FB510;
struct Object_1409FB5D0;
struct Object_1409FB5D0_1;
struct Object_1409FB670;
struct Object_1409FB670_1;
struct Object_1409FB770;
struct Object_1409FB8D0;
struct Object_1409FBCF0;
struct Object_1409FBE30_1;
struct Object_1409FBED0;
struct Object_1409FC010;
struct Object_1409FC010_1;
struct Object_1409FC080;
struct Object_1409FC080_1;
struct Object_1409FC100;
struct Object_1409FC160;
struct Object_1409FC160_1;
struct Object_1409FC160_2_inFC160;
struct Object_1409FC380_1;
struct Object_1409FC4B0_1;
struct Object_1409FC830_1;
struct Object_1409FC8D0_1;
struct Object_1409FCB60;
struct Object_1409FCFE0;
struct Object_1409FCFE0_1;
struct Object_1409FD1D0;
struct Object_1409FD1D0_1;
struct Object_1409FD420;
struct Object_1409FD420_1;
struct Object_1409FD770;
struct Object_1409FD770_2;
struct Object_1409FD840;
struct Object_1409FDB20;
struct Object_1409FDC90;
struct Object_1409FE640;
struct Object_1409FE730;
struct Object_1409FF140;
struct Object_1409FF260;
struct Object_1409FF360;
struct Object_1409FF570;
struct Object_1409FF7D0;
struct Object_1409FFBD0;
struct Object_1409FFBD0_1;
struct Object_1409FFDA0;
struct Object_1409FFDA0_1;
struct Object_1409FFE50;
struct Object_1409FFE50_1;
struct Object_1409FFF20;
struct Object_140A00530;
struct Object_140A00530_1;
struct Object_140A005F0;
struct Object_140A00690;
struct Object_140A00730;
struct Object_140A00980;
struct Object_140A00A00_1;
struct Object_140A00CE0;
struct Object_140A00CE0_1;
struct Object_140A044F0;
struct Object_140A044F0_1;
struct Object_140A04590;
struct Object_140A04780;
struct Object_140A04810;
struct Object_140A04810_1;
struct Object_140A04BD0;
struct Object_140A04C60;
struct Object_140A04CF0;
struct Object_140A04E70;
struct Object_140A04E70_1;
struct Object_140A04EF0;
struct Object_140A04F50;
struct Object_140A05000;
struct Object_140A05080;
struct Object_140A05100;
struct Object_140A05380;
struct Object_140A05400;
struct Object_140A05400_1;
struct Object_140A05530;
struct Object_140A05530_1;
struct Object_140A05530_2;
struct Object_140A05530_3;
struct Object_140A05530_4;
struct Object_140A05530_5;
struct Object_140A05530_6;
struct Object_140A05530_7;
struct Object_140A06570;
struct Object_140B18C50;
struct Object_14379ECC0;
struct Record_1400C5F30;
struct UNIT_inF40C0;
struct UNIT_inF4280;
struct UNIT_inF4D90;
struct UNIT_inF4DE0;
struct UNIT_inF4EF0;
struct UNIT_inF4F80;
struct UNIT_inF5020;
struct UNIT_inF50B0;
struct UNIT_inF6E70;
struct UNIT_inF6F10;
struct UNIT_inF7920;
struct UNIT_inF8C70;
struct UNIT_inF9040;
struct UNIT_inFC4B0;
struct UNIT_inFC590;
struct UNIT_inFC650;
struct UNIT_inFC6E0;
struct UNIT_inFC980;
struct UNIT_inFCA10;
struct UNIT_inFCAB0;
struct UNIT_inFF2C0;
struct Unit;
struct sub_00000001409FF2C0_Record;
struct sub_0000000140A05040_Value_inFC160;

enum class Byte : unsigned char {};

struct Buffer_1402B3DB0
{
    void* pData;            // 0x00
    long long nSize;        // 0x08
    long long nCapacity;    // 0x10
    long long n18;          // 0x18

    void Release();   // 0x0000000140A052D0
};
struct Callback_140A053D0
{
    ~Callback_140A053D0();   // 0x0000000140A053D0
    void* _unk0x00[1];
};
struct D2CharStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
    unsigned char nRunSpeed;                // 0x3D
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    void* dwPrecisionX;                     // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    ROOM* p20;                              // 0x20
    char _unk0x28[0x66];
    int n8E;                                // 0x8E
    int n92;                                // 0x92
    void* p96;                              // 0x96
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
};
#pragma pack(pop)
struct D2DynamicPathStrc_inF7610 { unsigned short wOffsetX,wPosX,wOffsetY,wPosY; };
struct D2ItemsTxt
{
    char _unk0x00[0x12E];
    short nGemOffset;                       // 0x12E
    char _unk0x130[0x10];
    unsigned char n140;                     // 0x140
};
struct D2MissilesTxt
{
    char _unk0x00[0xBC];
    unsigned int dwRangeCalc;               // 0xBC
    unsigned char nVelocity;                // 0xC0
    unsigned char nVelocityPerLevel;        // 0xC1
    char _unk0xC2[0x4];
    short nC6;                              // 0xC6
    char _unk0xC8[0x95];
    unsigned char n15D;                     // 0x15D
    char _unk0x15E[0x42];
    unsigned char n1A0;                     // 0x1A0
};
struct D2MonStats2Txt
{
    char _unk0x00[0x8];
    char nSizeX;                            // 0x08
};
struct D2PathPointStrc
{
    unsigned short X;                       // 0x00
    unsigned short Y;                       // 0x02
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x78];
    unsigned int dwPortalFlags;             // 0x78
    char _unk0x7C[0x48];
    int nRightSkillId;                      // 0xC4
    int nLeftSkillId;                       // 0xC8
    int nRightSkillItemId;                  // 0xCC
    int nLeftSkillItemId;                   // 0xD0
    int nSwitchRightSkillId;                // 0xD4
    int nSwitchLeftSkillId;                 // 0xD8
    int nSwitchRightSkillItemId;            // 0xDC
    int nSwitchLeftSkillItemId;             // 0xE0
    char _unk0xE4[0x13C];
    unsigned char n220;                     // 0x220
};
struct Object_140A00A00_1
{
    char _unk0x00[0x6];
};
struct D2SkillsTxt_in00A00
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xD];
    char c32;                               // 0x32
    char _unk0x33[0x1];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_140A00A00_1 a38[1];              // 0x38
    char _unk0x3E[0x152];
    int anParams[1];                        // 0x190
    char _unk0x194[0xB9];
    unsigned char nSrcDamage;               // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};
struct D2SkillsTxt_inF9E00
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xD];
    char c32;                               // 0x32
    char _unk0x33[0x1];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_140A00A00_1 a38[1];              // 0x38
    char _unk0x3E[0x152];
    int anParams[1];                        // 0x190
    char _unk0x194[0xB9];
    unsigned char nSrcDamage;               // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};
struct D2SkillsTxt_inFA080
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xD];
    char c32;                               // 0x32
    char _unk0x33[0x1];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_140A00A00_1 a38[1];              // 0x38
    char _unk0x3E[0x152];
    int anParams[1];                        // 0x190
    char _unk0x194[0xB9];
    unsigned char nSrcDamage;               // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};
struct D2SkillsTxt_inFCBF0
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xD];
    char c32;                               // 0x32
    char _unk0x33[0x1];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_140A00A00_1 a38[1];              // 0x38
    char _unk0x3E[0x152];
    int anParams[1];                        // 0x190
    char _unk0x194[0xB9];
    unsigned char nSrcDamage;               // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};
struct D2StaticPathStrc_inF6E70
{
    ROOM* pRoom;
    int nClientX;
    int nClientY;
    int nGameX;
    int nGameY;
    unsigned char pad0018[8];
    unsigned char nDirection;
};
struct D2StaticPathStrc_inF6F10
{
    ROOM* pRoom;
    int nClientX;
    int nClientY;
    int nGameX;
    int nGameY;
    unsigned char pad0018[8];
    unsigned char nDirection;
};
struct D2UnitStrc
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    char _unk0x90[0x58];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
};
struct Data_140236B10
{
    char aUnk0[0x8];
    unsigned char nValue;   // 0x08
};
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct ObjectData
{
    char _unk0x00[0x8];
    unsigned char InteractType;             // 0x08
    unsigned char nObjectFlags;             // 0x09
    char _unk0x0A[0xE];
    unsigned int dwOperateGUID;             // 0x18
};
struct Object_1402B3DB0
{
    Buffer_1402B3DB0 tFirst;        // 0x00
    Buffer_1402B3DB0 tSecond;       // 0x20
    Buffer_1402B3DB0 tThird;        // 0x40
};
struct Object_1409E8A80
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1409E8D00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1409E8D90
{
    void* p00;                              // 0x00
};
struct Object_1409F3890
{
    char _unk0x00[0x1BD];
    unsigned char n1BD;                     // 0x1BD
};
struct Object_1409F3A00
{
    char _unk0x00[0x124];
    int n124;                               // 0x124
};
struct Object_1409F3B40
{
    char _unk0x00[0xF8];
    void* pF8;                          // 0xF8
};
struct Object_1409F4B40
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_1409F4B40_1
{
    void* _unk0x00[3];
};
struct Object_1409F6120
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xE3];
    unsigned char nFC;                  // 0xFC
    char _unk0xFD[0x3];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x2F];
};
struct Object_1409F6120_1
{
    long long _unk0x00[18];
};
struct Object_1409F6120_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
    char _unk0x18[0x114];
    int n12C;                           // 0x12C
};
struct Object_1409F6120_3
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    int _unk0x28;
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[8];
    unsigned char n78;                  // 0x78
    unsigned char n79;                  // 0x79
    unsigned short _unk0x7A;
    int n7C;                            // 0x7C
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int n84;                            // 0x84
    unsigned char n88;                  // 0x88
    unsigned char n89;                  // 0x89
    unsigned short _unk0x8A;
    int n8C;                            // 0x8C
    int n90;                            // 0x90
    int n94;                            // 0x94
    int n98;                            // 0x98
    unsigned char n9C;                  // 0x9C
    unsigned char _unk0x9D;
    unsigned short _unk0x9E;
    void* _unk0xA0[2];
};
struct Object_1409F6120_4
{
    long long _unk0x00[22];
};
struct Object_1409F6620
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_1409F6A00
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1409F70C0_1
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};
struct Object_1409F7350
{
    char _unk0x00[0x9];
    char c09;                               // 0x09
};
struct Object_1409F7350_1
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
};
struct Object_1409F74C0_1
{
    char _unk0x00[0xFA];
    unsigned char nFA;                      // 0xFA
    unsigned char nFB;                      // 0xFB
    char _unk0xFC[0x2B];
    unsigned char n127;                     // 0x127
    char _unk0x128[0x39];
    unsigned char n161;                     // 0x161
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409F7650_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1409F7770
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    Object_1409E8D00* p38;                  // 0x38
};
struct Object_1409F7770_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409F7C40
{
    int n00;                            // 0x00
    char _unk0x04[0x34];
    void* p38;                          // 0x38
};
struct Object_1409F7CE0_3
{
    char _unk0x00[0x98];
    int a98[8];
    unsigned short aB8[24];
    char _unk0xE8[0x1];
    unsigned char aE9[74];
    unsigned char n133;                 // 0x133
};
struct Object_1409F7CE0_5
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_1409F82D0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1409F82D0_1
{
    char _unk0x00[0x85];
    unsigned char a85[91];
    unsigned char aE0[1];
};
struct Object_1409F84E0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
};
struct Object_1409F8700
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
};
struct Object_1409F87A0
{
    char _unk0x00[0x21];
    bool b21;                               // 0x21
};
struct Object_1409F88D0
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    unsigned int n0C;                   // 0x0C
    Object_1409F88D0_2* p10;            // 0x10
};
struct Object_1409F88D0_1
{
    char _unk0x00[0xE0];
    unsigned char aE0[1];
};
struct Object_1409F88D0_2
{
    Object_1409F88D0_1* p00;            // 0x00
};
struct Object_1409F8BB0_1
{
    char _unk0x00[0xFA];
    unsigned char nFA;                      // 0xFA
};
struct Object_1409F8C20
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    Object_1409F8C20_2* p10;            // 0x10
};
struct Object_1409F8C20_1
{
    char _unk0x00[0x127];
    unsigned char n127;                 // 0x127
};
struct Object_1409F8C20_2
{
    Object_1409F8C20_1* p00;            // 0x00
};
struct Object_1409F8C70_1
{
    char _unk0x00[0xFC];
    unsigned char nFC;                      // 0xFC
};
struct Object_1409F8DC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409F8FB0
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    char _unk0x10[0x30];
    void* p40;                              // 0x40
    char _unk0x48[0x10];
    int n58;                                // 0x58
};
struct Object_1409F91E0
{
    char _unk0x00[0x40];
};
struct Object_1409F9BA0
{
    char _unk0x00[0x6C];
    short n6C;                              // 0x6C
    short n6E;                              // 0x6E
};
struct Object_1409F9CB0
{
    int _unk0x00[5];
};
struct Object_1409F9CB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409F9E00
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
};
struct Object_1409F9E00_inF9F50
{
    char _unk0x00[0x10];
    int n10;   // 0x10
};
struct Object_1409FA190
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct Object_1409FA190_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1409FA190_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409FB510
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
};
struct Object_1409FB5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    unsigned int n0C;                       // 0x0C
    Object_1409FB5D0_1** p10;               // 0x10
    char _unk0x18[0x44];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    int n64;                                // 0x64
};
struct Object_1409FB5D0_1
{
    char _unk0x00[0x98];
    int an98[1];                            // 0x98
};
struct Object_1409FB670_1
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
};
struct Object_1409FB770
{
    char _unk0x00[0x10];
    unsigned char a10[1];
};
struct Object_1409FB8D0
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
};
struct Object_1409FBCF0
{
    char _unk0x00[0xF0];
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    char _unk0xF8[0x30];
    int n128;                               // 0x128
};
struct Object_1409FBE30_1
{
    char _unk0x00[0x20];
    bool b20;                               // 0x20
};
struct Object_1409FBED0
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    Object_1409E8A80* p38;                  // 0x38
};
#pragma pack(push, 1)
struct Object_1409FC010
{
    float f00;                          // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)
struct Object_1409FC010_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
#pragma pack(push, 1)
struct Object_1409FC080
{
    float f00;                          // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)
struct Object_1409FC080_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1409FC100
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1409FC160
{
    char _unk0x00[0x10];
    Object_1409FC160_1* p10;            // 0x10
};
struct Object_1409FC160_1
{
    unsigned char a00[64];
    long long a40[3];
    long long a58[4];
    int n78;                            // 0x78
    char _unk0x7C[0x24];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    char _unk0xA8[0x50];
    int nF8;                            // 0xF8
    int nFC;                            // 0xFC
    unsigned char n100;                 // 0x100
    char _unk0x101[0x117];
    void* p218;                         // 0x218
};
struct sub_0000000140A05040_Value_inFC160
{
    int nA = 0;                             // 0x00
    int nB = 0;                             // 0x04
    bool bSet = false;                      // 0x08
};
struct Object_1409FC160_2_inFC160
{
    sub_0000000140A05040_Value_inFC160 at00[16];    // 0x00
    int nC0 = 0;                            // 0xC0
    int nC4 = 0;                            // 0xC4
};
struct Object_1409FC380_1
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
    char _unk0x48[0x10];
    void* ap58[1];                          // 0x58
    char _unk0x60[0x1B8];
    void* p218;                             // 0x218
};
struct Object_1409FC4B0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1409FC830_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1409FC8D0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1409FCB60
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1409FCFE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409FCFE0
{
    Object_1409FCFE0_1 a00[32];
};
struct Object_1409FD1D0
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
};
struct Object_1409FD1D0_1
{
    char _unk0x00[0x45];
    unsigned char n45;                      // 0x45
};
struct Object_1409FD420
{
    void* _unk0x00[3];
};
struct Object_1409FD420_1
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct Object_1409FD770
{
    int n00;                            // 0x00
};
struct Object_1409FD770_2
{
    int n00;                            // 0x00
};
struct Object_1409FD840
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
};
struct Object_1409FDB20
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_1409FDC90
{
    char _unk0x00[0xE];
    unsigned char n0E;                  // 0x0E
};
struct Object_1409FE640
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_1409FE730
{
    UNIT* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_1409FF140
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_1409FF260
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_1409FF360
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_1409FF570
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_1409FF7D0
{
    char _unk0x00[0x8C];
    char c8C;                               // 0x8C
};
struct Object_1409FFBD0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1409FFBD0_1** p10;               // 0x10
};
struct Object_1409FFBD0_1
{
    char _unk0x00[0x128];
    int n128;                               // 0x128
};
struct Object_1409FFDA0
{
    int eType;                              // 0x00
    char _unk0x04[0x34];
    Object_1409FFDA0_1* p38;                // 0x38
};
struct Object_1409FFDA0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409FFE50
{
    int eType;                              // 0x00
    char _unk0x04[0x34];
    Object_1409FFE50_1* p38;                // 0x38
};
struct Object_1409FFE50_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1409FFF20
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_140A00530_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
};
struct Object_140A005F0
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
};
struct Object_140A00690
{
    char _unk0x00[0x14];
};
struct Object_140A00730
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140A00980
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_140A00CE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_140A00CE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A044F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140A044F0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140A04590
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140A04780
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_140A04810
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140A04810_1
{
    Object_140A04810* p00;              // 0x00
};
struct Object_140A04BD0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140A04C60
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_140A04CF0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140A04E70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A04E70_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A04EF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};
struct Object_140A04F50
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
};
struct Object_140A05000
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x18[0x48];
    unsigned char n78;                      // 0x78
};
struct Object_140A05080
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x107];
    int n210;                               // 0x210
    int n214;                               // 0x214
    void* p218;                             // 0x218
    unsigned char n220;                     // 0x220
};
struct Object_140A05100
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xFB];
    unsigned char n18C;                 // 0x18C
};
struct Object_140A05380
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x117];
    unsigned char n220;                     // 0x220
};
struct Object_140A05400
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140A05400_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140A05530
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB];
    int n34;                            // 0x34
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    unsigned short n68;                 // 0x68
    unsigned char n6A;                  // 0x6A
    char _unk0x6B[0x5];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    int n80;                            // 0x80
    char _unk0x84[0x4];
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x37];
    void* pE0;                          // 0xE0
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    int n110;                           // 0x110
    unsigned char n114;                 // 0x114
    char _unk0x115[0xF];
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    char _unk0x134[0x4];
    void* p138;                         // 0x138
    void* p140;                         // 0x140
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    unsigned char n178;                 // 0x178
    char _unk0x179[0xF];
    int n188;                           // 0x188
    unsigned char n18C;                 // 0x18C
    char _unk0x18D[0x27];
    unsigned char n1B4;                 // 0x1B4
    char _unk0x1B5[0x1];
    unsigned short n1B6;                // 0x1B6
    unsigned short n1B8;                // 0x1B8
    unsigned char n1BA;                 // 0x1BA
    unsigned char n1BB;                 // 0x1BB
    unsigned char n1BC;                 // 0x1BC
    unsigned char n1BD;                 // 0x1BD
};
struct Object_140A05530_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB];
    int n34;                            // 0x34
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    unsigned short n68;                 // 0x68
    unsigned char n6A;                  // 0x6A
    char _unk0x6B[0x5];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    int n80;                            // 0x80
    char _unk0x84[0x4];
    void* p88;                          // 0x88
    unsigned char n90;                  // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x37];
    void* pE0;                          // 0xE0
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    void* pF8;                          // 0xF8
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    int n110;                           // 0x110
    unsigned char n114;                 // 0x114
    char _unk0x115[0xF];
    int n124;                           // 0x124
    int n128;                           // 0x128
    int n12C;                           // 0x12C
    int n130;                           // 0x130
    char _unk0x134[0x4];
    void* p138;                         // 0x138
    void* p140;                         // 0x140
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    unsigned char n178;                 // 0x178
    char _unk0x179[0xF];
    int n188;                           // 0x188
    unsigned char n18C;                 // 0x18C
    char _unk0x18D[0x27];
    unsigned char n1B4;                 // 0x1B4
    char _unk0x1B5[0x1];
    unsigned short n1B6;                // 0x1B6
    unsigned short n1B8;                // 0x1B8
    unsigned char n1BA;                 // 0x1BA
    unsigned char n1BB;                 // 0x1BB
    unsigned char n1BC;                 // 0x1BC
    unsigned char n1BD;                 // 0x1BD
};
struct Object_140A05530_2
{
    int _unk0x00[1];
};
struct Object_140A05530_3
{
    long long _unk0x00[1];
};
struct Object_140A05530_4
{
    int _unk0x00[3];
};
struct Object_140A05530_5
{
    long long _unk0x00[7];
};
struct Object_140A05530_6
{
    long long _unk0x00[2];
};
struct Object_140A05530_7
{
    long long _unk0x00[5];
};
struct Object_140A06570
{
    UNIT* p00;                          // 0x00
};
struct Record_1400C5F30
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
};
struct UNIT_inF40C0
{
    int eType;                              // 0x00
    char _unk0x04[0x74];
    void* pRoomTileData;                    // 0x78
};
struct UNIT_inF4280
{
    int eType;                              // 0x00
    char _unk0x04[0x34];
    D2DynamicPathStrc* p38;                 // 0x38
};
struct UNIT_inF4D90
{
    char _unk0x00[0x34];
    int dwGameVersion;                      // 0x34
};
struct UNIT_inF4DE0
{
    char _unk0x00[0x34];
    int dwGameVersion;                  // 0x34
};
struct UNIT_inF4EF0
{
    D2C_UnitTypes eType;         // 0x00
    char aUnk04[0xC];
    Data_140236B10* uTypeData;          // 0x10
};
struct UNIT_inF4F80
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        ObjectData* pObjectData;
    } uTypeData;                              // 0x10
};
struct UNIT_inF5020
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        ObjectData* pObjectData;
    } uTypeData;                              // 0x10
};
struct UNIT_inF50B0
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        ObjectData* pObjectData;
    } uTypeData;                              // 0x10
};
struct UNIT_inF6E70
{
    int dwUnitType;
    unsigned char pad0004[0x34];
    union
    {
        D2StaticPathStrc_inF6E70* pStaticPath;
        struct D2DynamicPathStrc* pDynamicPath;
    };
};
struct UNIT_inF6F10
{
    int dwUnitType;
    unsigned char pad0004[0x34];
    union
    {
        D2StaticPathStrc_inF6F10* pStaticPath;
        struct D2DynamicPathStrc* pDynamicPath;
    };
};
struct UNIT_inF7920
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x34];
    Object_1409E8D90* p38;                  // 0x38
    char _unk0x40[0x79];
    unsigned char nB9;                      // 0xB9
};
struct UNIT_inF8C70
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    Object_1409F8C70_1** uTypeData;     // 0x10
};
struct UNIT_inF9040
{
    char _unk0x00[0x40];
    D2AnimSeqTxt* hAnimSequence;            // 0x40
    unsigned int dwSeqMode;             // 0x48
    int nSeqCurrentFramePrecise;        // 0x4C
    int n50;                                // 0x50
    int dwSeqSpeed;                         // 0x54
    char _unk0x58[0xC];
    int dwFrameCountPrecise;                // 0x64
};
struct UNIT_inFC4B0
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    Object_1409FC4B0_1* uTypeData;      // 0x10
};
struct UNIT_inFC590
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    void* uTypeData;                    // 0x10
};
struct UNIT_inFC650
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        D2PlayerDataStrc* pPlayerData;
    } uTypeData;                              // 0x10
};
struct UNIT_inFC6E0
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        D2PlayerDataStrc* pPlayerData;
    } uTypeData;                              // 0x10
};
struct UNIT_inFC980
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        ObjectData* pObjectData;
    } uTypeData;                              // 0x10
};
struct UNIT_inFCA10
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        ObjectData* pObjectData;
    } uTypeData;                              // 0x10
};
struct UNIT_inFCAB0
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        ObjectData* pObjectData;
    } uTypeData;                              // 0x10
};
struct UNIT_inFF2C0
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct sub_0000000140A05040_Value
{
    int nA;
    int nB;
    bool bSet;
};

extern char g_0000000149E916A0[];   // 0x0000000149E916A0
extern char g_0000000149E91740[];   // 0x0000000149E91740
extern Object_1409F8DC0 g_000000014999BBB0[];   // 0x000000014999BBB0
extern unsigned int g_000000014999BBFC;   // 0x000000014999BBFC
extern Object_1409F9E00 g_0000000145CD3370[];   // 0x0000000145CD3370
extern char g_0000000149E91600[];   // 0x0000000149E91600
extern Object_1409FDB20 g_0000000145CD5670[];   // 0x0000000145CD5670
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern Object_140A00690 g_0000000145CD3500[];   // 0x0000000145CD3500
extern Object_140A00690 g_0000000145CD3640[];   // 0x0000000145CD3640
extern Object_140A00730 g_0000000145CD5330[];   // 0x0000000145CD5330
extern int g_000000014999CC7C[];   // 0x000000014999CC7C
extern unsigned int g_000000014999CC80;   // 0x000000014999CC80



static void sub_0000000140A00450(void* pArg1, int nArg2);
static int UNITS_UpdateSequenceFrame(UNIT* pArg1, int nArg2);
static int sub_0000000140A005F0(void* pArg1, int nArg2, int nArg3);
static void* UNITS_GetMonModeAnimModulator(int nArg1, int nArg2);
static int UNITS_GetAnimStatBasePercentage(void* pArg1, int nArg2);
static void sub_0000000140A007E0(D2UnitStrc* hUnit, int nArg2, int nArg3);
static int sub_0000000140A00980(UNIT* pArg1);
static bool sub_0000000140A00A00(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, unsigned short nArg5, int nArg6);
static int UNITS_TestCollision(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, ROOM* pArg7, int nArg8);
static bool sub_0000000140A06570(Object_140A06570* pArg1);

inline int PATH_GetXPosition(D2DynamicPathStrc_inF7610* hPath) {return hPath->wPosX;}
inline int PATH_GetYPosition(D2DynamicPathStrc_inF7610* hPath) {return hPath->wPosY;}
inline void UpdateSize(UNIT* pUnit)
{
    if (pUnit->cachedType != pUnit->dwUnitType || (*(unsigned int*)&pUnit->cachedKind) != (*(unsigned int*)&pUnit->dwClassId))
    {
        pUnit->cachedType = pUnit->dwUnitType;
        (*(unsigned int*)&pUnit->cachedKind) = (*(unsigned int*)&pUnit->dwClassId);
        pUnit->cachedSizeX = UnitCalculateSizeX(pUnit);
        pUnit->cachedSizeY = UnitCalculateSizeY(pUnit);
    }
}

// 0x00000001409F37A0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT* ptUnit)
{
    UNIT* pUnit = ptUnit;
#line 4664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit, "ptUnit");
#line 4666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT((*(D2C_UnitTypes*)&pUnit->dwUnitType) == UNIT_PLAYER, "ptUnit->eType == UNIT_PLAYER");
    return (*(D2PlayerDataStrc**)&pUnit->uTypeData);
}

// 0x00000001409F3830
unsigned char UnitGetGameVersion(const UNIT* hUnit)
{
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    return hUnit->n1BD;
}

// 0x00000001409F3890
void UnitSetGameVersion(Object_1409F3890* hUnit, unsigned char nArg2)
{
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    hUnit->n1BD = nArg2;
}

// 0x00000001409F3900
int UnitTestFlag(UNIT* hUnit, unsigned int dwMask)
{
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    return ((*(unsigned int*)&hUnit->dwFlags) & dwMask) != 0;
}

// 0x00000001409F3980
int UnitTestFlagEx(UNIT* hUnit, unsigned int dwMask)
{
#line 76 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        return 0;
    }

    return ((*(unsigned int*)&hUnit->dwFlagEx) & dwMask) != 0;
}

// 0x00000001409F3A00
void sub_00000001409F3A00(void* hUnit, int nArg2, int nArg3)
{
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    if (nArg3 != 0)
    {
        ((Object_1409F3A00*)hUnit)->n124 |= nArg2;
        return;
    }
    ((Object_1409F3A00*)hUnit)->n124 &= ~nArg2;
}

// 0x00000001409F3AA0
void UNITS_SetFlag(UNIT* hUnit, int nFlag, int bSet)
{
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
    {
        return;
    }

    if (bSet)
    {
        (*(unsigned int*)&hUnit->dwFlagEx) |= nFlag;
    }
    else
    {
        (*(unsigned int*)&hUnit->dwFlagEx) &= ~nFlag;
    }
}

// 0x00000001409F3B40
void sub_00000001409F3B40(Object_1409F3B40* hUnit, void* pArg2)
{
#line 171 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    hUnit->pF8 = pArg2;
}

// 0x00000001409F3BB0
D2HoverTextStrc* UNITS_GetHoverText(UNIT* hUnit)
{
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    return (*(D2HoverTextStrc**)&hUnit->pHoverText);
}

// 0x00000001409F3C10
void UnitSetFlags(UNIT* hUnit, unsigned int dwFlags)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    (*(unsigned int*)&hUnit->dwFlags) = dwFlags;
}

// 0x00000001409F3C70
unsigned int UnitGetFlags(UNIT* hUnit)
{
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    return (*(unsigned int*)&hUnit->dwFlags);
}

// 0x00000001409F3CD0
int UnitGetType(UNIT* hUnit)
{
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 6;
    return hUnit->dwUnitType;
}

// 0x00000001409F3D30
int UnitGetIdEx(UNIT* hUnit, const char* szFile, int nLine)
{
    if (!hUnit)
    {
        DebugTrace("Invalid unit in UnitGetIdEx() called from FILE:%s  LINE:%d", szFile, nLine);
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
        return -1;
    }
    return hUnit->dwUnitId;
}

// 0x00000001409F3DB0
void sub_00000001409F3DB0(UNIT* hUnit, int nArg2)
{
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    hUnit->dwUnitId = nArg2;
}

// 0x00000001409F3E10
int UnitGetClassEx(UNIT* hUnit, const char* szFile, int nLine)
{
    if (!hUnit)
    {
        DebugTrace("UnitGetClass() called with nullptr Unit from FILE:%s  LINE:%d\n", szFile, nLine);
#line 306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
        return -1;
    }
    return hUnit->dwClassId;
}

// 0x00000001409F3E90
void UnitSetClassEx(UNIT* hUnit, int nArg2)
{
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    hUnit->dwClassId = nArg2;
}

// 0x00000001409F3EF0
unsigned int UnitGetMode(const UNIT* hUnit)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    return hUnit->dwAnimMode;
}

// 0x00000001409F3F50
unsigned char UnitGetAct(UNIT* hUnit)
{
#line 343 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nAct;
}

// 0x00000001409F3FA0
ACT* UnitGetDrlgAct(UNIT* hUnit)
{
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return (*(ACT**)&hUnit->pDrlgAct);
}

// 0x00000001409F3FF0
void UNITS_SetDrlgAct(UNIT* hUnit, unsigned char nAct, D2DrlgActStrc* pAct)
{
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->nAct = nAct;
    (*(D2DrlgActStrc**)&hUnit->pDrlgAct) = pAct;
}

// 0x00000001409F4060
void sub_00000001409F4060(UNIT* pArg1, int nArg2)
{
    UNITS_SetFlag(pArg1, 0x40000, nArg2);
}

// 0x00000001409F4090
int sub_00000001409F4090(UNIT* pArg1)
{
    return UnitTestFlagEx(pArg1, 0x40000);
}

// 0x00000001409F40C0
void* UnitGetRoomTileData(UNIT* hUnit)
{
    UNIT_inF40C0* ptUnit = ((UNIT_inF40C0*)hUnit);
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_ROOMTILE);
    return ptUnit->pRoomTileData;
}

// 0x00000001409F4150
UNIT* sub_00000001409F4150(UNIT* hUnit)
{
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    return (UNIT*)(*(void**)&hUnit->ptRoomNext);
}

// 0x00000001409F41A0
UNIT* UNITS_GetChangeNextUnit(const UNIT* hUnit)
{
#line 258 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pChangeNextUnit;
}

// 0x00000001409F41F0
D2DynamicPathStrc* UnitGetPath(UNIT* ptUnit)
{
    UNIT* pUnit = ptUnit;
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit, "ptUnit");
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit->dwUnitType != UNIT_ROOMTILE, "ptUnit->eType != UNIT_ROOMTILE");
    return (*(D2DynamicPathStrc**)&pUnit->pPath);
}

// 0x00000001409F4280
void UnitSetPath(UNIT* pArg1, D2DynamicPathStrc* pArg2)
{
    UNIT_inF4280* ptUnit = ((UNIT_inF4280*)pArg1);
#line 387 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType != UNIT_ROOMTILE);
    ptUnit->p38 = pArg2;
}

// 0x00000001409F4310
void sub_00000001409F4310(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x200000, nArg2);
}

// 0x00000001409F4340
void sub_00000001409F4340(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x200000);
}

// 0x00000001409F4370
void sub_00000001409F4370(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x400000, nArg2);
}

// 0x00000001409F43A0
void sub_00000001409F43A0(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x400000);
}

// 0x00000001409F43D0
void sub_00000001409F43D0(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x800000, nArg2);
}

// 0x00000001409F4400
void sub_00000001409F4400(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x800000);
}

// 0x00000001409F4430
void sub_00000001409F4430(UNIT* pArg1, int nArg2)
{
    UNITS_SetFlag(pArg1, 32, nArg2);
}

// 0x00000001409F4490
void UNITS_SetUnitFlag40(UNIT* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 64, nArg2);
}

// 0x00000001409F44F0
void sub_00000001409F44F0(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x100000, nArg2);
}

// 0x00000001409F4520
void sub_00000001409F4520(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x100000);
}

// 0x00000001409F4550
void sub_00000001409F4550(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x20000, nArg2);
}

// 0x00000001409F4580
void sub_00000001409F4580(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x20000);
}

// 0x00000001409F45B0
void sub_00000001409F45B0(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x4000000, nArg2);
}

// 0x00000001409F45E0
void sub_00000001409F45E0(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x4000000);
}

// 0x00000001409F4640
void sub_00000001409F4640(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
        sub_0000000140A81DE0((UNIT*)pArg1);
    sub_00000001409F3A00(pArg1, 0x400, nArg2);
}

// 0x00000001409F4680
void sub_00000001409F4680(void* p0)
{
    UnitTestFlag((UNIT*)p0, (unsigned int)1);
}

// 0x00000001409F46B0
void sub_00000001409F46B0(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
        sub_0000000140A81DE0((UNIT*)pArg1);
    sub_00000001409F3A00(pArg1, 1, nArg2);
}

// 0x00000001409F46F0
void sub_00000001409F46F0(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)2);
}

// 0x00000001409F4720
void sub_00000001409F4720(UNIT* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 2, nArg2);
}

// 0x00000001409F4780
void UNITS_SetUnitFlag04(UNIT* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 4, nArg2);
}

// 0x00000001409F47E0
void sub_00000001409F47E0(UNIT* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 8, nArg2);
}

// 0x00000001409F4870
void sub_00000001409F4870(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x10020);
}

// 0x00000001409F48A0
void sub_00000001409F48A0(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)256);
}

// 0x00000001409F48D0
void sub_00000001409F48D0(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
        sub_0000000140A81DE0((UNIT*)pArg1);
    sub_00000001409F3A00(pArg1, 256, nArg2);
}

// 0x00000001409F49D0
void sub_00000001409F49D0(UNIT* pArg1, int nArg2)
{
    UNITS_SetFlag(pArg1, 16, nArg2);
}

// 0x00000001409F4A00
void UnitSetQuestEventList(UNIT* hUnit, void* pQuestEventList)
{
#line 732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->pQuestEventList = pQuestEventList;
}

// 0x00000001409F4A60
void* UnitGetQuestEventList(UNIT* hUnit)
{
#line 723 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pQuestEventList;
}

// 0x00000001409F4AB0
int sub_00000001409F4AB0(void* hUnit)
{
#line 750 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    return UnitTestFlag((UNIT*)hUnit, 16);
}

// 0x00000001409F4B40
D2InventoryStrc* UnitGetInventoryEx(Object_1409F4B40* hUnit, void* pArg2, int nArg3)
{
    if (!hUnit)
        DebugTrace((char const*)"UnitGetInventory() called with a null unit from FILE:%s  LINE:%d", pArg2, nArg3);
#line 768 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    Object_1409F4B40* pLocal1 = hUnit;
    void* pLocal2 = sub_0000000140A04A20(&pLocal1->n90);
    Object_1409F4B40_1 tLocal3;
    sub_0000000140A09B40(pLocal2, &tLocal3);
    if (sub_0000000140A05BF0(&tLocal3))
    {
        void* pLocal4 = sub_0000000140A09B00(&tLocal3);
        sub_0000000140387010(&tLocal3);
        return (D2InventoryStrc*)(pLocal4);
    }
    else
    {
        void* pLocal5 = sub_0000000140A09B20(sub_0000000140A04A10(&pLocal1->n90));
        sub_0000000140387010(&tLocal3);
        return (D2InventoryStrc*)(pLocal5);
    }
    return (D2InventoryStrc*)(sub_0000000140387010(&tLocal3));
}

// 0x00000001409F4C50
ItemData* ItemGetData(UNIT* hUnit)
{
#line 781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    int* pLocal1 = (*(int**)&hUnit->uTypeData);
#line 784 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(*pLocal1 == 0xD2D2D2D2, "ptItemData->dwDebugTag == (DWORD)ITEMDATA_DEBUGTAG");
    return (ItemData*)pLocal1;
}

// 0x00000001409F4CE0
void UnitSetItemData(UNIT* hUnit, void* pArg2)
{
#line 795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    (*(void**)&hUnit->uTypeData) = pArg2;
}

// 0x00000001409F4D40
D2SeedStrc* UNITS_GetSeed(UNIT* hUnit)
{
#line 803 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return &hUnit->tSeed;
}

// 0x00000001409F4D90
int UnitGetDwGameVersion(UNIT* hUnit)
{
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return ((UNIT_inF4D90*)hUnit)->dwGameVersion;
}

// 0x00000001409F4DE0
void sub_00000001409F4DE0(UNIT* hUnit, int nArg2)
{
#line 821 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    ((UNIT_inF4DE0*)hUnit)->dwGameVersion = nArg2;
}

// 0x00000001409F4E40
D2StatListExStrc* UNITS_GetStatListEx(UNIT* hUnit)
{
#line 830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pStatListEx;
}

// 0x00000001409F4E90
void sub_00000001409F4E90(UNIT* hUnit, void* pArg2)
{
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    (*(void**)&hUnit->pStatListEx) = pArg2;
}

// 0x00000001409F4EF0
unsigned char sub_00000001409F4EF0(Unit* pArg1)
{
    UNIT_inF4EF0* ptUnit = (UNIT_inF4EF0*)pArg1;
#line 928 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 929 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    return ptUnit->uTypeData->nValue;
}

// 0x00000001409F4F80
void UnitSetObjectInteractType(UNIT* hUnit, unsigned char nInteractType)
{
    UNIT_inF4F80* ptUnit = ((UNIT_inF4F80*)hUnit);
#line 940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    ptUnit->uTypeData.pObjectData->InteractType = nInteractType;
}

// 0x00000001409F5020
unsigned int UnitGetObjectActivator(UNIT* hUnit)
{
    UNIT_inF5020* ptUnit = ((UNIT_inF5020*)hUnit);
#line 952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    return ptUnit->uTypeData.pObjectData->dwOperateGUID;
}

// 0x00000001409F50B0
void UnitSetObjectActivator(UNIT* hUnit, unsigned int dwUnitId)
{
    UNIT_inF50B0* ptUnit = ((UNIT_inF50B0*)hUnit);
#line 964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 965 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    ptUnit->uTypeData.pObjectData->dwOperateGUID = dwUnitId;
}

// 0x00000001409F5140
unsigned __int64 UNITS_GetTimestamp(const UNIT* hUnit)
{
#line 974 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nTimestamp;
}

// 0x00000001409F5190
void sub_00000001409F5190_SetTimestamp(UNIT* hUnit, unsigned __int64 nTimestamp)
{
#line 983 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->nTimestamp = nTimestamp;
}

// 0x00000001409F51F0
int UnitGetField188(UNIT* hUnit)
{
#line 991 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->n188;
}

// 0x00000001409F5240
void UnitSetField188(UNIT* hUnit, int nValue)
{
#line 999 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->n188 = nValue;
}

// 0x00000001409F52A0
void sub_00000001409F52A0(void* hUnit, int nArg2, int nArg3)
{
#line 1007 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (sub_00000001409F5310(hUnit, nArg2))
        UnitSetField188((UNIT*)hUnit, nArg3);
}

// 0x00000001409F5310
bool sub_00000001409F5310(void* hUnit, int nArg2)
{
#line 1018 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    return UnitGetField188((UNIT*)hUnit) <= nArg2;
}

// 0x00000001409F5380
D2GfxLightStrc* UNITS_GetLight(const UNIT* hUnit)
{
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return (*(D2GfxLightStrc**)&hUnit->pUnitSfxData);
}

// 0x00000001409F53D0
void UnitSetSfxData(UNIT* hUnit, void* pUnitSfxData)
{
#line 1037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->pUnitSfxData = pUnitSfxData;
}

// 0x00000001409F5430
unsigned int UnitGetTickCount(UNIT* hUnit)
{
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->dwTickCount;
}

// 0x00000001409F5480
void UnitSetTickCount(UNIT* hUnit, unsigned int dwTickCount)
{
#line 1046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwTickCount = dwTickCount;
}

// 0x00000001409F54E0
void sub_00000001409F54E0(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x4000);
}

// 0x00000001409F5510
int UnitGetSeqCurrentFrame(UNIT* hUnit)
{
#line 1072 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nSeqCurrentFrame >> 8;
}

// 0x00000001409F5560
void UNITS_SetSequenceSpeed(UNIT* hUnit, int nSpeed)
{
#line 1081 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    (*(unsigned int*)&hUnit->dwSeqSpeed) = static_cast<unsigned int>(nSpeed) << 8;
}

// 0x00000001409F55C0
int UNITS_GetCurrentSequenceFrame(const UNIT* hUnit)
{
#line 1090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nSeqCurrentFramePrecise >> 8;
}

// 0x00000001409F5610
void sub_00000001409F5610(UNIT* hUnit, int nArg2)
{
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->nSeqCurrentFramePrecise = nArg2 << 8;
    hUnit->n60 = hUnit->nSeqCurrentFramePrecise;
}

// 0x00000001409F5680
int UnitGetAnimSpeed(UNIT* hUnit)
{
#line 1109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->wAnimSpeed;
}

// 0x00000001409F56D0
void sub_00000001409F56D0(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)128);
}

// 0x00000001409F5700
void sub_00000001409F5700(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 128, nArg2);
}

// 0x00000001409F5730
void sub_00000001409F5730(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    void* pLocal1 = UnitGetPath((UNIT*)pArg1);
    PATH_SetTargetPos((Object_1409E8EF0*)pLocal1, nArg2, nArg3);
}

// 0x00000001409F5830
void sub_00000001409F5830(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x8000);
}

// 0x00000001409F5860
void sub_00000001409F5860(void* pArg1, int nArg2)
{
    if (nArg2 != 0)
        sub_0000000140A81DE0((UNIT*)pArg1);
    sub_00000001409F3A00(pArg1, 0x8000, nArg2);
}

// 0x00000001409F58A0
void sub_00000001409F58A0(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x80000);
}

// 0x00000001409F58D0
void sub_00000001409F58D0(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x80000, nArg2);
}

// 0x00000001409F5900
void sub_00000001409F5900(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)512);
}

// 0x00000001409F5930
void sub_00000001409F5930(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 512, nArg2);
}

// 0x00000001409F5990
void sub_00000001409F5990(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x800, nArg2);
}

// 0x00000001409F59C0
void sub_00000001409F59C0(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x10000000);
}

// 0x00000001409F59F0
void sub_00000001409F59F0(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x10000000, nArg2);
}

// 0x00000001409F5A20
void sub_00000001409F5A20(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x20000000);
}

// 0x00000001409F5A50
void sub_00000001409F5A50(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x20000000, nArg2);
}

// 0x00000001409F5A80
void sub_00000001409F5A80(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x40000000);
}

// 0x00000001409F5AB0
void sub_00000001409F5AB0(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x40000000, nArg2);
}

// 0x00000001409F5B40
void sub_00000001409F5B40(void* pArg1)
{
    UnitTestFlag((UNIT*)pArg1, (unsigned int)0x2000000);
}

// 0x00000001409F5B70
void sub_00000001409F5B70(void* pArg1, int nArg2)
{
    sub_00000001409F3A00(pArg1, 0x2000000, nArg2);
}

// 0x00000001409F5BA0
int sub_00000001409F5BA0(UNIT* pArg1)
{
    return UnitTestFlagEx(pArg1, 0x10000);
}

// 0x00000001409F5BD0
void sub_00000001409F5BD0(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
        sub_0000000140A81DE0(pArg1);
    UNITS_SetFlag(pArg1, 0x10000, nArg2);
}

// 0x00000001409F5C70
void UnitClearActionFrame(UNIT* hUnit)
{
#line 1359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->nActionFrame = 0;
}

// 0x00000001409F5CC0
unsigned char UnitGetActionFrame(UNIT* hUnit)
{
#line 1368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nActionFrame;
}

// 0x00000001409F5D10
D2SkillListStrc* UNITS_GetSkillList(UNIT* hUnit)
{
#line 1377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pSkills;
}

// 0x00000001409F5D60
void UNITS_ClearSkillList(UNIT* hUnit)
{
#line 1386 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->pSkills = nullptr;
}

// 0x00000001409F5DC0
void sub_00000001409F5DC0(UNIT* hUnit)
{
#line 1394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if ((*(void**)&hUnit->pSkills))
        sub_00000001409D5230(hUnit);
    (*(void**)&hUnit->pSkills) = sub_00000001409D46E0();
}

// 0x00000001409F5E30
int UNITS_GetFrameCount(const UNIT* hUnit)
{
#line 1418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->dwFrameCountPrecise >> 8;
}

// 0x00000001409F5E80
void UNITS_SetFrameCount(UNIT* hUnit, int nFrames)
{
#line 1408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwFrameCountPrecise = nFrames << 8;
}

// 0x00000001409F5EE0
int UnitGetNodeIndex(UNIT* hUnit)
{
#line 1427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->dwNodeIndex;
}

// 0x00000001409F5F30
void UnitSetNodeIndex(UNIT* hUnit, int nNodeIndex)
{
#line 1436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwNodeIndex = nNodeIndex;
}

// 0x00000001409F5F90
void sub_00000001409F5F90(UNIT* pArg1, int nArg2)
{
    pArg1->nTargetListNo = nArg2;
}

// 0x00000001409F5FB0
int UnitGetTargetListNo(UNIT* hUnit)
{
#line 1475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nTargetListNo;
}

// 0x00000001409F6000
UNIT* UnitGetUpdateUnit(UNIT* hUnit)
{
    UNIT* ptUnit = hUnit;
#line 2398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    return ptUnit->pUpdateUnit;
}

// 0x00000001409F6120
void* CreateUnit(unsigned char nArg1, int nArg2)
{
    Object_1409F6120_2* pLocal1 = (Object_1409F6120_2*)sub_0000000140A04750(g_0000000149E916A0);
    Object_1409F6120_1 tLocal3 = {};
    Object_1409F6120 tLocal2;
    sub_0000000140A04590((Object_140A04590*)(&tLocal2));
    __stosb((unsigned char*)(&tLocal2.n18), 0, 228);
    __stosb((unsigned char*)(&tLocal2.n100), 0, 48);
    tLocal2.nFC = 0;
    sub_0000000140A05530((Object_140A05530*)pLocal1, (Object_140A05530_1*)(&tLocal3));
    ((Callback_140A053D0*)(&tLocal3))->Callback_140A053D0::~Callback_140A053D0();
    pLocal1->n00 = nArg2;
    switch (nArg2)
    {
    case 1:
        pLocal1->p10 = sub_0000000140A04720(g_0000000149E91740);
        Object_1409F6120_3 tLocal4;
        __stosb((unsigned char*)(&tLocal4), 0, 8);
        __stosb((unsigned char*)(&tLocal4.n08), 0, 16);
        __stosb((unsigned char*)(&tLocal4.n18), 0, 20);
        tLocal4.n2C = -1;
        __stosb((unsigned char*)(&tLocal4.n30), 0, 72);
        tLocal4.n78 = 0;
        tLocal4.n79 = 0;
        tLocal4.n7C = 0;
        tLocal4.n80 = 0;
        tLocal4.n84 = 0;
        tLocal4.n88 = 0;
        tLocal4.n89 = 0;
        tLocal4.n8C = 0;
        tLocal4.n90 = 0;
        tLocal4.n94 = 0;
        tLocal4.n98 = 0;
        __stosb((unsigned char*)(&tLocal4.n9C), 0, 20);
        *(Object_1409F6120_4*)pLocal1->p10 = *(Object_1409F6120_4*)(&tLocal4);
    }
    pLocal1->n12C = -1;
    UnitSetGameVersion((Object_1409F3890*)pLocal1, nArg1);
    return pLocal1;
}

// 0x00000001409F6330
void sub_00000001409F6330(UNIT* pArg1)
{
    if (!pArg1)
        return;
    sub_0000000140911060(pArg1);
    sub_00000001409D5230(pArg1);
    UNIT* pLocal1 = pArg1;
    switch (pLocal1->dwUnitType)
    {
    case 1:
        sub_0000000140A09730(g_0000000149E91740, (*(void**)&pLocal1->uTypeData));
    }
    pLocal1->dwUnitType = 6;
    pLocal1->dwUnitId = -1;
    sub_0000000140A097B0(g_0000000149E916A0, pLocal1);
}

// 0x00000001409F64E0
D2SkillStrc* UNITS_GetUsedSkill(UNIT* hUnit)
{
#line 1522 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return SKILLS_GetUsedSkillFromSkillList(hUnit->pSkills);
}

// 0x00000001409F6540
void UNITS_SetUsedSkill(UNIT* hUnit, void* pArg2, int nArg3)
{
#line 1512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    sub_00000001409D49C0((*(void**)&hUnit->pSkills), pArg2);
    UnitSetCastId(hUnit, nArg3);
}

// 0x00000001409F65C0
void UnitSetCastId(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    pArg1->n12C = nArg2;
}

// 0x00000001409F65F0
int GetUnitCastId(UNIT* pArg1)
{
    if (!pArg1)
        return -1;
    return pArg1->n12C;
}

// 0x00000001409F6620
bool sub_00000001409F6620(UNIT* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5)
{
    if (!pArg1)
        return false;
    if (UnitGetType(pArg1) != 1)
        return false;
    if (nArg2 && StatsGetState(pArg1, 143))
        return false;
    if (StatsGetState(pArg1, 54))
        return false;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1928);
    Object_1409F6620* pLocal3 = (Object_1409F6620*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal1, nLocal2));
    if (!pLocal3)
        return false;
    if (!sub_000000014049F0B0(nLocal1, nLocal2, 2))
        return false;
    if (nArg4 && pLocal3->an3C[0] & gdwBitMasks[6])
        return false;
    if (nArg5 && !(pLocal3->an3C[2] & gdwBitMasks[0]))
        return false;
    if (!sub_00000001409F4750(pArg1) && !UnitIsDead(pArg1))
        return false;
    if (nArg3 && MonsterUniqueTestFlag(pArg1, 10))
        return false;
    return true;
}

// 0x00000001409F67C0
int UnitIsDead(UNIT* hUnit)
{
#line 6367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 1;
    if (UnitTestFlag(hUnit, (unsigned int)0x10000))
        return 1;
    switch (UnitGetType(hUnit))
    {
    case 1:
        switch ((int)UnitGetMode((UNIT const*)hUnit))
        {
        case 0:
        case 12:
            return 1;
        }
        return 0;
    case 0:
        switch ((int)UnitGetMode((UNIT const*)hUnit))
        {
        case 0:
        case 17:
            return 1;
        }
        return 0;
    }
    if (UnitTestFlagEx(hUnit, 0x4000000))
        return 1;
    return 0;
}

// 0x00000001409F68C0
int sub_00000001409F68C0(UNIT* hUnit)
{
    if (!hUnit)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    switch (UnitGetType(hUnit))
    {
    case 0:
        switch (UNITS_GetAnimOrSeqMode(hUnit))
        {
        case 2:
        case 3:
        case 6:
            return 1;
        }
        return 0;
    case 1:
        switch ((int)UnitGetMode((UNIT const*)hUnit))
        {
        case 2:
        case 15:
            return 1;
        case 8:
        case 9:
            if (sub_00000001403A8E10(nLocal1, (int)(sub_00000001403A8EA0(hUnit))) == 110)
            {
                return 1;
                break;
            }
            return 0;
        }
        return 0;
    case 3:
#line 5879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(UnitGetType(hUnit) != UNIT_MISSILE);
        return 1;
    }
    return 0;
}

// 0x00000001409F6A00
int sub_00000001409F6A00(void* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (!UnitGetType((UNIT*)pArg1))
    {
        if (sub_00000001409F68C0((UNIT*)pArg2))
        {
            void* pLocal2;
            sub_0000000140391BE0((UNIT*)pArg1, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal2)));
            void* pLocal3;
            sub_0000000140391BE0((UNIT*)pArg2, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal3)));
            void* pLocal4 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal3), (Object_140388C40_2*)(&pLocal2));
            D2DynamicPathStrc* pLocal5 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg2);
            Object_1409F6A00 tLocal6;
            tLocal6.p00 = pLocal5->p96;
            tLocal6.f08 = (float)(*(int*)((char*)&tLocal6 + 0));
            tLocal6.f0C = (float)(*(int*)((char*)&tLocal6 + 4));
            float fLocal7 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal4), (Object_140508DE0_1*)(&tLocal6.f08));
            nLocal1 = 0.0f > fLocal7;
        }
    }
    else
    {
        nLocal1 = sub_00000001409F68C0((UNIT*)pArg1) != 0;
    }
    return nLocal1;
}

// 0x00000001409F6B20
int sub_00000001409F6B20(UNIT* pArg1)
{
    return UnitGetType(pArg1) == 1 ? 3 : 1;
}

// 0x00000001409F6B60
int sub_00000001409F6B60(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2 - UNITS_GetMeleeRange((UNIT*)pArg1);
    return nLocal1 - sub_00000001409F6B20((UNIT*)pArg1) - 1;
}

// 0x00000001409F6BB0
int UNITS_GetPrecisionX(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    D2DynamicPathStrc* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(D2DynamicPathStrc**)&ptUnit->pPath);
        return pLocal1->n10 << 16;
    }
    return sub_00000001409E9A00((*(D2DynamicPathStrc**)&ptUnit->pPath));
}

// 0x00000001409F6C50
void UNITS_SetXForStaticUnit(UNIT* pArg1, int nArg2)
{
    UNIT* ptUnit = pArg1;
#line 1676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    D2DynamicPathStrc* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(D2DynamicPathStrc**)&ptUnit->pPath);
        pLocal1->n10 = nArg2;
        return;
    }
#line 1689 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(0);
}

// 0x00000001409F6D10
int UNITS_GetPrecisionY(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    D2DynamicPathStrc* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(D2DynamicPathStrc**)&ptUnit->pPath);
        return pLocal1->n14 << 16;
    }
    return sub_00000001409E9A50((*(D2DynamicPathStrc**)&ptUnit->pPath));
}

// 0x00000001409F6DB0
void UNITS_SetYForStaticUnit(UNIT* pArg1, int nArg2)
{
    UNIT* ptUnit = pArg1;
#line 1700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    D2DynamicPathStrc* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(D2DynamicPathStrc**)&ptUnit->pPath);
        pLocal1->n14 = nArg2;
        return;
    }
#line 1713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(0);
}

// 0x00000001409F6E70
int UNITS_GetClientCoordX(const UNIT* ptUnit)
{
const UNIT_inF6E70* pUnit = ((const UNIT_inF6E70*)ptUnit);
#line 1859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit, "ptUnit");
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
    {
        const D2StaticPathStrc_inF6E70* pPath = pUnit->pStaticPath;
        return pPath->nClientX;
    }
    default:
        return PATH_GetClientCoordX(pUnit->pDynamicPath);
    }
}

// 0x00000001409F6F10
int UNITS_GetClientCoordY(const UNIT* ptUnit)
{
const UNIT_inF6F10* pUnit = ((const UNIT_inF6F10*)ptUnit);
#line 1882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pUnit, "ptUnit");
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
    {
        const D2StaticPathStrc_inF6F10* pPath = pUnit->pStaticPath;
        return pPath->nClientY;
    }
    default:
        return PATH_GetClientCoordY(pUnit->pDynamicPath);
    }
}

// 0x00000001409F6FB0
int GetCachedSizeX(UNIT* hUnit)
{
#line 1723 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit->cachedType != hUnit->dwUnitType || hUnit->cachedKind != hUnit->dwClassId)
    {
        hUnit->cachedType = hUnit->dwUnitType;
        hUnit->cachedKind = hUnit->dwClassId;
        hUnit->cachedSizeX = UnitCalculateSizeX(hUnit);
        hUnit->cachedSizeY = UnitCalculateSizeY(hUnit);
    }
    else
    {
#line 1735 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(hUnit->cachedSizeX == UnitCalculateSizeX(hUnit), "hUnit->tCachedSizeInfo.nSizeX == UnitCalculateSizeX(hUnit)");
    }
    return hUnit->cachedSizeX;
}

// 0x00000001409F70C0
int UnitCalculateSizeX(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1745 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (!ptUnit)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStats2Txt* pLocal2;
    Record_1400C5F30* ptStats;
    switch (ptUnit->dwUnitType)
    {
    case 0:
        return 2;
    case 1:
        pLocal2 = (D2MonStats2Txt*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x6DF));
        if (!pLocal2)
            return 0;
        return pLocal2->nSizeX;
    case 2:
        return (*(*(Object_1409F70C0_1***)&ptUnit->uTypeData))->n90;
    case 5:
        return 0;
    case 4:
        return 1;
    case 3:
        ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, ptUnit->dwClassId));
#line 1775 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return 0;
        return ptStats->n1B2;
    }
    return 0;
}

// 0x00000001409F7240
int sub_00000001409F7240(UNIT* hUnit)
{
#line 1792 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit->cachedType != hUnit->dwUnitType || hUnit->cachedKind != hUnit->dwClassId)
    {
        hUnit->cachedType = hUnit->dwUnitType;
        hUnit->cachedKind = hUnit->dwClassId;
        hUnit->cachedSizeX = UnitCalculateSizeX(hUnit);
        hUnit->cachedSizeY = UnitCalculateSizeY(hUnit);
    }
    else
    {
#line 1804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(hUnit->cachedSizeY == UnitCalculateSizeY(hUnit), "hUnit->tCachedSizeInfo.nSizeY == UnitCalculateSizeY(hUnit)");
    }
    return hUnit->cachedSizeY;
}

// 0x00000001409F7350
int UnitCalculateSizeY(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 1814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)ptUnit);
    Object_1409F7350* pLocal2;
    Record_1400C5F30* ptStats;
    switch (ptUnit->dwUnitType)
    {
    case 0:
        return 2;
    case 1:
        pLocal2 = (Object_1409F7350*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x720));
        if (!pLocal2)
            return 0;
        return pLocal2->c09;
    case 2:
        return (*(*(Object_1409F7350_1***)&ptUnit->uTypeData))->n94;
    case 5:
        return 0;
    case 4:
        return 1;
    case 3:
        ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, ptUnit->dwClassId));
#line 1840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return 0;
        return ptStats->n1B2;
    }
    return 0;
}

// 0x00000001409F74C0
int UNITS_GetCollisionMask(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 2034 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    switch (ptUnit->dwUnitType)
    {
    case 5:
        return 1;
    case 2:
        if ((*(*(Object_1409F74C0_1***)&ptUnit->uTypeData))->nFA)
        {
            if ((*(*(Object_1409F74C0_1***)&ptUnit->uTypeData))->nFB)
                return 0x806;
            else if ((*(*(Object_1409F74C0_1***)&ptUnit->uTypeData))->n161)
                return 0x804;
            else
                return 0x400;
        }
        else if ((*(*(Object_1409F74C0_1***)&ptUnit->uTypeData))->n127 & 4)
            return 0x8000;
        else if ((*(*(Object_1409F74C0_1***)&ptUnit->uTypeData))->n161)
            return 0x404;
        else
            return 0x400;
    case 4:
        return 512;
    }
    return PATH_GetFootprintCollisionMaskExported((*(D2DynamicPathStrc**)&ptUnit->pPath));
}

// 0x00000001409F7610
D2PathPointStrc sub_00000001409F7610(UNIT* pUnit)
{
    D2CoordStrc tCoords;
    UNITS_GetCoords(pUnit, (Object_1409F7650_1*)(&tCoords));
    D2PathPointStrc tPacked;
    tPacked.X = static_cast<unsigned short>(tCoords.nX);
    tPacked.Y = static_cast<unsigned short>(tCoords.nY);
    return tPacked;
}

// 0x00000001409F7650
void UNITS_GetCoords(UNIT* pArg1, Object_1409F7650_1* pctGamePoint)
{
    UNIT* ptUnit = pArg1;
#line 1951 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 1952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(pctGamePoint);
    Object_1409F7650_2* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(Object_1409F7650_2**)&ptUnit->pPath);
        memcpy(pctGamePoint, (const void*)(&pLocal1->n10), 8);
        return;
    }
    if ((*(Object_1409F7650_2**)&ptUnit->pPath))
    {
        pctGamePoint->n00 = sub_00000001409E8C20((*(Object_1409F7650_2**)&ptUnit->pPath));
        pctGamePoint->n04 = sub_00000001409E8C70((*(Object_1409F7650_2**)&ptUnit->pPath));
        return;
    }
    pctGamePoint->n00 = 0;
    pctGamePoint->n04 = 0;
}

// 0x00000001409F7770
void UNITS_GetClientCoords(Object_1409F7770* pArg1, Object_1409F7770_1* pctPixelPoint)
{
    Object_1409F7770* ptUnit = pArg1;
#line 1992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 1993 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(pctPixelPoint);
    Object_1409E8D00* pLocal1;
    switch (ptUnit->n00)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        memcpy(pctPixelPoint, (const void*)(&pLocal1->n08), 8);
        return;
    }
    pctPixelPoint->n00 = PATH_GetClientCoordX((const D2DynamicPathStrc*)(ptUnit->p38));
    pctPixelPoint->n04 = PATH_GetClientCoordY((const D2DynamicPathStrc*)((Object_1409E8D30*)ptUnit->p38));
}

// 0x00000001409F7870
ROOM* UnitGetRoom(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 2179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    D2DynamicPathStrc* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(D2DynamicPathStrc**)&ptUnit->pPath);
        return (ROOM*)pLocal1->dwPrecisionX;
    }
    if ((*(D2DynamicPathStrc**)&ptUnit->pPath))
        return (ROOM*)sub_00000001409E8D60((*(D2DynamicPathStrc**)&ptUnit->pPath));
    else
        return nullptr;
}

// 0x00000001409F7920
void sub_00000001409F7920(UNIT* hUnit)
{
#line 2143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    UNIT_inF7920* pLocal1 = ((UNIT_inF7920*)hUnit);
    Object_1409E8D90* pLocal2;
    switch (pLocal1->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal2 = pLocal1->p38;
        pLocal2->p00 = nullptr;
        return;
    case 0:
    case 1:
        if (!UnitTestFlagEx((UNIT*)((UNIT_inF7920*)hUnit), 0x4000000))
            ((UNIT_inF7920*)hUnit)->nB9 = 0;
    }
    if (pLocal1->p38)
        PATH_SetRoom(pLocal1->p38, nullptr);
}

// 0x00000001409F7A00
void UNITS_SetTargetUnitForDynamicUnit(UNIT* pArg1, void* pArg2)
{
    UNIT* pLocal1 = pArg1;
#line 2203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1, "ptUnit");
#line 2205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1->dwUnitType == 0 || pLocal1->dwUnitType == 1 || pLocal1->dwUnitType == 3, "(ptUnit->eType == UNIT_PLAYER) || (ptUnit->eType == UNIT_MONSTER) || (ptUnit->eType == UNIT_MISSILE)");
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    PATH_SetPathTarget(pLocal2, pArg2);
}

// 0x00000001409F7AC0
int UNITS_GetTargetTypeFromDynamicUnit(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
#line 2216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1, "ptUnit");
#line 2218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1->dwUnitType == 0 || pLocal1->dwUnitType == 1 || pLocal1->dwUnitType == 3, "(ptUnit->eType == UNIT_PLAYER) || (ptUnit->eType == UNIT_MONSTER) || (ptUnit->eType == UNIT_MISSILE)");
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    int nLocal3;
    int nLocal4;
    PATH_GetTargetTypeAndGUID(pLocal2, &nLocal4, &nLocal3);
    return nLocal4;
}

// 0x00000001409F7B80
int UNITS_GetTargetGUIDFromDynamicUnit(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
#line 2233 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1, "ptUnit");
#line 2235 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1->dwUnitType == 0 || pLocal1->dwUnitType == 1 || pLocal1->dwUnitType == 3, "(ptUnit->eType == UNIT_PLAYER) || (ptUnit->eType == UNIT_MONSTER) || (ptUnit->eType == UNIT_MISSILE)");
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    int nLocal3;
    int nLocal4;
    PATH_GetTargetTypeAndGUID(pLocal2, &nLocal3, &nLocal4);
    return nLocal4;
}

// 0x00000001409F7C40
void UNITS_SetTargetUnitForPlayerOrMonster(void* pArg1, void* pArg2)
{
    Object_1409F7C40* ptUnit = (Object_1409F7C40*)pArg1;
#line 2251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
#line 2253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT((!ptUnit->n00 || ptUnit->n00 == 1), "(ptUnit->eType == UNIT_PLAYER) || (ptUnit->eType == UNIT_MONSTER)");
    PATH_SetPathTarget(ptUnit->p38, pArg2);
}

// 0x00000001409F7CE0
int sub_00000001409F7CE0(void* pArg1)
{
    UNIT* ptUnit = (UNIT*)pArg1;
#line 2410 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    UnitClearActionFrame((UNIT*)pArg1);
    ptUnit->nSeqCurrentFramePrecise = sub_00000001409FDB20((UNIT*)pArg1) << 8;
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    int nLocal3 = UnitGetMode((UNIT const*)pArg1);
    int nLocal4 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x970);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal2), (Object_1409D7940_4*)(&nLocal4), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x971);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)ptUnit);
    switch (nLocal2)
    {
    case 0:
    {
        switch (nLocal3)
        {
        case 3:
        case 19:
            sub_0000000140A00450(pArg1, nLocal4);
        }
        if (nLocal3 == 18)
        {
            UNITS_InitializeSequence((UNIT*)pArg1);
            UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x984);
        }
        else
        {
            ptUnit->hAnimSequence = 0;
            UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x989);
            UNIT* pLocal6 = (UNIT*)UnitGetUpdateUnit((UNIT*)pArg1);
            ptUnit->dwFrameCountPrecise = pLocal6->dwUnitId << 8;
        }
        break;
    }
    case 1:
    {
        if (!UnitGetType((UNIT*)pArg1) && StatsUnitIsDisguised(pArg1))
        {
            switch (nLocal3)
            {
            case 13:
            case 15:
                sub_0000000140A00450(pArg1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x997));
            }
        }
        if (nLocal3 == 14)
        {
            UNITS_InitializeSequence((UNIT*)pArg1);
            UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x99E);
        }
        else
        {
            UnitUpdateAnimRateAndVel((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x9A2);
            ptUnit->hAnimSequence = 0;
            UNIT* pLocal7 = (UNIT*)UnitGetUpdateUnit((UNIT*)pArg1);
            ptUnit->dwFrameCountPrecise = pLocal7->dwUnitId << 8;
        }
        break;
    }
    case 2:
    {
        int nLocal8 = nLocal3;
#line 2476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal8 < 8, "nNewMode < NUM_OBJECTMODES");
        Object_1409F7CE0_3* pLocal9 = (Object_1409F7CE0_3*)sub_0000000140A82780(nLocal5, ptUnit->dwClassId);
        ptUnit->dwFrameCountPrecise = pLocal9->a98[nLocal8];
        short nLocal10 = (short)pLocal9->aB8[nLocal8];
        ptUnit->nSeqCurrentFramePrecise = pLocal9->aE9[nLocal8] << 8;
        if (pLocal9->n133)
        {
            (*(unsigned short*)&ptUnit->wAnimSpeed) = (unsigned short)nLocal10;
        }
        else
        {
            int nLocal11 = nLocal10 - (nLocal10 >> 4) + sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg1), nLocal10 >> 3);
                int nLocal12;
            if ((nLocal11 > 0 ? nLocal11 : 0) < 0x7FFF)
            {
                nLocal12 = nLocal11 > 0 ? nLocal11 : 0;
            }
            else
            {
                nLocal12 = 0x7FFF;
            }
            (*(unsigned short*)&ptUnit->wAnimSpeed) = *(unsigned short*)((char*)&nLocal12 + 0);
        }
        break;
    }
    case 4:
        switch (nLocal3)
        {
        case 5:
            (*(unsigned short*)&ptUnit->wAnimSpeed) = 256;
            ptUnit->dwFrameCountPrecise = 0x1100;
            break;
        case 3:
            (*(unsigned short*)&ptUnit->wAnimSpeed) = 0;
            ptUnit->dwFrameCountPrecise = 0x1100;
            ptUnit->nSeqCurrentFramePrecise = 0x1000;
        }
        break;
    case 3:
    {
        D2MissilesTxt* ptStats = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal5, ptUnit->dwClassId));
#line 2512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(ptStats, "ptStats");
        if (!ptStats)
        {
            return 0;
        }
        (*(unsigned short*)&ptUnit->wAnimSpeed) = (unsigned short)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(256, ptStats->nC6, 0x400, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x9D5);
        ptUnit->dwFrameCountPrecise = ptStats->n1A0 << 8;
    }
    }
    ptUnit->n60 = ptUnit->nSeqCurrentFramePrecise;
    ptUnit->n50 = ptUnit->nSeqCurrentFrame;
    UNITS_SetFlag((UNIT*)pArg1, 0x8000000, 0);
    if (UnitGetType((UNIT*)pArg1) == 1)
    {
        Object_1409F7CE0_5* monsterInfo = (Object_1409F7CE0_5*)UnitGetMonsterData((UNIT*)pArg1);
#line 2531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(monsterInfo, "monsterInfo != nullptr");
        monsterInfo->n2C = -1;
    }
    return 1;
}

// 0x00000001409F82D0
int UNITS_ChangeAnimMode(UNIT* pArg1, int nArg2)
{
#line 2546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType(pArg1) != 5, "hUnit && UnitGetType(hUnit) != UNIT_ROOMTILE");
    if (!pArg1 || UnitGetType(pArg1) == 5)
    {
        return 0;
    }
    Object_1409F82D0* pLocal1 = (Object_1409F82D0*)pArg1;
    bool nLocal2 = pLocal1->n0C != nArg2 || (!UnitGetType(pArg1) && sub_00000001409FF140(pArg1) && nArg2 != 19);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal2)
    {
        sub_00000001409F46B0(pArg1, 1);
        pLocal1->n0C = nArg2;
        if (UnitGetType(pArg1) == 2)
        {
            Object_1409F82D0_1* pLocal4 = (Object_1409F82D0_1*)sub_0000000140A82780(nLocal3, UnitGetClassEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xA04));
            if (!pLocal4->aE0[UnitGetMode((UNIT const*)pArg1)])
            {
                UNITS_FreeCollisionPath(pArg1);
            }
            sub_00000001409F4720(pArg1, pLocal4->a85[UnitGetMode((UNIT const*)pArg1)]);
        }
        else
        {
            if (!UnitGetType(pArg1) && nArg2 == 5 && UnitIsInTown(pArg1) && sub_00000001409FF3C0(pArg1))
            {
                sub_00000001409D6380(pArg1);
            }
        }
        sub_0000000140912270(pArg1);
        sub_00000001409F7CE0(pArg1);
        return 1;
    }
    else
    {
        if (UnitGetType(pArg1) != 1 || pLocal1->n0C != 1)
        {
            sub_00000001409F46B0(pArg1, 1);
        }
    }
    return 0;
}

// 0x00000001409F84E0
void sub_00000001409F84E0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4)
{
    UNIT* ptUnit = pArg1;
#line 2121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409F84E0_1* pLocal1 = (*(Object_1409F84E0_1**)&ptUnit->pPath);
    pLocal1->n20 = 0;
    pLocal1->n10 = nArg3;
    pLocal1->n14 = nArg4;
    pLocal1->p00 = pArg2;
    int nLocal2 = nArg3;
    int nLocal3 = nArg4;
    sub_00000001409D1500(&nLocal2, &nLocal3);
    pLocal1->n08 = nLocal2;
    pLocal1->n0C = nLocal3;
}

// 0x00000001409F85B0
void UNITS_BlockCollisionPath(UNIT* hUnit, ROOM* pArg2, int nArg3, int nArg4)
{
#line 2101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    int nLocal1 = GetCachedSizeX(hUnit);
    int nLocal2 = sub_00000001409F7240(hUnit);
    if (nLocal1 != 0 && nLocal2 != 0)
        sub_0000000140A36420(pArg2, nArg3, nArg4, nLocal1, nLocal2, UNITS_GetCollisionMask(hUnit));
}

// 0x00000001409F8660
void UNITS_FreeCollisionPath(UNIT* pArg1)
{
    int nLocal1 = UNITS_GetCollisionMask(pArg1);
    int nLocal2 = sub_00000001409F7240(pArg1);
    int nLocal3 = GetCachedSizeX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    int nLocal5 = UnitGetGameX(pArg1);
    ROOM* pLocal6 = UnitGetRoom(pArg1);
    sub_0000000140A360B0(pLocal6, nLocal5, nLocal4, nLocal3, nLocal2, nLocal1);
}

// 0x00000001409F8700
int UNITS_IsCurrentRoomInvalid(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 2608 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409F8700* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(Object_1409F8700**)&ptUnit->pPath);
        return pLocal1->n21;
    }
    return sub_00000001409E8E20((Object_1409E8E20*)UnitGetPath(pArg1));
}

// 0x00000001409F87A0
void UNITS_SetCurrentRoomInvalid(UNIT* pArg1, int nArg2)
{
    UNIT* ptUnit = pArg1;
#line 2629 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409F87A0* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(Object_1409F87A0**)&ptUnit->pPath);
        pLocal1->b21 = nArg2 != 0;
        return;
    }
    sub_00000001409E8E50(UnitGetPath(pArg1), nArg2);
}

// 0x00000001409F8860
void UNITS_RefreshInventory(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
        sub_0000000140A81DE0(pArg1);
    UNITS_SetFlag(pArg1, 1, nArg2);
    if (nArg2 != 0 && !UnitGetType(pArg1))
        UNITS_SetFlag(pArg1, 2, nArg2);
}

// 0x00000001409F88D0
int sub_00000001409F88D0(void* pArg1)
{
    Object_1409F88D0* pLocal1 = (Object_1409F88D0*)pArg1;
    if (pLocal1->n00 == 2)
    {
        return pLocal1->p10->p00->aE0[pLocal1->n0C];
    }
    else
    {
        return 1;
    }
}

// 0x00000001409F8920
unsigned char sub_00000001409F8920(UNIT* pArg1)
{
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1066);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = (UNIT*)INVENTORY_GetCompositItem(pLocal1, 6);
    UNIT* pLocal3 = (UNIT*)INVENTORY_GetCompositItem(pLocal1, 5);
    if (!pLocal2 || !ITEMSIsA(pLocal2, 46) || !ITEMS_CanBeEquipped(pLocal2))
        return 0;
    if (!pLocal3 || !ITEMSIsA(pLocal3, 46) || !ITEMS_CanBeEquipped(pLocal3))
        return 0;
    return 1;
}

// 0x00000001409F89E0
int sub_00000001409F89E0(UNIT* hUnit)
{
#line 4558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    if (UnitGetType(hUnit) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(hUnit, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x11D4);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    if (!sub_00000001403A8D60(nLocal2, nLocal1, 12))
        return 0;
    return 1;
}

// 0x00000001409F8A90
int sub_00000001409F8A90(UNIT* hItem)
{
#line 4531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x11B5);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 4535 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptStats);
    return ptStats->n140;
}

// 0x00000001409F8B50
int sub_00000001409F8B50(UNIT* pArg1)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 6, 0) >> 8;
    int nLocal2 = StatsGetCurrentMaxHP(pArg1) >> 8;
    if (nLocal2 != 0)
        return nLocal1 * 100 / nLocal2;
    return 0;
}

// 0x00000001409F8BB0
int sub_00000001409F8BB0(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 4223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->dwUnitType == 2)
        return (*(*(Object_1409F8BB0_1***)&ptUnit->uTypeData))->nFA;
    return 0;
}

// 0x00000001409F8C20
int sub_00000001409F8C20(void* pArg1)
{
    Object_1409F8C20* pLocal1 = (Object_1409F8C20*)pArg1;
    if (pLocal1->n00 == 2 && pLocal1->p10->p00->n127 & 1)
    {
        return 1;
    }
    return 0;
}

// 0x00000001409F8C70
int ObjectGetTxtFlagFC(UNIT* pArg1)
{
    UNIT_inF8C70* ptUnit = ((UNIT_inF8C70*)pArg1);
#line 4237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    if ((*ptUnit->uTypeData)->nFC == 1)
        return 1;
    return 0;
}

// 0x00000001409F8CE0
unsigned char sub_00000001409F8CE0(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    if (!StatsGetState(pArg1, 207))
        return 0;
    if (StatsGetAlignment(pArg1) != 2)
        return 0;
    return 1;
}

// 0x00000001409F8D40
void* UNITS_ResetLightMap(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 2758 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    void* pLocal1 = ptUnit->pUnitSfxData;
    ptUnit->pUnitSfxData = nullptr;
    return pLocal1;
}

// 0x00000001409F8DC0
int sub_00000001409F8DC0(UNIT* hUnit, unsigned char nArg2, int nArg3)
{
#line 2705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    int nLocal1 = -1;
    int nLocal2 = UnitGetType(hUnit);
    int nLocal3;
    unsigned int nLocal4;
    switch (nLocal2)
    {
    case 0:
        switch (Byte(nArg2))
        {
        case Byte(1):
            nLocal1 = 6;
            break;
        case Byte(2):
            nLocal1 = 7;
            break;
        case Byte(4):
            if (nArg3 != 0)
                nLocal1 = 10;
            else
                nLocal1 = 8;
            break;
        case Byte(3):
            nLocal1 = 9;
            break;
        default:
            nLocal3 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xAAC);
            nLocal4 = 0;
            for (; nLocal4 < g_000000014999BBFC; ++nLocal4)
            {
                if (nLocal3 == g_000000014999BBB0[(unsigned long long)nLocal4].n00)
                {
                    nLocal1 = g_000000014999BBB0[(unsigned long long)nLocal4].n04;
                    break;
                }
            }
        }
        break;
    case 1:
        nLocal1 = 5;
    }
    return nLocal1;
}

// 0x00000001409F8F20
int UNITS_GetAnimOrSeqMode(UNIT* hUnit)
{
#line 2770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    UNIT* pLocal1 = hUnit;
    if ((pLocal1->dwUnitType == 0 || pLocal1->dwUnitType == 1) && pLocal1->hAnimSequence)
        return pLocal1->n58;
    return pLocal1->dwAnimMode;
}

// 0x00000001409F8FB0
void UNITS_SetAnimOrSeqMode(Object_1409F8FB0* pArg1, int nArg2)
{
    Object_1409F8FB0* ptUnit = pArg1;
#line 2793 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if ((ptUnit->n00 == 0 || ptUnit->n00 == 1) && ptUnit->p40)
    {
        ptUnit->n58 = nArg2;
        return;
    }
    ptUnit->n0C = nArg2;
}

// 0x00000001409F9040
void UNITS_InitializeSequence(UNIT* hUnit)
{
#line 2827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!((UNIT_inF9040*)hUnit))
        return;
    UNIT_inF9040* ptUnit = ((UNIT_inF9040*)hUnit);
    ptUnit->hAnimSequence = (D2AnimSeqTxt*)DATATBLS_GetMonSeqTxtRecordFromUnit((const UNIT*)((UNIT_inF9040 const*)((UNIT_inF9040*)hUnit)));
#line 2835 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->hAnimSequence);
    if (!ptUnit->hAnimSequence)
        return;
    ptUnit->dwSeqMode = DATATBLS_GetSeqFramePointsCount((const UNIT*)((UNIT_inF9040 const*)((UNIT_inF9040*)hUnit)));
    ptUnit->nSeqCurrentFramePrecise = 0;
    ptUnit->n50 = 0;
    ptUnit->dwSeqSpeed = 256;
    ptUnit->dwFrameCountPrecise = DATATBLS_GetSeqFrameCount((const UNIT*)((UNIT_inF9040 const*)((UNIT_inF9040*)hUnit))) << 8;
    UNITS_UpdateSequenceFrame((UNIT*)(ptUnit), 0);
    sub_00000001409F3A00(((UNIT_inF9040*)hUnit), 0x4000, 1);
}

// 0x00000001409F9160
void UNITS_SetAnimationFrame(UNIT* pArg1, int nArg2)
{
    UNIT* ptUnit = pArg1;
#line 2855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    ptUnit->nSeqCurrentFrame = (nArg2 << 8) + (ptUnit->nSeqCurrentFrame & 0xFF);
    ptUnit->n50 = pArg1->nSeqCurrentFrame;
}

// 0x00000001409F91E0
void UNITS_StopSequence(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = pArg1;
    UnitClearActionFrame(pArg1);
    if (pLocal1->hAnimSequence)
    {
        sub_00000001409F3A00(pArg1, 0x4000, 0);
        int nLocal2 = pLocal1->nSeqCurrentFrame;
        pLocal1->n50 = pLocal1->nSeqCurrentFrame;
        pLocal1->nSeqCurrentFrame = (int)(long long)((float)pLocal1->dwSeqSpeed * fArg2) + pLocal1->nSeqCurrentFrame;
        if (pLocal1->nSeqCurrentFrame >= pLocal1->dwSeqMode)
            pLocal1->nSeqCurrentFrame %= pLocal1->dwSeqMode;
        pLocal1->dwFrameCountPrecise -= (int)(long long)((float)pLocal1->dwSeqSpeed * fArg2);
        if (UNITS_UpdateSequenceFrame((UNIT*)((Object_140A00530*)pLocal1), nLocal2))
            sub_00000001409F3A00(pArg1, 0x4000, 1);
        UNITS_SetFlag(pArg1, 0x8000000, pLocal1->dwFrameCountPrecise <= 0 ? 1 : 0);
        return;
    }
    int nLocal3;
    if (pLocal1->wAnimSpeed >= 256)
        nLocal3 = (pLocal1->nSeqCurrentFramePrecise >> 8) + 1;
    else
        nLocal3 = pLocal1->nSeqCurrentFramePrecise >> 8;
    pLocal1->n60 = pLocal1->nSeqCurrentFramePrecise;
    pLocal1->nSeqCurrentFramePrecise = (int)(long long)((float)pLocal1->wAnimSpeed * fArg2) + pLocal1->nSeqCurrentFramePrecise;
    int nLocal4 = pLocal1->wAnimSpeed + pLocal1->nSeqCurrentFramePrecise;
    UNITS_SetFlag(pArg1, 0x8000000, nLocal4 >= pLocal1->dwFrameCountPrecise ? 1 : 0);
    if (pLocal1->nSeqCurrentFramePrecise >= pLocal1->dwFrameCountPrecise && pLocal1->dwFrameCountPrecise != 0)
    {
        for (int nLocal5 = nLocal3; nLocal5 < pLocal1->dwFrameCountPrecise >> 8; ++nLocal5)
        {
            UNITS_SetAnimActionFrame((UNIT*)((Object_1409FB670*)pArg1), nLocal5);
        }
        nLocal3 = 0;
        int nLocal6 = pLocal1->nSeqCurrentFramePrecise % pLocal1->dwFrameCountPrecise;
        pLocal1->nSeqCurrentFramePrecise = nLocal6 + (sub_00000001409FDB20(pArg1) << 8);
    }
    else if (pLocal1->nSeqCurrentFramePrecise >= pLocal1->dwFrameCountPrecise && pLocal1->dwFrameCountPrecise == 0)
    {
        Object_1409F91E0 tLocal7;
        void* pLocal8 = sub_0000000140924740(UnitGetGameVersion((UNIT const*)pLocal1), pLocal1, &tLocal7, 64);
        int nLocal9 = pLocal1->nSeqCurrentFramePrecise;
        LogWrite((char const*)"UnitAnimation", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xB72, (char const*)"ptUnit->nAnimLength is Zero whilst ptUnit->nAnimFrame = %d, Unit name = %s", nLocal9, pLocal8);
    }
    int nLocal10 = pLocal1->nSeqCurrentFramePrecise >> 8;
    for (int nLocal11 = nLocal3; nLocal11 <= nLocal10; ++nLocal11)
    {
        UNITS_SetAnimActionFrame((UNIT*)((Object_1409FB670*)pArg1), nLocal11);
    }
}

// 0x00000001409F9590
void sub_00000001409F9590(UNIT* pArg1, float fArg2)
{
    UnitClearActionFrame(pArg1);
    if (pArg1->hAnimSequence)
    {
        sub_00000001409F3A00(pArg1, 0x4000, 0);
        int nLocal1 = pArg1->nSeqCurrentFrame;
        pArg1->n50 = pArg1->nSeqCurrentFrame;
        pArg1->nSeqCurrentFrame = (int)(long long)((float)pArg1->dwSeqSpeed * fArg2) + pArg1->nSeqCurrentFrame;
        if (pArg1->nSeqCurrentFrame >= pArg1->dwSeqMode)
            pArg1->nSeqCurrentFrame %= pArg1->dwSeqMode;
        pArg1->dwFrameCountPrecise -= (int)(long long)((float)pArg1->dwSeqSpeed * fArg2);
        if (UNITS_UpdateSequenceFrame((UNIT*)((Object_140A00530*)pArg1), nLocal1))
            sub_00000001409F3A00(pArg1, 0x4000, 1);
        UNITS_SetFlag(pArg1, 0x8000000, pArg1->dwFrameCountPrecise <= 0 ? 1 : 0);
        return;
    }
    pArg1->n60 = pArg1->nSeqCurrentFramePrecise;
    pArg1->nSeqCurrentFramePrecise = (int)(long long)((float)pArg1->wAnimSpeed * fArg2) + pArg1->nSeqCurrentFramePrecise;
    int nLocal2 = pArg1->wAnimSpeed + pArg1->nSeqCurrentFramePrecise;
    UNITS_SetFlag(pArg1, 0x8000000, nLocal2 >= pArg1->dwFrameCountPrecise ? 1 : 0);
    if (pArg1->nSeqCurrentFramePrecise >= pArg1->dwFrameCountPrecise && pArg1->dwFrameCountPrecise != 0)
    {
        int nLocal3 = pArg1->nSeqCurrentFramePrecise % pArg1->dwFrameCountPrecise;
        pArg1->nSeqCurrentFramePrecise = nLocal3 + (sub_00000001409FDB20(pArg1) << 8);
    }
}

// 0x00000001409F97A0
void UNITS_UpdateFrame(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = pArg1;
    pLocal1->n60 = pLocal1->nSeqCurrentFramePrecise;
    pLocal1->nSeqCurrentFramePrecise = (int)(long long)((float)pLocal1->wAnimSpeed * fArg2) + pLocal1->nSeqCurrentFramePrecise;
    int nLocal2 = pLocal1->wAnimSpeed + pLocal1->nSeqCurrentFramePrecise;
    UNITS_SetFlag(pArg1, 0x8000000, nLocal2 >= pLocal1->dwFrameCountPrecise ? 1 : 0);
    int nLocal3 = pLocal1->dwFrameCountPrecise - 1;
    int nLocal4 = 0;
    pLocal1->nSeqCurrentFramePrecise = *(int*)sub_0000000140502C70((int*)(&pLocal1->nSeqCurrentFramePrecise), (int*)(&nLocal4), (int*)(&nLocal3));
}

// 0x00000001409F9880
void sub_00000001409F9880(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = pArg1;
    pLocal1->n60 = pLocal1->nSeqCurrentFramePrecise;
    pLocal1->nSeqCurrentFramePrecise = (int)(long long)((float)pLocal1->wAnimSpeed * fArg2) + pLocal1->nSeqCurrentFramePrecise;
    int nLocal2 = pLocal1->wAnimSpeed + pLocal1->nSeqCurrentFramePrecise;
    UNITS_SetFlag(pArg1, 0x8000000, nLocal2 >= pLocal1->dwFrameCountPrecise ? 1 : 0);
    if (pLocal1->nSeqCurrentFramePrecise >= pLocal1->dwFrameCountPrecise)
        pLocal1->nSeqCurrentFramePrecise %= pLocal1->dwFrameCountPrecise;
}

// 0x00000001409F9960
void UNITS_GetBaseVelocity(UNIT* pArg1, int nArg2, int nArg3, float fArg4)
{
    UNIT* pLocal1 = pArg1;
    nArg2 <<= 8;
    nArg3 <<= 8;
    pLocal1->n60 = pLocal1->nSeqCurrentFramePrecise;
    pLocal1->nSeqCurrentFramePrecise = (int)(long long)((float)pLocal1->wAnimSpeed * fArg4) + pLocal1->nSeqCurrentFramePrecise;
    int nLocal2 = pLocal1->wAnimSpeed + pLocal1->nSeqCurrentFramePrecise;
    UNITS_SetFlag(pArg1, 0x8000000, nLocal2 >= pLocal1->dwFrameCountPrecise ? 1 : 0);
    if (pLocal1->nSeqCurrentFramePrecise >= nArg3)
        pLocal1->nSeqCurrentFramePrecise = nArg2 + (pLocal1->nSeqCurrentFramePrecise - nArg2) % (nArg3 - nArg2);
}

// 0x00000001409F9A70
void sub_00000001409F9A70(UNIT* hUnit, int nRate)
{
    UNIT* pLocal1 = hUnit;
#line 4036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MISSILE || StatsUnitIsDisguised(hUnit));
#line 4037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(nRate >= 0 && nRate <= 32767);
    pLocal1->wAnimSpeed = (short)((nRate > 0 ? nRate : 0) < 0x7FFF ? nRate > 0 ? nRate : 0 : 0x7FFF);
    void* pLocal2 = sub_00000001403A91E0(sub_0000000140A2E750());
    UNIT* pLocal3 = hUnit;
    sub_00000001403A8B00(pLocal2, &pLocal3);
}

// 0x00000001409F9BA0
int UNITS_GetBaseAnimSpeed(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1409F9BA0* pLocal1;
    switch (nArg2)
    {
    case 0:
        switch (nArg4)
        {
        case 3:
            return 101;
        }
        return 213;
    case 1:
        pLocal1 = (Object_1409F9BA0*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), (short)(unsigned short)nArg3));
        switch (nArg4)
        {
        case 15:
            return pLocal1->n6E;
        }
        return pLocal1->n6C;
    }
    return 0;
}

// 0x00000001409F9C50
int UNITS_IsAnimModeKnockBack(void* pArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        if (nArg3 == 19)
            return 1;
        break;
    case 1:
        if (nArg3 == 13)
            return 1;
    }
    return 0;
}

// 0x00000001409F9CB0
int UNITS_CanAnimModeUseVelocityModifier(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1409F9CB0_1* pLocal1;
    switch (nArg2)
    {
    case 0:
    {
        pLocal1 = (Object_1409F9CB0_1*)(((Object_1409F9CB0*)g_0000000145CD3370) + nArg4);
        break;
    }
    case 1:
    {
        if (MonsterClassTestFlag(UnitGetGameVersion((UNIT const*)pArg1), nArg3, 8))
        {
            return sub_0000000140A006F0(pArg1, nArg4);
        }
        pLocal1 = (Object_1409F9CB0_1*)UNITS_GetMonModeAnimModulator(nArg3, nArg4);
        break;
    }
    default:
#line 3550 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT((!nArg2 || nArg2 == 1), "(eTOU == UNIT_PLAYER) || (eTOU == UNIT_MONSTER)");
        return 0;
    }
    if (pLocal1->n04)
    {
        return 1;
    }
    if (!pLocal1->n00)
    {
        return 0;
    }
    void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pArg1);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = SKILLS_GetFlags((D2SkillStrc*)pLocal2);
    if (nLocal3 & 1 && !(nLocal3 & 0x1000))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

// 0x00000001409F9E00
int UNITS_CanAnimModeUseAttackRate(UNIT* pArg1, int eTOU, int nArg3, int nArg4)
{
    Object_1409F9E00* pLocal1;
    switch (eTOU)
    {
    case 0:
        pLocal1 = &g_0000000145CD3370[nArg4];
        break;
    case 1:
        pLocal1 = (Object_1409F9E00*)UNITS_GetMonModeAnimModulator(nArg3, nArg4);
        break;
    default:
#line 3581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT((eTOU == UNIT_PLAYER) || (eTOU == UNIT_MONSTER));
        return 0;
    }
    if (pLocal1->n0C != 0)
        return 1;
    if (pLocal1->n08 == 0)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xE08);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt_inF9E00* pLocal5 = (D2SkillsTxt_inF9E00*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
    return pLocal5->anFlags[2] & gdwBitMasks[3];
}

// 0x00000001409F9F50
int UNITS_AnimModeAllowsAnimSpeed(UNIT* pArg1, int eTOU, int nArg3, int nArg4)
{
    switch (eTOU)
    {
    case 0:
        return ((Object_1409F9E00_inF9F50*)g_0000000145CD3370)[nArg4].n10;
    case 1:
    {
        Object_1409F9E00_inF9F50* pLocal1 = (Object_1409F9E00_inF9F50*)UNITS_GetMonModeAnimModulator(nArg3, nArg4);
        return pLocal1->n10;
    }
    default:
        return 0;
    }
}

// 0x00000001409F9FC0
int UNITS_IsAnimModeGetHit(void* pArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        if (nArg3 == 4)
        {
            return 1;
        }
        break;
    case 1:
        if (nArg3 == 3)
        {
            return 1;
        }
    }
    return 0;
}

// 0x00000001409FA020
int UNITS_IsAnimModeBlock(void* pArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        if (nArg3 == 9)
            return 1;
        break;
    case 1:
        if (nArg3 == 6)
            return 1;
    }
    return 0;
}

// 0x00000001409FA080
int UNITS_IsSeqAnimSpeedModulatedByFCR(UNIT* pArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        if (nArg3 == 10)
            return 1;
        if (nArg3 == 18)
        {
            if (!pArg1)
                break;
            D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
            if (!pLocal1)
                break;
            int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xE5B);
            D2SkillsTxt_inFA080* pLocal3 = (D2SkillsTxt_inFA080*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
            if (!pLocal3)
                break;
            if (pLocal3->c32 == 10)
                return 1;
            break;
        }
        break;
    case 1:
        if (nArg3 == 7)
            return 1;
    }
    return 0;
}

// 0x00000001409FA190
void UnitUpdateAnimRateAndVel(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
    {
        DebugTrace((char const*)"UnitUpdateAnimRateAndVel(): nullptr unit  FILE:%s  LINE:%d", pArg2, nArg3);
        return;
    }
    int nLocal1 = UnitGetType(pArg1);
    if (nLocal1 >= 5)
    {
        DebugTrace((char const*)"UnitUpdateAnimRateAndVel(): invalid unit (TYPE:%d)  FILE:%s  LINE:%d", nLocal1, pArg2, nArg3);
        return;
    }
    if (nLocal1 == 4)
        return;
    UNIT* pLocal2 = pArg1;
    int nLocal3 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xECF);
    unsigned int nLocal4 = UnitGetMode((UNIT const*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xED2);
    UNITS_SetAnimData(pArg1, nLocal1, nLocal3, nLocal4);
    UNIT* pLocal5 = UnitGetUpdateUnit(pArg1);
    unsigned int nLocal6 = (*(unsigned int*)&pLocal5->dwAnimMode);
    if (!UnitGetType(pArg1) && UnitGetMode((UNIT const*)pArg1) == 18 && nLocal6 == 256)
        nLocal6 = sub_0000000140B18C00(pArg1);
    if (UNITS_IsSeqAnimSpeedModulatedByFCR(pArg1, nLocal1, nLocal4))
    {
        int nLocal7 = UNITS_GetAnimStatBasePercentage(pArg1, 2);
        int nLocal8 = 100;
        nLocal8 += nLocal7;
        if (nLocal8 > 175)
            nLocal8 = 175;
        int nLocal9 = nLocal8 * nLocal6 / 100;
#line 3819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal9 > 0 ? nLocal9 : 0) < 0x7FFF ? nLocal9 > 0 ? nLocal9 : 0 : 0x7FFF);
        pLocal2->dwSeqSpeed = pLocal2->wAnimSpeed;
    }
    else if (UNITS_IsAnimModeBlock(pArg1, nLocal1, nLocal4))
    {
        int nLocal10 = UNITS_GetAnimStatBasePercentage(pArg1, 3);
        int nLocal11 = 50;
        if (StatsGetState(pArg1, 101))
            nLocal11 += nLocal11;
        nLocal11 += nLocal10;
        int nLocal12 = nLocal11 * nLocal6 / 100 < 1 ? 1 : nLocal11 * nLocal6 / 100;
#line 3833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal12 >= 0 && nLocal12 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal12 > 0 ? nLocal12 : 0) < 0x7FFF ? nLocal12 > 0 ? nLocal12 : 0 : 0x7FFF);
    }
    else if (UNITS_IsAnimModeGetHit(pArg1, nLocal1, nLocal4))
    {
        int nLocal13 = UNITS_GetAnimStatBasePercentage(pArg1, 1);
        int nLocal14 = 50;
        nLocal14 += nLocal13;
        nLocal14 += sub_00000001409FCFE0(pArg1, 212);
        int nLocal15 = nLocal14 * nLocal6 / 100;
#line 3847 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal15 >= 0 && nLocal15 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal15 > 0 ? nLocal15 : 0) < 0x7FFF ? nLocal15 > 0 ? nLocal15 : 0 : 0x7FFF);
    }
    else if (UNITS_IsAnimModeKnockBack(pArg1, nLocal1, nLocal4))
    {
        int nLocal16 = UNITS_GetBaseAnimSpeed(pArg1, nLocal1, nLocal3, nLocal4);
#line 3853 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal16 >= 0 && nLocal16 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal16 > 0 ? nLocal16 : 0) < 0x7FFF ? nLocal16 > 0 ? nLocal16 : 0 : 0x7FFF);
        int nLocal17 = 0x1000;
        PATH_SetVelocity((D2DynamicPathStrc*)UnitGetPath(pArg1), nLocal17, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF11);
    }
    else if (UNITS_CanAnimModeUseVelocityModifier(pArg1, nLocal1, nLocal3, nLocal4))
    {
        D2DynamicPathStrc* pLocal18 = UnitGetPath(pArg1);
        if (!pLocal18)
        {
            DebugTrace((char const*)"UnitUpdateAnimRateAndVel(): nullptr path (TYPE:%d  CLASS:%d)  FILE:%s  LINE:%d", nLocal1, nLocal3, pArg2, nArg3);
            return;
        }
        int nLocal19 = UNITS_GetAnimStatBasePercentage(pArg1, 4);
        int nLocal20 = StatsGetCurrentStat(pArg1, 67, 0);
        nLocal20 += nLocal19;
        if (PATH_GetType((Object_1409E96E0*)pLocal18) == 17)
        {
            float fLocal21 = (float)nLocal20;
            nLocal20 = (int)(fLocal21 * sub_00000001409EAE70(pLocal18));
        }
        if (nLocal20 < 25)
            nLocal20 = 25;
        int nLocal22 = UNITS_GetBaseAnimSpeed(pArg1, nLocal1, nLocal3, nLocal4);
        int nLocal23 = nLocal20 * nLocal22 / 100;
        if (nLocal23 < 0 || nLocal23 > 0x7FFF)
        {
            DebugTrace((char const*)"UnitUpdateAnimRateAndVel(): bad velocity:%d  (TYPE:%d  CLASS:%d)  FILE:%s  LINE:%d", nLocal23, nLocal1, nLocal3, pArg2, nArg3);
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
            D2_ASSERT_TEXT(nLocal23 >= 0 && nLocal23 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        }
        pLocal2->wAnimSpeed = (short)((nLocal23 > 0 ? nLocal23 : 0) < 0x7FFF ? nLocal23 > 0 ? nLocal23 : 0 : 0x7FFF);
        int nLocal24 = sub_0000000140A005F0(pArg1, nLocal1, nLocal3);
        int nLocal25 = nLocal20 * nLocal24 / 100;
        PATH_SetVelocity((D2DynamicPathStrc*)UnitGetPath(pArg1), nLocal25, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF39);
    }
    else if (UNITS_CanAnimModeUseAttackRate(pArg1, nLocal1, nLocal3, nLocal4))
    {
        sub_0000000140A00380(pArg1);
        int nLocal26 = StatsGetCurrentStat(pArg1, 68, 0);
        int nLocal27 = UNITS_GetAnimStatBasePercentage(pArg1, 0);
        int nLocal28 = nLocal26;
        nLocal26 = nLocal28 + nLocal27;
        D2SkillStrc* pLocal29 = SKILLS_GetUsedSkillFromSkillList(UNITS_GetSkillList(pArg1));
        Object_1409FA190* pLocal30 = pLocal29 ? (Object_1409FA190*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal29) : nullptr;
        if (sub_00000001409FF520(pArg1) && (pLocal30 && pLocal30->n208 > 1 || !pLocal30 && nLocal1 == 1 && sub_00000001409DCC30(pArg1)))
        {
            void* pLocal31 = UnitGetInventoryEx((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF4C);
            UNIT* pLocal32 = (UNIT*)INVENTORY_GetCompositItem(pLocal31, 5);
            UNIT* pLocal33 = (UNIT*)INVENTORY_GetCompositItem(pLocal31, 6);
            bool bLocal34 = ITEMS_CanBeEquipped(pLocal32) && ITEMSIsA(pLocal32, 45);
            bool bLocal35 = ITEMS_CanBeEquipped(pLocal33) && ITEMSIsA(pLocal33, 45);
            if (!bLocal34)
            {
                pLocal32 = nullptr;
                if (bLocal35)
                    sub_0000000140912FC0(pArg1, pLocal33, 0);
            }
            else
                UNITS_MergeDualWieldWeaponStatLists(pArg1, pLocal32);
            int nLocal36 = StatsGetCurrentStat(pArg1, 68, 0);
            int nLocal37 = nLocal36 + UNITS_GetAnimStatBasePercentage(pArg1, 0);
            if (!bLocal35)
            {
                pLocal33 = nullptr;
                if (bLocal34)
                    sub_0000000140912FC0(pArg1, pLocal32, 0);
            }
            else
                UNITS_MergeDualWieldWeaponStatLists(pArg1, pLocal33);
            int nLocal38 = StatsGetCurrentStat(pArg1, 68, 0);
            int nLocal39 = nLocal38 + UNITS_GetAnimStatBasePercentage(pArg1, 0);
            bool bLocal40 = sub_00000001409FD3D0(pArg1);
            if ((bLocal34 || !pLocal32 && bLocal40) && (bLocal35 || !pLocal33 && bLocal40))
                nLocal26 = (nLocal37 + nLocal39) / 2;
            sub_0000000140A00380(pArg1);
        }
        int nLocal41 = sub_00000001409FCFE0(pArg1, 213);
        int nLocal42 = nLocal26;
        nLocal26 = nLocal42 + nLocal41;
        if (!UnitGetType(pArg1) && UnitGetMode((UNIT const*)pArg1) == 18)
            nLocal26 -= 30;
        int nLocal43 = sub_0000000140A00130(pArg1);
        int nLocal44 = sub_0000000140A00150(pArg1);
        nLocal26 = *(int*)sub_0000000140502C70(&nLocal26, &nLocal43, &nLocal44);
        int nLocal45 = nLocal26 * nLocal6 / 100;
        bool bLocal46 = !UnitGetType(pArg1) && sub_00000001409D3170(pArg1, 39) && StatsUnitIsDisguised(pArg1);
        if (bLocal46)
        {
            unsigned char nLocal47 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal48 = UnitGetInventoryEx((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF8E);
            int nLocal49 = nLocal1;
            int nLocal50 = nLocal3;
            Object_1409FA190_1* pLocal51 = (Object_1409FA190_1*)sub_0000000140B537C0(pArg1, nLocal50, 4, nLocal49, pLocal48, nLocal47);
            unsigned char nLocal52 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal53 = UnitGetInventoryEx((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF90);
            int nLocal54 = UnitGetType(pArg1);
            int nLocal55 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0xF90);
            Object_1409FA190_2* pLocal56 = (Object_1409FA190_2*)sub_0000000140B537C0(pArg1, nLocal55, 7, nLocal54, pLocal53, nLocal52);
            int nLocal57 = (unsigned int)(nLocal26 * pLocal56->n0C) / 100;
            nLocal45 = (unsigned int)(nLocal57 * pLocal51->n08) / pLocal56->n08;
            int nLocal58 = (unsigned int)(pLocal56->n08 << 8) / nLocal57;
            int nLocal59 = (unsigned int)(pLocal51->n08 << 8) / nLocal45;
            if (nLocal58 < nLocal59)
                ++nLocal45;
#line 3997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
            D2_ASSERT_TEXT(nLocal58 == (unsigned int)(pLocal51->n08 << 8) / nLocal45, "untransformedAttackDuration == ((transformedAnimInfo->dwFrames << ANIM_RATE_FIXED_SHIFT) / nAnimRate)");
        }
#line 4000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal45 >= 0 && nLocal45 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal45 > 0 ? nLocal45 : 0) < 0x7FFF ? nLocal45 > 0 ? nLocal45 : 0 : 0x7FFF);
        pLocal2->dwSeqSpeed = pLocal2->wAnimSpeed;
    }
    else if (UNITS_AnimModeAllowsAnimSpeed(pArg1, nLocal1, nLocal3, nLocal4))
    {
        unsigned int nLocal60 = nLocal6;
#line 4007 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT((int)nLocal60 >= 0 && (int)nLocal60 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((int)((int)nLocal60 > 0 ? nLocal60 : 0) < 0x7FFF ? (int)nLocal60 > 0 ? nLocal60 : 0 : 0x7FFF);
    }
    else
    {
        int nLocal61 = StatsGetCurrentStat(pArg1, 69, 0);
        if (nLocal61 < 15)
            nLocal61 = 15;
        if (nLocal61 > 175)
            nLocal61 = 175;
        int nLocal62 = nLocal61 * nLocal6 / 100;
#line 4018 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT_TEXT(nLocal62 >= 0 && nLocal62 <= 0x7FFF, "nAnimRate >= 0 && nAnimRate <= 32767");
        pLocal2->wAnimSpeed = (short)((nLocal62 > 0 ? nLocal62 : 0) < 0x7FFF ? nLocal62 > 0 ? nLocal62 : 0 : 0x7FFF);
    }
    void* pLocal63 = sub_00000001403A91E0(sub_0000000140A2E750());
    UNIT* pLocal64 = pArg1;
    sub_00000001403A8B00(pLocal63, &pLocal64);
}

// 0x00000001409FB4E0
int sub_00000001409FB4E0(UNIT* pArg1)
{
    return UnitTestFlagEx(pArg1, 0x8000000);
}

// 0x00000001409FB510
void UNITS_GetShiftedFrameMetrics(UNIT* pArg1, int* pArg2, int* pArg3)
{
    UNIT* ptUnit = pArg1;
#line 4062 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->dwUnitType == 2)
    {
        *pArg2 = ptUnit->nSeqCurrentFramePrecise >> 8;
        *pArg3 = (*(*(Object_1409FB510***)&ptUnit->uTypeData))->an98[(unsigned long long)(*(unsigned int*)&ptUnit->dwAnimMode)];
        return;
    }
    *pArg2 = ptUnit->nSeqCurrentFramePrecise >> 8;
    *pArg3 = ptUnit->dwFrameCountPrecise >> 8;
}

// 0x00000001409FB5D0
void UNITS_GetFrameMetrics(Object_1409FB5D0* pArg1, int* pArg2, int* pArg3)
{
    if (!pArg1)
    {
        *pArg2 = 0;
        *pArg3 = 0;
        return;
    }
    Object_1409FB5D0* pLocal1 = pArg1;
    if (pLocal1->n00 == 2)
    {
        *pArg2 = pLocal1->n5C;
        *pArg3 = (*pLocal1->p10)->an98[(unsigned long long)pLocal1->n0C];
        return;
    }
    *pArg2 = pLocal1->n5C;
    *pArg3 = pLocal1->n64;
}

// 0x00000001409FB670
void UNITS_SetAnimActionFrame(UNIT* hUnit, int nArg2)
{
#line 4107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    UNIT* pLocal1 = hUnit;
    Object_1409FB670_1* pLocal2 = (Object_1409FB670_1*)UnitGetUpdateUnit(hUnit);
    if (!pLocal2)
        return;
    if (nArg2 >= 144)
        return;
    if (pLocal2->an10[nArg2] == 1)
        pLocal1->nActionFrame = 1;
    if (pLocal2->an10[nArg2] == 2)
        pLocal1->nActionFrame = 2;
    if (pLocal2->an10[nArg2] == 3)
        pLocal1->nActionFrame = 3;
    if (pLocal2->an10[nArg2] == 4)
        pLocal1->nActionFrame = 4;
}

// 0x00000001409FB770
int UNITS_GetEventFrameInfo(void* pArg1, int nArg2)
{
    void* ptUnit = pArg1;
#line 4136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    if (nArg2 >= 144)
    {
        return 0;
    }
    int nLocal2 = 0;
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    {
        if (UnitGetMode((UNIT const*)pArg1) == 18)
        {
            nLocal2 = 1;
        }
    }
    case 1:
    {
        if (UnitGetMode((UNIT const*)pArg1) == 14)
        {
            nLocal2 = 1;
        }
    }
    default:
    {
        if (nLocal2)
        {
            void* pLocal3 = (void*)DATATBLS_GetMonSeqTxtRecordFromUnit((UNIT const*)pArg1);
                int nLocal6;
                int nLocal5;
                int nLocal4;
                int nLocal7;
            DATATBLS_ComputeSequenceAnimation((Object_140B18C50*)pLocal3, nArg2 << 8, nArg2 << 8, &nLocal4, &nLocal5, &nLocal6, &nLocal7);
            return nLocal7;
        }
        else
        {
            Object_1409FB770* pLocal8 = (Object_1409FB770*)UnitGetUpdateUnit((UNIT*)pArg1);
            return pLocal8->a10[nArg2];
        }
    }
    }
}

// 0x00000001409FB8D0
bool sub_00000001409FB8D0(void* pArg1, int nArg2)
{
    Object_1409FB8D0* ptUnit = (Object_1409FB8D0*)pArg1;
#line 4168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    int nLocal2 = ptUnit->n5C >> 8;
    int nLocal3 = ptUnit->n60 >> 8;
    return nLocal3 < nArg2 && nLocal2 >= nArg2;
}

// 0x00000001409FB970
int sub_00000001409FB970(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = nLocal1 - UnitGetGameX(pArg2);
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    return nLocal2;
}

// 0x00000001409FBA30
void UNITS_UpdateDirectionAndSpeed(UNIT* pArg1, int nArg2, int nArg3)
{
    D2DynamicPathStrc* hPath = UnitGetPath(pArg1);
#line 4346 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hPath);
    if (!hPath)
        return;
    PATH_SetDirectionToPoint(hPath, nArg2, nArg3, 0);
}

// 0x00000001409FBAB0
unsigned char sub_00000001409FBAB0(UNIT* hUnit)
{
#line 4360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (sub_00000001409F5770(hUnit) == UnitGetGameX(hUnit) && sub_00000001409F57A0(hUnit) == UnitGetGameY(hUnit))
        return sub_00000001409E8AC0((Object_1409E8AC0*)UnitGetPath(hUnit));
    else
        return ((bool(*)(void*, int, int))sub_00000001409FBDE0)(hUnit, sub_00000001409F5770(hUnit), sub_00000001409F57A0(hUnit));
}

// 0x00000001409FBB80
void UNITS_StoreOwner(D2UnitStrc* hUnit, UNIT* pArg2)
{
    if (pArg2)
    {
        int nLocal1 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x114C);
        int nLocal2 = UnitGetType(pArg2);
        sub_0000000140A007E0(hUnit, nLocal2, nLocal1);
        return;
    }
#line 4432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2UnitStrc* pLocal3 = hUnit;
    pLocal3->nE8 = 0;
    pLocal3->nEC = 0;
    if (pLocal3->p88)
    {
        SKILLS_GetPassiveState(hUnit, 98, 0);
        D2StatListStrc* pLocal4 = STATLIST_GetStatListFromUnitAndState(hUnit, 98);
        if (pLocal4)
        {
            sub_00000001409160B0((UNIT*)hUnit, pLocal4);
            sub_00000001409147C0(UnitGetGameVersion((UNIT const*)hUnit), pLocal4);
        }
    }
    UNITS_SetFlag((UNIT*)hUnit, 0x400, 0);
}

// 0x00000001409FBCF0
void UNITS_StoreLastAttacker(Object_1409FBCF0* pArg1, UNIT* pArg2)
{
    Object_1409FBCF0* ptUnit = pArg1;
#line 4459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (pArg2)
    {
        ptUnit->nF0 = UnitGetType(pArg2);
        ptUnit->nF4 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1170);
        ptUnit->n128 |= 0x20000;
        return;
    }
    ptUnit->nF0 = 0;
    ptUnit->nF4 = 0;
    ptUnit->n128 &= -131073;
}

// 0x00000001409FBDE0
int sub_00000001409FBDE0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    return PATH_GetDirectionBetweenPoints(nLocal1, nLocal2, nArg2, nArg3);
}

// 0x00000001409FBE30
bool sub_00000001409FBE30(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409FBE30_1* pLocal1;
    switch (ptUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = (*(Object_1409FBE30_1**)&ptUnit->pPath);
        return pLocal1->b20;
    }
    return ((bool(*)(void*))PATH_GetDirection)((*(Object_1409FBE30_1**)&ptUnit->pPath));
}

// 0x00000001409FBED0
float sub_00000001409FBED0(Object_1409FBED0* pArg1)
{
    Object_1409FBED0* ptUnit = pArg1;
#line 866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409E8A80* pLocal1;
    switch (ptUnit->n00)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        return (float)pLocal1->n20;
    }
    return sub_00000001409E8A80(ptUnit->p38);
}

// 0x00000001409FBF70
int sub_00000001409FBF70(unsigned char nArg1)
{
    return nArg1 >> 4;
}

// 0x00000001409FBF90
float sub_00000001409FBF90(void* pArg1)
{
    return sub_00000001409FBFC0(sub_00000001409FBED0((Object_1409FBED0*)pArg1));
}

// 0x00000001409FBFC0
float sub_00000001409FBFC0(float fArg1)
{
    float fLocal1 = -0.0981747732f;
    float fLocal2 = 0.785398185f;
    return fArg1 * (-0.0981747732f) + 0.785398185f;
}

// 0x00000001409FC010
void sub_00000001409FC010(void* pArg1, Object_1409FC010_1* pArg2)
{
    Object_1409FC010 tLocal1;
    tLocal1.f00 = sub_00000001409FBF90(pArg1);
    pArg2->f00 = sub_0000000140420FB0(tLocal1.f00);
    pArg2->f04 = sub_00000001405EF1F0(tLocal1.f00);
    tLocal1.p04 = sub_0000000140534B10((Object_140534B10*)pArg2);
    *(long long*)((char*)pArg2 + 0) = (long long)tLocal1.p04;
}

// 0x00000001409FC080
void sub_00000001409FC080(unsigned char nArg1, Object_1409FC080_1* pArg2)
{
    Object_1409FC080 tLocal1;
    tLocal1.f00 = sub_00000001409FBFC0((float)nArg1);
    pArg2->f00 = sub_0000000140420FB0(tLocal1.f00);
    pArg2->f04 = sub_00000001405EF1F0(tLocal1.f00);
    tLocal1.p04 = sub_0000000140534B10((Object_140534B10*)pArg2);
    *(long long*)((char*)pArg2 + 0) = (long long)tLocal1.p04;
}

// 0x00000001409FC100
void sub_00000001409FC100(void* pArg1, Object_1409FC100* pArg2)
{
    float fLocal1 = sub_00000001409FBF90(pArg1) - 0.7853982f;
    pArg2->f00 = sub_0000000140420FB0(fLocal1);
    pArg2->f04 = sub_00000001405EF1F0(fLocal1);
}

// 0x00000001409FC160
void D2PlayerDataStrc_ctor(void* pArg1)
{
    Object_1409FC160* ptUnit = (Object_1409FC160*)pArg1;
#line 4578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
#line 4580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(!ptUnit->p10, "ptUnit->uTypeData.ptPlrInfo == nullptr");
    ptUnit->p10 = (Object_1409FC160_1*)D2PlayerDataStrc_Alloc(sub_0000000141A00380());
    ptUnit->p10->a00[0] = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 3; ++nLocal2)
    {
        void* pLocal3 = sub_00000001409A53E0();
        ptUnit->p10->a40[nLocal2] = (long long)pLocal3;
        void* pLocal4 = sub_0000000140B2B440();
        ptUnit->p10->a58[nLocal2] = (long long)pLocal4;
    }
    ptUnit->p10->nA0 = -1;
    ptUnit->p10->nA4 = -1;
    int nLocal5 = sub_000000014090D280(UnitGetGameVersion((UNIT const*)pArg1), 1);
    ptUnit->p10->n78 = nLocal5;
    ptUnit->p10->nFC = -1;
    ptUnit->p10->nF8 = -1;
    ptUnit->p10->n100 = 0;
    ptUnit->p10->p218 = new (sub_0000000140A09670(g_0000000149E91600)) Object_1409FC160_2_inFC160{};
}

// 0x00000001409FC380
void UNITS_FreePlayerData(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 4610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT((*(Object_1409FC380_1**)&ptUnit->uTypeData), "ptUnit->uTypeData.ptPlrInfo");
    if ((*(Object_1409FC380_1**)&ptUnit->uTypeData)->p218)
        sub_0000000140A09770(g_0000000149E91600, (*(Object_1409FC380_1**)&ptUnit->uTypeData)->p218);
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        sub_00000001409A5450((*(Object_1409FC380_1**)&ptUnit->uTypeData)->ap40[nLocal1]);
        sub_0000000140B2B4E0((*(Object_1409FC380_1**)&ptUnit->uTypeData)->ap58[nLocal1]);
    }
    void* pLocal2 = sub_0000000141A00380();
    Object_1409FC380_1* pLocal3 = (*(Object_1409FC380_1**)&ptUnit->uTypeData);
    sub_0000000140A046D0(pLocal2, pLocal3);
    (*(Object_1409FC380_1**)&ptUnit->uTypeData) = nullptr;
}

// 0x00000001409FC4B0
void UnitSetPlayerName(UNIT* pArg1, void* pArg2)
{
    UNIT_inFC4B0* ptUnit = ((UNIT_inFC4B0*)pArg1);
#line 4635 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit->uTypeData, "ptUnit->uTypeData.ptPlrInfo");
#line 4638 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_PLAYER);
    Object_1409FC4B0_1* pLocal1 = ptUnit->uTypeData;
    sub_000000014037ECD0(&pLocal1->n00, pArg2);
}

// 0x00000001409FC590
void* UnitGetPlayerDataPtr(UNIT* pArg1)
{
    UNIT_inFC590* ptUnit = ((UNIT_inFC590*)pArg1);
#line 4649 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(ptUnit->uTypeData, "ptUnit->uTypeData.ptPlrInfo");
#line 4652 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_PLAYER);
    void* pLocal1 = ptUnit->uTypeData;
    return pLocal1;
}

// 0x00000001409FC650
void UnitSetPortalFlags(UNIT* hUnit, unsigned int dwPortalFlags)
{
    UNIT_inFC650* ptUnit = ((UNIT_inFC650*)hUnit);
#line 4675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_PLAYER);
    ptUnit->uTypeData.pPlayerData->dwPortalFlags = dwPortalFlags;
}

// 0x00000001409FC6E0
unsigned int UnitGetPortalFlags(UNIT* hUnit)
{
    UNIT_inFC6E0* ptUnit = ((UNIT_inFC6E0*)hUnit);
#line 4685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_PLAYER);
    return ptUnit->uTypeData.pPlayerData->dwPortalFlags;
}

// 0x00000001409FC770
void UNITS_SetAnimData(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    UNIT* ptUnit = pArg1;
#line 2383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)ptUnit);
    D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x955);
    (*(void**)&ptUnit->pUpdateUnit) = sub_0000000140B537C0(pArg1, nArg3, nArg4, nArg2, pLocal2, nLocal1);
}

// 0x00000001409FC830
void* sub_00000001409FC830(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 4308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->dwUnitType == 2)
        return (*(Object_1409FC830_1**)&ptUnit->uTypeData)->p10;
    else
    {
#line 4315 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(0);
        exit(-1);
        return nullptr;
    }
}

// 0x00000001409FC8D0
void sub_00000001409FC8D0(UNIT* pArg1, void* pArg2)
{
    UNIT* ptUnit = pArg1;
#line 4326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->dwUnitType == 2)
    {
        (*(Object_1409FC8D0_1**)&ptUnit->uTypeData)->p10 = pArg2;
        return;
    }
#line 4333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(0);
    exit(-1);
}

// 0x00000001409FC980
unsigned char ObjectGetFlag(UNIT* hUnit)
{
    UNIT_inFC980* ptUnit = ((UNIT_inFC980*)hUnit);
#line 4712 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    return ptUnit->uTypeData.pObjectData->nObjectFlags;
}

// 0x00000001409FCA10
void ObjectSetFlag(UNIT* hUnit, unsigned char nFlags)
{
    UNIT_inFCA10* ptUnit = ((UNIT_inFCA10*)hUnit);
#line 4723 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    ptUnit->uTypeData.pObjectData->nObjectFlags = nFlags;
}

// 0x00000001409FCAB0
int ObjectTestFlag(UNIT* hUnit, unsigned char nFlag)
{
    UNIT_inFCAB0* ptUnit = ((UNIT_inFCAB0*)hUnit);
#line 4734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4735 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    if (ptUnit->uTypeData.pObjectData->nObjectFlags & nFlag)
        return 1;
    else
        return 0;
}

// 0x00000001409FCB60
int UNITS_GetOverlayHeight(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409FCB60* pLocal2;
    switch (UnitGetType(pArg1))
    {
    case 0:
        return 1;
    case 1:
        pLocal2 = (Object_1409FCB60*)((void*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x1297)));
        if (!pLocal2)
            return 0;
        return pLocal2->n0C - 1;
    }
    return 0;
}

// 0x00000001409FCBF0
int UNITS_GetDefense(void* pArg1)
{
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1, 31, 0);
    nLocal1 += StatsGetCurrentStat((UNIT*)pArg1, 2, 0) / 4;
    int nLocal3 = sub_0000000140912590((UNIT*)pArg1, 171, 0);
    nLocal3 += sub_0000000140912590((UNIT*)pArg1, 16, 0);
    if (StatsGetState((UNIT*)pArg1, 101))
    {
        void* pLocal4 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 101);
        if (pLocal4)
        {
            int nLocal5 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 350, 0);
            int nLocal6 = STATLIST_GetStatValue(nLocal2, (D2StatListStrc*)pLocal4, 351, 0);
            if (nLocal5 > 0 && nLocal6 > 0)
            {
                D2SkillsTxt_inFCBF0* pLocal7 = (D2SkillsTxt_inFCBF0*)((const D2SkillsTxt_inFCBF0*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal5));
                if (pLocal7)
                {
                    void* pLocal8 = 0;
                    INVENTORY_GetEquippedShield(UnitGetInventoryEx((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x12BE), (UNIT**)(&pLocal8));
                    if (pLocal8)
                    {
                        nLocal3 += sub_0000000140AE7590(nLocal2, pArg1, pLocal7->anParams[0], nLocal5, nLocal6);
                    }
                }
            }
        }
    }
    if (nLocal1 > 0)
    {
        nLocal1 += nLocal3 * nLocal1 / 100;
    }
    else
    {
        nLocal1 -= nLocal3 * nLocal1 / 100;
    }
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 182, 0);
    if (nLocal9)
    {
        nLocal1 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, nLocal9, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x12E7);
    }
    return nLocal1;
}

// 0x00000001409FCE30
int UNITS_GetAttackRate(UNIT* hAttacker)
{
#line 4870 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(UnitGetType(hAttacker) == UNIT_PLAYER);
    int nLocal1 = StatsGetCurrentStat(hAttacker, 19, 0);
    nLocal1 += (StatsGetCurrentStat(hAttacker, 2, 0) - 7) * 5;
    nLocal1 += sub_0000000140A00980(hAttacker);
    return nLocal1;
}

// 0x00000001409FCED0
bool sub_00000001409FCED0(UNIT* pArg1, unsigned short nArg2, int nArg3)
{
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x135C);
    void* pLocal2 = pLocal1 ? sub_0000000140A6C8B0(pLocal1, 5) : nullptr;
    void* pLocal3 = pLocal1 ? sub_0000000140A6C8B0(pLocal1, 4) : nullptr;
    bool bLocal4 = ((int(*)(void*))sub_00000001409FF3C0)(pArg1) && ((bool(*)(void*))sub_00000001409F8920)(pArg1);
    return sub_0000000140A00A00(pArg1, bLocal4, pLocal2, pLocal3, nArg2, nArg3);
}

// 0x00000001409FCFE0
int sub_00000001409FCFE0(void* pArg1, int nArg2)
{
    void* pLocal2 = UnitGetInventoryEx((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x136B);
    void* pLocal3 = pLocal2 ? sub_0000000140A6C8B0(pLocal2, 5) : 0;
    void* pLocal4 = pLocal2 ? sub_0000000140A6C8B0(pLocal2, 4) : 0;
    bool nLocal5 = sub_00000001409FF3C0((UNIT*)pArg1) && sub_00000001409F8920((UNIT*)pArg1);
    int nLocal1 = 0;
    Object_1409FCFE0 tLocal7;
    int nLocal6 = sub_0000000140916770((UNIT*)pArg1, nArg2, &tLocal7, sub_0000000140A049E0(&tLocal7));
    int nLocal8 = 0;
    for (; nLocal8 < nLocal6; ++nLocal8)
    {
        unsigned short nLocal9 = (unsigned short)(tLocal7.a00[nLocal8].n00 & 0xFFFF);
        unsigned short nLocal10 = (unsigned short)(nLocal9 >> 14);
        int nLocal11 = nLocal9 & 0x3FFF;
        if (!sub_0000000140A00A00(pArg1, (unsigned char)nLocal5, pLocal3, pLocal4, nLocal10, nLocal11))
        {
            continue;
        }
        nLocal1 += tLocal7.a00[nLocal8].n04;
    }
    return nLocal1;
}

// 0x00000001409FD1D0
int UNITS_GetBlockRate(UNIT* pArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_1409FD1D0* pLocal2;
    int nLocal3;
    unsigned char nLocal4;
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (INVENTORY_GetEquippedShield(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x13C3), nullptr))
        {
            nLocal1 = StatsGetCurrentStat(pArg1, 20, 0);
            int nLocal5 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x13C6);
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
            Object_1409FD1D0_1* pLocal7 = (Object_1409FD1D0_1*)((void*)sub_000000014038E4C0(nLocal6, nLocal5));
            nLocal1 += pLocal7->n45;
            if (nArg2 != 0)
            {
                int nLocal8 = StatsGetCurrentStat(pArg1, 2, 0);
                int nLocal9 = StatsGetCurrentStat(pArg1, 12, 0);
                nLocal9 = nLocal9 > 1 ? nLocal9 : 1;
                nLocal1 = nLocal1 * (nLocal8 - 15) / (nLocal9 << 1);
            }
        }
        break;
    case 1:
        nLocal3 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x13D7);
        nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        pLocal2 = (Object_1409FD1D0*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal4, nLocal3));
        if (pLocal2)
        {
            unsigned char nLocal10 = pLocal2->n84;
            if (nLocal10 == 1 || !nLocal10 && sub_0000000140A00C10(pArg1))
                nLocal1 = StatsGetCurrentStat(pArg1, 20, 0);
        }
    }
    return nLocal1 < 75 ? nLocal1 : 75;
}

// 0x00000001409FD3D0
bool sub_00000001409FD3D0(void* pArg1)
{
    return UnitGetType((UNIT*)pArg1) == 1 && sub_00000001409FF3C0((UNIT*)pArg1);
}

// 0x00000001409FD420
UNIT* Weapon(UNIT* pArg1)
{
    if (!pArg1)
        return nullptr;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x13F8);
    if (!pLocal1)
        return nullptr;
    int nLocal2;
    int nLocal3;
    void* pLocal4;
    ((int(*)(void*, UNIT**, int*, int*))INVENTORY_GetEquippedWeapon)(pLocal1, (UNIT**)(&pLocal4), &nLocal2, &nLocal3);
    if (sub_00000001409FF520(pArg1))
    {
        Object_1409FD420 tLocal5;
        sub_0000000140A04AD0(&tLocal5, &pArg1, &pLocal1);
        UNIT* pLocal6 = (UNIT*)INVENTORY_GetCompositItem(pLocal1, 5);
        UNIT* pLocal7 = (UNIT*)INVENTORY_GetCompositItem(pLocal1, 6);
        unsigned char nLocal8 = ITEMSIsA(pLocal6, 45) ? true : false;
        unsigned char nLocal9 = ITEMSIsA(pLocal7, 45) ? true : false;
        D2SkillStrc* pLocal10 = UNITS_GetUsedSkill(pArg1);
        bool bLocal11 = false;
        if (pLocal10)
        {
            Object_1409FD420_1* pLocal12 = (Object_1409FD420_1*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal10);
            if (!pLocal12)
                return (UNIT*)(pLocal4);
            switch (Byte(pLocal12->n208))
            {
            case Byte(1):
                bLocal11 = true;
                break;
            case Byte(2):
                if (!nLocal8 && !nLocal9)
                    return nullptr;
                else if (!nLocal8)
                    bLocal11 = true;
                else if (!nLocal9)
                    bLocal11 = false;
                else if (SKILLS_GetFlags(pLocal10) & 0x2000)
                    bLocal11 = true;
                else
                    bLocal11 = false;
                break;
            case Byte(3):
                bLocal11 = ((bool(*)(void*))sub_0000000140A06570)(&tLocal5);
                break;
            case Byte(4):
                return nullptr;
                break;
            default:
                bLocal11 = false;
                if (!pLocal6 || !nLocal8)
                    bLocal11 = true;
            }
        }
        else if (UnitGetType(pArg1) == 1)
            bLocal11 = ((bool(*)(void*))sub_0000000140A06570)(&tLocal5);
        else
            return (UNIT*)(pLocal4);
        if (bLocal11 && nLocal9 && ITEMS_CanBeEquipped(pLocal7))
            return (UNIT*)(pLocal7);
        else if (!bLocal11 && nLocal8 && ITEMS_CanBeEquipped(pLocal6))
            return (UNIT*)(pLocal6);
        else if (sub_00000001409FD3D0(pArg1))
            return nullptr;
        else
            return (UNIT*)(pLocal4);
    }
    else
        return (UNIT*)(pLocal4);
    return nullptr;
}

// 0x00000001409FD6F0
void* UNITS_GetEquippedWeaponFromMonster(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return nullptr;
    void* pLocal1 = UnitGetInventoryEx((Object_1409F4B40*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1489);
    if (!pLocal1)
        return nullptr;
    void* pLocal2;
    int nLocal3;
    int nLocal4;
    if (INVENTORY_GetEquippedWeapon(pLocal1, (UNIT**)(&pLocal2), &nLocal3, &nLocal4))
        return pLocal2;
    return nullptr;
}

// 0x00000001409FD770
void sub_00000001409FD770(void* pArg1, int nArg2, Object_1409FD770* pArg3, Object_1409FD770_2* pArg4)
{
    D2CharStatsTxt* pLocal1 = (D2CharStatsTxt*)((void*)sub_000000014038E4C0(UnitGetGameVersion((UNIT const*)pArg1), nArg2));
    pArg3->n00 = pLocal1->n3C;
    pArg4->n00 = pLocal1->nRunSpeed;
}

// 0x00000001409FD7D0
void* PlayerGetChronicleData(UNIT* pArg1)
{
    D2PlayerDataStrc* playerInfo = UnitGetPlayerInfo(pArg1);
#line 2278 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(playerInfo);
    if (!playerInfo)
        return nullptr;
    return &playerInfo->n220;
}

// 0x00000001409FD840
bool sub_00000001409FD840(void* pArg1, Object_1409FD840* pArg2)
{
    return sub_00000001409FD8C0((UNIT*)pArg1, pArg2->n04, pArg2->n00, pArg2->n06, sub_000000014065C780(&pArg2->n08));
}

// 0x00000001409FD8C0
bool sub_00000001409FD8C0(UNIT* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, int nArg5)
{
#line 2296 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(!pArg1->dwUnitType, "playerUnit->eType == UNIT_PLAYER");
    if (pArg1->dwUnitType)
    {
        return false;
    }
    void* chronPtr = PlayerGetChronicleData(pArg1);
#line 2303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(chronPtr, "chronPtr");
    if (!chronPtr)
    {
        return false;
    }
    if (sub_0000000140B2F010(chronPtr, nArg2, nArg3))
    {
        return false;
    }
    sub_0000000140B2EB70(chronPtr, nArg2, nArg3, nArg4, nArg5);
    return true;
}

// 0x00000001409FD9B0
void sub_00000001409FD9B0(UNIT* pArg1, unsigned char nArg2, int nArg3)
{
#line 2322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(!pArg1->dwUnitType, "playerUnit->eType == UNIT_PLAYER");
    if (pArg1->dwUnitType)
    {
        return;
    }
    void* chronPtr = PlayerGetChronicleData(pArg1);
#line 2329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(chronPtr, "chronPtr");
    if (!chronPtr)
    {
        return;
    }
    sub_0000000140B2EC20(chronPtr, nArg2, nArg3);
}

// 0x00000001409FDA70
void sub_00000001409FDA70(UNIT* pArg1, unsigned char nArg2)
{
#line 2341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pArg1->dwUnitType == 0, "playerUnit->eType == UNIT_PLAYER");
    if (pArg1->dwUnitType != 0)
        return;
    void* pLocal1 = PlayerGetChronicleData(pArg1);
#line 2348 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(pLocal1, "chronPtr");
    if (!pLocal1)
        return;
    sub_0000000140B2EC70(pLocal1, nArg2);
}

// 0x00000001409FDB20
int sub_00000001409FDB20(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1521);
    unsigned int nLocal3 = UnitGetMode((UNIT const*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1523);
    void* pLocal4;
    unsigned short nLocal5;
    switch (nLocal1)
    {
    case 0:
        switch ((int)nLocal3)
        {
        case 7:
        case 8:
            pLocal4 = Weapon(pArg1);
            nLocal5 = 0;
            if (pLocal4)
                nLocal5 = sub_0000000140A48A40(pLocal4);
            return (&g_0000000145CD5670[(unsigned long long)(unsigned int)nLocal5])->an00[nLocal2];
        case 15:
        case 16:
            if (sub_00000001409FF520(pArg1))
            {
                void* pLocal6 = Weapon(pArg1);
                unsigned short nLocal7 = 0;
                if (pLocal6)
                    nLocal7 = sub_0000000140A48A40(pLocal6);
                return (&g_0000000145CD5670[(unsigned long long)(unsigned int)nLocal7])->an00[nLocal2];
            }
            return 0;
        }
        return 0;
        break;
    default:
        return 0;
    }
}

// 0x00000001409FDC90
int UNITS_GetMeleeRange(UNIT* hUnit)
{
#line 5462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    switch (UnitGetType(hUnit))
    {
    case 0:
    {
        int nLocal1 = 0;
        if (UnitGetClassEx(hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1561) == 7)
        {
            int nLocal2 = 2;
            nLocal1 = 2;
        }
            int nLocal4;
            int nLocal5;
            void* pLocal3;
        if (!INVENTORY_GetEquippedWeapon(UnitGetInventoryEx((Object_1409F4B40*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1568), (UNIT**)(&pLocal3), &nLocal4, &nLocal5))
        {
            return 0;
        }
        return nLocal1 + sub_0000000140A43C60((UNIT*)pLocal3);
    }
    case 1:
    {
        int nLocal6 = UnitGetClassEx(hUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x156E);
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)hUnit);
        Object_1409FDC90* pLocal8 = (Object_1409FDC90*)((void*)sub_00000001403A83B0(nLocal7, nLocal6));
        if (!pLocal8)
        {
            return 0;
        }
        int nLocal9 = pLocal8->n0E;
        if (nLocal9 == 255)
        {
                int nLocal10;
            COMPOSIT_GetWeaponClassId(hUnit, UnitGetInventoryEx((Object_1409F4B40*)hUnit, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1578), &nLocal10, -1, 1);
            if (nLocal10 == 6)
            {
                return 2;
            }
            return 0;
        }
        return nLocal9;
        break;
    }
    default:
        return 0;
    }
}

// 0x00000001409FDE50
int UNITS_IsInMeleeRange(UNIT* pArg1, UNIT* pArg2, int nArg3, int* pArg4)
{
    if (!pArg2 || !pArg1)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (UnitGetType(pArg2) == 1)
    {
        switch (sub_00000001403A8E10(nLocal1, (int)(sub_00000001403A8EA0(pArg2))))
        {
        case 258:
        case 261:
            if (pArg4)
                *pArg4 = (int)((unsigned long long(*)(UNIT*))UNITS_GetMeleeRange)(pArg1) + 8;
            if ((int)((int)((unsigned long long(*)(UNIT*))UNITS_GetMeleeRange)(pArg1) + 8) > sub_00000001409A2640(pArg1, pArg2))
                return 1;
        }
    }
    int nLocal2 = (int)((unsigned long long(*)(UNIT*))UNITS_GetMeleeRange)(pArg1) + nArg3 + 1;
    int nLocal3 = sub_00000001409A2640(pArg1, pArg2);
    if (pArg4)
        *pArg4 = nLocal2;
    if (nLocal3 > 0 && nLocal2 < nLocal3)
        return 0;
    if (nLocal3 <= 0)
        return 1;
    return !UNITS_TestCollisionWithUnit(pArg1, pArg2, 0x804) ? 1 : 0;
}

// 0x00000001409FDFC0
int UNITS_TestCollisionWithUnit(UNIT* hUnit1, UNIT* hUnit2, int nMask)
{
#line 5684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit1);
#line 5685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit2);
    ROOM* pRoom = UnitGetRoom(hUnit1);
    if (!pRoom)
        return 0;
    int nX = UnitGetGameX(hUnit1);
    int nY = UnitGetGameY(hUnit1);
    int nSize = GetCachedSizeX(hUnit1);
    int nEndX = UnitGetGameX(hUnit2);
    int nEndY = UnitGetGameY(hUnit2);
    int nEndSize = GetCachedSizeX(hUnit2);
    return UNITS_TestCollision(nX, nY, nSize, nEndX, nEndY, nEndSize, pRoom, nMask);
}

// 0x00000001409FE110
int sub_00000001409FE110(UNIT* hUnit1, UNIT* hUnit2, int nArg3)
{
#line 5709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit1);
#line 5710 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit2);
    if (!hUnit1->n18C || !hUnit2->n18C)
        return 1;
    int nLocal1;
    switch (UnitGetType(hUnit1))
    {
    default:
        nLocal1 = 0;
        break;
    case 0:
    case 1:
    case 3:
        nLocal1 = 1;
    }
    unsigned char nLocal2 = (unsigned char)nLocal1;
    int nLocal3;
    switch (UnitGetType(hUnit2))
    {
    default:
        nLocal3 = 0;
        break;
    case 0:
    case 1:
    case 3:
        nLocal3 = 1;
    }
    unsigned char nLocal4 = (unsigned char)nLocal3;
    ROOM* pLocal5 = UnitGetRoom(hUnit1);
    if (!pLocal5)
        return 0;
    int nLocal6 = nLocal2 ? sub_00000001409EB1E0(UnitGetPath(hUnit1)) : UnitGetGameX(hUnit1);
    int nLocal7 = nLocal2 ? sub_00000001409EB210(UnitGetPath(hUnit1)) : UnitGetGameY(hUnit1);
    int nLocal8 = GetCachedSizeX(hUnit1);
    int nLocal9 = nLocal4 ? sub_00000001409EB1E0(UnitGetPath(hUnit2)) : UnitGetGameX(hUnit2);
    int nLocal10 = nLocal4 ? sub_00000001409EB210(UnitGetPath(hUnit2)) : UnitGetGameY(hUnit2);
    int nLocal11 = GetCachedSizeX(hUnit2);
    return UNITS_TestCollision(nLocal6, nLocal7, nLocal8, nLocal9, nLocal10, nLocal11, pLocal5, nArg3);
}

// 0x00000001409FE3D0
int UNITS_TestCollisionBetweenInteractingUnits(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    if (!pArg1 || !pArg2)
        return 0;
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    int nLocal4 = UnitGetGameX(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    if (UNITS_GetCollisionMask(pArg1) & nArg3)
        nLocal7 = PATH_RemoveCollisionFootprintForUnit(pArg1, 0);
    if (UNITS_GetCollisionMask(pArg2) & nArg3)
        nLocal8 = PATH_RemoveCollisionFootprintForUnit(pArg2, 0);
    int nLocal9 = GetCachedSizeX(pArg2);
    int nLocal10 = GetCachedSizeX(pArg1);
    nLocal6 = UNITS_TestCollision(nLocal2, nLocal3, nLocal10, nLocal4, nLocal5, nLocal9, pLocal1, nArg3);
    if (nLocal7 != 0)
        PATH_AddCollisionFootprintForUnit(pArg1);
    if (nLocal8 != 0)
        PATH_AddCollisionFootprintForUnit(pArg2);
    return nLocal6;
}

// 0x00000001409FE570
int UNITS_TestCollisionByCoordinates(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
        return 0;
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    int nLocal4 = GetCachedSizeX(pArg1);
    int nLocal5 = nArg2;
    int nLocal6 = nArg3;
    int nLocal7 = 2;
    return UNITS_TestCollision(nLocal2, nLocal3, nLocal4, nLocal5, nLocal6, nLocal7, pLocal1, nArg4);
}

// 0x00000001409FE640
int UNITS_GetHitClass(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    if (nLocal1 == 0)
    {
        UNIT* pLocal2 = (UNIT*)Weapon(pArg1);
        if (pLocal2)
            return ITEMS_GetHitClassFromItem(pLocal2);
        else
            return 1;
    }
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal1 == 1)
    {
        Object_1409FE640* pLocal4 = (Object_1409FE640*)((void*)sub_00000001403A83B0(nLocal3, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x173E)));
        if (!pLocal4)
            return 0;
        return pLocal4->n14;
    }
    return 0;
}

// 0x00000001409FE6F0
int sub_00000001409FE6F0(UNIT* pArg1)
{
    UNIT* pLocal1 = Weapon(pArg1);
    if (pLocal1)
        return sub_0000000140A48A40(pLocal1);
    else
        return 0;
}

// 0x00000001409FE730
unsigned char UNITS_GetItemComponentId(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = ItemGetBodyLoc(pArg2);
    if (nLocal1 == 5 || nLocal1 == 4)
    {
        D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x17D6);
        void* pLocal3 = sub_0000000140A6C8B0(pLocal2, 4);
        if (!ITEMS_CanBeEquipped(pLocal3))
            pLocal3 = nullptr;
        void* pLocal4 = sub_0000000140A6C8B0(pLocal2, 5);
        if (!ITEMS_CanBeEquipped(pLocal4))
            pLocal4 = nullptr;
        Object_1409FE730 tLocal5;
        if (pLocal3 && pLocal4 && !ITEMS_CheckWeaponIfTwoHanded(pLocal3) && !ITEMS_CheckWeaponIfTwoHanded(pLocal4) && ((int(*)(void*))sub_00000001409FF3C0)(pArg1) && pArg2 != (tLocal5.p00 = (UNIT*)INVENTORY_GetLeftHandWeapon(pLocal2)))
            return 6;
    }
    return ITEMS_GetComponent(pArg2);
}

// 0x00000001409FE850
void UNITS_InitRightSkill(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    void* pLocal1 = UNITS_GetRightSkill(pArg1);
    ptInfo->nRightSkillId = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x17FA);
    ptInfo->nRightSkillItemId = SkillsGetItemId(pLocal1);
}

// 0x00000001409FE900
void UNITS_InitLeftSkill(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    void* pLocal1 = UNITS_GetLeftSkill(pArg1);
    ptInfo->nLeftSkillId = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1809);
    ptInfo->nLeftSkillItemId = SkillsGetItemId(pLocal1);
}

// 0x00000001409FE9B0
void UNITS_InitSwitchRightSkill(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    void* pLocal1 = UNITS_GetRightSkill(pArg1);
    sub_0000000141969E50((void*)"save %d in right\n", sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1818));
    ptInfo->nSwitchRightSkillId = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1819);
    ptInfo->nSwitchRightSkillItemId = SkillsGetItemId(pLocal1);
}

// 0x00000001409FEA80
void UNITS_InitSwitchLeftSkill(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    void* pLocal1 = UNITS_GetLeftSkill(pArg1);
    sub_0000000141969E50((void*)"save %d in left\n", sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1828));
    ptInfo->nSwitchLeftSkillId = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1829);
    ptInfo->nSwitchLeftSkillItemId = SkillsGetItemId(pLocal1);
}

// 0x00000001409FEB50
void UNITS_GetRightSkillData(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    *pArg2 = ptInfo->nRightSkillId;
    *pArg3 = ptInfo->nRightSkillItemId;
}

// 0x00000001409FEC00
void UNITS_GetLeftSkillData(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    *pArg2 = ptInfo->nLeftSkillId;
    *pArg3 = ptInfo->nLeftSkillItemId;
}

// 0x00000001409FECB0
void UNITS_GetSwitchRightSkillDataResetRightSkill(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    *pArg2 = ptInfo->nSwitchRightSkillId;
    *pArg3 = ptInfo->nSwitchRightSkillItemId;
    ptInfo->nRightSkillId = 0;
    ptInfo->nRightSkillItemId = -1;
}

// 0x00000001409FED80
void UNITS_GetSwitchLeftSkillDataResetLeftSkill(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    sub_0000000141969E50((void*)"restore %d in left\n", ptInfo->nSwitchLeftSkillId);
    *pArg2 = ptInfo->nSwitchLeftSkillId;
    *pArg3 = ptInfo->nSwitchLeftSkillItemId;
    ptInfo->nLeftSkillId = 0;
    ptInfo->nLeftSkillItemId = -1;
}

// 0x00000001409FEE60
void sub_00000001409FEE60(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    *pArg2 = ptInfo->nSwitchRightSkillId;
    *pArg3 = ptInfo->nSwitchRightSkillItemId;
}

// 0x00000001409FEF10
void sub_00000001409FEF10(UNIT* pArg1, int* pArg2, int* pArg3)
{
    if (UnitGetType(pArg1))
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    *pArg2 = ptInfo->nSwitchLeftSkillId;
    *pArg3 = ptInfo->nSwitchLeftSkillItemId;
}

// 0x00000001409FEFC0
void UNITS_SetWeaponGUID(UNIT* pArg1, int nArg2, int nArg3)
{
    if (UnitGetType(pArg1))
        return;
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6318 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    ptInfo->nSwitchRightSkillId = nArg2;
    ptInfo->nSwitchRightSkillItemId = nArg3;
}

// 0x00000001409FF050
void sub_00000001409FF050(UNIT* pArg1, int nArg2, int nArg3)
{
    if (UnitGetType(pArg1))
        return;
    D2PlayerDataStrc* ptInfo = UnitGetPlayerInfo(pArg1);
#line 6304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptInfo);
    ptInfo->nSwitchLeftSkillId = nArg2;
    ptInfo->nSwitchLeftSkillItemId = nArg3;
}

// 0x00000001409FF0E0
int sub_00000001409FF0E0(void* pArg1)
{
    return 0x2625A0;
}

// 0x00000001409FF100
int sub_00000001409FF100(void* pArg1)
{
    int nLocal1 = sub_00000001409FF0E0(pArg1);
    return nLocal1 * sub_0000000140A6AAC0(pArg1);
}

// 0x00000001409FF140
bool sub_00000001409FF140(UNIT* player)
{
#line 6338 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(player && UnitGetType(player) == UNIT_PLAYER);
    bool bLocal1 = false;
    Object_1409FF140* pLocal2;
    D2SkillStrc* pLocal3;
    switch (player->dwAnimMode)
    {
    case 4:
    case 9:
    case 19:
        bLocal1 = true;
        break;
    case 13:
        pLocal3 = UNITS_GetUsedSkill(player);
        pLocal2 = pLocal3 ? (Object_1409FF140*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal3) : nullptr;
        bLocal1 = pLocal2 && pLocal2->an24[0] & gdwBitMasks[4];
    }
    return bLocal1;
}

// 0x00000001409FF260
void UNITS_SetTimerArg(Object_1409FF260* hUnit, void* pArg2)
{
#line 6482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->pD0 = pArg2;
}

// 0x00000001409FF2C0
sub_00000001409FF2C0_Record* sub_00000001409FF2C0(UNIT* hUnit)
{
#line 6490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return (sub_00000001409FF2C0_Record*)((UNIT_inFF2C0*)hUnit)->pD0;
}

// 0x00000001409FF310
void sub_00000001409FF310(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    if (pLocal1->pPath)
        return;
    void* pLocal2 = sub_0000000140A04780(sub_0000000141A00380());
    pLocal1->pPath = pLocal2;
}

// 0x00000001409FF360
void UnitFreeStaticPath(void* pArg1)
{
    Object_1409FF360* pLocal1 = (Object_1409FF360*)pArg1;
    if (!pLocal1->p38)
    {
        return;
    }
    void* pLocal2 = pLocal1->p38;
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140A04610(pLocal3, pLocal2);
}

// 0x00000001409FF3C0
int sub_00000001409FF3C0(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1979);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal4;
    int nLocal5;
    switch (nLocal1)
    {
    case 0:
        switch (nLocal2)
        {
        case 4:
        case 6:
            return 1;
        }
        return 0;
        break;
    case 1:
        sub_0000000140ADD070(pArg1, &nLocal5, &nLocal4);
        nLocal5 = nLocal5 == 0 ? 45 : nLocal5;
        nLocal4 = nLocal4 == 0 ? 45 : nLocal4;
        return sub_0000000140ADD250(pArg1) && nLocal5 != -1 && nLocal4 != -1 && ITEMS_CheckType(nLocal3, nLocal5, 45) && ITEMS_CheckType(nLocal3, nLocal4, 45) ? 1 : 0;
    default:
        return 0;
    }
    return 0;
}

// 0x00000001409FF520
bool sub_00000001409FF520(void* pArg1)
{
    return sub_00000001409FF3C0((UNIT*)pArg1) && !sub_00000001409D3240(pArg1);
}

// 0x00000001409FF570
int sub_00000001409FF570(UNIT* pArg1)
{
    if (UnitGetType(pArg1) != 1)
        return 0;
    if (UnitGetMode((UNIT const*)pArg1) != 12)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x19A8);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409FF570* pLocal3 = (Object_1409FF570*)((void*)sub_00000001403A83B0(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    if (pLocal3->an04[2] & gdwBitMasks[3])
        return 0;
    if (!(pLocal3->an04[0] & gdwBitMasks[7]))
        return 0;
    if (sub_00000001409D30D0(pArg1))
        return 0;
    return 1;
}

// 0x00000001409FF670
int sub_00000001409FF670(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = 0;
    if (pArg1 && !UnitGetType(pArg1) && pArg2)
    {
        int nLocal2;
        unsigned char nLocal3;
        switch (UnitGetType(pArg2))
        {
        case 1:
            nLocal2 = UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x1A1D);
            nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
            nLocal1 = MonsterClassTestFlag(nLocal3, nLocal2, 9);
            break;
        case 0:
            nLocal1 = UnitIsInTown(pArg1) && UnitIsInTown(pArg2) ? 1 : 0;
        }
    }
    return nLocal1;
}

// 0x00000001409FF760
int sub_00000001409FF760(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = 0;
    if (sub_00000001409FF670(pArg1, pArg2))
    {
        int nLocal2 = sub_00000001409F6A00(pArg1, pArg2);
        nLocal1 = UNITS_IsInMeleeRange(pArg1, pArg2, nLocal2, nullptr);
    }
    return nLocal1;
}

// 0x00000001409FF7D0
int sub_00000001409FF7D0(UNIT* pArg1)
{
    if (UnitGetType(pArg1) == 1 && ((int(*)(void*))sub_00000001409F5900)(pArg1))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x1A41);
        int bNew;
        if ((GameVersion)nLocal1 != (GameVersion)1)
            bNew = 1;
        else
            bNew = 0;
        Object_1409FF7D0* pLocal3 = (Object_1409FF7D0*)sub_0000000140A8CDB0(nLocal1, bNew, nLocal2);
        if (pLocal3)
            return pLocal3->c8C >= 0 ? pLocal3->c8C : 8;
    }
    return 8;
}

// 0x00000001409FF8A0
void* UNITS_GetObjectTxtRecordFromObject(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 4290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->dwUnitType == 2)
        return *(*(void***)&ptUnit->uTypeData);
    else
    {
#line 4297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(0);
        exit(-1);
        return nullptr;
    }
}

// 0x00000001409FF940
int sub_00000001409FF940(UNIT* pArg1, UNIT* hObject)
{
#line 6595 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(UnitGetType(hObject) == UNIT_OBJECT);
    if (UnitGetType(hObject) != 2)
        return 0;
    if ((unsigned int)sub_00000001409A2640(pArg1, hObject) <= 0)
        return 1;
    int nLocal1 = sub_00000001409F7240(hObject);
    int nLocal2 = GetCachedSizeX(hObject);
    int nLocal3 = UnitGetGameY(hObject);
    int nLocal4 = UnitGetGameX(hObject);
    return sub_00000001409FFA20(pArg1, nLocal4, nLocal3, nLocal2, nLocal1);
}

// 0x00000001409FFA20
int sub_00000001409FFA20(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = nArg2;
    int nLocal4 = nArg3;
    int nLocal5 = nArg4;
    int nLocal6 = nArg5;
    nLocal3 -= nLocal5 / 2;
    nLocal4 -= nLocal6 / 2;
    if (nLocal5 < 1 || nLocal6 < 1)
        return nLocal1 >= nLocal3 - 1 && nLocal1 <= nLocal3 + 1 && nLocal2 >= nLocal4 - 1 && nLocal2 <= nLocal4 + 1 ? 1 : 0;
    if (nLocal1 < nLocal3 - 2 || nLocal1 > nLocal3 + nLocal5 + 2 || nLocal2 < nLocal4 - 2 || nLocal2 > nLocal4 + nLocal6 + 2)
        return 0;
    if ((unsigned int)GetCachedSizeX(pArg1) > 2)
        return 1;
    if (nLocal2 < nLocal4 - 1)
    {
        if (nLocal1 < nLocal3 - 1 || nLocal1 > nLocal3 + nLocal5 + 1)
            return 0;
    }
    else if (nLocal2 > nLocal4 + nLocal6 + 1 && (nLocal1 < nLocal3 - 1 || nLocal1 > nLocal3 + nLocal5 + 1))
        return 0;
    return 1;
}

// 0x00000001409FFBD0
int sub_00000001409FFBD0(Object_1409FFBD0* pArg1)
{
    Object_1409FFBD0* ptUnit = pArg1;
#line 4695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->n00 == 2)
        return (*ptUnit->p10)->n128;
    else
        return 0;
}

// 0x00000001409FFC40
void UNITS_SetOverlay(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
#line 4495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < DataTablesGetNumOverlays(nLocal1), "nOverlay >= 0 && nOverlay < DataTablesGetNumOverlays(ver)");
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumOverlays(nLocal1))
    {
        return;
    }
    void* pLocal2 = sub_0000000140912C50(pArg1, 128);
    if (!pLocal2)
    {
        if (!UNITS_GetStatListEx((UNIT*)pArg1))
        {
            return;
        }
        pLocal2 = sub_0000000140914660(128, 0, UnitGetType((UNIT*)pArg1), UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x11A5));
        sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal2, 1);
    }
    sub_0000000140913780((UNIT*)pArg1);
    sub_0000000140916410(UnitGetGameVersion((UNIT const*)pArg1), pLocal2, 178, *(unsigned short*)&nArg2, nArg3);
    sub_0000000140A81DE0((UNIT*)pArg1);
}

// 0x00000001409FFDA0
void TileSetPosition(Object_1409FFDA0* pArg1, int nArg2, int nArg3)
{
    Object_1409FFDA0* ptUnit = pArg1;
#line 2019 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 2021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_ROOMTILE);
    Object_1409FFDA0_1* pLocal1 = ptUnit->p38;
    pLocal1->n08 = nArg2;
    pLocal1->n0C = nArg3;
}

// 0x00000001409FFE50
void TileSetRect(Object_1409FFE50* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1409FFE50* ptUnit = pArg1;
#line 1609 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 1611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_ROOMTILE);
    Object_1409FFE50_1* pLocal1 = ptUnit->p38;
    pLocal1->n10 = nArg2;
    pLocal1->n14 = nArg3;
    pLocal1->n18 = nArg4;
    pLocal1->n1C = nArg5;
}

// 0x00000001409FFF20
void sub_00000001409FFF20(Object_1409FFF20* pArg1, int nArg2)
{
    Object_1409FFF20* ptUnit = pArg1;
#line 1928 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    sub_00000001409EF020(ptUnit->p38, nArg2);
}

// 0x0000000140A00000
int sub_0000000140A00000(UNIT* pArg1)
{
    unsigned int nLocal1 = StatsGetCurrentMaxHP(pArg1);
    unsigned int nLocal2 = sub_0000000140916110(pArg1);
    unsigned int nLocal3 = StatsGetCurrentStat(pArg1, 6, 0);
    unsigned int nLocal4 = StatsGetCurrentStat(pArg1, 8, 0);
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (nLocal1 > nLocal3)
        nLocal5 = nLocal1 - nLocal3 >> 8;
    if (nLocal2 > nLocal4)
        nLocal6 = nLocal2 - nLocal4 >> 8;
    if (nLocal5 != 0 || nLocal6 != 0)
    {
        int nLocal7 = nLocal5 + nLocal6;
        return (unsigned int)(nLocal7 * StatsGetCurrentStat(pArg1, 12, 0)) >> 2;
    }
    else
        return 0;
}

// 0x0000000140A000F0
int UNITS_GetInventoryGoldLimit(UNIT* pArg1)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 12, 0) * 0x2710;
    return nLocal1;
}

// 0x0000000140A00130
int sub_0000000140A00130(void* pArg1)
{
    return 15;
}

// 0x0000000140A00150
int sub_0000000140A00150(UNIT* pArg1)
{
    bool bLocal1 = !UnitGetType(pArg1) && sub_00000001409D3170(pArg1, 39) && StatsUnitIsDisguised(pArg1);
    return bLocal1 ? 250 : 175;
}

// 0x0000000140A001D0
void UNITS_MergeDualWieldWeaponStatLists(UNIT* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = (UNIT*)INVENTORY_GetLeftHandWeapon(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x178D));
    if (!pArg2)
    {
        if (!pLocal1)
            return;
        if (sub_00000001409FD3D0(pArg1))
        {
            if (pLocal1 && sub_0000000140913120(pLocal1, nullptr))
                sub_0000000140912FC0(pArg1, pLocal1, 0);
            return;
        }
        if (sub_0000000140913120(pLocal1, nullptr))
            sub_0000000140912FC0(pArg1, pLocal1, 1);
        return;
    }
    if (pArg2 == pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)INVENTORY_GetSecondaryWeapon(((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x17A4));
        if (pLocal1 && sub_0000000140913120(pLocal1, nullptr))
            sub_0000000140912FC0(pArg1, pLocal1, 1);
        if (pLocal2 && sub_0000000140913120(pLocal2, nullptr))
            sub_0000000140912FC0(pArg1, pLocal2, 0);
        return;
    }
    if (pArg2 && sub_0000000140913120(pArg2, nullptr))
        sub_0000000140912FC0(pArg1, pArg2, 1);
    if (pLocal1 && sub_0000000140913120(pLocal1, nullptr))
        sub_0000000140912FC0(pArg1, pLocal1, 0);
}

// 0x0000000140A00380
void sub_0000000140A00380(UNIT* pArg1)
{
    if (!sub_00000001409FF3C0(pArg1))
        return;
    UNIT* pLocal1 = Weapon(pArg1);
    UNITS_MergeDualWieldWeaponStatLists(pArg1, pLocal1);
}

// 0x0000000140A003D0
bool sub_0000000140A003D0(UNIT* hUnit)
{
    bool bLocal1 = false;
#line 6663 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    D2DynamicPathStrc* pLocal2 = UnitGetPath(hUnit);
    if (pLocal2 && PATH_GetType((Object_1409E96E0*)pLocal2) == 17)
        bLocal1 = true;
    return bLocal1;
}

// 0x0000000140A00450
static void sub_0000000140A00450(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140914660(4, 0, UnitGetType((UNIT*)pArg1), UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x93A));
    int nLocal3;
    int nLocal2;
    sub_00000001409FD770(pArg1, nArg2, (Object_1409FD770*)(&nLocal2), (Object_1409FD770_2*)(&nLocal3));
    if (!nLocal2)
    {
        return;
    }
    int nLocal4 = nLocal3 * 100 / nLocal2;
    sub_0000000140914E60(UnitGetGameVersion((UNIT const*)pArg1), (Object_140914E60*)pLocal1, 67, nLocal4 - 100, 0);
    sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal1, 1);
}

// 0x0000000140A00530
static int UNITS_UpdateSequenceFrame(UNIT* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n58;
    int nLocal2;
    Object_140A00530_1 tLocal3;
    int nLocal4;
    int nLocal5;
    DATATBLS_ComputeSequenceAnimation(pArg1->hAnimSequence, pArg1->nSeqCurrentFrame, nArg2, &nLocal5, &nLocal4, &nLocal2, &tLocal3);
    pArg1->n58 = nLocal5;
    pArg1->n60 = pArg1->nSeqCurrentFramePrecise;
    pArg1->nSeqCurrentFramePrecise = nLocal4 << 8;
    pArg1->nActionFrame = tLocal3.n00;
    return pArg1->n58 != nLocal1 ? 1 : 0;
}

// 0x0000000140A005F0
static int sub_0000000140A005F0(void* pArg1, int nArg2, int nArg3)
{
    switch (nArg2)
    {
    case 0:
        int nLocal2;
        int nLocal1;
        sub_00000001409FD770(pArg1, nArg3, (Object_1409FD770*)(&nLocal1), (Object_1409FD770_2*)(&nLocal2));
        nLocal1 <<= 8;
        return nLocal1;
    case 1:
    {
        Object_140A005F0* pLocal3 = (Object_140A005F0*)((void*)DATATBLS_GetMonStatsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), (short)(*(unsigned short*)&nArg3)));
        return pLocal3->n68 << 8;
    }
    }
    return 0;
}

// 0x0000000140A00690
static void* UNITS_GetMonModeAnimModulator(int nArg1, int nArg2)
{
    return nArg1 < 410 ? &g_0000000145CD3500[nArg2] : &g_0000000145CD3640[nArg2];
}

// 0x0000000140A006F0
int sub_0000000140A006F0(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    if (nLocal1 != 2 && nLocal1 != 15)
    {
    }
    else
        return 1;
    return 0;
}

// 0x0000000140A00730
static int UNITS_GetAnimStatBasePercentage(void* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140912590((UNIT*)pArg1, g_0000000145CD5330[nArg2].n08, 0);
    switch (g_0000000145CD5330[nArg2].n00)
    {
    case 1:
        if (nLocal1 != 0)
            nLocal1 = nLocal1 * g_0000000145CD5330[nArg2].n04 / (nLocal1 + g_0000000145CD5330[nArg2].n04);
    }
    return nLocal1;
}

// 0x0000000140A007E0
static void sub_0000000140A007E0(D2UnitStrc* hUnit, int nArg2, int nArg3)
{
#line 4376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2UnitStrc* pLocal1 = hUnit;
    pLocal1->nE8 = nArg2;
    pLocal1->nEC = nArg3;
    if (pLocal1->p88)
    {
        SKILLS_GetPassiveState(hUnit, 98, 1);
        D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState(hUnit, 98);
        if (!pLocal2)
        {
            int nLocal3 = UnitGetIdEx((UNIT*)hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp", 0x1127);
            int nLocal4 = UnitGetType((UNIT*)hUnit);
            pLocal2 = (D2StatListStrc*)sub_0000000140914660(0, 0, nLocal4, nLocal3);
            if (!pLocal2)
                return;
            sub_0000000140914A40(pLocal2, 98);
            sub_0000000140911120((UNIT*)hUnit, (D2StatListExStrc*)pLocal2, 1);
        }
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)hUnit);
        StatListSetStat(nLocal5, pLocal2, 353, nArg2, 0);
        StatListSetStat(nLocal5, pLocal2, 354, nArg3, 0);
    }
    UNITS_SetFlag((UNIT*)hUnit, 0x400, 1);
}

// 0x0000000140A00980
static int sub_0000000140A00980(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"), 0x12F8);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140A00980* pLocal3 = (Object_140A00980*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    return pLocal3->n38;
}

// 0x0000000140A00A00
static bool sub_0000000140A00A00(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, unsigned short nArg5, int nArg6)
{
    bool nLocal1 = !nArg5 || (nArg5 == 2 && nArg2) || (nArg5 == 1 && !nArg2);
    if (!nLocal1)
    {
        return false;
    }
    if (nArg6)
    {
        switch ((int)nArg5)
        {
        case 0:
        case 1:
            if (!ITEMSIsA((UNIT*)pArg3, nArg6) && !ITEMSIsA((UNIT*)pArg4, nArg6))
            {
                return false;
            }
            break;
        case 2:
            if (!ITEMSIsA((UNIT*)pArg3, nArg6) || !ITEMSIsA((UNIT*)pArg4, nArg6))
            {
                return false;
            }
            break;
        default:
#line 4924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Invalid value for SkillPassiveDualWieldType");
            return false;
        }
        if (nArg6 == 48)
        {
            void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pArg1);
            if (!pLocal2)
            {
                return false;
            }
            D2SkillsTxt_in00A00* pLocal3 = (D2SkillsTxt_in00A00*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal2);
            if (!pLocal3)
            {
                return false;
            }
            short nLocal4 = (short)((unsigned short*)(&pLocal3->a38[0]))[0];
            if (pLocal3->n34 != 2 || nLocal4 <= 0 || !ITEMS_CheckType(UnitGetGameVersion((UNIT const*)pArg1), nLocal4, 48))
            {
                return false;
            }
        }
    }
    return true;
}

// 0x0000000140A00C10
int sub_0000000140A00C10(UNIT* pArg1)
{
    bool bLocal1 = ((bool(*)(void*, unsigned char))sub_00000001405F7F20)(pArg1, 7);
    int nLocal2 = sub_0000000140B19760(pArg1, 7, bLocal1);
    if (nLocal2 != 0)
    {
        for (unsigned int nLocal3 = 0; nLocal3 < g_000000014999CC80; ++nLocal3)
        {
            if (nLocal2 == g_000000014999CC7C[(unsigned long long)nLocal3])
                return 0;
        }
        int nLocal4;
        D2ItemsTxt* pLocal5 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(UnitGetGameVersion((UNIT const*)pArg1), (unsigned int)nLocal2, &nLocal4);
        if (pLocal5 && pLocal5->nGemOffset == 2)
            return 1;
    }
    return 0;
}

// 0x0000000140A00CE0
static int UNITS_TestCollision(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, ROOM* pArg7, int nArg8)
{
    int nLocal1 = nArg1;
    int nLocal2 = nArg2;
    int nLocal3 = nArg4;
    int nLocal4 = nArg5;
    int nLocal5 = nArg3 < 3 ? nArg3 : 2;
    int nLocal6 = nArg6 < 3 ? nArg6 : 2;
    int nLocal7 = sub_000000014041DF40(nLocal3 - nLocal1);
    int nLocal8 = sub_000000014041DF40(nLocal4 - nLocal2);
    if (nLocal7 + nLocal8 < nLocal5 + nLocal6)
        return 0;
    if (nLocal5 != 0 || nLocal6 != 0)
    {
        if (nLocal7 >= nLocal8)
        {
            if (nLocal3 > nLocal1)
            {
                nLocal1 += nLocal5;
                nLocal3 -= nLocal6;
            }
            else
            {
                nLocal1 -= nLocal5;
                nLocal3 += nLocal6;
            }
        }
        if (nLocal8 >= nLocal7)
        {
            if (nLocal4 > nLocal2)
            {
                nLocal2 += nLocal5;
                nLocal4 -= nLocal6;
            }
            else
            {
                nLocal2 -= nLocal5;
                nLocal4 += nLocal6;
            }
        }
    }
    Object_140A00CE0 tLocal9;
    tLocal9.n00 = nLocal1;
    tLocal9.n04 = nLocal2;
    Object_140A00CE0_1 tLocal10;
    tLocal10.n00 = nLocal3;
    tLocal10.n04 = nLocal4;
    return sub_0000000140A36AA0(pArg7, &tLocal9, &tLocal10, nArg8);
}

// 0x0000000140A044F0
void* sub_0000000140A044F0(Object_140A044F0* pArg1, Object_140A044F0_1* pArg2)
{
    sub_0000000140A04B90(pArg1, 0);
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08)
    {
        if (sub_00000001405DFF60((Object_1405DFF60*)pArg1->p08))
        {
            pArg1->p00 = pArg2->p00;
        }
        else
        {
            pArg1->p08 = 0;
        }
    }
    return pArg1;
}

// 0x0000000140A04590
void* sub_0000000140A04590(Object_140A04590* pArg1)
{
    sub_0000000140A04490(&pArg1->n00);
    sub_0000000140A04EC0(&pArg1->n08);
    return pArg1;
}

// 0x0000000140A04780
void* sub_0000000140A04780(void* pArg1)
{
    Object_140A04780* pLocal1 = (Object_140A04780*)sub_0000000141A00430();
    void* pLocal2 = operator new(40, pLocal1->Slot1(40, 16));
    __stosb((unsigned char*)pLocal2, 0, 40);
    void* pLocal3 = pLocal2;
    return pLocal3;
}

// 0x0000000140A04810
void* D2PlayerDataStrc_Alloc(void* pArg1)
{
    Object_140A04810_1* pLocal2 = (Object_140A04810_1*)((IAllocator*)sub_0000000141A00430());
    void* pLocal4 = operator new(640, ((void* (*)(void*, int, int))pLocal2->p00->p08)(pLocal2, 640, 16));
    __stosb((unsigned char*)pLocal4, 0, 640);
    void* pLocal1 = sub_0000000140A05080((Object_140A05080*)pLocal4);
    return pLocal1;
}

// 0x0000000140A048A0
void* sub_0000000140A048A0(void* pArg1)
{
    void* pLocal1 = operator new(176, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 176);
    return sub_0000000140A05000((Object_140A05000*)pLocal1);
}

// 0x0000000140A048F0
void D2UnitStrc_Alloc(void* pArg1)
{
    void* pLocal1 = operator new(448, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 448);
    sub_0000000140A05100((Object_140A05100*)pLocal1);
}

// 0x0000000140A04B20
char* sub_0000000140A04B20(char* szString)
{
    *szString = 0;
    return szString;
}

// 0x0000000140A04BD0
void* sub_0000000140A04BD0(Object_140A04BD0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)176, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140A04C60
void* sub_0000000140A04C60(Object_140A04C60* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0(pArg1, pArg2, (int)sub_0000000140343850((void*)200, (void*)4), 4, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140A04CF0
void* sub_0000000140A04CF0(Object_140A04CF0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x1C0, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140A04E70
void* sub_0000000140A04E70(Object_140A04E70* pArg1, Object_140A04E70_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg2->p08 = nullptr;
    return pArg1;
}

// 0x0000000140A04EF0
void* sub_0000000140A04EF0(Object_140A04EF0* pArg1)
{
    sub_0000000140A04E20(&pArg1->n00);
    sub_0000000140A04E20(&pArg1->n20);
    sub_0000000140A04E20(&pArg1->n40);
    return pArg1;
}

// 0x0000000140A04F50
void* D2MonsterLevelOverrideStrc(Object_140A04F50* pArg1)
{
    sub_0000000140385C00((Object_140385C00*)(&pArg1->n00));
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n11 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    __stosb((unsigned char*)(&pArg1->n24), 0, 20);
    return pArg1;
}

// 0x0000000140A05000
void* sub_0000000140A05000(Object_140A05000* pArg1)
{
    pArg1->n2C = 0xFFFFFFFF;
    D2MonsterLevelOverrideStrc((Object_140A04F50*)(&pArg1->n78));
    return pArg1;
}

// 0x0000000140A05040
sub_0000000140A05040_Value* sub_0000000140A05040(sub_0000000140A05040_Value* pValue)
{
    pValue->nA = 0;
    pValue->nB = 0;
    pValue->bSet = false;
    return pValue;
}

// 0x0000000140A05080
void* sub_0000000140A05080(Object_140A05080* pArg1)
{
    sub_0000000140A04490(&pArg1->n108);
    pArg1->n210 = 0;
    pArg1->n214 = 0;
    pArg1->p218 = nullptr;
    sub_0000000140A04EF0((Object_140A04EF0*)(&pArg1->n220));
    return pArg1;
}

// 0x0000000140A05100
void* sub_0000000140A05100(Object_140A05100* pArg1)
{
    sub_0000000140A04590((Object_140A04590*)(&pArg1->n90));
    sub_0000000140A04B20((char*)(&pArg1->n18C));
    return pArg1;
}

// 0x0000000140A05330
void sub_0000000140A05330(Object_1402B3DB0* pObject)
{
    pObject->tThird.Release();
    pObject->tSecond.Release();
    pObject->tFirst.Release();
}

// 0x0000000140A05380
void sub_0000000140A05380(void* pArg1)
{
    sub_0000000140A05330((Object_1402B3DB0*)(&((Object_140A05380*)pArg1)->n220));
    sub_0000000140A05270(&((Object_140A05380*)pArg1)->n108);
}

// 0x0000000140A05400
void* sub_0000000140A05400(Object_140A05400* pArg1, Object_140A05400_1* pArg2)
{
    sub_0000000140A05470(&pArg1->n00, sub_0000000140A04A40(&pArg2->n00));
    sub_0000000140A054D0(&pArg1->n08, sub_0000000140A04A50(&pArg2->n08));
    return pArg1;
}

// 0x0000000140A05530
void* sub_0000000140A05530(Object_140A05530* pArg1, Object_140A05530_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    *(Object_140A05530_2*)&pArg1->n04 = *(Object_140A05530_2*)&pArg2->n04;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n0C = pArg2->n0C;
    pArg1->n0C = pArg2->n0C;
    pArg1->n0C = pArg2->n0C;
    pArg1->n0C = pArg2->n0C;
    *(Object_140A05530_3*)&pArg1->p10 = *(Object_140A05530_3*)&pArg2->p10;
    pArg1->n18 = pArg2->n18;
    pArg1->p20 = pArg2->p20;
    *(Object_140A05530_4*)(&pArg1->n28) = *(Object_140A05530_4*)(&pArg2->n28);
    pArg1->n34 = pArg2->n34;
    *(Object_140A05530_3*)&pArg1->p38 = *(Object_140A05530_3*)&pArg2->p38;
    pArg1->p40 = pArg2->p40;
    pArg1->n48 = pArg2->n48;
    pArg1->n4C = pArg2->n4C;
    pArg1->n50 = pArg2->n50;
    pArg1->n54 = pArg2->n54;
    pArg1->n58 = pArg2->n58;
    pArg1->n5C = pArg2->n5C;
    pArg1->n60 = pArg2->n60;
    pArg1->n64 = pArg2->n64;
    pArg1->n68 = pArg2->n68;
    pArg1->n6A = pArg2->n6A;
    pArg1->p70 = pArg2->p70;
    *(Object_140A05530_3*)&pArg1->p78 = *(Object_140A05530_3*)&pArg2->p78;
    pArg1->n80 = pArg2->n80;
    pArg1->p88 = pArg2->p88;
    sub_0000000140A05400((Object_140A05400*)(&pArg1->n90), (Object_140A05400_1*)(&pArg2->n90));
    *(Object_140A05530_5*)(&pArg1->nA8) = *(Object_140A05530_5*)(&pArg2->nA8);
    pArg1->pE0 = pArg2->pE0;
    pArg1->nE8 = pArg2->nE8;
    pArg1->nEC = pArg2->nEC;
    pArg1->nF0 = pArg2->nF0;
    pArg1->nF4 = pArg2->nF4;
    pArg1->pF8 = pArg2->pF8;
    pArg1->p100 = pArg2->p100;
    pArg1->p108 = pArg2->p108;
    pArg1->n110 = pArg2->n110;
    *(Object_140A05530_6*)(&pArg1->n114) = *(Object_140A05530_6*)(&pArg2->n114);
    pArg1->n124 = pArg2->n124;
    pArg1->n128 = pArg2->n128;
    pArg1->n12C = pArg2->n12C;
    pArg1->n130 = pArg2->n130;
    pArg1->p138 = pArg2->p138;
    pArg1->p140 = pArg2->p140;
    pArg1->p148 = pArg2->p148;
    pArg1->p150 = pArg2->p150;
    pArg1->p158 = pArg2->p158;
    pArg1->p160 = pArg2->p160;
    pArg1->p168 = pArg2->p168;
    pArg1->p170 = pArg2->p170;
    *(Object_140A05530_6*)(&pArg1->n178) = *(Object_140A05530_6*)(&pArg2->n178);
    pArg1->n188 = pArg2->n188;
    *(Object_140A05530_7*)(&pArg1->n18C) = *(Object_140A05530_7*)(&pArg2->n18C);
    pArg1->n1B4 = pArg2->n1B4;
    pArg1->n1B6 = pArg2->n1B6;
    pArg1->n1B8 = pArg2->n1B8;
    pArg1->n1BA = pArg2->n1BA;
    pArg1->n1BB = pArg2->n1BB;
    pArg1->n1BC = pArg2->n1BC;
    pArg1->n1BD = pArg2->n1BD;
    return pArg1;
}

// 0x0000000140A06570
static bool sub_0000000140A06570(Object_140A06570* pArg1)
{
    unsigned char nLocal1 = UnitTestFlagEx((UNIT*)pArg1->p00, 0x4000000) ? true : false;
    int nLocal2 = !nLocal1 && !pArg1->p00->hAnimSequence ? UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1->p00) : UnitGetSeqCurrentFrame((UNIT*)pArg1->p00);
    bool nLocal3 = 0;
    if (nLocal1)
    {
        nLocal3 = nLocal2 % 2 != 0;
    }
    else
    {
        int nLocal4 = sub_00000001409DCB60((UNIT*)pArg1->p00, nLocal2);
        nLocal3 = nLocal2 >= nLocal4;
    }
    return (bool)nLocal3;
}

// 0x0000000140A09570
void* sub_0000000140A09570(void* pObject, unsigned int nFlags)
{
    sub_0000000140A05380(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x280);
    }

    return pObject;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140A05230, 0x0000000140A095C0
