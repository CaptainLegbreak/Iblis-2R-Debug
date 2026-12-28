// Source/D2Client/Game/Msg.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 60 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <intrin.h>
#include "D2Assert.h"
#include "intrin.h"
#include "D2R/Records.h"
#include "D2Client/GamePrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Entry_140482AE0;
struct Frame_140483BF0_1;
struct Interface_140482E50;
struct Made_1403837F0;
struct Object_1403837F0;
struct Object_140481A40;
struct Object_140481AD0;
struct Object_140481C80;
struct Object_140481D00;
struct Object_140481D00_1;
struct Object_140481D00_2;
struct Object_140481D00_3;
struct Object_140481D00_4;
struct Object_140481F00;
struct Object_140481F60;
struct Object_140481FD0;
struct Object_140482050;
struct Object_1404820D0;
struct Object_140482160;
struct Object_140482200;
struct Object_1404822B0;
struct Object_1404823B0;
struct Object_1404824B0;
struct Object_1404824B0_1;
struct Object_1404825A0;
struct Object_1404825A0_1;
struct Object_1404826E0;
struct Object_1404826E0_1;
struct Object_140482830;
struct Object_140482830_1;
struct Object_140482830_2;
struct Object_140482830_3;
struct Object_140482830_4;
struct Object_140482830_5;
struct Object_140482830_6;
struct Object_140482920;
struct Object_140482920_1;
struct Object_140482920_2;
struct Object_140482920_3;
struct Object_140482920_4;
struct Object_140482920_5;
struct Object_140482920_6;
struct Object_140482A30;
struct Object_140482AE0;
struct Object_140482AE0_1;
struct Object_140482AE0_2;
struct Object_140482AE0_3;
struct Object_140482AE0_4;
struct Object_140482AE0_5;
struct Object_140482AE0_6;
struct Object_140482CB0;
struct Object_140482D00;
struct Object_140482D90;
struct Object_140482E50;
struct Object_140482EE0;
struct Object_140482EE0_1;
struct Object_140482EE0_2;
struct Object_140482EE0_3;
struct Object_140482EE0_4;
struct Object_140483020;
struct Object_140483020_1;
struct Object_140483020_2;
struct Object_140483020_3;
struct Object_140483020_4;
struct Object_1404831B0;
struct Object_140483290;
struct Object_140483290_1;
struct Object_140483350;
struct Object_140483350_1;
struct Object_1404833E0;
struct Object_1404833E0_1;
struct Object_140483560;
struct Object_140483560_1;
struct Object_140483560_2;
struct Object_140483840;
struct Object_140483840_1;
struct Object_140483840_2;
struct Object_140483AD0;
struct Object_140483AD0_1;
struct Object_140483BF0;
struct Object_140483BF0_10;
struct Object_140483BF0_1;
struct Object_140483BF0_2;
struct Object_140483BF0_3;
struct Object_140483BF0_4;
struct Object_140483BF0_5;
struct Object_140483BF0_6;
struct Object_140483BF0_7;
struct Object_140483BF0_9;
struct Object_140484050;
struct Object_140484CC0;
struct Object_140484CC0_1;
struct Object_140484CC0_2;
struct Object_140484CC0_3;
struct Object_140484D80;
struct Object_140484D80_2;
struct Object_140484D80_3;
struct Object_140484D80_4;
struct Object_140484D80_5;
struct Object_140484D80_6;
struct Object_140485500;
struct Object_140485500_1;
struct Object_140485680;
struct Object_140485780;
struct Object_140485780_1;
struct Object_140485780_2;
struct Object_140485780_3;
struct Object_140485820;
struct Object_140485820_1;
struct Object_140485820_2;
struct Object_140485AA0;
struct Object_140485BF0;
struct Object_140485EB0;
struct Object_140485EB0_1;
struct Object_1404861C0;
struct Object_1404861C0_1;
struct Object_1404861C0_2;
struct Object_1404863D0;
struct Object_1409E8A10;
struct Object_141999910;
struct Object_1419D0A00;
struct Object_142A47E70;
struct Registry_1409A3300;
struct VerifySite;
struct sub_0000000140388900_UniquePtr;
struct sub_0000000140481B90_Message;
struct sub_0000000140481BD0_Packet;
struct sub_0000000140481C20_Packet;
struct sub_0000000140481EC0_Message;
struct sub_0000000140FC3E90_Object;

enum class Byte : unsigned char {};

#pragma pack(push, 1)
struct Entry_140482AE0
{
    int n00 = -1;                       // 0x00
    unsigned char n04 = 0;              // 0x04
    unsigned char n05 = 0;              // 0x05
};
#pragma pack(pop)
struct Object_140483BF0_4
{
    void* _unk0x00[2];
};
struct Object_140483BF0_6
{
    long long _unk0x00[2];
};
struct Object_140483BF0_1
{
    long long _unk0x00[3];
};
struct Object_140483BF0_5
{
    long long _unk0x00[3];
};
struct Object_140483BF0_7
{
    long long _unk0x00[2];
};
struct Object_140483BF0_9
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x2E];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x4F];
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    unsigned char n92;                  // 0x92
    unsigned char n93;                  // 0x93
    char _unk0x94[0x10C];
};
struct Frame_140483BF0_1
{
    Object_140483BF0_4 tLocal9;
    Object_140483BF0_6 tLocal14;
    Object_140483BF0_1 tLocal5;
    Object_140483BF0_5 tLocal12;
    Object_140483BF0_7 tLocal13;
    Object_140483BF0_9 tLocal15;
};
struct Interface_140482E50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
#pragma pack(push, 1)
struct Object_140481A40
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140481AD0
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140481C80
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short n03;                 // 0x03
    unsigned short n05;                 // 0x05
    unsigned short n07;                 // 0x07
    char _unk0x09[0x7];
};
#pragma pack(pop)
struct Object_140481D00
{
    long long _unk0x00[66];
};
struct Object_140481D00_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_140481D00_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x8];
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0xFF];
    unsigned char n10B;                 // 0x10B
};
struct Object_140481D00_3
{
    int n00;                            // 0x00
};
struct Object_140481D00_4
{
    unsigned char n00;                  // 0x00
};
#pragma pack(push, 1)
struct Object_140481F00
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    char _unk0x09[0x7];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140481F60
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140481FD0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    char _unk0x11[0x7];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140482050
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    char _unk0x15[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404820D0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    int n0D;                            // 0x0D
    int n11;                            // 0x11
    int n15;                            // 0x15
    char _unk0x19[0x7];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140482160
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    int n15;                                // 0x15
    int n19;                                // 0x19
    char _unk0x1D[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140482200
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    int n15;                                // 0x15
    int n19;                                // 0x19
    int n1D;                                // 0x1D
    int n21;                                // 0x21
    char _unk0x25[0x3];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404822B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned short n15;                 // 0x15
    unsigned short n17;                 // 0x17
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0xD5];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404823B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    int n11;                            // 0x11
    int n15;                            // 0x15
    unsigned short n19;                 // 0x19
    unsigned short n1B;                 // 0x1B
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    char _unk0x1F[0xD1];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404824B0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x705];
};
#pragma pack(pop)
struct Object_1404824B0_1
{
    unsigned char n00;                  // 0x00
};
#pragma pack(push, 1)
struct Object_1404825A0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    int n0D;                            // 0x0D
    int n11;                            // 0x11
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x706];
};
#pragma pack(pop)
struct Object_1404825A0_1
{
    unsigned char n00;                  // 0x00
};
#pragma pack(push, 1)
struct Object_1404826E0
{
    unsigned char n08;                  // 0x00
    int n09;                            // 0x01
    unsigned char n0D;                  // 0x05
    unsigned char n0E;                  // 0x06
    unsigned char n0F;                  // 0x07
    unsigned char n10;                  // 0x08
    char _unk0x11[0x507];
};
#pragma pack(pop)
struct Object_1404826E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140482830_6
{
    char _unk0x00[0x6];
};
#pragma pack(push, 1)
struct Object_140482830
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
    int n11;                            // 0x11
    unsigned char n15;                  // 0x15
    Object_140482830_6 a16[3];
};
#pragma pack(pop)
struct Object_140482830_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482830_1
{
    Object_140482830_2 a00[1];
};
struct Object_140482830_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482830_3
{
    Object_140482830_4 a00[1];
};
struct Object_140482830_5
{
    char _unk0x00[0x6];
};
struct Object_140482920_6
{
    char _unk0x00[0x6];
};
#pragma pack(push, 1)
struct Object_140482920
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
    int n11;                            // 0x11
    int n15;                            // 0x15
    int n19;                            // 0x19
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    Object_140482920_6 a1F[4];
    char _unk0x37[0x1];
};
#pragma pack(pop)
struct Object_140482920_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482920_1
{
    Object_140482920_2 a00[1];
};
struct Object_140482920_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482920_3
{
    Object_140482920_4 a00[1];
};
struct Object_140482920_5
{
    char _unk0x00[0x6];
};
#pragma pack(push, 1)
struct Object_140482A30
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
    int n0D;                                // 0x0D
    int n11;                                // 0x11
    int n15;                                // 0x15
    unsigned short n19;                     // 0x19
    unsigned short n1B;                     // 0x1B
    unsigned char n1D;                      // 0x1D
    char _unk0x1E[0x2];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140482AE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    int n0A;                            // 0x0A
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char a12[3][6];            // 0x12
};
#pragma pack(pop)
struct Object_140482AE0_1
{
    int a00[1];
};
struct Object_140482AE0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482AE0_2
{
    Object_140482AE0_3 a00[1];
};
struct Object_140482AE0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_140482AE0_4
{
    Object_140482AE0_5 a00[1];
};
struct Object_140482AE0_6
{
    char _unk0x00[0x6];
};
struct Object_140482CB0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned short n02;                     // 0x02
    int n04;                                // 0x04
    void* _unk0x08[1];
};
#pragma pack(push, 1)
struct Object_140482D00
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short _unk0x06;
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140482D90
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    short _unk0x06;
};
#pragma pack(pop)
struct Object_140482E50
{
    long long _unk0x00[8];
};
#pragma pack(push, 1)
struct Object_140482EE0_1
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140482EE0
{
    unsigned char n08;                  // 0x00
    unsigned char n09;                  // 0x01
    int n0A;                            // 0x02
    unsigned char n0E;                  // 0x06
    Object_140482EE0_1 a0F[257];
    char _unk0x514[0x4];
};
#pragma pack(pop)
struct Object_140482EE0_2
{
    int a00[1];
};
struct Object_140482EE0_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140482EE0_3
{
    Object_140482EE0_4 a00[1];
};
#pragma pack(push, 1)
struct Object_140483020_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
};
#pragma pack(pop)
struct Object_140483020
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    Object_140483020_1 a02[18];
    char _unk0x6E[0x2];
};
struct Object_140483020_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140483020_2
{
    Object_140483020_3 a00[1];
};
struct Object_140483020_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1404831B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140483290
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char an03[1];                  // 0x03
    char _unk0x04[0xFE];
};
struct Object_140483290_1
{
    char _unk0x00;
};
#pragma pack(push, 1)
struct Object_140483350
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int an05[1];                            // 0x05
    char _unk0x09[0x4];
};
#pragma pack(pop)
struct Object_140483350_1
{
    char _unk0x00;
};
#pragma pack(push, 1)
struct Object_1404833E0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    unsigned char n07;                  // 0x07
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x8];
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x3C];
    unsigned char n57;                  // 0x57
    char _unk0x58[0x3C];
    unsigned char n94;                  // 0x94
    char _unk0x95[0x10B];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404833E0_1
{
    char _unk0x00[0x45];
    unsigned char n45;                  // 0x45
    char _unk0x46[0x5FD];
    int n643;                           // 0x643
    char _unk0x647[0x388];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x1A];
    unsigned char n9EA;                 // 0x9EA
    char _unk0x9EB[0x17];
    unsigned char nA02;                 // 0xA02
    char _unk0xA03[0x10F];
    unsigned char nB12;                 // 0xB12
    char _unk0xB13[0x3];
    unsigned char nB16;                 // 0xB16
};
#pragma pack(pop)
struct Object_140483560
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[3];
};
#pragma pack(push, 1)
struct Object_140483560_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
    void* p04;                          // 0x04
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x47];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140483560_2
{
    char _unk0x00[0x41];
    unsigned short n41;                 // 0x41
    char _unk0x43[0x9A7];
    unsigned char n9EA;                 // 0x9EA
};
#pragma pack(pop)
struct Object_140483840
{
    char _unk0x00[0x34];
    int a34[1];
};
struct Object_140483840_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
#pragma pack(push, 1)
struct Object_140483840_2
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    char _unk0x0D[0x3];
};
#pragma pack(pop)
struct Object_140483AD0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    char _unk0x14[0x10C];
};
struct Object_140483AD0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140483BF0
{
    void* _unk0x00[3];
};
struct Object_140483BF0_10
{
    unsigned char n00;                  // 0x00
};
struct Object_140483BF0_2
{
    void* p00;                          // 0x00
};
struct Object_140483BF0_3
{
    char _unk0x00[0x65C];
    unsigned short n65C;                // 0x65C
    char _unk0x65E[0x371];
    E8 n9CF;                            // 0x9CF
};
struct Object_140484050
{
    char _unk0x00[0x200];
};
struct Object_140484CC0
{
    void* p00;                          // 0x00
};
struct Object_140484CC0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140484CC0_2
{
    int n00;                            // 0x00
};
struct Object_140484CC0_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140484D80
{
    void* _unk0x00[2];
};
struct Object_140484D80_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
};
struct Object_140484D80_3
{
    int n00;                            // 0x00
};
struct Object_140484D80_4
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140484D80_5
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140484D80_6
{
    unsigned char n00;                  // 0x00
};
struct Object_140485500
{
    char _unk0x00[0x6];
};
struct Object_140485500_1
{
    char _unk0x00[0x6];
};
struct Object_140485680
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_140485780
{
    char _unk0x00[0x5];
};
struct Object_140485780_1
{
    char _unk0x00[0x8];
};
struct Object_140485780_2
{
    char _unk0x00[0x5];
};
struct Object_140485780_3
{
    void* _unk0x00[2];
};
struct Object_140485820
{
    char _unk0x00[0x7];
};
struct Object_140485820_1
{
    char _unk0x00[0x10];
};
struct Object_140485820_2
{
    void* _unk0x00[2];
};
struct Object_140485AA0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_140485BF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    short n10;                              // 0x10
    short n12;                              // 0x12
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0xF];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x13];
    short n40;                              // 0x40
    short n42;                              // 0x42
};
struct Object_140485EB0
{
    long long _unk0x00[98];
};
struct Object_140485EB0_1
{
    void* p00;                          // 0x00
};
struct Object_1404861C0
{
    void* p00;                          // 0x00
};
struct Object_1404861C0_1
{
    void* p00;                          // 0x00
    Object_1404861C0* p08;              // 0x08
};
struct Object_1404861C0_2
{
    long long _unk0x00[98];
};
struct Object_1404863D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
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
struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
#pragma pack(push, 1)
struct sub_0000000140481B90_Message
{
    unsigned char nType;                             // +0x00
    unsigned short nValue;                           // +0x01
};
#pragma pack(pop)
#pragma pack(push, 1)
struct sub_0000000140481BD0_Packet
{
    unsigned char nHeader;                           // +0x00
    unsigned short nFirst;                           // +0x01
    unsigned short nSecond;                          // +0x03
};
#pragma pack(pop)
#pragma pack(push, 1)
struct sub_0000000140481C20_Packet
{
    unsigned char nHeader;                           // +0x00
    unsigned short nFirst;                           // +0x01
    unsigned short nSecond;                          // +0x03
    unsigned short nThird;                           // +0x05
};
#pragma pack(pop)
#pragma pack(push, 1)
struct sub_0000000140481EC0_Message
{
    unsigned char nType;                             // +0x00
    int nValue;                                      // +0x01
};
#pragma pack(pop)

extern unsigned char g_00000001499557F8;   // 0x00000001499557F8
extern int g_0000000149D56860;   // 0x0000000149D56860
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000140000000[];   // 0x0000000140000000
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs this file reads it as another type
extern char g_0000000149D568B0[];   // 0x0000000149D568B0
extern int g_0000000149D56B18;   // 0x0000000149D56B18
extern char g_0000000145BF1568[];   // 0x0000000145BF1568
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern void* g_0000000149955800;   // 0x0000000149955800
extern void* g_0000000149955808;   // 0x0000000149955808



static void sub_0000000140483AD0(void* pArg1, void* pArg2);
static void sub_0000000140483BF0();
static void sub_0000000140484050(unsigned char* pArg1, int nArg2);
static void* sub_0000000140484CC0(void* pArg1, Object_140484CC0_1* pArg2, Object_140484CC0* pArg3);
static void* sub_0000000140484D80(void* pArg1, Object_140484D80_2* pArg2, void* pArg3);
static void* sub_0000000140485780(Object_140485780_1* pArg1, void* pArg2, Object_140485780* pArg3, unsigned char nArg4);
static void* sub_0000000140485820(Object_140485820_1* pArg1, Object_140485820_1* pArg2, Object_140485820* pArg3, unsigned char nArg4);
static void* sPlayerLoad(unsigned char** pArg1);
void sub_0000000140485EB0(Object_140485EB0_1* pArg1, void* pArg2);
void sub_00000001404861C0(Object_1404861C0_1* pArg1, void* pArg2);

extern "C" void* memset(void*, int, unsigned long long);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(void*);
extern "C" __declspec(dllimport) int __stdcall ReadProcessMemory(void*, void*, void*, int, void*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140481A40
void sub_0000000140481A40(Object_140481A40* pArg1)
{
#line 488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp"
    BC_VERIFY_WITH(pArg1->n00 == ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(43)), "tCmd.command == ANTICHEAT_PROTECTED_CONSTANT(CCMD_TRADEOFFER)", "\"Are you using the right overload?\"", sub_0000000140484C00, "Are you using the right overload?");
    int nLocal1 = (int)((unsigned long long)(unsigned int)pArg1->n01 + 3);
    sub_0000000140484050((unsigned char*)pArg1, nLocal1);
}

// 0x0000000140481AD0
void sub_0000000140481AD0(Object_140481AD0* pArg1)
{
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp"
    BC_VERIFY_WITH(pArg1->n00 == ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(44)), "tCmd.command == ANTICHEAT_PROTECTED_CONSTANT(CCMD_TRADESETTING)", "\"Are you using the right overload?\"", sub_0000000140484C00, "Are you using the right overload?");
    int nLocal1 = (int)((unsigned long long)(unsigned int)pArg1->n01 + 3);
    sub_0000000140484050((unsigned char*)pArg1, nLocal1);
}

// 0x0000000140481B60
int sub_0000000140481B60(unsigned char nValue)
{
    unsigned char nCopy = nValue;
    return ((int(*)(const unsigned char*, int))sub_0000000140484050)(&nCopy, 1);
}

// 0x0000000140481B90
void MSG_SendWord(unsigned char nType, unsigned short nValue)
{
    sub_0000000140481B90_Message tMessage;
    tMessage.nType = nType;
    tMessage.nValue = nValue;
    sub_0000000140484050((unsigned char*)(&tMessage), 3);
}

// 0x0000000140481BD0
void sub_0000000140481BD0(unsigned char nHeader, unsigned short nFirst, unsigned short nSecond)
{
    sub_0000000140481BD0_Packet tPacket;
    tPacket.nHeader = nHeader;
    tPacket.nFirst = nFirst;
    tPacket.nSecond = nSecond;
    sub_0000000140484050((unsigned char*)(&tPacket), 5);
}

// 0x0000000140481C20
void sub_0000000140481C20(unsigned char nHeader, unsigned short nFirst, unsigned short nSecond, unsigned short nThird)
{
    sub_0000000140481C20_Packet tPacket;
    tPacket.nHeader = nHeader;
    tPacket.nFirst = nFirst;
    tPacket.nSecond = nSecond;
    tPacket.nThird = nThird;
    sub_0000000140484050((unsigned char*)(&tPacket), sizeof(tPacket));
}

// 0x0000000140481C80
void MSG_SendFourWords(unsigned char nArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5)
{
    Object_140481C80 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n03 = nArg3;
    tLocal1.n05 = nArg4;
    tLocal1.n07 = nArg5;
    sub_0000000140484050((unsigned char*)(&tLocal1), 9);
}

// 0x0000000140481D00
void sub_0000000140481D00(Object_140481D00_2* pArg1)
{
    Object_140481D00 tLocal2;
    Object_140481D00_1* pLocal1 = (Object_140481D00_1*)(&tLocal2);
    pLocal1->n00 = pArg1->n00;
    pLocal1->n01 = pArg1->n01;
    pLocal1->n02 = pArg1->n02;
    unsigned long long nLocal3 = (unsigned long long)(&pLocal1->n03);
    nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + (long long)((void*(*)(void*, void*, int))SStrCopySafe)((void*)nLocal3, &pArg1->n0B, 256) + 1);
    nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + (long long)((void*(*)(void*, void*, int))SStrCopySafe)((void*)nLocal3, &pArg1->n10B, 61) + 1);
    int nLocal4 = 0;
    Object_140481D00_4* pLocal5 = (Object_140481D00_4*)nLocal3;
    ++nLocal3;
    int nLocal6 = sub_0000000140536C90();
    int nLocal7 = sub_0000000140536CA0();
    if (sub_000000014036B540())
    {
        sub_0000000140368350((Object_140368350_1*)(&nLocal6), (Object_140368350_2*)(&nLocal7));
    }
    else
    {
        sub_00000001403F3110(&nLocal6, &nLocal7);
    }
    ((Object_140481D00_3*)nLocal3)->n00 = nLocal6;
    nLocal3 += 4;
    ((Object_140481D00_3*)nLocal3)->n00 = nLocal7;
    nLocal3 += 4;
    nLocal4 += 8;
    pLocal5->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
    int nLocal8 = sub_0000000140340BA0((void*)(nLocal3 - (long long)pLocal1));
    sub_0000000140484050((unsigned char*)pLocal1, nLocal8);
}

// 0x0000000140481EC0
void sub_0000000140481EC0(unsigned char nType, int nValue)
{
    sub_0000000140481EC0_Message tMessage;
    tMessage.nType = nType;
    tMessage.nValue = nValue;
    sub_0000000140484050((unsigned char*)(&tMessage), 5);
}

// 0x0000000140481F00
void MSG_SendTwoDwords(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_140481F00 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    sub_0000000140484050((unsigned char*)(&tLocal1), 9);
}

// 0x0000000140481F60
void MSG_SendDwords3(unsigned char nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140481F60 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    sub_0000000140484050((unsigned char*)(&tLocal1), 13);
}

// 0x0000000140481FD0
void sub_0000000140481FD0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140481FD0 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    tLocal1.n0D = nArg5;
    sub_0000000140484050((unsigned char*)(&tLocal1), 17);
}

// 0x0000000140482050
void sub_0000000140482050(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140482050 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    tLocal1.n0D = nArg5;
    tLocal1.n11 = nArg6;
    sub_0000000140484050((unsigned char*)(&tLocal1), 21);
}

// 0x00000001404820D0
void sub_00000001404820D0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_1404820D0 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    tLocal1.n0D = nArg5;
    tLocal1.n11 = nArg6;
    tLocal1.n15 = nArg7;
    sub_0000000140484050((unsigned char*)(&tLocal1), 25);
}

// 0x0000000140482160
void sub_0000000140482160(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    Object_140482160 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    tLocal1.n0D = nArg5;
    tLocal1.n11 = nArg6;
    tLocal1.n15 = nArg7;
    tLocal1.n19 = nArg8;
    sub_0000000140484050((unsigned char*)(&tLocal1), 29);
}

// 0x0000000140482200
void sub_0000000140482200(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    Object_140482200 tLocal1;
    tLocal1.n00 = nArg1;
    tLocal1.n01 = nArg2;
    tLocal1.n05 = nArg3;
    tLocal1.n09 = nArg4;
    tLocal1.n0D = nArg5;
    tLocal1.n11 = nArg6;
    tLocal1.n15 = nArg7;
    tLocal1.n19 = nArg8;
    tLocal1.n1D = nArg9;
    tLocal1.n21 = nArg10;
    sub_0000000140484050((unsigned char*)(&tLocal1), 37);
}

// 0x00000001404822B0
void sub_00000001404822B0(unsigned char nArg1, unsigned short nArg2, unsigned short nArg3, void* pArg4, unsigned char nArg5)
{
    Object_1404822B0 tLocal1;
    memset(&tLocal1.n10, 0, 210);
    tLocal1.n10 = nArg1;
    tLocal1.n11 = nArg2;
    tLocal1.n13 = nArg3;
    if (g_00000001499557F8 && nArg5)
    {
        tLocal1.n00 = 0;
        tLocal1.n19 = sub_0000000140AD1FE0((Object_1409E8A10*)pArg4, 10, (unsigned char*)(&tLocal1), &tLocal1.n1A, 0);
    }
    else
    {
        tLocal1.n19 = 0;
    }
    tLocal1.n15 = (unsigned short)sub_00000001409E8C20(pArg4);
    tLocal1.n17 = (unsigned short)sub_00000001409E8C70(pArg4);
    sub_0000000140484050(&tLocal1.n10, 210);
}

// 0x00000001404823B0
void sub_00000001404823B0(unsigned char nArg1, int nArg2, int nArg3, void* pArg4, unsigned char nArg5)
{
    Object_1404823B0 tLocal1;
    memset(&tLocal1.n10, 0, 214);
    tLocal1.n10 = nArg1;
    tLocal1.n11 = nArg2;
    tLocal1.n15 = nArg3;
    if (g_00000001499557F8 && nArg5)
    {
        tLocal1.n00 = 0;
        tLocal1.n1D = sub_0000000140AD1FE0((Object_1409E8A10*)pArg4, 10, (unsigned char*)(&tLocal1), &tLocal1.n1E, 0);
    }
    else
    {
        tLocal1.n1D = 0;
    }
    tLocal1.n19 = (unsigned short)sub_00000001409E8C20(pArg4);
    tLocal1.n1B = (unsigned short)sub_00000001409E8C70(pArg4);
    sub_0000000140484050(&tLocal1.n10, 214);
}

// 0x00000001404824B0
void sub_00000001404824B0(int nArg1, int nArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 34;
    Object_1404824B0 tLocal2;
    void* pLocal3;
    tLocal2.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&pLocal3), &nLocal1));
    tLocal2.n01 = nArg1;
    tLocal2.n05 = nArg2;
    tLocal2.n09 = (unsigned char)(long long)((char*)sub_0000000140485460(pArg3, pArg4) - 1);
    Object_1404824B0_1 tLocal4 = {};
    sub_0000000140485820((Object_140485820_1*)pArg3, (Object_140485820_1*)pArg4, (Object_140485820*)(&tLocal2.n0A), tLocal4.n00);
    sub_0000000140484050((unsigned char*)(&tLocal2), (int)((long long)(tLocal2.n09 + 1) * 7 + 10));
}

// 0x00000001404825A0
void sub_00000001404825A0(unsigned char nArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5, int nArg6, unsigned char nArg7, int nArg8, void* pArg9, void* pArg10)
{
    int nLocal1 = 96;
    Object_1404825A0 tLocal2;
    void* pLocal3;
    tLocal2.n00 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&pLocal3), &nLocal1));
    tLocal2.n15 = nArg1;
    tLocal2.n01 = nArg2;
    tLocal2.n05 = nArg3;
    tLocal2.n0D = nArg6;
    tLocal2.n17 = nArg7;
    tLocal2.n11 = nArg8;
    tLocal2.n16 = nArg4;
    tLocal2.n09 = nArg5;
    tLocal2.n18 = (unsigned char)(long long)((char*)sub_0000000140485460(pArg9, pArg10) - 1);
    Object_1404825A0_1 tLocal4 = {};
    sub_00000001404858C0(pArg9, pArg10, &tLocal2.n19, tLocal4.n00);
    sub_0000000140484050((unsigned char*)(&tLocal2), (int)((long long)(tLocal2.n18 + 1) * 7 + 25));
}

// 0x00000001404826E0
void sub_00000001404826E0(int nArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    (long long)sub_0000000140485420(pArg4, pArg5) > 0 || (_wassert(L"distance(firstInCube, lastInCube) > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 932), 0);
    Object_1404826E0 tLocal1;
    tLocal1.n08 = (unsigned char)((bool(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(32));
    tLocal1.n09 = nArg1;
    tLocal1.n0D = *(unsigned char*)&nArg2;
    tLocal1.n0E = (unsigned char)(*(unsigned short*)&nArg3 % 16 + *(unsigned short*)((char*)&nArg3 + 2) * 16);
    tLocal1.n0F = (unsigned char)(long long)((char*)sub_0000000140485420(pArg4, pArg5) - 1);
    Object_1404826E0_1 tLocal2 = {};
    sub_0000000140485780((Object_140485780_1*)pArg4, pArg5, (Object_140485780*)(&tLocal1.n10), tLocal2.n00);
    sub_0000000140484050(&tLocal1.n08, (int)((long long)(tLocal1.n0F + 1) * 5 + 8));
}

// 0x0000000140482830
void sub_0000000140482830(unsigned char nArg1, int nArg2, int nArg3, void* pArg4, Object_140482830_1* pArg5, Object_140482830_3* pArg6)
{
    Object_140482830 tLocal1;
    tLocal1.n10 = nArg1;
    tLocal1.n11 = nArg2;
    tLocal1.n15 = *(unsigned char*)&nArg3;
    tLocal1.n00 = 0;
    for (; tLocal1.n00 < 3; ++tLocal1.n00)
    {
        tLocal1.n04 = ((int*)pArg4)[tLocal1.n00];
        tLocal1.n08 = pArg5->a00[tLocal1.n00].n00;
        tLocal1.n09 = pArg6->a00[tLocal1.n00].n00;
        *(Object_140482830_5*)(&tLocal1.a16[tLocal1.n00]) = *(Object_140482830_5*)(&tLocal1.n04);
    }
    sub_0000000140484050(&tLocal1.n10, 24);
}

// 0x0000000140482920
void sub_0000000140482920(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, void* pArg7, Object_140482920_1* pArg8, Object_140482920_3* pArg9)
{
    Object_140482920 tLocal1;
    tLocal1.n10 = nArg1;
    tLocal1.n11 = nArg2;
    tLocal1.n1E = *(unsigned char*)&nArg3;
    tLocal1.n15 = nArg4;
    tLocal1.n19 = nArg5;
    tLocal1.n1D = nArg6;
    tLocal1.n00 = 0;
    for (; tLocal1.n00 < 3; ++tLocal1.n00)
    {
        tLocal1.n04 = ((int*)pArg7)[tLocal1.n00];
        tLocal1.n08 = pArg8->a00[tLocal1.n00].n00;
        tLocal1.n09 = pArg9->a00[tLocal1.n00].n00;
        *(Object_140482920_5*)(&tLocal1.a1F[tLocal1.n00]) = *(Object_140482920_5*)(&tLocal1.n04);
    }
    sub_0000000140484050(&tLocal1.n10, 33);
}

// 0x0000000140482A30
void sub_0000000140482A30(int nArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, int nArg7, int nArg8, unsigned char nArg9)
{
    Object_140482A30 tLocal1;
    tLocal1.n00 = 80;
    tLocal1.n01 = nArg1;
    tLocal1.n05 = nArg2;
    tLocal1.n09 = nArg3;
    tLocal1.n0D = nArg4;
    tLocal1.n11 = nArg7;
    tLocal1.n15 = nArg8;
    tLocal1.n19 = nArg5;
    tLocal1.n1B = nArg6;
    tLocal1.n1D = nArg9;
    sub_0000000140484050((unsigned char*)(&tLocal1), 30);
}

// 0x0000000140482AE0
void sub_0000000140482AE0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8, unsigned char nArg9, Object_140482AE0_1* pArg10, Object_140482AE0_2* pArg11, Object_140482AE0_4* pArg12)
{
    Object_140482AE0 tLocal1;
    tLocal1.n00 = 38;
    tLocal1.n01 = nArg1;
    tLocal1.n02 = nArg6;
    tLocal1.n06 = nArg7;
    tLocal1.n07 = nArg8;
    tLocal1.n08 = nArg9;
    tLocal1.n09 = *(unsigned char*)((char*)&nArg9 + 2);
    tLocal1.n0A = nArg2;
    tLocal1.n0E = *(unsigned char*)&nArg3;
    tLocal1.n0F = *(unsigned char*)&nArg4;
    tLocal1.n10 = nArg5;
    tLocal1.n11 = *(unsigned char*)((char*)&nArg5 + 2);
    __stosb((unsigned char*)(tLocal1.a12), 0, 18);
    sub_00000001404854C0(sub_0000000140485410(tLocal1.a12), sub_00000001404854A0(tLocal1.a12), Entry_140482AE0{});
    if (tLocal1.n01 && nArg3 == 2)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < 3; ++nLocal2)
        {
            *(Entry_140482AE0*)tLocal1.a12[nLocal2] = Entry_140482AE0{ pArg10->a00[nLocal2], pArg11->a00[nLocal2].n00, pArg12->a00[nLocal2].n00 };
        }
    }
    sub_0000000140484050(&tLocal1.n00, 36);
}

// 0x0000000140482CB0
void sub_0000000140482CB0(int nArg1, int nArg2, unsigned short nArg3)
{
    Object_140482CB0 tLocal1;
    tLocal1.n00 = 49;
    tLocal1.n01 = (unsigned char)nArg2;
    tLocal1.n02 = nArg3;
    tLocal1.n04 = nArg1;
    sub_0000000140484050((unsigned char*)(&tLocal1), 8);
}

// 0x0000000140482D00
void sub_0000000140482D00(int nArg1, int nArg2, int nArg3)
{
    Object_140482D00 tLocal1;
    memset(&tLocal1, 0, 6);
    int nLocal2 = 79;
    int nLocal3;
    tLocal1.n00 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal2));
    tLocal1.n01 = (unsigned char)nArg1;
    tLocal1.n02 = nArg2;
    if (nArg3 != 0)
        tLocal1.n01 |= 128;
    sub_0000000140484050((unsigned char*)(&tLocal1), 6);
}

// 0x0000000140482D90
void sub_0000000140482D90(int nArg1, int nArg2)
{
    Object_140482D90 tLocal1;
    memset(&tLocal1, 0, 6);
    int nLocal2 = 79;
    int nLocal3;
    tLocal1.n00 = sub_0000000140381860((int*)(sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal2)));
    tLocal1.n01 = (unsigned char)nArg1;
    tLocal1.n02 = nArg2;
    sub_0000000140484050((unsigned char*)(&tLocal1), 6);
}

// 0x0000000140482E00
void sub_0000000140482E00(int nArg1, int nArg2)
{
    if (nArg2 == 0)
    {
        g_0000000149D56860 = 0;
        return;
    }
    g_0000000149D56860 = nArg1 * 256 / nArg2;
}

// 0x0000000140482E50
void sub_0000000140482E50()
{
    Object_140482E50 tLocal1;
    sub_0000000140485B90((void**)(&tLocal1));
    sub_0000000143C5C7F0(&tLocal1);
    void* pLocal2 = sub_0000000140FC3E90();
    ((Interface_140482E50*)pLocal2)->vf3();
    sub_000000014038F3C0(1);
    gfGameRunning = 0;
    g_0000000149D2BB10 = 0;
    ClientRecordSentPacket(105, 1);
    sub_0000000140485DA0(&tLocal1);
}

// 0x0000000140482EE0
void sub_0000000140482EE0(int nArg1, unsigned char nArg2, Object_140482EE0_2* pArg3, void* pArg4, Object_140482EE0_3* pArg5, void* pArg6)
{
    Object_140482EE0 tLocal1;
    tLocal1.n08 = (unsigned char)((bool(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(78));
    tLocal1.n09 = nArg2;
    tLocal1.n0A = nArg1;
    tLocal1.n0E = (unsigned char)(long long)((char*)pArg6 - 1);
    if (false)
    {
        sub_0000000140485190(&pArg4);
    }
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < pArg6; ++nLocal2)
    {
        tLocal1.a0F[nLocal2].n01 = pArg3->a00[nLocal2];
        tLocal1.a0F[nLocal2].n00 = (unsigned char)(pArg5->a00[nLocal2].n00 + pArg5->a00[nLocal2].n02 * 16);
    }
    sub_0000000140484050(&tLocal1.n08, (int)((long long)pArg6 * 5 + 7));
}

// 0x0000000140483020
void sub_0000000140483020(void* pArg1, Object_140483020_2* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1 = 93;
    Object_140483020 tLocal2;
    int nLocal3;
    tLocal2.n00 = (unsigned char)((bool(*)(int*))sub_0000000140381860)((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal1));
    tLocal2.n01 = nArg4;
    unsigned long long nLocal4 = 0;
    for (; nLocal4 < (unsigned long long)(unsigned int)nArg4; ++nLocal4)
    {
        tLocal2.a02[nLocal4].n00 = ((int*)pArg1)[nLocal4];
        tLocal2.a02[nLocal4].n04 = (unsigned char)(pArg2->a00[nLocal4].n00 + pArg2->a00[nLocal4].n02 * 16);
        tLocal2.a02[nLocal4].n05 = ((Object_140483020_4*)((char*)pArg3 + nLocal4))->n00;
    }
    sub_0000000140484050((unsigned char*)(&tLocal2), 98);
}

// 0x00000001404831B0
void sub_00000001404831B0(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 53;
    Object_1404831B0 tLocal2;
    int nLocal3;
    tLocal2.n00 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal3), &nLocal1));
    tLocal2.n0C = nArg1;
    tLocal2.n01 = (unsigned char)nArg3;
    tLocal2.n04 = nArg2;
    tLocal2.n02 = (unsigned char)nArg4;
    tLocal2.n03 = *(unsigned char*)((char*)&nArg4 + 2);
    tLocal2.n08 = nArg5;
    sub_0000000140484050((unsigned char*)(&tLocal2), 16);
}

// 0x0000000140483260
void sub_0000000140483260(void* pArg1)
{
    sub_0000000140484050((unsigned char*)pArg1, 24);
}

// 0x0000000140483290
void sub_0000000140483290(unsigned char nArg1, void* pArg2, unsigned char nArg3)
{
    Object_140483290 tLocal1 = {};
    tLocal1.n00 = 97;
    tLocal1.n01 = nArg1;
    tLocal1.n02 = nArg3;
    Object_140483290_1 tLocal2;
    memcpy(&tLocal1.an03[0], pArg2, (unsigned long long)(unsigned int)nArg3);
    sub_0000000140484050((unsigned char*)(&tLocal1), (int)((unsigned long long)(unsigned int)nArg3 + 3));
}

// 0x0000000140483350
void sub_0000000140483350(int nArg1, int nArg2, int nArg3)
{
    Object_140483350 tLocal1 = {};
    tLocal1.n00 = 98;
    tLocal1.n01 = nArg1;
    Object_140483350_1 tLocal2;
    tLocal1.an05[0] = nArg2;
    tLocal1.an05[1] = nArg3;
    sub_0000000140484050((unsigned char*)(&tLocal1), 13);
}

// 0x00000001404833E0
void sub_00000001404833E0(void* pArg1, int nArg2)
{
    Object_1404833E0_1* pLocal1 = (Object_1404833E0_1*)GetGlobalInitParams();
    Object_1404833E0 tLocal2;
    tLocal2.n00 = 103;
    tLocal2.n01 = pLocal1->nB12;
    tLocal2.n02 = pLocal1->nB16;
    tLocal2.n03 = pLocal1->n643;
    tLocal2.n07 = pLocal1->n9CF;
    tLocal2.n08 = sub_0000000142A16CE0();
    tLocal2.n0C = -1;
    __stosb((unsigned char*)(&tLocal2.n10), 0, 385);
    sub_00000001404853B0((Registry_1409A3300*)(&tLocal2.n1A), &pLocal1->n45);
    sub_00000001404853B0((Registry_1409A3300*)(&tLocal2.n57), &pLocal1->n9EA);
    sub_00000001404853E0((Registry_1409A3300*)(&tLocal2.n94), &pLocal1->nA02);
    switch (gnGameType)
    {
    case 5:
        tLocal2.n10 = (unsigned char)sub_0000000140485DD0(1);
        break;
    case 7:
        tLocal2.n10 = (unsigned char)sub_0000000140485DD0(2);
        break;
    case 0:
        tLocal2.n10 = (unsigned char)sub_0000000140485DD0(3);
        break;
    default:
        tLocal2.n10 = (unsigned char)sub_0000000140485DD0(0);
    }
    tLocal2.n19 = (unsigned char)sub_0000000142A47E70((Object_142A47E70*)sub_00000001406FDED0());
    SendPacketToServer(&tLocal2, (void*)401);
    ClientRecordSentPacket(tLocal2.n00, 401);
}

// 0x0000000140483560
void sub_0000000140483560()
{
    sub_000000014036A040(0);
    if (gnGameType == 1 || gnGameType == 2)
    {
        Object_140483560 tLocal1;
        __stosb((unsigned char*)(&tLocal1), 0, 17);
        tLocal1.n00 = 104;
        false || (_wassert(L"false", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 271), 0);
        SendPacketToServer(&tLocal1, (void*)17);
        ClientRecordSentPacket(tLocal1.n00, 17);
        return;
    }
    Object_140483560_1 tLocal2;
    tLocal2.n00 = 104;
    tLocal2.n01 = (unsigned char)sub_0000000143C65B50();
    tLocal2.n02 = ((Object_140483560_2*)GetGlobalInitParams())->n41;
    tLocal2.p04 = 0;
    tLocal2.n0C = sub_0000000142A16CE0();
    tLocal2.p10 = sub_0000000140367E10();
    __stosb((unsigned char*)(&tLocal2.n18), 0, 61);
    sub_00000001404853B0((Registry_1409A3300*)(&tLocal2.n18), &((Object_140483560_2*)GetGlobalInitParams())->n9EA);
    SendPacketToServer(&tLocal2, (void*)85);
}

// 0x0000000140483680
void sub_0000000140483680(int nArg1)
{
    if (nArg1 != 0)
        sub_0000000140483FE0(0, 0);
    sub_00000001404F1CA0();
    sub_0000000140483BF0();
    sub_0000000140482E00(1, 1);
}

// 0x0000000140483840
void sub_0000000140483840()
{
    int nLocal1 = ((Object_140483840*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[5] * 0x470E31C1;
    int nLocal2 = ((Object_140483840*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[6] * 0x470E31C1;
    Object_140483840_1* pLocal3 = (Object_140483840_1*)(unsigned long long)(unsigned int)(((Object_140483840*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[7] * 0x470E31C1);
    unsigned char aLocal4[9];
    *(int*)&aLocal4[0] = nLocal1;
    *(int*)&aLocal4[4] = nLocal2;
    aLocal4[8] = 0;
    int nLocal5;
    if ((char)aLocal4[0])
    {
        nLocal5 = -0x33333334;
        char aLocal6[24];
        if (MultiByteToWideChar(0xFDE9, 0, aLocal4, -1, aLocal6, sub_00000001404852A0(aLocal6)))
        {
            void* pLocal7 = GetModuleHandleW(aLocal6);
            if (pLocal7)
            {
                pLocal3 = (Object_140483840_1*)((char*)pLocal3 + (long long)g_0000000140000000);
                unsigned char aLocal9[2];
                unsigned char aLocal8[2];
                if (ReadProcessMemory(GetCurrentProcess(), pLocal3, aLocal8, 2, 0) && ReadProcessMemory(GetCurrentProcess(), &pLocal3->n20, aLocal9, 2, 0))
                {
                    nLocal5 = aLocal8[0] | aLocal8[1] << 8 | aLocal9[0] << 16 | aLocal9[1] << 24;
                }
            }
        }
    }
    else
    {
        nLocal5 = 0;
    }
    nLocal5 *= -0x49BF21BF;
    Object_140483840_2 tLocal10;
    tLocal10.n00 = 109;
    tLocal10.n01 = sub_0000000143701630();
    tLocal10.n05 = (unsigned int)sub_00000001403694F0() / 2;
    tLocal10.n09 = nLocal5;
    SendPacketToServer(&tLocal10, (void*)13);
    ClientRecordSentPacket(tLocal10.n00, 13);
}

// 0x0000000140483AD0
static void sub_0000000140483AD0(void* pArg1, void* pArg2)
{
    Object_140483AD0 tLocal1;
    tLocal1.n10 = 108;
    tLocal1.n11 = 0;
    tLocal1.n12 = 1;
    __stosb((unsigned char*)(&tLocal1.n13), 0, 255);
    while (pArg2)
    {
        tLocal1.p00 = (void*)255;
        tLocal1.n11 = ((Object_140483AD0_1*)sub_00000001404856B0((void**)(&tLocal1), (void**)(&pArg2)))->n00;
        memcpy(&tLocal1.n13, pArg1, (unsigned long long)(unsigned int)tLocal1.n11);
        SendPacketToServer(&tLocal1.n10, (void*)((unsigned long long)(unsigned int)tLocal1.n11 + 3));
        ClientRecordSentPacket(tLocal1.n10, (int)((unsigned long long)(unsigned int)tLocal1.n11 + 3));
        tLocal1.n12 = 0;
        pArg2 = (char*)pArg2 - (unsigned long long)(unsigned int)tLocal1.n11;
        pArg1 = &((char*)pArg1)[tLocal1.n11];
    }
}

// 0x0000000140483BF0
static void sub_0000000140483BF0()
{
    Frame_140483BF0_1 tFrame1;
    Object_140483BF0 tLocal1;
    sub_0000000140385710(&tLocal1);
    void* pLocal2 = sub_00000001419D0F70();
    void* pLocal3 = sub_0000000140367FA0(UnitGetControlIndex());
    unsigned int nLocal4 = UnitGetControlIndex();
    sub_00000001419D0A00((Object_1419D0A00*)pLocal2, &tFrame1.tLocal5, nLocal4, pLocal3);
    void* pLocal6;
    sub_0000000140485020(&tFrame1.tLocal5, ((Object_140483BF0_2*)sub_0000000140485990(&pLocal6, &tLocal1))->p00);
    sub_000000014041C7D0(&tFrame1.tLocal5);
    if (sub_0000000140336860() && ((Object_140483BF0_3*)GetGlobalInitParams())->n9CF != (E8)1)
    {
        unsigned char nLocal7 = ((Object_140483BF0_3*)GetGlobalInitParams())->n65C & 4 ? true : false;
        void* pLocal8 = sPlayerLoad((unsigned char**)sub_0000000140485960(&tFrame1.tLocal9, &nLocal7));
        void* pLocal10 = sub_00000001419D0F70();
        void* pLocal11 = pLocal8;
        sub_00000001419D0A00((Object_1419D0A00*)pLocal10, &tFrame1.tLocal12, 0, pLocal11);
        tFrame1.tLocal14 = *(Object_140483BF0_6*)sub_0000000140485A30(&tFrame1.tLocal13, &tLocal1, &pLocal8);
        sub_00000001404850A0(&tFrame1.tLocal12, &tFrame1.tLocal14);
        sub_0000000140485BF0((Object_140485BF0*)(&tFrame1.tLocal15.n40));
        D2SaveHeadStrc(&tFrame1.tLocal15);
        switch ((long long)sub_000000014039A0F0(&tLocal1))
        {
        case 0:
            sub_0000000140483AD0(&tFrame1.tLocal15.n40, (void*)68);
            sub_0000000140483AD0(&tFrame1.tLocal15.n40, (void*)68);
            sub_0000000140483AD0(&tFrame1.tLocal15.n40, (void*)68);
            break;
        default:
        {
            if (sub_000000014039A0F0(&tLocal1) < (void*)68 || memcmp(&tFrame1.tLocal15.n40, sub_0000000140486430(&tLocal1), 4))
            {
                void* pLocal16 = sub_000000014039A0F0(&tLocal1);
                void* pLocal17 = sub_0000000140486430(&tLocal1);
                sub_0000000140483AD0(pLocal17, pLocal16);
                break;
            }
            unsigned long long nLocal18 = 0;
            for (; (void*)nLocal18 < sub_000000014039A0F0(&tLocal1); nLocal18 += (unsigned long long)(unsigned int)tFrame1.tLocal15.n10)
            {
                (char*)sub_000000014039A0F0(&tLocal1) - nLocal18 >= (void*)68 || (_wassert(L"loadBuffer.size() - i >= sizeof(empty)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 376), 0);
                memcpy(&tFrame1.tLocal15, (char*)sub_0000000140486430(&tLocal1) + nLocal18, 64);
                (char*)sub_000000014039A0F0(&tLocal1) - nLocal18 >= (void*)(unsigned long long)(unsigned int)tFrame1.tLocal15.n10 || (_wassert(L"loadBuffer.size() - i >= header.size", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 378), 0);
                sub_0000000140483AD0((char*)sub_0000000140486430(&tLocal1) + nLocal18, &((Object_140483BF0_10*)(unsigned long long)(unsigned int)tFrame1.tLocal15.n10)->n00);
            }
        }
        }
        sub_000000014041C7D0(&tFrame1.tLocal12);
    }
    tFrame1.tLocal15.n90 = 108;
    tFrame1.tLocal15.n91 = 0;
    tFrame1.tLocal15.n92 = 0;
    __stosb((unsigned char*)(&tFrame1.tLocal15.n93), 0, 255);
    SendPacketToServer(&tFrame1.tLocal15.n90, (void*)((unsigned long long)(unsigned int)tFrame1.tLocal15.n91 + 3));
    ClientRecordSentPacket(tFrame1.tLocal15.n90, (int)((unsigned long long)(unsigned int)tFrame1.tLocal15.n91 + 3));
    sub_00000001403871B0(&tLocal1);
}

// 0x0000000140483FE0
void sub_0000000140483FE0(int nArg1, int nArg2)
{
    nArg2 <<= 3;
    nArg1 <<= 3;
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        sub_0000000140482E00(nArg1 + nLocal1, nArg2);
        UIDrawLoadScreen(0);
    }
}

// 0x0000000140484050
static void sub_0000000140484050(unsigned char* pArg1, int nArg2)
{
    (void)(nArg2 < 512 || (_wassert((wchar_t const*)L"nLen < (D2NET_MAX_MESSAGE_SIZE )", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 448), 0));
    unsigned char* pLocal1 = pArg1;
    int nLocal2 = sub_0000000140367DA0();
    if (!memcmp((const void*)g_0000000149D568B0, (const void*)pArg1, nArg2) && nLocal2 == g_0000000149D56B18 && *pLocal1 != 58)
        return;
    memcpy(g_0000000149D568B0, (const void*)pArg1, nArg2);
    g_0000000149D56B18 = nLocal2;
    Object_140484050 tLocal3;
    memcpy(&tLocal3, (const void*)pArg1, nArg2);
    sub_00000001406A5770(*pArg1);
    SendPacketToServer(&tLocal3, (void*)(long long)nArg2);
    unsigned char nLocal4 = *pArg1;
    ClientRecordSentPacket(nLocal4, nArg2);
}

// 0x0000000140484CC0
static void* sub_0000000140484CC0(void* pArg1, Object_140484CC0_1* pArg2, Object_140484CC0* pArg3)
{
    void* pLocal1 = pArg3->p00;
    Object_140484CC0_2* pLocal2 = (Object_140484CC0_2*)sub_0000000140485650(sub_0000000140484B70(&pLocal1));
    Object_140484CC0_3* pLocal3 = (Object_140484CC0_3*)sub_0000000140485590(sub_0000000140484B70(&pLocal1));
    pArg2->n00 = pLocal2->n00;
    pArg2->n04 = (unsigned char)(pLocal3->n00 % 16 + pLocal3->n02 * 16);
    return pArg2;
}

// 0x0000000140484D80
static void* sub_0000000140484D80(void* pArg1, Object_140484D80_2* pArg2, void* pArg3)
{
    Object_140484D80 tLocal1;
    tLocal1 = *(Object_140484D80*)pArg3;
    Object_140484D80_3* pLocal2 = (Object_140484D80_3*)sub_0000000140485680((Object_140485680*)sub_0000000140484B80(&tLocal1));
    Object_140484D80_6* pLocal3 = (Object_140484D80_6*)sub_00000001404855C0(sub_0000000140484B80(&tLocal1));
    Object_140484D80_4* pLocal4 = (Object_140484D80_4*)sub_00000001404855F0(sub_0000000140484B80(&tLocal1));
    Object_140484D80_5* pLocal5 = (Object_140484D80_5*)sub_0000000140485620(sub_0000000140484B80(&tLocal1));
    pArg2->n00 = pLocal2->n00;
    pArg2->n04 = (unsigned char)(pLocal4->n00 % 16 + pLocal4->n02 * 16);
    pArg2->n05 = (unsigned char)(pLocal5->n00 % 16 + pLocal5->n02 * 16);
    pArg2->n06 = pLocal3->n00;
    return pArg2;
}

// 0x0000000140485240
void sub_0000000140485240(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    ((void(*)(void*, void*, void*))sub_0000000140485500)(pArg1, (void*)((long long)((char*)pArg2 - (char*)pArg1) / 6), pArg3);
}

// 0x00000001404853E0
void sub_00000001404853E0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)125, (const char*)pArg2);
}

// 0x0000000140485500
void* sub_0000000140485500(Object_140485500* pArg1, long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        *(Object_140485500_1*)pArg1 = *(Object_140485500_1*)pArg3;
    }
    return pArg1;
}

// 0x0000000140485680
void* sub_0000000140485680(Object_140485680* pArg1)
{
    return sub_0000000140485570(&pArg1->n0C);
}

// 0x00000001404856B0
void* sub_00000001404856B0(void** pArg1, void** pArg2)
{
    void** pLocal1 = *pArg2 < *pArg1 ? pArg2 : pArg1;
    return pLocal1;
}

// 0x0000000140485780
static void* sub_0000000140485780(Object_140485780_1* pArg1, void* pArg2, Object_140485780* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = pArg3 + 1, pArg1 = pArg1 + 1)
    {
        Object_140485780_3 tLocal1;
        *(Object_140485780_2*)pArg3 = *(Object_140485780_2*)sub_0000000140484CC0(&nArg4, (Object_140484CC0_1*)(&tLocal1), (Object_140484CC0*)pArg1);
    }
    return pArg3;
}

// 0x0000000140485820
static void* sub_0000000140485820(Object_140485820_1* pArg1, Object_140485820_1* pArg2, Object_140485820* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Object_140485820_2 tLocal1;
        *pArg3 = *(Object_140485820*)sub_0000000140484D80(&nArg4, (Object_140484D80_2*)(&tLocal1), pArg1);
    }
    return pArg3;
}

// 0x0000000140485AA0
void* sub_0000000140485AA0(Object_140485AA0* pArg1, long long nArg2, long long nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n08 = pArg1->n00 + nArg3;
    return pArg1;
}

// 0x0000000140485B90
void* sub_0000000140485B90(void** pArg1)
{
    sub_00000001403FC160((Object_1403FC160*)pArg1, 13);
    *pArg1 = g_0000000145BF1568;
    return pArg1;
}

// 0x0000000140485BF0
void* sub_0000000140485BF0(Object_140485BF0* pArg1)
{
    pArg1->n00 = 0xAA55AA55;
    pArg1->n04 = 2;
    pArg1->n08 = 105;
    pArg1->n0C = 0;
    pArg1->n10 = 68;
    pArg1->n12 = 0;
    pArg1->n14 = 0;
    __stosb((unsigned char*)(&pArg1->n15), 0, 3);
    pArg1->n18 = 0;
    __stosb((unsigned char*)(&pArg1->n1C), 0, 16);
    __stosb((unsigned char*)(&pArg1->n2C), 0, 20);
    pArg1->n40 = 0x4D4A;
    pArg1->n42 = 0;
    return pArg1;
}

// 0x0000000140485DE0
static void* sPlayerLoad(unsigned char** pArg1)
{
    switch (Byte(GetGlobalInitParams()->n9CF))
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
    (void)(!"sPlayerLoad: Invalid game version setting" || (_wassert((wchar_t const*)L"!\"sPlayerLoad: Invalid game version setting\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 343), 0));
    return gszEmptyAssertText;
}

// 0x0000000140485EB0
void sub_0000000140485EB0(Object_140485EB0_1* pArg1, void* pArg2)
{
    void* pLocal1 = g_0000000149955800;
    void* pLocal2 = sub_0000000140367FA0(UnitGetControlIndex());
    Object_140485EB0 tLocal3;
    sub_0000000140485370(&tLocal3, pLocal2, pLocal1);
    void* pLocal4 = sub_0000000141999910((Object_141999910*)pArg2, &tLocal3, 0);
    void* pLocal5 = pArg1->p00;
    void* pLocal6 = sub_00000001419FA7D0(pLocal4);
    sub_0000000140486560(pLocal5, pLocal6);
    int nLocal7 = (int)(long long)sub_000000014039A0F0(pArg1->p00);
    void* pLocal8 = sub_0000000140486430(pArg1->p00);
    unsigned int nLocal9 = ((int(*)(void*, void*, int, void*))sub_00000001419FAAF0)(pLocal4, pLocal8, nLocal7, 0);
    (void*)(unsigned long long)nLocal9 == sub_000000014039A0F0(pArg1->p00) || (_wassert(L"sz == loadBuffer.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 322), 0);
    if (false)
    {
        sub_000000014041A880(&nLocal9);
    }
    void* pLocal10 = sub_000000014039A0F0(pArg1->p00);
    void* pLocal11 = sub_0000000140486430(pArg1->p00);
    sub_0000000140483AD0(pLocal11, pLocal10);
    sub_00000001404863D0((Object_1404863D0*)pArg1->p00);
}

// 0x00000001404861C0
void sub_00000001404861C0(Object_1404861C0_1* pArg1, void* pArg2)
{
    Object_1404861C0_2 tLocal1;
    sub_0000000140485370(&tLocal1, pArg1->p08->p00, g_0000000149955808);
    void* pLocal2 = sub_0000000141999910((Object_141999910*)pArg2, &tLocal1, 0);
    void* pLocal3 = pArg1->p00;
    void* pLocal4 = sub_00000001419FA7D0(pLocal2);
    sub_0000000140486560(pLocal3, pLocal4);
    int nLocal5 = (int)(long long)sub_000000014039A0F0(pArg1->p00);
    void* pLocal6 = sub_0000000140486430(pArg1->p00);
    unsigned int nLocal7 = ((int(*)(void*, void*, int, void*))sub_00000001419FAAF0)(pLocal2, pLocal6, nLocal5, 0);
    (void*)(unsigned long long)nLocal7 == sub_000000014039A0F0(pArg1->p00) || (_wassert(L"sz == loadBuffer.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Msg.cpp", 355), 0);
    if (false)
    {
        sub_000000014041A880(&nLocal7);
    }
}

// 0x00000001404863D0
void sub_00000001404863D0(Object_1404863D0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F480(pArg1->p00, (char*)pArg1->p00 + pArg1->n08, nLocal1);
    pArg1->n08 = 0;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001404836C0
