#pragma once
// Types that several of D2Game's files share, one definition each. Two types became one where a value of the first is passed, returned or
// stored as the second somewhere in the program and their members agree (docs/notes/claude.md, "One type instead of six").
// A type named by an address is one nobody has named yet; nXX is a member at that offset nobody has named.
#include "D2Common/Types.h"

struct D2AiCmdStrc;
struct D2AiControlStrc;
struct D2GameStrc;
struct D2RealmStrc;
struct Element_140C04B90;
struct Object_140A6CA10;
struct Object_140B97BE0;
struct Object_140B98EB0;
struct Object_140B99370;
struct Object_140B99F20_1;
struct Object_140B99FF0;
struct Object_140B9B330_3;
struct Object_140B9FE90;
struct Object_140BA1A80;
struct Object_140BA2C50_1;
struct Object_140BA37D0;
struct Object_140BA3A40;
struct Object_140BAA550;
struct Object_140BAC5C0_2;
struct Object_140BAE000;
struct Object_140BB1810;
struct Object_140BB52B0_3;
struct Object_140BB52B0_4;
struct Object_140BB6300;
struct Object_140BBF430;
struct Object_140BC0770;
struct Object_140BC19B0;
struct Object_140BC19F0;
struct Object_140BC80B0;
struct Object_140BCFD40;
struct Object_140BD0A40;
struct Object_140BD3120;
struct Object_140BD3450;
struct Object_140BD3C20;
struct Object_140BD4A90_1;
struct Object_140BDB030;
struct Object_140BE0A10;
struct Object_140BE2220;
struct Object_140BE2E20;
struct Object_140BEA7E0;
struct Object_140BF9CF0_3;
struct Object_140C00F00;
struct Object_140C05510;
struct Object_140C11280;
struct Object_140C14FE0;
struct Object_140C17800;
struct Object_140C17800_1;
struct Object_140C22720;
struct Object_140C24140;
struct Object_140C28460;
struct Object_140C2DAE0;
struct Object_140C2DAE0_1;
struct Object_140C30350;
struct Object_140C44550_2;
struct Object_140C45F70;
struct Object_140C51060_1;
struct Object_140C63070;
struct Object_140C67940;
struct Object_140C680E0;
struct Object_140C6B6F0_2;
struct Object_140C71920;
struct Object_140C71AD0;
struct Object_140C726B0;
struct Object_140C72770;
struct Object_140C72F50;
struct Object_140C787E0;
struct Object_140C79BB0;
struct Object_140C7C2D0;
struct Object_140C7D720;
struct Object_140C84B60;
struct Object_140C84CA0_2;
struct Object_140C8AA30_1;
struct Object_140C8AD80;
struct Object_140C8E900;
struct Object_140C90480;
struct Object_140C91190;
struct Object_140C926F0;
struct Object_140C92890;
struct Object_140C92890_1;
struct Object_140C92980;
struct Object_140C941A0;
struct Object_140CA1C60;
struct Object_140CA4480;
struct Object_140CA8E80;
struct Object_140CAAA80_4;
struct Object_140CADE90;
struct Object_140CAFD50;
struct Object_140CB4550;
struct Object_140CB48E0;
struct Object_140CBA8C0_1;
struct Object_140CBA8C0_2;
struct Object_140CBB100;
struct Object_140CBBAB0;
struct Object_140CBF120_1;
struct Object_140CC2EE0;
struct Object_140CC4310;
struct Object_140CC4750;
struct Object_140CC6AE0;
struct Object_140CC81C0;
struct Object_140CC8240;
struct Object_140CCB9F0;
struct Object_140CCBEC0;
struct Object_140CCF550;
struct Object_140CE7D40_7;
struct Object_140CFC0C0;
struct Object_140CFC0C0_1;
struct Object_140CFD370;
struct Object_140CFDB70;
struct Object_140D770D0;
struct Object_140D7F750;
struct Object_140D83140;
struct Object_140D91B50_3;
struct Object_140D95230;
struct Object_140D9DD40;
struct Object_140D9DDB0;
struct Object_140D9DEA0;
struct Object_140D9DF40;
struct Object_140D9F560;
struct Object_140DA07C0;
struct Object_140DA0B80;
struct Object_140DA0B80_1;
struct Object_140DA5BB0;
struct Object_140DA8F70;
struct Object_140DABE70_2;
struct Object_140DAE210_5;
struct Object_140DB13D0_2;
struct Object_140DBDC70;
struct Object_140DC19C0;
struct Object_140DC19C0_1;
struct Object_140DC27C0;
struct Object_140DC8D10;
struct Object_140DCD920;
struct Object_140DCF0F0_1;
struct Object_140DCF540;
struct Object_140DD5F30;
struct Object_140DD64F0;
struct Object_140DD7310;
struct Object_140DDE210_2;
struct Object_140DF2480_4;
struct Object_140DF9660;
struct Object_140DFE820;
struct Object_140E03160;
struct Object_140E041B0_3;
struct Object_140E0A1B0;
struct Object_140E18630;
struct Object_140E1D5D0;
struct Object_140E70020;
struct Object_140E7A240;
struct Object_140E7F910;
struct Object_140E8F560_5;
struct Object_140E91D10;
struct Object_140E92B80;
struct Object_140E93C60;
struct Object_140E989D0_2;
struct Object_140E9A290_3;
struct Object_140E9C780;
struct Object_140E9C8A0;
struct Object_140E9C930;
struct Object_140E9CF50_2;
struct Object_140EA7EC0;
struct Object_140EB48A0;
struct Object_140EB4F80;
struct Object_140EB6F20;
struct Object_140EBC580;
struct Object_140EC6800;
struct Object_140EC6800_1;
struct Object_140EC71D0;
struct Object_140EC71D0_1;
struct Object_140ECA980_1;
struct Object_140ECB150_3;
struct Object_140ECEF90_1_inC6800;
struct Object_140EDC210;
struct Object_140EDE870;
struct Object_140EE18C0_3;
struct Object_140EE29F0;
struct Object_140EEB1D0;
struct Object_140EEB1D0_1;
struct Object_140EEBC40_1;
struct Object_140EF21C0;
struct Object_140EF7F70_1;
struct Object_140EF8450;
struct Object_140EF8B70;
struct Object_140F01AC0;
struct Object_140F01AC0_5;
struct Object_140F09F20;
struct Object_140F0C0B0;
struct Object_140F33B70;
struct Object_1437AA940;
struct UNIT;

struct Object_140CADE90
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    long long _unk0x08[1];
};

struct Object_140BAC5C0_2
{
    char _unk0x00[0x22];
    unsigned short n22;                     // 0x22
    char _unk0x24[0x30];
    unsigned char n54;                      // 0x54
    int n58;                                // 0x58
    char _unk0x5C[0x30];
};

struct Object_140C72770
{
    long long _unk0x00[1];
};

struct Object_140BA37D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F07];
    unsigned char n1F08;                    // 0x1F08
    char _unk0x1F09[0x12E97];
    int n14DA0;                             // 0x14DA0
    int n14DA4;                             // 0x14DA4
    unsigned char n14DA8;                   // 0x14DA8
};

struct Object_140C72F50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x4887];
    unsigned char n4888;                    // 0x4888
};

struct Object_140B99F20_1
{
    Object_140C7D720* p00;                  // 0x00
};

struct Object_140BBF430
{
    void* p00;                              // 0x00
    void* _unk0x08;
};

struct Object_140B9B330_3
{
    void* _unk0x00[3];
};

struct Object_140DCD920
{
    void* p00;                              // 0x00
};

#pragma pack(push, 1)
struct Object_140BC19B0
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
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
    void* p13C;                             // 0x13C
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x27];
};
#pragma pack(pop)

struct Object_140BAA550
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char a0A[61];                  // 0x0A
    unsigned char bCustomText[1];                   // 0x47
    char _unk0x48[0x108];
};

struct Object_140CFD370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char m_init;                   // 0x58
};

struct Object_140BD3C20
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};

struct Object_140CE7D40_7
{
    char _unk0x00[0x1388];
    unsigned char n1388;                    // 0x1388
    char _unk0x1389[0x1387];
    unsigned char n2710;                    // 0x2710
};

struct Object_140CFC0C0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

struct Object_140BD4A90_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x9];
};

struct Object_140CFC0C0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

struct Object_140CFDB70
{
    void* _unk0x00[2];
};

struct Object_140BD3120
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x9];
};

struct Object_140DFE820
{
    int n00;                                // 0x00
};

struct Object_140C2DAE0
{
    Object_140C2DAE0_1* p00;                // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0xC8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x3F];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x27];
};

struct Object_140DC19C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
};

struct Object_140BAE000
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[2];
};

#pragma pack(push, 1)
struct Object_140CCBEC0
{
    char _unk0x00[0xA];
    int n0A;                                // 0x0A
    char _unk0x0E[0x2];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1];
    unsigned char a12[1];                   // 0x12
    char _unk0x18[0x10];
};
#pragma pack(pop)

struct Object_140BD3450
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

struct Object_140DCF0F0_1
{
    int n00;                                // 0x00
};

struct Object_140CCB9F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
    unsigned char a1A[61];                  // 0x1A
    unsigned char n57;                      // 0x57
    char _unk0x58[0x108];
};

struct Object_140B99370
{
    char _unk0x00[0x1AAB8];
    unsigned char n1AAB8;                   // 0x1AAB8
};

struct Object_140DC19C0_1
{
    void* p00;                              // 0x00
    void* _unk0x08;
};

struct Object_1437AA940
{
    void* _unk0x00[2];
};

struct Object_140C680E0
{
    Object_140C680E0() = default;
    explicit Object_140C680E0(int);
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    short _unk0x0A;
    int _unk0x0C;
};

struct Object_140CBA8C0_2
{
    void* p00;                              // 0x00
};

struct Object_140DD5F30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
};

#pragma pack(push, 1)
struct Object_140DC8D10
{
    char _unk0x00[0x9F];
    int n9F;                                // 0x9F
    int nA3;                                // 0xA3
    unsigned short nA7;                     // 0xA7
    short nA9;                              // 0xA9
    int nAB;                                // 0xAB
    char _unk0xAF[0x4C];
    unsigned char aFB[1];                   // 0xFB
};
#pragma pack(pop)

struct Object_140BDB030
{
    void* p00;                              // 0x00
};

struct Object_140DBDC70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_140BC0770
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0xC78];
};

struct Object_140BCFD40
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    D2GameStrc* p10;                        // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    UNIT* p30;                              // 0x30
    short n38;                              // 0x38
    short n3A;                              // 0x3A
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3F];
    int aA8[3];                             // 0xA8
    int aB4[3];                             // 0xB4
    int nC0;                                // 0xC0
    char _unk0xC4[0xC];
};

struct Object_140DD7310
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
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
};

struct Object_140DB13D0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

struct Object_140BC19F0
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
    char _unk0x6FC[0x4];
};

#pragma pack(push, 1)
struct Object_140BB1810
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x1];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x19];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Object_140CCF550
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    unsigned char n07;                      // 0x07
    char _unk0x08[0x20];
};
#pragma pack(pop)

struct Object_140DC27C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

struct Object_140BEA7E0
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    bool b0A;                               // 0x0A
    bool b0B;                               // 0x0B
    unsigned short n0C;                     // 0x0C
    unsigned short n0E;                     // 0x0E
    short n10;                              // 0x10
    short n12;                              // 0x12
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};

#pragma pack(push, 1)
struct Object_140C787E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    int a08[8];                             // 0x08
};
#pragma pack(pop)

struct Object_140BE2E20
{
    int n00;                                // 0x00
    char _unk0x04[0x1];
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
};

struct Object_140DCF540
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    unsigned int n0C;                       // 0x0C
};

#pragma pack(push, 1)
struct Object_140BD0A40
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned char n30;                      // 0x30
    unsigned char n31;                      // 0x31
    char a32[1];                            // 0x32
    char _unk0x33[0x3C];
    unsigned short n6F;                     // 0x6F
    int n71;                                // 0x71
};
#pragma pack(pop)

struct Object_140BE0A10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct D2RealmStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

struct Object_140EB48A0
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[2];
};

struct Object_140F09F20
{
    void* _unk0x00[5];
};

struct Object_140EDC210
{
    D2AiControlStrc* p00;                   // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    Object_140EE18C0_3* p30;                // 0x30
    unsigned char n38;                      // 0x38
};

struct Object_140E041B0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};

struct Object_140ECB150_3
{
    char _unk0x00[0x90];
    unsigned short a90[3];                  // 0x90
    unsigned short a96[3];                  // 0x96
    unsigned short a9C[3];                  // 0x9C
    unsigned short aA2[3];                  // 0xA2
    unsigned short aA8[3];                  // 0xA8
    unsigned short aAE[3];                  // 0xAE
    unsigned short aB4[1];                  // 0xB4
    char _unk0xB6[0x10E];
    unsigned short a1C4[8];                 // 0x1C4
    unsigned char a1D4[1];                  // 0x1D4
};

struct Object_140CC8240
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x34];
};

struct Object_140EC6800
{
    Object_140EC6800_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ECEF90_1_inC6800* p28;        // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

struct Object_140E9C930
{
    void* p00;                              // 0x00
    Object_140E9CF50_2* p08;                // 0x08
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

struct Object_140E92B80
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

struct Object_140EF7F70_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140EF8450* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

struct Object_140EE29F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

struct Object_140F0C0B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};

struct Object_140EEB1D0_1
{
    Object_140EEBC40_1* p00;                // 0x00
    char _unk0x08[0x20];
    Object_140EEB1D0* p28;                  // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

struct Object_140E989D0_2
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08;
};

struct Object_140E91D10
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[5];
};

struct Object_140CC81C0
{
    unsigned int n00;                       // 0x00
    int _unk0x04;
    void* _unk0x08;
};

struct Object_140E93C60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[6];
};

struct Object_140E9C8A0
{
    long long n00;                          // 0x00
    void* m_buckets;                        // 0x08
};

struct Object_140EBC580
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ECA980_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

struct Object_140E8F560_5
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08;
};

struct Object_140CC4310
{
    char _unk0x00[0x50];
    D2AiCmdStrc* p50;                       // 0x50
    D2AiCmdStrc* p58;                       // 0x58
    char _unk0x60[0x10];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
};

struct Object_140EB6F20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
};

struct Object_140CC6AE0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

#pragma pack(push, 1)
struct Object_140CC2EE0
{
    D2AiControlStrc* p00;                   // 0x00
    char _unk0x08[0x20];
    void* ptStats;                          // 0x28
    void* ptStats2;                         // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x13];
};
#pragma pack(pop)

struct Object_140EF21C0
{
    Object_140EF8B70* p00;                  // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

struct Object_140EC71D0
{
    Object_140EC71D0_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_140ECEF90_1_inC6800* p28;        // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

struct Object_140E9C780
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    float f18;                              // 0x18
};

struct Object_140F01AC0
{
    Object_140F01AC0_5* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x328];
};

struct Object_140EDE870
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
    void* p28;                              // 0x28
    void* _unk0x30;
};

struct Object_140C45F70
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    void* p10;                              // 0x10
};

#pragma pack(push, 1)
struct Object_140C30350
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    unsigned short n0D;                     // 0x0D
    unsigned char n0F;                      // 0x0F
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x15A];
};
#pragma pack(pop)

struct Object_140BF9CF0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

struct Object_140C44550_2
{
    Element_140C04B90* m_data;              // 0x00
    unsigned long long m_size;              // 0x08
    char _unk0x10[0x90];
};

struct Object_140C51060_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

struct Object_140BB52B0_3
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
};

struct Object_140BB52B0_4
{
    int n00;                                // 0x00
};

struct Object_140CC4750
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
};

#pragma pack(push, 1)
struct Object_140BB6300
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    char _unk0x15[0x3];
};
#pragma pack(pop)

struct Object_140C11280
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x1];
    unsigned char n25;                      // 0x25
    char _unk0x26[0x2A];
    unsigned char n50;                      // 0x50
};

struct Object_140EB4F80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

struct Object_140CA8E80
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

struct Object_140C71920
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};

struct Object_140C63070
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
};

struct Object_140C67940
{
    UNIT* p00;                              // 0x00
    Object_140A6CA10* p08;                  // 0x08
    Object_140C6B6F0_2* p10;                // 0x10
    void* p18;                              // 0x18
    bool b20;                               // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x27];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x17];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x17];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x17];
    unsigned char n94;                      // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                     // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                     // 0x294
    char _unk0x295[0x103];
    unsigned char n398;                     // 0x398
    char _unk0x399[0x7FF];
    unsigned char nB98;                     // 0xB98
    char _unk0xB99[0x7FF];
    unsigned char n1398;                    // 0x1398
    char _unk0x1399[0x7FF];
    unsigned char n1B98;                    // 0x1B98
    char _unk0x1B99[0x4F];
    unsigned char n1BE8;                    // 0x1BE8
    char _unk0x1BE9[0x7F];
    unsigned char n1C68;                    // 0x1C68
    char _unk0x1C69[0xF];
    void* p1C78;                            // 0x1C78
    short n1C80;                            // 0x1C80
    char _unk0x1C82[0x2];
    unsigned char n1C84;                    // 0x1C84
    char _unk0x1C85[0x67F];
    unsigned char n2304;                    // 0x2304
    char _unk0x2305[0x18EB];
    void* p3BF0;                            // 0x3BF0
    void* p3BF8;                            // 0x3BF8
    char _unk0x3C00[0xC78];
    void* p4878;                            // 0x4878
    void* p4880;                            // 0x4880
    unsigned char n4888;                    // 0x4888
};

struct Object_140E7A240
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[41];
    unsigned char m_init;                   // 0x150
    char _unk0x151;
    short _unk0x152;
    int _unk0x154;
    void* _unk0x158;
};

struct Object_140C14FE0
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
    void* _unk0x20;
};

struct Object_140C71AD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xF];
};

struct Object_140C05510
{
    void* p00;                              // 0x00
};

struct Object_140C726B0
{
    void* p00;                              // 0x00
};

struct Object_140C00F00
{
    void* _unk0x00[2];
};

struct Object_140E70020
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
    void* _unk0x18[2];
};

struct Object_140C92980
{
    Object_140C941A0* p00;                  // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_140C24140
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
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

struct Object_140DDE210_2
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12E];
    int n134;                               // 0x134
};

struct Object_140DD64F0
{
    long long _unk0x00[8];
    unsigned char m_init;                   // 0x40
    char _unk0x41[0xF];
};

struct Object_140D770D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};

struct Object_140B9FE90
{
    void* _unk0x00[18];
};

struct Object_140C92890
{
    Object_140C92890_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    char _unk0x18[0x1EF0];
    unsigned char n1F08;                    // 0x1F08
    char _unk0x1F09[0x12E97];
    unsigned int n14DA0;                    // 0x14DA0
};

struct Object_140DA5BB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
};

struct Object_140B98EB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned char a24[1];                   // 0x24
    char _unk0x25[0x3F];
};

#pragma pack(push, 1)
struct Object_140DF2480_4
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    int n03;                                // 0x03
};
#pragma pack(pop)

struct Object_140BA1A80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* m_index;                          // 0x10
};

struct Object_140C8AD80
{
    Object_140C8E900* p00;                  // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

struct Object_140B97BE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    char _unk0x02;
    unsigned char m_init;                   // 0x03
    int _unk0x04;
    void* _unk0x08;
};

#pragma pack(push, 1)
struct Object_140EA7EC0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)

struct Object_140BA3A40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};

struct Object_140BA2C50_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

struct Object_140C8AA30_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};

#pragma pack(push, 1)
struct Object_140E18630
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    unsigned short a03[6];                  // 0x03
    char _unk0x0F[0x1];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Object_140C79BB0
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    unsigned short a03[1];                  // 0x03
    char _unk0x05[0xA];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Object_140C7C2D0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
    char _unk0x08[0xFE];
};
#pragma pack(pop)

struct Object_140C926F0
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

struct Object_140C90480
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x83];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x3];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x6FF];
    unsigned char n790;                     // 0x790
};

struct Object_140E7F910
{
    char _unk0x00[0x21E8];
    void * p21E8[1];                        // 0x21E8
};

struct Object_140C84CA0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    unsigned short n1A;                     // 0x1A
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x97];
    unsigned char nF8;                      // 0xF8
};

struct Object_140CBBAB0
{
    void* p00;                              // 0x00
    Object_140CBF120_1* p08;                // 0x08
    long long n10;                          // 0x10
    float f18;                              // 0x18
    int _unk0x1C;
    void* _unk0x20;
};

struct Object_140CBB100
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10;
};

struct Object_140DAE210_5
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

struct Object_140C17800
{
    unsigned char bDifficultyLevel;         // 0x00
    char _unk0x01[0xB];
};

struct Object_140C17800_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08;
    unsigned char n10;                      // 0x10
};

struct Object_140CB4550
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x5F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
};

struct Object_140CAFD50
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10;
};

struct Object_140CA4480
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};

struct Object_140E03160
{
    unsigned short n00;                     // 0x00
    void* p08;                              // 0x08
    void* _unk0x10;
};

struct Object_140CB48E0
{
    void* _unk0x00[2];
};

struct Object_140CAAA80_4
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
    unsigned char heraldTiers;              // 0x60
    char _unk0x61[0x697];
    int n6F8;                               // 0x6F8
};

struct Object_140CBA8C0_1
{
    void* p00;                              // 0x00
};

struct Object_140C84B60
{
    void* _unk0x00[3];
};

struct Object_140C22720
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char tDamage;                  // 0x18
    char _unk0x19[0x17F];
    Object_140C22720* p198;                 // 0x198
};

struct Object_140DF9660
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
};

struct Object_140CA1C60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    unsigned short n18;                     // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    void* p28;                              // 0x28
};

struct Object_140D83140
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1B];
    short n44;                              // 0x44
    char _unk0x46[0xE];
    int n54;                                // 0x54
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    unsigned char n61;                      // 0x61
    int n64;                                // 0x64
    unsigned char n68;                      // 0x68
    int n6C;                                // 0x6C
    unsigned char n70;                      // 0x70
    unsigned char n71;                      // 0x71
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    unsigned char n84;                      // 0x84
    char _unk0x85[0x13];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    int nA8;                                // 0xA8
    char _unk0xAC[0x24];
    void* pD0;                              // 0xD0
};

struct Object_140BE2220
{
    UNIT* p00[1];                           // 0x00
    char _unk0x08[0xF8];
};

struct Object_140C91190
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
};

struct Object_140B99FF0
{
    void* _unk0x00[3];
};

struct Object_140D95230
{
    unsigned char n00;                      // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    long long a20[1];                       // 0x20
    char _unk0x28[0x18];
    long long a40[1];                       // 0x40
};

struct Object_140E0A1B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_140DA0B80_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

struct Object_140DA07C0
{
    int a00[1];                             // 0x00
    char _unk0x04[0x7C];
    unsigned short field;                   // 0x80
};

struct Object_140DA0B80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x107];
    int n2F0;                               // 0x2F0
};

struct Object_140D9DD40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_140D9DDB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

struct Object_140F33B70
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0xD];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};

struct Object_140D9F560
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xB];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0xF];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x1AB];
    int a1E8[32];                           // 0x1E8
    unsigned short n268;                    // 0x268
    char _unk0x26A[0x7E];
    void* p2E8;                             // 0x2E8
    int n2F0;                               // 0x2F0
};

struct Object_140D9DEA0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

struct Object_140D9DF40
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
};

struct Object_140E1D5D0
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

struct Object_140E9A290_3
{
    int n00;                                // 0x00
};

struct Object_140D91B50_3
{
    char _unk0x00[0x16];
    unsigned char n16;                      // 0x16
    unsigned int n18;                       // 0x18
};

struct Object_140C941A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x6FF];
};

struct Object_140BC80B0
{
    char _unk0x00[0xA0];
};

struct Object_140DABE70_2
{
    void* _unk0x00[3];
};

struct Object_140DA8F70
{
    char _unk0x00[0x170];
    unsigned char m_init;                   // 0x170
    char _unk0x171[0xF];
};

struct Object_140D7F750
{
    unsigned short n00;                     // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
};
