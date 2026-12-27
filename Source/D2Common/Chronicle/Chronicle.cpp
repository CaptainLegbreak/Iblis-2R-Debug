// Source/D2Common/Chronicle/Chronicle.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 62 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>
#include <cstring>
#include <intrin.h>
#include "D2Assert.h"
#include "Fog/NarrowCast.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/ChroniclePrivate.h"

#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct D2Record1414811A0Strc;
struct Element_14040E610;
struct Group_140B300D0_13;
struct Group_140B303F0_10;
struct Joined_tLocal9_tLocal12;
struct Left_140B2F590_140B2F520;
struct Object_14086F3F0_1;
struct Object_140B2F0F0;
struct Object_140B2F1E0;
struct Object_140B2F1E0_1;
struct Object_140B2F1E0_2;
struct Object_140B2F1E0_3;
struct Object_140B2F1E0_4;
struct Object_140B2F590;
struct Object_140B2F590_10;
struct Object_140B2F590_11;
struct Object_140B2F590_12;
struct Object_140B2F590_13;
struct Object_140B2F590_1;
struct Object_140B2F590_2;
struct Object_140B2F590_3;
struct Object_140B2F590_4;
struct Object_140B2F590_5;
struct Object_140B2F590_6;
struct Object_140B2F590_6_Base1;
struct Object_140B2F590_6_Base2;
struct Object_140B2F590_7;
struct Object_140B2F590_8;
struct Object_140B2F590_9;
struct Object_140B2FAB0;
struct Object_140B2FAB0_10;
struct Object_140B2FAB0_11;
struct Object_140B2FAB0_1;
struct Object_140B2FAB0_2;
struct Object_140B2FAB0_3;
struct Object_140B2FAB0_4;
struct Object_140B2FAB0_5;
struct Object_140B2FAB0_6;
struct Object_140B2FAB0_7;
struct Object_140B2FAB0_8;
struct Object_140B2FAB0_9;
struct Object_140B30040;
struct Object_140B300D0_1;
struct Object_140B300D0_3;
struct Object_140B300D0_4;
struct Object_140B303F0;
struct Object_140B303F0_1;
struct Object_140B303F0_3;
struct Object_140B303F0_4;
struct Object_140B30640_1;
struct Object_140B30640_2;
struct Object_140B30640_3;
struct Object_140B30640_4;
struct Object_140B30640_5;
struct Object_140B30640_6;
struct Object_140B30870;
struct Object_140B31070;
struct Object_140B31140;
struct Object_140B311F0;
struct Object_140B311F0_1;
struct Object_140B31370;
struct Object_140B313C0;
struct Object_140B313C0_1;
struct Object_140B313C0_2;
struct Object_140B315E0;
struct Object_140B315E0_1;
struct Object_140B31640;
struct Object_140B31640_1;
struct Object_140B31640_2;
struct Object_140B31770;
struct Object_140B31770_1;
struct Object_140B317E0;
struct Object_140B317E0_1;
struct Object_140B32140;
struct Object_140B32200;
struct Object_140B32200_1;
struct Object_140B32440;
struct Object_140B32440_1;
struct Object_140B325A0;
struct Object_140B32B50;
struct Object_140B32C30;
struct Object_140B32E40;
struct Object_140B32E40_1;
struct Object_140B32FD0;
struct Object_140B32FD0_1;
struct Object_140B33AC0;
struct Object_140B33AC0_1;
struct Object_140B33AC0_2;
struct Object_140B34230;
struct Object_140B342A0;
struct Object_140B34580;
struct Object_140B34820;
struct Object_140B34820_1;
struct Object_140B34F30;
struct Object_140B35060;
struct Object_140B35060_1;
struct Object_140B35060_2;
struct Object_140B35060_3;
struct Object_140B35150;
struct Object_140B35150_1;
struct Object_140B35150_2;
struct Object_140B354F0;
struct Object_140B354F0_1;
struct Object_140B354F0_2;
struct Object_140B35560;
struct Object_140B35560_1;
struct Object_140B35560_2;
struct Object_140B35560_3;
struct Object_140B35560_4;
struct Object_140B35660;
struct Object_140B35B00;
struct Object_140B35B00_1;
struct Object_140B36BA0;
struct Object_140B36BA0_1;
struct Object_140B382C0;
struct Object_140B382C0_1;
struct Object_140B382C0_2;
struct Object_140B382C0_3;
struct Object_140B382C0_4;
struct Object_140B382C0_5;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct Object_1419F3BD0;
struct Right_140B2F590_140B2F520;
struct Vector_14040E610;
struct VerifySite;

enum class Byte : unsigned char {};

typedef void (*Fn_140B325A0)(void*, void*, void*);
struct D2ItemsTxt
{
    char _unk0x00[0x13A];
    unsigned char n13A;                     // 0x13A
};
struct D2Record1414811A0Strc
{
    unsigned char pad0x00[0x30];        // 0x00
    void* nField;                       // 0x30
};
struct Group_140B300D0_13
{
    unsigned short nLocal13;
    unsigned short nLocal15;
};
struct Group_140B303F0_10
{
    unsigned short nLocal10;
    unsigned short nLocal12;
};
struct Object_140B2F590_4
{
    __m128 _unk0x00[1];
};
struct Object_140B2F590_5
{
    void* _unk0x00[2];
};
struct Joined_tLocal9_tLocal12
{
    Object_140B2F590_4 a;                   // 0x00
    Object_140B2F590_5 b;                   // 0x10
};
struct Left_140B2F590_140B2F520 { void* p; };
struct Object_140B2F0F0
{
    char _unk0x00[0x46];
    unsigned short n46;                     // 0x46
};
struct Object_140B2F1E0
{
    void* p00;                          // 0x00
};
struct Object_140B2F1E0_1
{
    float f00;                          // 0x00
};
struct Object_140B2F1E0_2
{
    void* p00;                          // 0x00
};
struct Object_140B2F1E0_3
{
    void* p00;                          // 0x00
};
struct Object_140B2F1E0_4
{
    void* _unk0x00[2];
};
struct Object_140B2F590
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_140B2F590_1
{
    void* _unk0x00[3];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[1];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[4];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    E8 n84;                             // 0x84
    unsigned char _unk0x85;
    unsigned short n86;                 // 0x86
    unsigned short n88;                 // 0x88
    unsigned short n8A;                 // 0x8A
    int _unk0x8C;
    void* _unk0x90[1];
};
struct Object_140B2F590_10
{
    int n00;                            // 0x00
    E8 n04;                             // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                 // 0x06
    int n08;                            // 0x08
};
struct Object_140B2F590_11
{
    unsigned char n00;                  // 0x00
};
struct Object_140B2F590_12
{
    int n00;                            // 0x00
};
struct Object_140B2F590_13
{
    int _unk0x00[1];
};
struct Object_140B2F590_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140B2F590_3
{
    void* _unk0x00[3];
};
struct Object_140B2F590_6_Base1 { void* _bytes[2]; };
struct Object_140B2F590_6_Base2 { void* _first; };
struct Object_140B2F590_6 : Object_140B2F590_6_Base1, Object_140B2F590_6_Base2
{
};
struct Object_140B2F590_7
{
    long long _unk0x00[2];
};
struct Object_140B2F590_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140B2F590_9
{
    void* p00;                          // 0x00
};
struct Object_140B2FAB0
{
    void* p00;                          // 0x00
};
struct Object_140B2FAB0_1
{
    int n70;                            // 0x00
    unsigned char n74;                  // 0x04
    unsigned short n76;                 // 0x06
    unsigned short n78;                 // 0x08
    unsigned short n7A;                 // 0x0A
    char _unk0x0C[0x8];
};
struct Object_140B2FAB0_10
{
    void* _unk0x00[5];
};
struct Object_140B2FAB0_11
{
    void* ap00[3];                      // 0x00
};
struct Object_140B2FAB0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};
struct Object_140B2FAB0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B2FAB0_4
{
    void* _unk0x00[3];
};
struct Object_140B2FAB0_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140B2FAB0_6
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140B2FAB0_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B2FAB0_8
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140B2FAB0_9
{
    int n00;                            // 0x00
    E8 n04;                             // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
};
struct Object_140B30040
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_140B300D0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};
struct Object_140B300D0_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_140B300D0_4
{
    unsigned short n00;                 // 0x00
};
struct Object_140B303F0
{
    unsigned char n00;                  // 0x00
};
struct Object_140B303F0_1
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
};
struct Object_140B303F0_3
{
    unsigned short n00;                 // 0x00
};
struct Object_140B303F0_4
{
    unsigned short n00;                 // 0x00
};
struct Object_140B30640_1
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_140B30640_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B30640_3
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};
struct Object_140B30640_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140B30640_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B30640_6
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};
struct Object_140B30870
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                     // 0x06
};
struct Object_140B31070
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B31140
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B311F0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140B311F0_1
{
    int n00;                            // 0x00
};
struct Object_140B31370
{
    unsigned char n00;                      // 0x00
};
struct Object_140B313C0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140B313C0_1
{
    int n00;                            // 0x00
};
struct Object_140B313C0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140B315E0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140B315E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B31640
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B31640_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B31640_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140B31770
{
    void* p00;                          // 0x00
};
struct Object_140B31770_1
{
    void* p00;                          // 0x00
};
struct Object_140B317E0
{
    void* p00;                          // 0x00
};
struct Object_140B317E0_1
{
    void* p00;                          // 0x00
};
struct Object_140B32140
{
    char _unk0x00[0xC];
};
struct Object_140B32200
{
    char _unk0x00[0x10];
};
struct Object_140B32200_1
{
    char _unk0x00[0x10];
};
struct Object_140B32440
{
    char _unk0x00[0xC];
    unsigned char n150;                 // 0xC
};
struct Object_140B32440_1
{
    char _unk0x00[0xC];
    unsigned char n150;                 // 0xC
};
struct Object_140B325A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140B32B50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B32C30
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B32E40
{
    char _unk0x00[0x10];
};
struct Object_140B32E40_1
{
    void* _unk0x00[2];
};
struct Object_140B32FD0
{
    Object_140B32FD0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140B32FD0_1
{
    char _unk0x00[0xC];
};
struct Object_140B33AC0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_140B33AC0_1
{
    void* _unk0x00[3];
};
struct Object_140B33AC0_2
{
    void* _unk0x00[3];
};
struct Object_140B34230
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_140B342A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};
struct Object_140B34580
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140B34820
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    unsigned char n08;                      // 0x08
};
struct Object_140B34820_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x1];
    short n06;                              // 0x06
    unsigned char n08;                      // 0x08
};
struct Object_140B34F30
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_140B35060
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140B35060_1
{
    char _unk0x00[0x46];
    unsigned short n46;                     // 0x46
};
struct Object_140B35060_2
{
    void* _unk0x00[3];
};
struct Object_140B35060_3
{
    void* _unk0x00[4];
};
struct Object_140B35150
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B35150_1
{
    void* _unk0x00[3];
};
struct Object_140B35150_2
{
    void* _unk0x00[4];
};
struct Object_140B354F0
{
    unsigned short n00;                 // 0x00
};
struct Object_140B354F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B354F0_2
{
    char _unk0x00[0x4A];
    unsigned char n4A;                  // 0x4A
    char _unk0x4B[0xB];
    unsigned char n56;                  // 0x56
};
struct Object_140B35560
{
    void* p00;                          // 0x00
};
struct Object_140B35560_1
{
    short n00;                          // 0x00
};
struct Object_140B35560_2
{
    Object_140B35560_1* p00;            // 0x00
};
struct Object_140B35560_3
{
    void* _unk0x00[3];
};
struct Object_140B35560_4
{
    void* _unk0x00[4];
};
struct Object_140B35660
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140B35B00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B35B00_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B36BA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B36BA0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B382C0
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    int _unk0x04;
    Object_140B382C0_5* p08;            // 0x08
    Object_140B382C0_4* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[2];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[2];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[3];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[3];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[2];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[2];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[3];
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[3];
};
struct Object_140B382C0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_140B382C0_2
{
    long long _unk0x00[3];
};
struct Object_140B382C0_3
{
    void* _unk0x00[4];
};
struct Object_140B382C0_4
{
    void* p00;                          // 0x00
};
struct Object_140B382C0_5
{
    void* p00;                          // 0x00
};
struct Right_140B2F590_140B2F520 { void* p; };
struct Vector_14040E610
{
    Element_14040E610& operator[](unsigned long long);   // 0x000000014040E610
    void* _unk0x00[1];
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

extern long long g_0000000149E92AF8;   // 0x0000000149E92AF8
extern long long g_0000000149E92B00;   // 0x0000000149E92B00
extern long long g_0000000149E92B08;   // 0x0000000149E92B08
extern char g_0000000149E92B10[];   // 0x0000000149E92B10
extern char g_0000000149E92B28[];   // 0x0000000149E92B28
extern char g_0000000149E92B40[];   // 0x0000000149E92B40
extern unsigned char g_0000000145CF5ADF;   // 0x0000000145CF5ADF
extern char g_0000000149E92B58[];   // 0x0000000149E92B58
extern char g_0000000149E92B70[];   // 0x0000000149E92B70



static bool sValidateChronicalEntry(Object_140B30870* pArg1);
static bool sub_0000000140B32B50(Object_140B32B50* pArg1, void* pArg2, unsigned char nArg3);
static unsigned char sub_0000000140B32BC0(short* pArg1, short* pArg2, short nArg3);
static bool sub_0000000140B32C30(Object_140B32C30* pArg1, void* pArg2, unsigned short nArg3);
static void* sub_0000000140B32D20(void** pArg1, void** pArg2, void* pArg3);
static void* sub_0000000140B32E40(Object_140B32E40* pArg1, Object_140B32E40* pArg2, void* pArg3);
static void* sub_0000000140B33FA0(short* pArg1, short* pArg2);
bool sub_0000000140B34F30(short* pArg1, Object_140B34F30* pArg2);
static bool sub_0000000140B35060(Object_140B35060** pArg1, Object_140B35060_1* pArg2);
static bool sub_0000000140B35110(unsigned char* pArg1, unsigned short nArg2);
bool sub_0000000140B35150(Object_140B35150** pArg1, short* pArg2);
static unsigned char sub_0000000140B354F0(Object_140B354F0_1* pArg1, Object_140B354F0_2* pArg2);
static unsigned char sub_0000000140B35560(Object_140B35560* pArg1, void* pArg2);
static bool sub_0000000140B35660(void* pArg1, Object_140B35660* pArg2);

extern "C" int memcmp(const void*, const void*, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B2F0F0
void* sub_0000000140B2F0F0(void* pArg1, UNIT* pArg2)
{
    int nLocal1;
    unsigned char nLocal2;
    if (ITEMSDataTestFlagsDebug(pArg2, 0x4000000, 95, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"))
    {
        Object_140B2F0F0* pLocal3 = (Object_140B2F0F0*)ITEMS_GetRunesTxtRecordFromItem(pArg2);
        if (!pLocal3)
            return nullptr;
        nLocal2 = 2;
        nLocal1 = pLocal3->n46;
    }
    else
    {
        int nLocal4 = ItemGetQuality(pArg2);
        if (nLocal4 == 7)
            nLocal2 = 1;
        else if (nLocal4 == 5)
            nLocal2 = 0;
        else
        {
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"
            D2_ASSERT(false);
            return nullptr;
        }
        nLocal1 = ItemGetFileIndex(pArg2);
    }
    return sub_0000000140B2F010(pArg1, nLocal2, nLocal1);
}

// 0x0000000140B2F1E0
float sub_0000000140B2F1E0(void* pArg1, unsigned char nArg2)
{
    switch (nArg2)
    {
    case 0:
    {
        if ((unsigned long long)g_0000000149E92AF8 > 0)
        {
                void* pLocal2;
            void* pLocal1 = ((Object_140B2F1E0*)sub_0000000140B34180(&pLocal2, pArg1))->p00;
            void* pLocal3 = pLocal1;
            void* pLocal4 = sub_0000000140B37E70(g_0000000149E92B28);
            void* pLocal5 = sub_0000000140B378A0(g_0000000149E92B28);
            void* pLocal6 = sub_0000000140B32E40((Object_140B32E40*)pLocal5, (Object_140B32E40*)pLocal4, pLocal3);
            return ((Object_140B2F1E0_1*)sub_0000000140539080((const float&)((float)(long long)pLocal6 / (float)(unsigned long long)g_0000000149E92AF8), 0.0f, 1.0f))->f00;
        }
        break;
    }
    case 1:
    {
        if ((unsigned long long)g_0000000149E92B00 > 0)
        {
                void* pLocal11;
            void* pLocal10 = ((Object_140B2F1E0_2*)sub_0000000140B34030(&pLocal11, pArg1))->p00;
            void* pLocal12 = pLocal10;
            void* pLocal13 = sub_0000000140B37E20(g_0000000149E92B10);
            void* pLocal14 = sub_0000000140B37860(g_0000000149E92B10);
            void* pLocal15 = sub_0000000140B32DB0(pLocal14, pLocal13, pLocal12);
            return ((Object_140B2F1E0_1*)sub_0000000140539080((const float&)((float)(long long)pLocal15 / (float)(unsigned long long)g_0000000149E92B00), 0.0f, 1.0f))->f00;
        }
        break;
    }
    case 2:
    {
        if ((unsigned long long)g_0000000149E92B08 > 0)
        {
                Object_140B2F1E0_4 tLocal20;
            void* pLocal19 = ((Object_140B2F1E0_3*)sub_0000000140B33FD0(&tLocal20, pArg1))->p00;
            void* pLocal21 = pLocal19;
            void* pLocal22 = sub_0000000140B37DF0(g_0000000149E92B40);
            void* pLocal23 = sub_0000000140B37840(g_0000000149E92B40);
            void* pLocal24 = sub_0000000140B32D20((void**)pLocal23, (void**)pLocal22, pLocal21);
            return ((Object_140B2F1E0_1*)sub_0000000140539080((const float&)((float)(long long)pLocal24 / (float)(unsigned long long)g_0000000149E92B08), 0.0f, 1.0f))->f00;
        }
    }
    }
    return 0.0f;
}

// 0x0000000140B2F520
bool sub_0000000140B2F520(void* pArg1, void* pArg2)
{
    int nLocal1 = -0x3F151240;
    return sub_0000000140503460(pArg1, pArg2) >= (void*)20 && !memcmp(&nLocal1, pArg1, 4);
}

// 0x0000000140B2F590
void* sub_0000000140B2F590(void* pArg1, Object_140B2F590* pArg2, void* pArg3)
{
    Object_140B2F590_2* pLocal1 = (Object_140B2F590_2*)pArg2->p00;
    if (!(((bool(*)(Left_140B2F590_140B2F520&, Right_140B2F590_140B2F520&))sub_0000000140B2F520)(*(Left_140B2F590_140B2F520*)(pLocal1), *(Right_140B2F590_140B2F520*)(pArg3))))
    {
        sub_0000000140B34580((Object_140B34580*)pArg1, g_0000000145CF5ADF);
        return pArg1;
    }
    Object_140B2F590_1 tLocal2;
    memcpy(&tLocal2.n80, pLocal1, 20);
    pLocal1 = (Object_140B2F590_2*)(&pLocal1->n14);
    if (tLocal2.n84 != (E8)1)
    {
        sub_0000000140B34580((Object_140B34580*)pArg1, g_0000000145CF5ADF);
        return pArg1;
    }
    void* pLocal3 = &tLocal2.n58;
    BITMANIP_Initialize((Object_1419F3AF0*)pLocal3, pLocal1, (long long)sub_0000000140503460(pLocal1, pArg3));
    Object_140B2F590_3 tLocal4;
    sub_0000000140B34720(&tLocal4);
    void* pLocal5 = (void*)((unsigned long long)(unsigned int)tLocal2.n86 + (unsigned long long)(unsigned int)tLocal2.n88 + (unsigned long long)(unsigned int)tLocal2.n8A);
    tLocal2.p18 = (void*)10;
    if (sub_0000000140503460(pLocal1, pArg3) < (void*)((long long)pLocal5 * 10))
    {
        sub_0000000140B34580((Object_140B34580*)pArg1, g_0000000145CF5ADF);
        sub_0000000140B349C0(&tLocal4);
        return pArg1;
    }
    unsigned char nLocal7;
    void* pLocal6 = sub_0000000140B343D0(&nLocal7);
    unsigned char nLocal8 = 0;
    int nLocal10;
    Joined_tLocal9_tLocal12 tJoined;
    sub_0000000140B31640((Object_140B31640*)(&tJoined.a), (Object_140B31640_2*)sub_0000000140B33D90(&nLocal10, &nLocal8, &tLocal2.n86));
    unsigned char nLocal11 = 1;
    int nLocal13;
    sub_0000000140B31640((Object_140B31640*)(&tJoined.b), (Object_140B31640_2*)sub_0000000140B33D90(&nLocal13, &nLocal11, &tLocal2.n88));
    unsigned char nLocal14 = 2;
    int nLocal16;
    Object_140B2F590_6 tLocal15;
    sub_0000000140B31640((Object_140B31640*)(&tLocal15), (Object_140B31640_2*)sub_0000000140B33D90(&nLocal16, &nLocal14, &tLocal2.n8A));
    *(Object_140B2F590_7*)(&tLocal2.n20) = *(Object_140B2F590_7*)sub_0000000140B344A0(&tLocal2.n48, &tJoined.a, &(Object_140B2F590_6_Base2&)tLocal15);
    *(Object_140B2F590_7*)(&tLocal2.n38) = *(Object_140B2F590_7*)(&tLocal2.n20);
    sub_0000000140B34750(&tLocal2, &tLocal2.n38, pLocal6);
    void* pLocal17 = &tLocal2;
    Object_140B2F590_8* pLocal18 = (Object_140B2F590_8*)sub_0000000140B37880(pLocal17);
    void* pLocal19 = sub_0000000140B37E50(pLocal17);
    for (; pLocal18 != pLocal19; pLocal18 = (Object_140B2F590_8*)(&pLocal18->n10))
    {
        void* pLocal20 = pLocal18;
        Object_140B2F590_11* pLocal21 = (Object_140B2F590_11*)sub_0000000140B33A10(pLocal20);
        Object_140B2F590_9* pLocal22 = (Object_140B2F590_9*)sub_0000000140B338B0(pLocal20);
        unsigned long long nLocal23 = (unsigned long long)pLocal22->p00;
        void* pLocal24;
        while ((pLocal24 = (void*)nLocal23, --nLocal23, pLocal24))
        {
            Object_140B2F590_10* pLocal25 = (Object_140B2F590_10*)sub_0000000140B32FD0((Object_140B32FD0*)(&tLocal4));
            memset(pLocal25, 0, 12);
            pLocal25->n00 = BITMANIP_Read(pLocal3, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 470);
            pLocal25->n04 = (E8)pLocal21->n00;
            pLocal25->n06 = (unsigned short)BITMANIP_Read(pLocal3, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 472);
            int nLocal26 = BITMANIP_Read(pLocal3, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 473);
            int nLocal27;
            *(Object_140B2F590_13*)&pLocal25->n08 = *(Object_140B2F590_13*)&((Object_140B2F590_12*)sub_0000000140A5EF10(&nLocal27, &nLocal26, 0))->n00;
            if (pLocal25->n04 == (E8)2 && pLocal25->n06 == 0x6A5D)
            {
                pLocal25->n06 = 0;
            }
#line 480 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"
            if (!BC_VERIFY_VALUE(sValidateChronicalEntry((Object_140B30870*)pLocal25), "sValidateChronicalEntry(entry)"))
            {
                sub_0000000140B34580((Object_140B34580*)pArg1, g_0000000145CF5ADF);
                sub_0000000140B349E0(&tLocal2);
                sub_0000000140B349C0(&tLocal4);
                return pArg1;
            }
        }
    }
    sub_0000000140B349E0(&tLocal2);
    pArg2->p00 = (char*)pLocal1 + (long long)BITMANIP_GetSize((Object_1419F3B90*)pLocal3);
    sub_0000000140B34510(pArg1, &tLocal4);
    sub_0000000140B349C0(&tLocal4);
    return pArg1;
}

// 0x0000000140B2FAB0
bool SerializeToStream(Object_140B2FAB0_2* pArg1, Object_140B2FAB0* pArg2, void* pArg3)
{
    Object_140B2FAB0_6* pLocal1 = (Object_140B2FAB0_6*)pArg2->p00;
    Object_140B2FAB0_1 tHeader;
    memset(&tHeader.n70, 0, 20);
    tHeader.n70 = -0x3F151240;
    tHeader.n74 = 1;
    tHeader.n76 = sub_00000001403A6640((long long)sub_0000000140B39560(&pArg1->n00));
    tHeader.n78 = sub_00000001403A6640((long long)sub_0000000140B39560(&pArg1->n20));
    tHeader.n7A = sub_00000001403A6640((long long)sub_0000000140B39560(&pArg1->n40));
    if (sub_0000000140503460(pLocal1, pArg3) < (void*)20)
    {
        return false;
    }
    Object_140B2FAB0_11 aLocal4 = { pArg1, &pArg1->n20, &pArg1->n40 };
    void* pLocal3 = &aLocal4;
    Object_140B2FAB0_3* pLocal5 = (Object_140B2FAB0_3*)sub_0000000140B37610(pLocal3);
    void* pLocal6 = sub_0000000140B37CD0(pLocal3);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140B2FAB0_3*)(&pLocal5->n08))
    {
        void* pLocal7 = pLocal5->p00;
        void* pLocal8 = pLocal7;
        Object_140B2FAB0_4 tLocal9;
        Object_140B2FAB0_4 tEnd;
        sub_0000000140B37720(pLocal8, &tLocal9);
        sub_0000000140B37D60(pLocal8, &tEnd);
        for (; sub_0000000140B34A70(&tLocal9, &tEnd); sub_0000000140B34C10(&tLocal9))
        {
            Object_140B2FAB0_5* pLocal10 = (Object_140B2FAB0_5*)sub_0000000140B34BB0(&tLocal9);
            void* pLocal11 = &pLocal10->n04;
#line 377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"
            if (!BC_VERIFY_VALUE(sValidateChronicalEntry((Object_140B30870*)pLocal11), "sValidateChronicalEntry(entry)"))
            {
                return false;
            }
        }
    }
    memcpy(pLocal1, &tHeader.n70, 20);
    pLocal1 = (Object_140B2FAB0_6*)(&pLocal1->n14);
    Object_140B2FAB0_10 tBuffer;
    void* pLocal12 = &tBuffer;
    BITMANIP_Initialize((Object_1419F3AF0*)pLocal12, pLocal1, (long long)sub_0000000140503460(pLocal1, pArg3));
    void* pLocal13 = &aLocal4;
    Object_140B2FAB0_7* pLocal14 = (Object_140B2FAB0_7*)sub_0000000140B37610(pLocal13);
    void* pLocal15 = sub_0000000140B37CD0(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_140B2FAB0_7*)(&pLocal14->n08))
    {
        void* pLocal16 = pLocal14->p00;
        void* pLocal17 = pLocal16;
        Object_140B2FAB0_4 tEntry;
        Object_140B2FAB0_4 tEntryEnd;
        sub_0000000140B37720(pLocal17, &tEntry);
        sub_0000000140B37D60(pLocal17, &tEntryEnd);
        for (; sub_0000000140B34A70(&tEntry, &tEntryEnd); sub_0000000140B34C10(&tEntry))
        {
            Object_140B2FAB0_8* pLocal18 = (Object_140B2FAB0_8*)sub_0000000140B34BB0(&tEntry);
            Object_140B2FAB0_9* pLocal19 = (Object_140B2FAB0_9*)(&pLocal18->n04);
            BitBufferPushInt((Object_1419F3BD0*)pLocal12, pLocal19->n00, 32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 401);
            if (pLocal19->n04 != (E8)2 && !pLocal19->n06)
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal12, 0x6A5D, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 405);
            }
            else
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal12, pLocal19->n06, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 409);
            }
            BitBufferPushInt((Object_1419F3BD0*)pLocal12, sub_000000014065C780(&pLocal19->n08), 32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 412);
        }
    }
    pArg2->p00 = (char*)pLocal1 + (long long)BITMANIP_GetSize((Object_1419F3B90*)pLocal12);
    return true;
}

// 0x0000000140B2FF50
bool sub_0000000140B2FF50(unsigned char nArg1)
{
    return IsFeatureAvailable(nArg1, 4);
}

// 0x0000000140B2FF80
void sub_0000000140B2FF80()
{
    g_0000000149E92AF8 = sub_0000000140B30640();
    g_0000000149E92B00 = sub_0000000140B300D0();
    g_0000000149E92B08 = sub_0000000140B303F0();
}

// 0x0000000140B2FFC0
void sub_0000000140B2FFC0()
{
    g_0000000149E92B08 = 0;
    g_0000000149E92B00 = g_0000000149E92B08;
    g_0000000149E92AF8 = g_0000000149E92B00;
    sub_0000000140B37A40(g_0000000149E92B28);
    sub_0000000140B379E0(g_0000000149E92B10);
    sub_0000000140B37980(g_0000000149E92B40);
    sub_0000000140B378C0(g_0000000149E92B70);
    sub_0000000140B37920(g_0000000149E92B58);
}

// 0x0000000140B30040
void* sub_0000000140B30040(Object_140B30040* pArg1, unsigned char nArg2)
{
    switch (Byte(nArg2))
    {
    case Byte(0):
        return pArg1;
    case Byte(1):
        return &pArg1->n20;
    case Byte(2):
        return &pArg1->n40;
    }
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"
    D2_ASSERT_TEXT("CHRONICLE: Trying to get a chronicle map of an unknown type", "\"CHRONICLE: Trying to get a chronicle map of an unknown type\"");
    return nullptr;
}

// 0x0000000140B300D0
int sub_0000000140B300D0()
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(3);
    sub_0000000140B379E0(g_0000000149E92B10);
    sub_0000000140B390A0(g_0000000149E92B10, sub_0000000140411090((unsigned char*)&pLocal1->uniqueItemsTbl));
    int nLocal2 = 0;
    for (; (void*)(long long)nLocal2 < sub_0000000140411090((unsigned char*)&pLocal1->uniqueItemsTbl); ++nLocal2)
    {
        void* pLocal3 = (unsigned char*)&pLocal1->uniqueItemsTbl;
        if (!sub_0000000140A45250(&((Object_140B300D0_1*)&((Vector_14040E610*)pLocal3)->operator[]((long long)nLocal2))->n2C))
        {
            continue;
        }
        void* pLocal4 = (unsigned char*)&pLocal1->uniqueItemsTbl;
        int nLocal5 = DATATBLS_GetItemIdFromItemCode(3, ((Object_140B300D0_1*)&((Vector_14040E610*)pLocal4)->operator[]((long long)nLocal2))->n28);
        if (nLocal5 < 0)
        {
            continue;
        }
        D2ItemsTxt* pLocal6 = (D2ItemsTxt*)DataTables_GetItemsTxt(3, nLocal5);
        if (pLocal6->n13A)
        {
            continue;
        }
        void* pLocal7 = (unsigned char*)&pLocal1->uniqueItemsTbl;
        void* pLocal8 = &((Vector_14040E610*)pLocal7)->operator[]((long long)nLocal2);
        sub_0000000140B33560(g_0000000149E92B10, &pLocal8);
    }
    sub_0000000140B39420(g_0000000149E92B10);
    sub_0000000140B378C0(g_0000000149E92B70);
    sub_0000000140B38E60(g_0000000149E92B70, sub_000000014064A100(&pLocal1->n1300));
    int nLocal9 = 0;
    for (; (void*)(long long)nLocal9 < sub_000000014064A100(&pLocal1->n1300); ++nLocal9)
    {
        void* pLocal10 = &pLocal1->n1300;
        if (!((Object_140B300D0_3*)sub_000000014098B8D0(pLocal10, (void*)(long long)nLocal9))->n08)
        {
            continue;
        }
        void* pLocal11 = &pLocal1->n1300;
        short nLocal12 = (short)((Object_140B300D0_3*)sub_000000014098B8D0(pLocal11, (void*)(long long)nLocal9))->n00;
        int nLocal14;
        Group_140B300D0_13 tGroup13;
        tGroup13.nLocal13 = ((Object_140B300D0_4*)sub_0000000140B33FA0((short*)(&nLocal14), &nLocal12))->n00;
        tGroup13.nLocal15 = tGroup13.nLocal13;
        void* pLocal16 = sub_0000000140B37E20(g_0000000149E92B10);
        void* pLocal17 = sub_0000000140B37860(g_0000000149E92B10);
        unsigned char nLocal18 = (unsigned char)sub_0000000140B32CA0(pLocal17, pLocal16, tGroup13.nLocal15);
        if (!nLocal18)
        {
            continue;
        }
        void* pLocal19 = &pLocal1->n1300;
        void* pLocal20 = sub_000000014098B8D0(pLocal19, (void*)(long long)nLocal9);
        sub_0000000140B331A0(g_0000000149E92B70, &pLocal20);
    }
    sub_0000000140B392E0(g_0000000149E92B70);
    return sub_0000000140382210((unsigned long long)(sub_0000000140B395A0(g_0000000149E92B10)));
}

// 0x0000000140B303F0
int sub_0000000140B303F0()
{
    Object_140B303F0* pLocal1 = (Object_140B303F0*)sub_000000014095EBC0(3);
    sub_0000000140B37980(g_0000000149E92B40);
    sub_0000000140B38FE0(g_0000000149E92B40, sub_00000001409A1BF0(&pLocal1->n00));
    int nLocal2 = 0;
    for (; (void*)(long long)nLocal2 < sub_00000001409A1BF0(pLocal1); ++nLocal2)
    {
        void* pLocal3 = pLocal1;
        if (((Object_140B303F0_1*)sub_000000014098BDA0(pLocal3, (void*)(long long)nLocal2))->n44)
        {
            void* pLocal4 = pLocal1;
            void* pLocal5 = sub_000000014098BDA0(pLocal4, (void*)(long long)nLocal2);
            sub_0000000140B33380(g_0000000149E92B40, &pLocal5);
        }
    }
    D2DataTablesStrc* pLocal6 = (D2DataTablesStrc*)DataTablesGetInstance(3);
    sub_0000000140B37920(g_0000000149E92B58);
    sub_0000000140B38F20(g_0000000149E92B58, sub_00000001409A1AD0(&pLocal6->n1320));
    int nLocal7 = 0;
    for (; (void*)(long long)nLocal7 < sub_00000001409A1AD0(&pLocal6->n1320); ++nLocal7)
    {
        void* pLocal8 = &pLocal6->n1320;
        unsigned short nLocal9 = ((Object_140B303F0_3*)sub_000000014098B940(pLocal8, (void*)(long long)nLocal7))->n00;
        int nLocal11;
        Group_140B303F0_10 tGroup10;
        tGroup10.nLocal10 = ((Object_140B303F0_4*)sub_0000000140B34150(&nLocal11, &nLocal9))->n00;
        tGroup10.nLocal12 = tGroup10.nLocal10;
        void* pLocal13 = sub_0000000140B37DF0(g_0000000149E92B40);
        void* pLocal14 = sub_0000000140B37840(g_0000000149E92B40);
        unsigned char nLocal15 = (unsigned char)sub_0000000140B32C30((Object_140B32C30*)pLocal14, pLocal13, tGroup10.nLocal12);
        if (!nLocal15)
        {
            continue;
        }
        void* pLocal16 = &pLocal6->n1320;
        void* pLocal17 = sub_000000014098B940(pLocal16, (void*)(long long)nLocal7);
        sub_0000000140B33290(g_0000000149E92B58, &pLocal17);
    }
    return sub_0000000140382210((unsigned long long)(sub_0000000140B39580(g_0000000149E92B40)));
}

// 0x0000000140B30640
int sub_0000000140B30640()
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(3);
    sub_0000000140B37A40(g_0000000149E92B28);
    sub_0000000140B39220(g_0000000149E92B28, (char*)sub_00000001408B8670((unsigned char*)&pLocal1->setsTbl) + (long long)sub_0000000140411070((unsigned char*)&pLocal1->setItemsTbl));
    int nLocal2 = 0;
    void* pLocal3 = (unsigned char*)&pLocal1->setsTbl;
    Object_140B30640_1* pLocal4 = (Object_140B30640_1*)sub_000000014086F030(pLocal3);
    void* pLocal5 = sub_000000014086F3F0((Object_14086F3F0_1*)pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_140B30640_1*)(&pLocal4->n160))
    {
        Object_140B30640_3* pLocal6 = (Object_140B30640_3*)pLocal4;
        Object_140B30640_2 tLocal8 = {};
        unsigned char nLocal7 = tLocal8.n00;
        unsigned char nLocal9 = nLocal7;
        void* pLocal10 = sub_0000000140B33650((D2Record1414811A0Strc*)(&pLocal6->n130));
        void* pLocal11 = sub_0000000140B32D10(&pLocal6->n130);
        if (sub_0000000140B32B50((Object_140B32B50*)pLocal11, pLocal10, nLocal9))
        {
            continue;
        }
        void* pLocal12 = pLocal6;
        sub_0000000140B33470(g_0000000149E92B28, &pLocal12);
        Object_140B30640_4* pLocal13 = (Object_140B30640_4*)(&pLocal6->n130);
        Object_140B30640_5* pLocal14 = (Object_140B30640_5*)pLocal13;
        void* pLocal15 = &pLocal13->n30;
        for (; pLocal14 != pLocal15; pLocal14 = (Object_140B30640_5*)(&pLocal14->n08))
        {
            Object_140B30640_6* pLocal16 = (Object_140B30640_6*)pLocal14->p00;
            if (!pLocal16)
            {
                continue;
            }
            if (!sub_0000000140A45250(&pLocal16->n2C))
            {
                continue;
            }
            int nLocal17 = DATATBLS_GetItemIdFromItemCode(3, pLocal16->n28);
            if (nLocal17 < 0)
            {
                continue;
            }
            sub_0000000140B330B0(g_0000000149E92B28, &pLocal16);
            ++nLocal2;
        }
    }
    return nLocal2;
}

// 0x0000000140B30870
static bool sValidateChronicalEntry(Object_140B30870* pArg1)
{
    if (Byte(pArg1->n04) != Byte(2))
    {
        if (!DataTables_GetItemsTxt(3, pArg1->n00))
            return false;
        if (!pArg1->n06 || !sub_0000000140F44940((unsigned short)(pArg1->n06)))
            LOGMANAGER_LogWritePrefixedLine((char const*)"sValidateChronicalEntry", (char const*)"WARN: Encountered chronical entry with invalid spawner, entryType=%u", pArg1->n04);
    }
    else if (pArg1->n06 || !sub_0000000140F44940((unsigned short)((short)pArg1->n00)))
        return false;
    return true;
}

// 0x0000000140B31070
void* sub_0000000140B31070(Object_140B31070* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140B310E0(pLocal1, nArg2, sub_0000000140B33720(pArg3));
    pArg1->p08 = (void*)1;
    return pArg1;
}

// 0x0000000140B310E0
void* sub_0000000140B310E0(void* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140B31460(pLocal1, nArg2, sub_0000000140B33720(pArg3));
    return pArg1;
}

// 0x0000000140B31140
void* sub_0000000140B31140(Object_140B31140* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000140B31260((void**)pLocal1, nArg2, sub_0000000140B33680(pArg3));
    pArg1->p08 = 0;
    return pArg1;
}

// 0x0000000140B311B0
void* sub_0000000140B311B0(short* pArg1, void* pArg2)
{
    *pArg1 = *(short*)sub_00000001406ADEC0(pArg2);
    return pArg1;
}

// 0x0000000140B311F0
void* sub_0000000140B311F0(Object_140B311F0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140B311F0_1*)sub_0000000140472AD0(pArg2))->n00;
    void* pLocal1 = &pArg1->n04;
    sub_0000000140B348B0(pLocal1, sub_0000000140B336A0(pArg3));
    return pArg1;
}

// 0x0000000140B31260
void* sub_0000000140B31260(void** pArg1, unsigned char nArg2, void* pArg3)
{
    *pArg1 = *(void**)sub_0000000140B33680(pArg3);
    return pArg1;
}

// 0x0000000140B312A0
void* sub_0000000140B312A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140B33680(pArg2);
    unsigned char nLocal3;
    unsigned char nLocal2 = nLocal3;
    sub_0000000140B31140((Object_140B31140*)pArg1, nLocal2, pLocal1);
    return pArg1;
}

// 0x0000000140B31370
void* sub_0000000140B31370(void** pArg1, Object_140B31370* pArg2)
{
    sub_00000001403EB6D0(pArg2);
    *pArg1 = (void*)(unsigned long long)(unsigned int)*(unsigned short*)sub_00000001406ADEE0(&pArg2->n00);
    return pArg1;
}

// 0x0000000140B313C0
void* sub_0000000140B313C0(Object_140B313C0* pArg1, Object_140B313C0_2* pArg2)
{
    pArg1->n00 = ((Object_140B313C0_1*)sub_0000000140344420(&pArg2->n00))->n00;
    void* pLocal1 = &pArg1->n04;
    sub_0000000140B348B0(pLocal1, sub_0000000140B33670(&pArg2->n04));
    return pArg1;
}

// 0x0000000140B315E0
void* sub_0000000140B315E0(Object_140B315E0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140B311B0((short*)pArg1, sub_00000001406ADEC0(pArg3));
    pArg1->n02 = ((Object_140B315E0_1*)sub_0000000140503930(pArg2))->n00;
    return pArg1;
}

// 0x0000000140B31640
void* sub_0000000140B31640(Object_140B31640* pArg1, Object_140B31640_2* pArg2)
{
    sub_0000000140B31370((void**)pArg1, (Object_140B31370*)(sub_0000000140B337B0(pArg2)));
    pArg1->n08 = ((Object_140B31640_1*)sub_0000000140503930(&pArg2->n02))->n00;
    return pArg1;
}

// 0x0000000140B31770
void* sub_0000000140B31770(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_140B31770* pLocal1 = (Object_140B31770*)sub_0000000140335550((void*)8, sub_0000000140B32B10(sub_0000000140B31FD0(pArg3)));
    pLocal1->p00 = ((Object_140B31770_1*)((void*(*)(void*))sub_0000000140B33840)(pArg4))->p00;
    return pArg3;
}

// 0x0000000140B317E0
void* sub_0000000140B317E0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_140B317E0* pLocal1 = (Object_140B317E0*)sub_0000000140335550((void*)8, sub_0000000140B32B10(sub_0000000140B31FD0(pArg3)));
    pLocal1->p00 = ((Object_140B317E0_1*)sub_0000000140B337D0(sub_0000000140B33E30(pArg4)))->p00;
    return pArg3;
}

// 0x0000000140B31950
void* sub_0000000140B31950(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140B336E0(pArg4);
    void* pLocal2 = sub_0000000140B336C0(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140B33760(pArg2);
    unsigned char nLocal4 = nLocal3;
    return sub_0000000140B31770(pArg1, nLocal4, pLocal2, pLocal1);
}

// 0x0000000140B32140
void* sub_0000000140B32140(void* pArg1, void* pArg2, Object_140B32140* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B316A0(&pArg1, &pArg2); ++pArg3, sub_0000000140B34D70(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)12, sub_0000000140B32B30(pArg3));
        void* pLocal2 = sub_0000000140B34BF0(&pArg1);
        sub_0000000140B34820((Object_140B34820*)pLocal1, (Object_140B34820_1*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140B32200
void* sub_0000000140B32200(Object_140B32200* pArg1, Object_140B32200* pArg2, Object_140B32200_1* pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 16);
    return &pArg3[nLocal1];
}

// 0x0000000140B32440
void* sub_0000000140B32440(Object_140B32440_1* pArg1, void* pArg2, Object_140B32440* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140B32440*)(&pArg3->n150), pArg1 = (Object_140B32440_1*)(&pArg1->n150))
    {
        void* pLocal1 = sub_0000000140335550((void*)12, sub_0000000140B32B30(pArg3));
        void* pLocal2 = sub_0000000140B33E20(pArg1);
        sub_0000000140B34820((Object_140B34820*)((Object_140B34820*)pLocal1), (Object_140B34820_1*)((Object_140B34820_1*)pLocal2));
    }
    return pArg3;
}

// 0x0000000140B325A0
void sub_0000000140B325A0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_140B325A0 tLocal1;
    tLocal1.p00 = (void*)sub_0000000140B32820;
    tLocal1.p08 = (void*)sub_0000000140B32720;
    (*(Fn_140B325A0*)sub_0000000140B34AC0(&tLocal1, pArg2))(sub_0000000140B33750(pArg3), sub_0000000140B336C0(pArg4), sub_0000000140B336E0(pArg5));
}

// 0x0000000140B32720
void* sub_0000000140B32720(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140B336E0(pArg3);
    void* pLocal2 = sub_0000000140B336C0(pArg2);
    void* pLocal3 = sub_0000000140B33750(pArg1);
    int nLocal4;
    return sub_0000000140B31950(pLocal3, &nLocal4, pLocal2, pLocal1);
}

// 0x0000000140B32920
void sub_0000000140B32920(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(pArg1 < (void*)2, "index < variant_size<decay_t<Variant>>::value");
    void* pLocal1 = sub_0000000140B336E0(pArg4);
    void* pLocal2 = sub_0000000140B336C0(pArg3);
    void* pLocal3 = sub_0000000140B33750(pArg2);
    unsigned char nLocal4;
    unsigned char nLocal5 = nLocal4;
    unsigned char nLocal6 = nLocal5;
    unsigned char nLocal7 = nLocal6;
    sub_0000000140B325A0(nLocal7, pArg1, pLocal3, pLocal2, pLocal1);
}

// 0x0000000140B32B50
static bool sub_0000000140B32B50(Object_140B32B50* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B32B50*)(&pArg1->n08))
    {
        if (!sub_0000000140B35660(&nArg3, (Object_140B35660*)(pArg1->p00)))
        {
            return false;
        }
    }
    return true;
}

// 0x0000000140B32BC0
static unsigned char sub_0000000140B32BC0(short* pArg1, short* pArg2, short nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140B35110((unsigned char*)(&nArg3), *pArg1))
            return 1;
    }
    return 0;
}

// 0x0000000140B32C30
static bool sub_0000000140B32C30(Object_140B32C30* pArg1, void* pArg2, unsigned short nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B32C30*)(&pArg1->n08))
    {
        if (((bool(*)(void*, void*))sub_0000000140B354F0)(&nArg3, pArg1->p00))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140B32D20
static void* sub_0000000140B32D20(void** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140B35060((Object_140B35060**)(&pArg3), (Object_140B35060_1*)(*pArg1)))
            ++nLocal1;
    }
    return (void*)nLocal1;
}

// 0x0000000140B32E40
static void* sub_0000000140B32E40(Object_140B32E40* pArg1, Object_140B32E40* pArg2, void* pArg3)
{
    long long nLocal1 = 0;
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_140B32E40_1 tLocal2;
        Object_140B32E40_1* pLocal3;
        if (((bool(*)(void*, void*))sub_0000000140B35560)(&pArg3, (pLocal3 = &tLocal2, sub_0000000140B345D0(pLocal3, pArg1))))
            ++nLocal1;
    }
    return (void*)nLocal1;
}

// 0x0000000140B32FD0
void* sub_0000000140B32FD0(Object_140B32FD0* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140B39160(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140B32FD0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)12, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 12);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140B33650
void** sub_0000000140B33650(D2Record1414811A0Strc* pRecord)
{
    return &pRecord->nField;
}

// 0x0000000140B337D0
void* sub_0000000140B337D0(void* pArg1)
{
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(sub_0000000140B38830(pArg1) == (void*)1, "v.index() == I");
    return sub_0000000140B31FA0(sub_0000000140B33E30(pArg1));
}

// 0x0000000140B33840
void sub_0000000140B33840(void* pArg1)
{
#line 1126 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(sub_0000000140B38830(pArg1) == (void*)1, "v.index() == I");
    sub_0000000140B31FF0(pArg1);
}

// 0x0000000140B338C0
void* sub_0000000140B338C0(void* pArg1)
{
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(!sub_0000000140B38830(pArg1), "v.index() == I");
    return sub_0000000140B32010(sub_0000000140B33E30(pArg1));
}

// 0x0000000140B33930
void* sub_0000000140B33930(void* pArg1)
{
#line 1114 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(!sub_0000000140B38830(pArg1), "v.index() == I");
    return sub_0000000140B32040(pArg1);
}

// 0x0000000140B33A70
bool sub_0000000140B33A70(void* pArg1)
{
    return sub_0000000140B38830(pArg1) == (void*)1;
}

// 0x0000000140B33AC0
void* sub_0000000140B33AC0(Object_140B33AC0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140A044D0(&nLocal3, sub_0000000140A09910(pArg1, &nLocal2));
    sub_0000000140B36B60(pArg1);
    void* pLocal4 = sub_0000000140B361B0(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000140B33A60(pArg3)));
    void** pLocal5 = (void**)sub_0000000140B360F0(pArg1, pLocal4, sub_0000000140B33A60(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_140B33AC0_1 tLocal8;
        sub_0000000140B31570(pArg2, sub_0000000140B34450(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_0000000140B37470(&nLocal3, (void*)1);
    void* pLocal10 = sub_0000000140335550((void*)24, pLocal9);
    void* pLocal11 = sub_0000000140B33790(pArg3);
    sub_0000000140B31500(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_0000000140B35AA0(pArg1))
        pLocal4 = sub_0000000140B361B0(pArg1, sub_00000001403ED120(&nLocal1, sub_0000000140B33A60(pArg3)));
    unsigned char nLocal12 = 1;
    Object_140B33AC0_2 tLocal13;
    sub_0000000140B31570(pArg2, sub_0000000140B34450(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}

// 0x0000000140B33E50
unsigned short sub_0000000140B33E50(unsigned char nArg1)
{
    unsigned short nLocal1 = (unsigned short)nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT(Byte((unsigned char)nLocal1) == Byte(nArg1) && sub_00000001409852A0((short*)(&nLocal1)) == sub_0000000140B33EE0(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return nLocal1;
}

// 0x0000000140B33FA0
static void* sub_0000000140B33FA0(short* pArg1, short* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140B34230
void* sub_0000000140B34230(Object_140B34230* pArg1, void* pArg2)
{
    sub_0000000140B34300(&pArg1->n00);
    pArg1->p08 = (void*)0xFFFFFFFFFFFFFFFFULL;
    sub_0000000140B36BA0((Object_140B36BA0*)pArg1, (Object_140B36BA0_1*)(sub_0000000140B36CB0(sub_0000000140B33E00(pArg2))));
    return pArg1;
}

// 0x0000000140B342A0
void* sub_0000000140B342A0(Object_140B342A0* pArg1, void* pArg2)
{
    sub_0000000140B34300(&pArg1->n00);
    pArg1->p08 = (void*)-1;
    ((void*(*)(void*, void*))sub_0000000140B35B00)(pArg1, sub_0000000140B36CA0(pArg2));
    return pArg1;
}

// 0x0000000140B34580
void* sub_0000000140B34580(Object_140B34580* pArg1, unsigned char nArg2)
{
    pArg1->n18 = 0;
    return pArg1;
}

// 0x0000000140B34820
void* sub_0000000140B34820(Object_140B34820* pArg1, Object_140B34820_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n06 = pArg2->n06;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140A5FCF0(pLocal1, &pArg2->n08);
    return pArg1;
}

// 0x0000000140B34F30
bool sub_0000000140B34F30(short* pArg1, Object_140B34F30* pArg2)
{
    int nLocal1 = DATATBLS_GetItemIdFromItemCode(3, pArg2->n28);
    bool bLocal2 = sub_0000000140A42380(3, nLocal1);
    return ((short(*)(unsigned char))sub_0000000140B33E50)(bLocal2) == *pArg1 || Byte(bLocal2) != Byte(0) && ((short(*)(unsigned char))sub_0000000140B33E50)(((bool(*)(unsigned char, unsigned char))sub_0000000140A42330)(3, bLocal2)) == *pArg1;
}

// 0x0000000140B35060
static bool sub_0000000140B35060(Object_140B35060** pArg1, Object_140B35060_1* pArg2)
{
    void* pLocal1 = &(*pArg1)->n40;
    int nLocal2 = pArg2->n46;
    Object_140B35060_2 tLocal3;
    void* pLocal4 = sub_0000000140B386D0(pLocal1, &tLocal3, &nLocal2);
    void* pLocal5 = &(*pArg1)->n40;
    Object_140B35060_3 tLocal6;
    void* pLocal7 = sub_0000000140B37D60(pLocal5, &tLocal6);
    return sub_0000000140B34A70(pLocal4, pLocal7);
}

// 0x0000000140B35110
static bool sub_0000000140B35110(unsigned char* pArg1, unsigned short nArg2)
{
    return sub_0000000140A465C0(3, nArg2, *pArg1);
}

// 0x0000000140B35150
bool sub_0000000140B35150(Object_140B35150** pArg1, short* pArg2)
{
    void* pLocal1 = &(*pArg1)->n20;
    int nLocal2 = *pArg2;
    Object_140B35150_1 tLocal3;
    void* pLocal4 = sub_0000000140B386D0(pLocal1, &tLocal3, &nLocal2);
    void* pLocal5 = &(*pArg1)->n20;
    Object_140B35150_2 tLocal6;
    void* pLocal7 = sub_0000000140B37D60(pLocal5, &tLocal6);
    return sub_0000000140B34A70(pLocal4, pLocal7);
}

// 0x0000000140B354F0
static unsigned char sub_0000000140B354F0(Object_140B354F0_1* pArg1, Object_140B354F0_2* pArg2)
{
    int nLocal1;
    return sub_0000000140B32BC0((short*)(&pArg2->n4A), (short*)(&pArg2->n56), (short)((Object_140B354F0*)sub_0000000140B34000(&nLocal1, &pArg1->n00))->n00);
}

// 0x0000000140B35560
static unsigned char sub_0000000140B35560(Object_140B35560* pArg1, void* pArg2)
{
    void* pLocal6;
    void* pLocal1;
    void* pLocal3;
    int nLocal2;
    Object_140B35560_3 tLocal4;
    void* pLocal5;
    Object_140B35560_4 tLocal7;
    int nLocal8;
    if (!sub_0000000140B33A70(pArg2) && (pLocal1 = pArg1->p00, nLocal2 = ((Object_140B35560_2*)sub_0000000140B33A30(pArg2))->p00->n00, pLocal3 = sub_0000000140B386D0(pLocal1, &tLocal4, &nLocal2), pLocal5 = pArg1->p00, pLocal6 = sub_0000000140B37D60(pLocal5, &tLocal7), sub_0000000140B34A70(pLocal3, pLocal6)))
    {
        nLocal8 = 1;
    }
    else
    {
        nLocal8 = 0;
    }
    return (unsigned char)(*(unsigned char*)((char*)&nLocal8 + 0));
}

// 0x0000000140B35660
static bool sub_0000000140B35660(void* pArg1, Object_140B35660* pArg2)
{
    return pArg2 && sub_0000000140A45250(&pArg2->n2C) ? 0 : 1;
}

// 0x0000000140B35B00
void sub_0000000140B35B00(Object_140B35B00* pArg1, Object_140B35B00_1* pArg2)
{
#line 737 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(pArg1->p08 == (void*)-1, "m_index == variant_npos");
    if (pArg2->p08 == (void*)-1)
    {
        sub_0000000140B36C90(pArg1);
        return;
    }
    void* pLocal1 = sub_0000000140B36C90(pArg1);
    void* pLocal2 = pArg2->p08;
    unsigned char nLocal3;
    sub_0000000140B32920(pLocal2, &nLocal3, pLocal1, pArg2);
    pArg1->p08 = pArg2->p08;
    sub_0000000140B36C90(pArg1);
}

// 0x0000000140B36BA0
void sub_0000000140B36BA0(Object_140B36BA0* pArg1, Object_140B36BA0_1* pArg2)
{
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(pArg1->p08 == (void*)-1, "m_index == variant_npos");
    if (pArg2->p08 == (void*)-1)
    {
        sub_0000000140B36C90(pArg1);
        return;
    }
    void* pLocal1 = sub_0000000140B33E30(pArg2);
    void* pLocal2 = sub_0000000140B36C90(pArg1);
    void* pLocal3 = pArg2->p08;
    unsigned char nLocal4;
    sub_0000000140B32A10(pLocal3, &nLocal4, pLocal2, pLocal1);
    pArg1->p08 = pArg2->p08;
    sub_0000000140B36C90(pArg1);
}

// 0x0000000140B382C0
void* sub_0000000140B382C0(Object_140B382C0_1* pArg1, void* pArg2)
{
    Object_140B382C0 tLocal1;
    sub_00000001403EDFF0(pArg1, &tLocal1);
    sub_0000000140A044D0(&tLocal1.n01, sub_0000000140A09910(pArg1, &tLocal1.n02));
    if (!pArg1->p08)
    {
        return 0;
    }
    if (false)
    {
        sub_0000000140B37E90(pArg1, &tLocal1.n30, pArg2);
        *(Object_140B382C0_2*)(&tLocal1.n60) = *(Object_140B382C0_2*)(&tLocal1.n48);
        *(Object_140B382C0_2*)(&tLocal1.n80) = *(Object_140B382C0_2*)(&tLocal1.n30);
        tLocal1.p18 = sub_0000000140B32F20(&tLocal1.n80, &tLocal1.n60);
        *(Object_140B382C0_2*)(&tLocal1.nA0) = *(Object_140B382C0_2*)(&tLocal1.n48);
        *(Object_140B382C0_2*)(&tLocal1.nB8) = *(Object_140B382C0_2*)(&tLocal1.n30);
        *(Object_140B382C0_2*)(&tLocal1.nD0) = *(Object_140B382C0_2*)(&tLocal1.nA0);
        *(Object_140B382C0_2*)(&tLocal1.nF0) = *(Object_140B382C0_2*)(&tLocal1.nB8);
        Object_140B382C0_3 tLocal2;
        sub_0000000140B37F90(pArg1, &tLocal2, &tLocal1.nF0, &tLocal1.nD0);
        return tLocal1.p18;
    }
    else
    {
        tLocal1.p20 = sub_0000000140B361B0(pArg1, sub_00000001403ED120(&tLocal1, pArg2));
        tLocal1.p10 = (Object_140B382C0_4*)sub_0000000140B360F0(pArg1, tLocal1.p20, pArg2);
        tLocal1.p08 = (Object_140B382C0_5*)tLocal1.p10->p00;
        if (tLocal1.p08)
        {
            tLocal1.p28 = tLocal1.p08->p00;
            sub_0000000140A09AB0(&tLocal1.n01, tLocal1.p08);
            tLocal1.p10->p00 = tLocal1.p28;
            --pArg1->n10;
            return (void*)1;
        }
        return 0;
    }
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140B34AC0
