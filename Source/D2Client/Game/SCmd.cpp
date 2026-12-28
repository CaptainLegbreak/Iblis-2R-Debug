// Source/D2Client/Game/SCmd.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 227 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include "bc/assert.h"
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2UI/UISystem.h"
#include "intrin.h"
#include "blz/string_view.h"
#include "D2Client/GamePrivate.h"


struct Array_140507E50;
struct Array_140508B50;
struct At_4;
struct Bits64_0_63;
struct Bits64_63_1;
struct Buffer;
struct D2BitBufferStrc;
struct D2BitBufferStrc_sSCmd_UnitStateAllEx;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2GSPacketSrv8E;
struct D2InventoryStrc;
struct D2Record14005F300Strc;
struct D2StatListExStrc;
struct Deque_1405782A0;
struct Element_1405054B0;
struct Element_140508B50;
struct Group_1404FA190_1;
struct Inserter_140914D00;
struct Interface_1404F15B0;
struct Interface_1404F15B0_1;
struct Interface_1404FD420;
struct Interface_1404FD420_1;
struct Interface_1404FD420_2;
struct Item_140914D00;
struct Less_140177AA0;
struct Object_14033A3B0;
struct Object_14033A630;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_140397840_1;
struct Object_14039AD60;
struct Object_14039AD60_7;
struct Object_14039EB10;
struct Object_14049C1C0;
struct Object_1404B9600;
struct Object_1404BA650;
struct Object_1404EFCB0;
struct Object_1404F14D0;
struct Object_1404F14D0_1;
struct Object_1404F15B0;
struct Object_1404F1730;
struct Object_1404F1730_1;
struct Object_1404F1730_2;
struct Object_1404F1730_3;
struct Object_1404F1730_4;
struct Object_1404F1730_5;
struct Object_1404F1730_6;
struct Object_1404F1730_7;
struct Object_1404F1730_8;
struct Object_1404F1730_9;
struct Object_1404F1BE0;
struct Object_1404F1BE0_1;
struct Object_1404F1CE0;
struct Object_1404F1CE0_1;
struct Object_1404F1CE0_2;
struct Object_1404F1CE0_3;
struct Object_1404F1CE0_4;
struct Object_1404F1CE0_5;
struct Object_1404F1CE0_6;
struct Object_1404F1CE0_7;
struct Object_1404F2330;
struct Object_1404F2440;
struct Object_1404F2650;
struct Object_1404F26D0;
struct Object_1404F2A00;
struct Object_1404F2B20;
struct Object_1404F2C10;
struct Object_1404F2D10;
struct Object_1404F2E00;
struct Object_1404F2E80;
struct Object_1404F2F00;
struct Object_1404F2F00_1;
struct Object_1404F2FD0;
struct Object_1404F2FD0_1;
struct Object_1404F3180;
struct Object_1404F3180_1;
struct Object_1404F32F0;
struct Object_1404F32F0_1;
struct Object_1404F34C0;
struct Object_1404F34C0_1;
struct Object_1404F3670;
struct Object_1404F3670_1;
struct Object_1404F3670_2;
struct Object_1404F3670_3;
struct Object_1404F3950;
struct Object_1404F3950_1;
struct Object_1404F3BF0;
struct Object_1404F3BF0_1;
struct Object_1404F3E80;
struct Object_1404F3E80_1;
struct Object_1404F4040;
struct Object_1404F4040_1;
struct Object_1404F41E0;
struct Object_1404F4320;
struct Object_1404F4460;
struct Object_1404F4460_1;
struct Object_1404F4820;
struct Object_1404F4820_10;
struct Object_1404F4820_11;
struct Object_1404F4820_12;
struct Object_1404F4820_1;
struct Object_1404F4820_2;
struct Object_1404F4820_3;
struct Object_1404F4820_4;
struct Object_1404F4820_5;
struct Object_1404F4820_6;
struct Object_1404F4820_9;
struct Object_1404F4D00;
struct Object_1404F4D00_1;
struct Object_1404F4E40;
struct Object_1404F4F10;
struct Object_1404F4F10_1;
struct Object_1404F4F10_2;
struct Object_1404F5340;
struct Object_1404F5340_1;
struct Object_1404F5340_2;
struct Object_1404F5440;
struct Object_1404F5440_1;
struct Object_1404F5540;
struct Object_1404F55A0;
struct Object_1404F55E0;
struct Object_1404F5610;
struct Object_1404F5960;
struct Object_1404F5960_1;
struct Object_1404F5960_2;
struct Object_1404F5960_3;
struct Object_1404F5960_4;
struct Object_1404F5960_5;
struct Object_1404F5B50;
struct Object_1404F5CE0;
struct Object_1404F5F90;
struct Object_1404F6030;
struct Object_1404F6030_1;
struct Object_1404F6030_2;
struct Object_1404F6030_3;
struct Object_1404F6030_4;
struct Object_1404F6030_5;
struct Object_1404F6030_6;
struct Object_1404F6030_7;
struct Object_1404F62A0;
struct Object_1404F63F0;
struct Object_1404F63F0_1;
struct Object_1404F65B0;
struct Object_1404F6760;
struct Object_1404F6760_1;
struct Object_1404F68E0;
struct Object_1404F6A50;
struct Object_1404F6A50_1;
struct Object_1404F6B60;
struct Object_1404F6C60;
struct Object_1404F6D00;
struct Object_1404F6DA0;
struct Object_1404F6DA0_1;
struct Object_1404F6E80;
struct Object_1404F6F60;
struct Object_1404F7120;
struct Object_1404F7160;
struct Object_1404F73A0;
struct Object_1404F73A0_1;
struct Object_1404F7500;
struct Object_1404F7500_1;
struct Object_1404F7670;
struct Object_1404F7670_1;
struct Object_1404F78F0;
struct Object_1404F78F0_1;
struct Object_1404F7B60;
struct Object_1404F7B60_1;
struct Object_1404F7C60;
struct Object_1404F7CA0;
struct Object_1404F7CF0;
struct Object_1404F7D60;
struct Object_1404F7DB0;
struct Object_1404F7DB0_1;
struct Object_1404F7DB0_2;
struct Object_1404F7DB0_3;
struct Object_1404F7DB0_4;
struct Object_1404F7DB0_5;
struct Object_1404F7DB0_6;
struct Object_1404F7DB0_7;
struct Object_1404F7DB0_8;
struct Object_1404F83D0;
struct Object_1404F8420;
struct Object_1404F8480;
struct Object_1404F8570;
struct Object_1404F85B0;
struct Object_1404F8640;
struct Object_1404F86A0;
struct Object_1404F86F0;
struct Object_1404F87F0;
struct Object_1404F8890;
struct Object_1404F8920;
struct Object_1404F89C0;
struct Object_1404F8A20;
struct Object_1404F8A20_1;
struct Object_1404F8A20_2;
struct Object_1404F8C90;
struct Object_1404F8D30;
struct Object_1404F8D30_1;
struct Object_1404F8E90;
struct Object_1404F8F40;
struct Object_1404F8F90;
struct Object_1404F8FF0;
struct Object_1404F9060;
struct Object_1404F90E0;
struct Object_1404F9150;
struct Object_1404F91A0;
struct Object_1404F9220;
struct Object_1404F9280;
struct Object_1404F92F0;
struct Object_1404F9310;
struct Object_1404F9370;
struct Object_1404F9370_1;
struct Object_1404F9370_2;
struct Object_1404F9370_3;
struct Object_1404F9370_4;
struct Object_1404F9370_5;
struct Object_1404F9370_7;
struct Object_1404F96C0;
struct Object_1404F96C0_1;
struct Object_1404F9780;
struct Object_1404F9820;
struct Object_1404F9900;
struct Object_1404F9950;
struct Object_1404F99E0;
struct Object_1404F99E0_1;
struct Object_1404F99E0_2;
struct Object_1404FA0E0;
struct Object_1404FA0E0_1;
struct Object_1404FA190;
struct Object_1404FA190_1;
struct Object_1404FA3B0;
struct Object_1404FA430;
struct Object_1404FA430_1;
struct Object_1404FA4E0;
struct Object_1404FA610;
struct Object_1404FA700;
struct Object_1404FA790;
struct Object_1404FA7F0;
struct Object_1404FA7F0_1;
struct Object_1404FA7F0_2;
struct Object_1404FA920;
struct Object_1404FACD0;
struct Object_1404FAD10;
struct Object_1404FAE20;
struct Object_1404FAF60;
struct Object_1404FAF60_1;
struct Object_1404FB170;
struct Object_1404FB170_1;
struct Object_1404FB3D0;
struct Object_1404FB470;
struct Object_1404FB500;
struct Object_1404FB890;
struct Object_1404FBC10;
struct Object_1404FBCF0;
struct Object_1404FBCF0_1;
struct Object_1404FBCF0_2;
struct Object_1404FBF30;
struct Object_1404FBF30_1;
struct Object_1404FBF30_2;
struct Object_1404FBF30_3;
struct Object_1404FBF30_4;
struct Object_1404FBF30_5;
struct Object_1404FBF30_7;
struct Object_1404FBF30_8;
struct Object_1404FBF30_9;
struct Object_1404FCB70;
struct Object_1404FCBC0;
struct Object_1404FCBC0_1;
struct Object_1404FCBC0_2;
struct Object_1404FCBC0_3;
struct Object_1404FCF70;
struct Object_1404FCF70_1;
struct Object_1404FD420;
struct Object_1404FD420_1;
struct Object_1404FD420_2;
struct Object_1404FD700;
struct Object_1405009F0;
struct Object_140500E80;
struct Object_140500E80_1;
struct Object_1405012D0;
struct Object_1405014A0;
struct Object_140501950;
struct Object_140501D20;
struct Object_140501D20_1;
struct Object_140501E20;
struct Object_140501F20;
struct Object_1405023A0;
struct Object_1405024B0;
struct Object_1405025E0;
struct Object_140502790;
struct Object_140502800;
struct Object_140502800_1;
struct Object_140502930;
struct Object_140502930_1;
struct Object_140502A50;
struct Object_140502A50_1;
struct Object_140502A50_2;
struct Object_140502BD0;
struct Object_140502D10_1;
struct Object_140502D10_2;
struct Object_1405030E0;
struct Object_1405030E0_1;
struct Object_1405031B0;
struct Object_140503360;
struct Object_140503520;
struct Object_140503520_1;
struct Object_140503740;
struct Object_140503740_1;
struct Object_140503870;
struct Object_140503A20;
struct Object_140503C60;
struct Object_140503C60_1;
struct Object_140503D50;
struct Object_140503D50_1;
struct Object_140503E00;
struct Object_140504060;
struct Object_140504060_1;
struct Object_140504060_2;
struct Object_140504060_3;
struct Object_1405040D0;
struct Object_140504140;
struct Object_140504140_1;
struct Object_140504270;
struct Object_140504BE0;
struct Object_140504CC0;
struct Object_140504CC0_1;
struct Object_140504EE0;
struct Object_140504F40;
struct Object_140504F40_1;
struct Object_140504F40_2;
struct Object_140505670;
struct Object_140505840;
struct Object_140505840_1;
struct Object_1405058D0;
struct Object_1405058D0_1;
struct Object_1405058D0_2;
struct Object_140505B70;
struct Object_140505B70_1;
struct Object_140505B70_2;
struct Object_140506140;
struct Object_140506140_in03E00;
struct Object_140506450;
struct Object_140506FF0;
struct Object_1405073C0;
struct Object_1405074A0;
struct Object_140507600;
struct Object_140507600_1;
struct Object_140507600_2;
struct Object_140507600_3;
struct Object_140507970;
struct Object_140507970_1;
struct Object_140507EC0;
struct Object_140508D60;
struct Object_140508D60_1;
struct Object_140508F80;
struct Object_140508F80_1;
struct Object_140509000;
struct Object_140509000_1;
struct Object_140509310;
struct Object_140509310_1;
struct Object_140509310_1_inF99E0;
struct Object_140509470;
struct Object_140509470_1;
struct Object_140509560;
struct Object_140509A00;
struct Object_140509A00_1;
struct Object_140509A00_2;
struct Object_140509A00_3;
struct Object_140509EB0;
struct Object_14050A330;
struct Object_14050A4A0;
struct Object_14050A650;
struct Object_14050A800;
struct Object_140562AF0_1;
struct Object_140562B80_1;
struct Object_1405F8120;
struct Object_14064AAF0;
struct Object_14064B5D0;
struct Object_14064B780;
struct Object_14064B9D0;
struct Object_14064BCB0;
struct Object_14064C790;
struct Object_14064CCA0;
struct Object_14064CDA0;
struct Object_14064CE60;
struct Object_14064CFE0;
struct Object_14064D550;
struct Object_14064D7E0;
struct Object_14064DA20;
struct Object_14064E050;
struct Object_14064E210;
struct Object_14064E490;
struct Object_14064F6A0;
struct Object_14064F890;
struct Object_14064FA50;
struct Object_140650A30;
struct Object_140656C40;
struct Object_1406A1D80;
struct Object_1406A7C30;
struct Object_1409E9F30;
struct Object_140A70680;
struct Object_140AD3560;
struct Object_140AE7010;
struct Object_1419D0A00;
struct Object_1419F3AF0;
struct PathTrail;
struct PropertyStore;
struct Reported;
struct Request_1404F7280;
struct Result_14041C7D0;
struct Room;
struct String_140753620;
struct Temp;
struct Vector_1405054B0;
struct sub_0000000140388900_UniquePtr;
struct sub_00000001419998F0_SaveContainer;

enum class Byte : unsigned char {};

typedef void (*Fn_1404F14D0)(void*, void*);
struct Array_140507E50
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
    char aRoom[1];                          // 0x18
};
struct Array_140508B50
{
    Element_140508B50* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct At_4 { char _[4]; char b; };
struct Bits64_0_63 { unsigned long long b : 63; };
struct Bits64_63_1 { unsigned long long : 63; unsigned long long b : 1; };
struct Buffer
{
    char _unk0x00[0x30];
};
struct D2BitBufferStrc
{
    void* _unk0x00[5];
};
struct D2BitBufferStrc_sSCmd_UnitStateAllEx
{
    void* _unk0x00[6];
};
#pragma pack(push, 1)
struct D2GSPacketSrv8E
{
    unsigned char nHeader;                  // 0x00
    unsigned char nType;                    // 0x01
    int dwPlayerGUID;                       // 0x02
    int dwCorpseGUID;                       // 0x06
};
#pragma pack(pop)
struct Deque_1405782A0
{
    void Clear_1405782A0();   // 0x00000001405782A0
};
struct Element_140508B50
{
    char aData[0x64];
};
#pragma pack(push, 1)
struct Object_1404FA190
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    unsigned char n04;                  // 0x04
    int n05;                            // 0x05
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
};
#pragma pack(pop)
struct Object_1404FA190_1
{
    void* _unk0x00[3];
};
struct Group_1404FA190_1
{
    Object_1404FA190 tLocal1;
    Object_1404FA190_1 tLocal2;
};
struct Inserter_140914D00
{
    Inserter_140914D00& operator=(Item_140914D00 const&);   // 0x00000001405052C0
    void* _unk0x00[1];
};
struct Interface_1404F15B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_1404F15B0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_1404FD420
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_1404FD420_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_1404FD420_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Less_140177AA0
{
    bool operator()(const int& a, const int& b) const { return a < b; }
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1404EFCB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1404F14D0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    unsigned char* p10;                     // 0x10
};
struct Object_1404F14D0_1
{
    char _unk0x00[0x10];
    Fn_1404F14D0 p10;                       // 0x10
};
   // eight bytes passed as an object
struct Object_1404F15B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1404F1730
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F1730_1
{
    long long _unk0x00[3];
};
struct Object_1404F1730_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
#pragma pack(push, 1)
struct Object_1404F1730_3
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F1730_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
};
#pragma pack(pop)
struct Object_1404F1730_5
{
    long long _unk0x00[3];
};
struct Object_1404F1730_6
{
    void* _unk0x00[3];
};
struct Object_1404F1730_7
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404F1730_8
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F1730_9
{
    unsigned char n00;
    int a01[4];
};
#pragma pack(pop)
struct Object_1404F1BE0
{
    void* _unk0x00[3];
};
struct Object_1404F1BE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404F1CE0
{
    void* _unk0x00[2];
};
struct Object_1404F1CE0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_1404F1CE0_4* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    Object_1404F1CE0_2* p38;            // 0x38
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[2];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[2];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
};
struct Object_1404F1CE0_2
{
    char _unk0x00[0x18];
    unsigned short n18;                 // 0x18
};
struct Object_1404F1CE0_3
{
    char _unk0x00[0x65C];
    unsigned short n65C;                // 0x65C
    char _unk0x65E[0x371];
    E8 n9CF;                            // 0x9CF
};
struct Object_1404F1CE0_4
{
    char _unk0x00[0x24];
    unsigned short n24;                 // 0x24
};
struct Object_1404F1CE0_5
{
    char _unk0x00[0x14];
    unsigned short n14;                 // 0x14
    char _unk0x16[0x18A];
};
struct Object_1404F1CE0_6
{
    Object_1404F1CE0_6() = default;
    Object_1404F1CE0_6(int, int, int);
    void* _unk0x00[2];
};
struct Object_1404F1CE0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2E];
};
struct Object_1404F2330
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char an03[1];                  // 0x03
};
#pragma pack(push, 1)
struct Object_1404F2440
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F2650
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F26D0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F2A00
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    unsigned short n03;                     // 0x03
    unsigned char n05;                      // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F2B20
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    unsigned short n03;                     // 0x03
    unsigned char n05;                      // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F2C10
{
    char _unk0x00[0x1];
    unsigned char bTypeOfUnit;              // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F2D10
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F2E00
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F2E80
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)
struct Object_1404F2F00
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
};
struct Object_1404F2F00_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x28];
};
#pragma pack(push, 1)
struct Object_1404F2FD0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
};
#pragma pack(pop)
struct Object_1404F2FD0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
struct Object_1404F3180
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    int n08;                                // 0x08
};
struct Object_1404F3180_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
};
#pragma pack(push, 1)
struct Object_1404F32F0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    unsigned short n09;                     // 0x09
    unsigned char n0B;                      // 0x0B
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
#pragma pack(pop)
struct Object_1404F32F0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
struct Object_1404F34C0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    int n08;                                // 0x08
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
struct Object_1404F34C0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
};
#pragma pack(push, 1)
struct Object_1404F3670
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
    unsigned char n08;                      // 0x08
    short n09;                              // 0x09
    short n0B;                              // 0x0B
};
#pragma pack(pop)
struct Object_1404F3670_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
struct Object_1404F3670_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1404F3670_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
#pragma pack(push, 1)
struct Object_1404F3950
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    short n11;                          // 0x11
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
};
#pragma pack(pop)
struct Object_1404F3950_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3B];
};
#pragma pack(push, 1)
struct Object_1404F3BF0
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    int n0B;                            // 0x0B
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    short n12;                          // 0x12
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
};
#pragma pack(pop)
struct Object_1404F3BF0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3B];
};
struct Object_1404F3E80
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
};
struct Object_1404F3E80_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
    char _unk0x34[0x4];
};
#pragma pack(push, 1)
struct Object_1404F4040
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    int n07;                                // 0x07
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
struct Object_1404F4040_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct Object_1404F41E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x6];
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
struct Object_1404F4320
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x6];
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
#pragma pack(push, 1)
struct Object_1404F4460
{
    char _unk0x00[0x5];
    unsigned short n05;                     // 0x05
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)
struct Object_1404F4460_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
};
struct Object_1404F4820
{
    void* _unk0x00[32];
};
struct Object_1404F4820_1
{
    long long _unk0x00[32];
};
struct Object_1404F4820_10
{
    int n00;                            // 0x00
};
struct Object_1404F4820_11
{
    char _unk0x00[0x8];
};
struct Object_1404F4820_12
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    short n02;                          // 0x02
    short n04;                          // 0x04
    short n06;                          // 0x06
};
struct Object_1404F4820_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F4820_3
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x467];
    unsigned char n4E8;                 // 0x4E8
};
struct Object_1404F4820_4
{
    char _unk0x00[0x14];
};
struct Object_1404F4820_5
{
    Object_1404F4820_5() = default; Object_1404F4820_5(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_1404F4820_6
{
    void* _unk0x00[4];
};
struct Object_1404F4820_9
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F4D00
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
};
struct Object_1404F4D00_1
{
    char _unk0x00[0x4E8];
    unsigned char n4E8;                 // 0x4E8
};
#pragma pack(push, 1)
struct Object_1404F4E40
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F4F10
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
};
#pragma pack(pop)
struct Object_1404F4F10_1
{
    char _unk0x00[0x6C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    unsigned int n70;                   // 0x70
};
struct Object_1404F4F10_2
{
    int n00;                            // 0x00
};
struct Object_1404F5340
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    short n08;                              // 0x08
    short n0A;                              // 0x0A
};
struct Object_1404F5340_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1404F5340_2
{
    void* p00;                              // 0x00
    Object_1404F5340_1* p08;                // 0x08
    char _unk0x10[0x28];
};
struct Object_1404F5440
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
};
#pragma pack(push, 1)
struct Object_1404F5440_1
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    short n05;                              // 0x05
    short n07;                              // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F5540
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F55A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)
struct Object_1404F55E0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
#pragma pack(push, 1)
struct Object_1404F5610
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    int n03;                                // 0x03
    char _unk0x07[0x9];
};
#pragma pack(pop)
struct Object_1404F5960
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F5960_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
};
#pragma pack(push, 1)
struct Object_1404F5960_2
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
    unsigned short n07;                 // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F5960_3
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
    int n07;                            // 0x07
};
#pragma pack(pop)
struct Object_1404F5960_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    int n04;                            // 0x04
};
#pragma pack(push, 1)
struct Object_1404F5960_5
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
    unsigned short n07;                 // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F5B50
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    int n07;                            // 0x07
    unsigned char n0B;                  // 0x0B
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F5CE0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short n06;                 // 0x06
    unsigned int n08;                   // 0x08
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F5F90
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
};
#pragma pack(pop)
struct Object_1404F6030
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F6030_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1404F6030_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
#pragma pack(push, 1)
struct Object_1404F6030_3
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6030_4
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
};
#pragma pack(pop)
struct Object_1404F6030_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
};
#pragma pack(push, 1)
struct Object_1404F6030_6
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    unsigned short n05;                 // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6030_7
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    int n05;                            // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F62A0
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    short n03;                              // 0x03
    int n05;                                // 0x05
    int n09;                                // 0x09
};
#pragma pack(pop)
struct Object_1404F63F0
{
    void* _unk0x00[6];
};
#pragma pack(push, 1)
struct Object_1404F63F0_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    short n03;                              // 0x03
    short n05;                              // 0x05
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    short n09;                              // 0x09
    short n0B;                              // 0x0B
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    int n0F;                                // 0x0F
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F65B0
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    unsigned short n03;                     // 0x03
    unsigned short n05;                     // 0x05
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    short n09;                              // 0x09
    short n0B;                              // 0x0B
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    int n0F;                                // 0x0F
    char _unk0x13[0x5];
};
#pragma pack(pop)
struct Object_1404F6760
{
    void* _unk0x00[6];
};
#pragma pack(push, 1)
struct Object_1404F6760_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    short n03;                              // 0x03
    short n05;                              // 0x05
    short n07;                              // 0x07
    short n09;                              // 0x09
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F68E0
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    unsigned short n03;                     // 0x03
    unsigned short n05;                     // 0x05
    short n07;                              // 0x07
    short n09;                              // 0x09
    unsigned char n0B;                      // 0x0B
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    char _unk0x11[0x7];
};
#pragma pack(pop)
struct Object_1404F6A50
{
    void* _unk0x00[6];
};
#pragma pack(push, 1)
struct Object_1404F6A50_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    short n03;                              // 0x03
    short n05;                              // 0x05
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6B60
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    short n03;                              // 0x03
    short n05;                              // 0x05
    unsigned char n07;                      // 0x07
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6C60
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6D00
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6DA0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6DA0_1
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6E80
{
    char _unk0x00[0x3];
    int n03;                                // 0x03
    unsigned short n07;                     // 0x07
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x1];
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6F60
{
    char _unk0x00[0x2];
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned short n07;                     // 0x07
    int n09;                                // 0x09
};
#pragma pack(pop)
struct Object_1404F7120
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404F7160
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    int n0A;                                // 0x0A
    short n0E;                              // 0x0E
    short n10;                              // 0x10
    short n12;                              // 0x12
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F73A0
{
    char _unk0x00[0x6];
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    int n0A;                                // 0x0A
    short n0E;                              // 0x0E
    short n10;                              // 0x10
};
#pragma pack(pop)
struct Object_1404F73A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x14];
};
#pragma pack(push, 1)
struct Object_1404F7500
{
    char _unk0x00[0x6];
    unsigned int n06;                       // 0x06
    unsigned char n0A;                      // 0x0A
    unsigned short n0B;                     // 0x0B
    unsigned short n0D;                     // 0x0D
    short n0F;                              // 0x0F
    short n11;                              // 0x11
};
#pragma pack(pop)
struct Object_1404F7500_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x14];
};
#pragma pack(push, 1)
struct Object_1404F7670
{
    char _unk0x00[0x6];
    unsigned int n06;                   // 0x06
    unsigned char n0A;                  // 0x0A
    unsigned short n0B;                 // 0x0B
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    char _unk0x13[0x2];
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
};
#pragma pack(pop)
struct Object_1404F7670_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3B];
};
#pragma pack(push, 1)
struct Object_1404F78F0
{
    char _unk0x00[0x6];
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    int n0A;                            // 0x0A
    unsigned short n0E;                 // 0x0E
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
};
#pragma pack(pop)
struct Object_1404F78F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x14];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3B];
};
struct Object_1404F7B60
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x3C];
    unsigned char n47;                  // 0x47
    char _unk0x48[0x108];
};
struct Object_1404F7B60_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
};
struct Object_1404F7C60
{
    void* _unk0x00[2];
};
struct Object_1404F7CA0
{
    long long _unk0x00[5];
};
struct Object_1404F7CF0
{
    long long _unk0x00[5];
};
struct Object_1404F7D60
{
    long long _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404F7DB0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xC8];
    unsigned char nCC;                  // 0xCC
    bool nCD;                           // 0xCD
    char _unk0xCE[0x2];
    unsigned char nD0;                  // 0xD0
    unsigned short nD1;                 // 0xD1
    unsigned short nD3;                 // 0xD3
    unsigned char nD5;                  // 0xD5
    unsigned char nD6;                  // 0xD6
    char _unk0xD7[0xC9];
};
#pragma pack(pop)
struct Object_1404F7DB0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1404F7DB0_4
{
    int _unk0x00[1];
};
struct Object_1404F7DB0_2
{
    char _unk0x00[0xC8];
    Object_1404F7DB0_4 aC8[176];
    void* p388;                         // 0x388
};
struct Object_1404F7DB0_3
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
};
struct Object_1404F7DB0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_1404F7DB0_6
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x24];
};
struct Object_1404F7DB0_7
{
    unsigned int n00;                   // 0x00
};
struct Object_1404F7DB0_8
{
    unsigned int n00;                   // 0x00
};
#pragma pack(push, 1)
struct Object_1404F83D0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short n06;                              // 0x06
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F8420
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
};
#pragma pack(pop)
struct Object_1404F8480
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_1404F8570
{
    void* _unk0x00[2];
};
struct Object_1404F85B0
{
    char _unk0x00[0x10];
};
struct Object_1404F8640
{
    char _unk0x00[0x10];
};
struct Object_1404F86A0
{
    long long _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404F86F0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)
struct Object_1404F87F0
{
    char _unk0x00[0x10];
};
struct Object_1404F8890
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x10];
};
struct Object_1404F8920
{
    long long _unk0x00[64];
};
struct Object_1404F89C0
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404F8A20
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};
#pragma pack(pop)
struct Object_1404F8A20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1404F8A20_2
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404F8C90
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char an06[1];                  // 0x06
    char _unk0x07[0x3C];
    unsigned short n43;                     // 0x43
    unsigned short n45;                     // 0x45
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F8D30
{
    char _unk0x00[0x3];
    void* p03;                              // 0x03
    int n0B;                                // 0x0B
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3C];
    short n4D;                              // 0x4D
    short n4F;                              // 0x4F
    short n51;                              // 0x51
    unsigned short n53;                     // 0x53
    short n55;                              // 0x55
    void* p57;                              // 0x57
    unsigned char n5F;                      // 0x5F
};
#pragma pack(pop)
struct Object_1404F8D30_1
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
#pragma pack(push, 1)
struct Object_1404F8E90
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
};
#pragma pack(pop)
struct Object_1404F8F40
{
    long long _unk0x00[4];
};
#pragma pack(push, 1)
struct Object_1404F8F90
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F8FF0
{
    char _unk0x00[0x1];
    unsigned int n01;                   // 0x01
};
#pragma pack(pop)
struct Object_1404F9060
{
    long long _unk0x00[2];
};
struct Object_1404F90E0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1404F9150
{
    long long _unk0x00[3];
};
struct Object_1404F91A0
{
    char _unk0x00;
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
};
#pragma pack(push, 1)
struct Object_1404F9220
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    short n05;                              // 0x05
};
#pragma pack(pop)
struct Object_1404F9280
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
};
struct Object_1404F92F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1404F9310
{
    void* _unk0x00[2];
};
struct Object_1404F9370_2
{
    char _unk0x00[0x43];
};
#pragma pack(push, 1)
struct Object_1404F9370
{
    char _unk0x00[0x5];
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned short n0D;                 // 0x0D
    unsigned char n0F;                  // 0x0F
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    Object_1404F9370_2 a15[1];
};
#pragma pack(pop)
struct Object_1404F9370_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[3];
};
struct Object_1404F9370_3
{
    char _unk0x00[0x10];
};
struct Object_1404F9370_4
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_1404F9370_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
    int n0E;                            // 0x0E
    int n12;                            // 0x12
    char n16;                           // 0x16
    char n17;                           // 0x17
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    int n1E;                            // 0x1E
    int n22;                            // 0x22
    int n26;                            // 0x26
    unsigned char n2A;                  // 0x2A
    int n2B;                            // 0x2B
    int n2F;                            // 0x2F
    unsigned char n33;                  // 0x33
};
#pragma pack(pop)
struct Object_1404F9370_7
{
    long long _unk0x00[12];
};
#pragma pack(push, 1)
struct Object_1404F96C0
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
    int n07;                                // 0x07
    int n0B;                                // 0x0B
    int n0F;                                // 0x0F
};
#pragma pack(pop)
struct Object_1404F96C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
};
#pragma pack(push, 1)
struct Object_1404F9780
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F9820
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
};
#pragma pack(pop)
struct Object_1404F9900
{
    long long _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404F9950
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    short n05;                              // 0x05
    short n07;                              // 0x07
    short n09;                              // 0x09
    unsigned short n0B;                     // 0x0B
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F99E0
{
    char _unk0x00;
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char an07[1];                  // 0x07
    void* _unk0x08[31];
    int _unk0x100;
    short _unk0x104;
};
#pragma pack(pop)
struct Object_1404F99E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
};
struct Object_1404F99E0_2
{
    char _unk0x00[0x1];
};
struct Object_1404FA0E0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct Object_1404FA0E0_1
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1404FA3B0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    short n03;                              // 0x03
    int n05;                                // 0x05
    int n09;                                // 0x09
};
#pragma pack(pop)
struct Object_1404FA430
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    short n02;                              // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1404FA430_1
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
    void* _unk0x08[1];
};
struct Object_1404FA4E0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
};
struct Object_1404FA610
{
    long long _unk0x00[3];
};
struct Object_1404FA700
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
};
#pragma pack(push, 1)
struct Object_1404FA790
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404FA7F0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    char _unk0x06[0x3C];
    int n42;                                // 0x42
    int n46;                                // 0x46
    unsigned char n4A;                      // 0x4A
    short n4B;                              // 0x4B
    short n4D;                              // 0x4D
    unsigned char n4F;                      // 0x4F
};
#pragma pack(pop)
struct Object_1404FA7F0_1
{
    char _unk0x00[0x1B6];
    short n1B6;                             // 0x1B6
    short n1B8;                             // 0x1B8
    unsigned char n1BA;                     // 0x1BA
    unsigned char n1BB;                     // 0x1BB
};
struct Object_1404FA7F0_2
{
    char _unk0x00[0x1BB];
    unsigned char n1BB;                     // 0x1BB
};
#pragma pack(push, 1)
struct Object_1404FA920
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    int n05;                            // 0x05
    char _unk0x09[0x8];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    int n13;                            // 0x13
    unsigned char n17;                  // 0x17
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404FACD0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404FAD10
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    short n09;                              // 0x09
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404FAE20
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
};
#pragma pack(pop)
struct Object_1404FAF60
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1404FAF60_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xFA];
};
struct Object_1404FB170
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1404FB170_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xFF];
};
struct Object_1404FB3D0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    unsigned short n04;                     // 0x04
    unsigned char n06;                      // 0x06
};
struct Object_1404FB470
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_1404FB500
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned short n03;                     // 0x03
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404FB890
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404FBC10
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404FBCF0
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
};
#pragma pack(pop)
struct Object_1404FBCF0_1
{
    void* _unk0x00[5];
};
struct Object_1404FBCF0_2
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    short _unk0x12;
    float f14;                              // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1404FBF30
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404FBF30_1
{
    char _unk0x00[0x1];
    int n01;                            // 0x01
    short n05;                          // 0x05
    unsigned short n07;                 // 0x07
    unsigned short n09;                 // 0x09
    unsigned char n0B;                  // 0x0B
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_1404FBF30_2
{
    void* _unk0x00[5];
};
struct Object_1404FBF30_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1404FBF30_4
{
    char _unk0x00[0x15];
    unsigned char a15[1];
};
struct Object_1404FBF30_5
{
    Object_1404FBF30_5() = default;
    Object_1404FBF30_5(int, int, int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
};
struct Object_1404FBF30_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1404FBF30_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
};
struct Object_1404FBF30_9
{
    char _unk0x00[0x4];
    unsigned char a04[4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
};
struct Object_1404FCB70
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
#pragma pack(push, 1)
struct Object_1404FCBC0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    char _unk0x08[0x3];
};
#pragma pack(pop)
struct Object_1404FCBC0_1
{
    void* _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_1404FCBC0_2
{
    unsigned short n00;                     // 0x00
    int n02;                                // 0x02
    short n06;                              // 0x06
    char _unk0x08[0x2];
    unsigned char n0A;                      // 0x0A
};
#pragma pack(pop)
struct Object_1404FCBC0_3
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_1404FCF70
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    short n11;                              // 0x11
};
#pragma pack(pop)
struct Object_1404FCF70_1
{
    char _unk0x00[0x1BC];
    unsigned char n1BC;                     // 0x1BC
};
   // eight bytes passed as an object
struct Object_1404FD420
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1404FD420_1
{
    int n00;                            // 0x00
};
struct Object_1404FD420_2
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
};
struct Object_1404FD700
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};
struct Object_1405009F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140500E80
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};
struct Object_140500E80_1
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};
struct Object_1405012D0
{
    char _unk0x00[0x24B0];
    unsigned char n24B0;                    // 0x24B0
};
struct Object_140501950
{
    char _unk0x00[0x8];
};
struct Object_140501D20
{
    long long _unk0x00[1];
};
struct Object_140501D20_1
{
    void* p00;                          // 0x00
};
struct Object_140501E20
{
    void sub_0000000140501E20(long long, long long, unsigned char);   // 0x0000000140501E20
    void* _unk0x00[1];
};
struct Object_140501F20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405023A0
{
    char _unk0x00[0x20];
};
struct Object_1405024B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_1405025E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_140502790
{
    char _unk0x00[0x8];
};
struct Object_140502800
{
    unsigned char n00;                  // 0x00
};
struct Object_140502800_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140502930
{
    char _unk0x00[0x20];
};
struct Object_140502930_1
{
    char _unk0x00[0x20];
};
struct Object_140502A50
{
    char _unk0x00[0x64];
    unsigned char n06;                  // 0x06
};
struct Object_140502A50_1
{
    char _unk0x00[0x64];
    unsigned char n06;                  // 0x06
};
struct Object_140502A50_2
{
    char _unk0x00[0x64];
};
struct Object_140502BD0
{
    char _unk0x00[0x8];
};
struct Object_140502D10_1
{
    long long _unk0x00[1];
};
struct Object_140502D10_2
{
    void* p00;                          // 0x00
};
struct Object_1405030E0
{
    unsigned char n00;                  // 0x00
};
struct Object_1405030E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1405031B0
{
    char _unk0x00[0x8];
};
struct Object_140503360
{
    void* p00;                          // 0x00
};
struct Object_140503520
{
    Object_140503520_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140503520_1
{
    char _unk0x00[0x20];
};
struct Object_140503740
{
    Object_140503740_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140503740_1
{
    char _unk0x00[0x64];
};
struct Object_140503870
{
    char _unk0x00[0x64];
};
struct Object_140503A20
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140503C60
{
    char _unk0x00[0x64];
};
struct Object_140503C60_1
{
    char _unk0x00[0x64];
};
struct Object_140503D50
{
    char _unk0x00[0x8];
};
struct Object_140503D50_1
{
    char _unk0x00[0x8];
};
struct Object_140504060
{
    void* p00;                          // 0x00
};
struct Object_140504060_1
{
    void* p00;                          // 0x00
};
struct Object_140504060_2
{
    void* _unk0x00[1];
};
struct Object_140504060_3
{
    void* p00;                          // 0x00
};
struct Object_1405040D0
{
    void* _unk0x00[2];
};
struct Object_140504140
{
    char _unk0x00[0x20];
};
struct Object_140504140_1
{
    char _unk0x00[0x20];
};
struct Object_140504270
{
    char _unk0x00[0x14];
};
struct Object_140504BE0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_140504CC0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x1];
    unsigned short n26;                 // 0x26
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x2];
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    unsigned char n32;                  // 0x32
    char _unk0x33[0x1];
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    int n44;                            // 0x44
    int n48;                            // 0x48
    unsigned char n4C;                  // 0x4C
};
struct Object_140504CC0_1
{
    void* _unk0x00[2];
};
struct Object_140504EE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_140504F40_1
{
    char _unk0x00[0x5C];
};
struct Object_140504F40
{
    Object_140504F40_1 t00;                 // 0x00
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};
struct Object_140504F40_2
{
    Object_140504F40_1 t00;                 // 0x00
};
struct Object_140505670
{
    char _unk0x00[0x1];
};
struct Object_140505840
{
    int n00;                            // 0x00
};
struct Object_140505840_1
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};
struct Object_1405058D0
{
    char _unk0x00[0x310];
};
struct Object_1405058D0_1
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};
struct Object_1405058D0_2
{
    char _unk0x00[0x20];
};
struct Object_140505B70
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};
struct Object_140505B70_1
{
    char _unk0x00[0x310];
};
struct Object_140505B70_2
{
    char _unk0x00[0x18];
};
struct Object_140506140
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140506140_in03E00
{
    char _unk0x00[0x64];
};
struct Object_140506450
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5B];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};
struct Object_140506FF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x21F];
    void* p228;                             // 0x228
    unsigned char n230;                     // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                     // 0x238
};
struct Object_1405073C0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_1405074A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x21F];
    void* p228;                             // 0x228
    char _unk0x230[0x8];
    unsigned char n238;                     // 0x238
};
struct Object_140507600
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_140507600_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140507600_2
{
    void* p00;                          // 0x00
};
struct Object_140507600_3
{
    void* _unk0x00[2];
};
struct Object_140507970
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140507970_1
{
    int _unk0x00[25];
};
struct Object_140507EC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140508D60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140508D60_1
{
    Object_140508D60* p00;              // 0x00
};
struct Object_140508F80
{
    char _unk0x00[0x64];
};
struct Object_140508F80_1
{
    Object_140508F80* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140509000
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140509000_1
{
    char _unk0x00[0x64];
};
struct Object_140509310
{
    char _unk0x00[0x20];
};
struct Object_140509310_1
{
    Object_140509310* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140509310_1_inF99E0
{
    void* _unk0x00[4];
};
struct Object_140509470
{
    char _unk0x00[0x64];
};
struct Object_140509470_1
{
    Object_140509470* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140509560
{
    void* p00;                              // 0x00
};
struct Object_140509A00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140509A00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140509A00_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140509A00_3
{
    long long _unk0x00[3];
};
struct Object_140509EB0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
};
struct Object_14050A330
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_14050A4A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14050A650
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_14050A800
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_1406A7C30
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Reported
{
    char n00;                               // 0x00
    char aUnknown01[1];                     // 0x01
    char n02;                               // 0x02
    char _unk0x03[0x5];
    char n08;                               // 0x08
};
#pragma pack(push, 1)
struct Request_1404F7280
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned int n02;                       // 0x02
    unsigned int n06;                       // 0x06
    unsigned char n0A;                      // 0x0A
    unsigned short n0B;                     // 0x0B
    unsigned short n0D;                     // 0x0D
    unsigned short n0F;                     // 0x0F
    unsigned short n11;                     // 0x11
    unsigned short n13;                     // 0x13
};
#pragma pack(pop)
struct Result_14041C7D0
{
    ~Result_14041C7D0();   // 0x000000014041C7D0
    void* _unk0x00[1];
};
struct String_140753620
{
    union
    {
        char aBuf[16];
        char* pPtr;
    };                                      // 0x00
    unsigned long long nSize;               // 0x10
    unsigned long long nRes;                // 0x18

    static unsigned long long MaxSize() { return 0x7FFFFFFFFFFFFFFFull; }

    char* Ptr()
    {
        char* p = aBuf;
        if (nRes >= 16)
            p = pPtr;
        return p;
    }

    unsigned long long CalculateGrowth(unsigned long long nRequested) const
    {
        const unsigned long long nMasked = nRequested | 15;
        const unsigned long long nMax = MaxSize();
        if (nMasked > nMax)
            return nMax;
        const unsigned long long nOld = nRes;
        if (nOld > nMax - nOld / 2)
            return nMax;
        const unsigned long long nGeometric = nOld + nOld / 2;
        if (nMasked < nGeometric)
            return nGeometric;
        return nMasked;
    }

    template <class Fn, class... Args>
    String_140753620& ReallocateGrowBy(unsigned long long nIncrease, Fn fn, Args... args)
    {
        const unsigned long long nOldSize = nSize;
        if (MaxSize() - nOldSize < nIncrease)
            std::_Xlen_string();
        const unsigned long long nNewSize = nOldSize + nIncrease;
        const unsigned long long nOldCapacity = nRes;
        const unsigned long long nNewCapacity = CalculateGrowth(nNewSize);
        char* pNew = static_cast<char*>(sub_0000000140752F30(nNewCapacity + 1));
        nSize = nNewSize;
        nRes = nNewCapacity;
        if (nOldCapacity >= 16)
        {
            char* pOld = pPtr;
            fn(pNew, pOld, nOldSize, args...);
            sub_0000000140752EC0(pOld, nOldCapacity + 1);
            pPtr = pNew;
        }
        else
        {
            fn(pNew, aBuf, nOldSize, args...);
            pPtr = pNew;
        }
        return *this;
    }

    String_140753620& Append(unsigned long long nCount, char c);   // 0x0000000140503280
};
struct Temp
{
    void* p;                                // 0x00
};
struct Vector_1405054B0
{
    Element_1405054B0& operator[](unsigned long long);   // 0x00000001405054B0
    void* _unk0x00[1];
};
struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};

extern Object_1404F14D0_1 g_00000001499627F0[];   // 0x00000001499627F0
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern int g_0000000149947540;   // 0x0000000149947540
extern unsigned char g_0000000149D80544;   // 0x0000000149D80544
extern int g_0000000149DC7150;   // 0x0000000149DC7150
extern int g_0000000149DC7158;   // 0x0000000149DC7158
extern int g_0000000149DC7160;   // 0x0000000149DC7160
extern char g_0000000145C1EED8[];   // 0x0000000145C1EED8
extern char g_0000000149D6D180[];   // 0x0000000149D6D180
extern char g_0000000149D6D1B0[];   // 0x0000000149D6D1B0
extern char g_0000000149D711D0[];   // 0x0000000149D711D0
extern char g_0000000145C11D7E[];   // 0x0000000145C11D7E
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB14;   // 0x0000000149D2BB14
extern int g_0000000149D2BB18;   // 0x0000000149D2BB18
extern int gnGameType;   // 0x0000000149D2BB1C
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs this file reads it as another type
extern char g_0000000149D6D198[];   // 0x0000000149D6D198
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145C1F2A8[];   // 0x0000000145C1F2A8
extern int g_0000000149D711C8;   // 0x0000000149D711C8
extern int g_0000000149D711CC;   // 0x0000000149D711CC
extern int g_0000000149D7D1E8;   // 0x0000000149D7D1E8
extern void* g_00000001499627E0;   // 0x00000001499627E0
extern void* g_00000001499627D8;   // 0x00000001499627D8
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_0000000149964430[];   // 0x0000000149964430

namespace By_FBF30
{
Object_1404FBF30_5 sub_000000014036AED0();   // 0x000000014036AED0
// iblis: differs it returns the record by value
}
namespace
{
__forceinline void AdjustHeap_140177AA0(int* pFirst, long long nHole, long long nBottom, int&& tValue, Less_140177AA0 tLess)
{
    const long long nTop = nHole;
    long long nChild = 2 * nHole + 2;
    while (nChild < nBottom)
    {
        if (tLess(pFirst[nChild], pFirst[nChild - 1]))
            --nChild;
        pFirst[nHole] = pFirst[nChild];
        nHole = nChild;
        nChild = 2 * nChild + 2;
    }
    if (nChild == nBottom)
    {
        pFirst[nHole] = pFirst[nChild - 1];
        nHole = nChild - 1;
    }
    while (nHole > nTop)
    {
        const long long nParent = (nHole - 1) >> 1;
        if (!tLess(pFirst[nParent], tValue))
            break;
        pFirst[nHole] = pFirst[nParent];
        nHole = nParent;
    }
    pFirst[nHole] = tValue;
}
}
namespace std {
 [[noreturn]] void _Xlen_string();
}


static void sub_00000001404F1CE0();
static void sub_00000001404F2330(Object_1404F2330* pArg1);
static void sub_00000001404F2440(Object_1404F2440* pArg1);
void sSCmd_NewGame(void* pArg1);
void Handle_SCMD_NEWACT(Object_1404F26D0* pArg1);
void Handle_SCMD_STARTACT(void* pArg1);
void Handle_SCMD_ENDACT(void* pArg1);
void Handle_SCMD_ENDGAME(void* pArg1);
void Handle_SCMD_NEWROOM(Object_1404F2A00* pArg1);
void Handle_SCMD_REMOVEROOM(Object_1404F2B20* pArg1);
void Handle_SCMD_NEWUNIT(Object_1404F2C10* pArg1);
void* Handle_SCMD_NEWOBJECT(Object_1404F2D10* pArg1);
void Handle_SCMD_QUESTSTATUS(Deque_1405782A0* pParameter);
void Handle_SCMD_REMOVEUNIT(Object_1404F2E00* pArg1);
void Handle_SCMD_UNITCTRL(Object_1404F2E80* pArg1);
void sub_00000001404F2F00(void* pArg1, Object_1404F2F00* pArg2);
void sub_00000001404F2FD0(UNIT* pArg1, Object_1404F2FD0* pArg2);
void sub_00000001404F3180(UNIT* pArg1, Object_1404F3180* pArg2);
void sub_00000001404F32F0(UNIT* pArg1, Object_1404F32F0* pArg2);
void sub_00000001404F34C0(UNIT* pArg1, Object_1404F34C0* pArg2);
void sub_00000001404F3670(UNIT* pArg1, Object_1404F3670* pArg2);
int sub_00000001404F3950(void* pArg1, void* pArg2);
int sub_00000001404F3BF0(void* pArg1, void* pArg2);
static void sub_00000001404F3E80(UNIT* pArg1, Object_1404F3E80* pArg2);
static void sub_00000001404F4040(UNIT* pArg1, Object_1404F4040* pArg2);
void sub_00000001404F41E0(UNIT* pArg1, Object_1404F41E0* pArg2);
void sub_00000001404F4320(UNIT* pArg1, Object_1404F4320* pArg2);
void sub_00000001404F4460(UNIT* pArg1, Object_1404F4460* pArg2);
void sub_00000001404F4660(UNIT* pArg1, void* pArg2);
void sub_00000001404F4740(UNIT* pArg1, void* pArg2);
static void sub_00000001404F4820();
void Handle_SCMD_DESECRATE_UPDATE(void* pArg1);
void Handle_SCMD_UNIT_DOOVERLAY(Object_1404F4E40* pArg1);
void Handle_SCMD_WARP_XY(void* pArg1);
void sub_00000001404F5340(UNIT* pArg1, Object_1404F5340* pArg2);
void Handle_SCMD_UPDATE(Object_1404F5440* pArg1);
void Handle_SCMD_INTERACTION_ENABLE(void* pArg1);
void Handle_SCMD_INTERACTION_STOP(Object_1404F55A0* pArg1);
void Handle_SCMD_GAMEQUESTRECORD(Object_1404F55E0* pArg1);
static void SCMD_RefreshUnitItems(UNIT* pArg1);
static void SCMD_HandleStatChange(UNIT* pArg1, int nArg2, int nArg3);
void SCMD_HandleMercStatUpdate(Object_1404F5960* pArg1);
void Handle_SCMD_PROGRESSIVE_SKILL(void* pArg1);
void Handle_SCMD_FORCESTOPSKILL(void* pArg1);
void Handle_SCMD_PRELOAD_MONSTER(void* pArg1);
void sub_00000001404F6030(Object_1404F6030* pArg1);
void Handle_SCMD_STATCHANGE_PLAYER(Object_1404F62A0* pArg1);
static void SCMD_AddSignedByteOffsets(unsigned short nArg1, unsigned short nArg2, unsigned char nArg3, unsigned char nArg4, short* pArg5, short* pArg6);
static void SCMD_ReadVitalsUpdate(void* pArg1, Object_1404F63F0_1* pArg2);
void Handle_SCMD_PLAYERCOMMONSTATCHANGE_BIG(void* pArg1);
static void SCMD_ReadVitalsAndPosition(void* pArg1, Object_1404F6760_1* pArg2);
void Handle_SCMD_PLAYERCOMMONSTATCHANGE_MEDIUM(void* pArg1);
static void SCMD_ReadWalkVerify(void* pArg1, Object_1404F6A50_1* pArg2);
void Handle_SCMD_PLAYERCOMMONSTATCHANGE_SMALL(void* pArg1);
void Handle_SCMD_SETSKILLLEVEL(Object_1404F6C60* pArg1);
void Handle_SCMD_DELTAALLSKILLS(Object_1404F6D00* pArg1);
void Handle_SCMD_SETALLSKILLS(Object_1404F6DA0* pArg1);
void Handle_SCMD_SETSKILLITEMREFS(Object_1404F6E80* pArg1);
void Handle_SCMD_SETSKILL(Object_1404F6F60* pArg1);
void Handle_SCMD_SETSPAWNERMONSTER(void* pArg1);
void Handle_SCMD_ITEM_SKILL_ID(Object_1404F7160* pArg1);
void Handle_SCMD_ITEM_SKILL_XY(const Request_1404F7280* pRequest);
void SCMD_HandleUnitCastOnTarget(UNIT* pArg1, Object_1404F73A0* pArg2);
void sub_00000001404F7500(UNIT* pArg1, Object_1404F7500* pArg2);
void sub_00000001404F7670(void* pArg1, void* pArg2);
void sub_00000001404F78F0(void* pArg1, void* pArg2);
void Handle_SCMD_CHATSTART(void* pArg1);
void Handle_SCMD_CHATEND(void* pArg1);
void Handle_SCMD_SYSTEMMSG(void* pArg1);
void Handle_SCMD_PRESETTALK(void* pArg1);
void Handle_SCMD_TRANSACTION_RESULTS(void* pArg1);
void Handle_SCMD_CORRECT_PATH(void* pArg1);
void Handle_SCMD_PLAY_SOUND(Object_1404F83D0* pArg1);
void Handle_SCMD_ECHOCLOOP(void* pArg1);
void Handle_SCMD_ITEMUPDATESTAT(Object_1404F8480* pArg1);
void Handle_SCMD_SETSPELLICON(void* pArg1);
void Handle_SCMD_ITEMSETFLAG(void* pArg1);
void Handle_SCMD_ITEMUPDATEMODIFIERS(void* pArg1);
void Handle_SCMD_ITEMUPDATEREQUIREMENTSMET(void* pArg1);
void Handle_SCMD_ACTTIMEOFDAY(Object_1404F86F0* pArg1);
void Handle_SCMD_QUESTDATA(void* pArg1);
void Handle_SCMD_DEBUGDATA(void* pArg1);
void Handle_SCMD_DEBUGDATABLOCK(void* pArg1);
void Handle_SCMD_ADDTOMERCENARYLIST(void* pArg1);
void Handle_SCMD_CHANGEMONSTERUNIT(void* pArg1);
void* Handle_SCMD_NEWPLAYERUNIT(Object_1404F8C90* pArg1);
void Handle_SCMD_NEWCLIENT(Object_1404F8D30* pArg1);
void Handle_SCMD_REMOVECLIENT(Object_1404F8E90* pArg1);
void Handle_SCMD_WELCOME_BACK(void* pArg1);
void Handle_SCMD_CLEARINVENTORY(Object_1404F8F90* pArg1);
void Handle_SCMD_PORTALFLAGS(void* pArg1);
void Handle_SCMD_SETWARPDEST(void* pArg1);
void sSCmd_VideoPlay(void* pArg1);
void Handle_SCMD_WAYPOINTLIST(void* pArg1);
void sSCmd_VisitWaypointResponse(void* pArg1);
void Handle_SCMD_SCORE_UPDATE(Object_1404F9220* pArg1);
static void sub_00000001404F9280(int nArg1, int nArg2, Object_1404F9280* pArg3);
static void sub_00000001404F92F0(Object_1404F92F0* pArg1);
static void* sub_00000001404F9310(void* pArg1, void* pArg2);
void Handle_SCMD_CREATEMISSILE(void* pArg1);
void Handle_SCMD_DEBUGUPDATEMISSILE(Object_1404F96C0* pArg1);
void Handle_SCMD_MISSILEHIT(Object_1404F9780* pArg1);
void Handle_SCMD_REMOVEMISSILE(Object_1404F9820* pArg1);
void Handle_SCMD_SYNCHDEADBODY(void* pArg1);
void Handle_SCMD_UPDATEROSTER(Object_1404F9950* pArg1);
static void sub_00000001404F99E0();
void Handle_SCMD_CLIENTSHARE(Object_1404FA0E0* pArg1);
void Handle_SCMD_SERVERVER(void* pArg1);
void Handle_SCMD_TRADEEVENT(Object_1406A7C30* pArg1);
void Handle_SCMD_UPDATEPET(Object_1404FA3B0* pArg1);
void Handle_SCMD_UPDATEPETPARAMS(Object_1404FA430* pArg1);
void Handle_SCMD_SYNCHOTKEYS(Object_1404FA4E0* pArg1);
void Handle_SCMD_SETITEMBROKEN(void* pArg1);
void Handle_SCMD_POPULATESEED(void* pArg1);
void Handle_SCMD_PARTYSTATUPDATE(Object_1404FA700* pArg1);
void Handle_SCMD_PARTYLOCUPDATE(Object_1404FA790* pArg1);
void Handle_SCMD_LINKTOWNPORTAL(Object_1404FA7F0* pArg1);
void Handle_SCMD_UNITLINKSHAREDSTASH(void* pArg1);
void Handle_SCMD_PLAYERBUTTON(Object_1404FACD0* pArg1);
void Handle_SCMD_PLAYERFLAGS(Object_1404FAD10* pArg1);
void Handle_SCMD_LINKDEADBODY(void* pData);
void Handle_SCMD_DEAD_HIRELING(void* pArg1);
void Handle_SCMD_WEAPONSWAP(unsigned char* pArg1);
void Handle_SCMD_ITEMEX(Object_1404FAF60* pArg1);
void Handle_SCMD_ITEMUNITEX(Object_1404FB170* pArg1);
void Handle_SCMD_DATATABLEUPDATE(Object_1404FB3D0* pArg1);
void Handle_SCMD_UNITSTATE_ON_EX(Object_1404FB470* pArg1);
void sSCmd_UnitStateOnValEx(Object_1404FB500* pArg1);   // 0x00000001404FB500
void sSCmd_UnitStateAllEx(Object_1404FB890* pArg1);   // 0x00000001404FB890
void sSCmd_HealthUpdate(Object_1404FBC10* pArg1);
void sSCmd_AttackResult(Object_1404FBCF0* pArg1);
void sSCmd_NewMonsterEx(void* pArg1);
void Handle_SCMD_UNLOCK_ACHIEVEMENT(Object_1404FCB70* pArg1);
static void sub_00000001404FCBC0(Object_1404FCBC0* pArg1);
void Handle_SCMD_CHRONICLE_UPDATE(Object_1404FCF70* pArg1);
static int sub_00000001404FD3D0(int* pArg1);
static void* SCMD_GrowPacketBuffer(void* pArg1);
static void SCMD_QueuePacket(void* pArg1, void* pArg2, int nArg3);
static bool sub_0000000140500E80(void* pArg1, Object_140500E80* pArg2, Object_140500E80_1* pArg3);
static unsigned char sub_0000000140501350(unsigned char nArg1, void* pArg2, void* pArg3);
static void sub_00000001405014A0(Object_140501950* pArg1, Object_140501950* pArg2, long long nArg3, unsigned char nArg4);
static void sub_0000000140501950(Object_140501950* pArg1, Object_140501950* pArg2, unsigned char nArg3);
static void* sub_0000000140501A70(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);
static void* sub_0000000140501B80(void* pArg1, void* pArg2, unsigned char nArg3);
static void sub_0000000140501D20(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static bool sub_0000000140502BD0(Object_140502BD0* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140502D10(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);
static void sub_0000000140502EE0(int* pFirst, int* pLast, Less_140177AA0 tLess);
static void MakeHeap_140177AA0(void** pArg1, void** pArg2, unsigned char nArg3);
static void SortHeap_140177AA0(Object_1405031B0* pArg1, Object_1405031B0* pArg2, unsigned char nArg3);
void sub_0000000140503280(void* pArg1, void* pArg2, unsigned char nArg3);
static void* sub_0000000140503870(void* pArg1, Object_140503870* pArg2, void* pArg3, unsigned char nArg4);
static void* sub_0000000140503E00(Object_140506140* pArg1, Object_140506140* pArg2, int nArg3);
static String_140753620* sub_0000000140503F00(String_140753620* pString, unsigned long long nCount, char c);
static void* sub_0000000140504270(Object_140504270* pArg1, Object_140504270* pArg2);
static bool sub_0000000140505840(Object_140505840* pArg1, Object_140505840_1* pArg2);
void sub_00000001405058D0(Object_1405058D0_1* pArg1, sub_00000001419998F0_SaveContainer* pArg2);
void sub_0000000140505B70(Object_140505B70* pArg1, void* pArg2);
static void* sPlayerSave(unsigned char** pArg1);
static bool sub_0000000140506140(int* pArg1, Object_140506140* pArg2);
static void sub_0000000140506450(void* pArg1, Object_140506450* pArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);
extern "C" void exit(int);
extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000140752F30(unsigned long long);
void sub_0000000140752EC0(void*, unsigned long long);

// 0x00000001404F14D0
void sub_00000001404F14D0(void* pArg1)
{
    Object_1404F14D0* pLocal1 = (Object_1404F14D0*)CUNIT_GetPacketList(pArg1);
    if (pLocal1)
    {
        int nLocal2 = sub_00000001404FD3D0((int*)pArg1);
        unsigned char* pLocal3 = pLocal1->p10;
        for (unsigned char* pLocal4 = (unsigned char*)((long long)pLocal3 + (long long)(pLocal1->n04 * nLocal2)); pLocal3 != pLocal4; pLocal3 = (unsigned char*)((long long)pLocal3 + (long long)nLocal2))
        {
            Object_1404F14D0_1* pLocal5 = &g_00000001499627F0[(unsigned long long)(unsigned int)*pLocal3];
            pLocal5->p10(pArg1, pLocal3);
        }
        pLocal1->n04 = 0;
    }
}

// 0x00000001404F15B0
void sub_00000001404F15B0(void* pArg1)
{
    Object_1404F15B0* pLocal1 = (Object_1404F15B0*)CUNIT_GetPacketList((Object_14039EB10*)pArg1);
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001436E8960();
        ((Interface_1404F15B0*)pLocal2)->vf4(Temp{ pLocal1->p10 });
        void* pLocal3 = sub_00000001436E8960();
        ((Interface_1404F15B0_1*)pLocal3)->vf4(pLocal1);
        CUNIT_SetPacketList(pArg1, 0);
    }
}

// 0x00000001404F1650
void SCMD_HandleSystemPacket(Object_1404EFCB0* pPacket)
{
    if (sub_00000001405091C0(pPacket))
        return;
    unsigned short nSize = (unsigned short)sub_00000001403A6640((unsigned long long)((long long)sub_000000014050A800((Object_14050A800*)pPacket)));
    Object_1404F2330* pObj1;
    Object_1404F2440* pObj2;
    switch (*((unsigned char*)sub_0000000140509560((Object_140509560*)pPacket)))
    {
    case 0xAF:
        g_0000000149D2BB10 = 1;
        break;
    case 0xB0:
        g_0000000149D2BB10 = 0;
        break;
    case 0xB3:
        pObj1 = (Object_1404F2330*)((long long(*)(char*))sub_0000000140509060)((char*)pPacket);
        sub_00000001404F2330(pObj1);
        break;
    case 0xB4:
        pObj2 = (Object_1404F2440*)((long long(*)(char*))sub_0000000140509060)((char*)pPacket);
        sub_00000001404F2440(pObj2);
        break;
    }
    sub_00000001405CF000(*((unsigned char*)sub_0000000140509560((Object_140509560*)pPacket)), (int)nSize);
}

// 0x00000001404F1730
void sub_00000001404F1730(void* pArg1)
{
    sub_00000001404F99E0();
    if (sub_00000001405091C0((Object_1404EFCB0*)pArg1))
    {
        return;
    }
    unsigned short nLocal1 = sub_00000001403A6640((unsigned long long)((long long)sub_000000014050A800((Object_14050A800*)pArg1)));
    void* pLocal2 = sub_0000000140509060(pArg1);
    void* pLocal3 = 0;
    int nLocal4 = sub_0000000143701630();
    if (sub_000000014050A800((Object_14050A800*)pArg1) > (void*)500)
    {
        ++g_0000000149DC7160;
    }
    if (nLocal1 > 0)
    {
        Object_1404F1730* pLocal5 = (Object_1404F1730*)pLocal2;
        unsigned char nLocal6 = pLocal5->n00;
        unsigned short nLocal7 = nLocal1;
        nLocal6 < 175 || (_wassert(L"bCmd < NUM_SCMDS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x162F), 0);
        if (nLocal6 >= 175)
        {
            goto L_4F1B39;
        }
        Object_1404F1730_2* pLocal8 = (Object_1404F1730_2*)((Object_1404F1730_1*)g_00000001499627F0 + ((unsigned int)nLocal6));
        pLocal8->n08 == -1 || nLocal7 == pLocal8->n08 || (_wassert(L"(ptMsgStruct->nCmdSize == -1) || (packetSize == (ptMsgStruct->nCmdSize))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1636), 0);
        if (pLocal8->n08 != -1 && nLocal7 != pLocal8->n08)
        {
            goto L_4F1B39;
        }
        void* pLocal9 = 0;
        if (pLocal8->p10)
        {
            switch ((int)nLocal6)
            {
            case 103:
            case 104:
            case 105:
            case 106:
            case 107:
            case 108:
            case 109:
            {
                Object_1404F1730_3* pLocal10 = (Object_1404F1730_3*)pLocal5;
                int nLocal11 = pLocal10->n01;
                pLocal9 = UnitGetFromId(nLocal11, 1);
                break;
            }
            default:
            {
                Object_1404F1730_4* pLocal12 = (Object_1404F1730_4*)pLocal5;
                int nLocal13 = pLocal12->n02;
                pLocal9 = UnitGetFromId(nLocal13, pLocal12->n01);
            }
            }
            g_0000000149947540 || pLocal9 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x165F), 0);
            if (pLocal9)
            {
                SCMD_QueuePacket(pLocal9, pLocal2, nLocal7);
            }
        }
        sub_00000001404FD7D0(nLocal4, nLocal6, pLocal5, pLocal9);
        switch (nLocal6)
        {
        case 24:
        {
                Object_1404F1730_5 tLocal15;
            void* pLocal14 = &tLocal15;
            SCMD_ReadVitalsUpdate(pLocal5, (Object_1404F63F0_1*)pLocal14);
            break;
        }
        case 149:
        {
                Object_1404F1730_6 tLocal17;
            void* pLocal16 = &tLocal17;
            SCMD_ReadVitalsAndPosition(pLocal5, (Object_1404F6760_1*)pLocal16);
            break;
        }
        case 150:
        {
                Object_1404F1730_7 tLocal19;
            void* pLocal18 = &tLocal19;
            SCMD_ReadWalkVerify(pLocal5, (Object_1404F6A50_1*)pLocal18);
            break;
            break;
        }
        case 13:
        {
            Object_1404F1730_8* pLocal20 = (Object_1404F1730_8*)pLocal5;
            int nLocal21 = pLocal20->n02;
            if (pLocal20->n01 == 1)
            {
                void* pLocal22 = UnitGetFromId(nLocal21, 1);
                int nLocal23 = -1;
                if (pLocal22)
                {
                    nLocal23 = UnitGetClassEx((UNIT*)pLocal22, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1691);
                }
            }
            break;
        }
        case 143:
        {
            Object_1404F1730_9* pLocal24 = (Object_1404F1730_9*)pLocal5;
            pLocal24->a01[3] = nLocal4;
        }
        }
        if (pLocal8->p00)
        {
            ((void (*)(void*))pLocal8->p00)(pLocal5);
        }
        pLocal3 = pLocal8;
L_4F1B39:;
        g_0000000149DC7150 += nLocal7;
        nLocal1 -= nLocal7;
        pLocal2 = &((char*)pLocal2)[(unsigned int)nLocal7];
        g_0000000149D80544 = nLocal6;
        sub_00000001405CF000(nLocal6, nLocal7);
    }
    ++g_0000000149DC7158;
}

// 0x00000001404F1BE0
void ProcessServerMissiles()
{
    Object_1404F1BE0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C1EED8, 1);
    Object_1404F1BE0_1 tLocal2 = {};
    unsigned char nLocal3 = tLocal2.n00;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_0000000140508F80((Object_140508F80_1*)g_0000000149D6D180);
    void* pLocal6 = sub_0000000140508F40(g_0000000149D6D180);
    unsigned char nLocal7;
    sub_0000000140503870(&nLocal7, (Object_140503870*)pLocal6, pLocal5, nLocal4);
    sub_0000000140509000((Object_140509000*)g_0000000149D6D180);
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001404F1CA0
void sub_00000001404F1CA0()
{
    sub_00000001404863D0((Object_1404863D0*)g_0000000149D6D1B0);
    sub_000000014050A4A0((Object_14050A4A0*)g_0000000149D6D1B0);
    sub_00000001404863D0((Object_1404863D0*)g_0000000149D711D0);
    sub_000000014050A650((Object_14050A650*)g_0000000149D711D0);
}

// 0x00000001404F1CE0
static void sub_00000001404F1CE0()
{
    Object_1404F1CE0 tLocal1;
    sub_0000000140338940(&tLocal1, (void*)sub_00000001404F1CA0);
    if (sub_000000014039A0F0(g_0000000149D6D1B0) < (void*)8)
    {
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return;
    }
    int nLocal2;
    memcpy(&nLocal2, sub_0000000140486430(g_0000000149D6D1B0), 8);
    if (nLocal2 != -0x55AA55AB)
    {
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return;
    }
    unsigned int nLocal3;
    Object_1404F1CE0_1 tLocal4;
    if (nLocal3 <= 91)
    {
        if (sub_000000014039A0F0(g_0000000149D6D1B0) < (void*)130)
        {
            sub_000000014033A630((Object_14033A630*)(&tLocal1));
            return;
        }
        tLocal4.p38 = (Object_1404F1CE0_2*)sub_0000000140486430(g_0000000149D6D1B0);
        alignas(2) unsigned short nLocal5 = tLocal4.p38->n18;
        GetGlobalInitParams().saveFlags = nLocal5;
    }
    else
    {
        if (nLocal3 < 104)
        {
            if (sub_000000014039A0F0(g_0000000149D6D1B0) < (void*)335)
            {
                sub_000000014033A630((Object_14033A630*)(&tLocal1));
                return;
            }
            tLocal4.p10 = (Object_1404F1CE0_4*)sub_0000000140486430(g_0000000149D6D1B0);
            alignas(2) unsigned short nLocal6 = tLocal4.p10->n24;
            GetGlobalInitParams().saveFlags = nLocal6;
        }
        else
        {
            if (sub_000000014039A0F0(g_0000000149D6D1B0) < (void*)403)
            {
                sub_000000014033A630((Object_14033A630*)(&tLocal1));
                return;
            }
            Object_1404F1CE0_5 tLocal7;
            memcpy(&tLocal7, sub_0000000140486430(g_0000000149D6D1B0), 403);
            GetGlobalInitParams().saveFlags = tLocal7.n14;
        }
    }
    unsigned int nLocal8 = UnitGetControlIndex();
    tLocal4.p00 = sub_0000000140367FA0(nLocal8);
    (char)((unsigned char*)tLocal4.p00)[0] || (_wassert(L"playerName[0] != '\\0'", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 126), 0);
    tLocal4.p20 = sub_00000001419D0F70();
    tLocal4.p18 = tLocal4.p00;
    sub_00000001419D0A00((Object_1419D0A00*)tLocal4.p20, &tLocal4.n40, nLocal8, tLocal4.p18);
    sub_0000000140500F60(&tLocal4.n40, sub_00000001405043A0(&tLocal4, &tLocal4.n40));
    if (sub_0000000140509210(g_0000000149D711D0))
    {
        ((Result_14041C7D0*)(&tLocal4.n40))->Result_14041C7D0::~Result_14041C7D0();
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return;
    }
    void* pLocal9 = sub_000000014039A0F0(g_0000000149D711D0);
    void* pLocal10 = sub_0000000140486430(g_0000000149D711D0);
    while (pLocal9)
    {
        Object_1404F1CE0_7 tLocal11;
        D2SaveHeadStrc(&tLocal11);
        tLocal11.n00 = -0x55AA55AB;
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        BC_ASSERT_TEXT(pLocal9 >= (void*)64, "size >= sizeof(header)");
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        BC_ASSERT_TEXT(!memcmp(&tLocal11, pLocal10, 4), "!memcmp(&header.magic, stash, sizeof(header.magic))");
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        if (!BC_VERIFY_TEXT(pLocal9 >= (void*)64 && !memcmp(&tLocal11, pLocal10, 4), "size >= sizeof(header) && !memcmp(&header.magic, stash, sizeof(header.magic))"))
        {
            break;
        }
        memcpy(&tLocal11, pLocal10, 64);
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        if (!BC_VERIFY_TEXT(tLocal11.n04 == 2, "header.version == SHAREDSTASH_VERSION_CURRENT"))
        {
            break;
        }
#line 160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        if (!BC_VERIFY_TEXT((unsigned int)tLocal11.n0C <= 0x7FFFFFFF && tLocal11.n0C <= 0x2625A0, "header.gold <= INT_MAX && 2'500'000 >= int(header.gold)"))
        {
            break;
        }
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        if (!BC_VERIFY_TEXT((void*)(unsigned long long)(unsigned int)tLocal11.n10 <= pLocal9 && (unsigned long long)(unsigned int)tLocal11.n10 >= 64, "header.size <= size && header.size >= sizeof(header)"))
        {
            break;
        }
        pLocal9 = (char*)pLocal9 - (unsigned long long)(unsigned int)tLocal11.n10;
        pLocal10 = &((char*)pLocal10)[(unsigned int)tLocal11.n10];
    }
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    BC_ASSERT_TEXT(!pLocal9, "!size");
    if (pLocal9)
    {
        sub_0000000141969BE0(5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 176, g_0000000145C11D7E);
        ((Result_14041C7D0*)(&tLocal4.n40))->Result_14041C7D0::~Result_14041C7D0();
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return;
    }
    if (sub_0000000140336860() && (E8)GetGlobalInitParams().gameVersion != (E8)1)
    {
        unsigned char nLocal12 = GetGlobalInitParams().saveFlags & 4 ? true : false;
        tLocal4.p08 = sPlayerSave((unsigned char**)sub_0000000140504420(&tLocal4.n70, &nLocal12));
        tLocal4.p30 = sub_00000001419D0F70();
        tLocal4.p28 = tLocal4.p08;
        sub_00000001419D0A00((Object_1419D0A00*)tLocal4.p30, &tLocal4.n58, nLocal8, tLocal4.p28);
        sub_0000000140500EE0(&tLocal4.n58, sub_00000001405042A0(&tLocal4.p08, &tLocal4.n58));
        ((Result_14041C7D0*)(&tLocal4.n58))->Result_14041C7D0::~Result_14041C7D0();
    }
    ((Result_14041C7D0*)(&tLocal4.n40))->Result_14041C7D0::~Result_14041C7D0();
    sub_000000014033A630((Object_14033A630*)(&tLocal1));
}

// 0x00000001404F2330
static void sub_00000001404F2330(Object_1404F2330* pArg1)
{
    if (!pArg1->n01)
    {
        if (!pArg1->n02 && sub_000000014039A0F0(g_0000000149D6D1B0))
            sub_00000001404F1CE0();
        return;
    }
    if (pArg1->n02 && sub_000000014039A0F0(g_0000000149D6D1B0) || sub_000000014039A0F0(g_0000000149D711D0))
    {
        void* pLocal1 = &pArg1->an03[(unsigned long long)(unsigned int)pArg1->n01];
        void* pLocal2 = sub_00000001403977C0(g_0000000149D711D0);
        ((void*(*)(void*, void*, void*, void*))n503940)(g_0000000149D711D0, pLocal2, pArg1->an03, pLocal1);
        return;
    }
    void* pLocal3 = &pArg1->an03[(unsigned long long)(unsigned int)pArg1->n01];
    void* pLocal4 = sub_00000001403977C0(g_0000000149D6D1B0);
    ((void*(*)(void*, void*, void*, void*))n503940)(g_0000000149D6D1B0, pLocal4, pArg1->an03, pLocal3);
}

// 0x00000001404F2440
static void sub_00000001404F2440(Object_1404F2440* pArg1)
{
    int nLocal1 = pArg1->n01;
    int nLocal2;
    switch ((unsigned int)nLocal1)
    {
    case 1:
        nLocal2 = 1;
        break;
    case 2:
        nLocal2 = 2;
        break;
    case 3:
        nLocal2 = 3;
        break;
    case 4:
        nLocal2 = 4;
        break;
    case 5:
        nLocal2 = 5;
        break;
    case 6:
        nLocal2 = 6;
        break;
    case 7:
        nLocal2 = 11;
        break;
    case 8:
        nLocal2 = 12;
        break;
    case 9:
        nLocal2 = 13;
        break;
    case 10:
        nLocal2 = 14;
        break;
    case 11:
        nLocal2 = 15;
        break;
    case 12:
        nLocal2 = 16;
        break;
    case 13:
        nLocal2 = 17;
        break;
    case 14:
        nLocal2 = 18;
        break;
    case 15:
        nLocal2 = 19;
        break;
    case 16:
        nLocal2 = 20;
        break;
    case 17:
        nLocal2 = 21;
        break;
    case 18:
        nLocal2 = 22;
        break;
    case 19:
        nLocal2 = 23;
        break;
    case 20:
        nLocal2 = 24;
        break;
    case 21:
        nLocal2 = 25;
        break;
    case 24:
        nLocal2 = 27;
        break;
    case 23:
        nLocal2 = 26;
        break;
    case 26:
        nLocal2 = 29;
        break;
    case 25:
        nLocal2 = 28;
        break;
    case 27:
        nLocal2 = 32;
        break;
    default:
        nLocal2 = 10;
    }
    GAME_ShowLoadingMessage(nLocal2);
}

// 0x00000001404F2650
void sSCmd_NewGame(void* pArg1)
{
    Object_1404F2650* pLocal1 = (Object_1404F2650*)pArg1;
    int nLocal2 = pLocal1->n02;
    sub_000000014036AEA0(pLocal1->n01);
    ((void(*)(unsigned char))sub_000000014036AFD0)(sub_0000000140506FA0(pLocal1->n06));
    sub_000000014036B130(pLocal1->n07, 0);
    sub_0000000140512860(nLocal2);
    sub_0000000140400960();
    sub_000000014036B220(1);
}

// 0x00000001404F26D0
void Handle_SCMD_NEWACT(Object_1404F26D0* pArg1)
{
    Object_1404F26D0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    int nLocal3 = pLocal1->n08;
    unsigned short nLocal4 = pLocal1->n06;
    unsigned char nLocal5 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    sub_000000014036C280(nLocal5, pLocal1->n01, nLocal2, nLocal3, nLocal4);
}

// 0x00000001404F27A0
int SCMD_GetPlayerActNo()
{
    void* pLocal1 = UnitGetCenterRoom();
    if (pLocal1)
    {
        int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
        return DrlgGetActNum(UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())), nLocal2);
    }
    else
    {
#line 1237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        BC_ASSERT_TEXT(false, "0", "Could not get act!");
        exit(-1);
        return 0;
    }
}

// 0x00000001404F2830
int SCMD_GetUnitActNo(void* pArg1)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (pLocal1)
    {
        int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
        return DrlgGetActNum(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
    }
    else
    {
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        BC_ASSERT_TEXT(false, "0", "Could not get act!");
        exit(-1);
        return 0;
    }
}

// 0x00000001404F28C0
void Handle_SCMD_STARTACT(void* pArg1)
{
    if (!GameShouldExitGame())
    {
        gfGameRunning = 1;
        g_0000000149D2BB14 = 0;
        sub_000000014053D850((unsigned char)((bool(*)())SCMD_GetPlayerActNo)());
        sub_000000014049F190(UnitGetControl(UnitGetControlIndex()));
        sub_00000001403AC920();
    }
}

// 0x00000001404F2920
void Handle_SCMD_ENDACT(void* pArg1)
{
    gfGameRunning = 0;
    g_0000000149D2BB14 = 1;
    sub_000000014036CAE0();
    g_0000000149D2BB18 = sub_0000000143701630();
    sub_00000001403AC900();
}

// 0x00000001404F2960
void Handle_SCMD_ENDGAME(void* pArg1)
{
    if ((gnGameType == 6 || gnGameType == 8) && !sub_000000014036ADE0())
        GAME_ShowLoadingMessage(9);
    if ((gnGameType == 1 || gnGameType == 2) && gfGameRunning != 0)
        GAME_ShowLoadingMessage(8);
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("EndScreenPanel");
    if (pLocal1 && sub_000000014038FF10(pLocal1))
    {
        sub_000000014038F3C0(0);
        return;
    }
    sub_000000014038F3C0(1);
}

// 0x00000001404F2A00
void Handle_SCMD_NEWROOM(Object_1404F2A00* pArg1)
{
    Object_1404F2A00* pLocal1 = pArg1;
    unsigned short nLocal2 = pLocal1->n01;
    unsigned short nLocal3 = pLocal1->n03;
    (void)(gpGlobal_007A0634 || (_wassert((wchar_t const*)L"ghAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x540), 0));
    UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal5 = GetGlobalInitParams().gameVersion;
    ROOM* pLocal6;
    if (pLocal4)
    {
        pLocal6 = UnitGetRoom(pLocal4);
        nLocal5 = UnitGetGameVersion((UNIT const*)pLocal4);
    }
    else
        pLocal6 = nullptr;
    sub_000000014090C8E0(nLocal5, gpGlobal_007A0634, pLocal1->n05, nLocal2, nLocal3, pLocal6);
    void* pLocal7 = sub_0000000140390BF0((D2Record14005F300Strc*)sub_0000000140A2E750());
    D2DrlgActStrc* pLocal8 = gpGlobal_007A0634;
    sub_00000001403902F0(pLocal7, &pLocal8);
}

// 0x00000001404F2B20
void Handle_SCMD_REMOVEROOM(Object_1404F2B20* pArg1)
{
    Object_1404F2B20* pLocal1 = pArg1;
    unsigned short nLocal2 = pLocal1->n01;
    unsigned short nLocal3 = pLocal1->n03;
    (void)(gpGlobal_007A0634 || (_wassert((wchar_t const*)L"ghAct", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x55E), 0));
    unsigned char nLocal4 = GetGlobalInitParams().gameVersion;
    UNIT* pLocal5 = UnitGetControl(UnitGetControlIndex());
    ROOM* pLocal6;
    if (pLocal5)
    {
        pLocal6 = UnitGetRoom(pLocal5);
        nLocal4 = UnitGetGameVersion((UNIT const*)pLocal5);
    }
    else
        pLocal6 = nullptr;
    sub_000000014090C990(nLocal4, gpGlobal_007A0634, pLocal1->n05, nLocal2, nLocal3, pLocal6);
}

// 0x00000001404F2C10
void Handle_SCMD_NEWUNIT(Object_1404F2C10* pArg1)
{
    Object_1404F2C10* ptCmd = pArg1;
    int nLocal1 = ptCmd->n02;
    unsigned short nLocal2 = ptCmd->n07;
    unsigned short nLocal3 = ptCmd->n09;
    unsigned char nLocal4 = GetGlobalInitParams().gameVersion;
#line 1400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    BC_ASSERT(ptCmd->bTypeOfUnit != UNIT_MISSILE, "Attempting to add a missile on the client through sSCmd_NewUnit. Bad! Missiles should be going through sSCmd_CreateMissile");
    UNIT* pLocal5 = (UNIT*)CUNIT_AllocClientUnit(nLocal4, nLocal1, ptCmd->n06, nLocal2, nLocal3, ptCmd->bTypeOfUnit, 0);
    int nLocal6;
    if (pLocal5 && (nLocal6 = UnitGetType(pLocal5)) == 1)
        sub_000000014053DD30(pLocal5);
}

// 0x00000001404F2D10
void* Handle_SCMD_NEWOBJECT(Object_1404F2D10* pArg1)
{
    Object_1404F2D10* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned short nLocal3 = pLocal1->n06;
    unsigned short nLocal4 = pLocal1->n08;
    unsigned short nLocal5 = pLocal1->n0A;
    unsigned char nLocal6 = GetGlobalInitParams().gameVersion;
    return sub_000000014039AC90(nLocal6, nLocal2, nLocal3, nLocal4, nLocal5, pLocal1->n01, 0, pLocal1->n0C, pLocal1->n0D);
}

// 0x00000001404F2DD0
void Handle_SCMD_QUESTSTATUS(Deque_1405782A0* pParameter)
{
    Deque_1405782A0* pDeque = pParameter;
    pDeque->Clear_1405782A0();
}

// 0x00000001404F2E00
void Handle_SCMD_REMOVEUNIT(Object_1404F2E00* pArg1)
{
    Object_1404F2E00* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    if (pLocal1->n01 == 1 && nLocal2 == ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 1))
        return;
    CUNIT_RemoveClientSideUnit(nLocal2, pLocal1->n01, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5B5);
}

// 0x00000001404F2E80
void Handle_SCMD_UNITCTRL(Object_1404F2E80* pArg1)
{
    Object_1404F2E80* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    void* pLocal3 = UnitGetFromId(nLocal2, pLocal1->n01);
    (void)(pLocal3 || (_wassert((const wchar_t*)L"hUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5C1), 0));
    if (pLocal3)
        sub_000000014039C920((UNIT*)pLocal3, 0);
    sub_000000014053DBA0();
}

// 0x00000001404F2F00
void sub_00000001404F2F00(void* pArg1, Object_1404F2F00* pArg2)
{
    Object_1404F2F00* pLocal1 = pArg2;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5D0), 0));
    Object_1404F2F00_1 tLocal2 = {};
    tLocal2.n00 = pLocal1->n07;
    tLocal2.p08 = (void*)(unsigned long long)(unsigned int)pLocal1->n08;
    sub_000000014049C1C0(pLocal1->n06, (UNIT*)pArg1, &tLocal2, 1, 0);
}

// 0x00000001404F2FD0
void sub_00000001404F2FD0(UNIT* pArg1, Object_1404F2FD0* pArg2)
{
    Object_1404F2FD0* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n07;
    unsigned short nLocal3 = pLocal1->n09;
    int nLocal4 = pLocal1->n02;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5E0), 0));
    Object_1404F2FD0_1 tLocal5 = {};
    tLocal5.n00 = nLocal2;
    tLocal5.n08 = nLocal3;
    tLocal5.n10 = pLocal1->n0B;
    int nLocal6 = pLocal1->n06;
    int nLocal7 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x5EA);
    int nLocal8 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5E8, (void*)"Unit Processing Function:\tSCmdUnitChangeXY\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal8, nLocal7, nLocal6);
    sub_000000014049C1C0(pLocal1->n06, pArg1, &tLocal5, 1, 0);
    if (!pLocal1->n01)
        ROSTER_SetPartyLife(nLocal4, pLocal1->n0C);
}

// 0x00000001404F3180
void sub_00000001404F3180(UNIT* pArg1, Object_1404F3180* pArg2)
{
    Object_1404F3180* pLocal1 = pArg2;
    int nLocal2 = pLocal1->n08;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x5F8), 0));
    Object_1404F3180_1 tLocal3 = {};
    tLocal3.n00 = pLocal1->n07;
    tLocal3.n08 = nLocal2;
    int nLocal4 = pLocal1->n06;
    int nLocal5 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x602);
    int nLocal6 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x600, (void*)"Unit Processing Function:\tSCmdUnitChangeID\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal6, nLocal5, nLocal4);
    sub_000000014049C1C0(pLocal1->n06, pArg1, &tLocal3, 1, 0);
}

// 0x00000001404F32F0
void sub_00000001404F32F0(UNIT* pArg1, Object_1404F32F0* pArg2)
{
    Object_1404F32F0* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n07;
    unsigned short nLocal3 = pLocal1->n09;
    short nLocal4 = pLocal1->n0C;
    short nLocal5 = pLocal1->n0E;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x610), 0));
    Object_1404F32F0_1 tLocal6 = {};
    tLocal6.n00 = nLocal2;
    tLocal6.n08 = nLocal3;
    tLocal6.n10 = pLocal1->n0B;
    int nLocal7 = pLocal1->n06;
    int nLocal8 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x61B);
    int nLocal9 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x619, (void*)"Unit Processing Function:\tSCmdUnitChangeXY\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal9, nLocal8, nLocal7);
    sub_000000014049CF60(pArg1, nLocal4, nLocal5, 0, 0, 0);
    sub_000000014049C1C0(pLocal1->n06, pArg1, &tLocal6, 1, 0);
}

// 0x00000001404F34C0
void sub_00000001404F34C0(UNIT* pArg1, Object_1404F34C0* pArg2)
{
    Object_1404F34C0* pLocal1 = pArg2;
    int nLocal2 = pLocal1->n08;
    short nLocal3 = pLocal1->n0C;
    short nLocal4 = pLocal1->n0E;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x62A), 0));
    Object_1404F34C0_1 tLocal5 = {};
    tLocal5.n00 = pLocal1->n07;
    tLocal5.n08 = nLocal2;
    int nLocal6 = pLocal1->n06;
    int nLocal7 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x634);
    int nLocal8 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x632, (void*)"Unit Processing Function:\tSCmdUnitChangeID\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal8, nLocal7, nLocal6);
    sub_000000014049CF60(pArg1, nLocal3, nLocal4, 0, 0, 0);
    sub_000000014049C1C0(pLocal1->n06, pArg1, &tLocal5, 1, 0);
}

// 0x00000001404F3670
void sub_00000001404F3670(UNIT* pArg1, Object_1404F3670* pArg2)
{
    Object_1404F3670* pLocal1 = pArg2;
    short nLocal2 = pLocal1->n06;
    short nLocal3 = pLocal1->n09;
    short nLocal4 = pLocal1->n0B;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x643), 0));
    Object_1404F3670_1 tLocal5 = {};
    tLocal5.n10 = pLocal1->n08;
    int nLocal6 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x64C);
    int nLocal7 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x64A, (void*)"Unit Processing Function:\tsSCmdUnit_MoveInDirection\tType:\t%d\tID:\t%u", nLocal7, nLocal6);
    sub_000000014049CF60(pArg1, nLocal3, nLocal4, 0, 0, 0);
    float fLocal8 = 0.0f;
    unsigned char nLocal9 = 0;
    void* pLocal10;
    sub_0000000140AE71A0(nLocal2, (long long*)(&pLocal10), &fLocal8, &nLocal9);
    Object_1404F3670_2 tLocal11;
    tLocal11.n00 = nLocal3;
    tLocal11.n02 = nLocal4;
    void* pLocal12;
    Object_1404F3670_3 tLocal13;
    bool bLocal14 = sub_0000000140AD4470(pArg1, *(int*)&tLocal11, &pLocal10, &pLocal12, &tLocal13);
    D2DynamicPathStrc* pLocal15 = UnitGetPath(pArg1);
    PATH_SetTargetPos(pLocal15, (int)tLocal13.f00, (int)tLocal13.f04);
    if (bLocal14)
    {
        tLocal5.n00 = sub_0000000140AE7010((Object_140AE7010*)(&pLocal12), fLocal8, nLocal9);
        sub_000000014049C1C0(30, pArg1, &tLocal5, 1, 0);
        return;
    }
    tLocal5.n00 = (int)tLocal13.f00;
    tLocal5.n08 = (int)tLocal13.f04;
    int nLocal16 = nLocal9 ? 23 : 1;
    sub_000000014049C1C0(nLocal16, pArg1, &tLocal5, 1, 0);
}

// 0x00000001404F3950
int sub_00000001404F3950(void* pArg1, void* pArg2)
{
    Object_1404F3950* pLocal1 = (Object_1404F3950*)pArg2;
    unsigned short nLocal2 = pLocal1->n06;
    unsigned short nLocal3 = pLocal1->n08;
    unsigned short nLocal4 = pLocal1->n0A;
    unsigned short nLocal5 = pLocal1->n0C;
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x674), 0);
    Object_1404F3950_1 tLocal6;
    __stosb((unsigned char*)(&tLocal6), 0, 68);
    __stosb((unsigned char*)(&tLocal6.n44), 0, 60);
    tLocal6.n00 = nLocal2;
    tLocal6.n08 = nLocal3;
    tLocal6.p10 = (void*)(unsigned long long)(unsigned int)pLocal1->n0E;
    tLocal6.n18 = pLocal1->n10;
    tLocal6.n20 = pLocal1->n11;
    tLocal6.n28 = pLocal1->n13;
    tLocal6.n30 = pLocal1->n0F;
    unsigned char nLocal7 = pLocal1->n14;
    tLocal6.n38 = nLocal7;
    tLocal6.n39 = pLocal1->n15;
    tLocal6.n3C = nLocal4;
    tLocal6.n40 = nLocal5;
    memcpy(&tLocal6.n44, &pLocal1->n16, (unsigned long long)(unsigned int)nLocal7 << 2);
    int nLocal8 = pLocal1->n05;
    int nLocal9 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x68A);
    int nLocal10 = UnitGetType((UNIT*)pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x688, (void*)"Unit Processing Function:\tSCmdMonsterChangeXYPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal10, nLocal9, nLocal8);
    sub_000000014049CF60(pArg1, nLocal4, nLocal5, 0, 0, 0);
    int nLocal11 = 1;
    return sub_000000014049C1C0(pLocal1->n05, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal6), 1, 1);
}

// 0x00000001404F3BF0
int sub_00000001404F3BF0(void* pArg1, void* pArg2)
{
    Object_1404F3BF0* pLocal1 = (Object_1404F3BF0*)pArg2;
    int nLocal2 = pLocal1->n0B;
    unsigned short nLocal3 = pLocal1->n06;
    unsigned short nLocal4 = pLocal1->n08;
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x69A), 0);
    Object_1404F3BF0_1 tLocal5;
    __stosb((unsigned char*)(&tLocal5), 0, 68);
    __stosb((unsigned char*)(&tLocal5.n44), 0, 60);
    tLocal5.n00 = pLocal1->n0A;
    tLocal5.n08 = nLocal2;
    tLocal5.p10 = (void*)(unsigned long long)(unsigned int)pLocal1->n0F;
    tLocal5.n18 = pLocal1->n11;
    tLocal5.n20 = pLocal1->n12;
    tLocal5.n28 = pLocal1->n14;
    tLocal5.n30 = pLocal1->n10;
    unsigned char nLocal6 = pLocal1->n15;
    tLocal5.n38 = nLocal6;
    tLocal5.n39 = pLocal1->n16;
    tLocal5.n3C = nLocal3;
    tLocal5.n40 = nLocal4;
    memcpy(&tLocal5.n44, &pLocal1->n17, (unsigned long long)(unsigned int)nLocal6 << 2);
    int nLocal7 = pLocal1->n05;
    int nLocal8 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6B0);
    int nLocal9 = UnitGetType((UNIT*)pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6AE, (void*)"Unit Processing Function:\tSCmdMonsterChangeIDPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal9, nLocal8, nLocal7);
    sub_000000014049CF60(pArg1, nLocal3, nLocal4, 0, 0, 0);
    int nLocal10 = 1;
    return sub_000000014049C1C0(pLocal1->n05, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal5), 1, 1);
}

// 0x00000001404F3E80
static void sub_00000001404F3E80(UNIT* pArg1, Object_1404F3E80* pArg2)
{
    Object_1404F3E80* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n06;
    unsigned short nLocal3 = pLocal1->n08;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6BF), 0));
    Object_1404F3E80_1 tLocal4 = {};
    tLocal4.n00 = nLocal2;
    tLocal4.n08 = nLocal3;
    tLocal4.p10 = (void*)(unsigned long long)(unsigned int)pLocal1->n0A;
    tLocal4.n18 = 2;
    tLocal4.n20 = 0;
    tLocal4.n28 = 4;
    tLocal4.n30 = pLocal1->n0B;
    int nLocal5 = pLocal1->n05;
    int nLocal6 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x6CE);
    int nLocal7 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6CC, (void*)"Unit Processing Function:\tSCmdMonsterChangeXYNoPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal7, nLocal6, nLocal5);
    sub_000000014049C1C0(pLocal1->n05, pArg1, &tLocal4, 1, 0);
}

// 0x00000001404F4040
static void sub_00000001404F4040(UNIT* pArg1, Object_1404F4040* pArg2)
{
    Object_1404F4040* pLocal1 = pArg2;
    int nLocal2 = pLocal1->n07;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6D9), 0));
    Object_1404F4040_1 tLocal3 = {};
    tLocal3.n00 = pLocal1->n06;
    tLocal3.n08 = nLocal2;
    tLocal3.p10 = (void*)(unsigned long long)(unsigned int)pLocal1->n0B;
    tLocal3.n18 = 2;
    tLocal3.n20 = 0;
    tLocal3.n28 = 4;
    int nLocal4 = pLocal1->n05;
    int nLocal5 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x6E7);
    int nLocal6 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6E5, (void*)"Unit Processing Function:\tSCmdMonsterChangeIDNoPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal6, nLocal5, nLocal4);
    sub_000000014049C1C0(pLocal1->n05, pArg1, &tLocal3, 1, 0);
}

// 0x00000001404F41E0
void sub_00000001404F41E0(UNIT* pArg1, Object_1404F41E0* pArg2)
{
    Object_1404F41E0* pLocal1 = pArg2;
    short nLocal2 = pLocal1->n0C;
    short nLocal3 = pLocal1->n0E;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6F3), 0));
    sub_000000014049CF60(pArg1, nLocal2, nLocal3, 0, 0, 0);
    sub_00000001404F3E80(pArg1, (Object_1404F3E80*)(&pLocal1->n00));
    int nLocal4 = pLocal1->n05;
    int nLocal5 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x6FF);
    int nLocal6 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x6FD, (void*)"Unit Processing Function:\tSCmdMonsterChangeXYPosition\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal6, nLocal5, nLocal4);
}

// 0x00000001404F4320
void sub_00000001404F4320(UNIT* pArg1, Object_1404F4320* pArg2)
{
    Object_1404F4320* pLocal1 = pArg2;
    short nLocal2 = pLocal1->n0C;
    short nLocal3 = pLocal1->n0E;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x70A), 0));
    sub_000000014049CF60(pArg1, nLocal2, nLocal3, 0, 0, 0);
    sub_00000001404F4040(pArg1, (Object_1404F4040*)(&pLocal1->n00));
    int nLocal4 = pLocal1->n05;
    int nLocal5 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x716);
    int nLocal6 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x714, (void*)"Unit Processing Function:\tSCmdMonsterChangeIDPosition\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal6, nLocal5, nLocal4);
}

// 0x00000001404F4460
void sub_00000001404F4460(UNIT* pArg1, Object_1404F4460* pArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x71F), 0));
    if (!pArg1)
        return;
    if (!pArg2)
        return;
    Object_1404F4460* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n05;
    unsigned short nLocal3 = pLocal1->n07;
    Object_1404F4460_1 tLocal4 = {};
    tLocal4.n00 = nLocal2;
    tLocal4.n08 = nLocal3;
    tLocal4.n10 = pLocal1->n09;
    tLocal4.n18 = 2;
    tLocal4.p28 = (void*)4;
    sub_000000014049CF60(pArg1, nLocal2, nLocal3, 0, 0, 0);
    STATLIST_SetUnitStat(pArg1, 328, STATLIST_GetUnitBaseStat(pArg1, 328, 0) + 1, 0);
    int nLocal5 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x73E);
    int nLocal6 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x73D, (void*)"Unit Processing Function:\tSCmdMonsterChangeNeutral\tType:\t%d\tID:\t%u", nLocal6, nLocal5);
    sub_000000014049C1C0(7, pArg1, &tLocal4, 1, 0);
}

// 0x00000001404F4660
void sub_00000001404F4660(UNIT* pArg1, void* pArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x74A), 0));
    if (!pArg1)
        return;
    if (!pArg2)
        return;
    void* pLocal1 = pArg2;
    int nLocal2 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x757);
    int nLocal3 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x756, (void*)"Unit Processing Function:\tSCmdMonsterChangePh1\tType:\t%d\tID:\t%u", nLocal3, nLocal2);
}

// 0x00000001404F4740
void sub_00000001404F4740(UNIT* pArg1, void* pArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x763), 0));
    if (!pArg1)
        return;
    if (!pArg2)
        return;
    void* pLocal1 = pArg2;
    int nLocal2 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x770);
    int nLocal3 = UnitGetType(pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x76F, (void*)"Unit Processing Function:\tSCmdMonsterChangePh2\tType:\t%d\tID:\t%u", nLocal3, nLocal2);
}

// 0x00000001404F4820
static void sub_00000001404F4820()
{
    Object_1404F4820 tLocal1;
    sub_0000000140504A10(&tLocal1);
    Object_1404F4820_1 tLocal2;
    sub_0000000140504A10(&tLocal2);
    Object_1404F4820_2 tLocal4 = {};
    unsigned char nLocal3 = tLocal4.n00;
    unsigned char nLocal5 = nLocal3;
    void* pLocal6 = sub_0000000140509330(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
    void* pLocal7 = sub_0000000140508EE0(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
    sub_0000000140503F00((String_140753620*)pLocal7, (unsigned long long)pLocal6, (char)nLocal5);
    void* pLocal8 = &((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    Object_1404F4820_4* pLocal9 = (Object_1404F4820_4*)sub_00000001403963E0(pLocal8);
    void* pLocal10 = sub_0000000140397840((Object_140397840_1*)pLocal8);
    for (; pLocal9 != pLocal10; pLocal9 = pLocal9 + 1)
    {
        Object_1404F4820_9* pLocal11 = (Object_1404F4820_9*)pLocal9;
        Object_1404F4820_5 tLocal13;
        Object_1404F4820_6 tLocal12;
        tLocal13 = *(Object_1404F4820_5*)sub_0000000140504270((Object_140504270*)(&tLocal12), (Object_140504270*)pLocal11);
        Object_1404F4820_5 tLocal14;
        tLocal14 = tLocal13;
        void* pLocal15 = sub_0000000140509330(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
        void* pLocal16 = sub_0000000140508EE0(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
        unsigned char nLocal17 = (unsigned char)((bool(*)(Object_140502BD0*, void*, Object_1404F4820_5))sub_0000000140502BD0)((Object_140502BD0*)pLocal16, pLocal15, tLocal14);
        if (!nLocal17)
        {
            sub_0000000140398420(&tLocal1, &pLocal11->n00);
        }
    }
    int nLocal18 = (int)(long long)sub_000000014039A130(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80) - 1;
    for (; nLocal18 >= 0; --nLocal18)
    {
        void* pLocal19 = &((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
        int nLocal20 = ((Object_1404F4820_10*)&((Vector_1405054B0*)pLocal19)->operator[]((long long)nLocal18))->n00;
        sub_000000014036B8E0(nLocal20);
    }
    void* pLocal21 = &((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8;
    Object_1404F4820_11* pLocal22 = (Object_1404F4820_11*)sub_0000000140508EE0(pLocal21);
    void* pLocal23 = sub_0000000140509330(pLocal21);
    for (; pLocal22 != pLocal23; pLocal22 = pLocal22 + 1)
    {
        Object_1404F4820_12* pLocal24 = (Object_1404F4820_12*)pLocal22;
        int nLocal25 = pLocal24->n02;
        int nLocal26 = pLocal24->n04;
        int nLocal27 = pLocal24->n06;
        unsigned char nLocal28 = pLocal24->n00;
        int nLocal29 = pLocal24->n01;
        sub_000000014036B840(nLocal25, nLocal26, nLocal27, nLocal28, nLocal29);
        sub_0000000140398420(&tLocal2, &nLocal25);
    }
    if (sub_000000014050A820(&tLocal1) > (void*)0)
    {
        void* pLocal30 = StrGetStringByKey(blz::string_view("BaseRemoveDesecratedFormat"));
        void* pLocal31 = sub_00000001403963A0(&tLocal1);
        void* pLocal32 = sub_000000014050A820(&tLocal1);
        sub_0000000143C5DAF0(pLocal32, pLocal31, pLocal30);
    }
    if (sub_000000014039A130(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80) > (void*)0)
    {
        void* pLocal33 = StrGetStringByKey(blz::string_view("BaseDesecratedFormat"));
        void* pLocal34 = sub_00000001403963A0(&tLocal2);
        void* pLocal35 = sub_000000014050A820(&tLocal2);
        sub_0000000143C5DAF0(pLocal35, pLocal34, pLocal33);
    }
    sub_000000014036B560();
    sub_0000000143C5DD50();
    sub_0000000140508FA0(&((Object_1404F4820_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
    sub_0000000140505140(&tLocal2);
    sub_0000000140505140(&tLocal1);
}

// 0x00000001404F4D00
void Handle_SCMD_DESECRATE_UPDATE(void* pArg1)
{
    Object_1404F4D00* pLocal1 = (Object_1404F4D00*)pArg1;
    if (pLocal1->n02 == 1)
    {
#line 1980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        BC_ASSERT_TEXT(!sub_000000014050A840(&((Object_1404F4D00_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8), "sgpGame->queuedDesecratedLevels.size() == 0", "sSCmd_DesecrateUpdate. Did not recieve all queued desecrated levels before a new queue was started.");
        sub_0000000140508FA0(&((Object_1404F4D00_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
    }
    if (pLocal1->n01 > 0)
    {
        void* pLocal2 = &((Object_1404F4D00_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8;
        void* pLocal3 = sub_0000000140503DD0(&pLocal1->n06, (void*)(unsigned long long)(unsigned int)pLocal1->n01);
        void* pLocal4 = sub_00000001405032E0(&pLocal1->n06);
        void* pLocal5 = sub_0000000140509330(&((Object_1404F4D00_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n4E8);
        sub_00000001405039B0(pLocal2, pLocal5, pLocal4, pLocal3);
    }
    if (pLocal1->n02 == pLocal1->n04)
    {
        sub_00000001404F4820();
    }
}

// 0x00000001404F4E40
void Handle_SCMD_UNIT_DOOVERLAY(Object_1404F4E40* pArg1)
{
    Object_1404F4E40* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned short nLocal3 = pLocal1->n06;
    UNIT* pLocal4 = (UNIT*)UnitGetFromId(nLocal2, pLocal1->n01);
    if (!pLocal4)
        return;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal4);
    (void)(nLocal3 < DataTablesGetNumOverlays(nLocal5) || (_wassert((wchar_t const*)L"wOverlay < DataTablesGetNumOverlays(ver)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x7E0), 0));
    if (nLocal3 >= DataTablesGetNumOverlays(nLocal5))
        return;
    CUNIT_SetOverlayWithSound(pLocal4, nLocal3, 0);
}

// 0x00000001404F4F10
void Handle_SCMD_WARP_XY(void* pArg1)
{
    Object_1404F4F10* pLocal1 = (Object_1404F4F10*)pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned short nLocal3 = pLocal1->n06;
    unsigned short nLocal4 = pLocal1->n08;
    unsigned char nLocal5 = pLocal1->n0A & 1 ? true : false;
    unsigned char nLocal6 = pLocal1->n0A & 2 ? true : false;
    void* pLocal7 = UnitGetFromId(nLocal2, pLocal1->n01);
    if (!pLocal7)
    {
        return;
    }
#line 2039 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    BC_ASSERT_TEXT((!UnitGetType((UNIT*)pLocal7) || UnitGetType((UNIT*)pLocal7) == 1), "UnitGetType(hUnit) == UNIT_PLAYER || UnitGetType(hUnit) == UNIT_MONSTER");
    if (pLocal7 == UnitGetControl(UnitGetControlIndex()) && ((Object_1404F4F10_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C)
    {
        if (((Object_1404F4F10_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C == 2 && (unsigned int)sub_000000014036AD40() >= ((Object_1404F4F10_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70)
        {
            void* pLocal8 = sub_000000014039A910(nLocal3, nLocal4);
            if (pLocal8 && DungeonTestRoomTown((Room*)pLocal8))
            {
                sub_000000014036A740();
            }
            else
            {
                sub_000000014036A6E0();
            }
        }
        else
        {
            return;
        }
    }
    alignas(2) unsigned short nLocal9 = nLocal3;
    alignas(2) unsigned short nLocal10 = nLocal4;
    int nLocal11 = sub_00000001409E8CC0(UnitGetPath((UNIT*)pLocal7));
    if (*(unsigned short*)((char*)&nLocal11 + 0) == nLocal9)
    {
        Object_1404F4F10_2 tLocal12;
        tLocal12.n00 = sub_00000001409E8CC0(UnitGetPath((UNIT*)pLocal7));
        if (*(unsigned short*)((char*)&tLocal12 + 2) == nLocal10)
        {
            return;
        }
    }
    unsigned int nLocal13 = UnitGetMode((UNIT const*)pLocal7);
    void* pLocal14 = 0;
    int nLocal15 = 0;
    int nLocal16 = 0;
    unsigned char nLocal17 = 0;
    if (pLocal7 == UnitGetControl(UnitGetControlIndex()) && (unsigned int)sub_0000000140AD4420((D2DynamicPathStrc*)UnitGetPath((UNIT*)pLocal7)) > (unsigned int)sub_000000014036AD40())
    {
        nLocal17 = (unsigned char)sub_00000001404A2A70((UNIT*)pLocal7, &nLocal13, (UNIT*)pLocal14, &nLocal15, &nLocal16);
    }
    if (nLocal6)
    {
        void* pLocal18 = UnitGetPath((UNIT*)pLocal7);
        int nLocal19 = UnitGetGameX((UNIT*)pLocal7);
        int nLocal20 = UnitGetGameY((UNIT*)pLocal7);
        sub_00000001409E8F50((D2DynamicPathStrc*)pLocal18, nLocal19, nLocal20, (unsigned short)nLocal3, nLocal4);
    }
    sub_000000014039E770(pLocal7, nLocal3, nLocal4, nLocal5);
    sub_000000014049CF60(pLocal7, nLocal3, nLocal4, 0, 0, 0);
    void* pLocal21 = gpGlobal_007A0634;
    unsigned char nLocal22 = (unsigned char)((bool(*)(void*))SCMD_GetUnitActNo)(pLocal7);
    UNITS_SetDrlgAct((UNIT*)pLocal7, nLocal22, (D2DrlgActStrc*)pLocal21);
    if (UnitGetPath((UNIT*)pLocal7))
    {
        if (!UnitGetType((UNIT*)pLocal7))
        {
            sub_00000001409E82A0((UNIT*)pLocal7);
            PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)UnitGetPath((UNIT*)pLocal7), 0x1C09);
            if (pLocal7 == UnitGetControl(UnitGetControlIndex()))
            {
                UnitsForceSyncToServerState();
                if (nLocal17)
                {
                    sub_00000001404A2B40(pLocal7, nLocal13, (UNIT*)pLocal14, nLocal15, nLocal16);
                }
            }
            return;
        }
        if (UnitGetType((UNIT*)pLocal7) == 1 && !MONSTERS_IsDead((UNIT*)pLocal7))
        {
            PATH_SetFootprintCollisionMask(UnitGetPath((UNIT*)pLocal7), 256);
        }
    }
}

// 0x00000001404F5340
void sub_00000001404F5340(UNIT* pArg1, Object_1404F5340* pArg2)
{
    Object_1404F5340* pLocal1 = pArg2;
    if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        return;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x85D), 0));
    Object_1404F5340_1 tLocal2;
    tLocal2.n00 = pLocal1->n08;
    tLocal2.n02 = pLocal1->n0A;
    Object_1404F5340_2 tLocal3 = {};
    tLocal3.p00 = (void*)(long long)(pLocal1->n06 >> 1);
    tLocal3.p08 = &tLocal2;
    sub_000000014049C1C0(pLocal1->n07, pArg1, &tLocal3, 1, 0);
}

// 0x00000001404F5440
void Handle_SCMD_UPDATE(Object_1404F5440* pArg1)
{
    Object_1404F5440* pLocal1 = pArg1;
    (void)(pLocal1->n03 || (_wassert((wchar_t const*)L"ptCmd->bNumUpdates != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x870), 0));
    Object_1404F5440_1* pLocal2 = (Object_1404F5440_1*)(&pLocal1->n04);
    for (int nLocal3 = 0; nLocal3 < pLocal1->n03; ++nLocal3)
    {
        int nLocal4 = pLocal2->n01;
        short nLocal5 = pLocal2->n05;
        short nLocal6 = pLocal2->n07;
        void* pLocal7 = UnitGetFromId(nLocal4, pLocal2->n00);
        if (pLocal7)
            sub_000000014049CF60(pLocal7, nLocal5, nLocal6, 0, 0, 0);
        ++pLocal2;
    }
}

// 0x00000001404F5540
void Handle_SCMD_INTERACTION_ENABLE(void* pArg1)
{
    Object_1404F5540* pLocal1 = (Object_1404F5540*)pArg1;
    int nLocal2 = pLocal1->n02;
    sub_00000001404B9B70(pLocal1->n01, nLocal2, &pLocal1->n07, pLocal1->n06);
}

// 0x00000001404F55A0
void Handle_SCMD_INTERACTION_STOP(Object_1404F55A0* pArg1)
{
    Object_1404F55A0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    sub_00000001404BA1D0(pLocal1->n01, nLocal2);
}

// 0x00000001404F55E0
void Handle_SCMD_GAMEQUESTRECORD(Object_1404F55E0* pArg1)
{
    Object_1404F55E0* pLocal1 = pArg1;
    sub_00000001404BA310(&pLocal1->n01);
}

// 0x00000001404F5610
static void SCMD_RefreshUnitItems(UNIT* pArg1)
{
    if (!pArg1)
        return;
    Object_1404F5610 tLocal1;
    tLocal1.n00 = 71;
    tLocal1.n01 = UnitGetType(pArg1);
    tLocal1.n03 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x8B3);
    sub_00000001406506D0(&tLocal1, 0);
}

// 0x00000001404F5690
void AUTOMAP_RefreshItemStats(UNIT* pArg1)
{
    if (!pArg1)
        return;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"), 0x8C1);
    if (!pLocal1)
        return;
    D2SkillListStrc* pLocal2 = UNITS_GetSkillList(pArg1);
    D2SkillStrc* pLocal3 = pLocal2->p08;
    int nLocal4 = pLocal3 ? *(*(short**)&pLocal3->pSkillsTxt) : 0;
    int nLocal5 = pLocal3 ? pLocal3->nOwnerGUID : -1;
    D2SkillStrc* pLocal6 = pLocal2->p10;
    int nLocal7 = pLocal6 ? *(*(short**)&pLocal6->pSkillsTxt) : 0;
    int nLocal8 = pLocal6 ? pLocal6->nOwnerGUID : -1;
    UNIT* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal9)
    {
        UNIT* pLocal10 = (UNIT*)ItemGetNextItem(pLocal9);
        UNIT* pLocal11 = (UNIT*)INVENTORY_UnitIsItem(pLocal9);
        int nLocal12 = 0;
        if (pLocal11 && UnitGetType(pLocal11) == 4 && sub_0000000140913120(pLocal11, &nLocal12))
        {
            sub_0000000140916380(pArg1, pLocal11);
            sub_0000000140912FC0(pArg1, pLocal11, nLocal12);
        }
        pLocal9 = pLocal10;
    }
    SKILLS_SetLeftActiveSkill(pArg1, nLocal4, nLocal5);
    SKILLS_SetRightActiveSkill(pArg1, nLocal7, nLocal8);
}

// 0x00000001404F5890
static void SCMD_HandleStatChange(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
        return;
    switch (nArg2)
    {
    case 6:
        if (nArg3 != 0 && UnitGetMode((UNIT const*)pArg1) == 17)
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(pArg1, 5);
            sub_000000014039EC20(pArg1);
        }
        break;
    case 0:
    case 2:
        ITEM_RefreshUnitEquipment(pArg1);
        break;
    case 12:
        SCMD_RefreshUnitItems((UNIT*)(UnitGetControl(UnitGetControlIndex())));
        if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        {
            AUTOMAP_RefreshItemStats(pArg1);
            ITEM_RefreshUnitEquipment(pArg1);
        }
    }
}

// 0x00000001404F5960
void SCMD_HandleMercStatUpdate(Object_1404F5960* pArg1)
{
    unsigned char nLocal1 = pArg1->n00;
    int nLocal2 = 0;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    switch (nLocal1)
    {
    case 158:
    {
        Object_1404F5960_1* pLocal3 = (Object_1404F5960_1*)pArg1;
        nLocal4 = pLocal3->n02;
        nLocal5 = pLocal3->n01;
        nLocal6 = pLocal3->n04;
        break;
    }
    case 159:
    {
        Object_1404F5960_2* pLocal7 = (Object_1404F5960_2*)pArg1;
        nLocal4 = pLocal7->n01;
        nLocal5 = pLocal7->n07;
        nLocal6 = pLocal7->n03;
        break;
    }
    case 160:
    {
        Object_1404F5960_3* pLocal8 = (Object_1404F5960_3*)pArg1;
        nLocal4 = pLocal8->n01;
        nLocal5 = pLocal8->n07;
        nLocal6 = pLocal8->n03;
        break;
    }
    case 161:
    {
        Object_1404F5960_4* pLocal9 = (Object_1404F5960_4*)pArg1;
        nLocal4 = pLocal9->n02;
        nLocal5 = pLocal9->n01;
        nLocal6 = pLocal9->n04;
        nLocal2 = 1;
        break;
    }
    case 162:
    {
        Object_1404F5960_5* pLocal10 = (Object_1404F5960_5*)pArg1;
        nLocal4 = pLocal10->n01;
        nLocal5 = pLocal10->n07;
        nLocal6 = pLocal10->n03;
        nLocal2 = 1;
        break;
    }
    default:
        return;
    }
    void* pLocal11 = UnitGetFromId(nLocal6, 1);
    if (!pLocal11)
    {
        return;
    }
    if (nLocal4 == 12)
    {
        SCMD_RefreshUnitItems((UNIT*)pLocal11);
    }
    if (nLocal2)
    {
        sub_0000000140912830((UNIT*)pLocal11, nLocal4, nLocal5, 0);
        return;
    }
    STATLIST_SetUnitStat((UNIT*)pLocal11, nLocal4, nLocal5, 0);
}

// 0x00000001404F5B50
void Handle_SCMD_PROGRESSIVE_SKILL(void* pArg1)
{
    Object_1404F5B50* pLocal3 = (Object_1404F5B50*)pArg1;
    int nLocal4 = pLocal3->n07;
    void* pLocal5 = UnitGetFromId(nLocal4, pLocal3->n06);
    if (!pLocal5)
    {
        return;
    }
    int nLocal6 = pLocal3->n0C;
    void* pLocal7 = UnitGetFromId(nLocal6, pLocal3->n0B);
    int nLocal1 = pLocal3->n10;
    int nLocal2 = pLocal3->n14;
    short nLocal8 = (short)pLocal3->n02;
    short nLocal9 = (short)pLocal3->n04;
    D2SkillsTxt* pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pLocal5), ((int)(nLocal8)));
    if (!pLocal11)
    {
        return;
    }
    if (((unsigned char*)&pLocal11->anFlags)[0] & ((int*)gdwBitMasks)[2])
    {
        sub_0000000140705C70(pLocal5, pLocal7, nLocal8, nLocal9, nLocal1, (unsigned int)nLocal2, pLocal3->n01);
        return;
    }
    sub_0000000140705780(pLocal5, pLocal7, nLocal8, nLocal9, nLocal1, (unsigned int)nLocal2, pLocal3->n01);
}

// 0x00000001404F5CE0
void Handle_SCMD_FORCESTOPSKILL(void* pArg1)
{
    Object_1404F5CE0* pLocal1 = (Object_1404F5CE0*)pArg1;
    void* pLocal2 = 0;
    int nLocal3 = pLocal1->n02;
    unsigned short nLocal4 = pLocal1->n06;
    unsigned int nLocal5 = pLocal1->n08;
    pLocal2 = UnitGetFromId(nLocal3, pLocal1->n01);
    if (pLocal2)
    {
        D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pLocal2), nLocal4);
        if (!pLocal6)
        {
            return;
        }
        void* pLocal7 = UNITS_GetUsedSkill((UNIT*)pLocal2);
        if ((!nLocal4 || nLocal4 == 5) && sub_00000001409FF520(pLocal2))
        {
            sub_0000000140704B10((UNIT*)pLocal2, 0);
        }
        if (!pLocal7 || pLocal6 != SKILLS_GetSkillsTxtRecordFromSkill(pLocal7))
        {
            return;
        }
        bool nLocal8 = 0;
        int nLocal9 = 0;
        if (sub_000000014039D0D0(pLocal2, &nLocal9))
        {
            unsigned int nLocal10 = nLocal5 > 0 ? nLocal5 : (unsigned int)sub_000000014036AD40();
            nLocal8 = nLocal10 >= (unsigned int)nLocal9;
        }
        if ((pLocal6->wSrvDoFunc == 67 || pLocal6->wSrvDoFunc == 77 || pLocal6->wSrvDoFunc == 78 || pLocal6->wSrvDoFunc == 76) && (UnitGetControl(UnitGetControlIndex()) != pLocal2 || nLocal8))
        {
            switch ((int)pLocal6->wSrvDoFunc)
            {
            case 67:
                sub_000000014072C7D0((UNIT*)pLocal2, nLocal4);
                break;
            case 77:
            case 78:
                sub_000000014072E5F0((UNIT*)pLocal2);
                break;
            case 76:
                sub_000000014072E790((UNIT*)pLocal2, nLocal4, 0);
            }
            SKILLS_GetPassiveState(pLocal2, 18, 0);
            return;
        }
        if (nLocal8)
        {
            LogWrite("\"SCmd.cpp\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x9CE, "sSCmd_ForceStopSkill, receiving canceling STOPSKILL message for skill (%s)", &pLocal6->n02);
            sub_000000014049C1C0(7, (UNIT*)pLocal2, 0, 0, 0);
            SKILLS_GetPassiveState(pLocal2, 12, 0);
        }
    }
}

// 0x00000001404F5F90
void Handle_SCMD_PRELOAD_MONSTER(void* pArg1)
{
    Object_1404F5F90* pLocal1 = (Object_1404F5F90*)pArg1;
    unsigned short nIndex = pLocal1->n01;
    unsigned char nVersion = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    if (nIndex < DataTablesGetMonsterCount(nVersion))
        sub_000000014053D6B0(nVersion, nIndex, 0);
}

// 0x00000001404F6030
void sub_00000001404F6030(Object_1404F6030* pArg1)
{
    unsigned char nLocal1 = pArg1->n00;
    int nLocal2 = 0;
    int nLocal3 = -1;
    unsigned short nLocal4 = 0;
    void* pLocal5 = UnitGetControl(UnitGetControlIndex());
    pLocal5 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x9ED), 0);
    switch ((int)nLocal1)
    {
    case 25:
    {
        Object_1404F6030_1* pLocal6 = (Object_1404F6030_1*)pArg1;
        nLocal3 = 14;
        nLocal2 = StatsGetCurrentStat((UNIT*)pLocal5, nLocal3, 0) + pLocal6->n01;
        break;
    }
    case 26:
    {
        Object_1404F6030_2* pLocal7 = (Object_1404F6030_2*)pArg1;
        nLocal3 = 13;
        nLocal2 = StatsGetCurrentStat((UNIT*)pLocal5, nLocal3, 0) + pLocal7->n01;
        break;
    }
    case 27:
    {
        Object_1404F6030_3* pLocal8 = (Object_1404F6030_3*)pArg1;
        nLocal3 = 13;
        nLocal2 = StatsGetCurrentStat((UNIT*)pLocal5, nLocal3, 0) + pLocal8->n01;
        break;
    }
    case 28:
    {
        Object_1404F6030_4* pLocal9 = (Object_1404F6030_4*)pArg1;
        nLocal3 = 13;
        nLocal2 = pLocal9->n01;
        break;
    }
    case 29:
    {
        Object_1404F6030_5* pLocal10 = (Object_1404F6030_5*)pArg1;
        nLocal3 = pLocal10->n02;
        nLocal2 = pLocal10->n01;
        nLocal4 = pLocal10->n04;
        break;
    }
    case 30:
    {
        Object_1404F6030_6* pLocal11 = (Object_1404F6030_6*)pArg1;
        nLocal3 = pLocal11->n01;
        nLocal2 = pLocal11->n03;
        nLocal4 = pLocal11->n05;
        break;
    }
    case 31:
    {
        Object_1404F6030_7* pLocal12 = (Object_1404F6030_7*)pArg1;
        nLocal3 = pLocal12->n01;
        nLocal2 = pLocal12->n05;
        nLocal4 = pLocal12->n03;
    }
    }
    STATLIST_SetUnitStat((UNIT*)pLocal5, nLocal3, nLocal2, nLocal4);
    SCMD_HandleStatChange((UNIT*)pLocal5, nLocal3, nLocal2);
}

// 0x00000001404F62A0
void Handle_SCMD_STATCHANGE_PLAYER(Object_1404F62A0* pArg1)
{
    Object_1404F62A0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n05;
    int nLocal3 = pLocal1->n09;
    UNIT* pLocal4 = (UNIT*)UnitGetFromId(nLocal2, 0);
    (void)(g_0000000149947540 != 0 || pLocal4 || (_wassert((wchar_t const*)L"gfIgnoreBadPackets || hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA3B), 0));
    if (!pLocal4)
        return;
    int nLocal5 = pLocal1->n01;
    short nLocal6 = pLocal1->n03;
    if (pLocal4)
        STATLIST_SetUnitStat(pLocal4, nLocal5, nLocal3, nLocal6);
    SCMD_HandleStatChange(pLocal4, nLocal5, nLocal3);
}

// 0x00000001404F6370
static void SCMD_AddSignedByteOffsets(unsigned short nArg1, unsigned short nArg2, unsigned char nArg3, unsigned char nArg4, short* pArg5, short* pArg6)
{
    int nLocal1 = nArg3;
    int nLocal2 = nArg4;
    if (nLocal1 > 128)
        nLocal1 -= 256;
    if (nLocal2 > 128)
        nLocal2 -= 256;
    *pArg5 = (short)(nArg1 + nLocal1);
    *pArg6 = (short)(nArg2 + nLocal2);
}

// 0x00000001404F63F0
static void SCMD_ReadVitalsUpdate(void* pArg1, Object_1404F63F0_1* pArg2)
{
    Object_1404F63F0 tLocal1;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal1, pArg1, (void*)19);
    pArg2->n00 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA61);
    pArg2->n01 = BITMANIP_Read(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA62);
    pArg2->n03 = BITMANIP_Read(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA63);
    pArg2->n05 = BITMANIP_Read(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA64);
    pArg2->n07 = BITMANIP_Read(&tLocal1, (void*)7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA65);
    pArg2->n08 = BITMANIP_Read(&tLocal1, (void*)7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA66);
    pArg2->n09 = BITMANIP_Read(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA67);
    pArg2->n0B = BITMANIP_Read(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA68);
    pArg2->n0D = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA69);
    pArg2->n0E = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA6A);
    pArg2->n0F = BITMANIP_Read(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA6B);
}

// 0x00000001404F65B0
void Handle_SCMD_PLAYERCOMMONSTATCHANGE_BIG(void* pArg1)
{
    Object_1404F65B0 tLocal1;
    SCMD_ReadVitalsUpdate(pArg1, (Object_1404F63F0_1*)(&tLocal1));
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    (void)(g_0000000149947540 != 0 || pLocal2 || (_wassert((wchar_t const*)L"gfIgnoreBadPackets || hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA77), 0));
    if (pLocal2)
    {
        STATLIST_SetUnitStat(pLocal2, 6, tLocal1.n01 << 8, 0);
        STATLIST_SetUnitStat(pLocal2, 8, tLocal1.n03 << 8, 0);
        STATLIST_SetUnitStat(pLocal2, 10, tLocal1.n05 << 8, 0);
        STATLIST_SetUnitStat(pLocal2, 74, tLocal1.n07, 0);
        STATLIST_SetUnitStat(pLocal2, 26, tLocal1.n08, 0);
        unsigned short nLocal3;
        unsigned short nLocal4;
        SCMD_AddSignedByteOffsets(tLocal1.n09, tLocal1.n0B, tLocal1.n0D, tLocal1.n0E, (short*)(&nLocal3), (short*)(&nLocal4));
        sub_000000014049CF60(pLocal2, tLocal1.n09, tLocal1.n0B, 0, nLocal3, nLocal4);
        SCMD_HandleStatChange(pLocal2, 6, tLocal1.n01 << 8);
        int nLocal5 = tLocal1.n0F + 40;
        sub_00000001404A0980(pLocal2, (unsigned int)nLocal5);
    }
}

// 0x00000001404F6760
static void SCMD_ReadVitalsAndPosition(void* pArg1, Object_1404F6760_1* pArg2)
{
    Object_1404F6760 tLocal1;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal1, pArg1, (void*)17);
    pArg2->n00 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA95);
    pArg2->n01 = BITMANIP_Read(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA96);
    pArg2->n03 = BITMANIP_Read(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA97);
    pArg2->n05 = BITMANIP_Read(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA98);
    pArg2->n07 = BITMANIP_Read(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA99);
    pArg2->n09 = BITMANIP_Read(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA9A);
    pArg2->n0B = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA9B);
    pArg2->n0C = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA9C);
    pArg2->n0D = BITMANIP_Read(&tLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xA9D);
}

// 0x00000001404F68E0
void Handle_SCMD_PLAYERCOMMONSTATCHANGE_MEDIUM(void* pArg1)
{
    Object_1404F68E0 tLocal1;
    SCMD_ReadVitalsAndPosition(pArg1, (Object_1404F6760_1*)(&tLocal1));
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    (void)(g_0000000149947540 != 0 || pLocal2 || (_wassert((wchar_t const*)L"gfIgnoreBadPackets || hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAA9), 0));
    if (pLocal2)
    {
        STATLIST_SetUnitStat(pLocal2, 6, tLocal1.n01 << 8, 0);
        STATLIST_SetUnitStat(pLocal2, 8, tLocal1.n03 << 8, 0);
        STATLIST_SetUnitStat(pLocal2, 10, tLocal1.n05 << 8, 0);
        unsigned short nLocal3;
        unsigned short nLocal4;
        SCMD_AddSignedByteOffsets(tLocal1.n07, tLocal1.n09, tLocal1.n0B, tLocal1.n0C, (short*)(&nLocal3), (short*)(&nLocal4));
        sub_000000014049CF60(pLocal2, tLocal1.n07, tLocal1.n09, 0, nLocal3, nLocal4);
        SCMD_HandleStatChange(pLocal2, 6, tLocal1.n01 << 8);
        int nLocal5 = tLocal1.n0D + 40;
        sub_00000001404A0980(pLocal2, (unsigned int)nLocal5);
    }
}

// 0x00000001404F6A50
static void SCMD_ReadWalkVerify(void* pArg1, Object_1404F6A50_1* pArg2)
{
    Object_1404F6A50 tLocal1;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal1, pArg1, (void*)9);
    pArg2->n00 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAC6);
    pArg2->n01 = BITMANIP_Read(&tLocal1, (void*)15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAC7);
    pArg2->n03 = BITMANIP_Read(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAC8);
    pArg2->n05 = BITMANIP_Read(&tLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAC9);
    pArg2->n07 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xACA);
    pArg2->n08 = BITMANIP_Read(&tLocal1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xACB);
}

// 0x00000001404F6B60
void Handle_SCMD_PLAYERCOMMONSTATCHANGE_SMALL(void* pArg1)
{
    Object_1404F6B60 tLocal1;
    SCMD_ReadWalkVerify(pArg1, (Object_1404F6A50_1*)(&tLocal1));
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    (void)(g_0000000149947540 != 0 || pLocal2 || (_wassert((wchar_t const*)L"gfIgnoreBadPackets || hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAD7), 0));
    if (pLocal2)
    {
        STATLIST_SetUnitStat(pLocal2, 10, tLocal1.n01 << 8, 0);
        unsigned short nLocal3;
        unsigned short nLocal4;
        SCMD_AddSignedByteOffsets(tLocal1.n03, tLocal1.n05, tLocal1.n07, tLocal1.n08, (short*)(&nLocal3), (short*)(&nLocal4));
        sub_000000014049CF60(pLocal2, tLocal1.n03, tLocal1.n05, 0, nLocal3, nLocal4);
    }
}

// 0x00000001404F6C60
void Handle_SCMD_SETSKILLLEVEL(Object_1404F6C60* pArg1)
{
    Object_1404F6C60* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n03;
    unsigned short nLocal3 = pLocal1->n07;
    void* pLocal4 = UnitGetFromId(nLocal2, pLocal1->n01);
    if (!pLocal4)
        return;
    SKILLS_AssignSkill((UNIT*)pLocal4, nLocal3, pLocal1->n09, pLocal1->n02, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xAF2);
}

// 0x00000001404F6D00
void Handle_SCMD_DELTAALLSKILLS(Object_1404F6D00* pArg1)
{
    Object_1404F6D00* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n05;
    if (nLocal3 > 128)
        nLocal3 -= 256;
    int nLocal4 = pLocal1->n06;
    unsigned char nLocal5 = pLocal1->n07;
    void* pLocal6 = UnitGetFromId(nLocal2, 0);
    if (pLocal6)
        sub_00000001407054E0(pLocal6, nLocal3, nLocal4, nLocal5);
}

// 0x00000001404F6DA0
void Handle_SCMD_SETALLSKILLS(Object_1404F6DA0* pArg1)
{
    Object_1404F6DA0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned char nLocal3 = pLocal1->n01;
    Object_1404F6DA0_1* pLocal4 = (Object_1404F6DA0_1*)(&pLocal1->n06);
    void* pLocal5 = UnitGetFromId(nLocal2, 0);
    if (!pLocal5)
        return;
    for (int nLocal6 = 0; nLocal6 < nLocal3; ++nLocal6)
    {
        int nLocal7 = pLocal4->n00;
        unsigned char nLocal8 = pLocal4->n02;
        SKILLS_AssignSkill((UNIT*)pLocal5, nLocal7, nLocal8, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xB1E);
        ++pLocal4;
    }
}

// 0x00000001404F6E80
void Handle_SCMD_SETSKILLITEMREFS(Object_1404F6E80* pArg1)
{
    Object_1404F6E80* pLocal1 = pArg1;
    if (pLocal1->n0B)
        return;
    int nLocal2 = pLocal1->n03;
    unsigned short nLocal3 = pLocal1->n07;
    void* pLocal4 = UnitGetFromId(nLocal2, 0);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xB35), 0));
    if (!pLocal4)
        return;
    void* pLocal5 = sub_00000001409D4A50(pLocal4, nLocal3, -1);
    (void)(pLocal5 || (_wassert((wchar_t const*)L"hSkill", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xB3C), 0));
    sub_00000001409D77E0(pLocal5, pLocal1->n09);
}

// 0x00000001404F6F60
void Handle_SCMD_SETSKILL(Object_1404F6F60* pArg1)
{
    Object_1404F6F60* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned short nLocal3 = pLocal1->n07;
    int nLocal4 = pLocal1->n09;
    UNIT* pLocal5 = (UNIT*)UnitGetFromId(nLocal2, 0);
    if (!pLocal5)
        return;
    D2PlayerDataStrc* pLocal6 = UnitGetPlayerInfo(pLocal5);
    if (pLocal6)
    {
        unsigned int nLocal7 = pLocal1->n06 ? pLocal6->n210 : pLocal6->n214;
        if (nLocal7 > sub_000000014036AD40())
            return;
    }
    if (sub_0000000140336790() && pLocal5 == UnitGetControl(UnitGetControlIndex()))
    {
        void* pLocal8 = sub_000000014051D4C0();
        int nLocal9 = nLocal3;
        if (sub_000000014051EF20((Object_14051EF20*)pLocal8, nLocal9) && !sub_000000014051EF90(pLocal8, 0, nLocal9))
        {
            nLocal3 = 0;
            nLocal4 = -1;
            MSG_SendTwoDwords(60, (pLocal1->n06 ? 0x80000000 : 0) | nLocal3, nLocal4);
        }
    }
    if (pLocal1->n06)
    {
        SKILLS_SetLeftActiveSkill(pLocal5, nLocal3, nLocal4);
        return;
    }
    SKILLS_SetRightActiveSkill(pLocal5, nLocal3, nLocal4);
}

// 0x00000001404F7120
void Handle_SCMD_SETSPAWNERMONSTER(void* pArg1)
{
    Object_1404F7120 tLocal1;
    memcpy(&tLocal1, pArg1, 7);
    sub_0000000140610A60(&tLocal1);
}

// 0x00000001404F7160
void Handle_SCMD_ITEM_SKILL_ID(Object_1404F7160* pArg1)
{
    Object_1404F7160* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    UNIT* pLocal3 = (UNIT*)UnitGetFromId(nLocal2, pLocal1->n01);
    if (!pLocal3)
        return;
    int nLocal4 = UnitGetType(pLocal3);
    if (nLocal4 == 0 || nLocal4 == 1)
        sub_000000014049CF60(pLocal3, pLocal1->n0E, pLocal1->n10, 0, 0, 0);
    int nLocal5 = pLocal1->n0A;
    void* pLocal6 = UnitGetFromId(nLocal5, pLocal1->n09);
    if (!pLocal6)
        return;
    unsigned short nLocal7 = pLocal1->n06;
    short nLocal8 = pLocal1->n12;
    sub_00000001407328C0(pLocal3, nLocal7, pLocal1->n08, pLocal6, nLocal8);
}

// 0x00000001404F7280
void Handle_SCMD_ITEM_SKILL_XY(const Request_1404F7280* pRequest)
{
    const Request_1404F7280* pLocal = pRequest;
    int nUnitId = pLocal->n02;
    UNIT* pUnit = (UNIT*)UnitGetFromId(nUnitId, pLocal->n01);
    if (!pUnit)
        return;
    int nType = UnitGetType(pUnit);
    if (nType == 0 || nType == 1)
        sub_000000014049CF60(pUnit, pLocal->n0F, pLocal->n11, 0, 0, 0);
    int nSkill = pLocal->n06;
    unsigned short nFirst = pLocal->n0B;
    unsigned short nSecond = pLocal->n0D;
    unsigned short nExtra = pLocal->n13;
    sub_0000000140732930(pUnit, (unsigned short)nSkill, (int)pLocal->n0A, nFirst, nSecond, nExtra);
}

// 0x00000001404F73A0
void SCMD_HandleUnitCastOnTarget(UNIT* pArg1, Object_1404F73A0* pArg2)
{
    Object_1404F73A0* pLocal1 = pArg2;
    unsigned short nLocal2 = pLocal1->n06;
    int nLocal3 = pLocal1->n0A;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hSrc", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xBBB), 0));
    if (!pArg1)
        return;
    int nLocal4 = UnitGetType(pArg1);
    if (nLocal4 == 0 || nLocal4 == 1)
        sub_000000014049CF60(pArg1, pLocal1->n0E, pLocal1->n10, 0, 0, 0);
    Object_1404F73A0_1 tLocal5 = {};
    tLocal5.n00 = nLocal2;
    tLocal5.n08 = -1;
    tLocal5.n10 = pLocal1->n09;
    tLocal5.n18 = nLocal3;
    tLocal5.n20 = pLocal1->n08;
    sub_000000014049C1C0(22, pArg1, &tLocal5, 1, 0);
}

// 0x00000001404F7500
void sub_00000001404F7500(UNIT* pArg1, Object_1404F7500* pArg2)
{
    Object_1404F7500* pLocal1 = pArg2;
    unsigned int nLocal2 = pLocal1->n06;
    unsigned short nLocal3 = pLocal1->n0B;
    unsigned short nLocal4 = pLocal1->n0D;
    (void)(pArg1 || (_wassert((wchar_t const*)L"hSrc", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xBD9), 0));
    if (!pArg1)
        return;
    int nLocal5 = UnitGetType(pArg1);
    if (nLocal5 == 0 || nLocal5 == 1)
        sub_000000014049CF60(pArg1, pLocal1->n0F, pLocal1->n11, 0, 0, 0);
    Object_1404F7500_1 tLocal6 = {};
    tLocal6.p00 = (void*)(unsigned long long)nLocal2;
    tLocal6.n08 = -1;
    tLocal6.n10 = nLocal3;
    tLocal6.n18 = nLocal4;
    tLocal6.n20 = pLocal1->n0A;
    sub_000000014049C1C0(21, pArg1, &tLocal6, 1, 0);
}

// 0x00000001404F7670
void sub_00000001404F7670(void* pArg1, void* pArg2)
{
    Object_1404F7670* pLocal1 = (Object_1404F7670*)pArg2;
    unsigned int nLocal2 = pLocal1->n06;
    unsigned short nLocal3 = pLocal1->n0B;
    unsigned short nLocal4 = pLocal1->n0D;
    unsigned short nLocal5 = pLocal1->n0F;
    unsigned short nLocal6 = pLocal1->n11;
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xBF9), 0);
    if (!pArg1)
    {
        return;
    }
    Object_1404F7670_1 tLocal7;
    __stosb((unsigned char*)(&tLocal7), 0, 68);
    __stosb((unsigned char*)(&tLocal7.n44), 0, 60);
    tLocal7.p00 = (void*)(unsigned long long)nLocal2;
    tLocal7.n08 = -1;
    tLocal7.n10 = nLocal3;
    tLocal7.n18 = nLocal4;
    tLocal7.n20 = pLocal1->n0A;
    unsigned char nLocal8 = pLocal1->n15;
    tLocal7.n38 = nLocal8;
    tLocal7.n39 = pLocal1->n16;
    tLocal7.n3C = nLocal5;
    tLocal7.n40 = nLocal6;
    memcpy(&tLocal7.n44, &pLocal1->n17, (unsigned long long)(unsigned int)nLocal8 << 2);
    int nLocal9 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC12);
    int nLocal10 = UnitGetType((UNIT*)pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC10, (void*)"Unit Processing Function:\tsSCmd_SkillXYPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal10, nLocal9, 21);
    sub_000000014049CF60(pArg1, nLocal5, nLocal6, 0, 0, 0);
    int nLocal11 = 1;
    sub_000000014049C1C0(21, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal7), 1, 1);
}

// 0x00000001404F78F0
void sub_00000001404F78F0(void* pArg1, void* pArg2)
{
    Object_1404F78F0* pLocal1 = (Object_1404F78F0*)pArg2;
    unsigned short nLocal2 = pLocal1->n06;
    int nLocal3 = pLocal1->n0A;
    unsigned short nLocal4 = pLocal1->n0E;
    unsigned short nLocal5 = pLocal1->n10;
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC25), 0);
    if (!pArg1)
    {
        return;
    }
    Object_1404F78F0_1 tLocal6;
    __stosb((unsigned char*)(&tLocal6), 0, 68);
    __stosb((unsigned char*)(&tLocal6.n44), 0, 60);
    tLocal6.n00 = nLocal2;
    tLocal6.n08 = -1;
    tLocal6.n10 = pLocal1->n09;
    tLocal6.n18 = nLocal3;
    tLocal6.n20 = pLocal1->n08;
    unsigned char nLocal7 = pLocal1->n14;
    tLocal6.n38 = nLocal7;
    tLocal6.n39 = pLocal1->n15;
    tLocal6.n3C = nLocal4;
    tLocal6.n40 = nLocal5;
    memcpy(&tLocal6.n44, &pLocal1->n16, (unsigned long long)(unsigned int)nLocal7 << 2);
    int nLocal8 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC3E);
    int nLocal9 = UnitGetType((UNIT*)pArg1);
    sub_0000000140A26260(1, 1, 1, 8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xC3C, (void*)"Unit Processing Function:\tsSCmd_SkillIDPath\tType:\t%d\tID:\t%u\tMode:\t%d", nLocal9, nLocal8, 22);
    sub_000000014049CF60(pArg1, nLocal4, nLocal5, 0, 0, 0);
    int nLocal10 = 1;
    sub_000000014049C1C0(22, (UNIT*)pArg1, (Object_14049C1C0*)(&tLocal6), 1, 1);
}

// 0x00000001404F7B60
void Handle_SCMD_CHATSTART(void* pArg1)
{
    Object_1404F7B60_1* pLocal1 = (Object_1404F7B60_1*)pArg1;
    Object_1404F7B60 tLocal2;
    tLocal2.n00 = pLocal1->n00;
    tLocal2.n01 = pLocal1->n01;
    tLocal2.n02 = pLocal1->n02;
    tLocal2.n03 = pLocal1->n03;
    tLocal2.n04 = pLocal1->n04;
    tLocal2.n08 = pLocal1->n08;
    tLocal2.n09 = pLocal1->n09;
    void* pLocal3 = &pLocal1->n0A;
    SStrCopySafe(&tLocal2.n0A, pLocal3, (void*)61);
    pLocal3 = (char*)pLocal3 + ((unsigned long long(*)(const char*))SStrLen)((char const*)pLocal3) + 1;
    SStrCopySafe(&tLocal2.n47, pLocal3, (void*)256);
    sub_00000001405F9360(&tLocal2);
}

// 0x00000001404F7C60
void Handle_SCMD_CHATEND(void* pArg1)
{
    Object_1404F7C60 tLocal1;
    memcpy(&tLocal1, pArg1, 6);
    sub_00000001405F9D40(&tLocal1);
}

// 0x00000001404F7CA0
void Handle_SCMD_SYSTEMMSG(void* pArg1)
{
    Object_1404F7CA0 tLocal1;
    memcpy(&tLocal1, pArg1, 34);
    sub_00000001405F82F0(&tLocal1);
}

// 0x00000001404F7CF0
void Handle_SCMD_PRESETTALK(void* pArg1)
{
    Object_1404F7CF0 tLocal1;
    memcpy(&tLocal1, pArg1, 40);
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
    }
    sub_00000001405F8120((Object_1405F8120*)(&tLocal1));
}

// 0x00000001404F7D60
void Handle_SCMD_TRANSACTION_RESULTS(void* pArg1)
{
    Object_1404F7D60 tLocal1;
    memcpy(&tLocal1, pArg1, 15);
    sub_00000001404B9600((Object_1404B9600*)(&tLocal1));
}

// 0x00000001404F7DB0
void Handle_SCMD_CORRECT_PATH(void* pArg1)
{
    Object_1404F7DB0 tLocal1;
    memcpy(&tLocal1.nD0, pArg1, 206);
    unsigned short nLocal2 = tLocal1.nD1;
    unsigned short nLocal3 = tLocal1.nD3;
    unsigned char nLocal4 = tLocal1.nD5;
    tLocal1.nCC = nLocal4;
    tLocal1.nCD = nLocal4 > 0;
    Object_1404F7DB0_1 tLocal5;
    tLocal5.n00 = nLocal2;
    tLocal5.n02 = nLocal3;
    tLocal1.n00 = *(int*)((char*)&tLocal5 + 0);
    if (nLocal4 > 0)
    {
        memcpy(&((At_4*)&tLocal1)->b, &tLocal1.nD6, (unsigned long long)(unsigned int)nLocal4 << 2);
    }
    void* pLocal6 = UnitGetControl(UnitGetControlIndex());
    Object_1404F7DB0_2* pLocal7 = (Object_1404F7DB0_2*)UnitGetPath((UNIT*)pLocal6);
    Object_1404F7DB0_3* snapshotCollection = (Object_1404F7DB0_3*)pLocal7->p388;
#line 3249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    BC_ASSERT(snapshotCollection);
    int nLocal9 = (snapshotCollection->n160 + 1) % 8;
    for (; nLocal9 != snapshotCollection->n160; nLocal9 = (nLocal9 + 1) % 8)
    {
        if ((unsigned int)(*(int*)((char*)snapshotCollection + ((long long)nLocal9 * 44) + 8)) >= (unsigned int)sub_000000014036AD40())
        {
            break;
        }
    }
    if (*(int*)((char*)snapshotCollection + ((long long)nLocal9 * 44) + 8) == sub_000000014036AD40())
    {
        unsigned int nLocal12 = sub_00000001409E8CC0(pLocal7);
        Object_1404F7DB0_5* pLocal13 = (Object_1404F7DB0_5*)(sub_00000001404A13E0((UNIT*)pLocal6) && PATH_GetNumberOfPathPoints((D2DynamicPathStrc*)pLocal7) > 0 ? (void*)(&pLocal7->aC8[PATH_GetNumberOfPathPoints((D2DynamicPathStrc*)pLocal7) - 1]) : (void*)(&nLocal12));
        unsigned int nLocal14 = pLocal13->n00;
        unsigned int nLocal15 = ((Object_1404F7DB0_6*)snapshotCollection)[nLocal9].n04;
        Object_1404F7DB0_8* pLocal16 = (Object_1404F7DB0_8*)(nLocal4 > 0 ? (void*)((char*)&tLocal1 + 4 + (long long)(nLocal4 - 1) * 4) : (void*)(&tLocal1));
        Object_1404F7DB0_7 tLocal17;
        tLocal17.n00 = pLocal16->n00;
        void* pLocal18 = sub_0000000140B085C0(nLocal12);
        void* pLocal19 = sub_0000000140B085C0(nLocal14);
        void* pLocal20 = sub_0000000140B085C0(nLocal15);
        void* pLocal21 = sub_0000000140B085C0(tLocal17.n00);
        if (false)
        {
            sub_0000000140501E10(&pLocal19);
        }
        if (false)
        {
            sub_0000000140501E10(&pLocal21);
        }
        float fLocal22 = 4.0f;
        void* pLocal23 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal20), (Object_140388C40_2*)(&pLocal21));
        void* pLocal24 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal19), (Object_140388C40_2*)(&pLocal21));
        bool nLocal25 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal23), (Object_140508DE0_1*)(&pLocal24)) > 0.0f;
        bool nLocal26 = sub_0000000140508E30((Object_140508E30*)(&pLocal23)) > 4.0f && sub_0000000140508E30((Object_140508E30*)(&pLocal24)) > 4.0f && nLocal25;
        if (nLocal26 && nLocal4 > 0)
        {
            void* pLocal27 = sub_0000000140B085C0(tLocal1.n00);
            void* pLocal28 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal21), (Object_140388C40_2*)(&pLocal27));
            void* pLocal29 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal18), (Object_140388C40_2*)(&pLocal21));
            nLocal26 = sub_0000000140508DE0((Object_140508DE0*)(&pLocal28), (Object_140508DE0_1*)(&pLocal29)) > 0.0f;
        }
        if (nLocal26)
        {
            unsigned int nLocal30 = UnitGetMode((UNIT const*)pLocal6);
            void* pLocal31 = 0;
            int nLocal32 = 0;
            int nLocal33 = 0;
            unsigned char nLocal34 = 0;
            if ((unsigned int)sub_0000000140AD4420((D2DynamicPathStrc*)pLocal7) > (unsigned int)sub_000000014036AD40())
            {
                nLocal34 = (unsigned char)sub_00000001404A2A70((UNIT*)pLocal6, &nLocal30, (UNIT*)pLocal31, &nLocal32, &nLocal33);
            }
            unsigned char nLocal35 = 0;
            sub_000000014039E770(pLocal6, *(unsigned short*)((char*)&tLocal17 + 0), *(unsigned short*)((char*)&tLocal17 + 2), 0);
            UnitsForceSyncToServerState();
            if (nLocal34)
            {
                sub_00000001404A2B40(pLocal6, nLocal30, (UNIT*)pLocal31, nLocal32, nLocal33);
            }
            return;
        }
        if (nLocal4 > 0)
        {
            sub_0000000140AD3560(pLocal6, (Object_140AD3560*)pLocal7, (PathTrail*)(&tLocal1), sub_000000014036AD40(), sub_00000001404A13E0((UNIT*)pLocal6) && sub_00000001409E9F30((Object_1409E9F30*)pLocal7) ? true : false);
        }
    }
}

// 0x00000001404F83D0
void Handle_SCMD_PLAY_SOUND(Object_1404F83D0* pArg1)
{
    Object_1404F83D0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    short nLocal3 = pLocal1->n06;
    UNITSND_PlayEventSound(nLocal2, pLocal1->n01, nLocal3);
}

// 0x00000001404F8420
void Handle_SCMD_ECHOCLOOP(void* pArg1)
{
    Object_1404F8420* pLocal1 = (Object_1404F8420*)pArg1;
    int nLocal2 = pLocal1->n01;
    sub_000000014036AD50(nLocal2);
    void* pLocal3 = UnitGetControl(UnitGetControlIndex());
    if (pLocal3)
    {
        sub_00000001404A0B50(pLocal3, (unsigned int)nLocal2);
    }
}

// 0x00000001404F8480
void Handle_SCMD_ITEMUPDATESTAT(Object_1404F8480* pArg1)
{
    Object_1404F8480* pLocal1 = pArg1;
    D2BitBufferStrc tLocal2;
    D2BitBufferStrc* pLocal3 = &tLocal2;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(pLocal3, &pLocal1->n02, (void*)((unsigned long long)(unsigned int)pLocal1->n01 - 2));
    int nLocal4 = sub_0000000140506B70(pLocal3);
    unsigned char nLocal5 = BITMANIP_Read(pLocal3, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xD2E);
    int nLocal6 = BITMANIP_Read(pLocal3, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xD2F);
    int nLocal7 = sub_0000000140506B70(pLocal3);
    unsigned short nLocal8 = ((unsigned short(*)(void*))sub_0000000140506C50)(pLocal3);
    sub_0000000140650BE0(nLocal4, nLocal5, nLocal6, nLocal7, nLocal8);
}

// 0x00000001404F8570
void Handle_SCMD_SETSPELLICON(void* pArg1)
{
    Object_1404F8570 tLocal1;
    memcpy(&tLocal1, pArg1, 3);
    sub_000000014064FF50(&tLocal1);
}

// 0x00000001404F85B0
void Handle_SCMD_ITEMSETFLAG(void* pArg1)
{
    Object_1404F85B0 tLocal1;
    memcpy(&tLocal1, pArg1, 13);
    sub_0000000140650650(&tLocal1);
}

// 0x00000001404F8640
void Handle_SCMD_ITEMUPDATEMODIFIERS(void* pArg1)
{
    Object_1404F8640 tLocal1;
    memcpy(&tLocal1, pArg1, 11);
    sub_00000001406506D0(&tLocal1, 1);
}

// 0x00000001404F86A0
void Handle_SCMD_ITEMUPDATEREQUIREMENTSMET(void* pArg1)
{
    Object_1404F86A0 tLocal1;
    memcpy(&tLocal1, pArg1, 11);
    sub_0000000140650720(&tLocal1);
}

// 0x00000001404F86F0
void Handle_SCMD_ACTTIMEOFDAY(Object_1404F86F0* pArg1)
{
    Object_1404F86F0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n05;
    if ((void*)gpGlobal_007A0634 != (void*)sub_00000001409F3FA0(UnitGetControl(UnitGetControlIndex())))
        return;
    int nLocal4 = pLocal1->n09;
    void* pLocal5 = UnitGetCenterRoom();
    sub_0000000140A0A230(UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion, (D2DrlgActStrc*)gpGlobal_007A0634, (ROOM*)pLocal5, nLocal2, nLocal3, nLocal4);
    sub_000000014039C260();
    SCMD_RefreshUnitItems((UNIT*)(UnitGetControl(UnitGetControlIndex())));
}

// 0x00000001404F87F0
void Handle_SCMD_QUESTDATA(void* pArg1)
{
    Object_1404F87F0 tLocal1;
    memcpy(&tLocal1, pArg1, 15);
    for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < 6; ++nLocal2)
    {
    }
    sub_00000001407360A0(&tLocal1);
}

// 0x00000001404F8890
void Handle_SCMD_DEBUGDATA(void* pArg1)
{
    Object_1404F8890 tLocal1 = {};
    memcpy(&tLocal1, pArg1, 18);
    if (Byte(tLocal1.n01) != Byte(0) ? true : false)
    {
        sub_0000000140562AF0((Object_140562AF0_1*)(&tLocal1));
        return;
    }
    sub_0000000140562C30(&tLocal1);
}

// 0x00000001404F8920
void Handle_SCMD_DEBUGDATABLOCK(void* pArg1)
{
    Object_1404F8920 tLocal1 = {};
    memcpy(&tLocal1, pArg1, 512);
    sub_0000000140562B80((Object_140562B80_1*)(&tLocal1));
}

// 0x00000001404F89C0
void Handle_SCMD_ADDTOMERCENARYLIST(void* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"pbCmd", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xDD8), 0));
    Object_1404F89C0 tLocal1;
    memcpy(&tLocal1, pArg1, 7);
    sub_00000001404B9860(&tLocal1);
}

// 0x00000001404F8A20
void Handle_SCMD_CHANGEMONSTERUNIT(void* pArg1)
{
    Object_1404F8A20* pLocal1 = (Object_1404F8A20*)pArg1;
    int nLocal2 = pLocal1->n01;
    unsigned short nLocal3 = pLocal1->n06;
    unsigned short nLocal4 = pLocal1->n08;
    unsigned short nLocal5 = pLocal1->n0A;
    unsigned short nLocal6 = pLocal1->n0C;
    if (pLocal1->n05 == 1)
    {
        void* pLocal7 = UnitGetFromId(nLocal2, 1);
        if (!pLocal7)
        {
            return;
        }
        sub_0000000140A80910(pLocal7, nLocal3);
        void* pLocal8 = ((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pLocal7);
        ((unsigned char*)pLocal8)[0] = *(unsigned char*)((char*)&nLocal4 + 0);
        ((unsigned char*)pLocal8)[1] = (unsigned char)(nLocal4 >> 8);
        ((unsigned char*)pLocal8)[2] = *(unsigned char*)((char*)&nLocal5 + 0);
        if (nLocal6)
        {
            MonsterUniqueSetFlag((UNIT*)pLocal7, 4, 1);
        }
        MonsterUniqueSetFlag((UNIT*)pLocal7, 8, 1);
        sub_0000000140691D40(pLocal7);
        return;
    }
    else
    {
        if (pLocal1->n05 == 2)
        {
            void* pLocal9 = UnitGetFromId(nLocal2, 1);
            if (!pLocal9)
            {
                return;
            }
            unsigned short nLocal10 = 0;
            for (; nLocal10 < 16; ++nLocal10)
            {
                unsigned short nLocal12 = (unsigned short)(1 << (unsigned int)nLocal10);
                if (nLocal4 & nLocal12)
                {
                    MonsterUniqueSetFlag((UNIT*)pLocal9, nLocal12, 1);
                }
            }
            sub_0000000140A80910(pLocal9, nLocal3);
            unsigned char nLocal13 = 9;
            Object_1404F8A20_2 tLocal14;
            sub_0000000140504970(&tLocal14, &pLocal1->n0F, (void*)(unsigned long long)(unsigned int)((Object_1404F8A20_1*)sub_00000001405030E0((Object_1405030E0*)(&pLocal1->n0E), (Object_1405030E0_1*)(&nLocal13)))->n00);
            sub_0000000140691E80(pLocal9, &tLocal14);
        }
    }
}

// 0x00000001404F8C90
void* Handle_SCMD_NEWPLAYERUNIT(Object_1404F8C90* pArg1)
{
    Object_1404F8C90* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    unsigned short nLocal3 = pLocal1->n43;
    unsigned short nLocal4 = pLocal1->n45;
    unsigned char nLocal5 = GetGlobalInitParams().gameVersion;
    return sub_000000014039ABF0(nLocal5, nLocal2, pLocal1->n05, nLocal3, nLocal4, &pLocal1->an06[0]);
}

// 0x00000001404F8D30
void Handle_SCMD_NEWCLIENT(Object_1404F8D30* pArg1)
{
    Object_1404F8D30* pLocal1 = pArg1;
    void* pLocal2 = pLocal1->p03;
    int nLocal3 = pLocal1->n0B;
    short nLocal4 = pLocal1->n4D;
    short nLocal5 = pLocal1->n4F;
    short nLocal6 = pLocal1->n51;
    unsigned short nLocal7 = pLocal1->n53;
    short nLocal8 = pLocal1->n55;
    void* pLocal9 = pLocal1->p57;
    Object_1404F8D30_1* pLocal10 = (Object_1404F8D30_1*)(&pLocal1->n5F);
    void* pLocal11 = &pLocal10->an01[strlen((const char*)pLocal10)];
    sub_000000014050D030(pLocal2, nLocal3, pLocal1->n0F, &pLocal1->n10, nLocal4, nLocal5, nLocal6, nLocal7, nLocal8, pLocal10, pLocal11, pLocal9);
}

// 0x00000001404F8E90
void Handle_SCMD_REMOVECLIENT(Object_1404F8E90* pArg1)
{
    Object_1404F8E90* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    sub_000000014050D860(nLocal2);
}

// 0x00000001404F8F40
void Handle_SCMD_WELCOME_BACK(void* pArg1)
{
    Object_1404F8F40 tLocal1;
    memcpy(&tLocal1, pArg1, 26);
    sub_00000001404BA650((Object_1404BA650*)(&tLocal1));
}

// 0x00000001404F8F90
void Handle_SCMD_CLEARINVENTORY(Object_1404F8F90* pArg1)
{
    Object_1404F8F90* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    void* pLocal3 = UnitGetFromId(nLocal2, pLocal1->n01);
    if (pLocal3)
        sub_000000014039F5E0(pLocal3, 0);
}

// 0x00000001404F8FF0
void Handle_SCMD_PORTALFLAGS(void* pArg1)
{
    Object_1404F8FF0* pLocal1 = (Object_1404F8FF0*)pArg1;
    unsigned int nLocal2 = pLocal1->n01;
    void* pLocal3 = UnitGetControl(UnitGetControlIndex());
    pLocal3 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xE98), 0);
    UnitSetPortalFlags((UNIT*)pLocal3, nLocal2);
}

// 0x00000001404F9060
void Handle_SCMD_SETWARPDEST(void* pArg1)
{
    Object_1404F9060 tLocal1;
    memcpy(&tLocal1, pArg1, 12);
    UnitGetControl(UnitGetControlIndex()) || (_wassert(L"UnitGetControl()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xEA6), 0);
    sub_0000000140656C40((Object_140656C40*)(&tLocal1));
}

// 0x00000001404F90E0
void sSCmd_VideoPlay(void* pArg1)
{
    Object_1404F90E0* pLocal1 = (Object_1404F90E0*)pArg1;
    LogWrite("\"Videos\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xEAF, "sSCmd_VideoPlay: Received server message to play video '%s'", sub_0000000140487150(pLocal1->n01));
    sub_00000001404871B0(pLocal1->n01);
}

// 0x00000001404F9150
void Handle_SCMD_WAYPOINTLIST(void* pArg1)
{
    Object_1404F9150 tLocal1;
    memcpy(&tLocal1, pArg1, 17);
    sub_00000001406A1D80((Object_1406A1D80*)(&tLocal1));
}

// 0x00000001404F91A0
void sSCmd_VisitWaypointResponse(void* pArg1)
{
    Object_1404F91A0 tLocal1;
    memcpy(&tLocal1, pArg1, 4);
    if (tLocal1.n01)
    {
        DebugTrace((char const*)"WARNING: sSCmd_VisitWaypointResponse, Failed to visit a waypoint!  LevelId: %u, Result: %d\n", tLocal1.n02, tLocal1.n01);
        return;
    }
    int nLocal2 = UnitGetControlIndex();
    unsigned char nLocal3 = GetGlobalInitParams().gameVersion;
    sub_00000001403ACCE0(nLocal3, nLocal2, tLocal1.n02);
}

// 0x00000001404F9220
void Handle_SCMD_SCORE_UPDATE(Object_1404F9220* pArg1)
{
    Object_1404F9220* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    short nLocal3 = pLocal1->n05;
    sub_000000014050DCD0(nLocal2, nLocal3);
}

// 0x00000001404F9280
static void sub_00000001404F9280(int nArg1, int nArg2, Object_1404F9280* pArg3)
{
    if (((bool(*)(int, void*))sub_000000014063C510)(nArg1, pArg3))
        return;
    void* pLocal1 = UnitGetFromId(pArg3->n2C, pArg3->n30);
    sub_0000000140706980(pLocal1, nArg1, nArg2, pArg3, 0);
}

// 0x00000001404F92F0
static void sub_00000001404F92F0(Object_1404F92F0* pArg1)
{
    int nLocal1 = pArg1->n08;
}

// 0x00000001404F9310
static void* sub_00000001404F9310(void* pArg1, void* pArg2)
{
    Object_1404F9310 tLocal1;
    tLocal1 = *(Object_1404F9310*)pArg2;
    sub_00000001404F92F0((Object_1404F92F0*)(&tLocal1));
    *(Object_1404F9310*)pArg1 = tLocal1;
    return pArg1;
}

// 0x00000001404F9370
void Handle_SCMD_CREATEMISSILE(void* pArg1)
{
    Object_1404F9370* pLocal1 = (Object_1404F9370*)pArg1;
    unsigned char nLocal2 = pLocal1->n14;
#line 3899 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    BC_ASSERT_TEXT(nLocal2 <= 5, "bCount <= MAX_PACKED_MISSILES");
    Object_1404F9370_1 tLocal3;
    tLocal3.n00 = pLocal1->n05;
    int nLocal4 = pLocal1->n09;
    unsigned short nLocal5 = pLocal1->n0D;
    int nLocal6 = pLocal1->n10;
    unsigned char nLocal7 = pLocal1->n0F;
    unsigned short nLocal8 = 0;
    for (; nLocal8 < nLocal2; ++nLocal8)
    {
        Object_1404F9370_5* pLocal9 = (Object_1404F9370_5*)(&pLocal1->a15[nLocal8]);
        Object_1404F9370_4 tLocal10;
        *(Object_1404F9370_3*)(&tLocal3.n04) = *(Object_1404F9370_3*)sub_00000001404F9310(&tLocal10, &pLocal9->n33);
        Object_1404F9370_3 tLocal11;
        tLocal11 = *(Object_1404F9370_3*)(&tLocal3.n04);
        Object_1404F9370_7 tLocal12;
        sub_0000000140503740((Object_140503740*)g_0000000149D6D180, sub_0000000140504CC0((Object_140504CC0*)(&tLocal12), nLocal5, pLocal9->n0E, pLocal9->n12, pLocal9->n16 + pLocal9->n0E, pLocal9->n17 + pLocal9->n12, pLocal9->n00, pLocal9->n04, pLocal9->n08, pLocal9->n09, pLocal9->n0D, pLocal9->n1A, pLocal9->n18, nLocal6, nLocal7, pLocal9->n1C, pLocal9->n1D, pLocal9->n1E, pLocal9->n22, pLocal9->n26, pLocal9->n2A, pLocal9->n2B, pLocal9->n2F, &tLocal11), &tLocal3, &nLocal4);
    }
}

// 0x00000001404F96C0
void Handle_SCMD_DEBUGUPDATEMISSILE(Object_1404F96C0* pArg1)
{
    Object_1404F96C0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n03;
    int nLocal3 = pLocal1->n07;
    unsigned short nLocal4 = pLocal1->n01;
    int nLocal5 = pLocal1->n0B;
    int nLocal6 = pLocal1->n0F;
    Object_1404F96C0_1 tLocal7;
    memset(&tLocal7, 0, 20);
    tLocal7.n04 = nLocal2;
    tLocal7.n08 = nLocal3;
    tLocal7.n00 = nLocal4;
    tLocal7.n0C = nLocal6;
    sub_000000014061BEF0(nLocal5, &tLocal7);
}

// 0x00000001404F9780
void Handle_SCMD_MISSILEHIT(Object_1404F9780* pArg1)
{
    Object_1404F9780* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n05;
    unsigned char nLocal4 = pLocal1->n09;
    void* pLocal5 = UnitGetFromId(nLocal2, 3);
    if (!pLocal5)
        return;
    void* pLocal6 = UnitGetFromId(nLocal3, nLocal4);
    if (!pLocal6)
        return;
    void* pLocal7 = nullptr;
    sub_0000000140619D70(pLocal5, pLocal6, pLocal7);
}

// 0x00000001404F9820
void Handle_SCMD_REMOVEMISSILE(Object_1404F9820* pArg1)
{
    Object_1404F9820* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    void* pLocal3 = UnitGetFromId(nLocal2, 3);
    if (pLocal3)
    {
        sub_000000014061A0D0(pLocal3);
        return;
    }
    int nLocal4;
    int nLocal5 = *(int*)sub_0000000140504450(&nLocal4, &nLocal2);
    int nLocal6 = nLocal5;
    void* pLocal7 = sub_0000000140509360(g_0000000149D6D180);
    void* pLocal8 = sub_0000000140508F00(g_0000000149D6D180);
    void* pLocal9 = sub_0000000140503E00((Object_140506140*)((Object_140503E00*)pLocal8), (Object_140506140*)((Object_140503E00*)pLocal7), nLocal6);
    if (pLocal9 != sub_0000000140509360(g_0000000149D6D180))
        sub_0000000140509470((Object_140509470_1*)g_0000000149D6D180, pLocal9, sub_0000000140509360(g_0000000149D6D180));
}

// 0x00000001404F9900
void Handle_SCMD_SYNCHDEADBODY(void* pArg1)
{
    Object_1404F9900 tLocal1;
    memcpy(&tLocal1, pArg1, 10);
    sub_000000014049FD50(&tLocal1);
}

// 0x00000001404F9950
void Handle_SCMD_UPDATEROSTER(Object_1404F9950* pArg1)
{
    Object_1404F9950* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    short nLocal3 = pLocal1->n05;
    short nLocal4 = pLocal1->n07;
    short nLocal5 = pLocal1->n09;
    unsigned short nLocal6 = pLocal1->n0B;
    sub_000000014050D6D0(nLocal2, nLocal3, nLocal4, nLocal5, nLocal6);
}

// 0x00000001404F99E0
static void sub_00000001404F99E0()
{
    if (sub_0000000140509290(g_0000000149D6D198))
        return;
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    if (pLocal1)
    {
        pLocal2 = ROSTER_FindRosterUnitById(((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFE8));
        if (!pLocal2)
        {
            ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFEB, (char const*)"Couldn't find roster ENTRY for SELF %u; delaying queued", ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFEB));
            return;
        }
        pLocal3 = pLocal3 && strlen((const char*)pLocal3) > 0 ? pLocal3 : ((void*(*)(void*))sub_000000014050AF10)(pLocal2);
        pLocal3 = pLocal3 && strlen((const char*)pLocal3) > 0 ? pLocal3 : ((void*(*)(void*))sub_000000014050AF90)(pLocal2);
        if (!pLocal3 || !strlen((const char*)pLocal3))
        {
            ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"ClientShare\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFF3, (char const*)"Couldn't find roster NAME for SELF %u; delaying queued", ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFF3));
            return;
        }
    }
    Object_140509310_1_inF99E0 tLocal4;
    sub_0000000140504C60(&tLocal4);
    sub_0000000140504030(g_0000000149D6D198, &tLocal4);
    if (!pLocal1)
    {
        ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFFE, (char const*)"Couldn't control unit for SELF %u; ignoring all queued", ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xFFE));
        sub_00000001405051E0(&tLocal4);
        return;
    }
    Object_1404F99E0 tLocal5 = {};
    Object_140509310_1_inF99E0* pLocal6 = &tLocal4;
    Object_1404F99E0_1* pLocal7 = (Object_1404F99E0_1*)sub_0000000140508EC0(pLocal6);
    for (Object_1404F99E0_1* pLocal8 = (Object_1404F99E0_1*)((void*(*)(Object_140509310_1_inF99E0*))sub_0000000140509310)(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_1404F99E0_1* pLocal9 = pLocal7;
        void* pLocal10 = sub_000000014039A0F0(&pLocal9->n08);
        void* pLocal11 = sub_0000000140486430(&pLocal9->n08);
        memcpy(&tLocal5, pLocal11, (unsigned long long)pLocal10);
        void* pLocal12 = ((void*(*)(int, int))UnitGetFromId)(tLocal5.n01, 0);
        if (!pLocal12)
        {
            ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x100B, (char const*)"Saw Client Share for unknown ID %u ignoring", tLocal5.n01);
            continue;
        }
        int nLocal13 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x100F) == tLocal5.n01 ? 1 : 0;
        if (nLocal13 != 0)
        {
            ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1012, (char const*)"Saw echo client share, ignoring");
            continue;
        }
        void* pLocal14 = ROSTER_FindRosterUnitById(tLocal5.n01);
        if (!pLocal14)
        {
            if (pLocal9->n00 < 10)
            {
                ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x101B, (char const*)"Couldn't find roster ENTRY for unit %u Retry %d of %d", tLocal5.n01, pLocal9->n00 + 1, 10);
                void* pLocal15 = sub_0000000140503BC0(&pLocal9->n08);
                int nLocal16 = pLocal9->n00 + 1;
                sub_0000000140503630(g_0000000149D6D198, &nLocal16, pLocal15);
            }
            else
                ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1021, (char const*)"Couldn't find roster ENTRY for unit %u; ignoring; out of retries at count %d of %d", tLocal5.n01, pLocal9->n00 + 1, 10);
            continue;
        }
        void* pLocal17 = ((void*(*)(void*))sub_000000014050AF10)(pLocal14);
        pLocal17 = pLocal17 && strlen((const char*)pLocal17) > 0 ? pLocal17 : ((void*(*)(void*))sub_000000014050AF90)(pLocal14);
        if (!pLocal17 || !strlen((const char*)pLocal17))
        {
            ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"ClientShare", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x102A, (char const*)"Roster entry for user %u has empty name, retrying", tLocal5.n01);
            sub_0000000140503520((Object_140503520*)g_0000000149D6D198, &pLocal9->n00, sub_0000000140503BC0(&pLocal9->n08));
            continue;
        }
        int nLocal18 = 0;
        if (tLocal5.n05 < 2)
            nLocal18 = tLocal5.n05;
        Object_1404F99E0_2 tLocal19;
        switch (nLocal18)
        {
        case 1:
            sub_000000014197B820(&tLocal5.an07[0], tLocal5.n06, pLocal17, pLocal3);
            break;
        default:
            ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"\"ClientShare\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x103E, (char const*)"IGNORING share for (`%u` `%s`) was type %u; len %u; Was Echo? %s", tLocal5.n01, pLocal17, tLocal5.n05, tLocal5.n06, nLocal13 != 0 ? (void*)"TRUE" : (void*)"FALSE");
        }
    }
    sub_00000001405051E0(&tLocal4);
}

// 0x00000001404FA0E0
void Handle_SCMD_CLIENTSHARE(Object_1404FA0E0* pArg1)
{
    long long nLocal1 = (long long)(pArg1->n06 - 1) + 8;
    Object_1404FA0E0_1 tLocal2;
    sub_0000000140385710(&tLocal2);
    sub_00000001403990B0(&tLocal2, (void*)nLocal1);
    void* pLocal3;
    void* pLocal4;
    ((void*(*)(void*, void*, void*, void*))sub_0000000140503360)(&pLocal3, pArg1, (void*)((long long)pArg1 + nLocal1), *(void**)sub_0000000140502C40(&pLocal4, &tLocal2));
    void* pLocal5 = sub_0000000140503BC0(&tLocal2);
    int nLocal6 = 0;
    sub_0000000140503630(g_0000000149D6D198, &nLocal6, pLocal5);
    sub_00000001403871B0(&tLocal2);
}

// 0x00000001404FA190
void Handle_SCMD_SERVERVER(void* pArg1)
{
    Group_1404FA190_1 tGroup1;

    memcpy(&tGroup1.tLocal1.n04, pArg1, 5);
    sub_000000014036A040(tGroup1.tLocal1.n05);
    if ((unsigned int)sub_000000014036A060() > 1)
    {
        LogWrite("\"ServerVer\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1065, "Saw ServerVersion");
        sub_0000000140385710(&tGroup1.tLocal2);
        sub_000000014197B7E0(&tGroup1.tLocal2);
        if (sub_0000000140509210(&tGroup1.tLocal2))
        {
            LogWrite("\"ServerVer\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x106B, "Empty History Key");
            sub_00000001403871B0(&tGroup1.tLocal2);
            return;
        }
        LogWrite("\"ServerVer\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x106F, "Sending History Key");
        tGroup1.tLocal1.n00 = (unsigned char)(long long)sub_000000014039A0F0(&tGroup1.tLocal2);
        tGroup1.tLocal1.p10 = sub_0000000140486430(&tGroup1.tLocal2);
        sub_0000000140483290(1, tGroup1.tLocal1.p10, tGroup1.tLocal1.n00);
        sub_00000001403871B0(&tGroup1.tLocal2);
    }
}

// 0x00000001404FA2C0
void Handle_SCMD_TRADEEVENT(Object_1406A7C30* pArg1)
{
#line 4220 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    BC_ASSERT_TEXT(pArg1->n00 == 46, "*pbCmd == SCMD_TRADEEVENT");
    Object_1406A7C30* pLocal1 = pArg1;
    switch (Byte(pLocal1->n01))
    {
    case Byte(1):
        sub_00000001406A5440(pArg1);
        break;
    case Byte(3):
        sub_00000001406A54C0(pArg1);
        break;
    case Byte(5):
        sub_00000001406A55B0(pArg1);
        break;
    case Byte(4):
        sub_00000001406A5600(pArg1);
        break;
    case Byte(2):
        sub_00000001406A5660(pArg1);
    }
}

// 0x00000001404FA3B0
void Handle_SCMD_UPDATEPET(Object_1404FA3B0* pArg1)
{
    Object_1404FA3B0* pLocal1 = pArg1;
    short nLocal2 = pLocal1->n03;
    int nLocal3 = pLocal1->n09;
    int nLocal4 = pLocal1->n05;
    if (pLocal1->n01)
    {
        sub_0000000140511AD0(nLocal3, nLocal4, pLocal1->n02, nLocal2);
        return;
    }
    sub_0000000140511DA0(nLocal3);
}

// 0x00000001404FA430
void Handle_SCMD_UPDATEPETPARAMS(Object_1404FA430* pArg1)
{
    Object_1404FA430* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n08;
    int nLocal3 = pLocal1->n04;
    short nLocal4 = pLocal1->n02;
    int nLocal5 = pLocal1->n0C;
    int nLocal6 = pLocal1->n10;
    int nLocal7 = pLocal1->n14;
    Object_1404FA430_1 tLocal8;
    tLocal8.n06 = (short)nLocal5;
    tLocal8.n00 = nLocal6;
    tLocal8.n04 = (short)nLocal7;
    sub_0000000140511BF0(nLocal2, nLocal3, pLocal1->n01, nLocal4, (Object_140511BF0*)(&tLocal8));
}

// 0x00000001404FA4E0
void Handle_SCMD_SYNCHOTKEYS(Object_1404FA4E0* pArg1)
{
    Object_1404FA4E0* pLocal1 = pArg1;
    unsigned short nLocal2 = pLocal1->n02;
    int nLocal3 = nLocal2 & 0x8000;
    int nLocal4 = nLocal2 & 0xFFF;
    unsigned char nLocal5 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    if (nLocal4 > DataTablesGetNumSkills(nLocal5))
        nLocal4 = -1;
    int nLocal6 = pLocal1->n04;
    sub_00000001404D1830(pLocal1->n01, nLocal3 != 0 ? true : false, nLocal4, nLocal6, 0);
}

// 0x00000001404FA610
void Handle_SCMD_SETITEMBROKEN(void* pArg1)
{
    Object_1404FA610 tLocal1;
    memcpy(&tLocal1, pArg1, 18);
    sub_0000000140650A30((Object_140650A30*)(&tLocal1));
}

// 0x00000001404FA660
void Handle_SCMD_POPULATESEED(void* pArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    bool bLocal2 = ((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal1, RoomGetLevelID(UnitGetRoom(UnitGetControl(UnitGetControlIndex()))));
    sub_000000014053D9E0(nLocal1, bLocal2);
}

// 0x00000001404FA700
void Handle_SCMD_PARTYSTATUPDATE(Object_1404FA700* pArg1)
{
    Object_1404FA700* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n04;
    unsigned short nLocal3 = pLocal1->n02;
    short nLocal4 = pLocal1->n08;
    if (pLocal1->n01)
    {
        sub_000000014050CE10(nLocal2, nLocal3, nLocal4);
        return;
    }
    VIEW_UpdatePetLife(nLocal2, nLocal3, nLocal4);
}

// 0x00000001404FA790
void Handle_SCMD_PARTYLOCUPDATE(Object_1404FA790* pArg1)
{
    Object_1404FA790* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n05;
    int nLocal4 = pLocal1->n09;
    sub_000000014050DE40(nLocal2, nLocal3, nLocal4);
}

// 0x00000001404FA7F0
void Handle_SCMD_LINKTOWNPORTAL(Object_1404FA7F0* pArg1)
{
    Object_1404FA7F0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n42;
    int nLocal4 = pLocal1->n46;
    Object_1404FA7F0_1* pLocal5 = (Object_1404FA7F0_1*)UnitGetFromId(nLocal3, 2);
    if (pLocal5)
    {
        sub_0000000140656E30(pLocal5, &pLocal1->n05);
        pLocal5->n1B6 = pLocal1->n4B;
        pLocal5->n1B8 = pLocal1->n4D;
        pLocal5->n1BA = pLocal1->n4A;
        pLocal5->n1BB = pLocal1->n4F;
    }
    Object_1404FA7F0_2* pLocal6 = nullptr;
    if (nLocal4 != -1)
    {
        pLocal6 = (Object_1404FA7F0_2*)UnitGetFromId(nLocal4, 2);
        if (pLocal6)
        {
            sub_0000000140656E30(pLocal6, &pLocal1->n05);
            pLocal6->n1BB = pLocal1->n4F;
        }
        RosterLinkTownPortal(nLocal2, nLocal3, nLocal4);
    }
}

// 0x00000001404FA920
void Handle_SCMD_UNITLINKSHAREDSTASH(void* pArg1)
{
    Object_1404FA920* pLocal1 = (Object_1404FA920*)pArg1;
    void* pLocal2 = UnitGetFromId(pLocal1->n01, 0);
    void* pLocal3 = UnitGetFromId(pLocal1->n05, 0);
#line 4444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY_TEXT(pLocal2 && !StatsGetState(pLocal2, 186) && !StatsGetState(pLocal2, 7), "player && !StatsGetState(player, UNIT_STATE_SHAREDSTASH) && !StatsGetState(player, UNIT_STATE_PLAYERBODY)"))
    {
        return;
    }
#line 4448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY_TEXT(pLocal3 && StatsGetState(pLocal3, 186), "proxy && StatsGetState(proxy, UNIT_STATE_SHAREDSTASH)"))
    {
        return;
    }
    unsigned char nLocal4 = 0;
#line 4453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (BC_VERIFY_TEXT(pLocal1->n17 >= 0 && pLocal1->n17 < 3, "ptCmd->eType >= 0 && ptCmd->eType < static_cast<BYTE>(ESHAREDSTASHTYPE::TYPE_COUNT)"))
    {
        nLocal4 = pLocal1->n17;
    }
#line 4457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY_TEXT(INVENTORYGetLinkUnitId((Object_140A70680*)UnitGetInventoryEx((UNIT*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1169)) == UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1169), "INVENTORYGetLinkUnitId(UnitGetInventory(proxy)) == UnitGetId(proxy)"))
    {
        return;
    }
    unsigned int nLocal5 = INVENTORYGetNumSharedStashProxies(UnitGetInventoryEx((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x116B));
    unsigned char nLocal6 = pLocal1->n11;
    int nLocal7 = pLocal1->n13;
    int nLocal8 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x116C);
    void* pLocal9 = UnitGetInventoryEx((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x116C);
    void* pLocal10 = sub_0000000140A6A870((D2InventoryStrc*)pLocal9, nLocal8, nLocal7, nLocal6, 1, nLocal4);
#line 4461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY_TEXT(pLocal10, "stashData"))
    {
        return;
    }
#line 4463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (BC_VERIFY_TEXT(nLocal5 < (unsigned int)INVENTORYGetNumSharedStashProxies(UnitGetInventoryEx((UNIT*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x116F)), "count < INVENTORYGetNumSharedStashProxies(UnitGetInventory(player))"))
    {
        int nLocal11 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1171);
        void* pLocal12 = UnitGetInventoryEx((UNIT*)pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1171);
        INVENTORY_SetOwnerId((D2InventoryStrc*)pLocal12, nLocal11);
    }
}

// 0x00000001404FACD0
void Handle_SCMD_PLAYERBUTTON(Object_1404FACD0* pArg1)
{
    Object_1404FACD0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    sub_000000014050C3F0(nLocal2, pLocal1->n05);
}

// 0x00000001404FAD10
void Handle_SCMD_PLAYERFLAGS(Object_1404FAD10* pArg1)
{
    Object_1404FAD10* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n05;
    short nLocal4 = pLocal1->n09;
    ROSTER_SetPvpFlags(nLocal2, nLocal3, nLocal4);
}

// 0x00000001404FADC0
void Handle_SCMD_LINKDEADBODY(void* pData)
{
    D2GSPacketSrv8E* pPacket = (D2GSPacketSrv8E*)pData;
    int nPlayerGUID = pPacket->dwPlayerGUID;
    int nCorpseGUID = pPacket->dwCorpseGUID;
    if (pPacket->nType)
        ROSTER_AddCorpse(nPlayerGUID, nCorpseGUID);
    else
        ROSTER_DropCorpseEntry(nPlayerGUID, nCorpseGUID);
}

// 0x00000001404FAE20
void Handle_SCMD_DEAD_HIRELING(void* pArg1)
{
    Object_1404FAE20* pLocal1 = (Object_1404FAE20*)pArg1;
    unsigned short nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n03;
    sub_00000001404BA760(nLocal2, nLocal3);
}

// 0x00000001404FAE70
void Handle_SCMD_WEAPONSWAP(unsigned char* pArg1)
{
    unsigned char* pLocal1 = pArg1;
    if (0)
        sub_0000000140501E00(&pLocal1);
    (void)(*pLocal1 == 151 || (_wassert((wchar_t const*)L"ptCmd->bCmd == SCMD_WEAPONSWAP", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x11D2), 0));
    if (!sub_000000014036B040())
    {
        PropertyStore* pLocal2 = UISystem::GetPropertyStore();
        bool bLocal3 = sub_000000014040C970(pLocal2, (void*)-948060985116032494LL);
        PropertyStore* pLocal4 = UISystem::GetPropertyStore();
        unsigned char nLocal5 = !bLocal3 ? true : false;
        sub_00000001404A9F60(pLocal4, -948060985116032494LL, *(bool const*)(&nLocal5));
    }
}

// 0x00000001404FAF60
void Handle_SCMD_ITEMEX(Object_1404FAF60* pArg1)
{
    Object_1404FAF60_1 tLocal2 = {};
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)pArg1->n02;
    if (nLocal1 < 8 || nLocal1 > 252)
    {
        bcDisplayError((void*)"Malformed Command", (void*)"cmdSize >= offsetof(SCmdItemEx, bBuf) && cmdSize <= sizeof(*cmd)", (void*)"Invalid length for SCmdItemEx", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x11EC, 0);
        return;
    }
    memcpy(&tLocal2, pArg1, nLocal1);
    switch ((int)tLocal2.n01)
    {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 16:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
#line 4610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        BC_VERIFY_TEXT(false, "0", "These should be scmd_itemunitex messages!");
        break;
    case 0:
        sub_000000014064AAF0((Object_14064AAF0*)(&tLocal2));
        return;
    case 1:
        ITEM_HandleGroundToCursor((Object_14064B5D0*)(&tLocal2));
        return;
    case 2:
        ITEM_HandleDropToGround((Object_14064B780*)(&tLocal2));
        return;
    case 3:
        ITEM_HandleItemOnGround((Object_14064B9D0*)(&tLocal2));
        return;
    case 10:
        ITEM_UpdateItemFromPacket((Object_14064CE60*)(&tLocal2));
        return;
    case 13:
        ITEM_HandlePutInBelt((Object_14064D550*)(&tLocal2));
        return;
    case 14:
        ITEM_HandleRemoveFromBelt((Object_14064D7E0*)(&tLocal2));
        return;
    case 15:
        ITEM_HandleBeltSwap((Object_14064DA20*)(&tLocal2));
        return;
    case 17:
        ITEM_HandleItemToCursor((Object_14064E050*)(&tLocal2));
        return;
    case 11:
    case 12:
        ITEM_HandleShopItem((Object_14064CFE0*)(&tLocal2));
        return;
    default:
        sub_0000000141969E50((void*)"SCMD_ITEMEX:      cmd=%d\n", tLocal2.n01);
    }
}

// 0x00000001404FB170
void Handle_SCMD_ITEMUNITEX(Object_1404FB170* pArg1)
{
    Object_1404FB170_1 tLocal2 = {};
    unsigned long long nLocal1 = (unsigned long long)(unsigned int)pArg1->n02;
    if (nLocal1 < 13 || nLocal1 > 257)
    {
        bcDisplayError((void*)"Malformed Command", (void*)"cmdSize >= offsetof(struct SCmdItemUnitEx, bBuf) && cmdSize <= sizeof(*cmd)", (void*)"Invalid length for SCmdItemUnitEx", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1234, 0);
        return;
    }
    memcpy(&tLocal2, pArg1, nLocal1);
    switch ((int)tLocal2.n01)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 17:
#line 4683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        BC_VERIFY_TEXT(false, "0", "These should be scmd_itemex messages!");
        break;
    case 4:
        sub_000000014064AC50(&tLocal2);
        return;
    case 5:
        sub_000000014064AFF0(&tLocal2);
        return;
    case 6:
        ITEM_HandleEquipItem((Object_14064BCB0*)(&tLocal2));
        return;
    case 7:
        ITEM_HandleIndirectSwapBodyItem(&tLocal2);
        return;
    case 8:
        ITEM_HandleUnequipItem((Object_14064C790*)(&tLocal2));
        return;
    case 9:
        ITEM_HandleSwapBodyItem((Object_14064CCA0*)(&tLocal2));
        return;
    case 22:
        ITEM_HandleWeaponSwitch((Object_14064CDA0*)(&tLocal2));
        return;
    case 16:
        ITEM_HandleAutoUnequip(&tLocal2);
        return;
    case 18:
        ITEM_HandleItemToSocket((Object_14064E210*)(&tLocal2));
        return;
    case 19:
        ITEM_HandleGridItemToBody((Object_14064E490*)(&tLocal2));
        return;
    case 20:
        ITEM_HandleBodyGridSwap(&tLocal2);
        return;
    case 21:
        sub_000000014064F6A0((Object_14064F6A0*)(&tLocal2));
        return;
    case 23:
        sub_000000014064F890((Object_14064F890*)(&tLocal2));
        return;
    case 24:
        sub_000000014064FA50((Object_14064FA50*)(&tLocal2));
        return;
    case 25:
        sub_000000014064FC00(&tLocal2);
        return;
    default:
        sub_0000000141969E50((void*)"SCMD_ITEMUNITEX:  cmd=%d\n", tLocal2.n01);
    }
}

// 0x00000001404FB3D0
void Handle_SCMD_DATATABLEUPDATE(Object_1404FB3D0* pArg1)
{
    Object_1404FB3D0* pLocal1 = pArg1;
    unsigned char nLocal2;
    switch (Byte(pLocal1->n01))
    {
    case Byte(0):
        nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
        sub_000000014095EC90(nLocal2, pLocal1->n04, &pLocal1->n06);
    }
}

// 0x00000001404FB470
void Handle_SCMD_UNITSTATE_ON_EX(Object_1404FB470* pArg1)
{
    Object_1404FB470* pLocal1 = pArg1;
    void* pLocal2 = UnitGetFromId(pLocal1->n04, pLocal1->n01);
    if (!pLocal2)
    {
        DebugTrace((char const*)"WARNING: sSCmd_UnitStateOnEx, Attempt to change state on a unit the client doesn't have!  Type: %d, Id: %u\n", pLocal1->n01, pLocal1->n04);
        return;
    }
    int nLocal3 = pLocal1->n02;
    PLRSKILLS_BeginState(pLocal2, nLocal3);
    PLRSKILLS_StartClientState(pLocal2, nLocal3);
}

struct D2ClientGlobalsStrc;
struct Object_1404FB500_2;
struct Object_1404FB500_2
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

// 0x00000001404FB500
void sub_00000001404FB500(Object_1404FB500* pArg1)
{
    Object_1404FB500* pLocal1 = pArg1;
    void* pLocal2 = UnitGetFromId(pLocal1->n05, pLocal1->n01);
    if (!pLocal2)
    {
        DebugTrace((char const*)"WARNING: sSCmd_UnitStateOnValEx, Attempt to change state on a unit the client doesn't have!  Type: %d, Id: %u\n", pLocal1->n01, pLocal1->n05);
        return;
    }
    int nLocal3 = pLocal1->n03;
    PLRSKILLS_BeginState(pLocal2, nLocal3);
    D2BitBufferStrc tLocal4;
    D2BitBufferStrc* pLocal5 = &tLocal4;
    BITMANIP_Initialize(pLocal5, &pLocal1->n09, (__int64)((void*)((unsigned long long)(unsigned int)pLocal1->n02 - 9)));
    void* pLocal6 = nullptr;
    int nLocal7 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x12BE);
    unsigned char nLocal8 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    while (nLocal7 < 511)
    {
        Object_1404FB500_2* pLocal9 = (Object_1404FB500_2*)DataTablesGetItemStatCost(nLocal8, nLocal7);
        if (!pLocal9)
        {
            DebugTrace((char const*)"WARNING: sSCmd_UnitStateOnValEx, Attempt to set an invalid stat!  Type: %d, Id: %u, Stat: %d\n", pLocal1->n01, pLocal1->n05, nLocal7);
            return;
        }
        (void)(pLocal9->n08 > 0 || (_wassert((wchar_t const*)L"ptStat->bSendBits > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x12CA), 0));
        if (pLocal9->n08 <= 0)
        {
            DebugTrace((char const*)"WARNING: sSCmd_UnitStateOnValEx, Attempt to set an invalid stat!  Type: %d, Id: %u, Stat: %d\n", pLocal1->n01, pLocal1->n05, nLocal7);
            return;
        }
        short nLocal10 = 0;
        if (pLocal9->n09 > 0)
            nLocal10 = BITMANIP_ReadSigned(pLocal5, (void*)(unsigned long long)(unsigned int)pLocal9->n09, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x12D5);
        int nValue;
        if (pLocal9->n08 < 32 && pLocal9->an04[0] & gdwBitMasks[1])
            nValue = BITMANIP_ReadSigned(pLocal5, (void*)(unsigned long long)(unsigned int)pLocal9->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x12DA);
        else
            nValue = BITMANIP_Read(pLocal5, (void*)(unsigned long long)(unsigned int)pLocal9->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x12DE);
        pLocal6 = PLRSKILLS_SetStateStat(pLocal2, pLocal6, nLocal3, nLocal7, nValue, nLocal10);
        nLocal7 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x12E2);
    }
    PLRSKILLS_StartClientState(pLocal2, nLocal3);
}

struct Object_1404FB890_2;
struct Object_1404FB890_2
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
};

// 0x00000001404FB890
void sub_00000001404FB890(Object_1404FB890* pArg1)
{
    Object_1404FB890* pLocal1 = pArg1;
    void* pLocal2 = UnitGetFromId(pLocal1->n02, pLocal1->n01);
    if (!pLocal2)
    {
        DebugTrace((char const*)"WARNING: sSCmd_UnitStateAllEx, Attempt to change state on a unit the client doesn't have!  Type: %d, Id: %u\n", pLocal1->n01, pLocal1->n02);
        return;
    }
    void* pLocal3 = (void*)1;
    D2BitBufferStrc tLocal4;
    D2BitBufferStrc* pLocal5 = &tLocal4;
    BITMANIP_Initialize(pLocal5, &pLocal1->n07, (__int64)((void*)((unsigned long long)(unsigned int)pLocal1->n06 - 7)));
    unsigned char nLocal6 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    int nLocal7 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1315);
    while (nLocal7 < 511)
    {
        PLRSKILLS_BeginState(pLocal2, nLocal7);
        int nLocal8 = BITMANIP_Read(pLocal5, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x131A);
        if (nLocal8 != 0)
        {
            void* pLocal9 = nullptr;
            int nLocal10 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x131E);
            while (nLocal10 < 511)
            {
                Object_1404FB890_2* pLocal11 = (Object_1404FB890_2*)DataTablesGetItemStatCost(nLocal6, nLocal10);
                if (!pLocal11)
                {
                    DebugTrace((char const*)"WARNING: sSCmd_UnitStateAllEx, Attempt to set an invalid stat!  Type: %d, Id: %u, Stat: %d\n", pLocal1->n01, pLocal1->n02, nLocal10);
                    return;
                }
                (void)(pLocal11->n08 > 0 || (_wassert((wchar_t const*)L"ptStat->bSendBits > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1329), 0));
                if (pLocal11->n08 <= 0)
                {
                    DebugTrace((char const*)"WARNING: sSCmd_UnitStateOnValEx, Attempt to set an invalid stat!  Type: %d, Id: %u, Stat: %d\n", pLocal1->n01, pLocal1->n02, nLocal10);
                    return;
                }
                short nLocal12 = 0;
                if (pLocal11->n09 > 0)
                    nLocal12 = BITMANIP_ReadSigned(pLocal5, (void*)(unsigned long long)(unsigned int)pLocal11->n09, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1334);
                int nValue;
                if (pLocal11->n08 < 32 && pLocal11->an04[0] & gdwBitMasks[1])
                    nValue = BITMANIP_ReadSigned(pLocal5, (void*)(unsigned long long)(unsigned int)pLocal11->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1339);
                else
                    nValue = BITMANIP_Read(pLocal5, (void*)(unsigned long long)(unsigned int)pLocal11->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x133D);
                pLocal9 = PLRSKILLS_SetStateStat(pLocal2, pLocal9, nLocal7, nLocal10, nValue, nLocal12);
                nLocal10 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1341);
            }
        }
        PLRSKILLS_StartClientState(pLocal2, nLocal7);
        nLocal7 = BITMANIP_Read(pLocal5, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1346);
    }
}

// 0x00000001404FBC10
void sSCmd_HealthUpdate(Object_1404FBC10* pArg1)
{
    Object_1404FBC10* pLocal1 = pArg1;
    UNIT* pLocal2 = (UNIT*)UnitGetFromId(pLocal1->n02, pLocal1->n01);
    if (!pLocal2)
    {
        DebugTrace((char const*)"WARNING: sSCmd_HealthUpdate, Attempt to update health on a unit the client doesn't have!  Type: %d, Id: %u\n", pLocal1->n01, pLocal1->n02);
        return;
    }
    if (pLocal2 != UnitGetControl(UnitGetControlIndex()) && !sub_00000001409F5900(pLocal2))
    {
        if (UnitGetType(pLocal2) == 1)
        {
            STATLIST_SetUnitStat(pLocal2, 6, pLocal1->n06 << 8, 0);
            return;
        }
        ROSTER_SetPartyLife(pLocal1->n02, (unsigned char)(pLocal1->n06 * 100 / 128));
    }
}

// 0x00000001404FBCF0
void sSCmd_AttackResult(Object_1404FBCF0* pArg1)
{
    Object_1404FBCF0* pLocal1 = pArg1;
    Object_1404FBCF0_1 tLocal2;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal2, &pLocal1->n09, (void*)1);
    int nLocal3 = BITMANIP_ReadSigned(&tLocal2, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x136D);
    int nLocal4 = BITMANIP_ReadSigned(&tLocal2, (void*)3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x136E);
    int nLocal5 = BITMANIP_ReadSigned(&tLocal2, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x136F);
    int nLocal6 = BITMANIP_ReadSigned(&tLocal2, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1370);
    UNIT* pLocal7 = (UNIT*)UnitGetFromId(pLocal1->n01, nLocal3);
    UNIT* pLocal8 = (UNIT*)UnitGetFromId(pLocal1->n05, nLocal4);
    float fLocal9 = (float)pLocal1->n0A / 255.0f;
    UNIT* pLocal10 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal11 = pLocal7 && pLocal8 && pLocal10 && pLocal10 == pLocal8 && !UnitGetType(pLocal8) && pLocal7 != pLocal10 ? true : false;
    if (nLocal11)
        sub_0000000143E35C80(pLocal7->dwUnitId, pLocal7->dwUnitType);
    Object_1404FBCF0_2 tLocal12;
    tLocal12.p00 = pLocal7;
    tLocal12.p08 = pLocal8;
    tLocal12.n10 = nLocal5 != 0 ? true : false;
    tLocal12.n11 = nLocal6 != 0 ? true : false;
    tLocal12.f14 = fLocal9;
    tLocal12.n18 = pLocal1->n0B & 0xF;
    tLocal12.n1C = pLocal1->n0B & 0xF0;
    void* pLocal13 = sub_0000000140507350(sub_0000000140A2E750());
    sub_0000000140507220(pLocal13, &tLocal12);
}

// 0x00000001404FBF30
void sSCmd_NewMonsterEx(void* pArg1)
{
    Object_1404FBF30 tLocal1;
    ((void*(*)(Object_14033A3B0*, void*, unsigned char))ZoneScoped)((Object_14033A3B0*)(&tLocal1), g_0000000145C1F2A8, 1);
    Object_1404FBF30_1* pLocal2 = (Object_1404FBF30_1*)pArg1;
    int nLocal3 = pLocal2->n01;
    short nLocal4 = pLocal2->n05;
    unsigned short nLocal5 = pLocal2->n07;
    unsigned short nLocal6 = pLocal2->n09;
    Object_1404FBF30_2 tLocal8;
    void* pLocal7 = &tLocal8;
    ((void(*)(Object_1419F3AF0*, void*, long long))BITMANIP_Initialize)((Object_1419F3AF0*)pLocal7, &pLocal2->n0D, (unsigned long long)(unsigned int)pLocal2->n0C - 13);
    unsigned char nLocal9 = (unsigned char)BITMANIP_Read(pLocal7, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13A5);
    void* pLocal10 = 0;
    unsigned char nLocal11 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams().gameVersion;
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13A9))
    {
        Object_1404FBF30_4* pLocal12 = (Object_1404FBF30_4*)((void*)sub_00000001403A83B0(nLocal11, nLocal4));
        if (!pLocal12)
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        unsigned char aLocal13[16];
        pLocal10 = aLocal13;
        int nLocal14 = 0;
        for (; nLocal14 < 16; ++nLocal14)
        {
            unsigned char nLocal15 = pLocal12->a15[nLocal14];
            unsigned int nLocal16 = nLocal15 < 3 ? 1 : (unsigned int)sub_0000000140507130(nLocal15 - 1);
            aLocal13[nLocal14] = (unsigned char)BITMANIP_Read(pLocal7, (void*)(unsigned long long)nLocal16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13B5);
        }
    }
    unsigned char aLocal17[9];
    __stosb((unsigned char*)aLocal17, 0, 9);
    void* pLocal18 = 0;
    unsigned short nLocal19 = 0;
    unsigned short nLocal20 = 0;
    unsigned int nLocal21 = 0xFFFFFFFF;
    unsigned short nLocal22 = 0;
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13C0))
    {
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13C7) ? 4 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13C8) ? 8 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13C9) ? 2 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13CA) ? 16 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13CB) ? 64 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13CC) ? 512 : 0;
        nLocal19 |= BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13CD) ? 0x400 : 0;
        if (nLocal19 & 2)
        {
            nLocal22 = (unsigned short)BITMANIP_ReadSigned(pLocal7, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13D1);
        }
        pLocal18 = aLocal17;
        unsigned char nLocal23 = (unsigned char)BITMANIP_Read(pLocal7, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13D6);
        int nLocal24 = 0;
        while (nLocal23)
        {
            aLocal17[nLocal24] = nLocal23;
            ++nLocal24;
            nLocal23 = (unsigned char)BITMANIP_Read(pLocal7, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13DB);
        }
        nLocal20 = (unsigned short)BITMANIP_Read(pLocal7, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13DE);
        if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13E0))
        {
            nLocal21 = BITMANIP_Read(pLocal7, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13E2);
        }
    }
    Object_1404FBF30_5 tLocal25;
    tLocal25 = By_FBF30::sub_000000014036AED0();
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13E8))
    {
        int nLocal26 = 2;
        int nLocal27 = 2;
        tLocal25.n00 = (unsigned char)BITMANIP_Read(pLocal7, (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13EF);
        int nLocal28 = sub_0000000140485DD0(4) - 1;
        int nLocal29 = 0;
        int nLocal30 = BITMANIP_Read(pLocal7, (void*)2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13F0);
        tLocal25.n08 = ((Object_1404FBF30_7*)sub_0000000140502C70(&nLocal30, &nLocal29, &nLocal28))->n00;
        tLocal25.n01 = sub_0000000140506FA0((unsigned char)BITMANIP_Read(pLocal7, (void*)4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13F1));
        tLocal25.n04 = BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x13F2);
    }
    Object_1404FBF30_8 tLocal31 = {};
    tLocal31.n00 = nLocal3;
    tLocal31.n08 = nLocal4 < 0 ? 0 : nLocal4;
    tLocal31.n10 = nLocal5;
    tLocal31.n18 = nLocal6;
    tLocal31.p20 = (void*)(unsigned long long)(unsigned int)nLocal19;
    tLocal31.p28 = (void*)(unsigned long long)nLocal21;
    tLocal31.n30 = nLocal9;
    sub_00000001404989E0(nLocal11, nLocal4);
    void* pLocal32 = sub_000000014039AD60((Object_14039AD60*)(&tLocal31), pLocal10, (unsigned long long)pLocal18, nLocal20, nLocal22, 0, (Object_14039AD60_7*)(&tLocal25));
    if (!pLocal32)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_000000014053DD30(pLocal32);
    if (!MonsterIsHireable((UNIT*)pLocal32) || nLocal3 != ROSTERPETS_FindPetIdByOwner(UnitGetControl(UnitGetControlIndex()), 7, 1))
    {
        ((void(*)(void*, int, int, unsigned short))STATLIST_SetUnitStat)(pLocal32, 7, 0x8000, 0);
        ((void(*)(void*, int, int, unsigned short))STATLIST_SetUnitStat)(pLocal32, 6, pLocal2->n0B << 8, 0);
    }
    if (MonsterIsHireable((UNIT*)pLocal32) && nLocal9 == 1)
    {
        sub_00000001409F4060((UNIT*)pLocal32, 0);
    }
    ((void(*)(void*, int, int, unsigned short))STATLIST_SetUnitStat)(pLocal32, 328, (unsigned short)(nLocal5 + nLocal6), 0);
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1413))
    {
        int nLocal33 = BITMANIP_Read(pLocal7, (void*)31, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1415);
        sub_00000001409FBCC0(pLocal32, 0, nLocal33);
    }
    if (BITMANIP_Read(pLocal7, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1419))
    {
        void* pLocal34 = 0;
        int nLocal35 = BITMANIP_Read(pLocal7, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x141C);
        while (nLocal35 < 511)
        {
            Object_1404FBF30_9* pLocal36 = (Object_1404FBF30_9*)((void*)DataTablesGetItemStatCost(nLocal11, nLocal35));
            if (!pLocal36)
            {
                DebugTrace("WARNING: sSCmd_NewMonsterEx, Attempt to set an invalid stat!  Class: %d, Stat: %d\n", pLocal2->n05, nLocal35);
                sub_000000014033AAB0(&tLocal1);
                return;
            }
            pLocal36->n08 > 0 || (_wassert(L"ptStat->bSendBits > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1427), 0);
            if (pLocal36->n08 <= 0)
            {
                DebugTrace("WARNING: sSCmd_NewMonsterEx, Attempt to set an invalid stat!  Class: %d, Stat: %d\n", pLocal2->n05, nLocal35);
                sub_000000014033AAB0(&tLocal1);
                return;
            }
            unsigned short nLocal37 = 0;
            if (pLocal36->n09 > 0)
            {
                nLocal37 = (unsigned short)BITMANIP_ReadSigned(pLocal7, (void*)(unsigned long long)(unsigned int)pLocal36->n09, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1432);
            }
            int nLocal38;
            if (pLocal36->n08 < 32 && pLocal36->a04[0] & ((int*)gdwBitMasks)[1])
            {
                nLocal38 = BITMANIP_ReadSigned(pLocal7, (void*)(unsigned long long)(unsigned int)pLocal36->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1437);
            }
            else
            {
                nLocal38 = BITMANIP_Read(pLocal7, (void*)(unsigned long long)(unsigned int)pLocal36->n08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x143B);
            }
            if (!pLocal34)
            {
                pLocal34 = sub_0000000140912DF0((UNIT*)pLocal32, 0, 64);
                if (!pLocal34)
                {
                    int nLocal39 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)((UNIT*)pLocal32, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x1443);
                    int nLocal40 = UnitGetType((UNIT*)pLocal32);
                    pLocal34 = sub_0000000140914660(64, 0, nLocal40, nLocal39);
                    sub_0000000140914A40((D2StatListStrc*)pLocal34, 0);
                    sub_0000000140911120((UNIT*)pLocal32, (D2StatListExStrc*)pLocal34, 1);
                }
            }
            if (pLocal34)
            {
                StatListSetStat(nLocal11, pLocal34, nLocal35, nLocal38, nLocal37);
            }
            nLocal35 = BITMANIP_Read(pLocal7, (void*)9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x144D);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001404FCB70
void Handle_SCMD_UNLOCK_ACHIEVEMENT(Object_1404FCB70* pArg1)
{
    Object_1404FCB70* pLocal1 = pArg1;
    unsigned char nLocal2 = pLocal1->n01;
    sub_00000001403ACAB0(UnitGetControlIndex(), nLocal2, (void*)0xFFFFFFFF);
}

// 0x00000001404FCBC0
static void sub_00000001404FCBC0(Object_1404FCBC0* pArg1)
{
    Object_1404FCBC0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
#line 5216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY_TEXT(nLocal2 == 3, "subCmd == ChronicleCommands::CHRONICLE_CMD_BATCH_UPDATE"))
        return;
    void* player = UnitGetFromId(pLocal1->n02, 0);
#line 5222 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
    if (!BC_VERIFY(player))
        return;
    Object_1404FCBC0_1 tLocal3;
    sub_0000000140504B40(&tLocal3);
    for (long long nLocal4 = 0; nLocal4 < (unsigned long long)(unsigned int)pLocal1->n06; ++nLocal4)
    {
        Object_1404FCBC0_2* pLocal5 = (Object_1404FCBC0_2*)(&pLocal1[nLocal4].n07);
        unsigned char nLocal6 = pLocal5->n0A;
        sub_00000001409FD8C0(player, nLocal6, pLocal5->n00, pLocal5->n06, pLocal5->n02);
        Object_1404FCBC0_3 tLocal7;
        sub_0000000140503A20(&tLocal3, &tLocal7, sub_0000000140503BD0(&nLocal6));
    }
    Object_1404FCBC0_1* pLocal8 = &tLocal3;
    void* pLocal9;
    sub_0000000140508E80(pLocal8, &pLocal9);
    void* pLocal10;
    sub_00000001405092D0(pLocal8, &pLocal10);
    for (; sub_00000001405053F0(&pLocal9, &pLocal10); sub_00000001405056A0(&pLocal9))
    {
        unsigned char nLocal11 = *(unsigned char*)sub_0000000140505640(&pLocal9);
        Object_140356B90 tLocal12;
        void* pLocal13 = sub_0000000140355A80(&tLocal12, D2UINameStrc("ChronicleListPanelMessage", 25), D2UINameStrc("UpdateChronicle", 15));
        UISystem::Broadcast(sub_0000000140501300(pLocal13, &nLocal11));
        sub_0000000140356B90(&tLocal12);
    }
    sub_00000001405051C0(&tLocal3);
}

// 0x00000001404FCEA0
void* sub_00000001404FCEA0(void* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned char nLocal3;
    switch (Byte(nArg2))
    {
    case Byte(0):
        sub_00000001403353E0(pArg1, (void const*)"Set", (unsigned long long)sub_0000000140335370(&nLocal3));
        return pArg1;
    case Byte(1):
        sub_00000001403353E0(pArg1, (void const*)"Unique", (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg1;
    case Byte(2):
        sub_00000001403353E0(pArg1, (void const*)"Runeword", (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg1;
    }
    unsigned char nLocal4;
    sub_00000001403353E0(pArg1, (void const*)"<unknown>", (unsigned long long)sub_0000000140335370(&nLocal4));
    return pArg1;
}

// 0x00000001404FCF70
void Handle_SCMD_CHRONICLE_UPDATE(Object_1404FCF70* pArg1)
{
    Object_1404FCF70* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    if (nLocal2 == 3)
    {
        sub_00000001404FCBC0((Object_1404FCBC0*)pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)UnitGetFromId(pLocal1->n02, 0);
    (void)(pLocal3 || (_wassert((wchar_t const*)L"player", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x149A), 0));
    if (!pLocal3)
        return;
    unsigned char nLocal4 = pLocal1->n0C;
    if (nLocal2 == 2)
    {
        sub_00000001409FDA70(pLocal3, nLocal4);
        return;
    }
    if (nLocal2 == 0)
    {
        if (Byte(nLocal4) != Byte(2) && pLocal1->n06 != -1)
        {
            void* pLocal5 = UnitGetFromId(pLocal1->n06, 4);
            if (pLocal5)
                sub_0000000140A3F2E0(pLocal5);
        }
        bool bLocal6 = sub_00000001409FD8C0(pLocal3, nLocal4, pLocal1->n0A, pLocal1->n11, pLocal1->n0D);
        if (bLocal6)
        {
            Object_1404FCF70_1* pLocal7 = (Object_1404FCF70_1*)UnitGetFromId(pLocal1->n06, 4);
            if (pLocal7)
                pLocal7->n1BC = 1;
            sub_0000000140732E40(nLocal4, pLocal1->n0A);
            Object_1405073C0* pLocal8 = (Object_1405073C0*)sub_00000001404FD3A0();
            sub_0000000140507370(pLocal8);
            Object_14050A330* pLocal9 = (Object_14050A330*)sub_0000000140506D30(pLocal8);
            int nLocal10 = pLocal1->n0A;
            sub_000000014050A330(pLocal9, nLocal10);
            void* pLocal11 = sub_0000000140506D30(pLocal8);
            Buffer tLocal12;
            void* pLocal13 = sub_00000001404FCEA0(&tLocal12, nLocal4);
            sub_000000014050A370(pLocal11, pLocal13);
            FreeBuffer(tLocal12);
            sub_00000001405073C0(pLocal8);
        }
        Object_140356B90 tLocal14;
        void* pLocal15 = sub_0000000140355A80(&tLocal14, D2UINameStrc("ChronicleListPanelMessage", 25), D2UINameStrc("UpdateChronicle", 15));
        UISystem::Broadcast(sub_0000000140501300(pLocal15, &nLocal4));
        sub_0000000140356B90(&tLocal14);
        return;
    }
    if (nLocal2 == 1)
    {
        sub_00000001409FD9B0(pLocal3, nLocal4, pLocal1->n0A);
        Object_140356B90 tLocal16;
        void* pLocal17 = sub_0000000140355A80(&tLocal16, D2UINameStrc("ChronicleListPanelMessage", 25), D2UINameStrc("UpdateChronicle", 15));
        UISystem::Broadcast(sub_0000000140501300(pLocal17, &nLocal4));
        sub_0000000140356B90(&tLocal16);
    }
}

// 0x00000001404FD3D0
static int sub_00000001404FD3D0(int* pArg1)
{
    int nLocal1 = g_0000000149D711C8;
    switch (*pArg1)
    {
    case 0:
        nLocal1 = g_0000000149D711CC;
        break;
    case 1:
        nLocal1 = g_0000000149D7D1E8;
    }
    return nLocal1;
}

// 0x00000001404FD420
static void* SCMD_GrowPacketBuffer(void* pArg1)
{
    int nLocal1 = 5;
    if (!g_0000000149D711C8)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 175; ++nLocal2)
        {
            if (((Object_1404FD420*)g_00000001499627F0)[nLocal2].p10 && ((Object_1404FD420*)g_00000001499627F0)[nLocal2].n08 > g_0000000149D711C8)
            {
                g_0000000149D711C8 = ((Object_1404FD420*)g_00000001499627F0)[nLocal2].n08;
            }
        }
        g_0000000149D711C8 += 5;
        int nLocal3 = 211;
        g_0000000149D711CC = ((Object_1404FD420_1*)bcMax(&g_0000000149D711C8, &nLocal3))->n00;
        int nLocal4 = 83;
        int nLocal5 = 82;
        int nLocal6 = ((Object_1404FD420_1*)bcMax(&nLocal5, &nLocal4))->n00;
        int nLocal7 = 82;
        int nLocal8 = 83;
        int nLocal9 = ((Object_1404FD420_1*)bcMax(&nLocal8, &nLocal7))->n00;
        int nLocal10 = ((Object_1404FD420_1*)bcMax(&nLocal6, &nLocal9))->n00 + 5;
        g_0000000149D7D1E8 = ((Object_1404FD420_1*)bcMax(&g_0000000149D711C8, &nLocal10))->n00;
    }
    Object_1404FD420_2* pLocal11 = (Object_1404FD420_2*)CUNIT_GetPacketList((Object_14039EB10*)pArg1);
    if (!pLocal11)
    {
        void* pLocal12 = sub_00000001436E8960();
        pLocal11 = (Object_1404FD420_2*)((Interface_1404FD420*)pLocal12)->vf1(24, 16);
        memset(pLocal11, 0, 24);
        CUNIT_SetPacketList(pArg1, pLocal11);
    }
    int nLocal13 = pLocal11->n00 + 5;
    int nLocal14 = sub_00000001404FD3D0((int*)pArg1);
    void* pLocal15 = sub_00000001436E8960();
    void* pLocal16 = ((Interface_1404FD420_1*)pLocal15)->vf1((void*)((long long)nLocal13 * (long long)nLocal14), 16);
    memset(pLocal16, 0, (long long)nLocal13 * (long long)nLocal14);
    if (pLocal11->p10)
    {
        memcpy(pLocal16, pLocal11->p10, (long long)pLocal11->n00 * (long long)nLocal14);
        void* pLocal17 = sub_00000001436E8960();
        ((Interface_1404FD420_2*)pLocal17)->vf4(Temp{ pLocal11->p10 });
    }
    pLocal11->p10 = pLocal16;
    pLocal11->n00 = nLocal13;
    return pLocal11;
}

// 0x00000001404FD700
static void SCMD_QueuePacket(void* pArg1, void* pArg2, int nArg3)
{
    Object_1404FD700* pLocal1 = (Object_1404FD700*)CUNIT_GetPacketList(pArg1);
    if (!pLocal1 || pLocal1->n04 + 1 == pLocal1->n00)
        pLocal1 = (Object_1404FD700*)SCMD_GrowPacketBuffer(pArg1);
    int nLocal2 = sub_00000001404FD3D0((int*)pArg1);
    (void)(nArg3 <= nLocal2 || (_wassert((wchar_t const*)L"nSize <= maxUnitPacketDataSize", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0x15F1), 0));
    long long nLocal3 = (long long)(pLocal1->n04 * nLocal2) + pLocal1->n10;
    ((void*(*)(void*, void*, void*))sub_00000001403A6390)((void*)nLocal3, pArg2, (void*)(long long)nArg3);
    ++pLocal1->n04;
}

// 0x00000001404FD7D0
void sub_00000001404FD7D0(int nArg1, int nArg2, void* pArg3, void* pArg4)
{
}

// 0x00000001405009F0
void* sub_00000001405009F0(Object_1405009F0* pArg1, void* pArg2)
{
    pArg1->n20 = *(unsigned char*)sub_0000000140503930(pArg2);
    return pArg1;
}

// 0x0000000140500E80
static bool sub_0000000140500E80(void* pArg1, Object_140500E80* pArg2, Object_140500E80_1* pArg3)
{
    return pArg2->n02 < pArg3->n02;
}

// 0x00000001405012D0
void* sub_00000001405012D0(Object_1405012D0* pArg1)
{
    return sub_0000000140506FF0((Object_140506FF0*)(&pArg1->n24B0));
}

// 0x0000000140501350
static unsigned char sub_0000000140501350(unsigned char nArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140500E80(&nArg1, (Object_140500E80*)pArg2, (Object_140500E80_1*)pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        BC_ASSERT_TEXT(!sub_0000000140500E80(&nArg1, (Object_140500E80*)pArg3, (Object_140500E80_1*)pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        return 1;
    }
    return 0;
}

// 0x00000001405013F0
void sub_00000001405013F0(long long* pArg1, long long nArg2, unsigned char nArg3)
{
    *pArg1 += nArg2;
}

// 0x0000000140501420
void sub_0000000140501420(void*** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x00000001405014A0
static void sub_00000001405014A0(Object_140501950* pArg1, Object_140501950* pArg2, long long nArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_140501950* pLocal2 = pArg1;
        Object_140501950* pLocal3 = (Object_140501950*)((char*)pArg2 - 8);
        Object_140501950* pLocal4 = pLocal2;
        Object_140501950* pLocal5 = pLocal3;
        Object_140501950* pLocal6 = pLocal2;
        Object_140501950* pLocal7 = pLocal3;
        void* pLocal8 = sub_0000000140501B80(pArg1, pArg2, nArg4);
        sub_0000000140504060((Object_140504060_1*)pLocal8, (Object_140504060_3*)pLocal3);
        for (;;)
        {
            if (((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            do
            {
                --pLocal5;
            } while (((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000140504060((Object_140504060_1*)pLocal4, (Object_140504060_3*)pLocal5);
            if (!((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pLocal4, pLocal3) && !((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pLocal3, pLocal4))
            {
                Object_140501950* pLocal9 = pLocal6;
                ++pLocal6;
                sub_0000000140504060((Object_140504060_1*)pLocal9, (Object_140504060_3*)pLocal4);
            }
            if (!((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pLocal3, pLocal5) && !((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000140504060((Object_140504060_1*)pLocal5, (Object_140504060_3*)pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000140504060((Object_140504060_1*)pLocal4, (Object_140504060_3*)pLocal3);
        pLocal5 = (Object_140501950*)((char*)pLocal4 - 8);
        ++pLocal4;
        for (Object_140501950* pLocal10 = pLocal2; pLocal10 + 1 < pLocal6; ++pLocal10, --pLocal5)
        {
            sub_0000000140504060((Object_140504060_1*)pLocal10, (Object_140504060_3*)pLocal5);
        }
        for (Object_140501950* pLocal11 = (Object_140501950*)((char*)pLocal3 - 8); pLocal11 > pLocal7; --pLocal11, ++pLocal4)
        {
            sub_0000000140504060((Object_140504060_1*)pLocal4, (Object_140504060_3*)pLocal11);
        }
        nArg3 >>= 1;
        sub_00000001405014A0(pLocal2, pLocal5 + 1, nArg3, nArg4);
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        ((void(*)(void*, void*, unsigned char))sub_0000000140502EE0)(pArg1, pArg2, nArg4);
        return;
    }
    if (pArg2 > pArg1)
        sub_0000000140501950(pArg1, pArg2, nArg4);
}

// 0x0000000140501950
static void sub_0000000140501950(Object_140501950* pArg1, Object_140501950* pArg2, unsigned char nArg3)
{
    Object_140501950* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_140501950* pLocal2 = pLocal1;
        void* pLocal3 = *(void**)sub_0000000140503160(pLocal1);
        while (pLocal2 != pArg1 && ((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg3, &pLocal3, (char*)pLocal2 - 8))
        {
            *pLocal2 = *(Object_140501950*)sub_0000000140503160((char*)pLocal2 - 8);
            --pLocal2;
        }
        *pLocal2 = *(Object_140501950*)sub_0000000140503160(&pLocal3);
    }
}

// 0x0000000140501A70
static void* sub_0000000140501A70(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pArg1, pArg2))
    {
        if (((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pArg2, pArg3))
        {
            return pArg2;
        }
        else
        {
            if (((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pArg1, pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg1;
            }
        }
    }
    else
    {
        if (((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pArg1, pArg3))
        {
            return pArg1;
        }
        else
        {
            if (((bool(*)(unsigned char, void*, void*))sub_0000000140501350)(nArg4, pArg2, pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg2;
            }
        }
    }
}

// 0x0000000140501B80
static void* sub_0000000140501B80(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = (void**)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 3) / 2);
    pArg2 = (char*)pArg2 - 8;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 3) + 1) / 8;
    void* pLocal3 = sub_0000000140501A70(pArg1, (void**)pArg1 + (nLocal2), (void**)pArg1 + (nLocal2 * 2), nArg3);
    void* pLocal4 = sub_0000000140501A70((char*)pLocal1 - (nLocal2 << 3), pLocal1, (void**)pLocal1 + (nLocal2), nArg3);
    void* pLocal5 = sub_0000000140501A70((char*)pArg2 - (nLocal2 << 1 << 3), (char*)pArg2 - (nLocal2 << 3), pArg2, nArg3);
    return sub_0000000140501A70(pLocal3, pLocal4, pLocal5, nArg3);
}

// 0x0000000140501D20
static void sub_0000000140501D20(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140500E80(&pArg5, (Object_140500E80*)((void**)pArg1 + (nLocal1)), (Object_140500E80_1*)pArg4))
        {
            break;
        }
        *(Object_140501D20*)&((long long*)pArg1)[nArg3] = *(Object_140501D20*)&((Object_140501D20_1*)sub_0000000140503160((void**)pArg1 + (nLocal1)))->p00;
        nArg3 = nLocal1;
    }
    *(Object_140501D20*)&((long long*)pArg1)[nArg3] = *(Object_140501D20*)&((Object_140501D20_1*)sub_0000000140503160(pArg4))->p00;
}

// 0x0000000140501F20
void sub_0000000140501F20(Object_140501F20* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (pArg2 != pArg3)
    {
        unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1->p00) >> 3;
        unsigned long long nLocal2 = ((long long)((char*)pArg3 - (char*)pArg1->p00) >> 3) - 1;
#line 934 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT_HAND(nLocal1 >= pArg1->n08, (&c0 = *(const char*)(&nLocal1), &c1 = *(const Reported*)pArg1), "i0 >= m_size", "i0\0m_size", ((bool(*)(bcErrorRecord*, const void*, const void*))sub_0000000140334FE0), &c0, &c1.n08);
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
        BC_ASSERT_HAND(nLocal2 >= pArg1->n08, (&c0 = *(const char*)(&nLocal2), &c1 = *(const Reported*)pArg1), "i1 >= m_size", "i1\0m_size", ((bool(*)(bcErrorRecord*, const void*, const void*))sub_0000000140334FE0), &c0, &c1.n08);
    }
}

// 0x00000001405023A0
void sub_00000001405023A0(Object_1405023A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_0000000140506A10(pArg1, 0);
    }
}

// 0x00000001405024B0
void* sub_00000001405024B0(long long* pArg1, long long nArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = nArg2 - *pArg1;
    void* pLocal2 = sub_0000000140503460(pArg3, pArg4);
    Object_1405024B0 tLocal3;
    sub_0000000140509600(pArg1, &tLocal3, (void*)nArg2, pLocal2);
    pLocal2 = sub_0000000140503460(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000140502B10(&pLocal4, pLocal2);
        sub_00000001405032F0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000140502720(pArg3, pArg4, tLocal3.p08, nLocal5);
    return (void*)(*pArg1 + nLocal1);
}

// 0x00000001405025E0
void* sub_00000001405025E0(void*** pArg1, void** pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_00000001405034A0(pArg3, pArg4);
    Object_1405025E0 tLocal3;
    ((void*(*)(void*, void*, void*, void*))sub_0000000140509A00)(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_00000001405034A0(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000140502B90(&pLocal4, pLocal2);
        sub_00000001405033F0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000140502790((Object_140502790*)pArg3, (Object_140502790*)pArg4, (Object_140502790*)(tLocal3.p08), nLocal5);
    return &(*pArg1)[nLocal1];
}

// 0x0000000140502790
void* sub_0000000140502790(Object_140502790* pArg1, Object_140502790* pArg2, Object_140502790* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}

// 0x0000000140502800
unsigned long long sub_0000000140502800(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4)
{
    for (; sub_0000000140500A40(&pArg1, &pArg2); ++nArg3, sub_0000000140505670((Object_140505670**)(&pArg1)))
    {
        ((Object_140502800*)nArg3)->n00 = ((Object_140502800_1*)sub_0000000140505620(&pArg1))->n00;
    }
    return nArg3;
}

// 0x0000000140502930
void* sub_0000000140502930(Object_140502930_1* pArg1, Object_140502930_1* pArg2, Object_140502930* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(32, sub_0000000140502AF0(pArg3));
        void* pLocal2 = sub_0000000140503B90(pArg1);
        sub_0000000140504E80(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000140502A50
void* sub_0000000140502A50(Object_140502A50_1* pArg1, void* pArg2, Object_140502A50* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140502A50*)(&pArg3->n06), pArg1 = (Object_140502A50_1*)(&pArg1->n06))
    {
        *(Object_140502A50_2*)pArg3 = *(Object_140502A50_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140502BD0
static bool sub_0000000140502BD0(Object_140502BD0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140505840((Object_140505840*)pArg3, (Object_140505840_1*)pArg1))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140502D10
static void sub_0000000140502D10(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140500E80(&pArg5, (Object_140500E80*)((void**)pArg1 + (nLocal2)), (Object_140500E80_1*)((char*)pArg1 + -8 + nLocal2 * 8)))
        {
            --nLocal2;
        }
        *(Object_140502D10_1*)&((long long*)pArg1)[nArg2] = *(Object_140502D10_1*)&((Object_140502D10_2*)sub_0000000140503160((void**)pArg1 + (nLocal2)))->p00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        *(Object_140502D10_1*)&((long long*)pArg1)[nArg2] = *(Object_140502D10_1*)&((Object_140502D10_2*)sub_0000000140503160((char*)pArg1 + -8 + nLocal2 * 8))->p00;
        nArg2 = nLocal2 - 1;
    }
    unsigned char nLocal3 = *(unsigned char*)&pArg5;
    void* pLocal4 = sub_0000000140503160(pArg4);
    ((void(*)(void*, long long, long long, void*, unsigned char))sub_0000000140501D20)(pArg1, (long long)pLocal1, nArg2, pLocal4, nLocal3);
}

// 0x0000000140502EE0
static void sub_0000000140502EE0(int* pFirst, int* pLast, Less_140177AA0 tLess)
{
    ((void(*)(int*, int*, Less_140177AA0))MakeHeap_140177AA0)(pFirst, pLast, tLess);
    ((void(*)(int*, int*, Less_140177AA0))SortHeap_140177AA0)(pFirst, pLast, tLess);
}

// 0x0000000140502F40
static void MakeHeap_140177AA0(void** pArg1, void** pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_0000000140503160(&pArg1[nLocal2]);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140502D10)(pArg1, (void*)nLocal2, (void*)nLocal1, sub_0000000140503160(&pLocal3), nArg3);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x00000001405030E0
void* sub_00000001405030E0(Object_1405030E0* pArg1, Object_1405030E0_1* pArg2)
{
    void* pLocal1 = pArg1->n00 < pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}

// 0x00000001405031B0
static void SortHeap_140177AA0(Object_1405031B0* pArg1, Object_1405031B0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_0000000140503160(pArg2);
        *pArg2 = *(Object_1405031B0*)sub_0000000140503160(pArg1);
        ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140502D10)(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_0000000140503160(&pLocal1), nArg3);
    }
}

// 0x0000000140503280
void sub_0000000140503280(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_00000001405014A0((Object_140501950*)((Object_1405014A0*)pArg1), (Object_140501950*)((Object_1405014A0*)pArg2), (long long)((char*)pArg2 - (char*)pArg1) >> 3, nArg3);
}

// 0x0000000140503360
void* sub_0000000140503360(Object_140503360* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    for (; (void*)nArg2 != pArg3; sub_0000000140505660(&pArg4), ++nArg2)
    {
        *(Inserter_140914D00*)sub_0000000140505610(&pArg4) = *(Item_140914D00 const*)nArg2;
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x0000000140503520
void* sub_0000000140503520(Object_140503520* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014050A090(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140503520_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(32, pLocal1);
    void* pLocal3 = sub_0000000140503920(pArg3);
    int nLocal4 = *(int*)sub_00000001405038E0(pArg2);
    sub_0000000140504EE0((Object_140504EE0*)pLocal2, nLocal4, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140503740
void* sub_0000000140503740(Object_140503740* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014050A150(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140503740_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(100, pLocal1);
    int nLocal3 = *(int*)sub_0000000140472AD0(pArg4);
    int nLocal4 = *(int*)sub_00000001405038E0(pArg3);
    void* pLocal5 = sub_0000000140503900(pArg2);
    sub_0000000140504F40((Object_140504F40*)pLocal2, (Object_140504F40_2*)pLocal5, nLocal4, nLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140503870
static void* sub_0000000140503870(void* pArg1, Object_140503870* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_0000000140506450(&nArg4, (Object_140506450*)pArg2);
    }
    return pArg1;
}

// 0x0000000140503940
void* n503940(void* pArg1, long long nArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    ((Object_140501E20*)pArg1)->sub_0000000140501E20((long long)pArg3, (long long)pArg4, nLocal1);
    unsigned char nLocal2;
    return ((void*(*)(long long*, long long, void*, void*, unsigned char))sub_00000001405024B0)((long long*)pArg1, nArg2, pArg3, pArg4, nLocal2);
}

// 0x0000000140503A20
void* sub_0000000140503A20(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001405009D0(&nLocal2, sub_00000001405075D0(pArg1, &nLocal1));
    Object_140503A20 tLocal3;
    sub_00000001405084A0(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_0000000140508C40(&nLocal2, (void*)1);
        Object_1405009F0* pLocal5 = (Object_1405009F0*)operator new(40, pLocal4);
        void* pLocal6 = sub_0000000140503930(pArg3);
        sub_00000001405009F0(pLocal5, pLocal6);
        sub_0000000140508110(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_0000000140500970(pArg2, sub_0000000140504B10(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_0000000140500970(pArg2, sub_0000000140504B10(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}

// 0x0000000140503C60
void* sub_0000000140503C60(Object_140503C60* pArg1, Object_140503C60* pArg2, Object_140503C60_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 100);
    return &pArg3[nLocal1];
}

// 0x0000000140503CE0
void* sub_0000000140503CE0(long long nArg1, long long nArg2, unsigned char* pArg3)
{
    while (nArg1 != nArg2)
    {
        --nArg2;
        --pArg3;
        *pArg3 = *(unsigned char*)sub_0000000140381E10((void*)nArg2);
    }
    return pArg3;
}

// 0x0000000140503D50
void* sub_0000000140503D50(Object_140503D50* pArg1, Object_140503D50* pArg2, Object_140503D50_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_140503D50_1*)sub_0000000140503BA0(pArg2);
    }
    return pArg3;
}

// 0x0000000140503E00
static void* sub_0000000140503E00(Object_140506140* pArg1, Object_140506140* pArg2, int nArg3)
{
    for (;;)
    {
        if (((Object_140506140_in03E00*)pArg1) == ((Object_140506140_in03E00*)pArg2))
            return ((Object_140506140_in03E00*)pArg1);
        if (sub_0000000140506140(&nArg3, (Object_140506140*)((Object_140506140_in03E00*)pArg1)))
            break;
        ++*(Object_140506140_in03E00**)&pArg1;
    }
    Object_140506140_in03E00* pLocal1 = ((Object_140506140_in03E00*)pArg1);
    while ((++*(Object_140506140_in03E00**)&pArg1) != ((Object_140506140_in03E00*)pArg2))
    {
        if (!sub_0000000140506140(&nArg3, (Object_140506140*)((Object_140506140_in03E00*)pArg1)))
        {
            *pLocal1 = *(Object_140506140_in03E00*)sub_0000000140503BB0(((Object_140506140_in03E00*)pArg1));
            ++pLocal1;
        }
    }
    return pLocal1;
}

// 0x0000000140503F00
static String_140753620* sub_0000000140503F00(String_140753620* pString, unsigned long long nCount, char c)
{
    return &pString->Append(nCount, c);
}

// 0x0000000140504060
void sub_0000000140504060(Object_140504060_1* pArg1, Object_140504060_3* pArg2)
{
    void* pLocal1 = ((Object_140504060*)sub_0000000140503160(pArg1))->p00;
    *(Object_140504060_2*)&pArg1->p00 = *(Object_140504060_2*)&((Object_140504060*)sub_0000000140503160(pArg2))->p00;
    *(Object_140504060_2*)&pArg2->p00 = *(Object_140504060_2*)&((Object_140504060*)sub_0000000140503160(&pLocal1))->p00;
}

// 0x00000001405040D0
void* sub_00000001405040D0(void* pArg1, void* pArg2)
{
    Object_1405040D0 tLocal1;
    sub_00000001405047C0(&tLocal1, sub_00000001405031A0(pArg1));
    sub_00000001405052A0(pArg1, sub_00000001405031A0(pArg2));
    return sub_00000001405052A0(pArg2, sub_00000001405031A0(&tLocal1));
}

// 0x0000000140504140
void* sub_0000000140504140(Object_140504140* pArg1, Object_140504140* pArg2, Object_140504140_1* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1, ++pArg3)
    {
        sub_0000000140503FB0(pArg1, pArg3);
    }
    return pArg3;
}

// 0x0000000140504270
static void* sub_0000000140504270(Object_140504270* pArg1, Object_140504270* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140504BE0
void* sub_0000000140504BE0(void* pArg1, Object_140504BE0* pArg2)
{
    sub_00000001405047A0(pArg1, pArg2);
    sub_0000000140394DA0(pArg1);
    unsigned char nLocal1;
    sub_0000000140502030(pArg1, (void*)pArg2->n00, (void*)(pArg2->n00 + pArg2->n08), nLocal1);
    return pArg1;
}

// 0x0000000140504CC0
void* sub_0000000140504CC0(Object_140504CC0* pArg1, unsigned short nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned char nArg9, int nArg10, unsigned char nArg11, unsigned short nArg12, unsigned short nArg13, int nArg14, unsigned char nArg15, unsigned char nArg16, unsigned char nArg17, int nArg18, int nArg19, int nArg20, unsigned char nArg21, int nArg22, int nArg23, void* pArg24)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg4;
    pArg1->n0C = nArg5;
    pArg1->n10 = nArg6;
    pArg1->n14 = nArg7;
    pArg1->n18 = nArg8;
    pArg1->n1C = nArg9;
    pArg1->n20 = nArg10;
    pArg1->n24 = nArg11;
    pArg1->n26 = nArg12;
    pArg1->n28 = nArg13;
    pArg1->n2C = nArg14;
    pArg1->n30 = nArg15;
    pArg1->n31 = nArg16;
    pArg1->n32 = nArg17;
    pArg1->n34 = nArg18;
    pArg1->n38 = nArg19;
    pArg1->n3C = nArg20;
    pArg1->n40 = nArg21;
    pArg1->n44 = nArg22;
    pArg1->n48 = nArg23;
    *(Object_140504CC0_1*)(&pArg1->n4C) = *(Object_140504CC0_1*)pArg24;
    return pArg1;
}

// 0x0000000140504EE0
void* sub_0000000140504EE0(Object_140504EE0* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140504BE0(pLocal1, (Object_140504BE0*)pArg3);
    return pArg1;
}

// 0x0000000140504F40
void* sub_0000000140504F40(Object_140504F40* pArg1, Object_140504F40_2* pArg2, int nArg3, int nArg4)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n5C = nArg3;
    pArg1->n60 = nArg4;
    return pArg1;
}

// 0x0000000140505670
void* sub_0000000140505670(Object_140505670** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140505840
static bool sub_0000000140505840(Object_140505840* pArg1, Object_140505840_1* pArg2)
{
    return pArg1->n00 == pArg2->n02;
}

// 0x00000001405058D0
void sub_00000001405058D0(Object_1405058D0_1* pArg1, sub_00000001419998F0_SaveContainer* pArg2)
{
    if (sub_00000001403366C0())
        sub_00000001419998F0(pArg2, 1);
    Object_1405058D0 tLocal1;
    sub_0000000140485370(&tLocal1, *pArg1->p00, g_00000001499627E0);
    void* pLocal2 = sub_0000000141999910(pArg2, &tLocal1, 0);
    int nLocal3 = (int)sub_000000014039A0F0(g_0000000149D711D0);
    void* pLocal4 = sub_0000000140486430(g_0000000149D711D0);
    sub_00000001419FA850(pLocal2, pLocal4, (unsigned int)nLocal3);
    Object_1405058D0_2 tLocal5;
    Object_1405058D0_2* pLocal6 = &tLocal5;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal6, pArg1->p08), 1);
}

// 0x0000000140505B70
void sub_0000000140505B70(Object_140505B70* pArg1, void* pArg2)
{
    void* pLocal1 = g_00000001499627D8;
    void* pLocal2 = *pArg1->p00;
    Object_140505B70_1 tLocal3;
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal3);
    sub_0000000140BCB050(&tLocal3, pLocal4, pLocal2, nullptr, pLocal1);
    void* pLocal5 = sub_0000000141999910(pArg2, &tLocal3, 0);
    int nLocal6 = (int)sub_000000014039A0F0(g_0000000149D6D1B0);
    void* pLocal7 = sub_0000000140486430(g_0000000149D6D1B0);
    sub_00000001419FA850(pLocal5, pLocal7, (unsigned int)nLocal6);
    Object_140505B70_2 tLocal8;
    Object_140505B70_2* pLocal9 = &tLocal8;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal9, pArg1->p08), 1);
}

// 0x0000000140505EF0
static void* sPlayerSave(unsigned char** pArg1)
{
    switch (Byte(GetGlobalInitParams().gameVersion))
    {
    case Byte(2):
        if (**pArg1)
            return (void*)"SharedStashHardCoreV2";
        else
            return (void*)"SharedStashSoftCoreV2";
    case Byte(3):
        if (**pArg1)
        {
            return (void*)"ModernSharedStashHardCoreV2";
            break;
        }
        return (void*)"ModernSharedStashSoftCoreV2";
    }
    (void)(!"sPlayerSave: Invalid game version setting" || (_wassert((wchar_t const*)L"!\"sPlayerSave: Invalid game version setting\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 193), 0));
    return gszEmptyAssertText;
}

// 0x0000000140506140
static bool sub_0000000140506140(int* pArg1, Object_140506140* pArg2)
{
    return pArg2->n14 == *pArg1;
}

// 0x00000001405062C0
void sub_00000001405062C0(void* pArg1, ...)
{
    void* pLocal1 = (void*)34;
    sub_000000014034D200(g_0000000149964430, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x0000000140506450
static void sub_0000000140506450(void* pArg1, Object_140506450* pArg2)
{
    sub_00000001404F9280(pArg2->n5C, pArg2->n60, (Object_1404F9280*)(&pArg2->n00));
}

// 0x0000000140506970
bool sub_0000000140506970(void* pArg1, unsigned char* pArg2, unsigned char* pArg3)
{
    return Byte(*pArg2) < Byte(*pArg3);
}

// 0x0000000140506B70
int sub_0000000140506B70(void* pArg1)
{
    if (!BITMANIP_Read(pArg1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 237))
        return BITMANIP_Read(pArg1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 239);
    else if (!BITMANIP_Read(pArg1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 243))
        return BITMANIP_Read(pArg1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 245);
    else
        return BITMANIP_Read(pArg1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 249);
}

// 0x0000000140506C50
int sub_0000000140506C50(void* pArg1)
{
    if (!BITMANIP_Read(pArg1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 279))
        return BITMANIP_Read(pArg1, (void*)8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 281);
    else
        return BITMANIP_Read(pArg1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\BitManip.h", 285);
}

// 0x0000000140506FA0
unsigned char sub_0000000140506FA0(unsigned char nArg1)
{
    switch (Byte(nArg1))
    {
    case Byte(1):
        return 1;
    case Byte(2):
        return 2;
    case Byte(3):
        return 3;
    }
    return 0;
}

// 0x0000000140506FF0
void* sub_0000000140506FF0(Object_140506FF0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n230);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    BC_ASSERT_NAMED(!sub_0000000140509250(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"\0static_cast<size_t>(EventType)\0", "The message queue for telemetry event %d must be of size greater than 0", (unsigned __int64)34);
    if (sub_0000000140509250(&pArg1->n08))
        sub_0000000140506EE0(pArg1);
    void* pLocal2;
    if (pArg1->n238)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_0000000140505440(pLocal3, pArg1->p228);
    }
    else
        pLocal2 = sub_00000001405074A0((Object_1405074A0*)pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x00000001405073C0
float sub_00000001405073C0(Object_1405073C0* pArg1)
{
    pArg1->n38 = 2;
    return sub_0000000143E32E70((void*)34);
}

// 0x00000001405074A0
void* sub_00000001405074A0(Object_1405074A0* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    BC_ASSERT_NAMED(!sub_0000000140509250(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"\0static_cast<size_t>(EventType)\0", "The message queue for telemetry event %d must be of size greater than 0", (unsigned __int64)34);
    if (sub_0000000140509250(&pArg1->n08))
        sub_0000000140506EE0(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140505440(pLocal1, pArg1->p228);
    pArg1->n238 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    BC_ASSERT_TEXT(!sub_00000001405071E0(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_0000000140507480(pLocal2, 1);
    return pLocal2;
}

// 0x0000000140507600
void sub_0000000140507600(Object_140507600_1* pArg1, Object_140507600* pArg2)
{
    if (sub_0000000140500A30(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_140507600_2*)sub_0000000140504A90(&pLocal5, (char*)pArg2->p00 + pArg2->n08))->p00;
        void* pLocal6 = pLocal4;
        Object_140507600_3 tLocal8;
        void* pLocal7 = ((Object_140507600_2*)sub_0000000140504A90(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_00000001405021E0(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_0000000140395260(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}

// 0x0000000140507970
void sub_0000000140507970(Object_140507970* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140502400(pArg1->p00, (Object_140507970_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001405078C0(pArg1);
}

// 0x0000000140507E50
void sub_0000000140507E50(Array_140507E50* pArray)
{
    pArray->pData = pArray->aRoom;
    pArray->nCapacity = 0x4000;
    pArray->bFixed = 1;
}

// 0x0000000140507EC0
void sub_0000000140507EC0(Object_140507EC0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 0xC000);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140508B50
void sub_0000000140508B50(Array_140508B50* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_0000000140502A50((Object_140502A50_1*)(pArray->pData), &pArray->pData[pArray->nSize], (Object_140502A50*)pTo, uTag0);
    sub_0000000140502400(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001405078C0(pArray);
}

// 0x0000000140508D60
void sub_0000000140508D60(void* pArg1, void* pArg2)
{
    Object_140508D60_1* pLocal1 = (Object_140508D60_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x64), 16);
}

// 0x0000000140508F80
void* sub_0000000140508F80(Object_140508F80_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140509000
void sub_0000000140509000(Object_140509000* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140502400(pArg1->p00, (Object_140509000_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}

// 0x0000000140509310
void* sub_0000000140509310(Object_140509310_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140509470
void* sub_0000000140509470(Object_140509470_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140509470* pLocal3 = (Object_140509470*)sub_0000000140503C60((Object_140503C60*)pLocal2, (Object_140503C60*)(&pArg1->p00[pArg1->n08]), (Object_140503C60_1*)pLocal1);
    unsigned char nLocal4;
    sub_0000000140502400(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000140509560
void* sub_0000000140509560(Object_140509560* pArg1)
{
#line 93 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\include\\stdext\\array_view.h"
    BC_ASSERT_TEXT(sub_000000014050A800((Object_14050A800*)pArg1) > (void*)0, "size() > 0");
    return pArg1->p00;
}

// 0x0000000140509A00
void* sub_0000000140509A00(Object_140509A00* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    void* pLocal1 = pArg3;
    unsigned long long nLocal2 = (long long)((char*)pLocal1 - (char*)pArg1->p00) >> 3;
    unsigned long long nLocal3 = (unsigned long long)pArg1->p08;
    pArg1->p08 = (char*)pArg1->p08 + nArg4;
    Object_140509A00_2 tLocal5;
    if (nLocal3 + nArg4 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal4;
            sub_00000001405029E0(&((Object_140509A00_1*)((char*)((void**)pArg1->p00 + (nLocal3)) - (nArg4 << 3)))->n00, (void**)pArg1->p00 + (nLocal3), (void**)pArg1->p00 + (nLocal3), nLocal4);
            sub_0000000140503D50((Object_140503D50*)pLocal1, (Object_140503D50*)((char*)((void**)pArg1->p00 + (nLocal3)) - (nArg4 << 3)), (Object_140503D50_1*)((void**)pArg1->p00 + (nLocal3)));
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (void**)pLocal1 + (nArg4);
            tLocal5.p10 = (void**)pLocal1 + (nArg4);
        }
        else
        {
            unsigned char nLocal6;
            sub_00000001405029E0(pLocal1, (void**)pArg1->p00 + (nLocal3), (void**)((void**)pArg1->p00 + (nLocal2)) + (nArg4), nLocal6);
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (void**)pArg1->p00 + (nLocal3);
            tLocal5.p10 = (void**)((void**)pArg1->p00 + (nLocal2)) + (nArg4);
        }
    }
    else
    {
        void* pLocal7 = sub_0000000140507C70(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal9;
        void* pLocal8 = sub_00000001405029E0(pArg1->p00, pLocal1, pLocal7, nLocal9);
        unsigned char nLocal10;
        sub_00000001405029E0(pLocal1, (void**)pArg1->p00 + (nLocal3), (void**)pLocal8 + (nArg4), nLocal10);
        unsigned char nLocal11;
        sub_000000014037F920(pArg1->p00, (void**)pArg1->p00 + (nLocal3), nLocal11);
        sub_00000001403933C0(pArg1);
        sub_0000000140508990(pArg1, pLocal7);
        tLocal5.p00 = pLocal8;
        tLocal5.p08 = pLocal8;
        tLocal5.p10 = (void**)pLocal8 + (nArg4);
    }
    *(Object_140509A00_3*)pArg2 = *(Object_140509A00_3*)(&tLocal5);
    return pArg2;
}

// 0x0000000140509E90
void* sub_0000000140509E90(void* pArg1)
{
    return (void*)0x147AE147AE147AE;
}

// 0x0000000140509EB0
void PushBack_140509EB0(Object_140509EB0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (unsigned long long)((char*)sub_0000000140502AD0(pArg2) - (char*)pArg1->p00);
    if (pArg1->n08 == ((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        sub_00000001403990B0(pArg1, (void*)(((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL) + 1));
    }
    void* pLocal2 = (char*)pArg1->p00 + pArg1->n08;
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140502310(pLocal2, (char*)pArg1->p00 + nLocal1, nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140502310(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x000000014050A330
void sub_000000014050A330(Object_14050A330* pArg1, int nArg2)
{
    sub_000000014050A420(pArg1);
    pArg1->n30 = nArg2;
}

// 0x000000014050A4A0
void sub_000000014050A4A0(Object_14050A4A0* pArg1)
{
    if (pArg1->p08 < (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL) && !(pArg1->n10 >> 63 & 1))
    {
        void* pLocal1;
        void* pLocal2;
        unsigned char nLocal3;
        if (pArg1->p08 <= (void*)0x4000)
        {
            pLocal1 = &pArg1->n18;
            pLocal2 = (void*)16384;
            nLocal3 = 1;
        }
        else
        {
            pLocal1 = pArg1->p08 ? sub_0000000140395C30(pArg1, pArg1->p08) : 0;
            pLocal2 = pArg1->p08;
            nLocal3 = 0;
        }
        sub_00000001403955D0(pArg1, pLocal1);
        pArg1->p00 = pLocal1;
        ((Bits64_0_63*)&pArg1->n10)->b = (long long)pLocal2;
        ((Bits64_63_1*)&pArg1->n10)->b = (unsigned long long)(unsigned int)nLocal3;
    }
}

// 0x000000014050A650
void sub_000000014050A650(Object_14050A650* pArg1)
{
    if (pArg1->p08 < (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL) && !(pArg1->n10 >> 63 & 1))
    {
        void* pLocal1;
        void* pLocal2;
        unsigned char nLocal3;
        if (pArg1->p08 <= (void*)0xC000)
        {
            pLocal1 = &pArg1->n18;
            pLocal2 = (void*)49152;
            nLocal3 = 1;
        }
        else
        {
            pLocal1 = pArg1->p08 ? sub_0000000140395C30(pArg1, pArg1->p08) : 0;
            pLocal2 = pArg1->p08;
            nLocal3 = 0;
        }
        sub_00000001403955D0(pArg1, pLocal1);
        pArg1->p00 = pLocal1;
        ((Bits64_0_63*)&pArg1->n10)->b = (long long)pLocal2;
        ((Bits64_63_1*)&pArg1->n10)->b = (unsigned long long)(unsigned int)nLocal3;
    }
}

// 0x000000014050A800
void* sub_000000014050A800(Object_14050A800* pArg1)
{
    return (void*)(pArg1->n08 - pArg1->n00);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140501E20, 0x00000001405052C0, 0x0000000140505370, 0x00000001405054B0, 0x0000000140505520, 0x000000014050A880
