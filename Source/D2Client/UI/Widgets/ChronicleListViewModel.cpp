// Source/D2Client/UI/Widgets/ChronicleListViewModel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 71 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

struct Array_143FA6230;
struct Buffer;
struct Element_143EED540;
struct Element_143FA6230;
struct LootFilterString;
struct Object_140734330;
struct Object_14095E770;
struct Object_143C972F0;
struct Object_143D4E3B0;
struct Object_143EECD50;
struct Object_143EECD50_1;
struct Object_143EED370;
struct Object_143F9B3C0;
struct Object_143F9B4A0;
struct Object_143F9B510;
struct Object_143F9B590;
struct Object_143F9B590_1;
struct Object_143F9B600;
struct Object_143F9B600_1;
struct Object_143F9B680;
struct Object_143F9B680_1;
struct Object_143F9B700;
struct Object_143F9B820;
struct Object_143F9B880;
struct Object_143F9B8F0;
struct Object_143F9B8F0_1;
struct Object_143F9BA70;
struct Object_143F9BA70_1;
struct Object_143F9BB80;
struct Object_143F9BBF0;
struct Object_143F9BBF0_1;
struct Object_143F9BBF0_2;
struct Object_143F9BFC0;
struct Object_143F9BFC0_1;
struct Object_143F9BFC0_2;
struct Object_143F9BFC0_3;
struct Object_143F9BFC0_4;
struct Object_143F9BFC0_5;
struct Object_143F9BFC0_6;
struct Object_143F9C3F0;
struct Object_143F9C3F0_10;
struct Object_143F9C3F0_11;
struct Object_143F9C3F0_12;
struct Object_143F9C3F0_13;
struct Object_143F9C3F0_14;
struct Object_143F9C3F0_15;
struct Object_143F9C3F0_1;
struct Object_143F9C3F0_2;
struct Object_143F9C3F0_3;
struct Object_143F9C3F0_4;
struct Object_143F9C3F0_5;
struct Object_143F9C3F0_6;
struct Object_143F9C3F0_7;
struct Object_143F9C3F0_8;
struct Object_143F9C3F0_9;
struct Object_143F9CB50;
struct Object_143F9CB50_1;
struct Object_143F9CB50_2;
struct Object_143F9CB50_3;
struct Object_143F9CB50_4;
struct Object_143F9CB50_5;
struct Object_143F9CD40;
struct Object_143F9CEE0;
struct Object_143F9CFC0;
struct Object_143F9CFC0_1;
struct Object_143F9CFC0_2;
struct Object_143F9CFC0_3;
struct Object_143F9CFC0_4;
struct Object_143F9D0F0;
struct Object_143F9D0F0_1;
struct Object_143F9D0F0_2;
struct Object_143F9D0F0_3;
struct Object_143F9D0F0_4;
struct Object_143F9D0F0_5;
struct Object_143F9D410;
struct Object_143F9D410_1;
struct Object_143F9D410_2;
struct Object_143F9D560;
struct Object_143F9D560_1;
struct Object_143F9D560_2;
struct Object_143F9D640;
struct Object_143F9D640_1;
struct Object_143F9D8E0;
struct Object_143F9D8E0_1;
struct Object_143F9D8E0_2;
struct Object_143F9D8E0_3;
struct Object_143F9D8E0_4;
struct Object_143F9D8E0_5;
struct Object_143F9DAC0;
struct Object_143F9DAC0_1;
struct Object_143F9DAC0_2;
struct Object_143F9DAC0_3;
struct Object_143F9DAC0_4;
struct Object_143F9DD40;
struct Object_143F9DD40_2;
struct Object_143F9DD40_2_in9CD40;
struct Object_143F9DD40_in9BFC0;
struct Object_143F9DD40_in9C3F0;
struct Object_143F9DD40_in9CD40;
struct Object_143F9E950;
struct Object_143F9F240;
struct Object_143F9F240_1;
struct Object_143F9F240_This;
struct Object_143F9F2B0;
struct Object_143F9F2B0_1;
struct Object_143F9FB60;
struct Object_143F9FBA0;
struct Object_143F9FBA0_10;
struct Object_143F9FBA0_1;
struct Object_143F9FBA0_2;
struct Object_143F9FBA0_3;
struct Object_143F9FBA0_4;
struct Object_143F9FBA0_5;
struct Object_143F9FBA0_6;
struct Object_143F9FBA0_7;
struct Object_143F9FBA0_8;
struct Object_143F9FBA0_9;
struct Object_143FA0210;
struct Object_143FA0210_1;
struct Object_143FA0210_2;
struct Object_143FA0210_3;
struct Object_143FA03D0;
struct Object_143FA03D0_1;
struct Object_143FA03D0_2;
struct Object_143FA03D0_3;
struct Object_143FA03D0_4;
struct Object_143FA06B0;
struct Object_143FA06B0_1;
struct Object_143FA06B0_2;
struct Object_143FA06B0_3;
struct Object_143FA0990;
struct Object_143FA1400;
struct Object_143FA1400_1;
struct Object_143FA16A0;
struct Object_143FA1820;
struct Object_143FA1990;
struct Object_143FA1990_1;
struct Object_143FA1D30;
struct Object_143FA1D30_1;
struct Object_143FA2010;
struct Object_143FA2010_1;
struct Object_143FA20D0;
struct Object_143FA20D0_1;
struct Object_143FA20D0_2;
struct Object_143FA23A0;
struct Object_143FA23A0_1;
struct Object_143FA23A0_2;
struct Object_143FA2540;
struct Object_143FA2540_1;
struct Object_143FA2880;
struct Object_143FA2880_1;
struct Object_143FA2FF0;
struct Object_143FA3730;
struct Object_143FA3730_This;
struct Object_143FA3860;
struct Object_143FA3860_1;
struct Object_143FA3860_2;
struct Object_143FA38C0;
struct Object_143FA3930;
struct Object_143FA3C30;
struct Object_143FA3F00;
struct Object_143FA4430;
struct Object_143FA4430_1;
struct Object_143FA4430_2;
struct Object_143FA4430_3;
struct Object_143FA4430_4;
struct Object_143FA4CF0;
struct Object_143FA4CF0_in9C3F0;
struct Object_143FA4E40;
struct Object_143FA5500;
struct Object_143FA57F0;
struct Object_143FA57F0_1;
struct Object_143FA5AE0;
struct Object_143FA5F90;
struct Object_143FA91F0;
struct Object_143FA91F0_1;
struct Object_143FA94A0;
struct Object_143FA94A0_1;
struct Object_143FA98D0;
struct Object_143FA98D0_1;
struct Object_143FA98D0_1_in9B8F0;
struct Object_143FA98D0_1_in9C3F0;
struct Object_143FA9F80;
struct Object_143FA9F80_1;
struct Object_143FA9F80_2;
struct Object_143FAA8D0;
struct Object_143FAAA40;
struct Object_143FAAA40_1;
struct Object_143FAADC0;
struct Vector_143EED540;
struct sub_0000000140384160_Arg;
struct sub_0000000143EECD50_Arg;
struct sub_0000000143FA9690_Vector;

enum class Byte : unsigned char {};

struct Array_143FA6230
{
    Element_143FA6230* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Element_143FA6230
{
    char aData[0x1E8];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_14095E770
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                      // 0x08
};
struct Object_143D4E3B0
{
    void* sub_0000000143D4E3B0();   // 0x0000000143D4E3B0
    void* _unk0x00[1];
};
struct Object_143F9B3C0
{
    char _unk0x00[0x88];
    short n88;                              // 0x88
    unsigned char n8A;                      // 0x8A
    char _unk0x8B[0x5];
    void* p90;                              // 0x90
    char _unk0x98[0x38];
    unsigned char nD0;                      // 0xD0
};
struct Object_143F9B4A0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_143F9B510
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_143F9B590
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143F9B590_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143F9B600
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_143F9B600_1
{
    void* _unk0x00[2];
};
struct Object_143F9B680
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_143F9B680_1
{
    void* _unk0x00[2];
};
struct Object_143F9B700
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143F9B820
{
    char _unk0x00[0x8A];
    unsigned char n8A;                      // 0x8A
};
struct Object_143F9B880
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    unsigned char n9A;                      // 0x9A
};
struct Object_143F9B8F0
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1B3];
};
struct Object_143F9B8F0_1
{
    void* _unk0x00[2];
};
struct Object_143F9BA70
{
    long long _unk0x00[10];
};
struct Object_143F9BA70_1
{
    long long _unk0x00[52];
};
struct Object_143F9BB80
{
    char _unk0x00[0x84];
    unsigned short n84;                     // 0x84
    unsigned short n86;                     // 0x86
};
struct Object_143F9BBF0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143F9BBF0_1
{
    char _unk0x00[0x22];
    short n22;                              // 0x22
};
struct Object_143F9BBF0_2
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_143F9BFC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3];
    unsigned short n84;                 // 0x84
    unsigned short n86;                 // 0x86
};
struct Object_143F9BFC0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct alignas(8) Object_143F9BFC0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1];
    unsigned short n6A;                 // 0x6A
    char _unk0x6C[0xC];
    void* p78;                          // 0x78
    char _unk0x80[0x8];
    void* p88;                          // 0x88
    char _unk0x90[0x8];
    unsigned short n98;                 // 0x98
    char _unk0x9A[0x6];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x1A3];
    int n244;                           // 0x244
    unsigned char n248;                 // 0x248
    char _unk0x249[0xF];
};
struct Object_143F9BFC0_3
{
    char _unk0x00[0x46];
    unsigned short n46;                 // 0x46
    char _unk0x48[0x2];
    unsigned char n4A;                  // 0x4A
    char _unk0x4B[0xB];
    unsigned char n56;                  // 0x56
    char _unk0x57[0x5];
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x17];
    unsigned char n74;                  // 0x74
};
struct Object_143F9BFC0_4
{
    Object_143F9BFC0_3* p00;            // 0x00
};
struct Object_143F9BFC0_5
{
    unsigned short n00;                 // 0x00
};
struct Object_143F9BFC0_6
{
    long long _unk0x00[2];
};
struct Object_143F9C3F0
{
    void* _unk0x00[5];
};
struct Object_143F9C3F0_1
{
    void* _unk0x00[5];
};
struct Object_143F9C3F0_10
{
    void* _unk0x00[1];
};
struct Object_143F9C3F0_11
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143F9C3F0_12
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1B3];
};
struct Object_143F9C3F0_13
{
    void* _unk0x00[1];
};
struct Object_143F9C3F0_14
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143F9C3F0_15
{
    char _unk0x00[0x1E8];
};
struct Object_143F9C3F0_2
{
    char _unk0x00[0x1E1];
    unsigned char n1E1;                     // 0x1E1
};
struct Object_143F9C3F0_3
{
    char _unk0x00[0x10];
};
struct Object_143F9C3F0_4
{
    void* _unk0x00[2];
};
struct Object_143F9C3F0_5
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_143F9C3F0_6
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143F9C3F0_8
{
    char _unk0x00[0x4];
};
struct Object_143F9C3F0_7
{
    char _unk0x00[0x78];
    Object_143F9C3F0_8 t78;                 // 0x78
};
struct Object_143F9C3F0_9
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};
struct Object_143F9CB50
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F9CB50_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_143F9CB50_2
{
    unsigned short n00;                 // 0x00
};
struct Object_143F9CB50_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
};
struct Object_143F9CB50_4
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2C];
    unsigned short n30;                 // 0x30
    char _unk0x32[0x2];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x1A7];
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x1];
    unsigned char n1E1;                 // 0x1E1
    char _unk0x1E2[0xE];
};
struct Object_143F9CB50_5
{
    int n00;                            // 0x00
};
struct Object_143F9CD40
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    short n24;                              // 0x24
    char _unk0x26[0x2];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x67];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x8F];
    unsigned char n128;                     // 0x128
};
struct Object_143F9CEE0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    unsigned char n9A;                      // 0x9A
};
struct Object_143F9CFC0
{
    E8 n00;                             // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
    char _unk0x04[0x7C];
    unsigned char n80;                  // 0x80
    char _unk0x81[0xB7];
    unsigned char n138;                 // 0x138
    char _unk0x139[0xA7];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_143F9CFC0_1
{
    long long _unk0x00[6];
};
struct Object_143F9CFC0_2
{
    long long _unk0x00[24];
};
struct Object_143F9CFC0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9CFC0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_143F9D0F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                     // 0x02
    char _unk0x04[0xC];
    Object_143F9D0F0_3* p10;                // 0x10
    Object_143F9D0F0_2* p18;                // 0x18
    long long n20;                          // 0x20
    long long n28;                          // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x18F];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_143F9D0F0_1
{
    void* _unk0x00[3];
};
struct Object_143F9D0F0_2
{
    char _unk0x00[0x10];
};
struct Object_143F9D0F0_3
{
    char _unk0x00[0x10];
};
struct Object_143F9D0F0_4
{
    void* _unk0x00[6];
};
struct Object_143F9D0F0_5
{
    void* _unk0x00[2];
};
struct Object_143F9D410
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    int nC8;                                // 0xC8
};
struct Object_143F9D410_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    short n30;                              // 0x30
    char _unk0x32[0x2];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1AB];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_143F9D410_2
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
};
struct Object_143F9D560
{
    char _unk0x00[0x28];
};
struct Object_143F9D560_1
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};
struct Object_143F9D560_2
{
    void* _unk0x00[5];
};
struct Object_143F9D640
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                      // 0x80
};
struct Object_143F9D640_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    short n08;                              // 0x08
    bool b0A;                               // 0x0A
    bool b0B;                               // 0x0B
    char _unk0x0C[0x4];
};
struct Object_143F9D8E0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                  // 0x80
};
struct Object_143F9D8E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    bool n0B;                           // 0x0B
    char _unk0x0C[0x4];
};
struct Object_143F9D8E0_2
{
    void* _unk0x00[2];
};
struct Object_143F9D8E0_3
{
    long long _unk0x00[5];
};
struct Object_143F9D8E0_4
{
    Object_143F9D8E0_5* p00;            // 0x00
};
struct Object_143F9D8E0_5
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143F9DAC0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F9DAC0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                  // 0x80
};
struct Object_143F9DAC0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned short n30;                 // 0x30
    char _unk0x32[0x1];
    bool n33;                           // 0x33
    char _unk0x34[0x4];
};
struct Object_143F9DAC0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    unsigned short n18;                 // 0x18
    char _unk0x1A[0x1];
    bool n1B;                           // 0x1B
    char _unk0x1C[0x4];
};
struct Object_143F9DAC0_4
{
    long long _unk0x00[5];
};
struct Object_143F9DD40
{
    void sub_0000000143F9DD40(Object_143F9DD40_2*);   // 0x0000000143F9DD40
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x3];
    short n84;                              // 0x84
    unsigned short n86;                     // 0x86
    short n88;                              // 0x88
};
struct Object_143F9DD40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    short n30;                              // 0x30
    char _unk0x32[0x1AA];
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0xF];
};
struct Object_143F9DD40_2_in9CD40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    char _unk0x32[0x2];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1A7];
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0xF];
};
struct Object_143F9DD40_in9BFC0
{
    void sub_0000000143F9DD40(Object_143F9DD40_2*);   // 0x0000000143F9DD40
    void* _unk0x00[1];
};
struct Object_143F9DD40_in9C3F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    short n84;                              // 0x84
    short n86;                              // 0x86
};
struct Object_143F9DD40_in9CD40
{
    void sub_0000000143F9DD40(Object_143F9DD40_2_in9CD40*);   // 0x0000000143F9DD40
    char _unk0x00[0x88];
    short n88;                              // 0x88
};
struct Object_143F9E950
{
    char _unk0x00[0x20];
    short n20;                              // 0x20
};
struct Object_143F9F240
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_143F9F240_1
{
    char _unk0x00[0x78];
    unsigned char n78;                  // 0x78
};
struct Object_143F9F240_This
{
    bool sub_0000000143F9F240(sub_0000000143EECD50_Arg, sub_0000000143EECD50_Arg);   // 0x0000000143F9F240
    char _unk0x00[0x8];
};
struct Object_143F9F2B0
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct Object_143F9F2B0_1
{
    char _unk0x00[0x30];
    short n30;                              // 0x30
};
struct Object_143F9FB60
{
    char _unk0x00[0x1E8];
};
struct Object_143F9FBA0
{
    char _unk0x00[0x1E8];
};
struct Object_143F9FBA0_1
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_10
{
    void* _unk0x00[6];
};
struct Object_143F9FBA0_2
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_3
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_4
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_5
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_6
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_7
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_8
{
    void* _unk0x00[5];
};
struct Object_143F9FBA0_9
{
    void* _unk0x00[5];
};
struct Object_143FA0210
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_143FA0210_1
{
    long long _unk0x00[62];
};
struct Object_143FA0210_2
{
    void* _unk0x00[6];
};
struct Object_143FA0210_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143FA03D0
{
    void* _unk0x00[5];
};
struct Object_143FA03D0_1
{
    void* _unk0x00[5];
};
struct Object_143FA03D0_2
{
    void* _unk0x00[5];
};
struct Object_143FA03D0_3
{
    void* _unk0x00[5];
};
struct Object_143FA03D0_4
{
    void* _unk0x00[5];
};
struct Object_143FA06B0
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[60];
};
struct Object_143FA06B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143FA06B0_2
{
    void* _unk0x00[61];
};
struct Object_143FA06B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143FA0990
{
    char _unk0x00[0x1E8];
};
struct Object_143FA1400
{
    char _unk0x00[0x1E8];
};
struct Object_143FA1400_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_143FA16A0
{
    char _unk0x00[0x1E8];
};
struct Object_143FA1820
{
    char _unk0x00[0x1E8];
};
struct Object_143FA1990
{
    char _unk0x00[0x1E8];
};
struct Object_143FA1990_1
{
    char _unk0x00[0x1E8];
};
struct Object_143FA1D30
{
    long long _unk0x00[61];
};
struct Object_143FA1D30_1
{
    void* _unk0x00[5];
};
struct Object_143FA2010
{
    void* _unk0x00[5];
};
struct Object_143FA2010_1
{
    void* _unk0x00[5];
};
struct Object_143FA20D0
{
    char _unk0x00[0x1E8];
};
struct Object_143FA20D0_1
{
    char _unk0x00[0x1F0];
};
struct Object_143FA20D0_2
{
    char _unk0x00[0x28];
};
struct Object_143FA23A0
{
    char _unk0x00[0x1E8];
};
struct Object_143FA23A0_1
{
    char _unk0x00[0x1F0];
};
struct Object_143FA23A0_2
{
    char _unk0x00[0x28];
};
struct Object_143FA2540
{
    void* _unk0x00[6];
};
struct Object_143FA2540_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143FA2880
{
    Object_143FA2880_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_143FA2880_1
{
    char _unk0x00[0x1E8];
};
struct Object_143FA2FF0
{
    void* _unk0x00[5];
};
struct Object_143FA3730
{
    Object_143FA3730(void*);   // 0x0000000143FA3730
    Object_143FA3730(const Object_143FA3730&);
    void* _unk0x00[5];
};
struct Object_143FA3730_This
{
    void* sub_0000000143FA3730(void*);   // 0x0000000143FA3730
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_143FA3860
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_143FA3860_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143FA3860_2
{
    unsigned short n00;                 // 0x00
};
struct Object_143FA38C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1E7];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_143FA3930
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_143FA3C30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x2];
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_143FA3F00
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xA3];
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};
struct Object_143FA4430_2
{
    char _unk0x00[0x18];
};
struct Object_143FA4430_3
{
    char _unk0x00[0x4];
};
struct Object_143FA4430_4
{
    char _unk0x00[0xA4];
};
struct Object_143FA4430
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    Object_143FA4430_2 t38;                 // 0x38
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    Object_143FA4430_3 t78;                 // 0x78
    char _unk0x7C[0x4];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    Object_143FA4430_4 t138;                // 0x138
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};
struct Object_143FA4430_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    short n02;                              // 0x02
    int n04;                                // 0x04
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    short n30;                              // 0x30
    short n32;                              // 0x32
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    char _unk0x36[0x2];
    Object_143FA4430_2 t38;                 // 0x38
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    Object_143FA4430_3 t78;                 // 0x78
    char _unk0x7C[0x4];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xB7];
    Object_143FA4430_4 t138;                // 0x138
    int n1DC;                               // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    unsigned char n1E2;                     // 0x1E2
};
struct Object_143FA4CF0
{
    char _unk0x00[0x1E8];
    bool b1E8;                              // 0x1E8
};
struct Object_143FA4CF0_in9C3F0
{
    char _unk0x00[0x1F0];
};
struct Object_143FA4E40
{
    char _unk0x00[0x1E8];
};
struct Object_143FA5500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char* p08;                     // 0x08
};
struct Object_143FA57F0
{
    unsigned short n00;                 // 0x00
};
struct Object_143FA57F0_1
{
    unsigned short n00;                 // 0x00
};
struct Object_143FA5AE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FA5F90
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_143FA91F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_143FA91F0_1
{
    void* _unk0x00[61];
};
struct Object_143FA94A0
{
    char _unk0x00[0x1E8];
};
struct Object_143FA94A0_1
{
    Object_143FA94A0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_143FA98D0
{
    char _unk0x00[0x1E8];
};
struct Object_143FA98D0_1
{
    Object_143FA98D0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_143FA98D0_1_in9B8F0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x59];
    unsigned char n8A;                      // 0x8A
    char _unk0x8B[0x3D];
    int nC8;                                // 0xC8
};
struct Object_143FA98D0_1_in9C3F0
{
    void* _unk0x00[3];
};
struct Object_143FA9F80
{
    char _unk0x00[0x1E8];
};
struct Object_143FA9F80_1
{
    Object_143FA9F80* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_143FA9F80_2
{
    Object_143FA9F80* p00;                  // 0x00
    Object_143FA9F80* p08;                  // 0x08
    Object_143FA9F80* p10;                  // 0x10
};
struct Object_143FAA8D0
{
    Object_143FA16A0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_143FAAA40
{
    char _unk0x00[0x1E8];
};
struct Object_143FAAA40_1
{
    Object_143FAAA40* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_143FAADC0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};
struct Vector_143EED540
{
    Element_143EED540& operator[](unsigned long long);   // 0x0000000143EED540
    void* _unk0x00[1];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_0000000143EECD50_Arg
{
    sub_0000000143EECD50_Arg(void*);   // 0x0000000143EECD50
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000143EECD50_Arg(const sub_0000000143EECD50_Arg&);
    char _unk0x00[0x1E8];
};
struct sub_0000000143FA9690_Vector
{
    void sub_0000000143FA9690();   // 0x0000000143FA9690
    void* _unk0x00[1];
};

extern char g_00000001489D769F[];   // 0x00000001489D769F
extern char g_0000000149E92B10[];   // 0x0000000149E92B10
extern char g_0000000149E92B40[];   // 0x0000000149E92B40
extern char g_0000000149E92B28[];   // 0x0000000149E92B28
extern unsigned char g_00000001489D769E;   // 0x00000001489D769E
extern char g_000000014B846540[];   // 0x000000014B846540
extern char g_000000014B846568[];   // 0x000000014B846568
extern char g_0000000149E92B70[];   // 0x0000000149E92B70
extern char g_0000000149E92B58[];   // 0x0000000149E92B58
extern char g_00000001489D7698[];   // 0x00000001489D7698



unsigned char sub_0000000143F9F240(void* pArg1, Object_143F9F240* pArg2, Object_143F9F240_1* pArg3);
bool sub_0000000143F9F2B0(void* pArg1, Object_143F9F2B0_1* pArg2, Object_143F9F2B0* pArg3);
static unsigned char sub_0000000143FA1CC0(short* pArg1, short* pArg2, void* pArg3);
static bool sub_0000000143FA5500(Object_143FA5500* pArg1, unsigned short nArg2);
bool sub_0000000143FA5AE0(Object_143FA5AE0* pArg1, void* pArg2, void* pArg3);


// 0x0000000143F9B3C0
void sub_0000000143F9B3C0(Object_143F9B3C0* pArg1, unsigned char nArg2)
{
    pArg1->n8A = nArg2;
    UNIT* playerUnit = UnitGetControl(UnitGetControlIndex());
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChronicleListViewModel.cpp"
    D2_ASSERT(playerUnit);
    if (!playerUnit)
        return;
    pArg1->p90 = PlayerGetChronicleData(playerUnit);
    pArg1->n88 = (short)(sub_000000014036B040() ? 2 : 101);
    sub_0000000143F9B770(pArg1);
    sub_0000000143F9B820((Object_143F9B820*)pArg1);
    pArg1->nD0 = 1;
}

// 0x0000000143F9B4A0
bool sub_0000000143F9B4A0(Object_143F9B4A0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n30;
    void* pLocal3;
    void* pLocal2 = sub_00000001419A7BE0(pLocal1, &pLocal3, &nArg2);
    void* pLocal4 = &pArg1->n30;
    void* pLocal6;
    void* pLocal5 = sub_00000001419A7B70(pLocal4, &pLocal6);
    return sub_00000001419A4430(pLocal2, pLocal5);
}

// 0x0000000143F9B510
bool sub_0000000143F9B510(Object_143F9B510* pArg1, unsigned short nArg2)
{
    void* pLocal1 = &pArg1->n58;
    void* pLocal3;
    void* pLocal2 = sub_0000000143FA9DF0(pLocal1, &pLocal3, &nArg2);
    void* pLocal4 = &pArg1->n58;
    void* pLocal6;
    void* pLocal5 = sub_0000000143FA9860(pLocal4, &pLocal6);
    return sub_0000000143FA48B0(pLocal2, pLocal5);
}

// 0x0000000143F9B590
bool sub_0000000143F9B590(Object_143F9B590* pArg1, unsigned short nArg2)
{
    return sub_0000000143FA9F60(&pArg1->n80) && ((Object_143F9B590_1*)sub_0000000143D4E3B0(&pArg1->n80))->n00 == nArg2 ? true : false;
}

// 0x0000000143F9B600
void sub_0000000143F9B600(Object_143F9B600* pArg1, unsigned char nArg2)
{
    if (!sub_0000000143F9B4A0((Object_143F9B4A0*)pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->n30;
        Object_143F9B600_1 tLocal2;
        sub_0000000143FA2A70(pLocal1, &tLocal2, &nArg2);
    }
    else
    {
        void* pLocal3 = &pArg1->n30;
        sub_0000000143FA9B30(pLocal3, &nArg2);
    }
    sub_0000000143F9B770(pArg1);
}

// 0x0000000143F9B680
void sub_0000000143F9B680(Object_143F9B680* pArg1, unsigned short nArg2)
{
    if (!sub_0000000143F9B510((Object_143F9B510*)pArg1, nArg2))
    {
        void* pLocal1 = &pArg1->n58;
        Object_143F9B680_1 tLocal2;
        sub_0000000143FA2BD0(pLocal1, &tLocal2, &nArg2);
    }
    else
    {
        void* pLocal3 = &pArg1->n58;
        sub_0000000143FA9CA0(pLocal3, &nArg2);
    }
    sub_0000000143F9B820((Object_143F9B820*)pArg1);
}

// 0x0000000143F9B700
void sub_0000000143F9B700(Object_143F9B700* pArg1, unsigned short nArg2)
{
    if (!sub_0000000143F9B590((Object_143F9B590*)pArg1, nArg2))
        sub_0000000143F9EFF0(&pArg1->n80, &nArg2);
    else
        sub_0000000143C89C20(&pArg1->n80);
    sub_0000000143F9B820((Object_143F9B820*)pArg1);
}

// 0x0000000143F9B820
void sub_0000000143F9B820(Object_143F9B820* pArg1)
{
    switch (Byte(pArg1->n8A))
    {
    case Byte(0):
        sub_0000000143F9DAC0((Object_143F9DAC0_1*)pArg1);
        break;
    case Byte(1):
        sub_0000000143F9D640((Object_143F9D640*)pArg1);
        break;
    case Byte(2):
        sub_0000000143F9D8E0((Object_143F9D8E0*)pArg1);
    }
}

// 0x0000000143F9B880
void sub_0000000143F9B880(Object_143F9B880* pArg1, int nArg2, unsigned char nArg3)
{
    switch (nArg2)
    {
    case 0:
        pArg1->n98 = nArg3;
        break;
    case 1:
        pArg1->n99 = nArg3;
        break;
    case 2:
        pArg1->n9A = nArg3;
    }
}

// 0x0000000143F9B8F0
void sub_0000000143F9B8F0(Object_143FA98D0_1* pArg1, int nArg2)
{
    ((Object_143FA98D0_1_in9B8F0*)pArg1)->nC8 = nArg2;
    if (Byte(((Object_143FA98D0_1_in9B8F0*)pArg1)->n8A) == Byte(0))
    {
        Object_143F9B8F0* pLocal1;
        Object_143FA98D0_1_in9B8F0* pLocal2;
        Object_143F9B8F0* pLocal3;
        switch (((Object_143FA98D0_1_in9B8F0*)pArg1)->nC8)
        {
        case 2:
        case 3:
            sub_0000000143F9B770(((Object_143FA98D0_1_in9B8F0*)pArg1));
            pLocal2 = ((Object_143FA98D0_1_in9B8F0*)pArg1);
            pLocal3 = (Object_143F9B8F0*)sub_0000000143FA9530(pLocal2);
            pLocal1 = (Object_143F9B8F0*)sub_0000000143FA98D0((Object_143FA98D0_1*)pLocal2);
            for (; pLocal3 != pLocal1; ++pLocal3)
            {
                Object_143F9B8F0* pLocal4 = pLocal3;
                void* pLocal5 = &((Object_143FA98D0_1_in9B8F0*)pArg1)->n30;
                Object_143F9B8F0_1 tLocal6;
                sub_0000000143FA2A70(pLocal5, &tLocal6, &pLocal4->n34);
            }
        }
    }
}

// 0x0000000143F9BA70
void* sub_0000000143F9BA70(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 >= 0 && (void*)(long long)nArg3 < sub_0000000143EEF8E0(pArg1))
    {
        void* pLocal1 = pArg1;
        Object_143F9BA70 tLocal2;
        sub_0000000143EECD50((Object_143EECD50*)(&tLocal2), (Object_143EECD50_1*)&((Vector_143EED540*)pLocal1)->operator[]((long long)nArg3));
        sub_0000000143F9D0F0(pArg1, (Object_143F9D0F0*)(&tLocal2));
        Object_143F9BA70_1 tLocal3;
        D2Value1414FAA90Strc(pArg2, &tLocal3);
        ((float(*)(void*))sub_0000000143EED370)(&tLocal2);
        return pArg2;
    }
    int nLocal4;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(pArg2, g_00000001489D769F, (unsigned long long)sub_0000000140335370(&nLocal4));
    return pArg2;
}

// 0x0000000143F9BB80
float sub_0000000143F9BB80(Object_143F9BB80* pArg1)
{
    if (pArg1->n86 > 0 && pArg1->n84 <= pArg1->n86)
        return (float)pArg1->n84 / (float)pArg1->n86;
    return 0.0f;
}

// 0x0000000143F9BBF0
void sub_0000000143F9BBF0(Object_143F9DD40* pArg1)
{
    sub_0000000143FA9690(&pArg1->n00);
    Object_143F9DD40* pLocal1 = pArg1;
    sub_0000000143FAAC40(pLocal1, sub_0000000140B395A0(g_0000000149E92B10));
    pArg1->n84 = 0;
    pArg1->n86 = ((unsigned short(*)(void*))sub_00000001403A6640)(sub_0000000140B395A0(g_0000000149E92B10));
    unsigned char nLocal2 = GetGlobalInitParams()->n9CF;
    for (int nLocal3 = 0; (unsigned long long)(long long)nLocal3 < (unsigned long long)sub_0000000140B395A0(g_0000000149E92B10); ++nLocal3)
    {
        int nLocal4 = DATATBLS_GetItemIdFromItemCode(nLocal2, (*(Object_143F9BBF0**)sub_0000000143FA4C10(g_0000000149E92B10, (void*)(long long)nLocal3))->n28);
        Object_143F9DD40_2 tLocal5;
        sub_0000000143FA3F00((Object_143FA3F00*)(&tLocal5));
        tLocal5.n02 = **(short**)sub_0000000143FA4C10(g_0000000149E92B10, (void*)(long long)nLocal3);
        tLocal5.n1DC = 2;
        tLocal5.n00 = 1;
        pArg1->sub_0000000143F9DD40(&tLocal5);
        if (tLocal5.n1E0)
            ++pArg1->n84;
        if (sub_0000000143FA9F60(&pArg1->n80))
        {
            bool bLocal6 = sub_0000000140A42380(nLocal2, nLocal4);
            bool bLocal7 = Byte(bLocal6) != Byte(0) ? ((bool(*)(unsigned char, unsigned char))sub_0000000140A42330)(nLocal2, bLocal6) : false;
            if (Byte(bLocal6) != Byte(*(unsigned char*)sub_0000000143D4E3B0(&pArg1->n80)) && Byte(bLocal7) != Byte(*(unsigned char*)sub_0000000143D4E3B0(&pArg1->n80)))
            {
                ((float(*)(void*))sub_0000000143EED370)(&tLocal5);
                continue;
            }
        }
        D2ItemsTxt* pLocal8 = DataTables_GetItemsTxt(nLocal2, nLocal4);
        if (pLocal8 && sub_0000000143F9CEE0((Object_143F9CEE0*)pArg1, sub_0000000140A41AB0(pLocal8)))
        {
            ((float(*)(void*))sub_0000000143EED370)(&tLocal5);
            continue;
        }
        if (tLocal5.n1E0)
            tLocal5.n30 = (*(Object_143F9BBF0_1**)sub_0000000143FA4C10(g_0000000149E92B10, (void*)(long long)nLocal3))->n22;
        else
        {
            D2ItemsTxt* pLocal9 = DataTables_GetItemsTxt(nLocal2, nLocal4);
            if (pLocal9)
                tLocal5.n30 = (*(short*)&pLocal9->wNameStr);
        }
        tLocal5.n04 = nLocal4;
        tLocal5.n08 = pArg1->n88;
        tLocal5.p10 = &(*(Object_143F9BBF0_2**)sub_0000000143FA4C10(g_0000000149E92B10, (void*)(long long)nLocal3))->n98;
        tLocal5.p20 = (void*)12;
        sub_0000000143F9CFC0(pArg1, (Object_143F9CFC0*)(&tLocal5));
        if (sub_0000000143F9D410((Object_143F9D410*)pArg1, (Object_143F9D410_1*)(&tLocal5)))
        {
            ((float(*)(void*))sub_0000000143EED370)(&tLocal5);
            continue;
        }
        Object_143F9DD40* pLocal10 = pArg1;
        sub_0000000143FA2880((Object_143FA2880*)pLocal10, sub_0000000143FA2E90(&tLocal5));
        ((float(*)(void*))sub_0000000143EED370)(&tLocal5);
    }
    sub_0000000143FAAF60(&pArg1->n00);
    sub_0000000143F9D560((Object_143F9D560_1*)pArg1, (Object_143FA98D0_1*)(&pArg1->n00));
}

// 0x0000000143F9BFC0
void sub_0000000143F9BFC0(Object_143F9BFC0* pArg1)
{
    ((sub_0000000143FA9690_Vector*)(&pArg1->n00))->sub_0000000143FA9690();
    void* pLocal1 = pArg1;
    sub_0000000143FAAC40(pLocal1, sub_0000000140B39580(g_0000000149E92B40));
    pArg1->n84 = 0;
    pArg1->n86 = sub_00000001403A6640((unsigned long long)((long long)sub_0000000140B39580(g_0000000149E92B40)));
    unsigned char nLocal2 = ((Object_143F9BFC0_1*)GetGlobalInitParams())->n9CF;
    int nLocal3 = 0;
    for (; (void*)(long long)nLocal3 < sub_0000000140B39580(g_0000000149E92B40); ++nLocal3)
    {
        Object_143F9BFC0_2 tLocal4;
        sub_0000000143FA3F00((Object_143FA3F00*)(&tLocal4.n68));
        tLocal4.n6A = ((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n46;
        tLocal4.n98 = ((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n46;
        tLocal4.p78 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n74;
        tLocal4.p88 = (void*)7;
        tLocal4.n244 = 2;
        tLocal4.n68 = 2;
        void* pLocal5 = sub_00000001415B87C0(&tLocal4.nA0);
        void* pLocal6 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n74;
        void* pLocal7 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n5C;
        sub_000000014059B0F0(pLocal7, pLocal6, pLocal5);
        ((Object_143F9DD40_in9BFC0*)pArg1)->sub_0000000143F9DD40((Object_143F9DD40_2*)(&tLocal4.n68));
        if (tLocal4.n248)
        {
            ++pArg1->n84;
        }
        if (sub_0000000143FA9F60(&pArg1->n80))
        {
            unsigned int nLocal8 = ((Object_143F9BFC0_5*)((Object_143D4E3B0*)(&pArg1->n80))->sub_0000000143D4E3B0())->n00;
            unsigned char nLocal9 = nLocal2;
            tLocal4.p00 = sub_000000014095E480(nLocal9, nLocal8);
            *(Object_143F9BFC0_6*)(&tLocal4.n20) = *(Object_143F9BFC0_6*)sub_0000000143FA3380(&tLocal4.n58, &nLocal2, &tLocal4);
            *(Object_143F9BFC0_6*)(&tLocal4.n30) = *(Object_143F9BFC0_6*)(&tLocal4.n20);
            tLocal4.p08 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n56;
            tLocal4.p10 = &((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n4A;
            *(Object_143F9BFC0_6*)(&tLocal4.n48) = *(Object_143F9BFC0_6*)(&tLocal4.n30);
            unsigned char nLocal10 = sub_0000000143FA1CC0((short*)tLocal4.p10, (short*)tLocal4.p08, &tLocal4.n48);
            if (!nLocal10)
            {
                sub_0000000143EED370((Object_143EED370*)(&tLocal4.n68));
                continue;
            }
        }
        if (tLocal4.n248)
        {
            tLocal4.n98 = ((Object_143F9BFC0_4*)sub_0000000143FA4BA0(g_0000000149E92B40, (void*)(long long)nLocal3))->p00->n46;
        }
        else
        {
            tLocal4.n98 = 0x6C7E;
        }
        if (sub_0000000143F9D410((Object_143F9D410*)pArg1, (Object_143F9D410_1*)(&tLocal4.n68)))
        {
            sub_0000000143EED370((Object_143EED370*)(&tLocal4.n68));
            continue;
        }
        tLocal4.p18 = pArg1;
        sub_0000000143FA2880((Object_143FA2880*)tLocal4.p18, sub_0000000143FA2E90(&tLocal4.n68));
        sub_0000000143EED370((Object_143EED370*)(&tLocal4.n68));
    }
    sub_0000000143FAAF60(&pArg1->n00);
    sub_0000000143F9D560((Object_143F9D560_1*)pArg1, (Object_143FA98D0_1*)(&pArg1->n00));
}

// 0x0000000143F9C3F0
void sub_0000000143F9C3F0(Object_143F9DD40* pArg1)
{
    sub_0000000143FA9690(&((Object_143F9DD40_in9C3F0*)pArg1)->n00);
    Object_143F9DD40_in9C3F0* pLocal1 = ((Object_143F9DD40_in9C3F0*)pArg1);
    sub_0000000143FAAC40(pLocal1, sub_0000000143FAB0E0(g_0000000149E92B28));
    Object_143FAA8D0 tLocal2;
    sub_0000000143EECB40(&tLocal2);
    Object_143F9C3F0 tLocal3;
    sub_0000000143FA37F0(&tLocal3);
    Object_143F9C3F0_1 tLocal4;
    sub_0000000143FA37B0(&tLocal4);
    ((Object_143F9DD40_in9C3F0*)pArg1)->n84 = 0;
    ((Object_143F9DD40_in9C3F0*)pArg1)->n86 = 0;
    unsigned char nLocal5 = 0;
    int nLocal6 = -1;
    for (int nLocal7 = 0; (unsigned long long)(long long)nLocal7 < (unsigned long long)sub_0000000143FAB0E0(g_0000000149E92B28); ++nLocal7)
    {
        if (sub_0000000140B33A70(sub_0000000143FA4C80(g_0000000149E92B28, (void*)(long long)nLocal7)))
        {
            Object_143FA4CF0_in9C3F0 tLocal8;
            sub_0000000143F9CB50((Object_143F9CB50_1*)((Object_143F9DD40_in9C3F0*)pArg1), &tLocal8, (Object_143F9CB50_3*)(*(void**)sub_0000000143FA2A30(sub_0000000143FA4C80(g_0000000149E92B28, (void*)(long long)nLocal7))), (Object_143F9CB50_5*)(&nLocal6));
            if (sub_0000000143FA4CF0((Object_143FA4CF0*)(&tLocal8)))
            {
                nLocal5 = 0;
                int nLocal9 = nLocal6;
                *(int*)sub_0000000143FA4950(&tLocal4, &nLocal9) = 0;
                if (((Object_143F9C3F0_2*)sub_0000000143FA4D10(&tLocal8))->n1E1)
                {
                    Object_143F9C3F0_3 tLocal10;
                    Object_143F9C3F0_4 tLocal11;
                    tLocal11 = *(Object_143F9C3F0_4*)sub_0000000143FA3780(&tLocal10);
                    int nLocal12 = nLocal6;
                    Object_143F9C3F0_4 tLocal13;
                    tLocal13 = tLocal11;
                    sub_0000000143FA43A0(sub_0000000143FA4A40(&tLocal3, &nLocal12), &tLocal13);
                }
                sub_0000000143FAA8D0(&tLocal2, sub_0000000143FA2E90(sub_0000000143FA4DD0(&tLocal8)));
            }
            else
                nLocal5 = 1;
            sub_0000000143FA4260(&tLocal8);
        }
        else
        {
            ++((Object_143F9DD40_in9C3F0*)pArg1)->n86;
            int nLocal14 = nLocal6;
            Object_143F9CD40* pLocal15 = *(Object_143F9CD40**)sub_0000000140B33A30(sub_0000000143FA4C80(g_0000000149E92B28, (void*)(long long)nLocal7));
            Object_143FA4CF0_in9C3F0 tLocal16;
            sub_0000000143F9CD40((Object_143F9DD40*)((Object_143F9DD40_in9C3F0*)pArg1), &tLocal16, pLocal15, nLocal14);
            if (sub_0000000143FA4CF0((Object_143FA4CF0*)(&tLocal16)))
            {
                if (((Object_143F9C3F0_5*)sub_0000000143FA4D10(&tLocal16))->n1E0)
                    ++((Object_143F9DD40_in9C3F0*)pArg1)->n84;
                if (nLocal5)
                {
                    sub_0000000143FA4260(&tLocal16);
                    continue;
                }
                unsigned char nLocal17 = GetGlobalInitParams()->n9CF;
                int nLocal18 = DATATBLS_GetItemIdFromItemCode(nLocal17, (*(Object_143F9C3F0_6**)sub_0000000140B33A30(sub_0000000143FA4C80(g_0000000149E92B28, (void*)(long long)nLocal7)))->n28);
                D2ItemsTxt* pLocal19 = DataTables_GetItemsTxt(nLocal17, nLocal18);
                if (sub_0000000143F9D410((Object_143F9D410*)((Object_143F9DD40_in9C3F0*)pArg1), (Object_143F9D410_1*)(sub_0000000143FA4DD0(&tLocal16))) || pLocal19 && sub_0000000143F9CEE0((Object_143F9CEE0*)((Object_143F9DD40_in9C3F0*)pArg1), sub_0000000140A41AB0(pLocal19)))
                {
                    sub_0000000143FA4260(&tLocal16);
                    continue;
                }
                int nLocal20 = nLocal6;
                int* pLocal21 = (int*)sub_0000000143FA4950(&tLocal4, &nLocal20);
                ++*pLocal21;
                Object_143F9C3F0_7* pLocal22 = (Object_143F9C3F0_7*)sub_0000000143FA94A0((Object_143FA94A0_1*)(&tLocal2));
                pLocal22->t78 = *(Object_143F9C3F0_8*)sub_0000000143FA2E10(&pLocal22->t78, &((Object_143F9C3F0_9*)sub_0000000143FA4D10(&tLocal16))->n78);
                int nLocal23 = nLocal6;
                void* pLocal24;
                sub_0000000143FA9D20(&tLocal3, &pLocal24, &nLocal23);
                Object_143F9C3F0_10 tLocal25;
                if (sub_0000000143FA4900(&pLocal24, sub_0000000143FA9820(&tLocal3, &tLocal25)))
                {
                    Object_143FAA8D0* pLocal26 = (Object_143FAA8D0*)(&((Object_143F9C3F0_11*)sub_0000000143FA4D80(&pLocal24))->n08);
                    void* pLocal27 = sub_0000000143FA2E90(sub_0000000143FA4DD0(&tLocal16));
                    sub_0000000143FAA8D0(pLocal26, pLocal27);
                }
            }
            sub_0000000143FA4260(&tLocal16);
        }
    }
    sub_0000000143F9D560((Object_143F9D560_1*)((Object_143F9DD40_in9C3F0*)pArg1), (Object_143FA98D0_1*)((Object_143FA98D0_1_in9C3F0*)(&tLocal2)));
    Object_143FAA8D0* pLocal28 = &tLocal2;
    Object_143F9C3F0_12* pLocal29 = (Object_143F9C3F0_12*)sub_0000000143FA9530(pLocal28);
    for (Object_143F9C3F0_12* pLocal30 = (Object_143F9C3F0_12*)sub_0000000143FA98D0((Object_143FA98D0_1*)((Object_143FA98D0_1_in9C3F0*)pLocal28)); pLocal29 != pLocal30; ++pLocal29)
    {
        Object_143F9C3F0_12* pLocal31 = pLocal29;
        unsigned char nLocal32 = pLocal31->n34;
        int nLocal33 = nLocal32;
        if (*(int*)sub_0000000143FA4950(&tLocal4, &nLocal33) == 0)
            continue;
        Object_143F9DD40_in9C3F0* pLocal34 = ((Object_143F9DD40_in9C3F0*)pArg1);
        sub_0000000143FAAA40((Object_143FAAA40_1*)pLocal34, sub_0000000143FA2EE0(pLocal31));
        int nLocal35 = nLocal32;
        void* pLocal36;
        sub_0000000143FA9D20(&tLocal3, &pLocal36, &nLocal35);
        Object_143F9C3F0_13 tLocal37;
        if (sub_0000000143FA4900(&pLocal36, sub_0000000143FA9820(&tLocal3, &tLocal37)))
        {
            Object_143FA98D0_1_in9C3F0 tLocal38;
            sub_0000000143FA3AE0(&tLocal38, sub_0000000143FA2ED0(&((Object_143F9C3F0_14*)sub_0000000143FA4D80(&pLocal36))->n08));
            sub_0000000143F9D560((Object_143F9D560_1*)((Object_143F9DD40_in9C3F0*)pArg1), (Object_143FA98D0_1*)(&tLocal38));
            Object_143FA98D0_1_in9C3F0* pLocal39 = &tLocal38;
            Object_143F9C3F0_15* pLocal40 = (Object_143F9C3F0_15*)sub_0000000143FA9530(pLocal39);
            for (Object_143F9C3F0_15* pLocal41 = (Object_143F9C3F0_15*)sub_0000000143FA98D0((Object_143FA98D0_1*)pLocal39); pLocal40 != pLocal41; ++pLocal40)
            {
                Object_143F9C3F0_15* pLocal42 = pLocal40;
                Object_143F9DD40_in9C3F0* pLocal43 = ((Object_143F9DD40_in9C3F0*)pArg1);
                sub_0000000143FAAA40((Object_143FAAA40_1*)pLocal43, sub_0000000143FA2EE0(pLocal42));
            }
            sub_0000000143EED2F0(&tLocal38);
        }
    }
    sub_0000000143FAAF60(&((Object_143F9DD40_in9C3F0*)pArg1)->n00);
    sub_0000000143FA4220(&tLocal4);
    sub_0000000143FA4240(&tLocal3);
    sub_0000000143EED2F0(&tLocal2);
}

// 0x0000000143F9CB50
void* sub_0000000143F9CB50(Object_143F9CB50_1* pArg1, void* pArg2, Object_143F9CB50_3* pArg3, Object_143F9CB50_5* pArg4)
{
    unsigned char nLocal1 = ((Object_143F9CB50*)GetGlobalInitParams())->n9CF;
    if (sub_0000000143FA9F60(&pArg1->n80))
    {
        unsigned short nLocal2 = ((Object_143F9CB50_2*)((Object_143D4E3B0*)(&pArg1->n80))->sub_0000000143D4E3B0())->n00;
        int nLocal3 = nLocal2 < DataTablesGetNumPlayerClass(nLocal1) ? nLocal2 : DataTablesGetNumPlayerClass(nLocal1);
        int nLocal4;
        if (pArg3->n10 >= 0 && pArg3->n10 < DataTablesGetNumPlayerClass(nLocal1))
        {
            nLocal4 = pArg3->n10;
        }
        else
        {
            nLocal4 = DataTablesGetNumPlayerClass(nLocal1);
        }
        int nLocal5;
        if (nLocal3 != (nLocal5 = nLocal4))
        {
            sub_0000000143FA3930((Object_143FA3930*)pArg2, g_00000001489D769E);
            return pArg2;
        }
    }
    Object_143F9CB50_4 tLocal6;
    sub_0000000143FA3F00((Object_143FA3F00*)(&tLocal6));
    tLocal6.n02 = 0xFFFF;
    tLocal6.n30 = pArg3->n02;
    tLocal6.n1DC = 0;
    tLocal6.n34 = pArg3->n00;
    tLocal6.n1E1 = (unsigned char)sub_0000000143F9B4A0((Object_143F9B4A0*)pArg1, tLocal6.n34);
    pArg4->n00 = tLocal6.n34;
    sub_0000000143FA38C0((Object_143FA38C0*)pArg2, sub_0000000143FA2E90(&tLocal6));
    sub_0000000143EED370((Object_143EED370*)(&tLocal6));
    return pArg2;
}

// 0x0000000143F9CD40
void* sub_0000000143F9CD40(Object_143F9DD40* pArg1, void* pArg2, Object_143F9CD40* pArg3, int nArg4)
{
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    int nLocal2 = DATATBLS_GetItemIdFromItemCode(nLocal1, pArg3->n28);
    Object_143F9DD40_2_in9CD40 tLocal3;
    sub_0000000143FA3F00((Object_143FA3F00*)(&tLocal3));
    tLocal3.n02 = pArg3->n00;
    tLocal3.n1DC = 1;
    tLocal3.n00 = 0;
    ((Object_143F9DD40_in9CD40*)pArg1)->sub_0000000143F9DD40(&tLocal3);
    if (tLocal3.n1E0)
        tLocal3.n30 = pArg3->n24;
    else
    {
        D2ItemsTxt* pLocal4 = DataTables_GetItemsTxt(nLocal1, nLocal2);
        if (pLocal4)
            tLocal3.n30 = (*(short*)&pLocal4->wNameStr);
    }
    tLocal3.n04 = nLocal2;
    tLocal3.n08 = ((Object_143F9DD40_in9CD40*)pArg1)->n88;
    tLocal3.p10 = &pArg3->n98;
    tLocal3.p18 = &pArg3->n128;
    tLocal3.p20 = (void*)9;
    tLocal3.n34 = pArg3->n30;
    tLocal3.p28 = (void*)10;
    sub_0000000143F9CFC0(((Object_143F9DD40_in9CD40*)pArg1), (Object_143F9CFC0*)(&tLocal3));
    sub_0000000143FA38C0((Object_143FA38C0*)pArg2, sub_0000000143FA2E90(&tLocal3));
    ((float(*)(void*))sub_0000000143EED370)(&tLocal3);
    return pArg2;
}

// 0x0000000143F9CEE0
bool sub_0000000143F9CEE0(Object_143F9CEE0* pArg1, int nArg2)
{
    if (sub_0000000143FA5F90((Object_143FA5F90*)(&pArg1->n98)))
    {
        switch (nArg2)
        {
        case 0:
            return !pArg1->n98;
        case 1:
            return !pArg1->n99;
        case 2:
            return !pArg1->n9A;
        }
        return true;
    }
    return false;
}

// 0x0000000143F9CFC0
void sub_0000000143F9CFC0(void* pArg1, Object_143F9CFC0* pArg2)
{
    if (pArg2->n00 == (E8)2 || pArg2->n00 == (E8)3)
    {
        return;
    }
    Object_143F9CFC0_1 tLocal1;
    sub_0000000140733680((Object_140734330*)(&tLocal1), (unsigned char)pArg2->n00, pArg2->n02, pArg2->n1E0, 0);
    Object_143F9CFC0_2 tLocal2;
    MoveFrom(&pArg2->n80, sub_0000000140405A10(&tLocal2, (UNIT*)sub_0000000140736020((char*)(&tLocal1))));
    FreeBuffer_140366EE0(*(Buffer*)(&tLocal2));
    sub_0000000140405FE0((void*)sub_0000000140736020((char*)(&tLocal1)), &((Object_143F9CFC0_3*)(&pArg2->n80))->n00, &((Object_143F9CFC0_4*)(&pArg2->n138))->n00);
    sub_00000001407352C0(&tLocal1);
}

// 0x0000000143F9D0F0
void sub_0000000143F9D0F0(void* pArg1, Object_143F9D0F0* pArg2)
{
    if (!pArg2->n1E0)
    {
        sub_00000001403965F0(&pArg2->n50);
        return;
    }
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    UNIT* pLocal2 = pLocal1;
    Object_143F9D0F0_1 tLocal3;
    sub_0000000143FA3B40(&tLocal3);
    if (pArg2->p18)
    {
        sub_0000000143FAAD00(&tLocal3, (void*)(pArg2->n20 + pArg2->n28));
        Object_143F9D0F0_3* pLocal4 = &pArg2->p10[pArg2->n20];
        Object_143F9D0F0_3* pLocal5 = pArg2->p10;
        void* pLocal6 = sub_0000000143FA9900(&tLocal3);
        sub_0000000143FA2D30(&tLocal3, pLocal6, pLocal5, pLocal4);
        Object_143F9D0F0_2* pLocal7 = &pArg2->p18[pArg2->n28];
        Object_143F9D0F0_2* pLocal8 = pArg2->p18;
        void* pLocal9 = sub_0000000143FA9900(&tLocal3);
        sub_0000000143FA2D30(&tLocal3, pLocal9, pLocal8, pLocal7);
    }
    Object_143F9D0F0_4 tLocal10;
    sub_0000000140733680(&tLocal10, pArg2->n00, pArg2->n02, pArg2->n1E0, 1);
    Object_143F9D0F0_5 tLocal11;
    Object_143F9D0F0_5* pLocal12 = &tLocal11;
    long long nLocal13 = pArg2->p18 ? pArg2->n20 + pArg2->n28 : pArg2->n20;
    void* pLocal14 = sub_0000000140600F40(pLocal12, &nLocal13);
    Object_143F9D0F0_3* pLocal15;
    if (pArg2->p18)
        pLocal15 = (Object_143F9D0F0_3*)sub_0000000143FA96F0(&tLocal3);
    else
        pLocal15 = pArg2->p10;
    void* pLocal16 = (void*)sub_0000000140736020((char*)(&tLocal10));
    Buffer tLocal17;
    String_000000014005D040(&pArg2->n50, sub_00000001408AF790(&tLocal17, pLocal1, pLocal2, pLocal16, 0, 1, 0, pLocal15, pLocal14));
    ((void(*)(Buffer&))FreeBuffer)(tLocal17);
    sub_00000001407352C0(&tLocal10);
    sub_0000000143FA4310(&tLocal3);
}

// 0x0000000143F9D410
bool sub_0000000143F9D410(Object_143F9D410* pArg1, Object_143F9D410_1* pArg2)
{
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    void* pLocal2;
    void* pLocal3;
    if (!sub_00000001403975D0(&pArg1->nA0) && !(pLocal3 = c_str(&pArg1->nA0), (pLocal2 = StrGetStringById(pArg2->n30), sub_0000000143776840(pLocal2, pLocal3))))
    {
        if (Byte(pArg2->n00) == Byte(0))
        {
            Object_143F9D410_2* pLocal4 = (Object_143F9D410_2*)((void*)sub_00000001408B8550(nLocal1, pArg2->n34));
            void* pLocal5;
            void* pLocal6;
            if (!pLocal4 || !(pLocal6 = c_str(&pArg1->nA0), (pLocal5 = StrGetStringById(pLocal4->n02), sub_0000000143776840(pLocal5, pLocal6))))
                return true;
        }
        else
            return true;
    }
    switch (pArg1->nC8)
    {
    case 1:
        if (pArg2->n1E0)
            return true;
        break;
    case 2:
    case 3:
        if (!pArg2->n1E0)
            return true;
    }
    return false;
}

// 0x0000000143F9D560
void sub_0000000143F9D560(Object_143F9D560_1* pArg1, Object_143FA98D0_1* pArg2)
{
    Object_143F9D560 tLocal1;
    sub_0000000143FA3730(&tLocal1, g_000000014B846540);
    if (pArg1->nC8 == 3)
        sub_0000000143FA4360(&tLocal1, g_000000014B846568);
    Object_143F9D560_2 tLocal2;
    Object_143F9D560_2* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000143FA3730(pLocal3, &tLocal1);
    void* pLocal5 = sub_0000000143FA98D0(pArg2);
    void* pLocal6 = sub_0000000143FA9530(pArg2);
    sub_0000000143FA2FF0(pLocal6, pLocal5, pLocal4);
    sub_0000000143FA41F0(&tLocal1);
}

// 0x0000000143F9D640
void sub_0000000143F9D640(Object_143F9D640* pArg1)
{
    sub_0000000143FA9630(&pArg1->n18);
    void* pLocal1 = &pArg1->n18;
    sub_0000000143FAAB80(pLocal1, sub_0000000143FAB0A0(g_0000000149E92B70));
    void* pLocal2 = g_0000000149E92B70;
    bool bLocal3 = true;
    void* pLocal4 = pLocal2;
    Object_14095E770** pLocal5 = (Object_14095E770**)sub_0000000143FA9510(pLocal4);
    for (Object_14095E770** pLocal6 = (Object_14095E770**)sub_0000000143FA98A0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_14095E770* pLocal7 = *pLocal5;
        if (!pLocal7->n08)
            continue;
        bool bLocal8 = sub_000000014095E770(pLocal7);
        if (!bLocal8 && bLocal3)
            continue;
        Object_143F9D640_1 tLocal9;
        sub_0000000143FA3C30((Object_143FA3C30*)(&tLocal9));
        tLocal9.n00 = 1;
        tLocal9.n08 = pLocal7->n00;
        LootFilterString tLocal10;
        sub_0000000140387B90(&tLocal10, sub_00000001404D02D0(((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg(&pLocal7->n02))));
        tLocal9.b0A = sub_0000000143F9B510((Object_143F9B510*)pArg1, (unsigned short)(pLocal7->n00));
        void* pLocal11 = &pArg1->n80;
        int nLocal12 = -1;
        tLocal9.b0B = sub_0000000143C972F0(pLocal11, &nLocal12) == pLocal7->n00;
        tLocal9.n04 = bLocal8 ? 0 : 1;
        void* pLocal13 = &pArg1->n18;
        sub_0000000143FA2790(pLocal13, sub_0000000143FA2E80(&tLocal9));
        bLocal3 = !tLocal9.b0A && bLocal8;
        sub_0000000143EED340(&tLocal9);
    }
    sub_0000000143FAAE20(&pArg1->n18);
}

// 0x0000000143F9D8E0
void sub_0000000143F9D8E0(Object_143F9D8E0* pArg1)
{
    sub_0000000143FA9630(&pArg1->n18);
    void* pLocal1 = &pArg1->n18;
    sub_0000000143FAAB80(pLocal1, sub_0000000143FAB0C0(g_0000000149E92B58));
    int nLocal2 = 0;
    for (; (void*)(long long)nLocal2 < sub_0000000143FAB0C0(g_0000000149E92B58); ++nLocal2)
    {
        Object_143F9D8E0_1 tLocal3;
        sub_0000000143FA3C30((Object_143FA3C30*)(&tLocal3));
        tLocal3.n00 = 2;
        Object_143F9D8E0_2 tLocal5;
        void* pLocal4 = &tLocal5;
        Object_143F9D8E0_3 tLocal6;
        sub_0000000140387B90((LootFilterString*)(&tLocal6), sub_00000001404D02D0(StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal4, &((Object_143F9D8E0_4*)sub_0000000143FA4B30(g_0000000149E92B58, (void*)(long long)nLocal2))->p00->n02))));
        tLocal3.n08 = (unsigned short)((Object_143F9D8E0_4*)sub_0000000143FA4B30(g_0000000149E92B58, (void*)(long long)nLocal2))->p00->n00;
        tLocal3.n0A = 0;
        void* pLocal7 = &pArg1->n80;
        int nLocal8 = -1;
        tLocal3.n0B = sub_0000000143C972F0((Object_143C972F0*)pLocal7, &nLocal8) == ((Object_143F9D8E0_4*)sub_0000000143FA4B30(g_0000000149E92B58, (void*)(long long)nLocal2))->p00->n00;
        void* pLocal9 = &pArg1->n18;
        sub_0000000143FA2790(pLocal9, sub_0000000143FA2E80(&tLocal3));
        sub_0000000143EED340(&tLocal3);
    }
}

// 0x0000000143F9DAC0
float sub_0000000143F9DAC0(Object_143F9DAC0_1* pArg1)
{
    unsigned char nLocal1 = ((Object_143F9DAC0*)GetGlobalInitParams())->n9CF;
    sub_0000000143FA9630(&pArg1->n18);
    void* pLocal2 = &pArg1->n18;
    sub_0000000143FAAB80(pLocal2, (void*)(long long)(DataTablesGetNumPlayerClass(nLocal1) + 1));
    Object_143F9DAC0_2 tLocal3;
    sub_0000000143FA3C30((Object_143FA3C30*)(&tLocal3.n28));
    tLocal3.n28 = 0;
    tLocal3.n30 = (unsigned short)DataTablesGetNumPlayerClass(nLocal1);
    void* pLocal4 = &pArg1->n80;
    int nLocal5 = -1;
    tLocal3.n33 = sub_0000000143C972F0(pLocal4, &nLocal5) == tLocal3.n30;
    Object_143F9DAC0_3 tLocal7;
    void* pLocal6 = &tLocal7;
    Object_143F9DAC0_4 tLocal8;
    sub_0000000140387B90((LootFilterString*)(&tLocal8), sub_00000001404D02D0(StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"ChronicleGeneralClass"))));
    void* pLocal9 = &pArg1->n18;
    sub_0000000143FA2790(pLocal9, sub_0000000143FA2E80(&tLocal3.n28));
    int nLocal10 = 0;
    for (; nLocal10 < DataTablesGetNumPlayerClass(nLocal1); ++nLocal10)
    {
        sub_0000000143FA3C30((Object_143FA3C30*)(&tLocal7.n10));
        tLocal7.n10 = 0;
        tLocal7.n14 = 2;
        tLocal7.n18 = *(unsigned short*)((char*)&nLocal10 + 0);
        void* pLocal11 = &pArg1->n80;
        int nLocal12 = -1;
        tLocal7.n1B = sub_0000000143C972F0(pLocal11, &nLocal12) == tLocal7.n18;
        sub_0000000140387B90((LootFilterString*)(&tLocal3), sub_00000001404D02D0(sub_0000000140368010(nLocal10)));
        void* pLocal13 = &pArg1->n18;
        sub_0000000143FA2790(pLocal13, sub_0000000143FA2E80(&tLocal7.n10));
        sub_0000000143EED340(&tLocal7.n10);
    }
    return sub_0000000143EED340(&tLocal3.n28);
}

// 0x0000000143F9E950
void* sub_0000000143F9E950(Object_143F9E950* pArg1, void* pArg2)
{
    pArg1->n20 = *(short*)sub_00000001406ADEC0(pArg2);
    return pArg1;
}

// 0x0000000143F9F160
long long sub_0000000143F9F160(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000143FA94D0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000143FA94D0(pArg2)) / 488;
}

// 0x0000000143F9F1C0
bool sub_0000000143F9F1C0(void* pArg1, void* pArg2)
{
    int nLocal1;
    int nLocal2;
    return sub_000000014065C780(sub_0000000140A5FCF0(&nLocal2, pArg1)) < sub_000000014065C780(sub_0000000140A5FCF0(&nLocal1, pArg2));
}

// 0x0000000143F9F240
unsigned char sub_0000000143F9F240(void* pArg1, Object_143F9F240* pArg2, Object_143F9F240_1* pArg3)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000141465F20(&pArg2->n78, &pArg3->n78);
    ((float(*)(void*))sub_0000000143EED370)(pArg2);
    ((float(*)(void*))sub_0000000143EED370)(pArg3);
    return (unsigned char)nLocal1;
}

// 0x0000000143F9F2B0
bool sub_0000000143F9F2B0(void* pArg1, Object_143F9F2B0_1* pArg2, Object_143F9F2B0* pArg3)
{
    void* pLocal1 = StrGetStringById(pArg3->n30);
    void* pLocal2 = StrGetStringById(pArg2->n30);
    bool bLocal3 = sub_0000000143776CB0(pLocal2, pLocal1) < 0;
    ((float(*)(void*))sub_0000000143EED370)(pArg2);
    ((float(*)(void*))sub_0000000143EED370)(pArg3);
    return bLocal3;
}

// 0x0000000143F9FA60
bool sub_0000000143F9FA60(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143FA5720(pArg1, pArg2, pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        D2_ASSERT_TEXT_MESSAGE(!sub_0000000143FA5720(pArg1, pArg3, pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        bool bLocal1 = true;
        sub_0000000143FA41F0(pArg1);
        return bLocal1;
    }
    bool bLocal2 = false;
    sub_0000000143FA41F0(pArg1);
    return bLocal2;
}

// 0x0000000143F9FB60
void sub_0000000143F9FB60(Object_143F9FB60** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x0000000143F9FBA0
void sub_0000000143F9FBA0(Object_143F9FBA0* pArg1, Object_143F9FBA0* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        Object_143F9FBA0* pLocal2 = pArg1;
        Object_143F9FBA0* pLocal3 = (Object_143F9FBA0*)((char*)pArg2 - 488);
        Object_143F9FBA0* pLocal4 = pLocal2;
        Object_143F9FBA0* pLocal5 = pLocal3;
        Object_143F9FBA0* pLocal6 = pLocal2;
        Object_143F9FBA0* pLocal7 = pLocal3;
        Object_143F9FBA0_1 tLocal8;
        Object_143F9FBA0_1* pLocal9 = &tLocal8;
        void* pLocal10 = sub_0000000143FA06B0(pArg1, pArg2, sub_0000000143FA3730(pLocal9, pArg4));
        sub_0000000143FA3050(pLocal10, pLocal3);
        for (;;)
        {
            Object_143F9FBA0_2 tLocal11;
            Object_143F9FBA0_2* pLocal12 = &tLocal11;
            if (sub_0000000143F9FA60(((Object_143FA3730_This*)pLocal12)->sub_0000000143FA3730(pArg4), pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            Object_143F9FBA0_3* pLocal13;
            do
            {
                --pLocal5;
                Object_143F9FBA0_3 tLocal14;
                pLocal13 = &tLocal14;
            } while (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal13, pArg4), pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_0000000143FA3050(pLocal4, pLocal5);
            Object_143F9FBA0_4 tLocal15;
            Object_143F9FBA0_4* pLocal16 = &tLocal15;
            Object_143F9FBA0_5 tLocal17;
            Object_143F9FBA0_5* pLocal18;
            if (!sub_0000000143F9FA60(sub_0000000143FA3730(pLocal16, pArg4), pLocal4, pLocal3) && !sub_0000000143F9FA60((pLocal18 = &tLocal17, sub_0000000143FA3730(pLocal18, pArg4)), pLocal3, pLocal4))
            {
                Object_143F9FBA0* pLocal19 = pLocal6;
                ++pLocal6;
                sub_0000000143FA3050(pLocal19, pLocal4);
            }
            Object_143F9FBA0_6 tLocal20;
            Object_143F9FBA0_6* pLocal21 = &tLocal20;
            Object_143F9FBA0_7 tLocal22;
            Object_143F9FBA0_7* pLocal23;
            if (!sub_0000000143F9FA60(sub_0000000143FA3730(pLocal21, pArg4), pLocal3, pLocal5) && !sub_0000000143F9FA60((pLocal23 = &tLocal22, sub_0000000143FA3730(pLocal23, pArg4)), pLocal5, pLocal3))
            {
                --pLocal7;
                sub_0000000143FA3050(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_0000000143FA3050(pLocal4, pLocal3);
        pLocal5 = (Object_143F9FBA0*)((char*)pLocal4 - 488);
        ++pLocal4;
        for (Object_143F9FBA0* pLocal24 = pLocal2; pLocal24 + 1 < pLocal6; ++pLocal24, --pLocal5)
        {
            sub_0000000143FA3050(pLocal24, pLocal5);
        }
        for (Object_143F9FBA0* pLocal25 = (Object_143F9FBA0*)((char*)pLocal3 - 488); pLocal25 > pLocal7; --pLocal25, ++pLocal4)
        {
            sub_0000000143FA3050(pLocal4, pLocal25);
        }
        nArg3 >>= 1;
        Object_143F9FBA0_8 tLocal26;
        Object_143F9FBA0_8* pLocal27 = &tLocal26;
        sub_0000000143F9FBA0(pLocal2, pLocal5 + 1, nArg3, sub_0000000143FA3730(pLocal27, pArg4));
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        Object_143F9FBA0_9 tLocal28;
        Object_143F9FBA0_9* pLocal29 = &tLocal28;
        sub_0000000143FA2010(pArg1, pArg2, sub_0000000143FA3730(pLocal29, pArg4));
    }
    else if (pArg2 > pArg1)
    {
        Object_143F9FBA0_10 tLocal30;
        Object_143F9FBA0_10* pLocal31 = &tLocal30;
        sub_0000000143FA0210(pArg1, pArg2, sub_0000000143FA3730(pLocal31, pArg4));
    }
    sub_0000000143FA41F0(pArg4);
}

// 0x0000000143FA0210
void sub_0000000143FA0210(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA0210* pLocal1 = (Object_143FA0210*)pArg1;
    pLocal1 = (Object_143FA0210*)(&pLocal1->n1E8);
    for (; pLocal1 != pArg2; pLocal1 = (Object_143FA0210*)(&pLocal1->n1E8))
    {
        void* pLocal2 = pLocal1;
        Object_143FA0210_1 tLocal3;
        sub_0000000143FA3C90(&tLocal3, sub_0000000143FA2340(pLocal1));
        Object_143FA0210_2 tLocal5;
        void* pLocal4;
        while (pLocal2 != pArg1 && (pLocal4 = &tLocal5, sub_0000000143F9FA60(sub_0000000143FA3730(pLocal4, pArg3), &tLocal3, &((Object_143FA0210_3*)((char*)pLocal2 - 488))->n00)))
        {
            sub_0000000143FA4430((Object_143FA4430*)pLocal2, (Object_143FA4430_1*)sub_0000000143FA2340((char*)pLocal2 - 488));
            pLocal2 = (char*)pLocal2 - 488;
        }
        sub_0000000143FA4430((Object_143FA4430*)pLocal2, (Object_143FA4430_1*)sub_0000000143FA2340(&tLocal3));
        sub_0000000143EED370((Object_143EED370*)(&tLocal3));
    }
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA03D0
void* sub_0000000143FA03D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143FA03D0 tLocal1;
    Object_143FA03D0* pLocal2 = &tLocal1;
    if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal2, pArg4), pArg1, pArg2))
    {
        Object_143FA03D0_1 tLocal3;
        Object_143FA03D0_1* pLocal4;
        if (sub_0000000143F9FA60((pLocal4 = &tLocal3, sub_0000000143FA3730(pLocal4, pArg4)), pArg2, pArg3))
        {
            void* pLocal5 = pArg2;
            sub_0000000143FA41F0(pArg4);
            return pLocal5;
        }
        else
        {
            Object_143FA03D0_2 tLocal6;
            Object_143FA03D0_2* pLocal7 = &tLocal6;
            if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal7, pArg4), pArg1, pArg3))
            {
                void* pLocal8 = pArg3;
                sub_0000000143FA41F0(pArg4);
                return pLocal8;
            }
            else
            {
                void* pLocal9 = pArg1;
                sub_0000000143FA41F0(pArg4);
                return pLocal9;
            }
        }
    }
    else
    {
        Object_143FA03D0_3 tLocal10;
        Object_143FA03D0_3* pLocal11 = &tLocal10;
        if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal11, pArg4), pArg1, pArg3))
        {
            void* pLocal12 = pArg1;
            sub_0000000143FA41F0(pArg4);
            return pLocal12;
        }
        else
        {
            Object_143FA03D0_4 tLocal13;
            Object_143FA03D0_4* pLocal14 = &tLocal13;
            if (sub_0000000143F9FA60(sub_0000000143FA3730(pLocal14, pArg4), pArg2, pArg3))
            {
                void* pLocal15 = pArg3;
                sub_0000000143FA41F0(pArg4);
                return pLocal15;
            }
            else
            {
                void* pLocal16 = pArg2;
                sub_0000000143FA41F0(pArg4);
                return pLocal16;
            }
        }
    }
    return sub_0000000143FA41F0(pArg4);
}

// 0x0000000143FA06B0
void* sub_0000000143FA06B0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &((Object_143FA06B0*)pArg1)[(long long)((char*)pArg2 - (char*)pArg1) / 488 / 2].n00;
    pArg2 = (char*)pArg2 - 488;
    unsigned long long nLocal2 = ((long long)((char*)pArg2 - (char*)pArg1) / 488 + 1) / 8;
    void* pLocal3 = ((void*(*)(void*, void*, void*, Object_143FA3730))sub_0000000143FA03D0)(pArg1, &((Object_143FA06B0*)pArg1)[nLocal2], &((Object_143FA06B0*)pArg1)[(nLocal2 << 1)], Object_143FA3730(pArg3));
    void* pLocal4 = ((void*(*)(void*, void*, void*, Object_143FA3730))sub_0000000143FA03D0)(&((Object_143FA06B0_1*)((char*)pLocal1 - nLocal2 * 488))->n00, pLocal1, &((Object_143FA06B0_2*)pLocal1)[nLocal2], Object_143FA3730(pArg3));
    void* pLocal5 = ((void*(*)(void*, void*, void*, Object_143FA3730))sub_0000000143FA03D0)(&((Object_143FA06B0_3*)((char*)pArg2 - (nLocal2 << 1) * 488))->n00, (char*)pArg2 - nLocal2 * 488, pArg2, Object_143FA3730(pArg3));
    void* pLocal6 = ((void*(*)(void*, void*, void*, Object_143FA3730))sub_0000000143FA03D0)(pLocal3, pLocal4, pLocal5, Object_143FA3730(pArg3));
    sub_0000000143FA41F0(pArg3);
    return pLocal6;
}

// 0x0000000143FA0990
void sub_0000000143FA0990(Object_143FA0990* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000143FA5720(pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_0000000143FA4430((Object_143FA4430*)(&pArg1[nArg3]), (Object_143FA4430_1*)(sub_0000000143FA2340(&pArg1[nLocal1])));
        nArg3 = nLocal1;
    }
    sub_0000000143FA4430((Object_143FA4430*)(&pArg1[nArg3]), (Object_143FA4430_1*)(sub_0000000143FA2340(pArg4)));
    sub_0000000143FA41F0(pArg5);
}

// 0x0000000143FA0E10
void* sub_0000000143FA0E10(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(488, pArg1);
    return sub_0000000143EECD50((Object_143EECD50*)pLocal1, (Object_143EECD50_1*)pArg2);
}

// 0x0000000143FA1400
void* sub_0000000143FA1400(Object_143FA1400** pArg1, Object_143FA1400* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_0000000143FA2710(pArg3, pArg4);
    Object_143FA1400_1 tLocal3;
    ((void*(*)(void*, void*, void*, void*))sub_0000000143FA9F80)(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_0000000143EEBFE0(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_0000000143FA1C80(&pLocal4, pLocal2);
        sub_0000000143FA25E0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_0000000143FA1780(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}

// 0x0000000143FA16A0
void sub_0000000143FA16A0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(0x1E8, pArg1);
    void* pLocal2 = sub_0000000143FA2990(pArg2);
    sub_0000000143FA3C90(pLocal1, pLocal2);
}

// 0x0000000143FA1820
void* sub_0000000143FA1820(void* pArg1, void* pArg2, Object_143FA1820* pArg3, unsigned char nArg4)
{
    for (; sub_0000000143F9F0F0(&pArg1, &pArg2); ++pArg3, sub_0000000143FA4E40((Object_143FA4E40**)(&pArg1)))
    {
        void* pLocal1 = operator new(488, sub_0000000143EEBDE0(pArg3));
        void* pLocal2 = sub_0000000143FA4DB0(&pArg1);
        sub_0000000143FA3C90(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000143FA1990
void* sub_0000000143FA1990(Object_143FA1990_1* pArg1, Object_143FA1990_1* pArg2, Object_143FA1990* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(488, sub_0000000143EEBDE0(pArg3));
        void* pLocal2 = sub_0000000143FA2E90(pArg1);
        sub_0000000143FA3C90(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000143FA1CC0
static unsigned char sub_0000000143FA1CC0(short* pArg1, short* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143FA5500((Object_143FA5500*)pArg3, *pArg1))
            return 1;
    }
    return 0;
}

// 0x0000000143FA1D30
void sub_0000000143FA1D30(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000143FA5720(pArg5, &((Object_143FA1D30*)pArg1)[nLocal2], &((Object_143FA1D30*)pArg1)[(nLocal2 - 1)]))
        {
            --nLocal2;
        }
        sub_0000000143FA4430((Object_143FA4430*)(&((Object_143FA1D30*)pArg1)[nArg2]), (Object_143FA4430_1*)sub_0000000143FA2340(&((Object_143FA1D30*)pArg1)[nLocal2]));
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        sub_0000000143FA4430((Object_143FA4430*)(&((Object_143FA1D30*)pArg1)[nArg2]), (Object_143FA4430_1*)sub_0000000143FA2340(&((Object_143FA1D30*)pArg1)[(nLocal2 - 1)]));
        nArg2 = nLocal2 - 1;
    }
    Object_143FA1D30_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_0000000143FA3730(pLocal3, pArg5);
    void* pLocal6 = sub_0000000143FA2340(pArg4);
    sub_0000000143FA0990((Object_143FA0990*)pArg1, (long long)pLocal1, nArg2, pLocal6, pLocal5);
    sub_0000000143FA41F0(pArg5);
}

// 0x0000000143FA2010
void sub_0000000143FA2010(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA2010 tLocal1;
    Object_143FA2010* pLocal2 = &tLocal1;
    sub_0000000143FA20D0((Object_143FA20D0*)pArg1, (Object_143FA20D0*)pArg2, sub_0000000143FA3730(pLocal2, pArg3));
    Object_143FA2010_1 tLocal3;
    Object_143FA2010_1* pLocal4 = &tLocal3;
    sub_0000000143FA23A0((Object_143FA23A0*)pArg1, (Object_143FA23A0*)pArg2, sub_0000000143FA3730(pLocal4, pArg3));
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA20D0
void sub_0000000143FA20D0(Object_143FA20D0* pArg1, Object_143FA20D0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
    {
        sub_0000000143FA41F0(pArg3);
        return;
    }
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        Object_143FA20D0_1 tLocal3;
        sub_0000000143FA3C90(&tLocal3, sub_0000000143FA2340(&pArg1[nLocal2]));
        Object_143FA20D0_2 tLocal4;
        Object_143FA20D0_2* pLocal5 = &tLocal4;
        void* pLocal6 = sub_0000000143FA3730(pLocal5, pArg3);
        void* pLocal7 = sub_0000000143FA2340(&tLocal3);
        ((void(*)(void*, void*, void*, void*, void*))sub_0000000143FA1D30)(pArg1, (void*)nLocal2, (void*)nLocal1, pLocal7, pLocal6);
        if (nLocal2 == 0)
        {
            ((float(*)(void*))sub_0000000143EED370)(&tLocal3);
            break;
        }
        --nLocal2;
        ((float(*)(void*))sub_0000000143EED370)(&tLocal3);
    }
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA23A0
void sub_0000000143FA23A0(Object_143FA23A0* pArg1, Object_143FA23A0* pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_143FA23A0_1 tLocal1;
        sub_0000000143FA3C90(&tLocal1, sub_0000000143FA2340(pArg2));
        sub_0000000143FA4430((Object_143FA4430*)pArg2, (Object_143FA4430_1*)(sub_0000000143FA2340(pArg1)));
        Object_143FA23A0_2 tLocal2;
        Object_143FA23A0_2* pLocal3 = &tLocal2;
        void* pLocal4 = sub_0000000143FA3730(pLocal3, pArg3);
        void* pLocal5 = sub_0000000143FA2340(&tLocal1);
        ((void(*)(void*, void*, void*, void*, void*))sub_0000000143FA1D30)(pArg1, nullptr, (void*)(pArg2 - pArg1), pLocal5, pLocal4);
        sub_0000000143EED370((Object_143EED370*)(&tLocal1));
    }
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA2540
void sub_0000000143FA2540(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA2540 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000143F9FBA0((Object_143F9FBA0*)pArg1, (Object_143F9FBA0*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) / 488, &((Object_143FA2540_1*)sub_0000000143FA3730(pLocal1, pArg3))->n00);
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA2880
void* sub_0000000143FA2880(Object_143FA2880* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143FAAC40(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143FA2880_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(488, pLocal1);
    void* pLocal3 = sub_0000000143FA2990(pArg2);
    sub_0000000143FA3C90(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000143FA2FF0
void sub_0000000143FA2FF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143FA2FF0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000143FA2540(pArg1, pArg2, sub_0000000143FA3730(pLocal1, pArg3));
    sub_0000000143FA41F0(pArg3);
}

// 0x0000000143FA3860
void* sub_0000000143FA3860(Object_143FA3860* pArg1, Object_143FA3860_2* pArg2)
{
    pArg1->n02 = 1;
    Object_143FA3860_1* pLocal1 = (Object_143FA3860_1*)operator new(2, &pArg1->n00);
    pLocal1->n00 = pArg2->n00;
    return pArg1;
}

// 0x0000000143FA38C0
void* sub_0000000143FA38C0(Object_143FA38C0* pArg1, void* pArg2)
{
    pArg1->n1E8 = 1;
    void* pLocal1 = operator new(488, &pArg1->n00);
    void* pLocal2 = sub_0000000143FA2E90(pArg2);
    sub_0000000143FA3C90(pLocal1, pLocal2);
    return pArg1;
}

// 0x0000000143FA3930
void* sub_0000000143FA3930(Object_143FA3930* pArg1, unsigned char nArg2)
{
    pArg1->n1E8 = 0;
    return pArg1;
}

// 0x0000000143FA3C30
void* sub_0000000143FA3C30(Object_143FA3C30* pArg1)
{
    pArg1->n04 = 2;
    pArg1->n0A = 0;
    pArg1->n0B = 0;
    sub_0000000140339830(&pArg1->n10);
    return pArg1;
}

// 0x0000000143FA3F00
void* sub_0000000143FA3F00(Object_143FA3F00* pArg1)
{
    pArg1->n02 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->n30 = 0;
    pArg1->n32 = 0;
    pArg1->n34 = 0;
    pArg1->n35 = 0;
    __stosb((unsigned char*)(&pArg1->n38), 0, 24);
    sub_0000000140339830(&pArg1->n50);
    void* pLocal1 = &pArg1->n78;
    sub_0000000140A5FCF0(pLocal1, g_00000001489D7698);
    sub_000000014052EE80(&pArg1->n80);
    sub_000000014040DD50(&pArg1->n138);
    pArg1->n1DC = 2;
    pArg1->n1E0 = 0;
    pArg1->n1E1 = 0;
    pArg1->n1E2 = 0;
    return pArg1;
}

// 0x0000000143FA4430
void* sub_0000000143FA4430(Object_143FA4430* pArg1, Object_143FA4430_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n02 = pArg2->n02;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->p10 = pArg2->p10;
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    pArg1->p28 = pArg2->p28;
    pArg1->n30 = pArg2->n30;
    pArg1->n32 = pArg2->n32;
    pArg1->n34 = pArg2->n34;
    pArg1->n35 = pArg2->n35;
    pArg1->t38 = pArg2->t38;
    String_000000014005D040(&pArg1->n50, &pArg2->n50);
    pArg1->t78 = pArg2->t78;
    MoveFrom(&pArg1->n80, &pArg2->n80);
    pArg1->t138 = pArg2->t138;
    pArg1->n1DC = pArg2->n1DC;
    pArg1->n1E0 = pArg2->n1E0;
    pArg1->n1E1 = pArg2->n1E1;
    pArg1->n1E2 = pArg2->n1E2;
    return pArg1;
}

// 0x0000000143FA4CF0
bool sub_0000000143FA4CF0(Object_143FA4CF0* pArg1)
{
    return pArg1->b1E8;
}

// 0x0000000143FA4E40
void* sub_0000000143FA4E40(Object_143FA4E40** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000143FA5500
static bool sub_0000000143FA5500(Object_143FA5500* pArg1, unsigned short nArg2)
{
    return sub_0000000140A465C0(pArg1->n00, nArg2, *pArg1->p08);
}

// 0x0000000143FA57F0
bool sub_0000000143FA57F0(void* pArg1, Object_143FA57F0* pArg2, Object_143FA57F0_1* pArg3)
{
    return pArg2->n00 < pArg3->n00;
}

// 0x0000000143FA5AE0
bool sub_0000000143FA5AE0(Object_143FA5AE0* pArg1, void* pArg2, void* pArg3)
{
    return ((Object_143F9F240_This*)sub_0000000143FA5EB0(&pArg1->n08))->sub_0000000143F9F240(sub_0000000143EECD50_Arg(sub_0000000143FA1FB0(pArg2)), sub_0000000143EECD50_Arg(sub_0000000143FA1FB0(pArg3)));
}

// 0x0000000143FA5F90
bool sub_0000000143FA5F90(Object_143FA5F90* pArg1)
{
    return pArg1->n00 || pArg1->n01 || pArg1->n02;
}

// 0x0000000143FA6230
void sub_0000000143FA6230(Array_143FA6230* pThis, Array_143FA6230* pOther)
{
    if (sub_0000000143F9F150(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000143FA3830(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000143FA3830(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000143FA0CE0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000143EEEE40(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000143FA91F0
void sub_0000000143FA91F0(Object_143FA91F0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143FA1990((Object_143FA1990_1*)(pArg1->p00), (Object_143FA1990_1*)((Object_143FA91F0_1*)pArg1->p00 + (pArg1->n08)), (Object_143FA1990*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000143EEBBA0((Object_143EEBBA0*)(pArg1->p00), (Object_143FA91F0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000143EEE920(pArg1);
}

// 0x0000000143FA94A0
void* sub_0000000143FA94A0(Object_143FA94A0_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}

// 0x0000000143FA98D0
void* sub_0000000143FA98D0(Object_143FA98D0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000143FA9F80
void* sub_0000000143FA9F80(Object_143FA9F80_1* pArg1, Object_143FA9F80_2* pArg2, Object_143FA9F80* pArg3, long long nArg4)
{
    Object_143FA9F80* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_143FA9F80_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_0000000143FA1990((Object_143FA1990_1*)((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 488)), (Object_143FA1990_1*)(&pArg1->p00[nLocal3]), (Object_143FA1990*)(&pArg1->p00[nLocal3]), nLocal5);
            sub_0000000143FA2EF0(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 488), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_0000000143FA1990((Object_143FA1990_1*)pLocal1, (Object_143FA1990_1*)(&pArg1->p00[nLocal3]), (Object_143FA1990*)(&(&pArg1->p00[nLocal2])[nArg4]), nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_0000000143FA7650(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_143FA9F80* pLocal9 = (Object_143FA9F80*)sub_0000000143FA1990((Object_143FA1990_1*)(pArg1->p00), (Object_143FA1990_1*)pLocal1, (Object_143FA1990*)pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_0000000143FA1990((Object_143FA1990_1*)pLocal1, (Object_143FA1990_1*)(&pArg1->p00[nLocal3]), (Object_143FA1990*)(&pLocal9[nArg4]), nLocal10);
        unsigned char nLocal11;
        sub_0000000143EEBBA0((Object_143EEBBA0*)(pArg1->p00), &pArg1->p00[nLocal3], nLocal11);
        sub_0000000143EEE920(pArg1);
        sub_0000000143EEEE40(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}

// 0x0000000143FAA890
void* sub_0000000143FAA890(void* pArg1)
{
    return (void*)0x4325C53EF368EB;
}

// 0x0000000143FAA8D0
void sub_0000000143FAA8D0(Object_143FAA8D0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_143FA16A0*)sub_0000000143EEBDE0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143FAAC40(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143FA16A0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_143FA16A0* pLocal5 = (Object_143FA16A0*)sub_0000000143FA2E90(&pArg1->p00[nLocal1]);
        sub_0000000143FA16A0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_143FA16A0* pLocal8 = (Object_143FA16A0*)sub_0000000143FA2E90(pArg2);
        sub_0000000143FA16A0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x0000000143FAAA40
void sub_0000000143FAAA40(Object_143FAAA40_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_143FAAA40*)sub_0000000143FA1C20(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143FAAC40(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143FAAA40* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000143FA0E10(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000143FA0E10(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x0000000143FAADC0
void sub_0000000143FAADC0(Object_143FAADC0* pArg1)
{
    if (pArg1->n1E8 && true)
    {
        void* pLocal1 = pArg1;
        sub_0000000143EEDFC0(pLocal1, 0);
    }
    pArg1->n1E8 = 0;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000143F9B770, 0x0000000143F9DD40, 0x0000000143FA0BC0, 0x0000000143FA25E0, 0x0000000143FA2EF0, 0x0000000143FA4D10, 0x0000000143FA9690
