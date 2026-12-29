#pragma once
// Types that several of D2Common's files share, one definition each. Two types became one where a value of the first is passed, returned or
// stored as the second somewhere in the program and their members agree (docs/notes/claude.md, "One type instead of six").
// A type named by an address is one nobody has named yet; nXX is a member at that offset nobody has named.

struct D2DataTablesSlotStrc_100;
struct D2DataTablesStrc_in8B070;
struct D2FixedPointCoords;
struct DRLG;
struct DRLG_ROOM;
struct Object_1403853E0;
struct Object_1403B12F0;
struct Object_1404819E0;
struct Object_1408FFEC0;
struct Object_140900080;
struct Object_1409017B0;
struct Object_140901A30;
struct Object_140901E30;
struct Object_140902210;
struct Object_1409032D0;
struct Object_140903950;
struct Object_140903C20;
struct Object_140903D10;
struct Object_140906EB0;
struct Object_140909580;
struct Object_14090B330;
struct Object_14090C150;
struct Object_14090C2A0;
struct Object_14090C490_1;
struct Object_140914E60;
struct Object_1409151A0;
struct Object_140917C80;
struct Object_14091D3F0;
struct Object_14091DE30;
struct Object_14091E560;
struct Object_14091E590;
struct Object_14091E830;
struct Object_1409229A0_1;
struct Object_140923BE0;
struct Object_140923CC0;
struct Object_140924FB0;
struct Object_140937150;
struct Object_14093AD90;
struct Object_14093AD90_2;
struct Object_14093AD90_3;
struct Object_14093B600;
struct Object_14093C620;
struct Object_14093F4F0;
struct Object_140940300;
struct Object_140940460;
struct Object_1409404E0;
struct Object_140940560;
struct Object_1409405E0;
struct Object_140940660;
struct Object_1409406E0;
struct Object_140940760;
struct Object_1409407E0;
struct Object_1409427F0;
struct Object_140942A60;
struct Object_140942B60;
struct Object_140949200;
struct Object_140956B70;
struct Object_140958C00;
struct Object_1409624A0_7;
struct Object_140981800;
struct Object_140981970;
struct Object_1409819F0;
struct Object_140981BF0;
struct Object_140981C70;
struct Object_140981D70;
struct Object_140981F70;
struct Object_140981FF0;
struct Object_1409820F0;
struct Object_140982170;
struct Object_14098A050;
struct Object_14098DE70;
struct Object_1409A3C10;
struct Object_1409A5C40;
struct Object_1409A5CF0;
struct Object_1409A75F0;
struct Object_1409A9540;
struct Object_1409A9540_1;
struct Object_1409A9540_2;
struct Object_1409AA950;
struct Object_1409AC930;
struct Object_1409AD080_2;
struct Object_1409AF590;
struct Object_1409B58F0;
struct Object_1409BA470;
struct Object_1409BB960;
struct Object_1409BBC10;
struct Object_1409BBEC0;
struct Object_1409BC170;
struct Object_1409BCE30_1;
struct Object_1409BED30;
struct Object_1409BED60;
struct Object_1409BED90;
struct Object_1409BEDC0;
struct Object_1409BEDF0;
struct Object_1409BEE50;
struct Object_1409BF590;
struct Object_1409BF610;
struct Object_1409BF710;
struct Object_1409BF790;
struct Object_1409BF810;
struct Object_1409BF890;
struct Object_1409BF910;
struct Object_1409BF990;
struct Object_1409BFA10;
struct Object_1409C0EB0;
struct Object_1409C1030;
struct Object_1409C1130;
struct Object_1409C11B0;
struct Object_1409C3C30;
struct Object_1409C6510;
struct Object_1409C71A0;
struct Object_1409CE3D0;
struct Object_1409D8330;
struct Object_1409D8330_1;
struct Object_1409E3970;
struct Object_1409E4400;
struct Object_1409E9060;
struct Object_1409E9810;
struct Object_1409EECD0;
struct Object_1409F1710;
struct Object_1409F6120;
struct Object_1409FB510;
struct Object_1409FD840;
struct Object_1409FF7D0;
struct Object_140A044F0;
struct Object_140A04810_1;
struct Object_140A04F50;
struct Object_140A05080;
struct Object_140A0D460;
struct Object_140A0E740;
struct Object_140A116B0;
struct Object_140A14A50;
struct Object_140A15070;
struct Object_140A152B0;
struct Object_140A15950_1;
struct Object_140A16990;
struct Object_140A17200;
struct Object_140A17C10;
struct Object_140A18BF0;
struct Object_140A1A010;
struct Object_140A1A010_1;
struct Object_140A1E470;
struct Object_140A1FBE0;
struct Object_140A21C20;
struct Object_140A21CD0;
struct Object_140A21D80;
struct Object_140A24C50_1;
struct Object_140A24EB0;
struct Object_140A26680;
struct Object_140A26680_1;
struct Object_140A2A9E0;
struct D2RoomTileStrc;
struct Object_140A2B160;
struct Object_140A2BA00;
struct Object_140A2BB20_1;
struct Object_140A2BE10_2;
struct Object_140A35960;
struct Object_140A37C60;
struct Object_140A39AA0;
struct Object_140A40AB0;
struct Object_140A448A0;
struct Object_140A485B0_2;
struct Object_140A4B3E0;
struct Object_140A4B3E0_1;
struct Object_140A4CBA0_2;
struct Object_140A4CBA0_4;
struct Object_140A4CBA0_5;
struct Object_140A55350;
struct Object_140A651C0_2;
struct Object_140A66210_4;
struct Object_140A684E0_1;
struct Object_140A6A5A0;
struct Object_140A6A660;
struct Object_140A6A9A0;
struct Object_140A6EA40_2;
struct Object_140A70CA0_1;
struct Object_140A72870;
struct Object_140A72C10_1;
struct Object_140A760C0_1;
struct Object_140A77380;
struct Object_140A7B580;
struct Object_140A7B800;
struct Object_140A803A0;
struct Object_140A80770;
struct Object_140A811B0;
struct Object_140A87580;
struct Object_140A882E0;
struct Object_140A88570;
struct Object_140A8D180;
struct Object_140A8D6D0_3;
struct Object_140A94F10;
struct Object_140A95050;
struct Object_140A958E0;
struct Object_140AA0660_3;
struct Object_140AB2F50;
struct Object_140AB3050;
struct Object_140AB30D0;
struct Object_140AB32F0;
struct Object_140AB3460;
struct Object_140AB3560;
struct Object_140AB35E0;
struct Object_140AB3660;
struct Object_140AB37E0;
struct Object_140AB3860;
struct Object_140AB3A80;
struct Object_140ABA9D0;
struct Object_140AC87D0_1;
struct Object_140AD46A0;
struct Object_140AD4E60;
struct Object_140AD4E60_1;
struct Object_140AD95B0;
struct Object_140ADF6E0;
struct Object_140AE80B0;
struct Object_140AEF200;
struct Object_140AF4BF0_2;
struct Object_140AF50B0;
struct Object_140AF50B0_2;
struct Object_140AF6500;
struct Object_140AFD0F0;
struct Object_140B00AA0;
struct Object_140B00ED0;
struct Object_140B080F0;
struct Object_140B08A30;
struct Object_140B0EB90;
struct Object_140B0F090;
struct Object_140B0F150;
struct Object_140B0F360;
struct Object_140B12840;
struct Object_140B12D40;
struct Object_140B12E00;
struct Object_140B13010;
struct Object_140B14530;
struct Object_140B14680;
struct Object_140B15B30;
struct Object_140B17220;
struct Object_140B17CB0;
struct Object_140B17CB0_2;
struct Object_140B17CB0_3;
struct Object_140B17F90;
struct Object_140B18C50;
struct Object_140B19D50_3;
struct Object_140B1BDE0;
struct Object_140B20A30;
struct Object_140B23BA0_5;
struct Object_140B24000;
struct Object_140B26C80_2;
struct Object_140B27A90;
struct Object_140B29820_1;
struct Object_140B2CFF0;
struct Object_140B2D4F0;
struct Object_140B2D5B0;
struct Object_140B2EC70;
struct Object_140B303F0;
struct Object_140B30870;
struct Object_140B313C0_1;
struct Object_140B32E40;
struct Object_140B32FD0;
struct Object_140B33AC0;
struct Object_140B34230;
struct Object_140B34820;
struct Object_140B35B00_1;
struct Object_140B395C0_1;
struct Object_140B3B9F0_1;
struct Object_140B3C0C0;
struct Object_140B3DA00_3;
struct Object_140B3DA00_7;
struct Object_140B3E1D0;
struct Object_140B3E390;
struct Object_140B3E480;
struct Object_140B3E690_1;
struct Object_140B3E780_2;
struct Object_140B3E9D0_1;
struct Object_140B3E9D0_4;
struct Object_140B41A60;
struct Object_140B47900_1;
struct Object_140B48E00;
struct Object_140B49230;
struct Object_140B4DF60_1;
struct Object_140B4F140;
struct Object_140B4F200;
struct Object_140B4F270_3;
struct Object_140B50650;
struct Object_140B50F60_1;
struct Object_140B512E0_6;
struct Object_140B52FB0;
struct Object_140B582A0;
struct Object_140B587A0;
struct Object_140B5AEA0;
struct Object_140B62480;
struct Object_140B62500_1;
struct Object_140B64340;
struct Object_140B644C0;
struct Object_140B69E40;
struct Object_140B6F540_2;
struct Object_140B6F8B0;
struct Object_140B6FB00_2;
struct Object_140B6FC50_3;
struct Object_140B70660;
struct Object_140B75670;
struct Object_140B75EF0;
struct Object_140B7BFE0;
struct Object_140B7CAA0_4;
struct Object_140B7D740;
struct Object_140B7E180_1;
struct Object_140B7E180_7;
struct D2DrlgVertexStrc;
struct Object_140B80560_1;
struct Object_140B80560_2;
struct Object_140B80560_3;
struct Object_140B81E20;
struct Object_140B81E20_1;
struct Object_140B82250;
struct Object_140B82250_1;
struct Object_140B8C420;
struct Object_140BAFD90;
struct Object_140BBF920_2;
struct Object_140BD0D80;
struct Object_140BD61D0;
struct Object_140BEC5E0;
struct Object_140C900A0_4;
struct Object_140D93A90;
struct Object_140DA50E0;
struct Object_140E7ABE0;
struct Object_140E7B020;
struct Object_1419D8AB0;
struct Object_1419DA690;
struct Object_1419F3BD0;
struct ROOM;
struct Room_140263330;
struct UNIT;

struct Object_140E7B020
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x55];
    unsigned char n56;                      // 0x56
    char _unk0x57[0x5];
    int n5C;                                // 0x5C
    char _unk0x60[0x24];
    int n84;                                // 0x84
    int n88;                                // 0x88
};

struct Object_140914E60
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x6F];
    UNIT* pA0;                              // 0xA0
};

struct Object_140A4CBA0_5
{
    int n00;                                // 0x00
};

struct Object_140A6A5A0
{
    int dwDebugMagicTag;                    // 0x00
    UNIT* hUnit;                            // 0x08
    char _unk0x10[0x28];
    int n38;                                // 0x38
    UNIT* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

struct Object_140A448A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
};

struct Object_140A4CBA0_2
{
    int n00;                                // 0x00
};

struct Object_140BEC5E0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08;
};

struct Object_140BD0D80
{
    void* _unk0x00[3];
};

struct Object_140AD95B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

struct Object_140923BE0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
};

struct Object_140A04810_1
{
    Object_140DA50E0* p00;                  // 0x00
};

struct Object_140A40AB0
{
    unsigned char a00[1];                   // 0x00
    char _unk0x01[0x7];
    long long _unk0x08[1];
};

struct Object_140AD46A0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

struct Object_1403853E0
{
    long long _unk0x00[1];
    unsigned char n08;                      // 0x08
};

struct Object_140A7B580
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
};

struct Object_140A4CBA0_4
{
    int n00;                                // 0x00
};

struct Object_140A958E0
{
    unsigned short n00;                     // 0x00
    short _unk0x02;
};

struct Object_140B27A90
{
    Object_140B1BDE0* p00;                  // 0x00
    int n08;                                // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    Object_140B29820_1* p30;                // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    void* p40;                              // 0x40
    void* _unk0x48;
};

struct Object_140A8D180
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int a10[3];                             // 0x10
    int a1C[3];                             // 0x1C
    int a28[3];                             // 0x28
    int a34[3];                             // 0x34
    int a40[1];                             // 0x40
    char _unk0x44[0x8];
};

struct Object_140B26C80_2
{
    unsigned int n00;                       // 0x00
};

struct Object_14093C620
{
    Object_140958C00* p00;                  // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_140B20A30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_1409A9540
{
    void* _unk0x00[4];
};

struct Object_140A55350
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
};

struct Object_1419D8AB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

struct Object_140B303F0
{
    unsigned char n00;                      // 0x00
};

struct Object_1403B12F0
{
    char _unk0x00[0x468];
    unsigned char n468;                     // 0x468
    char _unk0x469[0x13F];
    unsigned char n5A8;                     // 0x5A8
    char _unk0x5A9[0x1F];
    unsigned char n5C8;                     // 0x5C8
};

struct Object_140956B70
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
    char _unk0x10[0x28];
};

struct Object_14093B600
{
    Object_1409BEDF0* p00;                  // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};

struct Object_140A485B0_2
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
    char _unk0x45[0x5];
    unsigned short a4A[6];                  // 0x4A
    unsigned short a56[3];                  // 0x56
    int a5C[1];                             // 0x5C
};

struct Object_140A4B3E0_1
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    int n14;                                // 0x14
};

struct Object_140A760C0_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0xC];
    int n90;                                // 0x90
    char _unk0x94[0x9A];
    short n12E;                             // 0x12E
    char _unk0x130[0x13];
    unsigned char n143;                     // 0x143
    char _unk0x144[0x13];
    unsigned char a157[1];                  // 0x157
    char _unk0x158[0x10];
    unsigned char a168[1];                  // 0x168
    char _unk0x169[0x10];
    unsigned char a179[1];                  // 0x179
    char _unk0x17A[0x10];
    unsigned char a18A[1];                  // 0x18A
    char _unk0x18B[0x10];
    unsigned char a19B[1];                  // 0x19B
    char _unk0x19C[0x18];
    unsigned char n1B4;                     // 0x1B4
    char _unk0x1B5[0xB];
};

struct Object_1404819E0
{
    long long _unk0x00[5];
};

struct Object_1409151A0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct Object_140937150
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    void* p18;                              // 0x18
};

struct Object_140906EB0
{
    void* _unk0x00[2];
};

struct Object_140924FB0
{
    void* _unk0x00[3];
};

struct Object_14091E590
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xA17];
    int aAF0[1];                            // 0xAF0
    char _unk0xAF4[0x7C];
    void* pB70;                             // 0xB70
    void* pB78;                             // 0xB78
};

struct Object_1409AC930
{
    void* _unk0x00[2];
};

#pragma pack(push, 1)
struct Object_1409E9060
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
    char _unk0x1A[0x6];
    void* p20;                              // 0x20
    char _unk0x28[0xC];
    int n34;                                // 0x34
    char _unk0x38[0x8];
    UNIT* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x10];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    int n64;                                // 0x64
    char _unk0x68[0x8];
    void* p70;                              // 0x70
    char _unk0x78[0x16];
    int n8E;                                // 0x8E
    int n92;                                // 0x92
    char _unk0x96[0x26];
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x3];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    int aC8[1];                             // 0xC8
    char _unk0xCC[0x134];
    int n200;                               // 0x200
    unsigned char n204;                     // 0x204
    char _unk0x205[0x27];
    void* p22C;                             // 0x22C
    float f234;                             // 0x234
    char _unk0x238[0x8];
    void* p240;                             // 0x240
    void* p248;                             // 0x248
    char _unk0x250[0x4];
    float f254;                             // 0x254
    float f258;                             // 0x258
    float f25C;                             // 0x25C
    char _unk0x260[0x121];
    unsigned char n381;                     // 0x381
};
#pragma pack(pop)

struct Object_14091DE30
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

struct Object_14090C150
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x60];
    void* p70;                              // 0x70
};

struct Object_140AF4BF0_2
{
    int n00;                                // 0x00
};

struct Object_140A6A9A0
{
    int n00;                                // 0x00
    char _unk0x04[0x5];
    unsigned char nField09;                 // 0x09
    unsigned char n0A;                      // 0x0A
    Object_140A6A9A0* p10;                  // 0x10
};

struct Object_140A77380
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    long long _unk0x08[2];
};

struct Object_140923CC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

struct Object_140B2EC70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};

struct Object_140ABA9D0
{
    short a;                                // 0x00
    unsigned short b;                       // 0x02
};

struct Object_140C900A0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x30];
};

struct Object_140AF50B0_2
{
    int n00;                                // 0x00
};

struct Object_140B18C50
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
};

struct Object_1409D8330
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08;
};

struct Object_140BAFD90
{
    int n00;                                // 0x00
};

struct Object_1409D8330_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

struct Object_1419F3BD0
{
    void* _unk0x00[5];
};

struct Object_140A4B3E0
{
    void* _unk0x00[6];
};

struct Object_140A651C0_2
{
    int n00;                                // 0x00
};

struct Object_1409BCE30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x22];
    unsigned char n2B;                      // 0x2B
};

struct Object_140B313C0_1
{
    int n00;                                // 0x00
};

struct Object_140B32E40
{
    char _unk0x00[0x10];
};

struct Object_14098DE70
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x130];
};

struct Object_1409624A0_7
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                     // 0x20
    char _unk0x22[0x36];
    int n58;                                // 0x58
    char _unk0x5C[0x30];
};

struct Object_140A72C10_1
{
    unsigned short n00;                     // 0x00
    short _unk0x02;
};

struct Object_140E7ABE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

struct Object_140A1E470
{
    int n00;                                // 0x00
    bool b04;                               // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

struct Object_1409BA470
{
    Object_140BBF920_2* p00;                // 0x00
    void* p08;                              // 0x08
};

struct Object_14098A050
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    long long _unk0x08[6];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
};

struct Object_140A95050
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned char bFlags;                   // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned short a0E[1];                  // 0x0E
    char _unk0x10[0xC];
};

struct Object_140B582A0
{
    Object_140B587A0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_1409406E0
{
    char _unk0x00[0x2EC];
    unsigned char n2EC;                     // 0x2EC
};

struct Object_140A94F10
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    unsigned short a26[9];                  // 0x26
    unsigned char entries;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xFF];
};

struct Object_1409BF710
{
    char _unk0x00[0x1AC];
    unsigned char n1AC;                     // 0x1AC
};

struct Object_140AB30D0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

struct Object_1409C3C30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

struct Object_140AB32F0
{
    char _unk0x00[0x10E];
    unsigned char n10E;                     // 0x10E
};

struct Object_140AB35E0
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};

struct Object_1409BF590
{
    char _unk0x00[0x9C];
    unsigned char n9C;                      // 0x9C
};

struct Object_140AB3560
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};

struct Object_140AB3860
{
    char _unk0x00[0x304];
    unsigned char n304;                     // 0x304
};

struct Object_140AA0660_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

struct Object_1409BBC10
{
    Object_1409BED60* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_140B12840
{
    Object_140B12D40* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_140981D70
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

struct Object_140940760
{
    char _unk0x00[0x12C];
    unsigned char n12C;                     // 0x12C
};

struct Object_140B52FB0
{
    char _unk0x00[0x8];
    int dwFrames;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char a10[1];                   // 0x10
    char _unk0x11[0x8F];
    unsigned char nA0;                      // 0xA0
};

struct Object_140AB3460
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};

struct Object_1409BBEC0
{
    Object_1409BED90* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_140B2CFF0
{
    Object_140B2D4F0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_140981FF0
{
    char _unk0x00[0x160];
    unsigned char n160;                     // 0x160
};

struct Object_1409FF7D0
{
    unsigned short n00;                     // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0x6C];
    char n8C;                               // 0x8C
    char _unk0x8D[0xC3];
};

struct Object_1409BC170
{
    Object_1409BEDC0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_1409407E0
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
};

struct Object_1409BF910
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                     // 0x2F0
};

struct Object_1409C1030
{
    char _unk0x00[0x18C];
};

struct Object_1409BF790
{
    char _unk0x00[0x18C];
    unsigned char n18C;                     // 0x18C
};

struct Object_140AB37E0
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
};

struct Object_140AB3A80
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};

struct Object_140942A60
{
    long long _unk0x00[6];
    char _unk0x30[0x4];
    unsigned char n34;                      // 0x34
};

struct Object_140B13010
{
    void* _unk0x00[36];
};

struct Object_140B12E00
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};

struct Object_1409820F0
{
    char _unk0x00[0x144];
    unsigned char n144;                     // 0x144
};

struct Object_140AB3660
{
    char _unk0x00[0x94];
    unsigned char n94;                      // 0x94
};

struct Object_140981C70
{
    char _unk0x00[0x22];
    unsigned char n22;                      // 0x22
};

struct Object_140AB2F50
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

struct Object_140981970
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

struct Object_1409404E0
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
};

struct Object_140942B60
{
    long long _unk0x00[16];
    char _unk0x80[0x4];
    unsigned char n84;                      // 0x84
    char _unk0x85[0xB];
};

struct Object_140940560
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

struct Object_140A8D6D0_3
{
    int n00;                                // 0x00
};

struct Object_1409427F0
{
    long long _unk0x00[17];
    char _unk0x88[0x4];
    unsigned char n8C;                      // 0x8C
};

struct Object_140A88570
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

struct Object_140A87580
{
    Object_140A882E0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_1409405E0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

struct Object_140982170
{
    char _unk0x00[0x15C];
    unsigned char n15C;                     // 0x15C
};

struct Object_1409C11B0
{
    void* _unk0x00[43];
};

struct Object_1409BF990
{
    char _unk0x00[0x158];
    unsigned char n158;                     // 0x158
};

struct Object_140B47900_1
{
    void* _unk0x00[78];
};

struct Object_140B2D5B0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

struct Object_1409C71A0
{
    void* _unk0x00[3];
};

struct Object_1409BB960
{
    Object_1409BED30* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_140940660
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

struct Object_140981BF0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

struct Object_1409BFA10
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};

struct Object_1409A9540_1
{
    long long _unk0x00[512];
};

struct Object_140AB3050
{
    char _unk0x00[0x1FC];
    unsigned char n1FC;                     // 0x1FC
};

struct Object_1409CE3D0
{
    Object_1409BEE50* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_1409819F0
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};

struct Object_140940300
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};

struct Object_140B0EB90
{
    Object_140B0F090* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_1409C1130
{
    void* _unk0x00[32];
};

struct Object_1409BF890
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

struct Object_1409BF810
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

struct Object_140940460
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};

struct Object_140981F70
{
    char _unk0x00[0x1CC];
    unsigned char n1CC;                     // 0x1CC
};

struct Object_140981800
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

struct Object_140B0F360
{
    void* _unk0x00[30];
};

struct Object_140B0F150
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

struct Object_1409C0EB0
{
    char _unk0x00[0x781];
};

struct Object_1409BF610
{
    char _unk0x00[0x781];
    unsigned char n781;                     // 0x781
};

struct Object_140B24000
{
    char _unk0x00[0x2];
    unsigned char a02[1];                   // 0x02
    char _unk0x03[0x7];
    short a0A[1];                           // 0x0A
    char _unk0x0C[0xC];
    unsigned char a18[1];                   // 0x18
    char _unk0x19[0x7];
    unsigned short a20[1];                  // 0x20
};

struct Object_140BD61D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};

struct Object_1419DA690
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
};

struct Object_14093AD90_2
{
    void* _unk0x00[4];
};

struct Object_140B23BA0_5
{
    unsigned short n00;                     // 0x00
};

struct Object_14093AD90
{
    void* _unk0x00[4];
};

struct Object_14093AD90_3
{
    unsigned char n00;                      // 0x00
};

struct Object_140A70CA0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

struct Object_140A6EA40_2
{
    unsigned short n00;                     // 0x00
    short _unk0x02;
};

struct Object_140A6A660
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    int n48;                                // 0x48
};

struct Object_140A803A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_140A72870
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

struct Object_140A05080
{
    unsigned char a00[64];                  // 0x00
    long long a40[3];                       // 0x40
    long long a58[4];                       // 0x58
    int n78;                                // 0x78
    char _unk0x7C[0x24];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    char _unk0xA8[0x50];
    int nF8;                                // 0xF8
    int nFC;                                // 0xFC
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x107];
    int n210;                               // 0x210
    int n214;                               // 0x214
    void* p218;                             // 0x218
    unsigned char n220;                     // 0x220
};

struct Object_1409FD840
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
};

struct Object_140A04F50
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    unsigned char n24;                      // 0x24
    char _unk0x25[0x13];
};

struct Object_14091D3F0
{
    Object_1409229A0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_140A044F0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_1409FB510
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
    int n94;                                // 0x94
    int a98[1];                             // 0x98
    char _unk0x9C[0x12];
    short aAE[1];                           // 0xAE
    char _unk0xB0[0x4];
    short aB4[1];                           // 0xB4
    char _unk0xB6[0x44];
    unsigned char nFA;                      // 0xFA
    unsigned char nFB;                      // 0xFB
    char _unk0xFC[0x2B];
    unsigned char n127;                     // 0x127
    char _unk0x128[0x39];
    unsigned char n161;                     // 0x161
    char _unk0x162[0x62];
    short a1C4[1];                          // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char a1D4[1];                  // 0x1D4
};

struct Object_1409F6120
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xE3];
    unsigned char nFC;                      // 0xFC
    char _unk0xFD[0x3];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x2F];
};

struct Object_140AFD0F0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

struct Object_140AF6500
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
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
    int n40;                                // 0x40
    bool b44;                               // 0x44
    int nScale;                             // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
};

struct Object_1409A3C10
{
    int castId;                             // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0xC];
};

struct Object_140D93A90
{
    void* p00;                              // 0x00
    int nField08;                           // 0x08
};

struct Object_140A26680
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
};

struct Object_140A26680_1
{
    void* _unk0x00[5];
};

struct Object_140A7B800
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    long long _unk0x08[1];
    unsigned char n10;                      // 0x10
};

struct Object_140B00ED0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

struct Object_140B34820
{
    Object_140B34820() = default;
    explicit Object_140B34820(int);
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    short n06;                              // 0x06
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
};

struct Object_140A1A010_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x697];
    int n6F8;                               // 0x6F8
};

struct Object_140A1A010
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x697];
    int n6F8;                               // 0x6F8
};

struct Object_14090C2A0
{
    char _unk0x00[0x18];
    ROOM* p18;                              // 0x18
    char _unk0x20[0x60];
    int fClient;                            // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
};

struct Object_140A18BF0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7F];
};

struct Object_1409E9810
{
    char _unk0x00[0xBC];
    bool bBC;                               // 0xBC
    char _unk0xBD[0x2];
    unsigned char nBF;                      // 0xBF
};

struct Object_1409E3970
{
    unsigned char n00;                      // 0x00
    int n04;                                // 0x04
};

struct Object_1409E4400
{
    short n00;                              // 0x00
};

struct Object_140B3DA00_7
{
    int n00;                                // 0x00
};

struct Object_140917C80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x97];
};

struct Object_1409B58F0
{
    void* p00;                              // 0x00
};

struct Object_1409C6510
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x34];
    int n3C;                                // 0x3C
    char _unk0x40[0x16C];
};

struct Object_1409AF590
{
    char _unk0x00[0x3C];
};

struct Object_1409A5CF0
{
    char _unk0x00[0x780];
    unsigned char n780;                     // 0x780
};

struct Object_140B080F0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    int n20;                                // 0x20
};

struct Object_1409F1710
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_140AD4E60
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    Room_140263330* p08;                    // 0x08
    char _unk0x10[0xC];
    unsigned char n1C;                      // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0xC];
    int n30;                                // 0x30
    int n34;                                // 0x34
    Object_140AD4E60_1* ptPath;             // 0x38
};

struct Object_140B7D740
{
    unsigned short wX;                      // 0x00
    unsigned short wY;                      // 0x02
};

struct Object_1409EECD0
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
    char _unk0x14[0x2C];
    int* p40;                               // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x24];
    UNIT* hTarget;                          // 0x70
    char _unk0x78[0x15];
    unsigned char n8D;                      // 0x8D
    char _unk0x8E[0x2F3];
    unsigned char n381;                     // 0x381
};

struct D2FixedPointCoords
{
    int nXV;                                // 0x00
    int nYV;                                // 0x04
};

struct Object_140A684E0_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};

struct Object_140B7E180_7
{
    int n00;                                // 0x00
};

struct Object_140B7BFE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x7];
    unsigned char n24;                      // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    Object_140B7CAA0_4* p38;                // 0x38
};

struct Object_140B7E180_1
{
    int n00;                                // 0x00
};

struct Object_140A66210_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
};

struct Object_14091E560
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char a48[28];                  // 0x48
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};

struct Object_14091E830
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char a48[28];                  // 0x48
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
};

struct Object_140A0D460
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    char _unk0x28[0x228];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x17];
};

struct Object_140A14A50
{
    char _unk0x00[0x298];
    unsigned char n298;                     // 0x298
};

struct Object_140A15070
{
    char _unk0x00[0x3E8];
};

struct Object_140A16990
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x38];
};

struct Object_140A0E740
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    void* p20;                              // 0x20
    int n28;                                // 0x28
};

struct Object_140A24EB0
{
    void* _unk0x00[125];
};

struct Object_140A15950_1
{
    void* _unk0x00[223];
};

struct Object_140A116B0
{
    char _unk0x00[0x8];
    unsigned char zones;                    // 0x08
    char _unk0x09[0x17];
};

struct Object_140A1FBE0
{
    long long _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
};

struct Object_140A17C10
{
    unsigned char a00[132];                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x35F];
};

struct Object_140A24C50_1
{
    Object_140A24EB0* p00;                  // 0x00
    long long n08;                          // 0x08
};

struct Object_140A21D80
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
};

struct Object_140A21CD0
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
};

struct Object_140A17200
{
    Object_140A17C10* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};

struct Object_140A21C20
{
    void* p00;                              // 0x00
    unsigned long long n08;                 // 0x08
};

struct Object_140A152B0
{
    char _unk0x00[0x6F8];
};

struct Object_140A39AA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x20];
};

struct Object_140B5AEA0
{
    unsigned char n00;                      // 0x00
    int n04;                                // 0x04
    Object_140B3E780_2* p08;                // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x57];
    int nA8;                                // 0xA8
    void* pB0;                              // 0xB0
    char _unk0xB8[0xC];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
};

struct Object_140B6FC50_3
{
    void* p00;                              // 0x00
};

struct Object_140B48E00
{
    unsigned char n00;                      // 0x00
    Object_140B3E690_1* p08;                // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0xB];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    char _unk0xD0[0x88];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x4F];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x2F];
    void* p1D8;                             // 0x1D8
    int n1E0;                               // 0x1E0
};

struct Object_140B3E480
{
    int n00;                                // 0x00
    char _unk0x04[0x20];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
};

struct Object_140B6F540_2
{
    Object_140B75670* p00;                  // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    void* p58;                              // 0x58
};

struct Object_140B81E20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n0C;                                // 0x0C
    Object_140B81E20_1* p10;                // 0x10
};

struct Object_140A2A9E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    Object_140A2A9E0* p10;                  // 0x10
    Object_140B3B9F0_1* p18;                // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};

struct Object_1409A75F0
{
    int eLevelId;                           // 0x00
    int a04[1];                             // 0x04
    char _unk0x08[0x1C];
    int a24[1];                             // 0x24
    char _unk0x28[0x20];
    Object_1409A75F0* p48;                  // 0x48
};

struct Object_140B4F200
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    Object_140B4F200* p30;                  // 0x30
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
    long long n40;                          // 0x40
};

struct Object_140B49230
{
    unsigned char n00;                      // 0x00
    void* p08;                              // 0x08
    unsigned int m_size;                    // 0x10
};

struct Object_140B80560_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_140B69E40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

struct Object_1409AA950
{
    unsigned char a00[12];                  // 0x00
    int n0C;                                // 0x0C
    unsigned char a10[256];                 // 0x10
    int n110;                               // 0x110
    void* p118;                             // 0x118
    int n120;                               // 0x120
    unsigned char n124;                     // 0x124
    void* p128;                             // 0x128
    unsigned char n130;                     // 0x130
    char _unk0x131[0x71F];
    unsigned char n850;                     // 0x850
    void* p858;                             // 0x858
    int n860;                               // 0x860
    unsigned char n864;                     // 0x864
    void* p868;                             // 0x868
    int n870;                               // 0x870
    void* p878;                             // 0x878
    int n880;                               // 0x880
    int n884;                               // 0x884
    void* p888;                             // 0x888
    unsigned char n890;                     // 0x890
    int n894;                               // 0x894
    void* p898;                             // 0x898
};

struct Object_140B3E390
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    Object_140B3E9D0_4* p08;                // 0x08
};

struct Object_140B50F60_1
{
    Object_140B6FB00_2* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

struct Object_140B41A60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_140B3E1D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140B3E480* p08;                  // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    Object_140A2A9E0* p58;                  // 0x58
    int n60;                                // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    Object_140B3E1D0* p88;                  // 0x88
    void* p90;                              // 0x90
};

struct Object_140B3C0C0
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                     // 0x1F4
    char _unk0x1F5[0xE86B];
    unsigned char nEA60;                    // 0xEA60
    char _unk0xEA61[0x1D4BF];
    unsigned char n2BF20;                   // 0x2BF20
};

struct Object_140B75EF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* _unk0x68;
};

struct Object_140B50650
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    Object_140B4DF60_1* p58;                // 0x58
};

struct Object_140B8C420
{
    char _unk0x00[0x18];
    Object_140B62480* p18;                  // 0x18
    char _unk0x20[0x1D8];
    int n1F8;                               // 0x1F8
};

struct Object_140B6F8B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
};

struct Object_140B3DA00_3
{
    long long _unk0x00[1024];
};

struct Object_140B3E9D0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x18];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    void* pB8;                              // 0xB8
};

struct Object_140B82250
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B82250_1* p10;                // 0x10
};

struct Object_140B62500_1
{
    char _unk0x00[0x18];
    void* ptOutdoor;                        // 0x18
    char _unk0x20[0x1A8];
    DRLG* ptDrlg;                           // 0x1C8
    char _unk0x1D0[0x14];
    unsigned char tSeed[20];                // 0x1E4
    int nLevelId;                           // 0x1F8
};

struct Object_140B80560_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    Object_140B80560_3* p18;                // 0x18
    Object_140B80560_1* p20;                // 0x20
};

struct Object_1409A5C40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

struct Object_140AF50B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

struct Object_140B1BDE0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char a08[1];                   // 0x08
};

struct Object_140B19D50_3
{
    int n00;                                // 0x00
};

struct D2DataTablesSlotStrc_100
{
    D2DataTablesStrc_in8B070* tables;       // 0x00
    void* _unk0x08;
};

struct Object_140A37C60
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
};

struct Object_140A35960
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
};

struct Object_140949200
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x2];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x53];
    unsigned char n8C;                      // 0x8C
};

struct Object_14093F4F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x17];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x7];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x7];
    unsigned char n108;                     // 0x108
    char _unk0x109[0xF];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x1F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x7];
    unsigned char n158;                     // 0x158
    char _unk0x159[0xF];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x17];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x17];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x1F];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x1F];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x1F];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x1F];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                     // 0x240
    char _unk0x241[0xF];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x7];
    unsigned char n258;                     // 0x258
    char _unk0x259[0xF];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
    char _unk0x281[0xF];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x16F];
    unsigned char n420;                     // 0x420
    char _unk0x421[0x17];
    unsigned char n438;                     // 0x438
    char _unk0x439[0x17];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x17];
    unsigned char n468;                     // 0x468
    char _unk0x469[0x17];
    unsigned char n480;                     // 0x480
    char _unk0x481[0x17];
    unsigned char n498;                     // 0x498
    char _unk0x499[0x17];
    unsigned char n4B0;                     // 0x4B0
    char _unk0x4B1[0x17];
    unsigned char n4C8;                     // 0x4C8
    char _unk0x4C9[0x17];
    unsigned char n4E0;                     // 0x4E0
    char _unk0x4E1[0x1F];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                     // 0x520
    char _unk0x521[0x197];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x77];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x237];
    unsigned char n980;                     // 0x980
    char _unk0x981[0x47];
    unsigned char n9C8;                     // 0x9C8
    char _unk0x9C9[0x36F];
    unsigned char nD38;                     // 0xD38
    char _unk0xD39[0x17];
    unsigned char nD50;                     // 0xD50
    char _unk0xD51[0x27];
    unsigned char nD78;                     // 0xD78
    char _unk0xD79[0x17];
    unsigned char nD90;                     // 0xD90
    char _unk0xD91[0x17];
    unsigned char nDA8;                     // 0xDA8
    char _unk0xDA9[0x1AF];
    unsigned char nF58;                     // 0xF58
    char _unk0xF59[0x1F];
    unsigned char nF78;                     // 0xF78
    char _unk0xF79[0x1F];
    unsigned char nF98;                     // 0xF98
    char _unk0xF99[0x1F];
    unsigned char nFB8;                     // 0xFB8
    char _unk0xFB9[0x1F];
    unsigned char nFD8;                     // 0xFD8
    char _unk0xFD9[0x17];
    unsigned char nFF0;                     // 0xFF0
    char _unk0xFF1[0x3F];
    unsigned char n1030;                    // 0x1030
    char _unk0x1031[0x2F];
    unsigned char n1060;                    // 0x1060
    char _unk0x1061[0x17];
    unsigned char n1078;                    // 0x1078
    char _unk0x1079[0xA7];
    unsigned char n1120;                    // 0x1120
    char _unk0x1121[0x1F];
    unsigned char n1140;                    // 0x1140
    char _unk0x1141[0x17];
    unsigned char n1158;                    // 0x1158
    char _unk0x1159[0x1F];
    unsigned char n1178;                    // 0x1178
    char _unk0x1179[0x17];
    unsigned char n1190;                    // 0x1190
    char _unk0x1191[0x1F];
    unsigned char n11B0;                    // 0x11B0
    char _unk0x11B1[0x1F];
    unsigned char n11D0;                    // 0x11D0
    char _unk0x11D1[0x1F];
    unsigned char n11F0;                    // 0x11F0
    char _unk0x11F1[0x17];
    unsigned char n1208;                    // 0x1208
    char _unk0x1209[0x1F];
    unsigned char n1228;                    // 0x1228
    char _unk0x1229[0x17];
    unsigned char n1240;                    // 0x1240
    char _unk0x1241[0x17];
    unsigned char n1258;                    // 0x1258
    char _unk0x1259[0x1F];
    unsigned char n1278;                    // 0x1278
    char _unk0x1279[0x17];
    unsigned char n1290;                    // 0x1290
    char _unk0x1291[0x17];
    unsigned char n12A8;                    // 0x12A8
    char _unk0x12A9[0x17];
    unsigned char n12C0;                    // 0x12C0
    char _unk0x12C1[0x17];
    unsigned char n12D8;                    // 0x12D8
    char _unk0x12D9[0x27];
    unsigned char n1300;                    // 0x1300
    char _unk0x1301[0x1F];
    unsigned char n1320;                    // 0x1320
    char _unk0x1321[0x27];
    unsigned char n1348;                    // 0x1348
    char _unk0x1349[0x1F];
    unsigned char n1368;                    // 0x1368
    char _unk0x1369[0x1F];
    unsigned char n1388;                    // 0x1388
    char _unk0x1389[0x1F];
    unsigned char n13A8;                    // 0x13A8
    char _unk0x13A9[0x1F];
    unsigned char n13C8;                    // 0x13C8
    char _unk0x13C9[0x1F];
    unsigned char n13E8;                    // 0x13E8
    char _unk0x13E9[0x1F];
    unsigned char n1408;                    // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                    // 0x1420
    char _unk0x1421[0x27];
    unsigned char n1448;                    // 0x1448
    char _unk0x1449[0x17];
    unsigned char n1460;                    // 0x1460
    char _unk0x1461[0x1F];
    unsigned char n1480;                    // 0x1480
    char _unk0x1481[0x1F];
    unsigned char n14A0;                    // 0x14A0
    char _unk0x14A1[0x17];
    unsigned char n14B8;                    // 0x14B8
    char _unk0x14B9[0x27];
    unsigned char n14E0;                    // 0x14E0
    char _unk0x14E1[0x17];
    unsigned char n14F8;                    // 0x14F8
    char _unk0x14F9[0x17];
    unsigned char n1510;                    // 0x1510
    char _unk0x1511[0x17];
    unsigned char n1528;                    // 0x1528
    char _unk0x1529[0x17];
    unsigned char n1540;                    // 0x1540
    char _unk0x1541[0x17];
    unsigned char n1558;                    // 0x1558
    char _unk0x1559[0x17];
    unsigned char n1570;                    // 0x1570
    char _unk0x1571[0x17];
    unsigned char n1588;                    // 0x1588
    char _unk0x1589[0x17];
    unsigned char n15A0;                    // 0x15A0
    char _unk0x15A1[0x47];
    unsigned char n15E8;                    // 0x15E8
    char _unk0x15E9[0x2F];
    unsigned char n1618;                    // 0x1618
    char _unk0x1619[0x27];
    unsigned char n1640;                    // 0x1640
    char _unk0x1641[0x17];
    unsigned char n1658;                    // 0x1658
    char _unk0x1659[0x17];
    unsigned char n1670;                    // 0x1670
    char _unk0x1671[0x17];
    unsigned char n1688;                    // 0x1688
    char _unk0x1689[0x17];
    unsigned char n16A0;                    // 0x16A0
    char _unk0x16A1[0x17];
    unsigned char n16B8;                    // 0x16B8
    char _unk0x16B9[0x1A7];
    unsigned char n1860;                    // 0x1860
    char _unk0x1861[0x17];
    unsigned char n1878;                    // 0x1878
    char _unk0x1879[0x17];
    unsigned char n1890;                    // 0x1890
    char _unk0x1891[0x17];
    unsigned char n18A8;                    // 0x18A8
    char _unk0x18A9[0x17];
    unsigned char n18C0;                    // 0x18C0
    char _unk0x18C1[0x17];
    unsigned char n18D8;                    // 0x18D8
    char _unk0x18D9[0x17];
    unsigned char n18F0;                    // 0x18F0
    char _unk0x18F1[0x17];
    unsigned char n1908;                    // 0x1908
    char _unk0x1909[0x17];
    unsigned char n1920;                    // 0x1920
    char _unk0x1921[0x17];
    unsigned char n1938;                    // 0x1938
    char _unk0x1939[0x17];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x47];
    unsigned char n1998;                    // 0x1998
    char _unk0x1999[0x17];
    unsigned char n19B0;                    // 0x19B0
    char _unk0x19B1[0x17];
    unsigned char n19C8;                    // 0x19C8
    char _unk0x19C9[0x27];
    unsigned char n19F0;                    // 0x19F0
    char _unk0x19F1[0x27];
    unsigned char n1A18;                    // 0x1A18
    char _unk0x1A19[0x27];
    unsigned char n1A40;                    // 0x1A40
    char _unk0x1A41[0x17];
    unsigned char n1A58;                    // 0x1A58
    char _unk0x1A59[0x17];
    unsigned char n1A70;                    // 0x1A70
    char _unk0x1A71[0xC47];
    unsigned char n26B8;                    // 0x26B8
    char _unk0x26B9[0x47];
    unsigned char n2700;                    // 0x2700
};

struct Object_140A2BA00
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    void* p18;                              // 0x18
    Object_140A2BA00* p20;                  // 0x20
};

struct Object_140B64340
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    Object_140B64340* p10;                  // 0x10
};

struct Object_14090B330
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x37];
    Object_14090B330* pB8;                  // 0xB8
};

struct D2RoomTileStrc
{
    DRLG_ROOM* p00;                         // 0x00
    D2RoomTileStrc* p08;                  // 0x08
    int n10;                                // 0x10
    void* p18;                              // 0x18
    Object_140B395C0_1* p20;                // 0x20
    unsigned char n28;                      // 0x28
};

struct Object_14090C490_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

struct Object_140B33AC0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

struct Object_140B4F140
{
    Object_140B4F270_3* p00;                // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

struct Object_140B512E0_6
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int n28;                                // 0x28
};

struct Object_140B70660
{
    unsigned char n00;                      // 0x00
};

struct Object_140B35B00_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

struct Object_140B34230
{
    unsigned char n00;                      // 0x00
    void* m_index;                          // 0x08
};

struct Object_140B32FD0
{
    Object_140B30870* p00;                  // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_140ADF6E0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3DF];
    unsigned char n4E0;                     // 0x4E0
    char _unk0x4E1[0x17];
    unsigned char n4F8;                     // 0x4F8
    char _unk0x4F9[0x7];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x17];
    void* p518;                             // 0x518
    char _unk0x520[0xD20];
    unsigned char n1240;                    // 0x1240
    char _unk0x1241[0x297];
    void* p14D8;                            // 0x14D8
    unsigned char n14E0;                    // 0x14E0
    char _unk0x14E1[0x17];
    unsigned char n14F8;                    // 0x14F8
};

struct Object_1409A9540_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
};

struct Object_140AE80B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    int n40;                                // 0x40
    unsigned char n44;                      // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

struct Object_140B14680
{
    unsigned char list;                     // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    unsigned char m_end;                    // 0x08
    Object_140B17CB0_2* p10;                // 0x10
    unsigned long long m_size;              // 0x18
    unsigned int n20;                       // 0x20
    void* p28;                              // 0x28
    unsigned int n30;                       // 0x30
};

struct Object_140901E30
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
};

struct Object_140903D10
{
    Object_140903D10* p00;                  // 0x00
    void* p08;                              // 0x08
};

struct Object_1409017B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    void* p30;                              // 0x30
};

struct Object_140901A30
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};

struct Object_140903C20
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

struct Object_1409032D0
{
    Object_140903950* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned int nCollisions;               // 0x20
    char _unk0x24[0x4];
    unsigned char tSlots;                   // 0x28
    char _unk0x29[0x17];
    unsigned int nCount;                    // 0x40
    unsigned int nMask;                     // 0x44
};

struct Object_140900080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x8F];
    void* pE0;                              // 0xE0
    unsigned char nE8;                      // 0xE8
};

struct Object_140902210
{
    unsigned int n00;                       // 0x00
    void* p08;                              // 0x08
    unsigned int n10;                       // 0x10
};

struct Object_1408FFEC0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x47];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x47];
    void* pE0;                              // 0xE0
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x103];
    int n1EC;                               // 0x1EC
};

struct Object_140B644C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n0C;                                // 0x0C
    Object_140B644C0* p10;                  // 0x10
};

struct Object_140B17CB0_2
{
    Object_140B17CB0_3* p00;                // 0x00
    Object_140B17CB0_3** p08;               // 0x08
};

struct Object_140B15B30
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
};

struct Object_140B14530
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    char _unk0x10[0x8];
};

struct Object_140B17F90
{
    Object_140B17F90* p00;                  // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

struct Object_140B17220
{
    int n00;                                // 0x00
    bool b04;                               // 0x04
    unsigned short n06;                     // 0x06
    int n08;                                // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

struct Object_140B17CB0
{
    void* m_memoryPool;                     // 0x00
    void* _unk0x08;
};

struct Object_140A2B160
{
    Object_140A2BB20_1* p00;                // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    Object_140A2BE10_2* p18;                // 0x18
    Object_140A2B160* p20;                  // 0x20
};

struct Object_1409AD080_2
{
    char _unk0x00[0x50];
    Object_1409AD080_2* p50;                // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
};

struct Object_140A811B0
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    unsigned char n10;                      // 0x10
};

struct Object_140909580
{
    unsigned char m_func;                   // 0x00
    char _unk0x01[0x27];
};

struct D2DrlgVertexStrc
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
};

struct Object_140AEF200
{
    int n00;                                // 0x00
};

struct Object_140A80770
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x6];
    unsigned char n09;                      // 0x09
};

struct Object_140B00AA0
{
    unsigned short n00;                     // 0x00
    Object_140B00AA0* p08;                  // 0x08
};

#pragma pack(push, 1)
struct Object_140B08A30
{
    unsigned int n00;                       // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8];
    UNIT* hUnit;                            // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int eType;                              // 0x50
    char _unk0x54[0x8];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    int n64;                                // 0x64
    char _unk0x68[0x26];
    D2FixedPointCoords t8E;                 // 0x8E
    D2FixedPointCoords t96;                 // 0x96
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
    char _unk0xA4[0x24];
    int aC8[1];                             // 0xC8
    char _unk0xCC[0x168];
    float f234;                             // 0x234
    unsigned char n238;                     // 0x238
};
#pragma pack(pop)
