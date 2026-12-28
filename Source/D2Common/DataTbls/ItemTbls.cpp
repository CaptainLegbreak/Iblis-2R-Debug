// Source/D2Common/DataTbls/ItemTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 218 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include <cstring>
#include <initializer_list>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "Fog/NarrowCast.h"
#include "intrin.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct BinField;
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct D2ItemsTxt;
struct D2Object140A44CB0Strc;
struct D2RareAffixTable;
struct D2RareAffixTxt;
struct Element_14040E610;
struct Element_140505520;
struct Element_14067A820;
struct Element_140867F50;
struct Element_140975810;
struct Element_14098BA20;
struct Object_140384160_in624A0;
struct Object_140384160_in63240;
struct Object_140384160_in638A0;
struct Object_140384160_in64C80;
struct Object_140384160_in67F10;
struct Object_140384160_in6DA40;
struct Object_14095E090_1;
struct Object_14095E250;
struct Object_14095E310;
struct Object_14095E3D0;
struct Object_14095E480;
struct Object_14095E630;
struct Object_14095E630_1;
struct Object_14095E740;
struct Object_14095E770;
struct Object_14095E860;
struct Object_14095E910;
struct Object_14095E9C0;
struct Object_14095E9F0;
struct Object_14095EB90;
struct Object_14095EBC0;
struct Object_14095EC90;
struct Object_14095ED60;
struct Object_14095EE10;
struct Object_14095EEC0;
struct Object_14095EEC0_1;
struct Object_14095EEC0_2;
struct Object_14095EF90;
struct Object_14095EF90_1;
struct Object_14095EF90_2;
struct Object_14095EF90_3;
struct Object_14095EF90_5;
struct Object_1409624A0;
struct Object_1409624A0_1;
struct Object_1409624A0_2;
struct Object_1409624A0_3;
struct Object_1409624A0_4;
struct Object_1409624A0_5;
struct Object_1409624A0_6;
struct Object_1409624A0_7;
struct Object_140963240;
struct Object_140963240_1;
struct Object_140963240_2;
struct Object_140963240_3;
struct Object_140963240_4;
struct Object_140963240_5;
struct Object_1409638A0;
struct Object_1409638A0_1;
struct Object_1409638A0_2;
struct Object_140964C80;
struct Object_140964C80_1;
struct Object_140964C80_2;
struct Object_140964C80_3;
struct Object_140964C80_4;
struct Object_1409679C0_1;
struct Object_140967F10_1;
struct Object_140967F10_2;
struct Object_140967F10_3;
struct Object_140967F10_4;
struct Object_140967F10_5;
struct Object_140968B80;
struct Object_140968B80_1;
struct Object_140968EB0;
struct Object_140968EB0_1;
struct Object_140968EB0_2;
struct Object_140968EB0_3;
struct Object_140969060_1;
struct Object_1409695E0;
struct Object_1409695E0_10;
struct Object_1409695E0_11;
struct Object_1409695E0_12;
struct Object_1409695E0_1;
struct Object_1409695E0_2;
struct Object_1409695E0_3;
struct Object_1409695E0_4;
struct Object_1409695E0_5;
struct Object_1409695E0_6;
struct Object_1409695E0_7;
struct Object_1409695E0_8;
struct Object_1409695E0_9;
struct Object_14096AB60;
struct Object_14096AB60_1;
struct Object_14096AB60_2;
struct Object_14096AB60_3;
struct Object_14096AB60_4;
struct Object_14096AB60_5;
struct Object_14096AB60_6;
struct Object_14096AB60_7;
struct Object_14096AB60_8;
struct Object_14096AB60_9;
struct Object_14096C480;
struct Object_14096C480_1;
struct Object_14096C480_2;
struct Object_14096C480_3;
struct Object_14096C480_5;
struct Object_14096C480_6;
struct Object_14096C7F0;
struct Object_14096C840_1;
struct Object_14096C840_2;
struct Object_14096C840_3;
struct Object_14096C840_4;
struct Object_14096CC50;
struct Object_14096CC50_1;
struct Object_14096CDA0;
struct Object_14096CDA0_1;
struct Object_14096CDA0_2;
struct Object_14096DA40;
struct Object_14096DA40_1;
struct Object_14096DA40_2;
struct Object_14096DA40_3;
struct Object_14096EAA0;
struct Object_14096EAA0_1;
struct Object_14096EAA0_3;
struct Object_14096EC30;
struct Object_14096EC30_1;
struct Object_14096ECA0;
struct Object_14096ECA0_1;
struct Object_14096ED10_1;
struct Object_14096ED10_2;
struct Object_140973530;
struct Object_140973530_1;
struct Object_140979650;
struct Object_140979650_1;
struct Object_140979650_2;
struct Object_140979650_3;
struct Object_140979960;
struct Object_140979960_1;
struct Object_140979960_2;
struct Object_140979960_3;
struct Object_140979CE0;
struct Object_140979CE0_1;
struct Object_140979CE0_2;
struct Object_140979CE0_3;
struct Object_140979F90;
struct Object_140979F90_1;
struct Object_140979F90_2;
struct Object_140979F90_3;
struct Object_14097A240;
struct Object_14097A240_1;
struct Object_14097A240_2;
struct Object_14097A240_3;
struct Object_14097A4F0;
struct Object_14097A4F0_1;
struct Object_14097A4F0_2;
struct Object_14097A4F0_3;
struct Object_14097A7A0;
struct Object_14097A7A0_1;
struct Object_14097A7A0_2;
struct Object_14097A7A0_3;
struct Object_14097AFB0;
struct Object_14097AFB0_1;
struct Object_14097AFB0_2;
struct Object_14097AFB0_3;
struct Object_14097B260;
struct Object_14097B260_1;
struct Object_14097B260_2;
struct Object_14097B260_3;
struct Object_14097B510;
struct Object_14097B510_1;
struct Object_14097B510_2;
struct Object_14097B510_3;
struct Object_14097BA70;
struct Object_14097BA70_1;
struct Object_14097BA70_2;
struct Object_14097BA70_3;
struct Object_14097BFD0;
struct Object_14097BFD0_1;
struct Object_14097BFD0_2;
struct Object_14097BFD0_3;
struct Object_14097C530;
struct Object_14097C530_1;
struct Object_14097C530_2;
struct Object_14097C530_3;
struct Object_14097C770;
struct Object_14097C770_1;
struct Object_14097C770_2;
struct Object_14097C770_3;
struct Object_14097CA50;
struct Object_14097CA50_1;
struct Object_14097CA50_2;
struct Object_14097CA50_3;
struct Object_14097CD00;
struct Object_14097CD00_1;
struct Object_14097CD00_2;
struct Object_14097CD00_3;
struct Object_14097E110;
struct Object_14097E1B0;
struct Object_14097E1B0_1;
struct Object_14097E2B0;
struct Object_14097E320;
struct Object_14097E390;
struct Object_14097E400;
struct Object_14097E470;
struct Object_14097E5C0;
struct Object_14097E640;
struct Object_14097E6B0;
struct Object_14097E790;
struct Object_14097E800;
struct Object_14097E880;
struct Object_14097E960;
struct Object_14097EA50;
struct Object_14097EAC0;
struct Object_140980300;
struct Object_140980780;
struct Object_140980810;
struct Object_140980840;
struct Object_1409808D0;
struct Object_140980900;
struct Object_140980930;
struct Object_140980990;
struct Object_140980A50;
struct Object_140980A80;
struct Object_140980AB0;
struct Object_140980AE0;
struct Object_140980B40;
struct Object_140980B40_1;
struct Object_140980C60;
struct Object_140980CF0;
struct Object_140980D80;
struct Object_140980D80_1;
struct Object_140980F30;
struct Object_140980FC0;
struct Object_140981050;
struct Object_140981170;
struct Object_140981290;
struct Object_1409813B0;
struct Object_140981440;
struct Object_1409814D0;
struct Object_140981560;
struct Object_140981750;
struct Object_140981750_1;
struct Object_140981800;
struct Object_140981800_1;
struct Object_140981800_2;
struct Object_140981970;
struct Object_140981970_1;
struct Object_140981970_2;
struct Object_1409819F0;
struct Object_1409819F0_1;
struct Object_1409819F0_2;
struct Object_140981BF0;
struct Object_140981BF0_1;
struct Object_140981BF0_2;
struct Object_140981C70;
struct Object_140981C70_1;
struct Object_140981C70_2;
struct Object_140981D70;
struct Object_140981D70_1;
struct Object_140981D70_2;
struct Object_140981F70;
struct Object_140981F70_1;
struct Object_140981F70_2;
struct Object_140981FF0;
struct Object_140981FF0_1;
struct Object_140981FF0_2;
struct Object_1409820F0;
struct Object_1409820F0_1;
struct Object_1409820F0_2;
struct Object_140982170;
struct Object_140982170_1;
struct Object_140982170_2;
struct Object_140982870;
struct Object_1409828D0;
struct Object_140982930;
struct Object_140983C10;
struct Object_140983C10_1;
struct Object_140984050;
struct Object_140984050_1;
struct Object_1409848B0;
struct Object_1409849A0;
struct Object_140984A10;
struct Object_140984A10_1;
struct Object_140984A90;
struct Object_140984A90_1;
struct Object_140984C10;
struct Object_140984C90;
struct Object_140984C90_1;
struct Object_140984D10;
struct Object_140984D10_1;
struct Object_140984E10;
struct Object_140984E10_1;
struct Object_140984F10;
struct Object_140984F10_1;
struct Object_140985010;
struct Object_140985010_1;
struct Object_140985110;
struct Object_140985190;
struct Object_140986250;
struct Object_140986250_1;
struct Object_140986250_2;
struct Object_140986470;
struct Object_140986470_1;
struct Object_140989FE0;
struct Object_140989FE0_1;
struct Object_14098A050;
struct Object_14098A0D0;
struct Object_14098A110;
struct Object_14098A170;
struct Object_14098A1F0;
struct Object_14098A210;
struct Object_14098A210_1;
struct Object_14098A260;
struct Object_14098AAA0;
struct Object_14098C3F0;
struct Object_14098C480;
struct Object_14098C4B0;
struct Object_14098C540;
struct Object_14098C570;
struct Object_14098C5A0;
struct Object_14098C660;
struct Object_14098C6C0;
struct Object_14098C6F0;
struct Object_14098C720;
struct Object_14098C750;
struct Object_14098CAC0;
struct Object_14098D390;
struct Object_14098D390_1;
struct Object_14098D390_2;
struct Object_14098D390_3;
struct Object_14098D710;
struct Object_14098D780;
struct Object_14098DB20;
struct Object_14098DB60;
struct Object_14098DE30;
struct Object_14098DE70;
struct Object_14098E050;
struct Object_14098E400;
struct Object_14098E490;
struct Object_14098E4E0;
struct Object_14098E5F0;
struct Object_14098F360;
struct Object_14098F360_1;
struct Object_14098F810;
struct Object_14098F950;
struct Object_140999A20_1;
struct Object_14099A3E0_1;
struct Object_14099AFB0;
struct Object_1419D9080;
struct Object_1419D9380;
struct Reported;
struct Reported_in6C840;
struct Vector_14040E610;
struct Vector_140505520;
struct Vector_14067A820;
struct Vector_140867F50;
struct Vector_14098BA20;
struct VerifySite;

enum class Byte : unsigned char {};
enum { ITEMS_PRE_EXPANSION_VERSION = 0, ITEMS_EXPANSION_VERSION_BASE = 100 };
typedef int QsortCompare(const void*, const void*);
enum class E16 : unsigned short {};

struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct D2ItemsTxt
{
    unsigned char ac00[252];                // 0x00
    unsigned short wNameStr;                // 0xFC
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0x4];
    int n104;                               // 0x104
    char _unk0x108[0x5];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x20];
    short nGemOffset;                       // 0x12E
    char _unk0x130[0xA];
    unsigned char n13A;                     // 0x13A
    char _unk0x13B[0x8];
    unsigned char bSpawnable;               // 0x143
};
struct D2Object140A44CB0Strc
{
    void* Make(void*, void*);   // 0x000000014098DF70
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct D2RareAffixTable
{
    const D2RareAffixTxt* n00;              // 0x00
    unsigned long long nCount;              // 0x08
};
struct Element_140975810
{
    Element_140975810(unsigned char&&, void*);   // 0x0000000140975810
    short _unk0x00[1];
};
struct Object_140384160_in624A0
{
    Object_140384160_in624A0(void*);   // 0x0000000140384160
    Object_140384160_in624A0(const Object_140384160_in624A0&);
    void* _unk0x00[3];
};
struct Object_140384160_in63240
{
    Object_140384160_in63240(void*);   // 0x0000000140384160
    Object_140384160_in63240(const Object_140384160_in63240&);
    void* _unk0x00[2];
};
struct Object_140384160_in638A0
{
    Object_140384160_in638A0(void*);   // 0x0000000140384160
    Object_140384160_in638A0(const Object_140384160_in638A0&);
    void* _unk0x00[3];
};
struct Object_140384160_in64C80
{
    Object_140384160_in64C80(void*);   // 0x0000000140384160
    Object_140384160_in64C80(const Object_140384160_in64C80&);
    void* _unk0x00[3];
};
struct Object_140384160_in67F10
{
    Object_140384160_in67F10(void*);   // 0x0000000140384160
    Object_140384160_in67F10(const Object_140384160_in67F10&);
    void* _unk0x00[3];
};
struct Object_140384160_in6DA40
{
    Object_140384160_in6DA40(void*);   // 0x0000000140384160
    Object_140384160_in6DA40(const Object_140384160_in6DA40&);
    void* _unk0x00[2];
};
struct Object_14095E250
{
    char _unk0x00[0x1C0];
};
struct Object_14095E310
{
    char _unk0x00[0x1C0];
};
struct Object_14095E3D0
{
    char _unk0x00[0x1C0];
};
struct Object_14095E480
{
    char _unk0x00[0x1320];
    unsigned char n1320;                // 0x1320
};
struct Object_14095E630
{
    char _unk0x00[0x50];
};
struct Object_14095E630_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
};
struct Object_14095E740
{
    char _unk0x00[0x1300];
    unsigned char n1300;                    // 0x1300
};
struct Object_14095E770
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
};
struct Object_14095E860
{
    char _unk0x00[0x1640];
    unsigned char n1640;                    // 0x1640
};
struct Object_14095E910
{
    char _unk0x00[0x1688];
    unsigned char n1688;                    // 0x1688
};
struct Object_14095E9C0
{
    char _unk0x00[0x16A0];
    unsigned char n16A0;                    // 0x16A0
};
struct Object_14095E9F0
{
    char _unk0x00[0x40];
    unsigned short n40;                     // 0x40
    unsigned char n42;                      // 0x42
    unsigned char n43;                      // 0x43
};
struct Object_14095EB90
{
    char _unk0x00[0x16B8];
    unsigned char n16B8;                    // 0x16B8
};
struct Object_14095EBC0
{
    char _unk0x00[0x1860];
    unsigned char n1860;                    // 0x1860
};
struct Object_14095EC90
{
    char _unk0x00[0x1860];
    unsigned char n1860;                // 0x1860
};
struct Object_14095ED60
{
    char _unk0x00[0x1658];
    unsigned char n1658;                    // 0x1658
};
struct Object_14095EE10
{
    char _unk0x00[0x1670];
    unsigned char n1670;                    // 0x1670
};
struct Object_14095EEC0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_14095EEC0_1
{
    char _unk0x00[0x1150];
};
struct Object_14095EEC0_2
{
    char _unk0x00[0x10];
};
struct Object_14095EF90
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x187];
    void* p220;                         // 0x220
    unsigned char n228;                 // 0x228
    char _unk0x229[0x7F];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x24F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xD77];
    unsigned char n1270;                // 0x1270
    char _unk0x1271[0xA7];
    unsigned char n1318;                // 0x1318
    char _unk0x1319[0x27];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x25F];
    unsigned char n15A0;                // 0x15A0
    char _unk0x15A1[0x17];
    void* p15B8;                        // 0x15B8
    void* p15C0;                        // 0x15C0
    void* p15C8;                        // 0x15C8
    unsigned char n15D0;                // 0x15D0
};
struct Object_14095EF90_1
{
    Object_14095EF90_1() = default; Object_14095EF90_1(int);
    int _unk0x00[7];
};
struct Object_14095EF90_2
{
    void* _unk0x00[3];
};
struct Object_14095EF90_3
{
    void* _unk0x00[3];
};
struct Object_14095EF90_5
{
    unsigned short n00;                 // 0x00
};
struct Object_1409624A0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xD4F];
    unsigned char nD68;                 // 0xD68
    char _unk0xD69[0x5D7];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x2A7];
    unsigned char n15E8;                // 0x15E8
    char _unk0x15E9[0x17];
    void* p1600;                        // 0x1600
    void* p1608;                        // 0x1608
    void* p1610;                        // 0x1610
};
struct Object_1409624A0_1
{
    void* _unk0x00[3];
};
struct Object_1409624A0_2
{
    void* _unk0x00[3];
};
struct Object_1409624A0_3
{
    void* _unk0x00[3];
};
struct Object_1409624A0_4
{
    int _unk0x00[35];
};
struct Object_1409624A0_5
{
    int _unk0x00[35];
};
struct Object_1409624A0_6
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
};
struct Object_1409624A0_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_140963240
{
    char _unk0x00[0x1340];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x2D7];
    unsigned char n1618;                // 0x1618
    char _unk0x1619[0x17];
    void* p1630;                        // 0x1630
    void* p1638;                        // 0x1638
};
struct Object_140963240_1
{
    void* _unk0x00[3];
};
struct Object_140963240_2
{
    void* _unk0x00[3];
};
struct Object_140963240_3
{
    long long _unk0x00[9];
};
struct Object_140963240_4
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_140963240_5
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x18];
    unsigned char n26;                  // 0x26
};
struct Object_1409638A0
{
    char _unk0x00[0x4F8];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0x86F];
    unsigned char nD68;                 // 0xD68
    char _unk0xD69[0x657];
    void* p13C0;                        // 0x13C0
    unsigned char n13C8;                // 0x13C8
};
struct Object_1409638A0_1
{
    void* _unk0x00[3];
};
struct Object_1409638A0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1F];
    unsigned short n22;                 // 0x22
};
struct Object_140964C80
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x4DF];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0x86F];
    unsigned char nD68;                 // 0xD68
    char _unk0xD69[0x617];
    void* p1380;                        // 0x1380
    unsigned char n1388;                // 0x1388
    char _unk0x1389[0x17];
    void* p13A0;                        // 0x13A0
    unsigned char n13A8;                // 0x13A8
};
struct Object_140964C80_1
{
    void* _unk0x00[3];
};
struct Object_140964C80_2
{
    void* _unk0x00[3];
};
struct Object_140964C80_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1F];
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    char _unk0x26[0xA];
    short n30;                          // 0x30
    short n32;                          // 0x32
};
struct Object_140964C80_4
{
    short n00;                          // 0x00
    char _unk0x02[0x2];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x6];
    int n0C;                            // 0x0C
    char _unk0x10[0x120];
    long long a130[1];
};
struct Object_1409679C0_1
{
    void* _unk0x00[3];
};
struct Object_140967F10_1
{
    void* _unk0x00[3];
};
struct Object_140967F10_2
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_140967F10_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    unsigned short n2C;                 // 0x2C
};
struct Object_140967F10_4
{
    char _unk0x00[0xF8];
    int nF8;                            // 0xF8
};
struct Object_140967F10_5
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
struct Object_140968B80
{
    char _unk0x00[0x11C8];
    unsigned char n11C8;                // 0x11C8
    char _unk0x11C9[0x4A7];
    unsigned char n1670;                // 0x1670
};
struct Object_140968B80_1
{
    void* _unk0x00[3];
};
struct Object_140968EB0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_140968EB0_1
{
    void* _unk0x00[3];
};
struct Object_140968EB0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                     // 0x20
};
struct Object_140968EB0_3
{
    void* _unk0x00[3];
};
struct Object_140969060_1
{
    void* _unk0x00[3];
};
struct Object_1409695E0
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0x107F];
    unsigned char n1258;                // 0x1258
    char _unk0x1259[0x17];
    void* p1270;                        // 0x1270
    unsigned char n1278;                // 0x1278
    char _unk0x1279[0x257];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};
struct Object_1409695E0_1
{
    void* _unk0x00[3];
};
struct Object_1409695E0_11
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1409695E0_10
{
    Object_1409695E0_11 a00[512];
};
struct Object_1409695E0_12
{
    unsigned char n00;                  // 0x00
};
struct Object_1409695E0_2
{
    char _unk0x00[0x13C];
    int n13C;                           // 0x13C
};
struct Object_1409695E0_3
{
    char _unk0x00[0x144];
    unsigned char n144;                 // 0x144
};
struct Object_1409695E0_4
{
    char _unk0x00[0x5A];
    unsigned char n5A;                  // 0x5A
};
struct Object_1409695E0_5
{
    char _unk0x00[0x4];
    unsigned char a04[73];
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0x1];
    unsigned char n4F;                  // 0x4F
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    unsigned short n52;                 // 0x52
    unsigned short a54[1];
};
struct Object_1409695E0_6
{
    char _unk0x00[0x4D];
    unsigned char n4D;                  // 0x4D
    char _unk0x4E[0xC];
    unsigned short a5A[1];
};
struct Object_1409695E0_8
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x3];
    unsigned char n05;                  // 0x05
};
struct Object_1409695E0_7
{
    short n00;                          // 0x00
    char _unk0x02[0x4C];
    unsigned char n4E;                  // 0x4E
    char _unk0x4F[0x8B];
    Object_1409695E0_8 aDA[1];
};
struct Object_1409695E0_9
{
    char _unk0x00[0x30];
    unsigned short n30;                 // 0x30
    unsigned char n32;                  // 0x32
};
struct Object_14096AB60
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x17];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x17];
    void* p270;                         // 0x270
    void* p278;                         // 0x278
    char _unk0x280[0xFF0];
    unsigned char n1270;                // 0x1270
};
struct Object_14096AB60_1
{
    void* _unk0x00[3];
};
struct Object_14096AB60_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14096AB60_3
{
    void* _unk0x00[3];
};
struct Object_14096AB60_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14096AB60_5
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
};
struct Object_14096AB60_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14096AB60_7
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_14096AB60_8
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14096AB60_9
{
    short n00;                          // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14096C480
{
    void* _unk0x00[3];
};
struct Object_14096C480_1
{
    char _unk0x00[0x16B8];
    unsigned char n16B8;                // 0x16B8
    char _unk0x16B9[0x17];
    int a16D0[1];
};
struct Object_14096C480_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_14096C480_3
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14096C480_5
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
};
struct Object_14096C480_6
{
    int n00;                            // 0x00
};
struct Object_14096C7F0
{
    char _unk0x00[0x16B8];
    unsigned char n16B8;                    // 0x16B8
};
struct Object_14096C840_1
{
    void* _unk0x00[4];
};
struct Object_14096C840_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_14096C840_3
{
    E8 n00;                             // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x6];
    E8 n09;                             // 0x09
};
struct Object_14096C840_4
{
    char _unk0x00[0x9];
    E8 n09;                             // 0x09
};
struct Object_14096CC50
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_14096CC50_1
{
    void* _unk0x00[3];
};
struct Object_14096CDA0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x12BF];
    unsigned char n1318;                // 0x1318
    char _unk0x1319[0x1F];
    unsigned char n1338;                // 0x1338
    char _unk0x1339[0x7];
    void* p1340;                        // 0x1340
    unsigned char n1348;                // 0x1348
    char _unk0x1349[0x17];
    int n1360;                          // 0x1360
    char _unk0x1364[0x4];
    unsigned char n1368;                // 0x1368
};
struct Object_14096CDA0_1
{
    void* _unk0x00[4];
};
struct Object_14096CDA0_2
{
    char _unk0x00[0x1F];
    unsigned char n1F;                  // 0x1F
};
struct Object_14096DA40
{
    char _unk0x00[0x220];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x5F];
    void* p280;                         // 0x280
    char _unk0x288[0x10B8];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x51F];
    unsigned char n1860;                // 0x1860
};
struct Object_14096DA40_1
{
    void* _unk0x00[3];
};
struct Object_14096DA40_2
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_14096DA40_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x45];
    unsigned short n46;                 // 0x46
};
struct Object_14096EAA0
{
    int n00;                            // 0x00
};
struct Object_14096EAA0_1
{
    int n00;                            // 0x00
};
struct Object_14096EAA0_3
{
    char n00;                           // 0x00
};
struct Object_14096EC30
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};
struct Object_14096EC30_1
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};
struct Object_14096ECA0
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_14096ECA0_1
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_14096ED10_1
{
    int _unk0x00[1];
};
struct Object_14096ED10_2
{
    char _unk0x00[0x4];
    short n04;                          // 0x04
    short n06;                          // 0x06
};
struct Object_140973530_1
{
    char _unk0x00[0x2];
};
struct Object_140973530
{
    void* p00;                              // 0x00
    Object_140973530_1 t08;                 // 0x08
};
struct Object_140979650
{
    void* _unk0x00[4];
};
struct Object_140979650_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140979650_2
{
    void* _unk0x00[4];
};
struct Object_140979650_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140979960
{
    void* _unk0x00[4];
};
struct Object_140979960_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_140979960_2
{
    void* _unk0x00[4];
};
struct Object_140979960_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140979CE0
{
    void* _unk0x00[3];
};
struct Object_140979CE0_1
{
    void* _unk0x00[6];
};
struct Object_140979CE0_2
{
    void* _unk0x00[3];
};
struct Object_140979CE0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140979F90
{
    void* _unk0x00[3];
};
struct Object_140979F90_1
{
    void* _unk0x00[6];
};
struct Object_140979F90_2
{
    void* _unk0x00[3];
};
struct Object_140979F90_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097A240
{
    void* _unk0x00[3];
};
struct Object_14097A240_1
{
    void* _unk0x00[6];
};
struct Object_14097A240_2
{
    void* _unk0x00[3];
};
struct Object_14097A240_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097A4F0
{
    void* _unk0x00[3];
};
struct Object_14097A4F0_1
{
    void* _unk0x00[6];
};
struct Object_14097A4F0_2
{
    void* _unk0x00[3];
};
struct Object_14097A4F0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097A7A0
{
    void* _unk0x00[3];
};
struct Object_14097A7A0_1
{
    void* _unk0x00[6];
};
struct Object_14097A7A0_2
{
    void* _unk0x00[3];
};
struct Object_14097A7A0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097AFB0
{
    void* _unk0x00[3];
};
struct Object_14097AFB0_1
{
    void* _unk0x00[6];
};
struct Object_14097AFB0_2
{
    void* _unk0x00[3];
};
struct Object_14097AFB0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097B260
{
    void* _unk0x00[3];
};
struct Object_14097B260_1
{
    void* _unk0x00[6];
};
struct Object_14097B260_2
{
    void* _unk0x00[3];
};
struct Object_14097B260_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097B510
{
    void* _unk0x00[3];
};
struct Object_14097B510_1
{
    void* _unk0x00[6];
};
struct Object_14097B510_2
{
    void* _unk0x00[3];
};
struct Object_14097B510_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097BA70
{
    void* _unk0x00[3];
};
struct Object_14097BA70_1
{
    void* _unk0x00[6];
};
struct Object_14097BA70_2
{
    void* _unk0x00[3];
};
struct Object_14097BA70_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097BFD0
{
    void* _unk0x00[3];
};
struct Object_14097BFD0_1
{
    void* _unk0x00[6];
};
struct Object_14097BFD0_2
{
    void* _unk0x00[3];
};
struct Object_14097BFD0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097C530
{
    void* _unk0x00[3];
};
struct Object_14097C530_1
{
    void* _unk0x00[6];
};
struct Object_14097C530_2
{
    void* _unk0x00[3];
};
struct Object_14097C530_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097C770
{
    void* _unk0x00[3];
};
struct Object_14097C770_1
{
    void* _unk0x00[6];
};
struct Object_14097C770_2
{
    void* _unk0x00[3];
};
struct Object_14097C770_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097CA50
{
    void* _unk0x00[3];
};
struct Object_14097CA50_1
{
    void* _unk0x00[6];
};
struct Object_14097CA50_2
{
    void* _unk0x00[3];
};
struct Object_14097CA50_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097CD00
{
    void* _unk0x00[3];
};
struct Object_14097CD00_1
{
    void* _unk0x00[6];
};
struct Object_14097CD00_2
{
    void* _unk0x00[3];
};
struct Object_14097CD00_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14097E110
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x13C];
};
struct Object_14097E1B0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_14097E1B0_1
{
    unsigned int n00;                   // 0x00
};
struct Object_14097E2B0
{
    char _unk0x00[0xC];
    unsigned char n2C;                  // 0xC
};
struct Object_14097E320
{
    char _unk0x00[0x8];
    unsigned char n2C;                  // 0x8
};
struct Object_14097E390
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14097E400
{
    char _unk0x00[0xC0];
    unsigned char nC0;                  // 0xC0
};
struct Object_14097E470
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_14097E5C0
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_14097E640
{
    char _unk0x00[0xE8];
    unsigned char n30;                  // 0xE8
};
struct Object_14097E6B0
{
    char _unk0x00[0x22];
    unsigned char n30;                  // 0x22
};
struct Object_14097E790
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14097E800
{
    char _unk0x00[0xC8];
    unsigned char n1C0;                 // 0xC8
};
struct Object_14097E880
{
    char _unk0x00[0x48];
    unsigned char n30;                  // 0x48
};
struct Object_14097E960
{
    char _unk0x00[0x1CC];
    unsigned char n1C0;                 // 0x1CC
};
struct Object_14097EA50
{
    char _unk0x00[0x144];
};
struct Object_14097EAC0
{
    char _unk0x00[0x15C];
    unsigned char n1C0;                 // 0x15C
};
struct Object_140980300
{
    char _unk0x00[0x58];
    unsigned char n58;                 // 0x58
};
struct Object_140980780
{
    char _unk0x00[0xC];
};
struct Object_140980810
{
    char _unk0x00[0xC0];
};
struct Object_140980840
{
    char _unk0x00[0x2C];
};
struct Object_1409808D0
{
    char _unk0x00[0x1C0];
};
struct Object_140980900
{
    char _unk0x00[0xE8];
};
struct Object_140980930
{
    char _unk0x00[0x22];
};
struct Object_140980990
{
    char _unk0x00[0x30];
};
struct Object_140980A50
{
    char _unk0x00[0x1CC];
};
struct Object_140980A80
{
    char _unk0x00[0x160];
};
struct Object_140980AB0
{
    char _unk0x00[0x144];
};
struct Object_140980AE0
{
    char _unk0x00[0x15C];
};
struct Object_140980B40
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140980B40_1
{
    int _unk0x00[3];
};
struct Object_140980C60
{
    char _unk0x00[0x20];
};
struct Object_140980CF0
{
    char _unk0x00[0xC0];
};
struct Object_140980D80
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140980D80_1
{
    int _unk0x00[11];
};
struct Object_140980F30
{
    char _unk0x00[0x1C0];
};
struct Object_140980FC0
{
    char _unk0x00[0xE8];
};
struct Object_140981050
{
    char _unk0x00[0x22];
};
struct Object_140981170
{
    char _unk0x00[0x30];
};
struct Object_140981290
{
    char _unk0x00[0x48];
};
struct Object_1409813B0
{
    char _unk0x00[0x1CC];
};
struct Object_140981440
{
    char _unk0x00[0x160];
};
struct Object_1409814D0
{
    char _unk0x00[0x144];
};
struct Object_140981560
{
    char _unk0x00[0x15C];
};
struct Object_140981750
{
    char _unk0x00[0x58];
};
struct Object_140981750_1
{
    char _unk0x00[0x58];
};
struct Object_140981800
{
    char _unk0x00[0xC];
    unsigned char n06;                  // 0x06
};
struct Object_140981800_1
{
    char _unk0x00[0xC];
    unsigned char n06;                  // 0x06
};
struct Object_140981800_2
{
    char _unk0x00[0xC];
};
struct Object_140981970
{
    char _unk0x00[0xC0];
    unsigned char n06;                  // 0x06
};
struct Object_140981970_1
{
    char _unk0x00[0xC0];
    unsigned char n06;                  // 0x06
};
struct Object_140981970_2
{
    char _unk0x00[0xC0];
};
struct Object_1409819F0
{
    char _unk0x00[0x2C];
    unsigned char n06;                  // 0x06
};
struct Object_1409819F0_1
{
    char _unk0x00[0x2C];
    unsigned char n06;                  // 0x06
};
struct Object_1409819F0_2
{
    char _unk0x00[0x2C];
};
struct Object_140981BF0
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_140981BF0_1
{
    char _unk0x00[0xE8];
    unsigned char nE8;                  // 0xE8
};
struct Object_140981BF0_2
{
    void* _unk0x00[29];
};
struct Object_140981C70
{
    char _unk0x00[0x22];
    unsigned char n06;                  // 0x06
};
struct Object_140981C70_1
{
    char _unk0x00[0x22];
    unsigned char n06;                  // 0x06
};
struct Object_140981C70_2
{
    char _unk0x00[0x22];
};
struct Object_140981D70
{
    char _unk0x00[0x30];
    unsigned char n06;                  // 0x06
};
struct Object_140981D70_1
{
    char _unk0x00[0x30];
    unsigned char n06;                  // 0x06
};
struct Object_140981D70_2
{
    char _unk0x00[0x30];
};
struct Object_140981F70
{
    char _unk0x00[0x1CC];
    unsigned char n06;                  // 0x06
};
struct Object_140981F70_1
{
    char _unk0x00[0x1CC];
    unsigned char n06;                  // 0x06
};
struct Object_140981F70_2
{
    char _unk0x00[0x1CC];
};
struct Object_140981FF0
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_140981FF0_1
{
    char _unk0x00[0x160];
    unsigned char n160;                 // 0x160
};
struct Object_140981FF0_2
{
    void* _unk0x00[44];
};
struct Object_1409820F0
{
    char _unk0x00[0x144];
    unsigned char n06;                  // 0x06
};
struct Object_1409820F0_1
{
    char _unk0x00[0x144];
    unsigned char n06;                  // 0x06
};
struct Object_1409820F0_2
{
    char _unk0x00[0x144];
};
struct Object_140982170
{
    char _unk0x00[0x15C];
    unsigned char n06;                  // 0x06
};
struct Object_140982170_1
{
    char _unk0x00[0x15C];
    unsigned char n06;                  // 0x06
};
struct Object_140982170_2
{
    char _unk0x00[0x15C];
};
struct Object_140982870
{
    long long _unk0x00[56];
};
struct Object_1409828D0
{
    int _unk0x00[35];
};
struct Object_140982930
{
    long long _unk0x00[9];
};
struct Object_140983C10
{
    Object_140983C10_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140983C10_1
{
    char _unk0x00[0x58];
};
struct Object_140984050
{
    char _unk0x00[2];
    unsigned char n02;                  // 0x02
};
struct Object_140984050_1
{
    void* _unk0x00[4];
};
struct Object_1409848B0
{
    int _unk0x00[3];
};
struct Object_1409849A0
{
    long long _unk0x00[4];
};
struct Object_140984A10
{
    char _unk0x00[0xC0];
};
struct Object_140984A10_1
{
    char _unk0x00[0xC0];
};
struct Object_140984A90
{
    char _unk0x00[0x2C];
};
struct Object_140984A90_1
{
    char _unk0x00[0x2C];
};
struct Object_140984C10
{
    void* _unk0x00[56];
};
struct Object_140984C90
{
    char _unk0x00[0xE8];
};
struct Object_140984C90_1
{
    char _unk0x00[0xE8];
};
struct Object_140984D10
{
    char _unk0x00[0x22];
};
struct Object_140984D10_1
{
    char _unk0x00[0x22];
};
struct Object_140984E10
{
    char _unk0x00[0x30];
};
struct Object_140984E10_1
{
    char _unk0x00[0x30];
};
struct Object_140984F10
{
    char _unk0x00[0x48];
};
struct Object_140984F10_1
{
    char _unk0x00[0x48];
};
struct Object_140985010
{
    char _unk0x00[0x1CC];
};
struct Object_140985010_1
{
    char _unk0x00[0x1CC];
};
struct Object_140985110
{
    int _unk0x00[81];
};
struct Object_140985190
{
    int _unk0x00[87];
};
struct Object_140986250
{
    char _unk0x00[0x12C];
    unsigned char n12C;                 // 0x12C
};
struct Object_140986250_1
{
    long long _unk0x00[44];
};
struct Object_140986250_2
{
    void* p00;                          // 0x00
};
struct Object_140986470
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140986470_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140989FE0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_140989FE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
};
struct Object_14098A050
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_14098A0D0
{
    char _unk0x00[0x104];
    int n104;                               // 0x104
    int n108;                               // 0x108
};
struct Object_14098A110
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Object_14098A170
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14098A1F0
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};
struct Object_14098A210
{
    int _unk0x00[75];
};
struct Object_14098A210_1
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};
struct Object_14098AAA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    unsigned char n38;                      // 0x38
};
struct Object_14098C3F0
{
    char _unk0x00[0xC];
};
struct Object_14098C480
{
    char _unk0x00[0xC0];
};
struct Object_14098C4B0
{
    char _unk0x00[0x2C];
};
struct Object_14098C540
{
    char _unk0x00[0x1C0];
};
struct Object_14098C570
{
    char _unk0x00[0xE8];
};
struct Object_14098C5A0
{
    char _unk0x00[0x22];
};
struct Object_14098C660
{
    char _unk0x00[0x48];
};
struct Object_14098C6C0
{
    char _unk0x00[0x1CC];
};
struct Object_14098C6F0
{
    char _unk0x00[0x160];
};
struct Object_14098C720
{
    char _unk0x00[0x144];
};
struct Object_14098C750
{
    char _unk0x00[0x15C];
};
struct Object_14098CAC0
{
    char _unk0x00[0xC0];
};
struct Object_14098D390
{
    char _unk0x00[0xFC];
    unsigned short nFC;                 // 0xFC
    char _unk0xFE[0x27];
    unsigned char n125;                 // 0x125
    unsigned char n126;                 // 0x126
    unsigned char n127;                 // 0x127
    unsigned char n128;                 // 0x128
    unsigned char n129;                 // 0x129
    unsigned char n12A;                 // 0x12A
    char _unk0x12B[0x3];
    short n12E;                         // 0x12E
};
struct Object_14098D390_1
{
    void* _unk0x00[4];
};
struct Object_14098D390_2
{
    long long _unk0x00[12];
};
struct Object_14098D390_3
{
    void* p00;                          // 0x00
};
struct Object_14098D710
{
    char _unk0x00[0x144];
};
struct Object_14098D780
{
    char _unk0x00[0x20];
};
struct Object_14098DB20
{
    char _unk0x00[0x22];
};
struct Object_14098DB60
{
    char _unk0x00[0x8];
};
struct Object_14098DE30
{
    char _unk0x00[0xC];
};
struct Object_14098DE70
{
    char _unk0x00[0x15C];
};
struct Object_14098E050
{
    char _unk0x00[0x1C0];
};
struct Object_14098E400
{
    char _unk0x00[0x1CC];
};
struct Object_14098E490
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_14098E4E0
{
    char _unk0x00[0x48];
};
struct Object_14098E5F0
{
    char _unk0x00[0x2C];
};
struct Object_14098F360
{
    void* p00;                          // 0x00
    Object_14098F360_1* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_14098F360_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14098F810
{
    char _unk0x00[0xE8];
};
struct Object_14098F950
{
    char _unk0x00[0x30];
};
struct Object_14099A3E0_1
{
    void sub_000000014099F3A0(void*);   // 0x000000014099F3A0
    void* _unk0x00[1];
};
struct Reported
{
    char n00;                               // 0x00
    char aUnknown01[7];                     // 0x01
    char n08;                               // 0x08
    char _unk0x09[0x47];
    char n50;                               // 0x50
};
struct Reported_in6C840
{
    char aUnknown00[2];
    char n02;
};
struct Vector_14040E610
{
    Element_14040E610& operator[](unsigned long long);   // 0x000000014040E610
    void* _unk0x00[1];
};
struct Vector_140505520
{
    Element_140505520& operator[](unsigned long long);   // 0x0000000140505520
    void* _unk0x00[1];
};
struct Vector_14067A820
{
    Element_14067A820& operator[](unsigned long long);   // 0x000000014067A820
    void* _unk0x00[1];
};
struct Vector_140867F50
{
    Element_140867F50& operator[](unsigned long long);   // 0x0000000140867F50
    void* _unk0x00[1];
};
struct Vector_14098BA20
{
    Element_14098BA20& operator[](unsigned long long);   // 0x000000014098BA20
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
struct sub_0000000140998FE0_Vector
{
    void sub_0000000140998FE0();   // 0x0000000140998FE0
    void* _unk0x00[1];
};
struct sub_0000000140999280_Vector
{
    void sub_0000000140999280();   // 0x0000000140999280
    void* _unk0x00[1];
};
struct sub_00000001409992E0_Vector
{
    void sub_00000001409992E0();   // 0x00000001409992E0
    void* _unk0x00[1];
};
struct sub_0000000140999340_Vector
{
    void sub_0000000140999340();   // 0x0000000140999340
    void* _unk0x00[1];
};
struct sub_00000001409993A0_Vector
{
    void sub_00000001409993A0();   // 0x00000001409993A0
    void* _unk0x00[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149993868[];   // 0x0000000149993868
extern char g_00000001499937E8[];   // 0x00000001499937E8


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void sub_0000000140989720(void*, std::initializer_list<Element_140975810>, void*, void*, void*, void*);   // 0x0000000140989720

static int sub_000000014096ECA0(Object_14096ECA0* pArg1, Object_14096ECA0_1* pArg2);
static void sub_0000000140979650(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);
static void sub_0000000140979960(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);
static void* sub_0000000140986470(Object_140986470_1* pArg1, void* pArg2, Object_140986470* pArg3, unsigned char nArg4);
float sub_000000014098D390(Object_14098D390_3* pArg1, Object_14098D390* pArg2);
static int sub_000000014098DF00(void* pUnused, const int* pValue);
void sub_000000014098E490(Object_14098E490** pArg1, ...);
void sub_000000014098F360(Object_14098F360* pArg1, ...);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x000000014095E190
int sub_000000014095E190(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT(!sub_0000000140880B60((unsigned char*)&pLocal1->tbl15E8), "!dataTable->magicItemModsDataTblDesc.itemMods.empty()");
    if (nArg2 <= 0 || (unsigned long long)(long long)nArg2 > (unsigned long long)((void*)pLocal1->tbl15E8.size()))
        return 0;
    return ((int)(long long)&pLocal1->tbl15E8[(long long)(nArg2 - 1)]);
}

// 0x000000014095E250
bool sub_000000014095E250(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->tbl15A0.size()))
        return false;
    Object_14095E250* pLocal2 = &((Object_14095E250*)((void*)pLocal1->tbl15A0.data()))[nArg2];
    return pLocal2 >= (*(Object_14095E250**)&pLocal1->p15B8) && pLocal2 < (*(Object_14095E250**)&pLocal1->p15C0);
}

// 0x000000014095E310
bool sub_000000014095E310(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->tbl15A0.size()))
        return false;
    Object_14095E310* pLocal2 = &((Object_14095E310*)((void*)pLocal1->tbl15A0.data()))[nArg2];
    return pLocal2 >= (*(Object_14095E310**)&pLocal1->p15C0) && pLocal2 < (*(Object_14095E310**)&pLocal1->p15C8);
}

// 0x000000014095E3D0
bool sub_000000014095E3D0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->tbl15A0.size()))
        return false;
    Object_14095E3D0* pLocal2 = &((Object_14095E3D0*)((void*)pLocal1->tbl15A0.data()))[nArg2];
    return pLocal2 >= (*(Object_14095E3D0**)&pLocal1->p15C8);
}

// 0x000000014095E480
void sub_000000014095E480(unsigned char nArg1, unsigned int nArg2)
{
    Object_14095E480* pLocal1 = (Object_14095E480*)DataTablesGetInstance(nArg1);
#line 2114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)nArg2 < ((void*)((D2DataTablesStrc*)pLocal1)->runewordUICategoryTbl.size()), "size_t(nIndex) < dataTable->runewordUICategoryTbl.size()");
    ((int)(long long)&((D2DataTablesStrc*)pLocal1)->runewordUICategoryTbl[(unsigned long long)nArg2]);
}

// 0x000000014095E520
unsigned char sub_000000014095E520(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2 = sub_00000001419D9380(pLocal1->p1318, pArg2, 0);
    if (nLocal2 > 0 && nLocal2 < DataTablesGetNumItemUICategories(nArg1))
        return (unsigned char)nLocal2;
    else
        return 0;
}

// 0x000000014095E590
void* sub_000000014095E590(unsigned char nArg1, int nIndex)
{
#line 2037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT(nIndex >= 0);
    if (nIndex <= 0 || nIndex > DataTablesGetNumItemUICategories(nArg1))
        return nullptr;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return ((void*)&pLocal1->tbl1300[nIndex]);
}

// 0x000000014095E630
void* sub_000000014095E630(void* pArg1, unsigned char nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg2);
    Object_14095E630 tLocal2;
    sub_0000000140989200(&tLocal2);
    Object_1409998F0_1* pLocal3 = (Object_1409998F0_1*)((unsigned char*)&pLocal1->tbl1300);
    Object_14095E630_1* pLocal4 = (Object_14095E630_1*)sub_0000000140998A60(pLocal3);
    for (Object_14095E630_1* pLocal5 = (Object_14095E630_1*)sub_00000001409998F0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_14095E630_1* pLocal6 = pLocal4;
        if (Byte(pLocal6->n09) == Byte(0))
        {
            unsigned char nLocal7 = pLocal6->n00;
            sub_000000014099D130(&tLocal2, &nLocal7);
        }
    }
    sub_00000001409891A0(pArg1, sub_0000000140984670(&tLocal2));
    sub_000000014098A9E0(&tLocal2);
    return pArg1;
}

// 0x000000014095E740
void* sub_000000014095E740(unsigned char nArg1)
{
    Object_14095E740* pLocal1 = (Object_14095E740*)DataTablesGetInstance(nArg1);
    return &pLocal1->n1300;
}

// 0x000000014095E770
bool sub_000000014095E770(Object_14095E770* pArg1)
{
    return Byte(pArg1->n09) == Byte(0);
}

// 0x000000014095E7B0
const D2RareAffixTable* DATATBLS_GetRareAffixTable(unsigned char nDataSet)
{
    return (D2RareAffixTable*)&DataTablesGetInstance(nDataSet)->tbl1618;
}

// 0x000000014095E7E0
int sub_000000014095E7E0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 <= 0 || (unsigned long long)(long long)nArg2 > (unsigned long long)((void*)pLocal1->tbl1618.size()))
        return 0;
    return ((int)(long long)&pLocal1->tbl1618[(long long)(nArg2 - 1)]);
}

// 0x000000014095E860
void* sub_000000014095E860(unsigned char nArg1)
{
    Object_14095E860* pLocal1 = (Object_14095E860*)DataTablesGetInstance(nArg1);
    return &pLocal1->n1640;
}

// 0x000000014095E890
int sub_000000014095E890(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 == -1 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->tbl1640.size()))
        return 0;
    return ((int)(long long)&pLocal1->tbl1640[nArg2]);
}

// 0x000000014095E910
void* sub_000000014095E910(unsigned char nArg1)
{
    Object_14095E910* pLocal1 = (Object_14095E910*)DataTablesGetInstance(nArg1);
    return &pLocal1->n1688;
}

// 0x000000014095E940
int sub_000000014095E940(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 == -1 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->tbl1688.size()))
        return 0;
    return ((int)(long long)&pLocal1->tbl1688[nArg2]);
}

// 0x000000014095E9C0
void* sub_000000014095E9C0(unsigned char nArg1)
{
    Object_14095E9C0* pLocal1 = (Object_14095E9C0*)DataTablesGetInstance(nArg1);
    return &pLocal1->n16A0;
}

// 0x000000014095E9F0
void* DATATBLS_GetItemRatioTxtRecord(unsigned char nArg1, int nArg2, unsigned char nArg3, unsigned short wVersion)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    long long nLocal2 = -1;
    int nLocal3 = -1;
    int nLocal4 = sub_0000000140A414E0(nArg1, nArg2);
    int nLocal5 = sub_0000000140A41790(nArg1, nArg2);
#line 1434 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT(wVersion == ITEMS_PRE_EXPANSION_VERSION || wVersion == ITEMS_EXPANSION_VERSION_BASE);
    for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)((void*)pLocal1->tbl16A0.size()); ++nLocal6)
    {
        Object_14095E9F0* pLocal8 = (Object_14095E9F0*)((void*)&pLocal1->tbl16A0[nLocal6]);
        if (nLocal4 != pLocal8->n43)
            continue;
        if (nLocal5 != pLocal8->n42)
            continue;
        if (pLocal8->n40 > wVersion)
            continue;
        if (pLocal8->n40 >= nLocal3)
        {
            nLocal3 = pLocal8->n40;
            nLocal2 = nLocal6;
        }
    }
    if (nLocal2 == -1)
        return nullptr;
    return ((void*)&pLocal1->tbl16A0[nLocal2]);
}

// 0x000000014095EB90
void* sub_000000014095EB90(unsigned char nArg1)
{
    Object_14095EB90* pLocal1 = (Object_14095EB90*)DataTablesGetInstance(nArg1);
    return &pLocal1->n16B8;
}

// 0x000000014095EBC0
void* sub_000000014095EBC0(unsigned char nArg1)
{
    Object_14095EBC0* pLocal1 = (Object_14095EBC0*)DataTablesGetInstance(nArg1);
    return &pLocal1->n1860;
}

// 0x000000014095EBF0
void* sub_000000014095EBF0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 2359 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT(nArg2 > 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)((void*)pLocal1->runeWords.size()), "nIndex > 0 && size_t(nIndex) < dataTable->runeWordsTblDesc.runeWords.size()");
    return ((void*)&pLocal1->runeWords[nArg2]);
}

// 0x000000014095EC90
void* sub_000000014095EC90(unsigned char nArg1, int nArg2, void* pArg3)
{
#line 2347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "nIndex >= 0");
    Object_14095EC90* pLocal1 = (Object_14095EC90*)DataTablesGetInstance(nArg1);
    if (((void*)((D2DataTablesStrc*)pLocal1)->runeWords.size()) <= (void*)(long long)nArg2)
    {
        void* pLocal2 = &pLocal1->n1860;
        sub_000000014099FBC0(pLocal2, (void*)(long long)(nArg2 + 1));
    }
    return memcpy(((void*)&((D2DataTablesStrc*)pLocal1)->runeWords[nArg2]), pArg3, 232);
}

// 0x000000014095ED60
void* sub_000000014095ED60(unsigned char nArg1)
{
    Object_14095ED60* pLocal1 = (Object_14095ED60*)DataTablesGetInstance(nArg1);
    return &pLocal1->n1658;
}

// 0x000000014095ED90
void* sub_000000014095ED90(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 == -1 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->tbl1658.size()))
        return nullptr;
    return ((void*)&pLocal1->tbl1658[nArg2]);
}

// 0x000000014095EE10
void* sub_000000014095EE10(unsigned char nArg1)
{
    Object_14095EE10* pLocal1 = (Object_14095EE10*)DataTablesGetInstance(nArg1);
    return &pLocal1->n1670;
}

// 0x000000014095EE40
int sub_000000014095EE40(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg2 == -1 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->tbl1670.size()))
        return 0;
    return ((int)(long long)&pLocal1->tbl1670[nArg2]);
}

// 0x000000014095EEC0
void sub_000000014095EEC0()
{
    void* pLocal1 = (void*)"data\\hd\\items\\ArmorComponentPresets.json";
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(3);
    if (!pLocal2)
        return;
    Object_14095EEC0* pLocal3 = (Object_14095EEC0*)((unsigned char*)&pLocal2->tbl15A0);
    if (pLocal3)
    {
        Object_14095EEC0_1 tLocal4;
        sub_0000000140989170(&tLocal4);
        void* pLocal5;
        sub_0000000140986CD0(&pLocal5, &tLocal4);
        Object_14095EEC0_2 tLocal6;
        sub_0000000140983F60(&tLocal6, pLocal3->p20, pLocal3->p28, pLocal5);
        sub_0000000142B1BE20(pLocal1, &tLocal4);
        sub_000000014098A9C0(&tLocal4);
    }
}

// 0x000000014095EF90
void sub_000000014095EF90(unsigned char nArg1)
{
    Object_14095EF90* pLocal1 = (Object_14095EF90*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"code", 10, 0, 128, &pLocal1->p220},
        {"namestr", 24, 0, 252, (void*)sub_0000000140924FB0},
        {"version", 3, 0, 254, nullptr},
        {"compactsave", 6, 0, 339, nullptr},
        {"type", 15, 0, 302, &pLocal1->n1340},
        {"type2", 15, 0, 304, &pLocal1->n1340},
        {"hit class", 13, 0, 332, &pLocal1->n98},
        {"gemapplytype", 4, 0, 334, nullptr},
        {"levelreq", 4, 0, 335, nullptr},
        {"magic lvl", 4, 0, 336, nullptr},
        {"auto prefix", 3, 0, 256, nullptr},
        {"gamble cost", 2, 0, 220, nullptr},
        {"alternategfx", 9, 0, 144, nullptr},
        {"spawnable", 4, 0, 323, nullptr},
        {"DropConditionCalc", 28, 0, 260, (void*)sub_0000000140AE7F30},
        {"rarity", 4, 0, 268, nullptr},
        {"level", 4, 0, 269, nullptr},
        {"ShowLevel", 4, 0, 270, nullptr},
        {"mindam", 6, 0, 271, nullptr},
        {"maxdam", 6, 0, 272, nullptr},
        {"2handmindam", 6, 0, 275, nullptr},
        {"2handmaxdam", 6, 0, 276, nullptr},
        {"minmisdam", 4, 0, 273, nullptr},
        {"maxmisdam", 4, 0, 274, nullptr},
        {"minac", 2, 0, 212, nullptr},
        {"maxac", 2, 0, 216, nullptr},
        {"block", 6, 0, 288, nullptr},
        {"rangeadder", 6, 0, 277, nullptr},
        {"speed", 2, 0, 224, nullptr},
        {"strbonus", 3, 0, 278, nullptr},
        {"dexbonus", 3, 0, 280, nullptr},
        {"reqstr", 3, 0, 282, nullptr},
        {"reqdex", 3, 0, 284, nullptr},
        {"invwidth", 4, 0, 286, nullptr},
        {"invheight", 4, 0, 287, nullptr},
        {"stackable", 4, 0, 322, nullptr},
        {"minstack", 2, 0, 236, nullptr},
        {"maxstack", 2, 0, 240, nullptr},
        {"spawnstack", 2, 0, 244, nullptr},
        {"flippyfile", 1, 31, 0, nullptr},
        {"invfile", 1, 31, 32, nullptr},
        {"uniqueinvfile", 1, 31, 64, nullptr},
        {"setinvfile", 1, 31, 96, nullptr},
        {"durability", 6, 0, 289, nullptr},
        {"nodurability", 4, 0, 290, nullptr},
        {"missile", 6, 0, 291, nullptr},
        {"component", 4, 0, 292, nullptr},
        {"cost", 2, 0, 232, nullptr},
        {"normcode", 9, 0, 132, nullptr},
        {"ubercode", 9, 0, 136, nullptr},
        {"ultracode", 9, 0, 140, nullptr},
        {"wclass", 9, 0, 200, nullptr},
        {"2handedwclass", 9, 0, 204, nullptr},
        {"1or2handed", 6, 0, 333, nullptr},
        {"BetterGem", 9, 0, 196, nullptr},
        {"rArm", 6, 0, 293, nullptr},
        {"lArm", 6, 0, 294, nullptr},
        {"torso", 6, 0, 295, nullptr},
        {"legs", 6, 0, 296, nullptr},
        {"rspad", 6, 0, 297, nullptr},
        {"lspad", 6, 0, 298, nullptr},
        {"2handed", 6, 0, 299, nullptr},
        {"useable", 4, 0, 300, nullptr},
        {"subtype", 6, 0, 306, nullptr},
        {"dropsound", 22, 0, 308, &pLocal1->n4F8},
        {"dropsfxframe", 4, 0, 312, nullptr},
        {"usesound", 22, 0, 310, &pLocal1->n4F8},
        {"unique", 4, 0, 313, nullptr},
        {"quest", 4, 0, 314, nullptr},
        {"questdiffcheck", 4, 0, 315, nullptr},
        {"transparent", 4, 0, 316, nullptr},
        {"transtbl", 4, 0, 317, nullptr},
        {"lightradius", 4, 0, 319, nullptr},
        {"belt", 4, 0, 320, nullptr},
        {"autobelt", 4, 0, 321, nullptr},
        {"missiletype", 3, 0, 258, nullptr},
        {"spellicon", 6, 0, 324, nullptr},
        {"durwarning", 4, 0, 325, nullptr},
        {"qntwarning", 4, 0, 326, nullptr},
        {"hasinv", 6, 0, 327, nullptr},
        {"gemsockets", 6, 0, 328, nullptr},
        {"gemoffset", 2, 0, 248, nullptr},
        {"pSpell", 2, 0, 148, nullptr},
        {"state", 22, 0, 152, &pLocal1->n2A8},
        {"cstate1", 22, 0, 154, &pLocal1->n2A8},
        {"cstate2", 22, 0, 156, &pLocal1->n2A8},
        {"len", 28, 0, 176, (void*)sub_0000000140AE7E10},
        {"stat1", 22, 0, 158, &pLocal1->n1270},
        {"calc1", 28, 0, 164, (void*)sub_0000000140AE7E10},
        {"stat2", 22, 0, 160, &pLocal1->n1270},
        {"calc2", 28, 0, 168, (void*)sub_0000000140AE7E10},
        {"stat3", 22, 0, 162, &pLocal1->n1270},
        {"calc3", 28, 0, 172, (void*)sub_0000000140AE7E10},
        {"spelldesc", 4, 0, 180, nullptr},
        {"spelldescstr", 24, 0, 182, (void*)sub_0000000140924FB0},
        {"spelldescstr2", 24, 0, 184, (void*)sub_0000000140924FB0},
        {"spelldesccalc", 28, 0, 188, (void*)sub_0000000140AE7E10},
        {"spelldesccolor", 4, 0, 192, nullptr},
        {"SkipName", 4, 0, 340, nullptr},
        {"bitfield1", 2, 0, 228, nullptr},
        {"CharsiMin", 4, 0, 345, nullptr},
        {"CharsiMax", 4, 0, 362, nullptr},
        {"CharsiMagicMin", 4, 0, 379, nullptr},
        {"CharsiMagicMax", 4, 0, 396, nullptr},
        {"CharsiMagicLvl", 4, 0, 413, nullptr},
        {"GheedMin", 4, 0, 344, nullptr},
        {"GheedMax", 4, 0, 361, nullptr},
        {"GheedMagicMin", 4, 0, 378, nullptr},
        {"GheedMagicMax", 4, 0, 395, nullptr},
        {"GheedMagicLvl", 4, 0, 412, nullptr},
        {"AkaraMin", 4, 0, 343, nullptr},
        {"AkaraMax", 4, 0, 360, nullptr},
        {"AkaraMagicMin", 4, 0, 377, nullptr},
        {"AkaraMagicMax", 4, 0, 394, nullptr},
        {"AkaraMagicLvl", 4, 0, 411, nullptr},
        {"FaraMin", 4, 0, 346, nullptr},
        {"FaraMax", 4, 0, 363, nullptr},
        {"FaraMagicMin", 4, 0, 380, nullptr},
        {"FaraMagicMax", 4, 0, 397, nullptr},
        {"FaraMagicLvl", 4, 0, 414, nullptr},
        {"LysanderMin", 4, 0, 347, nullptr},
        {"LysanderMax", 4, 0, 364, nullptr},
        {"LysanderMagicMin", 4, 0, 381, nullptr},
        {"LysanderMagicMax", 4, 0, 398, nullptr},
        {"LysanderMagicLvl", 4, 0, 415, nullptr},
        {"DrognanMin", 4, 0, 348, nullptr},
        {"DrognanMax", 4, 0, 365, nullptr},
        {"DrognanMagicMin", 4, 0, 382, nullptr},
        {"DrognanMagicMax", 4, 0, 399, nullptr},
        {"DrognanMagicLvl", 4, 0, 416, nullptr},
        {"HratliMin", 4, 0, 349, nullptr},
        {"HratliMax", 4, 0, 366, nullptr},
        {"HratliMagicMin", 4, 0, 383, nullptr},
        {"HratliMagicMax", 4, 0, 400, nullptr},
        {"HratliMagicLvl", 4, 0, 417, nullptr},
        {"AlkorMin", 4, 0, 350, nullptr},
        {"AlkorMax", 4, 0, 367, nullptr},
        {"AlkorMagicMin", 4, 0, 384, nullptr},
        {"AlkorMagicMax", 4, 0, 401, nullptr},
        {"AlkorMagicLvl", 4, 0, 418, nullptr},
        {"OrmusMin", 4, 0, 351, nullptr},
        {"OrmusMax", 4, 0, 368, nullptr},
        {"OrmusMagicMin", 4, 0, 385, nullptr},
        {"OrmusMagicMax", 4, 0, 402, nullptr},
        {"OrmusMagicLvl", 4, 0, 419, nullptr},
        {"ElzixMin", 4, 0, 352, nullptr},
        {"ElzixMax", 4, 0, 369, nullptr},
        {"ElzixMagicMin", 4, 0, 386, nullptr},
        {"ElzixMagicMax", 4, 0, 403, nullptr},
        {"ElzixMagicLvl", 4, 0, 420, nullptr},
        {"AshearaMin", 4, 0, 353, nullptr},
        {"AshearaMax", 4, 0, 370, nullptr},
        {"AshearaMagicMin", 4, 0, 387, nullptr},
        {"AshearaMagicMax", 4, 0, 404, nullptr},
        {"AshearaMagicLvl", 4, 0, 421, nullptr},
        {"CainMin", 4, 0, 354, nullptr},
        {"CainMax", 4, 0, 371, nullptr},
        {"CainMagicMin", 4, 0, 388, nullptr},
        {"CainMagicMax", 4, 0, 405, nullptr},
        {"CainMagicLvl", 4, 0, 422, nullptr},
        {"HalbuMin", 4, 0, 355, nullptr},
        {"HalbuMax", 4, 0, 372, nullptr},
        {"HalbuMagicMin", 4, 0, 389, nullptr},
        {"HalbuMagicMax", 4, 0, 406, nullptr},
        {"HalbuMagicLvl", 4, 0, 423, nullptr},
        {"JamellaMin", 4, 0, 356, nullptr},
        {"JamellaMax", 4, 0, 373, nullptr},
        {"JamellaMagicMin", 4, 0, 390, nullptr},
        {"JamellaMagicMax", 4, 0, 407, nullptr},
        {"JamellaMagicLvl", 4, 0, 424, nullptr},
        {"MalahMin", 4, 0, 357, nullptr},
        {"MalahMax", 4, 0, 374, nullptr},
        {"MalahMagicMin", 4, 0, 391, nullptr},
        {"MalahMagicMax", 4, 0, 408, nullptr},
        {"MalahMagicLvl", 4, 0, 425, nullptr},
        {"LarzukMin", 4, 0, 358, nullptr},
        {"LarzukMax", 4, 0, 375, nullptr},
        {"LarzukMagicMin", 4, 0, 392, nullptr},
        {"LarzukMagicMax", 4, 0, 409, nullptr},
        {"LarzukMagicLvl", 4, 0, 426, nullptr},
        {"AnyaMin", 4, 0, 359, nullptr},
        {"AnyaMax", 4, 0, 376, nullptr},
        {"AnyaMagicMin", 4, 0, 393, nullptr},
        {"AnyaMagicMax", 4, 0, 410, nullptr},
        {"AnyaMagicLvl", 4, 0, 427, nullptr},
        {"Transmogrify", 6, 0, 329, nullptr},
        {"TMogType", 9, 0, 208, nullptr},
        {"TMogMin", 6, 0, 330, nullptr},
        {"TMogMax", 6, 0, 331, nullptr},
        {"Transform", 4, 0, 337, nullptr},
        {"InvTrans", 4, 0, 338, nullptr},
        {"PermStoreItem", 4, 0, 436, nullptr},
        {"multibuy", 4, 0, 437, nullptr},
        {"NightmareUpgrade", 9, 0, 428, nullptr},
        {"HellUpgrade", 9, 0, 432, nullptr},
        {"Nameable", 4, 0, 341, nullptr},
        {"EventItem", 4, 0, 342, nullptr},
        {"diablocloneweight", 2, 0, 440, nullptr},
        {"UICatOverride", 23, 0, 444, &pLocal1->n1318},
        {"AdvancedStashStackable", 4, 0, 445, nullptr},
        {"UsageConditionCalc", 28, 0, 264, (void*)sub_0000000140AE7E10},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p220 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 285);
    Object_14095EF90_1 tLocal2;
    sub_000000014097AF40(&tLocal2, nArg1, (void*)"weapons", aLocal3);
    Object_14095EF90_2 tLocal4;
    sub_000000014097AF40(&tLocal4, nArg1, (void*)"armor", aLocal3);
    Object_14095EF90_3 tLocal5;
    sub_000000014097AF40(&tLocal5, nArg1, (void*)"misc", aLocal3);
    void* pLocal6 = &pLocal1->n15A0;
    ((Object_14099A3E0_1*)pLocal6)->sub_000000014099F3A0((char*)((char*)sub_00000001409A1B90(&tLocal2) + (long long)sub_00000001409A1B90(&tLocal4)) + (long long)sub_00000001409A1B90(&tLocal5));
    void* pLocal7 = sub_00000001409994E0(&pLocal1->n15A0);
    pLocal1->p15B8 = pLocal7;
    void* pLocal8 = sub_00000001409A1B90(&tLocal2);
    void* pLocal9 = sub_00000001409994E0(&tLocal2);
    pLocal7 = sub_0000000140982870(pLocal7, pLocal9, (unsigned long long)pLocal8);
    pLocal1->p15C0 = pLocal7;
    void* pLocal10 = sub_00000001409A1B90(&tLocal4);
    void* pLocal11 = sub_00000001409994E0(&tLocal4);
    pLocal7 = sub_0000000140982870(pLocal7, pLocal11, (unsigned long long)pLocal10);
    pLocal1->p15C8 = pLocal7;
    void* pLocal12 = sub_00000001409A1B90(&tLocal5);
    void* pLocal13 = sub_00000001409994E0(&tLocal5);
    sub_0000000140982870(pLocal7, pLocal13, (unsigned long long)pLocal12);
    sub_0000000140948070(&tLocal5);
    sub_0000000140948070(&tLocal4);
    sub_0000000140948070(&tLocal2);
    if (sub_00000001419D8B10(pLocal1->p220))
    {
        sub_000000014097E110((Object_1405CE7C0_1*)(&pLocal1->n15A0), pLocal1->p220);
    }
    sub_0000000140924FF0(nArg1, (void*)"itemscode", &pLocal1->n228);
    void* pLocal14 = &pLocal1->n15D0;
    sub_000000014099E940(pLocal14, sub_00000001409A1B90(&pLocal1->n15A0));
    int nLocal15 = 0;
    unsigned long long nLocal16 = 0;
    for (; (void*)nLocal16 < sub_00000001409A1B90(&pLocal1->n15A0); ++nLocal16)
    {
        void* pLocal17 = &pLocal1->n15A0;
        D2ItemsTxt* pLocal18 = (D2ItemsTxt*)sub_000000014098BBE0(pLocal17, (void*)nLocal16);
        if (!pLocal18->nVersion)
        {
            void* pLocal19 = &pLocal1->n15D0;
            void* pLocal20 = (void*)(long long)nLocal15;
            ((Object_14095EF90_5*)sub_000000014098B7F0(pLocal19, pLocal20))->n00 = *(unsigned short*)((char*)&nLocal16 + 0);
            ++nLocal15;
        }
    }
}

// 0x00000001409623F0
void sub_00000001409623F0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->hItemIdx);
    sub_0000000140998F80((unsigned char*)&pLocal1->tbl15A0);
    sub_00000001409A0BB0((unsigned char*)&pLocal1->tbl15A0);
    sub_0000000140998C80((unsigned char*)&pLocal1->tbl15D0);
    sub_00000001409A01B0((unsigned char*)&pLocal1->tbl15D0);
    sub_00000001404863D0((unsigned char*)&pLocal1->tbl0228);
    sub_000000014095CA70((unsigned char*)&pLocal1->tbl0228);
}

// 0x00000001409624A0
void sub_00000001409624A0(unsigned char nArg1)
{
    Object_1409624A0* pLocal1 = (Object_1409624A0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 0, nullptr},
        {"spawnable", 4, 0, 84, nullptr},
        {"level", 2, 0, 88, nullptr},
        {"group", 2, 0, 92, nullptr},
        {"version", 3, 0, 34, nullptr},
        {"multiply", 2, 0, 132, nullptr},
        {"add", 2, 0, 136, nullptr},
        {"rare", 4, 0, 100, nullptr},
        {"maxlevel", 2, 0, 96, nullptr},
        {"levelreq", 4, 0, 101, nullptr},
        {"classspecific", 13, 0, 102, &pLocal1->n18},
        {"class", 13, 0, 103, &pLocal1->n18},
        {"classlevelreq", 4, 0, 104, nullptr},
        {"itype1", 15, 0, 106, &pLocal1->n1340},
        {"itype2", 15, 0, 108, &pLocal1->n1340},
        {"itype3", 15, 0, 110, &pLocal1->n1340},
        {"itype4", 15, 0, 112, &pLocal1->n1340},
        {"itype5", 15, 0, 114, &pLocal1->n1340},
        {"itype6", 15, 0, 116, &pLocal1->n1340},
        {"itype7", 15, 0, 118, &pLocal1->n1340},
        {"etype1", 15, 0, 120, &pLocal1->n1340},
        {"etype2", 15, 0, 122, &pLocal1->n1340},
        {"etype3", 15, 0, 124, &pLocal1->n1340},
        {"etype4", 15, 0, 126, &pLocal1->n1340},
        {"etype5", 15, 0, 128, &pLocal1->n1340},
        {"transformcolor", 13, 0, 86, &pLocal1->nD68},
        {"frequency", 4, 0, 130, nullptr},
        {"mod1code", 28, 0, 36, (void*)sub_000000014096EAA0},
        {"mod1param", 28, 0, 40, (void*)sub_000000014096E8C0},
        {"mod1min", 2, 0, 44, nullptr},
        {"mod1max", 2, 0, 48, nullptr},
        {"mod2code", 28, 0, 52, (void*)sub_000000014096EAA0},
        {"mod2param", 28, 0, 56, (void*)sub_000000014096E8C0},
        {"mod2min", 2, 0, 60, nullptr},
        {"mod2max", 2, 0, 64, nullptr},
        {"mod3code", 28, 0, 68, (void*)sub_000000014096EAA0},
        {"mod3param", 28, 0, 72, (void*)sub_000000014096E8C0},
        {"mod3min", 2, 0, 76, nullptr},
        {"mod3max", 2, 0, 80, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409624A0_1 tLocal2;
    sub_000000014097B750(&tLocal2, nArg1, (void*)"MagicSuffix", aLocal3);
    Object_1409624A0_2 tLocal4;
    sub_000000014097B750(&tLocal4, nArg1, (void*)"MagicPrefix", aLocal3);
    Object_1409624A0_3 tLocal5;
    sub_000000014097B750(&tLocal5, nArg1, (void*)"automagic", aLocal3);
    void* pLocal6 = &pLocal1->n15E8;
    sub_000000014099F720(pLocal6, (char*)((char*)sub_000000014068C090(&tLocal2) + (long long)sub_000000014068C090(&tLocal4)) + (long long)sub_000000014068C090(&tLocal5));
    pLocal1->p1600 = ((void*)((D2DataTablesStrc*)pLocal1)->tbl15E8.data());
    void* pLocal7 = sub_000000014068C090(&tLocal2);
    void* pLocal8 = sub_000000014068A280(&tLocal2);
    void* pLocal9 = pLocal1->p1600;
    sub_00000001409828D0(pLocal9, pLocal8, (unsigned long long)pLocal7);
    pLocal1->p1608 = (Object_1409624A0_4*)pLocal1->p1600 + ((long long)sub_000000014068C090(&tLocal2));
    void* pLocal10 = sub_000000014068C090(&tLocal4);
    void* pLocal11 = sub_000000014068A280(&tLocal4);
    void* pLocal12 = pLocal1->p1608;
    sub_00000001409828D0(pLocal12, pLocal11, (unsigned long long)pLocal10);
    pLocal1->p1610 = (Object_1409624A0_5*)pLocal1->p1608 + ((long long)sub_000000014068C090(&tLocal4));
    void* pLocal13 = sub_000000014068C090(&tLocal5);
    void* pLocal14 = sub_000000014068A280(&tLocal5);
    void* pLocal15 = pLocal1->p1610;
    sub_00000001409828D0(pLocal15, pLocal14, (unsigned long long)pLocal13);
    sub_00000001409480D0(&tLocal5);
    sub_00000001409480D0(&tLocal4);
    sub_00000001409480D0(&tLocal2);
    void* pLocal16 = &pLocal1->n15E8;
    Object_1409624A0_6* pLocal17 = (Object_1409624A0_6*)sub_0000000140998B80(pLocal16);
    void* pLocal18 = sub_000000014068ADC0((Object_14068ADC0_1*)pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = (Object_1409624A0_6*)(&pLocal17->n8C))
    {
        Object_1409624A0_7* pLocal19 = (Object_1409624A0_7*)pLocal17;
        pLocal19->n20 = ((unsigned short(*)(Object_140384160_in624A0))sub_0000000140F449C0)(Object_140384160_in624A0(&pLocal19->n00));
    }
}

// 0x00000001409631F0
void sub_00000001409631F0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409990A0((unsigned char*)&pLocal1->tbl15E8);
    sub_00000001409A0F70((unsigned char*)&pLocal1->tbl15E8);
}

// 0x0000000140963240
void DATATBLS_LoadRareSuffix_PrefixTxt(unsigned char nArg1)
{
    Object_140963240* pLocal1 = (Object_140963240*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 38, nullptr},
        {"version", 3, 0, 14, nullptr},
        {"itype1", 15, 0, 16, &pLocal1->n1340},
        {"itype2", 15, 0, 18, &pLocal1->n1340},
        {"itype3", 15, 0, 20, &pLocal1->n1340},
        {"itype4", 15, 0, 22, &pLocal1->n1340},
        {"itype5", 15, 0, 24, &pLocal1->n1340},
        {"itype6", 15, 0, 26, &pLocal1->n1340},
        {"itype7", 15, 0, 28, &pLocal1->n1340},
        {"etype1", 15, 0, 30, &pLocal1->n1340},
        {"etype2", 15, 0, 32, &pLocal1->n1340},
        {"etype3", 15, 0, 34, &pLocal1->n1340},
        {"etype4", 15, 0, 36, &pLocal1->n1340},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140963240_1 tLocal2;
    sub_000000014097BF60(&tLocal2, nArg1, (void*)"RareSuffix", aLocal3);
    Object_140963240_2 tLocal4;
    sub_000000014097BF60(&tLocal4, nArg1, (void*)"RarePrefix", aLocal3);
    void* pLocal5 = &pLocal1->n1618;
    sub_000000014099FAA0(pLocal5, (char*)sub_00000001409A1BD0(&tLocal2) + (long long)sub_00000001409A1BD0(&tLocal4));
    pLocal1->p1630 = ((void*)((D2DataTablesStrc*)pLocal1)->tbl1618.begin());
    void* pLocal6 = sub_00000001409A1BD0(&tLocal2);
    void* pLocal7 = sub_0000000140999580(&tLocal2);
    void* pLocal8 = pLocal1->p1630;
    sub_0000000140982930(pLocal8, pLocal7, (unsigned long long)pLocal6);
    pLocal1->p1638 = (Object_140963240_3*)pLocal1->p1630 + ((long long)sub_00000001409A1BD0(&tLocal2));
    void* pLocal9 = sub_00000001409A1BD0(&tLocal4);
    void* pLocal10 = sub_0000000140999580(&tLocal4);
    void* pLocal11 = pLocal1->p1638;
    sub_0000000140982930(pLocal11, pLocal10, (unsigned long long)pLocal9);
    sub_0000000140948270(&tLocal4);
    sub_0000000140948270(&tLocal2);
    void* pLocal12 = &pLocal1->n1618;
    Object_140963240_4* pLocal13 = (Object_140963240_4*)sub_0000000140998C20(pLocal12);
    void* pLocal14 = sub_0000000140999AE0((Object_140999AE0_1*)pLocal12);
    for (; pLocal13 != pLocal14; pLocal13 = (Object_140963240_4*)(&pLocal13->n48))
    {
        Object_140963240_5* pLocal15 = (Object_140963240_5*)pLocal13;
        pLocal15->n0C = ((unsigned short(*)(Object_140384160_in63240))sub_0000000140F449C0)(Object_140384160_in63240(&pLocal15->n26));
    }
}

// 0x0000000140963850
void sub_0000000140963850(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409991C0((unsigned char*)&pLocal1->tbl1618);
    sub_00000001409A1330((unsigned char*)&pLocal1->tbl1618);
}

// 0x00000001409638A0
void DATATBLS_LoadUniqueItemsTxt(unsigned char nArg1)
{
    Object_1409638A0* pLocal1 = (Object_1409638A0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"index", 1, 31, 2, nullptr},
        {"version", 3, 0, 36, nullptr},
        {"disabled", 29, 2, 44, nullptr},
        {"spawnable", 29, 0, 44, nullptr},
        {"disableChronicle", 29, 3, 44, nullptr},
        {"DropConditionCalc", 28, 0, 144, (void*)sub_0000000140AE7F30},
        {"firstLadderSeason", 3, 0, 140, nullptr},
        {"lastLadderSeason", 3, 0, 142, nullptr},
        {"code", 9, 0, 40, nullptr},
        {"rarity", 3, 0, 52, nullptr},
        {"lvl", 3, 0, 56, nullptr},
        {"lvl req", 3, 0, 58, nullptr},
        {"nolimit", 29, 1, 44, nullptr},
        {"carry1", 2, 0, 48, nullptr},
        {"chrtransform", 13, 0, 60, &pLocal1->nD68},
        {"invtransform", 13, 0, 61, &pLocal1->nD68},
        {"flippyfile", 1, 31, 62, nullptr},
        {"invfile", 1, 31, 94, nullptr},
        {"cost mult", 2, 0, 128, nullptr},
        {"cost add", 2, 0, 132, nullptr},
        {"dropsound", 22, 0, 136, &pLocal1->n4F8},
        {"dropsfxframe", 4, 0, 148, nullptr},
        {"usesound", 22, 0, 138, &pLocal1->n4F8},
        {"prop1", 28, 0, 152, (void*)sub_000000014096EAA0},
        {"par1", 28, 0, 156, (void*)sub_000000014096E8C0},
        {"min1", 2, 0, 160, nullptr},
        {"max1", 2, 0, 164, nullptr},
        {"prop2", 28, 0, 168, (void*)sub_000000014096EAA0},
        {"par2", 28, 0, 172, (void*)sub_000000014096E8C0},
        {"min2", 2, 0, 176, nullptr},
        {"max2", 2, 0, 180, nullptr},
        {"prop3", 28, 0, 184, (void*)sub_000000014096EAA0},
        {"par3", 28, 0, 188, (void*)sub_000000014096E8C0},
        {"min3", 2, 0, 192, nullptr},
        {"max3", 2, 0, 196, nullptr},
        {"prop4", 28, 0, 200, (void*)sub_000000014096EAA0},
        {"par4", 28, 0, 204, (void*)sub_000000014096E8C0},
        {"min4", 2, 0, 208, nullptr},
        {"max4", 2, 0, 212, nullptr},
        {"prop5", 28, 0, 216, (void*)sub_000000014096EAA0},
        {"par5", 28, 0, 220, (void*)sub_000000014096E8C0},
        {"min5", 2, 0, 224, nullptr},
        {"max5", 2, 0, 228, nullptr},
        {"prop6", 28, 0, 232, (void*)sub_000000014096EAA0},
        {"par6", 28, 0, 236, (void*)sub_000000014096E8C0},
        {"min6", 2, 0, 240, nullptr},
        {"max6", 2, 0, 244, nullptr},
        {"prop7", 28, 0, 248, (void*)sub_000000014096EAA0},
        {"par7", 28, 0, 252, (void*)sub_000000014096E8C0},
        {"min7", 2, 0, 256, nullptr},
        {"max7", 2, 0, 260, nullptr},
        {"prop8", 28, 0, 264, (void*)sub_000000014096EAA0},
        {"par8", 28, 0, 268, (void*)sub_000000014096E8C0},
        {"min8", 2, 0, 272, nullptr},
        {"max8", 2, 0, 276, nullptr},
        {"prop9", 28, 0, 280, (void*)sub_000000014096EAA0},
        {"par9", 28, 0, 284, (void*)sub_000000014096E8C0},
        {"min9", 2, 0, 288, nullptr},
        {"max9", 2, 0, 292, nullptr},
        {"prop10", 28, 0, 296, (void*)sub_000000014096EAA0},
        {"par10", 28, 0, 300, (void*)sub_000000014096E8C0},
        {"min10", 2, 0, 304, nullptr},
        {"max10", 2, 0, 308, nullptr},
        {"prop11", 28, 0, 312, (void*)sub_000000014096EAA0},
        {"par11", 28, 0, 316, (void*)sub_000000014096E8C0},
        {"min11", 2, 0, 320, nullptr},
        {"max11", 2, 0, 324, nullptr},
        {"prop12", 28, 0, 328, (void*)sub_000000014096EAA0},
        {"par12", 28, 0, 332, (void*)sub_000000014096E8C0},
        {"min12", 2, 0, 336, nullptr},
        {"max12", 2, 0, 340, nullptr},
        {"diablocloneweight", 2, 0, 344, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p13C0 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 820);
    Object_1409638A0_1 tLocal2;
    sub_000000014098B740(&pLocal1->n13C8, sub_000000014097CC90(&tLocal2, nArg1, (void*)"UniqueItems", aLocal3));
    sub_000000014086BBC0(&tLocal2);
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    BC_VERIFY_WITH(((void*)((D2DataTablesStrc*)pLocal1)->uniqueItemsTbl.size()) < (void*)0x7FFF, "dataTable->uniqueItemsTbl.size() < 32767", "\"uniqueitems table exceeded maximum number of entries.\"", sub_000000014082B430, "uniqueitems table exceeded maximum number of entries.");
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal4 < ((void*)((D2DataTablesStrc*)pLocal1)->uniqueItemsTbl.size()); ++nLocal4)
    {
        void* pLocal5 = &pLocal1->n13C8;
        Object_1409638A0_2* pLocal6 = (Object_1409638A0_2*)&((Vector_14040E610*)pLocal5)->operator[](nLocal4);
        pLocal6->n00 = *(unsigned short*)((char*)&nLocal4 + 0);
        sub_00000001419D9570(pLocal1->p13C0, &pLocal6->n02);
        pLocal6->n22 = ((unsigned short(*)(Object_140384160_in638A0, unsigned short))sub_0000000140F44A10)(Object_140384160_in638A0(&pLocal6->n02), 0x1507);
    }
}

// 0x0000000140964C20
void DATATBLS_UnloadUniqueItemsTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->p13C0);
    ((sub_00000001409993A0_Vector*)((unsigned char*)&pLocal1->uniqueItemsTbl))->sub_00000001409993A0();
    sub_00000001409A1970((unsigned char*)&pLocal1->uniqueItemsTbl);
}

// 0x0000000140964C80
void DATATBLS_LoadSets_SetItemsTxt(unsigned char nArg1)
{
    Object_140964C80* pLocal1 = (Object_140964C80*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"index", 17, 0, 0, &pLocal1->p1380},
        {"name", 24, 0, 2, (void*)sub_0000000140924FB0},
        {"version", 3, 0, 4, nullptr},
        {"pcode2a", 28, 0, 20, (void*)sub_000000014096EAA0},
        {"pparam2a", 28, 0, 24, (void*)sub_000000014096E8C0},
        {"pmin2a", 2, 0, 28, nullptr},
        {"pmax2a", 2, 0, 32, nullptr},
        {"pcode2b", 28, 0, 36, (void*)sub_000000014096EAA0},
        {"pparam2b", 28, 0, 40, (void*)sub_000000014096E8C0},
        {"pmin2b", 2, 0, 44, nullptr},
        {"pmax2b", 2, 0, 48, nullptr},
        {"pcode3a", 28, 0, 52, (void*)sub_000000014096EAA0},
        {"pparam3a", 28, 0, 56, (void*)sub_000000014096E8C0},
        {"pmin3a", 2, 0, 60, nullptr},
        {"pmax3a", 2, 0, 64, nullptr},
        {"pcode3b", 28, 0, 68, (void*)sub_000000014096EAA0},
        {"pparam3b", 28, 0, 72, (void*)sub_000000014096E8C0},
        {"pmin3b", 2, 0, 76, nullptr},
        {"pmax3b", 2, 0, 80, nullptr},
        {"pcode4a", 28, 0, 84, (void*)sub_000000014096EAA0},
        {"pparam4a", 28, 0, 88, (void*)sub_000000014096E8C0},
        {"pmin4a", 2, 0, 92, nullptr},
        {"pmax4a", 2, 0, 96, nullptr},
        {"pcode4b", 28, 0, 100, (void*)sub_000000014096EAA0},
        {"pparam4b", 28, 0, 104, (void*)sub_000000014096E8C0},
        {"pmin4b", 2, 0, 108, nullptr},
        {"pmax4b", 2, 0, 112, nullptr},
        {"pcode5a", 28, 0, 116, (void*)sub_000000014096EAA0},
        {"pparam5a", 28, 0, 120, (void*)sub_000000014096E8C0},
        {"pmin5a", 2, 0, 124, nullptr},
        {"pmax5a", 2, 0, 128, nullptr},
        {"pcode5b", 28, 0, 132, (void*)sub_000000014096EAA0},
        {"pparam5b", 28, 0, 136, (void*)sub_000000014096E8C0},
        {"pmin5b", 2, 0, 140, nullptr},
        {"pmax5b", 2, 0, 144, nullptr},
        {"fcode1", 28, 0, 148, (void*)sub_000000014096EAA0},
        {"fparam1", 28, 0, 152, (void*)sub_000000014096E8C0},
        {"fmin1", 2, 0, 156, nullptr},
        {"fmax1", 2, 0, 160, nullptr},
        {"fcode2", 28, 0, 164, (void*)sub_000000014096EAA0},
        {"fparam2", 28, 0, 168, (void*)sub_000000014096E8C0},
        {"fmin2", 2, 0, 172, nullptr},
        {"fmax2", 2, 0, 176, nullptr},
        {"fcode3", 28, 0, 180, (void*)sub_000000014096EAA0},
        {"fparam3", 28, 0, 184, (void*)sub_000000014096E8C0},
        {"fmin3", 2, 0, 188, nullptr},
        {"fmax3", 2, 0, 192, nullptr},
        {"fcode4", 28, 0, 196, (void*)sub_000000014096EAA0},
        {"fparam4", 28, 0, 200, (void*)sub_000000014096E8C0},
        {"fmin4", 2, 0, 204, nullptr},
        {"fmax4", 2, 0, 208, nullptr},
        {"fcode5", 28, 0, 212, (void*)sub_000000014096EAA0},
        {"fparam5", 28, 0, 216, (void*)sub_000000014096E8C0},
        {"fmin5", 2, 0, 220, nullptr},
        {"fmax5", 2, 0, 224, nullptr},
        {"fcode6", 28, 0, 228, (void*)sub_000000014096EAA0},
        {"fparam6", 28, 0, 232, (void*)sub_000000014096E8C0},
        {"fmin6", 2, 0, 236, nullptr},
        {"fmax6", 2, 0, 240, nullptr},
        {"fcode7", 28, 0, 244, (void*)sub_000000014096EAA0},
        {"fparam7", 28, 0, 248, (void*)sub_000000014096E8C0},
        {"fmin7", 2, 0, 252, nullptr},
        {"fmax7", 2, 0, 256, nullptr},
        {"fcode8", 28, 0, 260, (void*)sub_000000014096EAA0},
        {"fparam8", 28, 0, 264, (void*)sub_000000014096E8C0},
        {"fmin8", 2, 0, 268, nullptr},
        {"fmax8", 2, 0, 272, nullptr},
        {"uiclass", 13, 0, 16, &pLocal1->n18},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1380 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 928);
    Object_140964C80_1 tLocal2;
    sub_000000014098B680(&pLocal1->n1388, sub_000000014097C970(&tLocal2, nArg1, (void*)"Sets", aLocal3));
    sub_000000014086BBA0(&tLocal2);
#line 930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    BC_VERIFY_WITH(((void*)((D2DataTablesStrc*)pLocal1)->setsTbl.size()) < (void*)0x7FFF, "dataTable->setsTbl.size() < 32767", "\"sets table exceeded maximum number of entries.\"", sub_0000000140558430, "sets table exceeded maximum number of entries.");
    BinField aLocal5[] = 
    {
        {"index", 1, 31, 2, nullptr},
        {"item", 9, 0, 40, nullptr},
        {"set", 22, 0, 48, &pLocal1->p1380},
        {"disabled", 29, 2, 44, nullptr},
        {"spawnable", 29, 0, 44, nullptr},
        {"disableChronicle", 29, 3, 44, nullptr},
        {"firstLadderSeason", 3, 0, 138, nullptr},
        {"lastLadderSeason", 3, 0, 140, nullptr},
        {"DropConditionCalc", 28, 0, 144, (void*)sub_0000000140AE7F30},
        {"lvl", 3, 0, 52, nullptr},
        {"lvl req", 3, 0, 54, nullptr},
        {"rarity", 2, 0, 56, nullptr},
        {"cost mult", 2, 0, 60, nullptr},
        {"cost add", 2, 0, 64, nullptr},
        {"chrtransform", 13, 0, 68, &pLocal1->nD68},
        {"invtransform", 13, 0, 69, &pLocal1->nD68},
        {"flippyfile", 1, 31, 70, nullptr},
        {"invfile", 1, 31, 102, nullptr},
        {"dropsound", 22, 0, 134, &pLocal1->n4F8},
        {"dropsfxframe", 4, 0, 148, nullptr},
        {"usesound", 22, 0, 136, &pLocal1->n4F8},
        {"add func", 4, 0, 149, nullptr},
        {"prop1", 28, 0, 152, (void*)sub_000000014096EAA0},
        {"par1", 28, 0, 156, (void*)sub_000000014096E8C0},
        {"min1", 2, 0, 160, nullptr},
        {"max1", 2, 0, 164, nullptr},
        {"prop2", 28, 0, 168, (void*)sub_000000014096EAA0},
        {"par2", 28, 0, 172, (void*)sub_000000014096E8C0},
        {"min2", 2, 0, 176, nullptr},
        {"max2", 2, 0, 180, nullptr},
        {"prop3", 28, 0, 184, (void*)sub_000000014096EAA0},
        {"par3", 28, 0, 188, (void*)sub_000000014096E8C0},
        {"min3", 2, 0, 192, nullptr},
        {"max3", 2, 0, 196, nullptr},
        {"prop4", 28, 0, 200, (void*)sub_000000014096EAA0},
        {"par4", 28, 0, 204, (void*)sub_000000014096E8C0},
        {"min4", 2, 0, 208, nullptr},
        {"max4", 2, 0, 212, nullptr},
        {"prop5", 28, 0, 216, (void*)sub_000000014096EAA0},
        {"par5", 28, 0, 220, (void*)sub_000000014096E8C0},
        {"min5", 2, 0, 224, nullptr},
        {"max5", 2, 0, 228, nullptr},
        {"prop6", 28, 0, 232, (void*)sub_000000014096EAA0},
        {"par6", 28, 0, 236, (void*)sub_000000014096E8C0},
        {"min6", 2, 0, 240, nullptr},
        {"max6", 2, 0, 244, nullptr},
        {"prop7", 28, 0, 248, (void*)sub_000000014096EAA0},
        {"par7", 28, 0, 252, (void*)sub_000000014096E8C0},
        {"min7", 2, 0, 256, nullptr},
        {"max7", 2, 0, 260, nullptr},
        {"prop8", 28, 0, 264, (void*)sub_000000014096EAA0},
        {"par8", 28, 0, 268, (void*)sub_000000014096E8C0},
        {"min8", 2, 0, 272, nullptr},
        {"max8", 2, 0, 276, nullptr},
        {"prop9", 28, 0, 280, (void*)sub_000000014096EAA0},
        {"par9", 28, 0, 284, (void*)sub_000000014096E8C0},
        {"min9", 2, 0, 288, nullptr},
        {"max9", 2, 0, 292, nullptr},
        {"aprop1a", 28, 0, 296, (void*)sub_000000014096EAA0},
        {"apar1a", 28, 0, 300, (void*)sub_000000014096E8C0},
        {"amin1a", 2, 0, 304, nullptr},
        {"amax1a", 2, 0, 308, nullptr},
        {"aprop1b", 28, 0, 312, (void*)sub_000000014096EAA0},
        {"apar1b", 28, 0, 316, (void*)sub_000000014096E8C0},
        {"amin1b", 2, 0, 320, nullptr},
        {"amax1b", 2, 0, 324, nullptr},
        {"aprop2a", 28, 0, 328, (void*)sub_000000014096EAA0},
        {"apar2a", 28, 0, 332, (void*)sub_000000014096E8C0},
        {"amin2a", 2, 0, 336, nullptr},
        {"amax2a", 2, 0, 340, nullptr},
        {"aprop2b", 28, 0, 344, (void*)sub_000000014096EAA0},
        {"apar2b", 28, 0, 348, (void*)sub_000000014096E8C0},
        {"amin2b", 2, 0, 352, nullptr},
        {"amax2b", 2, 0, 356, nullptr},
        {"aprop3a", 28, 0, 360, (void*)sub_000000014096EAA0},
        {"apar3a", 28, 0, 364, (void*)sub_000000014096E8C0},
        {"amin3a", 2, 0, 368, nullptr},
        {"amax3a", 2, 0, 372, nullptr},
        {"aprop3b", 28, 0, 376, (void*)sub_000000014096EAA0},
        {"apar3b", 28, 0, 380, (void*)sub_000000014096E8C0},
        {"amin3b", 2, 0, 384, nullptr},
        {"amax3b", 2, 0, 388, nullptr},
        {"aprop4a", 28, 0, 392, (void*)sub_000000014096EAA0},
        {"apar4a", 28, 0, 396, (void*)sub_000000014096E8C0},
        {"amin4a", 2, 0, 400, nullptr},
        {"amax4a", 2, 0, 404, nullptr},
        {"aprop4b", 28, 0, 408, (void*)sub_000000014096EAA0},
        {"apar4b", 28, 0, 412, (void*)sub_000000014096E8C0},
        {"amin4b", 2, 0, 416, nullptr},
        {"amax4b", 2, 0, 420, nullptr},
        {"aprop5a", 28, 0, 424, (void*)sub_000000014096EAA0},
        {"apar5a", 28, 0, 428, (void*)sub_000000014096E8C0},
        {"amin5a", 2, 0, 432, nullptr},
        {"amax5a", 2, 0, 436, nullptr},
        {"aprop5b", 28, 0, 440, (void*)sub_000000014096EAA0},
        {"apar5b", 28, 0, 444, (void*)sub_000000014096E8C0},
        {"amin5b", 2, 0, 448, nullptr},
        {"amax5b", 2, 0, 452, nullptr},
        {"diablocloneweight", 2, 0, 456, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p13A0 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x40E);
    Object_140964C80_2 tLocal4;
    sub_000000014098B620(&pLocal1->n13A8, sub_000000014097C4C0(&tLocal4, nArg1, (void*)"SetItems", aLocal5));
    sub_00000001409482B0(&tLocal4);
#line 1040 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    BC_VERIFY_WITH(((void*)((D2DataTablesStrc*)pLocal1)->setItemsTbl.size()) < (void*)0x7FFF, "dataTable->setItemsTbl.size() < 32767", "\"setitems table exceeded maximum number of entries.\"", sub_00000001408B7C80, "setitems table exceeded maximum number of entries.");
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < ((void*)((D2DataTablesStrc*)pLocal1)->setItemsTbl.size()); ++nLocal6)
    {
        Object_140964C80_3* pLocal8 = (Object_140964C80_3*)((void*)&((D2DataTablesStrc*)pLocal1)->setItemsTbl[nLocal6]);
        pLocal8->n00 = *(unsigned short*)((char*)&nLocal6 + 0);
        sub_00000001419D9570(pLocal1->p13A0, &pLocal8->n02);
        pLocal8->n24 = ((unsigned short(*)(Object_140384160_in64C80, unsigned short))sub_0000000140F44A10)(Object_140384160_in64C80(&pLocal8->n02), 0x1507);
        if (pLocal8->n30 < 0 || (void*)(long long)pLocal8->n30 >= ((void*)((D2DataTablesStrc*)pLocal1)->setsTbl.size()))
        {
            continue;
        }
        void* pLocal9 = &pLocal1->n1388;
        Object_140964C80_4* pLocal10 = (Object_140964C80_4*)&((Vector_140867F50*)pLocal9)->operator[]((long long)pLocal8->n30);
#line 1057 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
        D2_ASSERT_TEXT(pLocal10->n0C < 6, "set.nNumItems < MAX_ITEMS_PER_SET");
        if (pLocal10->n0C >= 6)
        {
            DebugTrace("Error: too many items in set %d", pLocal10->n00);
            continue;
        }
        pLocal8->n22 = pLocal10->n04;
        pLocal8->n32 = (short)(*(unsigned short*)((char*)pLocal10 + 12));
        pLocal10->a130[(long long)pLocal8->n32] = (long long)pLocal8;
        ++pLocal10->n0C;
    }
}

// 0x0000000140967930
void DATATBLS_UnloadSets_SetItemsTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001419D8B70(pLocal1->p1380);
    sub_00000001419D8B70(pLocal1->p13A0);
    ((sub_0000000140999280_Vector*)((unsigned char*)&pLocal1->setItemsTbl))->sub_0000000140999280();
    sub_00000001409A15B0((unsigned char*)&pLocal1->setItemsTbl);
    ((sub_00000001409992E0_Vector*)((unsigned char*)&pLocal1->setsTbl))->sub_00000001409992E0();
    sub_00000001409A16F0((unsigned char*)&pLocal1->setsTbl);
}

// 0x00000001409679C0
void DATATBLS_LoadQualityItemsTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"mod1code", 28, 0, 12, (void*)sub_000000014096EAA0},
        {"mod2code", 28, 0, 28, (void*)sub_000000014096EAA0},
        {"mod1param", 2, 0, 16, nullptr},
        {"mod1min", 2, 0, 20, nullptr},
        {"mod1max", 2, 0, 24, nullptr},
        {"mod2param", 2, 0, 32, nullptr},
        {"mod2min", 2, 0, 36, nullptr},
        {"mod2max", 2, 0, 40, nullptr},
        {"armor", 4, 0, 0, nullptr},
        {"weapon", 4, 0, 1, nullptr},
        {"shield", 4, 0, 2, nullptr},
        {"scepter", 4, 0, 3, nullptr},
        {"wand", 4, 0, 4, nullptr},
        {"staff", 4, 0, 5, nullptr},
        {"bow", 4, 0, 6, nullptr},
        {"boots", 4, 0, 7, nullptr},
        {"gloves", 4, 0, 8, nullptr},
        {"belt", 4, 0, 9, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409679C0_1 tLocal2;
    sub_000000014098B380((unsigned char*)&pLocal1->tbl1640, sub_000000014097A730(&tLocal2, nArg1, (void*)"qualityitems", aLocal3));
    sub_0000000140947FD0(&tLocal2);
}

// 0x0000000140967EC0
void sub_0000000140967EC0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140998EC0((unsigned char*)&pLocal1->tbl1640);
    sub_00000001409A0930((unsigned char*)&pLocal1->tbl1640);
}

// 0x0000000140967F10
void DATATBLS_LoadGemsTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 31, 0, nullptr},
        {"letter", 1, 5, 32, nullptr},
        {"code", 11, 0, 40, &pLocal1->hItemIdx},
        {"transform", 4, 0, 47, nullptr},
        {"weaponmod1code", 28, 0, 48, (void*)sub_000000014096EAA0},
        {"weaponmod1param", 28, 0, 52, (void*)sub_000000014096E8C0},
        {"weaponmod1min", 2, 0, 56, nullptr},
        {"weaponmod1max", 2, 0, 60, nullptr},
        {"weaponmod2code", 28, 0, 64, (void*)sub_000000014096EAA0},
        {"weaponmod2param", 28, 0, 68, (void*)sub_000000014096E8C0},
        {"weaponmod2min", 2, 0, 72, nullptr},
        {"weaponmod2max", 2, 0, 76, nullptr},
        {"weaponmod3code", 28, 0, 80, (void*)sub_000000014096EAA0},
        {"weaponmod3param", 28, 0, 84, (void*)sub_000000014096E8C0},
        {"weaponmod3min", 2, 0, 88, nullptr},
        {"weaponmod3max", 2, 0, 92, nullptr},
        {"helmmod1code", 28, 0, 96, (void*)sub_000000014096EAA0},
        {"helmmod1param", 28, 0, 100, (void*)sub_000000014096E8C0},
        {"helmmod1min", 2, 0, 104, nullptr},
        {"helmmod1max", 2, 0, 108, nullptr},
        {"helmmod2code", 28, 0, 112, (void*)sub_000000014096EAA0},
        {"helmmod2param", 28, 0, 116, (void*)sub_000000014096E8C0},
        {"helmmod2min", 2, 0, 120, nullptr},
        {"helmmod2max", 2, 0, 124, nullptr},
        {"helmmod3code", 28, 0, 128, (void*)sub_000000014096EAA0},
        {"helmmod3param", 28, 0, 132, (void*)sub_000000014096E8C0},
        {"helmmod3min", 2, 0, 136, nullptr},
        {"helmmod3max", 2, 0, 140, nullptr},
        {"shieldmod1code", 28, 0, 144, (void*)sub_000000014096EAA0},
        {"shieldmod1param", 28, 0, 148, (void*)sub_000000014096E8C0},
        {"shieldmod1min", 2, 0, 152, nullptr},
        {"shieldmod1max", 2, 0, 156, nullptr},
        {"shieldmod2code", 28, 0, 160, (void*)sub_000000014096EAA0},
        {"shieldmod2param", 28, 0, 164, (void*)sub_000000014096E8C0},
        {"shieldmod2min", 2, 0, 168, nullptr},
        {"shieldmod2max", 2, 0, 172, nullptr},
        {"shieldmod3code", 28, 0, 176, (void*)sub_000000014096EAA0},
        {"shieldmod3param", 28, 0, 180, (void*)sub_000000014096E8C0},
        {"shieldmod3min", 2, 0, 184, nullptr},
        {"shieldmod3max", 2, 0, 188, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140967F10_1 tLocal2;
    sub_000000014098B320((unsigned char*)&pLocal1->tbl1658, sub_000000014097A480(&tLocal2, nArg1, (void*)"gems", aLocal3));
    sub_0000000140947FB0(&tLocal2);
    void* pLocal4 = (unsigned char*)&pLocal1->tbl1658;
    Object_140967F10_2* pLocal5 = (Object_140967F10_2*)sub_0000000140689A70(pLocal4);
    void* pLocal6 = sub_000000014068AD60((Object_14068AD60_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140967F10_2*)(&pLocal5->nC0))
    {
        Object_140967F10_3* pLocal7 = (Object_140967F10_3*)pLocal5;
        char aLocal8[8];
        FOG_GetStringFromLinkIndex(pLocal1->hItemIdx, pLocal7->n28, aLocal8);
        pLocal7->n2C = ((unsigned short(*)(Object_140384160_in67F10))sub_0000000140F449C0)(Object_140384160_in67F10(aLocal8));
    }
    unsigned long long nLocal9 = 0;
    for (; (void*)nLocal9 < sub_00000001409A1B10((unsigned char*)&pLocal1->tbl1658); ++nLocal9)
    {
        void* pLocal10 = (unsigned char*)&pLocal1->tbl15A0;
        ((Object_140967F10_4*)sub_000000014098BBE0(pLocal10, (void*)nLocal9))->nF8 = -1;
        void* pLocal11 = (unsigned char*)&pLocal1->tbl1658;
        if ((int)((Object_140967F10_5*)&((Vector_14098BA20*)pLocal11)->operator[](nLocal9))->n28 >= 0)
        {
            int nLocal12 = sub_0000000140382210((unsigned long long)((void*)nLocal9));
            void* pLocal13 = (unsigned char*)&pLocal1->tbl15A0;
            void* pLocal14 = (unsigned char*)&pLocal1->tbl1658;
            ((Object_140967F10_4*)sub_000000014098BBE0(pLocal13, (void*)(unsigned long long)((Object_140967F10_5*)&((Vector_14098BA20*)pLocal14)->operator[](nLocal9))->n28))->nF8 = nLocal12;
        }
    }
}

// 0x0000000140968B30
void sub_0000000140968B30(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140998E60((unsigned char*)&pLocal1->tbl1658);
    sub_00000001409A07F0((unsigned char*)&pLocal1->tbl1658);
}

// 0x0000000140968B80
void DATATBLS_LoadBooksTxt(unsigned char nArg1)
{
    Object_140968B80* pLocal1 = (Object_140968B80*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 24, 0, 0, (void*)sub_0000000140924FB0},
        {"scrollspellcode", 9, 0, 24, nullptr},
        {"bookspellcode", 9, 0, 28, nullptr},
        {"pSpell", 2, 0, 4, nullptr},
        {"scrollskill", 21, 0, 8, &pLocal1->n11C8},
        {"bookskill", 21, 0, 12, &pLocal1->n11C8},
        {"spellicon", 4, 0, 2, nullptr},
        {"basecost", 2, 0, 16, nullptr},
        {"costpercharge", 2, 0, 20, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140968B80_1 tLocal2;
    sub_000000014098B2C0(&pLocal1->n1670, sub_000000014097A1D0(&tLocal2, nArg1, (void*)"books", aLocal3));
    sub_0000000140947F70(&tLocal2);
}

// 0x0000000140968E60
void sub_0000000140968E60(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140998E00((unsigned char*)&pLocal1->tbl1670);
    sub_00000001409A06B0((unsigned char*)&pLocal1->tbl1670);
}

// 0x0000000140968EB0
void DATATBLS_LoadLowQualityItemsTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140968EB0 tLocal2;
    tLocal2.p00 = (void*)"Name";
    tLocal2.n08 = 1;
    tLocal2.n0C = 31;
    tLocal2.p10 = nullptr;
    tLocal2.p18 = nullptr;
    tLocal2.p20 = (void*)"end";
    tLocal2.n28 = 0;
    tLocal2.n2C = 0;
    tLocal2.p30 = nullptr;
    tLocal2.p38 = nullptr;
    Object_140968EB0_1 tLocal3;
    sub_000000014098B4A0((unsigned char*)&pLocal1->tbl1688, sub_000000014097B4A0(&tLocal3, nArg1, (void*)"lowqualityitems", &tLocal2));
    sub_00000001409480B0(&tLocal3);
    Object_140999A20_1* pLocal4 = (Object_140999A20_1*)((unsigned char*)&pLocal1->tbl1688);
    Object_140968EB0_2* pLocal5 = (Object_140968EB0_2*)sub_0000000140998B60(pLocal4);
    for (Object_140968EB0_2* pLocal6 = (Object_140968EB0_2*)sub_0000000140999A20(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_140968EB0_2* pLocal7 = pLocal5;
        Object_140968EB0_3 tLocal8;
        Object_140968EB0_3* pLocal9 = &tLocal8;
        pLocal7->n20 = sub_0000000140F449C0(sub_0000000140384160((Object_140384160*)pLocal9, &pLocal7->n00));
    }
}

// 0x0000000140969010
void sub_0000000140969010(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140999040((unsigned char*)&pLocal1->tbl1688);
    sub_00000001409A0E30((unsigned char*)&pLocal1->tbl1688);
}

// 0x0000000140969060
void DATATBLS_LoadItemRatioTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Version", 3, 0, 64, nullptr},
        {"Uber", 4, 0, 66, nullptr},
        {"Class Specific", 4, 0, 67, nullptr},
        {"Unique", 2, 0, 0, nullptr},
        {"UniqueDivisor", 2, 0, 4, nullptr},
        {"UniqueMin", 2, 0, 8, nullptr},
        {"Rare", 2, 0, 12, nullptr},
        {"RareDivisor", 2, 0, 16, nullptr},
        {"RareMin", 2, 0, 20, nullptr},
        {"Set", 2, 0, 24, nullptr},
        {"SetDivisor", 2, 0, 28, nullptr},
        {"SetMin", 2, 0, 32, nullptr},
        {"Magic", 2, 0, 36, nullptr},
        {"MagicDivisor", 2, 0, 40, nullptr},
        {"MagicMin", 2, 0, 44, nullptr},
        {"HiQuality", 2, 0, 48, nullptr},
        {"HiQualityDivisor", 2, 0, 52, nullptr},
        {"Normal", 2, 0, 56, nullptr},
        {"NormalDivisor", 2, 0, 60, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140969060_1 tLocal2;
    sub_000000014098B3E0((unsigned char*)&pLocal1->tbl16A0, sub_000000014097AC90(&tLocal2, nArg1, (void*)"itemratio", aLocal3));
    sub_0000000140948050(&tLocal2);
}

// 0x0000000140969590
void sub_0000000140969590(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140998F20((unsigned char*)&pLocal1->tbl16A0);
    sub_00000001409A0A70((unsigned char*)&pLocal1->tbl16A0);
}

// 0x00000001409695E0
void* DATATBLS_LoadItemStatCostTxt(unsigned char nArg1)
{
    Object_1409695E0* pLocal1 = (Object_1409695E0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"stat", 17, 0, 0, &pLocal1->p1270},
        {"send bits", 4, 0, 8, nullptr},
        {"send param bits", 4, 0, 9, nullptr},
        {"multiply", 2, 0, 12, nullptr},
        {"add", 2, 0, 16, nullptr},
        {"valshift", 4, 0, 20, nullptr},
        {"minaccr", 2, 0, 40, nullptr},
        {"save bits", 4, 0, 21, nullptr},
        {"save add", 2, 0, 24, nullptr},
        {"save param bits", 2, 0, 32, nullptr},
        {"1.09-save bits", 4, 0, 22, nullptr},
        {"1.09-save add", 2, 0, 28, nullptr},
        {"encode", 4, 0, 44, nullptr},
        {"send other", 29, 0, 4, nullptr},
        {"signed", 29, 1, 4, nullptr},
        {"updateanimrate", 29, 8, 4, nullptr},
        {"fmin", 29, 9, 4, nullptr},
        {"damagerelated", 29, 2, 4, nullptr},
        {"direct", 29, 3, 4, nullptr},
        {"fcallback", 29, 10, 4, nullptr},
        {"saved", 29, 11, 4, nullptr},
        {"csvsigned", 29, 12, 4, nullptr},
        {"csvbits", 4, 0, 10, nullptr},
        {"csvparam", 4, 0, 11, nullptr},
        {"maxstat", 22, 0, 46, &pLocal1->p1270},
        {"itemevent1", 22, 0, 68, &pLocal1->n1D8},
        {"itemeventfunc1", 3, 0, 72, nullptr},
        {"itemevent2", 22, 0, 70, &pLocal1->n1D8},
        {"itemeventfunc2", 3, 0, 74, nullptr},
        {"descpriority", 3, 0, 48, nullptr},
        {"descfunc", 4, 0, 50, nullptr},
        {"descval", 4, 0, 51, nullptr},
        {"descstrpos", 24, 0, 52, (void*)sub_0000000140924FB0},
        {"descstrneg", 24, 0, 54, (void*)sub_0000000140924FB0},
        {"descstr2", 24, 0, 56, (void*)sub_0000000140924FB0},
        {"dgrp", 3, 0, 58, nullptr},
        {"dgrpfunc", 4, 0, 60, nullptr},
        {"dgrpval", 4, 0, 61, nullptr},
        {"dgrpstrpos", 24, 0, 62, (void*)sub_0000000140924FB0},
        {"dgrpstrneg", 24, 0, 64, (void*)sub_0000000140924FB0},
        {"dgrpstr2", 24, 0, 66, (void*)sub_0000000140924FB0},
        {"keepzero", 4, 0, 76, nullptr},
        {"op", 4, 0, 80, nullptr},
        {"op base", 22, 0, 82, &pLocal1->p1270},
        {"op param", 4, 0, 81, nullptr},
        {"op stat1", 22, 0, 84, &pLocal1->p1270},
        {"op stat2", 22, 0, 86, &pLocal1->p1270},
        {"op stat3", 22, 0, 88, &pLocal1->p1270},
        {"stuff", 2, 0, 316, nullptr},
        {"advdisplay", 4, 0, 320, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1270 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x615);
    Object_1409695E0_1 tLocal2;
    sub_000000014098B6E0(&pLocal1->n1258, sub_000000014097C9E0(&tLocal2, nArg1, (void*)"ItemStatCost", aLocal3));
    sub_0000000140948310(&tLocal2);
#line 1559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
    D2_ASSERT_TEXT(((void*)((D2DataTablesStrc*)pLocal1)->statsTbl.size()) <= (void*)511, "dataTable->statsTbl.size() <= MAX_STATS");
    void* pLocal4 = &pLocal1->n1258;
    pLocal1->n14D0 = ((Object_1409695E0_2*)&((Vector_140505520*)pLocal4)->operator[](0))->n13C;
    if (pLocal1->n14D0 <= 0 || pLocal1->n14D0 > 8)
    {
        pLocal1->n14D0 = 6;
    }
    pLocal1->n14D4 = (1 << pLocal1->n14D0) - 1;
    void* pLocal5 = &pLocal1->n1258;
    Object_1409695E0_3* pLocal6 = (Object_1409695E0_3*)sub_0000000140998C60(pLocal5);
    void* pLocal7 = sub_0000000140999B30((Object_140999B30_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_1409695E0_3*)(&pLocal6->n144))
    {
        Object_1409695E0_4* pLocal8 = (Object_1409695E0_4*)pLocal6;
        unsigned short nLocal9 = 0xFFFF;
        sub_0000000140982990((short*)(&pLocal8->n5A), (short*)&nLocal9, 64);
    }
    unsigned long long nLocal10 = 0;
    for (; (void*)nLocal10 < ((void*)((D2DataTablesStrc*)pLocal1)->statsTbl.size()); ++nLocal10)
    {
        void* pLocal11 = &pLocal1->n1258;
        Object_1409695E0_5* pLocal12 = (Object_1409695E0_5*)&((Vector_140505520*)pLocal11)->operator[](nLocal10);
        if (pLocal12->n50 <= 0 || pLocal12->n50 >= 14)
        {
            pLocal12->n50 = 0;
            continue;
        }
        if ((void*)(unsigned long long)(unsigned int)pLocal12->n52 < ((void*)((D2DataTablesStrc*)pLocal1)->statsTbl.size()))
        {
            void* pLocal13 = &pLocal1->n1258;
            Object_1409695E0_6* pLocal14 = (Object_1409695E0_6*)&((Vector_140505520*)pLocal13)->operator[]((unsigned long long)(unsigned int)pLocal12->n52);
            pLocal14->n4D = 1;
            int nLocal15 = 0;
            for (; nLocal15 < 64; ++nLocal15)
            {
                if ((void*)(unsigned long long)(unsigned int)pLocal14->a5A[nLocal15] >= ((void*)((D2DataTablesStrc*)pLocal1)->statsTbl.size()))
                {
                    break;
                }
            }
            if (nLocal15 < 64)
            {
                pLocal14->a5A[nLocal15] = *(unsigned short*)((char*)&nLocal10 + 0);
            }
            else
            {
                DebugTrace("Error: greater than %d ops applied to target %s\n", 3, sub_00000001419D95A0(pLocal1->p1270, pLocal12->n52, 0));
            }
            if (pLocal12->n50 == 4 || pLocal12->n50 == 5)
            {
                pLocal12->n4F = 1;
            }
        }
        int nLocal16 = 0;
        for (; nLocal16 < 3; ++nLocal16)
        {
            pLocal12->n4D = 1;
            unsigned short nLocal17 = pLocal12->a54[nLocal16];
            if ((void*)(unsigned long long)(unsigned int)nLocal17 >= ((void*)((D2DataTablesStrc*)pLocal1)->statsTbl.size()))
            {
                break;
            }
            void* pLocal18 = &pLocal1->n1258;
            Object_1409695E0_7* pLocal19 = (Object_1409695E0_7*)&((Vector_140505520*)pLocal18)->operator[]((unsigned long long)(unsigned int)nLocal17);
            int nLocal20 = 0;
            for (; nLocal20 < 16; ++nLocal20)
            {
                if (!*(unsigned char*)((char*)pLocal19 + (long long)nLocal20 * 6 + 222))
                {
                    break;
                }
            }
            if (nLocal20 >= 16)
            {
                DebugTrace("Error: greater than %d ops applied to target %s\n", 16, sub_00000001419D95A0(pLocal1->p1270, pLocal19->n00, 0));
                continue;
            }
            *(unsigned short*)((char*)pLocal19 + (long long)nLocal20 * 6 + 220) = *(unsigned short*)((char*)&nLocal10 + 0);
            *(unsigned char*)((char*)pLocal19 + (long long)nLocal20 * 6 + 222) = pLocal12->n50;
            pLocal19->aDA[nLocal20].n00 = pLocal12->n52;
            pLocal19->aDA[nLocal20].n05 = pLocal12->n51;
            pLocal19->n4E = 1;
            if (nLocal10 == 7 || nLocal17 == 7)
            {
                pLocal12->a04[0] |= ((int*)gdwBitMasks)[5];
                pLocal12->a04[0] |= ((int*)gdwBitMasks)[4];
            }
            else
            {
                if (nLocal10 == 9 || nLocal17 == 9)
                {
                    pLocal12->a04[0] |= ((int*)gdwBitMasks)[6];
                    pLocal12->a04[0] |= ((int*)gdwBitMasks)[4];
                }
                else
                {
                    if (nLocal10 == 11 || nLocal17 == 11)
                    {
                        pLocal12->a04[0] |= ((int*)gdwBitMasks)[7];
                        pLocal12->a04[0] |= ((int*)gdwBitMasks)[4];
                    }
                }
            }
        }
    }
    unsigned long long nLocal21 = 0;
    unsigned long long nLocal22 = 0;
    Object_1409695E0_11 aLocal25[512];
    for (; (void*)nLocal22 < ((void*)((D2DataTablesStrc*)pLocal1)->statsTbl.size()); ++nLocal22)
    {
        void* pLocal23 = &pLocal1->n1258;
        Object_1409695E0_9* pLocal24 = (Object_1409695E0_9*)&((Vector_140505520*)pLocal23)->operator[](nLocal22);
        if (!pLocal24->n32)
        {
            continue;
        }
        aLocal25[nLocal21].n00 = *(unsigned short*)((char*)&nLocal22 + 0);
        aLocal25[nLocal21].n02 = pLocal24->n30;
        ++nLocal21;
    }
    qsort(aLocal25, nLocal21, 4, (QsortCompare*)sub_000000014096EC30);
    void* pLocal26 = &pLocal1->n1278;
    ((void(*)(void*, void*))sub_000000014095B9F0)(pLocal26, (void*)nLocal21);
    Object_1409695E0_12 tLocal28 = {};
    unsigned char nLocal27 = tLocal28.n00;
    void* pLocal29 = ((void*)((D2DataTablesStrc*)pLocal1)->tbl1278.data());
    return sub_0000000140986470((Object_140986470_1*)aLocal25, &aLocal25[nLocal21], (Object_140986470*)pLocal29, nLocal27);
}

// 0x000000014096AAC0
void sub_000000014096AAC0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    ((sub_0000000140999340_Vector*)((unsigned char*)&pLocal1->statsTbl))->sub_0000000140999340();
    sub_00000001409A1830((unsigned char*)&pLocal1->statsTbl);
    if (pLocal1->p1270)
    {
        sub_00000001419D8B70(pLocal1->p1270);
    }
    pLocal1->p1270 = 0;
    sub_0000000140956B70((Object_140956B70*)((unsigned char*)&pLocal1->tbl1278));
    sub_000000014095CBB0((unsigned char*)&pLocal1->tbl1278);
}

// 0x000000014096AB60
void DATATBLS_LoadPropertiesTxt(unsigned char nArg1)
{
    Object_14096AB60* pLocal1 = (Object_14096AB60*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"code", 17, 0, 0, &pLocal1->p270},
        {"set1", 4, 0, 2, nullptr},
        {"val1", 3, 0, 10, nullptr},
        {"func1", 4, 0, 24, nullptr},
        {"stat1", 22, 0, 32, &pLocal1->n1270},
        {"set2", 4, 0, 3, nullptr},
        {"val2", 3, 0, 12, nullptr},
        {"func2", 4, 0, 25, nullptr},
        {"stat2", 22, 0, 34, &pLocal1->n1270},
        {"set3", 4, 0, 4, nullptr},
        {"val3", 3, 0, 14, nullptr},
        {"func3", 4, 0, 26, nullptr},
        {"stat3", 22, 0, 36, &pLocal1->n1270},
        {"set4", 4, 0, 5, nullptr},
        {"val4", 3, 0, 16, nullptr},
        {"func4", 4, 0, 27, nullptr},
        {"stat4", 22, 0, 38, &pLocal1->n1270},
        {"set5", 4, 0, 6, nullptr},
        {"val5", 3, 0, 18, nullptr},
        {"func5", 4, 0, 28, nullptr},
        {"stat5", 22, 0, 40, &pLocal1->n1270},
        {"set6", 4, 0, 7, nullptr},
        {"val6", 3, 0, 20, nullptr},
        {"func6", 4, 0, 29, nullptr},
        {"stat6", 22, 0, 42, &pLocal1->n1270},
        {"set7", 4, 0, 8, nullptr},
        {"val7", 3, 0, 22, nullptr},
        {"func7", 4, 0, 30, nullptr},
        {"stat7", 22, 0, 44, &pLocal1->n1270},
        {"uiRangeType", 3, 0, 46, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p270 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x6D7);
    Object_14096AB60_1 tLocal2;
    sub_000000014098B500(&pLocal1->n240, sub_000000014097BA00(&tLocal2, nArg1, (void*)"Properties", aLocal3));
    sub_00000001409480F0(&tLocal2);
    Object_14096AB60_2 tLocal4 = {};
    sub_0000000140979650((void*)"Properties", &pLocal1->n240, pLocal1->p270, tLocal4.n00);
    BinField aLocal6[] = 
    {
        {"code", 18, 0, 0, &pLocal1->p278},
        {"pickmode", 4, 0, 4, nullptr},
        {"prop1", 28, 0, 8, (void*)sub_000000014096EAA0},
        {"parMin1", 28, 0, 12, (void*)sub_000000014096E8C0},
        {"parMax1", 28, 0, 16, (void*)sub_000000014096E8C0},
        {"modMin1", 2, 0, 20, nullptr},
        {"modMax1", 2, 0, 24, nullptr},
        {"chance1", 2, 0, 28, nullptr},
        {"prop2", 28, 0, 32, (void*)sub_000000014096EAA0},
        {"parMin2", 28, 0, 36, (void*)sub_000000014096E8C0},
        {"parMax2", 28, 0, 40, (void*)sub_000000014096E8C0},
        {"modMin2", 2, 0, 44, nullptr},
        {"modMax2", 2, 0, 48, nullptr},
        {"chance2", 2, 0, 52, nullptr},
        {"prop3", 28, 0, 56, (void*)sub_000000014096EAA0},
        {"parMin3", 28, 0, 60, (void*)sub_000000014096E8C0},
        {"parMax3", 28, 0, 64, (void*)sub_000000014096E8C0},
        {"modMin3", 2, 0, 68, nullptr},
        {"modMax3", 2, 0, 72, nullptr},
        {"chance3", 2, 0, 76, nullptr},
        {"prop4", 28, 0, 80, (void*)sub_000000014096EAA0},
        {"parMin4", 28, 0, 84, (void*)sub_000000014096E8C0},
        {"parMax4", 28, 0, 88, (void*)sub_000000014096E8C0},
        {"modMin4", 2, 0, 92, nullptr},
        {"modMax4", 2, 0, 96, nullptr},
        {"chance4", 2, 0, 100, nullptr},
        {"prop5", 28, 0, 104, (void*)sub_000000014096EAA0},
        {"parMin5", 28, 0, 108, (void*)sub_000000014096E8C0},
        {"parMax5", 28, 0, 112, (void*)sub_000000014096E8C0},
        {"modMin5", 2, 0, 116, nullptr},
        {"modMax5", 2, 0, 120, nullptr},
        {"chance5", 2, 0, 124, nullptr},
        {"prop6", 28, 0, 128, (void*)sub_000000014096EAA0},
        {"parMin6", 28, 0, 132, (void*)sub_000000014096E8C0},
        {"parMax6", 28, 0, 136, (void*)sub_000000014096E8C0},
        {"modMin6", 2, 0, 140, nullptr},
        {"modMax6", 2, 0, 144, nullptr},
        {"chance6", 2, 0, 148, nullptr},
        {"prop7", 28, 0, 152, (void*)sub_000000014096EAA0},
        {"parMin7", 28, 0, 156, (void*)sub_000000014096E8C0},
        {"parMax7", 28, 0, 160, (void*)sub_000000014096E8C0},
        {"modMin7", 2, 0, 164, nullptr},
        {"modMax7", 2, 0, 168, nullptr},
        {"chance7", 2, 0, 172, nullptr},
        {"prop8", 28, 0, 176, (void*)sub_000000014096EAA0},
        {"parMin8", 28, 0, 180, (void*)sub_000000014096E8C0},
        {"parMax8", 28, 0, 184, (void*)sub_000000014096E8C0},
        {"modMin8", 2, 0, 188, nullptr},
        {"modMax8", 2, 0, 192, nullptr},
        {"chance8", 2, 0, 196, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p278 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x71D);
    Object_14096AB60_3 tLocal5;
    sub_000000014098B560(&pLocal1->n258, sub_000000014097BCB0(&tLocal5, nArg1, (void*)"PropertyGroups", aLocal6));
    sub_0000000140948110(&tLocal5);
    Object_14096AB60_4 tLocal7 = {};
    sub_0000000140979960((void*)"PropertyGroups", &pLocal1->n258, pLocal1->p278, tLocal7.n00);
    if (((Object_14096AB60_5*)GetGlobalInitParams())->n640 && sub_00000001419D9910((Object_1419D9910*)pLocal1->p270) > (void*)0 && sub_00000001419D9910((Object_1419D9910*)pLocal1->p278) > (void*)0)
    {
        void* pLocal8 = sub_00000001419D9910((Object_1419D9910*)pLocal1->p278);
        unsigned long long nLocal9 = 0;
        for (; (void*)nLocal9 < pLocal8; ++nLocal9)
        {
            int nLocal10 = sub_0000000140382210((unsigned long long)((void*)nLocal9));
            void* pLocal11 = pLocal1->p278;
            void* pLocal12 = sub_00000001419D95A0(pLocal11, nLocal10, 1);
            if (!bcIsStrNullOrEmpty((char*)pLocal12) && sub_00000001419D9380((Object_1419D9380*)pLocal1->p270, (char*)pLocal12, 0) >= 0)
            {
#line 1837 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
                BC_ASSERT_WITH(!"Detected duplicate property group name and property name", "!\"Detected duplicate property group name and property name\"", "index\0str", sub_00000001409773D0, &nLocal9, &pLocal12);
                DebugTrace("Detected duplicate property group name and property name: index=%d, str=%s", *(int*)((char*)&nLocal9 + 0), pLocal12);
            }
        }
    }
    unsigned long long nLocal13 = 0;
    for (; (void*)nLocal13 < ((void*)((D2DataTablesStrc*)pLocal1)->magicPropGroupCodeTbl.size()); ++nLocal13)
    {
        Object_14096AB60_6* pLocal15 = (Object_14096AB60_6*)((void*)&((D2DataTablesStrc*)pLocal1)->magicPropGroupCodeTbl[nLocal13]);
        Object_14096AB60_7* pLocal16 = (Object_14096AB60_7*)(&pLocal15->n08);
        Object_14096AB60_8* pLocal17 = (Object_14096AB60_8*)pLocal16;
        void* pLocal18 = &pLocal16->nC0;
        for (; pLocal17 != pLocal18; pLocal17 = (Object_14096AB60_8*)(&pLocal17->n18))
        {
            Object_14096AB60_9* pLocal19 = (Object_14096AB60_9*)pLocal17;
            if (*(E16*)&pLocal19->n02 == (E16)1 && (unsigned long long)(long long)pLocal19->n00 >= nLocal13)
            {
                void* pLocal20 = sub_00000001419D95A0(pLocal1->p278, *(int*)((char*)&nLocal13 + 0), 0);
                void* pLocal21 = sub_00000001419D95A0(pLocal1->p278, pLocal19->n00, 0);
#line 1859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
                BC_ASSERT_HAND(!"Detected forward property group name reference", (&c0 = *(const char*)(&nLocal13), &c1 = *(const Reported*)pLocal19, &c2 = *(const char*)(&pLocal20), &c3 = *(const char*)(&pLocal21)), "!\"Detected forward property group name reference\"", "groupIndex\0prop.modIndex.index\0groupName\0refGroupName", sub_0000000140977250, &c0, &c1.n00, &c2, &c3);
                if (false)
                {
                    sub_000000014093D850(&pLocal20);
                }
                if (false)
                {
                    sub_000000014093D850(&pLocal21);
                }
                pLocal19->n00 = -1;
            }
        }
    }
}

// 0x000000014096C3F0
void sub_000000014096C3F0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140999100((unsigned char*)&pLocal1->magicPropCodeTbl);
    sub_00000001409A10B0((unsigned char*)&pLocal1->magicPropCodeTbl);
    sub_0000000140999160((unsigned char*)&pLocal1->magicPropGroupCodeTbl);
    sub_00000001409A11F0((unsigned char*)&pLocal1->magicPropGroupCodeTbl);
    sub_00000001419D8B70(pLocal1->p270);
    sub_00000001419D8B70(pLocal1->p278);
}

// 0x000000014096C480
void DATATBLS_LoadGambleTxt(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"code", 9, 0, 0, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_14096C480_1* pLocal1 = (Object_14096C480_1*)DataTablesGetInstance(nArg1);
    Object_14096C480 tLocal2;
    sub_000000014097A9E0(&tLocal2, nArg1, (void*)"gamble", aLocal3);
    if (!sub_0000000140999820(&tLocal2))
    {
        void* pLocal4 = &pLocal1->n16B8;
        sub_000000014099EA70(pLocal4, sub_00000001409A1B50(&tLocal2));
        void* pLocal5 = &tLocal2;
        Object_14096C480_2* pLocal6 = (Object_14096C480_2*)sub_0000000140998AE0(pLocal5);
        void* pLocal7 = sub_0000000140999980(pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_14096C480_2*)(&pLocal6->n0C))
        {
            Object_14096C480_3* pLocal8 = (Object_14096C480_3*)pLocal6;
            int nLocal10;
            D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nArg1, pLocal8->n00, (Object_14095E090_1*)(&nLocal10));
#line 1932 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats != nullptr");
            pLocal8->n04 = ptItemStats->n10D;
            pLocal8->n08 = nLocal10;
        }
        void* pLocal11 = sub_00000001409A1B50(&tLocal2);
        void* pLocal12 = sub_00000001409994A0(&tLocal2);
        qsort(pLocal12, (unsigned long long)pLocal11, 12, (QsortCompare*)sub_000000014096ECA0);
        unsigned long long nLocal13 = 0;
        for (; (void*)nLocal13 < ((void*)((D2DataTablesStrc*)pLocal1)->tbl16B8.size()); ++nLocal13)
        {
            int nLocal14 = ((Object_14096C480_5*)sub_000000014098BB00(&tLocal2, (void*)nLocal13))->n08;
            ((Object_14096C480_6*)((void*)&((D2DataTablesStrc*)pLocal1)->tbl16B8[nLocal13]))->n00 = nLocal14;
        }
    }
    pLocal1->a16D0[0] = 2;
    unsigned long long nLocal16 = 1;
    for (; nLocal16 < 100; ++nLocal16)
    {
        pLocal1->a16D0[nLocal16] = ((int(*)(void*))sub_00000001403D26B0)(((void*)((D2DataTablesStrc*)pLocal1)->tbl16B8.size()));
        unsigned long long nLocal17 = 0;
        for (; (void*)nLocal17 < ((void*)((D2DataTablesStrc*)pLocal1)->tbl16B8.size()); ++nLocal17)
        {
            if (nLocal16 < (unsigned long long)((Object_14096C480_5*)sub_000000014098BB00(&tLocal2, (void*)nLocal17))->n04)
            {
                pLocal1->a16D0[nLocal16] = ((int(*)(void*))sub_00000001403D26B0)((void*)nLocal17);
                break;
            }
        }
    }
    sub_000000014098AA40(&tLocal2);
}

// 0x000000014096C7F0
void sub_000000014096C7F0(unsigned char nArg1)
{
    Object_14096C7F0* pLocal1 = (Object_14096C7F0*)DataTablesGetInstance(nArg1);
    sub_0000000140998CE0(&pLocal1->n16B8);
    sub_00000001409A02F0(&pLocal1->n16B8);
}

// 0x000000014096C840
void sub_000000014096C840(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Name", 19, 5, 0, &pLocal1->p1318},
        {"isEquipment", 4, 0, 8, nullptr},
        {"ParentCategory", 23, 0, 9, &pLocal1->p1318},
        {"QualityFilter", 4, 0, 10, nullptr},
        {"NumColumns", 4, 0, 11, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1318 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x7CB);
    Object_14096C840_1 tLocal2;
    sub_000000014098B200((unsigned char*)&pLocal1->tbl1300, sub_0000000140979C70(&tLocal2, nArg1, (void*)"ItemUICategories", aLocal3));
    sub_0000000140947CF0(&tLocal2);
    unsigned char nLocal4 = (unsigned char)sub_00000001419D8AB0((Object_1419D8AB0*)pLocal1->p1318);
    void* pLocal5 = (unsigned char*)&pLocal1->tbl1300;
    Object_14096C840_2* pLocal6 = (Object_14096C840_2*)sub_0000000140998A60(pLocal5);
    void* pLocal7 = sub_00000001409998F0((Object_1409998F0_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_14096C840_2*)(&pLocal6->n0C))
    {
        Object_14096C840_3* pLocal8 = (Object_14096C840_3*)pLocal6;
        if (nLocal4)
        {
            sub_00000001419D9570(pLocal1->p1318, &pLocal8->n02);
        }
        if (pLocal8->n00 == E8())
        {
            continue;
        }
        bool nLocal9 = (int)pLocal8->n09 < DataTablesGetNumItemUICategories(nArg1);
#line 2015 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
        BC_ASSERT_HAND(nLocal9, (&c0 = *(const Reported_in6C840*)pLocal8), "bValidParent", "\"Invalid top level category for: \"", sub_0000000140976F60, "Invalid top level category for: ", &c0.n02);
        if (nLocal9 && pLocal8->n09 != E8())
        {
            Object_14096C840_4* pLocal11 = (Object_14096C840_4*)((void*)&pLocal1->tbl1300[(unsigned long long)(unsigned int)(int)pLocal8->n09]);
#line 2021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
            BC_ASSERT_HAND(pLocal11->n09 == E8(), (&c0 = *(const Reported_in6C840*)pLocal8), "static_cast<ItemUICategory>(parentsParent.bTopLevelCategory) == ItemUICategory::None", "\"Multi-level category inheritance is not allowed\"", sub_00000001409770C0, "Multi-level category inheritance is not allowed", &c0.n02);
            if (false)
            {
                sub_000000014097E250(pLocal11);
            }
        }
    }
}

// 0x000000014096CBF0
void sub_000000014096CBF0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140998D40((unsigned char*)&pLocal1->tbl1300);
    sub_00000001409A0430((unsigned char*)&pLocal1->tbl1300);
    sub_00000001419D8B70(pLocal1->p1318);
}

// 0x000000014096CC50
void sub_000000014096CC50(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_14096CC50 tLocal2;
    tLocal2.p00 = (void*)"Name";
    tLocal2.n08 = 19;
    tLocal2.n0C = 5;
    tLocal2.p10 = nullptr;
    tLocal2.p18 = &pLocal1->p1338;
    tLocal2.p20 = (void*)"end";
    tLocal2.n28 = 0;
    tLocal2.n2C = 0;
    tLocal2.p30 = nullptr;
    tLocal2.p38 = nullptr;
    pLocal1->p1338 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x833);
    Object_14096CC50_1 tLocal3;
    sub_000000014098B260((unsigned char*)&pLocal1->runewordUICategoryTbl, sub_0000000140979F20(&tLocal3, nArg1, (void*)"RunewordUICategories", &tLocal2));
    sub_0000000140947EB0(&tLocal3);
}

// 0x000000014096CD40
void sub_000000014096CD40(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140998DA0((unsigned char*)&pLocal1->runewordUICategoryTbl);
    sub_00000001409A0570((unsigned char*)&pLocal1->runewordUICategoryTbl);
    sub_00000001419D8B70(pLocal1->p1338);
}

// 0x000000014096CDA0
void DATATBLS_LoadItemTypesTxt(unsigned char nArg1)
{
    Object_14096CDA0* pLocal1 = (Object_14096CDA0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"code", 10, 0, 0, &pLocal1->p1340},
        {"equiv1", 15, 0, 4, &pLocal1->p1340},
        {"equiv2", 15, 0, 6, &pLocal1->p1340},
        {"repair", 4, 0, 8, nullptr},
        {"body", 4, 0, 9, nullptr},
        {"bodyloc1", 13, 0, 10, &pLocal1->n38},
        {"bodyloc2", 13, 0, 11, &pLocal1->n38},
        {"shoots", 15, 0, 12, &pLocal1->p1340},
        {"quiver", 15, 0, 14, &pLocal1->p1340},
        {"throwable", 4, 0, 16, nullptr},
        {"reload", 4, 0, 17, nullptr},
        {"reequip", 4, 0, 18, nullptr},
        {"autostack", 4, 0, 19, nullptr},
        {"magic", 4, 0, 20, nullptr},
        {"rare", 4, 0, 21, nullptr},
        {"normal", 4, 0, 22, nullptr},
        {"beltable", 4, 0, 23, nullptr},
        {"MaxSockets1", 4, 0, 24, nullptr},
        {"MaxSocketsLevelThreshold1", 4, 0, 27, nullptr},
        {"MaxSockets2", 4, 0, 25, nullptr},
        {"MaxSocketsLevelThreshold2", 4, 0, 28, nullptr},
        {"MaxSockets3", 4, 0, 26, nullptr},
        {"treasureclass", 4, 0, 29, nullptr},
        {"rarity", 4, 0, 30, nullptr},
        {"staffmods", 13, 0, 31, &pLocal1->n18},
        {"class", 13, 0, 32, &pLocal1->n18},
        {"storepage", 13, 0, 33, &pLocal1->n58},
        {"varinvgfx", 4, 0, 34, nullptr},
        {"invgfx1", 1, 31, 35, nullptr},
        {"invgfx2", 1, 31, 67, nullptr},
        {"invgfx3", 1, 31, 99, nullptr},
        {"invgfx4", 1, 31, 131, nullptr},
        {"invgfx5", 1, 31, 163, nullptr},
        {"invgfx6", 1, 31, 195, nullptr},
        {"UICategory", 23, 0, 227, &pLocal1->n1318},
        {"RunewordCategory1", 23, 0, 228, &pLocal1->n1338},
        {"RunewordCategory2", 23, 0, 229, &pLocal1->n1338},
        {"Restricted", 4, 0, 230, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1340 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x8A9);
    Object_14096CDA0_1 tLocal2;
    sub_000000014098B440(&pLocal1->n1348, sub_000000014097B1F0(&tLocal2, nArg1, (void*)"ItemTypes", aLocal3));
    sub_0000000140948090(&tLocal2);
    if (sub_00000001419D8B10(pLocal1->p1340))
    {
        sub_000000014097E1B0(&pLocal1->n1348, pLocal1->p1340);
    }
    pLocal1->n1360 = sub_0000000140382210((unsigned long long)((void*)((unsigned long long)(&((Object_14096CDA0_2*)((void*)((D2DataTablesStrc*)pLocal1)->itemTypes.size()))->n1F) / 32)));
    void* pLocal4 = (void*)((long long)((void*)((D2DataTablesStrc*)pLocal1)->itemTypes.size()) * (long long)pLocal1->n1360);
    void* pLocal5 = &pLocal1->n1368;
    sub_000000014095BC50(pLocal5, pLocal4);
    unsigned long long nLocal6 = 0;
    for (; (void*)nLocal6 < ((void*)((D2DataTablesStrc*)pLocal1)->itemTypes.size()); ++nLocal6)
    {
        void* pLocal8 = ((void*)&((D2DataTablesStrc*)pLocal1)->tbl1368[(nLocal6 * (long long)pLocal1->n1360)]);
        unsigned long long nLocal9 = 0;
        for (; (void*)nLocal9 < ((void*)((D2DataTablesStrc*)pLocal1)->itemTypes.size()); ++nLocal9)
        {
            int nLocal10 = sub_0000000140382210((unsigned long long)((void*)nLocal9));
            int nLocal11 = sub_0000000140382210((unsigned long long)((void*)nLocal6));
            if (sub_000000014096ED10(nArg1, nLocal11, nLocal10))
            {
                ((int*)pLocal8)[(nLocal9 >> 5)] |= ((int*)gdwBitMasks)[(nLocal9 & 31)];
            }
        }
    }
}

// 0x000000014096D9C0
void sub_000000014096D9C0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140956BD0((unsigned char*)&pLocal1->tbl1368);
    sub_000000014095CE30((unsigned char*)&pLocal1->tbl1368);
    ((sub_0000000140998FE0_Vector*)((unsigned char*)&pLocal1->itemTypes))->sub_0000000140998FE0();
    sub_00000001409A0CF0((unsigned char*)&pLocal1->itemTypes);
    sub_00000001419D8B70(pLocal1->hItemTypesIdx);
}

// 0x000000014096DA40
void DATATBLS_LoadRunesTxt(unsigned char nArg1, unsigned char nArg2)
{
    Object_14096DA40* pLocal1 = (Object_14096DA40*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"name", 1, 63, 0, nullptr},
        {"complete", 4, 0, 68, nullptr},
        {"disallowCraftingInLadder", 29, 1, 228, nullptr},
        {"disallowCraftingInNonLadder", 29, 2, 228, nullptr},
        {"firstLadderSeason", 3, 0, 64, nullptr},
        {"lastLadderSeason", 3, 0, 66, nullptr},
        {"itype1", 15, 0, 74, &pLocal1->n1340},
        {"itype2", 15, 0, 76, &pLocal1->n1340},
        {"itype3", 15, 0, 78, &pLocal1->n1340},
        {"itype4", 15, 0, 80, &pLocal1->n1340},
        {"itype5", 15, 0, 82, &pLocal1->n1340},
        {"itype6", 15, 0, 84, &pLocal1->n1340},
        {"etype1", 15, 0, 86, &pLocal1->n1340},
        {"etype2", 15, 0, 88, &pLocal1->n1340},
        {"etype3", 15, 0, 90, &pLocal1->n1340},
        {"rune1", 11, 0, 92, &pLocal1->n220},
        {"rune2", 11, 0, 96, &pLocal1->n220},
        {"rune3", 11, 0, 100, &pLocal1->n220},
        {"rune4", 11, 0, 104, &pLocal1->n220},
        {"rune5", 11, 0, 108, &pLocal1->n220},
        {"rune6", 11, 0, 112, &pLocal1->n220},
        {"t1code1", 28, 0, 116, (void*)sub_000000014096EAA0},
        {"t1param1", 28, 0, 120, (void*)sub_000000014096E8C0},
        {"t1min1", 2, 0, 124, nullptr},
        {"t1max1", 2, 0, 128, nullptr},
        {"t1code2", 28, 0, 132, (void*)sub_000000014096EAA0},
        {"t1param2", 28, 0, 136, (void*)sub_000000014096E8C0},
        {"t1min2", 2, 0, 140, nullptr},
        {"t1max2", 2, 0, 144, nullptr},
        {"t1code3", 28, 0, 148, (void*)sub_000000014096EAA0},
        {"t1param3", 28, 0, 152, (void*)sub_000000014096E8C0},
        {"t1min3", 2, 0, 156, nullptr},
        {"t1max3", 2, 0, 160, nullptr},
        {"t1code4", 28, 0, 164, (void*)sub_000000014096EAA0},
        {"t1param4", 28, 0, 168, (void*)sub_000000014096E8C0},
        {"t1min4", 2, 0, 172, nullptr},
        {"t1max4", 2, 0, 176, nullptr},
        {"t1code5", 28, 0, 180, (void*)sub_000000014096EAA0},
        {"t1param5", 28, 0, 184, (void*)sub_000000014096E8C0},
        {"t1min5", 2, 0, 188, nullptr},
        {"t1max5", 2, 0, 192, nullptr},
        {"t1code6", 28, 0, 196, (void*)sub_000000014096EAA0},
        {"t1param6", 28, 0, 200, (void*)sub_000000014096E8C0},
        {"t1min6", 2, 0, 204, nullptr},
        {"t1max6", 2, 0, 208, nullptr},
        {"t1code7", 28, 0, 212, (void*)sub_000000014096EAA0},
        {"t1param7", 28, 0, 216, (void*)sub_000000014096E8C0},
        {"t1min7", 2, 0, 220, nullptr},
        {"t1max7", 2, 0, 224, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p280 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp", 0x90C);
    Object_14096DA40_1 tLocal2;
    sub_000000014098B5C0(&pLocal1->n1860, sub_000000014097C210(&tLocal2, nArg1, nArg2 ? (void*)"runessrv" : (void*)"runes", aLocal3));
    sub_0000000140948290(&tLocal2);
    void* pLocal4 = &pLocal1->n1860;
    Object_14096DA40_2* pLocal5 = (Object_14096DA40_2*)sub_0000000140735FD0(pLocal4);
    void* pLocal6 = sub_0000000140735FF0((Object_140735FF0_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_14096DA40_2*)(&pLocal5->nE8))
    {
        Object_14096DA40_3* pLocal7 = (Object_14096DA40_3*)pLocal5;
        pLocal7->n46 = ((unsigned short(*)(Object_140384160_in6DA40))sub_0000000140F449C0)(Object_140384160_in6DA40(&pLocal7->n00));
    }
}

// 0x000000014096E820
void sub_000000014096E820(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140999220((unsigned char*)&pLocal1->runeWords);
    sub_00000001409A1470((unsigned char*)&pLocal1->runeWords);
    sub_00000001419D8B70(pLocal1->p280);
}

// 0x000000014096E880
void sub_000000014096E880(unsigned char nArg1)
{
    sub_0000000140B2FF80();
}

// 0x000000014096E8C0
void sub_000000014096E8C0(unsigned char nArg1, char* pArg2, int* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg3)
        return;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int* pLocal2 = pArg3;
    pLocal2 = (int*)((long long)pLocal2 + (long long)nArg4);
    int* pLocal3 = pLocal2;
    if (!pArg2 || !pArg2[0])
    {
        *pLocal3 = 0;
        return;
    }
    if (pArg2[0] == 45 || pArg2[0] >= 48 && pArg2[0] <= 57)
    {
        *pLocal3 = sub_0000000143A6B4B0((char const*)pArg2);
        return;
    }
    if (pLocal1->pSkillLink)
    {
        int nLocal4 = sub_00000001419D9380(pLocal1->pSkillLink, pArg2, 0);
        if (nLocal4 >= 0)
        {
            *pLocal3 = nLocal4;
            return;
        }
    }
    if (pLocal1->p1400)
    {
        int nLocal5 = sub_00000001419D9380(pLocal1->p1400, pArg2, 0);
        if (nLocal5 >= 0)
        {
            *pLocal3 = nLocal5;
            return;
        }
    }
    if (pLocal1->p2A8)
    {
        int nLocal6 = sub_00000001419D9380(pLocal1->p2A8, pArg2, 0);
        if (nLocal6 >= 0)
        {
            *pLocal3 = nLocal6;
            return;
        }
    }
    *pLocal3 = 0;
    DebugTrace((char const*)"Failed to parse '%s' line %d", pArg2, nArg6);
}

// 0x000000014096EAA0
void sub_000000014096EAA0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!pArg3)
    {
        return;
    }
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    void* pLocal2 = pArg3;
    pLocal2 = &((char*)pLocal2)[nArg4];
    Object_14096EAA0* pLocal3 = (Object_14096EAA0*)pLocal2;
    Object_14096EAA0_1 tLocal4 = {};
    pLocal3->n00 = tLocal4.n00;
    *(short*)((char*)pLocal3 + 0) = -1;
    *(short*)((char*)pLocal3 + 2) = -1;
    Object_14096EAA0_3* pLocal5 = (Object_14096EAA0_3*)pArg2;
    if (bcIsStrNullOrEmpty((char*)pLocal5))
    {
        return;
    }
    *(unsigned short*)((char*)pLocal3 + 0) = sub_0000000140985210(sub_00000001419D9380((Object_1419D9380*)pLocal1->p270, (char*)pLocal5, 0));
    if ((short)(*(unsigned short*)((char*)pLocal3 + 0)) >= 0)
    {
        *(unsigned short*)((char*)pLocal3 + 2) = 0;
    }
    else
    {
        *(unsigned short*)((char*)pLocal3 + 0) = sub_0000000140985210(sub_00000001419D9380((Object_1419D9380*)pLocal1->p278, (char*)pLocal5, 0));
        if ((short)(*(unsigned short*)((char*)pLocal3 + 0)) >= 0)
        {
            *(unsigned short*)((char*)pLocal3 + 2) = 1;
        }
    }
    if ((short)(*(unsigned short*)((char*)pLocal3 + 0)) < 0 && pLocal5->n00 != 42 && sub_0000000143776CB0((char*)pLocal5, (char*)"-1"))
    {
        DebugTrace("Failed to find string '%s' in Property mode indices", pLocal5);
    }
}

// 0x000000014096EC30
int sub_000000014096EC30(void* pArg1, void* pArg2)
{
    Object_14096EC30* pLocal1 = (Object_14096EC30*)pArg1;
    Object_14096EC30_1* pLocal2 = (Object_14096EC30_1*)pArg2;
    if (pLocal1->n02 < pLocal2->n02)
    {
        return -1;
    }
    else
    {
        if (pLocal1->n02 == pLocal2->n02)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    }
}

// 0x000000014096ECA0
static int sub_000000014096ECA0(Object_14096ECA0* pArg1, Object_14096ECA0_1* pArg2)
{
    Object_14096ECA0* pLocal1 = pArg1;
    Object_14096ECA0_1* pLocal2 = pArg2;
    if (pLocal1->n04 > pLocal2->n04)
        return 1;
    else if (pLocal1->n04 < pLocal2->n04)
        return -1;
    else
        return 0;
}

// 0x000000014096ED10
int sub_000000014096ED10(unsigned char nArg1, int nArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (nArg3 <= 0)
    {
        return 1;
    }
    if (nArg2 <= 0 || (void*)(long long)nArg2 >= ((void*)pLocal1->itemTypes.size()))
    {
        return 0;
    }
    int nLocal2 = 0;
    int aLocal3[128];
    *(Object_14096ED10_1*)&aLocal3[nLocal2] = *(Object_14096ED10_1*)&nArg2;
    ++nLocal2;
    do
    {
        --nLocal2;
        nArg2 = aLocal3[nLocal2];
        if (nArg3 == nArg2)
        {
            return 1;
        }
        if ((void*)(long long)nArg2 >= ((void*)pLocal1->itemTypes.size()))
        {
            DebugTrace("Invalid item type at line %d of file %s", 0x862, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp");
            return 0;
        }
#line 2151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\ItemTbls.cpp"
        D2_ASSERT_TEXT(nLocal2 < 124, "nStackIndex < 124");
        if (nLocal2 > 124)
        {
            break;
        }
        void* pLocal4 = (unsigned char*)&pLocal1->itemTypes;
        if (((Object_14096ED10_2*)&((Vector_14067A820*)pLocal4)->operator[]((long long)nArg2))->n04 > 0)
        {
            void* pLocal5 = (unsigned char*)&pLocal1->itemTypes;
            aLocal3[nLocal2] = ((Object_14096ED10_2*)&((Vector_14067A820*)pLocal5)->operator[]((long long)nArg2))->n04;
            ++nLocal2;
            void* pLocal6 = (unsigned char*)&pLocal1->itemTypes;
            if (((Object_14096ED10_2*)&((Vector_14067A820*)pLocal6)->operator[]((long long)nArg2))->n06)
            {
                void* pLocal7 = (unsigned char*)&pLocal1->itemTypes;
                aLocal3[nLocal2] = ((Object_14096ED10_2*)&((Vector_14067A820*)pLocal7)->operator[]((long long)nArg2))->n06;
                ++nLocal2;
            }
        }
    } while (nLocal2);
    return 0;
}

// 0x0000000140973530
void* sub_0000000140973530(Object_140973530* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *(Object_140973530_1*)sub_0000000140983FE0(pArg3);
    return pArg1;
}

// 0x0000000140976780
long long sub_0000000140976780(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140998690(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140998690(pArg2)) / 12;
}

// 0x0000000140976830
long long sub_0000000140976830(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409986D0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409986D0(pArg2)) >> 5;
}

// 0x0000000140976880
long long sub_0000000140976880(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409986F0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409986F0(pArg2)) / 0xC0;
}

// 0x00000001409768E0
long long sub_00000001409768E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140998710(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140998710(pArg2)) / 0x2C;
}

// 0x0000000140976A00
long long sub_0000000140976A00(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140998770(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140998770(pArg2)) / 448;
}

// 0x0000000140976A60
long long sub_0000000140976A60(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140998790(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140998790(pArg2)) / 0xE8;
}

// 0x0000000140976AC0
long long sub_0000000140976AC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409987B0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409987B0(pArg2)) / 34;
}

// 0x0000000140976C40
long long sub_0000000140976C40(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140998830(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140998830(pArg2)) / 0x48;
}

// 0x0000000140976D00
long long sub_0000000140976D00(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140998870(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140998870(pArg2)) / 0x1CC;
}

// 0x0000000140976D60
long long sub_0000000140976D60(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140998890(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140998890(pArg2)) / 0x160;
}

// 0x0000000140976DC0
long long sub_0000000140976DC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409988B0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409988B0(pArg2)) / 324;
}

// 0x0000000140976E20
long long sub_0000000140976E20(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409988D0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409988D0(pArg2)) / 0x15C;
}

// 0x0000000140979650
static void sub_0000000140979650(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_140979650 tLocal1;
    sub_000000014085FA60(&tLocal1);
    void* pLocal2 = pArg2;
    Object_140979650_1* pLocal3 = (Object_140979650_1*)sub_0000000140998BC0(pLocal2);
    void* pLocal4 = sub_0000000140999A60(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_140979650_1*)(&pLocal3->n30))
    {
        void* pLocal5 = pLocal3;
        int nLocal6 = (short)sub_000000014098FA50(&nArg4, pLocal5);
        void* pLocal7 = sub_00000001419D95A0(pArg3, nLocal6, 0);
        Object_140979650_2 tLocal8;
        sub_0000000140959AB0(&tLocal1, &tLocal8, &nLocal6);
        void* pLocal9 = sub_00000001409419E0(sub_0000000140937140(&tLocal8));
        Object_140979650_3* pLocal10 = (Object_140979650_3*)sub_00000001409419B0(sub_0000000140937140(&tLocal8));
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH(pLocal10->n00, "inserted", "\"Detected duplicate entry\"", sub_00000001409392F0, "Detected duplicate entry", &pArg1, &nLocal6, &pLocal7);
        if (false)
        {
            sub_00000001408D5890(pLocal10);
        }
        if (false)
        {
            sub_000000014093D850(&pLocal7);
        }
    }
    sub_000000014085FAD0(&tLocal1);
    void* pLocal11 = sub_00000001419D9910((Object_1419D9910*)pArg3);
    if (pLocal11 > (void*)0)
    {
        void* pLocal12 = sub_00000001408B8650(pArg2);
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH((pLocal12 == pLocal11 || !"Detected index size mismatch"), "!\"Detected index size mismatch\"", "filename\0numEntries\0numIndices", sub_0000000140939880, &pArg1, &pLocal12, &pLocal11);
        unsigned long long nLocal13 = 0;
        for (; (void*)nLocal13 < pLocal11; ++nLocal13)
        {
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
            BC_ASSERT_WITH((!bcIsStrNullOrEmpty((char*)sub_00000001419D95A0(pArg3, sub_0000000140382210((unsigned long long)((void*)nLocal13)), 1)) || !"Detected empty row in data table"), "!\"Detected empty row in data table\"", "filename\0index", sub_000000014034D5C0, &pArg1, &nLocal13);
        }
    }
}

// 0x0000000140979960
static void sub_0000000140979960(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_140979960 tLocal1;
    sub_000000014085FA60(&tLocal1);
    void* pLocal2 = pArg2;
    Object_140979960_1* pLocal3 = (Object_140979960_1*)sub_0000000140998C00(pLocal2);
    void* pLocal4 = sub_0000000140999AB0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_140979960_1*)(&pLocal3->nC8))
    {
        void* pLocal5 = pLocal3;
        int nLocal6 = sub_000000014098DF00(&nArg4, (int const*)pLocal5);
        void* pLocal7 = sub_00000001419D95A0(pArg3, nLocal6, 0);
        Object_140979960_2 tLocal8;
        sub_0000000140959AB0(&tLocal1, &tLocal8, &nLocal6);
        void* pLocal9 = sub_00000001409419E0(sub_0000000140937140(&tLocal8));
        Object_140979960_3* pLocal10 = (Object_140979960_3*)sub_00000001409419B0(sub_0000000140937140(&tLocal8));
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH(pLocal10->n00, "inserted", "\"Detected duplicate entry\"", sub_00000001409392F0, "Detected duplicate entry", &pArg1, &nLocal6, &pLocal7);
        if (false)
        {
            sub_00000001408D5890(pLocal10);
        }
        if (false)
        {
            sub_000000014093D850(&pLocal7);
        }
    }
    sub_000000014085FAD0(&tLocal1);
    void* pLocal11 = sub_00000001419D9910((Object_1419D9910*)pArg3);
    if (pLocal11 > (void*)0)
    {
        void* pLocal12 = sub_00000001408ED530(pArg2);
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH((pLocal12 == pLocal11 || !"Detected index size mismatch"), "!\"Detected index size mismatch\"", "filename\0numEntries\0numIndices", sub_0000000140939880, &pArg1, &pLocal12, &pLocal11);
        unsigned long long nLocal13 = 0;
        for (; (void*)nLocal13 < pLocal11; ++nLocal13)
        {
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
            BC_ASSERT_WITH((!bcIsStrNullOrEmpty((char*)sub_00000001419D95A0(pArg3, sub_0000000140382210((unsigned long long)((void*)nLocal13)), 1)) || !"Detected empty row in data table"), "!\"Detected empty row in data table\"", "filename\0index", sub_000000014034D5C0, &pArg1, &nLocal13);
        }
    }
}

// 0x0000000140979CE0
void* sub_0000000140979CE0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140979CE0 tLocal1;
    sub_0000000140945950(&tLocal1);
    Object_140979CE0_1 tLocal2;
    Object_140979CE0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)12, sub_0000000140974530(pLocal3, *(void**)sub_00000001409866E0(&pLocal4, &tLocal1)));
    sub_00000001409897F0(pArg1, &tLocal1);
    sub_0000000140947CF0(&tLocal1);
    return pArg1;
    Object_140979CE0_2 tLocal5;
    sub_0000000140945950(&tLocal5);
    sub_000000014099D980(&tLocal5, sub_000000014064A100(&tLocal1));
    Object_140979CE0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409824E0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983D00(&tLocal1);
    void* pLocal15 = sub_00000001409834B0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409852E0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409897F0(pArg1, &tLocal5);
    sub_0000000140947CF0(&tLocal5);
    sub_0000000140947CF0(&tLocal1);
    return pArg1;
}

// 0x0000000140979F90
void* sub_0000000140979F90(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140979F90 tLocal1;
    sub_0000000140945CB0(&tLocal1);
    Object_140979F90_1 tLocal2;
    Object_140979F90_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)8, sub_0000000140975300(pLocal3, *(void**)sub_0000000140987710(&pLocal4, &tLocal1)));
    sub_0000000140989850(pArg1, &tLocal1);
    sub_0000000140947EB0(&tLocal1);
    return pArg1;
    Object_140979F90_2 tLocal5;
    sub_0000000140945CB0(&tLocal5);
    sub_000000014099DA40(&tLocal5, sub_00000001409A1AD0(&tLocal1));
    Object_140979F90_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982510(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983D20(&tLocal1);
    void* pLocal15 = sub_00000001409834D0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409853B0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989850(pArg1, &tLocal5);
    sub_0000000140947EB0(&tLocal5);
    sub_0000000140947EB0(&tLocal1);
    return pArg1;
}

// 0x000000014097A240
void* sub_000000014097A240(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097A240 tLocal1;
    sub_0000000140945EF0(&tLocal1);
    Object_14097A240_1 tLocal2;
    Object_14097A240_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)32, sub_0000000140974CA0(pLocal3, *(void**)sub_0000000140986FC0(&pLocal4, &tLocal1)));
    sub_00000001409898B0(pArg1, &tLocal1);
    sub_0000000140947F70(&tLocal1);
    return pArg1;
    Object_14097A240_2 tLocal5;
    sub_0000000140945EF0(&tLocal5);
    sub_000000014099DB00(&tLocal5, sub_00000001409A1AF0(&tLocal1));
    Object_14097A240_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982540(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983D40(&tLocal1);
    void* pLocal15 = sub_00000001409834F0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140985480)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409898B0(pArg1, &tLocal5);
    sub_0000000140947F70(&tLocal5);
    sub_0000000140947F70(&tLocal1);
    return pArg1;
}

// 0x000000014097A4F0
void* sub_000000014097A4F0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097A4F0 tLocal1;
    sub_0000000140945F50(&tLocal1);
    Object_14097A4F0_1 tLocal2;
    Object_14097A4F0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)192, sub_00000001409751F0(pLocal3, *(void**)sub_0000000140987660(&pLocal4, &tLocal1)));
    sub_0000000140989910(pArg1, &tLocal1);
    sub_0000000140947FB0(&tLocal1);
    return pArg1;
    Object_14097A4F0_2 tLocal5;
    sub_0000000140945F50(&tLocal5);
    sub_000000014099DBC0(&tLocal5, sub_00000001409A1B10(&tLocal1));
    Object_14097A4F0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982570(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983D60(&tLocal1);
    void* pLocal15 = sub_0000000140983510(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140985550)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989910(pArg1, &tLocal5);
    sub_0000000140947FB0(&tLocal5);
    sub_0000000140947FB0(&tLocal1);
    return pArg1;
}

// 0x000000014097A7A0
void* sub_000000014097A7A0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097A7A0 tLocal1;
    sub_0000000140945F80(&tLocal1);
    Object_14097A7A0_1 tLocal2;
    Object_14097A7A0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)44, sub_0000000140974EC0(pLocal3, *(void**)sub_00000001409872D0(&pLocal4, &tLocal1)));
    sub_0000000140989970(pArg1, &tLocal1);
    sub_0000000140947FD0(&tLocal1);
    return pArg1;
    Object_14097A7A0_2 tLocal5;
    sub_0000000140945F80(&tLocal5);
    sub_000000014099DC80(&tLocal5, sub_00000001409A1B30(&tLocal1));
    Object_14097A7A0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409825A0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983D80(&tLocal1);
    void* pLocal15 = sub_0000000140983530(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140985660)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989970(pArg1, &tLocal5);
    sub_0000000140947FD0(&tLocal5);
    sub_0000000140947FD0(&tLocal1);
    return pArg1;
}

// 0x000000014097AFB0
void* sub_000000014097AFB0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097AFB0 tLocal1;
    sub_0000000140946070(&tLocal1);
    Object_14097AFB0_1 tLocal2;
    Object_14097AFB0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)448, sub_0000000140974A80(pLocal3, *(void**)sub_0000000140986D00(&pLocal4, &tLocal1)));
    sub_0000000140989AC0(pArg1, &tLocal1);
    sub_0000000140948070(&tLocal1);
    return pArg1;
    Object_14097AFB0_2 tLocal5;
    sub_0000000140946070(&tLocal5);
    sub_000000014099DEC0(&tLocal5, sub_00000001409A1B90(&tLocal1));
    Object_14097AFB0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982630(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983DE0(&tLocal1);
    void* pLocal15 = sub_0000000140983590(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140985920)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989AC0(pArg1, &tLocal5);
    sub_0000000140948070(&tLocal5);
    sub_0000000140948070(&tLocal1);
    return pArg1;
}

// 0x000000014097B260
void* sub_000000014097B260(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097B260 tLocal1;
    sub_00000001409460A0(&tLocal1);
    Object_14097B260_1 tLocal2;
    Object_14097B260_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)232, sub_0000000140974860(pLocal3, *(void**)sub_0000000140986AC0(&pLocal4, &tLocal1)));
    sub_0000000140989B20(pArg1, &tLocal1);
    sub_0000000140948090(&tLocal1);
    return pArg1;
    Object_14097B260_2 tLocal5;
    sub_00000001409460A0(&tLocal5);
    sub_000000014099DF80(&tLocal5, sub_000000014068C070(&tLocal1));
    Object_14097B260_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982660(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983E00(&tLocal1);
    void* pLocal15 = sub_00000001409835B0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140985A30)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989B20(pArg1, &tLocal5);
    sub_0000000140948090(&tLocal5);
    sub_0000000140948090(&tLocal1);
    return pArg1;
}

// 0x000000014097B510
void* sub_000000014097B510(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097B510 tLocal1;
    sub_00000001409460D0(&tLocal1);
    Object_14097B510_1 tLocal2;
    Object_14097B510_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)34, sub_0000000140975740(pLocal3, *(void**)sub_0000000140987E80(&pLocal4, &tLocal1)));
    sub_0000000140989B80(pArg1, &tLocal1);
    sub_00000001409480B0(&tLocal1);
    return pArg1;
    Object_14097B510_2 tLocal5;
    sub_00000001409460D0(&tLocal5);
    sub_000000014099E040(&tLocal5, sub_00000001409A1BB0(&tLocal1));
    Object_14097B510_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982690(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983E20(&tLocal1);
    void* pLocal15 = sub_00000001409835D0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140985B40)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989B80(pArg1, &tLocal5);
    sub_00000001409480B0(&tLocal5);
    sub_00000001409480B0(&tLocal1);
    return pArg1;
}

// 0x000000014097BA70
void* sub_000000014097BA70(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097BA70 tLocal1;
    sub_0000000140946130(&tLocal1);
    Object_14097BA70_1 tLocal2;
    Object_14097BA70_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)48, sub_00000001409750E0(pLocal3, *(void**)sub_0000000140987570(&pLocal4, &tLocal1)));
    sub_0000000140989C40(pArg1, &tLocal1);
    sub_00000001409480F0(&tLocal1);
    return pArg1;
    Object_14097BA70_2 tLocal5;
    sub_0000000140946130(&tLocal5);
    sub_000000014099E1C0(&tLocal5, sub_00000001408B8650(&tLocal1));
    Object_14097BA70_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409826F0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983E60(&tLocal1);
    void* pLocal15 = sub_0000000140983610(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140985D30)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989C40(pArg1, &tLocal5);
    sub_00000001409480F0(&tLocal5);
    sub_00000001409480F0(&tLocal1);
    return pArg1;
}

// 0x000000014097BFD0
void* sub_000000014097BFD0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097BFD0 tLocal1;
    sub_0000000140946370(&tLocal1);
    Object_14097BFD0_1 tLocal2;
    Object_14097BFD0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)72, sub_0000000140974B90(pLocal3, *(void**)sub_0000000140986D30(&pLocal4, &tLocal1)));
    sub_0000000140989D00(pArg1, &tLocal1);
    sub_0000000140948270(&tLocal1);
    return pArg1;
    Object_14097BFD0_2 tLocal5;
    sub_0000000140946370(&tLocal5);
    sub_000000014099E340(&tLocal5, sub_00000001409A1BD0(&tLocal1));
    Object_14097BFD0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982750(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983EA0(&tLocal1);
    void* pLocal15 = sub_0000000140983650(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140985F20)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989D00(pArg1, &tLocal5);
    sub_0000000140948270(&tLocal5);
    sub_0000000140948270(&tLocal1);
    return pArg1;
}

// 0x000000014097C530
void* sub_000000014097C530(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097C530 tLocal1;
    sub_00000001409463D0(&tLocal1);
    Object_14097C530_1 tLocal2;
    Object_14097C530_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)460, sub_0000000140974640(pLocal3, *(void**)sub_0000000140986710(&pLocal4, &tLocal1)));
    sub_0000000140989DC0(pArg1, &tLocal1);
    sub_00000001409482B0(&tLocal1);
    return pArg1;
    Object_14097C530_2 tLocal5;
    sub_00000001409463D0(&tLocal5);
    sub_000000014099E4C0(&tLocal5, sub_0000000140411070(&tLocal1));
    Object_14097C530_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409827B0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983EE0(&tLocal1);
    void* pLocal15 = sub_0000000140983690(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140986140)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989DC0(pArg1, &tLocal5);
    sub_00000001409482B0(&tLocal5);
    sub_00000001409482B0(&tLocal1);
    return pArg1;
}

// 0x000000014097C770
void* sub_000000014097C770(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097C770 tLocal1;
    sub_0000000140989E80(&tLocal1);
    Object_14097C770_1 tLocal2;
    Object_14097C770_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)300, sub_0000000140975520(pLocal3, *(void**)sub_0000000140987A70(&pLocal4, &tLocal1)));
    Object_14097C770_2 tLocal5;
    sub_0000000140946400(&tLocal5);
    sub_000000014099E580(&tLocal5, sub_00000001409A1C10(&tLocal1));
    Object_14097C770_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409827E0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983F00(&tLocal1);
    void* pLocal15 = sub_00000001409836B0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140986250)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989E20(pArg1, &tLocal5);
    sub_000000014086BBA0(&tLocal5);
    sub_000000014098AA60(&tLocal1);
    return pArg1;
}

// 0x000000014097CA50
void* sub_000000014097CA50(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097CA50 tLocal1;
    sub_0000000140946490(&tLocal1);
    Object_14097CA50_1 tLocal2;
    Object_14097CA50_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)324, sub_0000000140975630(pLocal3, *(void**)sub_0000000140987E20(&pLocal4, &tLocal1)));
    sub_0000000140989EB0(pArg1, &tLocal1);
    sub_0000000140948310(&tLocal1);
    return pArg1;
    Object_14097CA50_2 tLocal5;
    sub_0000000140946490(&tLocal5);
    sub_000000014099E700(&tLocal5, sub_000000014050A860(&tLocal1));
    Object_14097CA50_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982810(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983F20(&tLocal1);
    void* pLocal15 = sub_00000001409836D0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140986360)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989EB0(pArg1, &tLocal5);
    sub_0000000140948310(&tLocal5);
    sub_0000000140948310(&tLocal1);
    return pArg1;
}

// 0x000000014097CD00
void* sub_000000014097CD00(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14097CD00 tLocal1;
    sub_0000000140946520(&tLocal1);
    Object_14097CD00_1 tLocal2;
    Object_14097CD00_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)348, sub_0000000140975410(pLocal3, *(void**)sub_0000000140987770(&pLocal4, &tLocal1)));
    sub_0000000140989F10(pArg1, &tLocal1);
    sub_000000014086BBC0(&tLocal1);
    return pArg1;
    Object_14097CD00_2 tLocal5;
    sub_0000000140946520(&tLocal5);
    sub_000000014099E7C0(&tLocal5, sub_0000000140411090(&tLocal1));
    Object_14097CD00_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140982840(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140983F40(&tLocal1);
    void* pLocal15 = sub_00000001409836F0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409864F0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140989F10(pArg1, &tLocal5);
    sub_000000014086BBC0(&tLocal5);
    sub_000000014086BBC0(&tLocal1);
    return pArg1;
}

// 0x000000014097E110
void sub_000000014097E110(Object_1405CE7C0_1* pArg1, void* pArg2)
{
    Object_1405CE7C0_1* pLocal1 = pArg1;
    Object_14097E110* pLocal2 = (Object_14097E110*)sub_00000001405CE690(pLocal1);
    for (Object_14097E110* pLocal3 = (Object_14097E110*)sub_00000001405CE7C0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14097E110* pLocal4 = pLocal2;
        FOG_AddLinkCode(pArg2, pLocal4->n80);
    }
}

// 0x000000014097E1B0
void sub_000000014097E1B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_14097E1B0* pLocal2 = (Object_14097E1B0*)sub_0000000140998B40(pLocal1);
    void* pLocal3 = sub_00000001409999F0(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_14097E1B0*)(&pLocal2->nE8))
    {
        Object_14097E1B0_1* pLocal4 = (Object_14097E1B0_1*)pLocal2;
        FOG_AddLinkCode((Object_1419D9080*)pArg2, pLocal4->n00);
    }
}

// 0x000000014097E2B0
void sub_000000014097E2B0(Object_14097E2B0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E2B0*)(&pArg1->n2C))
    {
        void* pLocal1 = operator new(12, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 12);
    }
}

// 0x000000014097E320
void sub_000000014097E320(Object_14097E320* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E320*)(&pArg1->n2C))
    {
        void* pLocal1 = operator new(8, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 8);
    }
}

// 0x000000014097E390
void sub_000000014097E390(Object_14097E390* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E390*)(&pArg1->n20))
    {
        void* pLocal1 = operator new(32, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 32);
    }
}

// 0x000000014097E400
void sub_000000014097E400(Object_14097E400* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E400*)(&pArg1->nC0))
    {
        void* pLocal1 = operator new(192, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 192);
    }
}

// 0x000000014097E470
void sub_000000014097E470(Object_14097E470* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E470*)(&pArg1->n2C))
    {
        void* pLocal1 = operator new(44, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 44);
    }
}

// 0x000000014097E5C0
void sub_000000014097E5C0(Object_14097E5C0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E5C0*)(&pArg1->n1C0))
    {
        void* pLocal1 = operator new(448, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 448);
        sub_000000014098A0D0((Object_14098A0D0*)pLocal1);
    }
}

// 0x000000014097E640
void sub_000000014097E640(Object_14097E640* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E640*)(&pArg1->n30))
    {
        void* pLocal1 = operator new(0xE8, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0xE8);
    }
}

// 0x000000014097E6B0
void sub_000000014097E6B0(Object_14097E6B0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E6B0*)(&pArg1->n30))
    {
        void* pLocal1 = operator new(34, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 34);
    }
}

// 0x000000014097E790
void sub_000000014097E790(Object_14097E790* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E790*)(&pArg1->n30))
    {
        void* pLocal1 = operator new(48, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 48);
    }
}

// 0x000000014097E800
void sub_000000014097E800(Object_14097E800* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E800*)(&pArg1->n1C0))
    {
        void* pLocal1 = operator new(0xC8, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0xC8);
        sub_000000014098A110((Object_14098A110*)pLocal1);
    }
}

// 0x000000014097E880
void sub_000000014097E880(Object_14097E880* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E880*)(&pArg1->n30))
    {
        void* pLocal1 = operator new(0x48, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x48);
    }
}

// 0x000000014097E960
void sub_000000014097E960(Object_14097E960* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097E960*)(&pArg1->n1C0))
    {
        void* pLocal1 = operator new(0x1CC, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x1CC);
        sub_000000014098A1F0((Object_14098A1F0*)pLocal1);
    }
}

// 0x000000014097EA50
void sub_000000014097EA50(Object_14097EA50* pArg1, Object_14097EA50* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = operator new(324, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 324);
    }
}

// 0x000000014097EAC0
void sub_000000014097EAC0(Object_14097EAC0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14097EAC0*)(&pArg1->n1C0))
    {
        void* pLocal1 = operator new(0x15C, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x15C);
        sub_000000014098A260((Object_14098A260*)pLocal1);
    }
}

// 0x0000000140980300
void sub_0000000140980300(Object_140980300* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140980300*)(&pArg1->n58))
    {
        sub_0000000140990260(pArg1, 0);
    }
}

// 0x0000000140980780
void sub_0000000140980780(Object_140980780* pArg1, Object_140980780* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980810
void sub_0000000140980810(Object_140980810* pArg1, Object_140980810* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980840
void sub_0000000140980840(Object_140980840* pArg1, Object_140980840* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001409808D0
void sub_00000001409808D0(Object_1409808D0* pArg1, Object_1409808D0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980900
void sub_0000000140980900(Object_140980900* pArg1, Object_140980900* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980930
void sub_0000000140980930(Object_140980930* pArg1, Object_140980930* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980990
void sub_0000000140980990(Object_140980990* pArg1, Object_140980990* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980A50
void sub_0000000140980A50(Object_140980A50* pArg1, Object_140980A50* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980A80
void sub_0000000140980A80(Object_140980A80* pArg1, Object_140980A80* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980AB0
void sub_0000000140980AB0(Object_140980AB0* pArg1, Object_140980AB0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980AE0
void sub_0000000140980AE0(Object_140980AE0* pArg1, Object_140980AE0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140980B40
void* sub_0000000140980B40(void* pArg1, void* pArg2, Object_140980B40* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140975E60(&pArg1, &pArg2); pArg3 = (Object_140980B40*)(&pArg3->n0C), sub_000000014098C3F0((Object_14098C3F0**)(&pArg1)))
    {
        *(Object_140980B40_1*)pArg3 = *(Object_140980B40_1*)sub_000000014098BF60(&pArg1);
    }
    return pArg3;
}

// 0x0000000140980C60
void* sub_0000000140980C60(void* pArg1, void* pArg2, Object_140980C60* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140975F20(&pArg1, &pArg2); ++pArg3, sub_000000014098C450(&pArg1))
    {
        *pArg3 = *(Object_140980C60*)sub_000000014098BFA0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140980CF0
void* sub_0000000140980CF0(void* pArg1, void* pArg2, Object_140980CF0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140975F80(&pArg1, &pArg2); ++pArg3, sub_000000014098C480((Object_14098C480**)(&pArg1)))
    {
        *pArg3 = *(Object_140980CF0*)sub_000000014098BFC0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140980D80
void* sub_0000000140980D80(void* pArg1, void* pArg2, Object_140980D80* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140975FE0(&pArg1, &pArg2); pArg3 = (Object_140980D80*)(&pArg3->n2C), sub_000000014098C4B0((Object_14098C4B0**)(&pArg1)))
    {
        *(Object_140980D80_1*)pArg3 = *(Object_140980D80_1*)sub_000000014098BFE0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140980F30
void* sub_0000000140980F30(void* pArg1, void* pArg2, Object_140980F30* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976100(&pArg1, &pArg2); ++pArg3, sub_000000014098C540((Object_14098C540**)(&pArg1)))
    {
        *pArg3 = *(Object_140980F30*)sub_000000014098C040(&pArg1);
    }
    return pArg3;
}

// 0x0000000140980FC0
void* sub_0000000140980FC0(void* pArg1, void* pArg2, Object_140980FC0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976160(&pArg1, &pArg2); ++pArg3, sub_000000014098C570((Object_14098C570**)(&pArg1)))
    {
        *pArg3 = *(Object_140980FC0*)sub_000000014098C060(&pArg1);
    }
    return pArg3;
}

// 0x0000000140981050
void* sub_0000000140981050(void* pArg1, void* pArg2, Object_140981050* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409761C0(&pArg1, &pArg2); ++pArg3, sub_000000014098C5A0((Object_14098C5A0**)(&pArg1)))
    {
        *pArg3 = *(Object_140981050*)sub_000000014098C080(&pArg1);
    }
    return pArg3;
}

// 0x0000000140981170
void* sub_0000000140981170(void* pArg1, void* pArg2, Object_140981170* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976280(&pArg1, &pArg2); ++pArg3, sub_000000014098C600(&pArg1))
    {
        *pArg3 = *(Object_140981170*)sub_000000014098C0C0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140981290
void* sub_0000000140981290(void* pArg1, void* pArg2, Object_140981290* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976340(&pArg1, &pArg2); ++pArg3, sub_000000014098C660((Object_14098C660**)(&pArg1)))
    {
        *pArg3 = *(Object_140981290*)sub_000000014098C100(&pArg1);
    }
    return pArg3;
}

// 0x00000001409813B0
void* sub_00000001409813B0(void* pArg1, void* pArg2, Object_1409813B0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976400(&pArg1, &pArg2); ++pArg3, sub_000000014098C6C0((Object_14098C6C0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409813B0*)sub_000000014098C140(&pArg1);
    }
    return pArg3;
}

// 0x0000000140981440
void* sub_0000000140981440(void* pArg1, void* pArg2, Object_140981440* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976460(&pArg1, &pArg2); ++pArg3, sub_000000014098C6F0((Object_14098C6F0**)(&pArg1)))
    {
        *pArg3 = *(Object_140981440*)sub_000000014098C160(&pArg1);
    }
    return pArg3;
}

// 0x00000001409814D0
void* sub_00000001409814D0(void* pArg1, void* pArg2, Object_1409814D0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409764C0(&pArg1, &pArg2); ++pArg3, sub_000000014098C720((Object_14098C720**)(&pArg1)))
    {
        *pArg3 = *(Object_1409814D0*)sub_000000014098C180(&pArg1);
    }
    return pArg3;
}

// 0x0000000140981560
void* sub_0000000140981560(void* pArg1, void* pArg2, Object_140981560* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976520(&pArg1, &pArg2); ++pArg3, sub_000000014098C750((Object_14098C750**)(&pArg1)))
    {
        *pArg3 = *(Object_140981560*)sub_000000014098C1A0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140981750
void* sub_0000000140981750(Object_140981750_1* pArg1, Object_140981750_1* pArg2, Object_140981750* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(88, sub_0000000140982260(pArg3));
        void* pLocal2 = sub_00000001409843F0(pArg1);
        sub_0000000140989FE0((Object_140989FE0*)pLocal1, (Object_140989FE0_1*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140981800
void* sub_0000000140981800(Object_140981800_1* pArg1, void* pArg2, Object_140981800* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140981800*)(&pArg3->n06), pArg1 = (Object_140981800_1*)(&pArg1->n06))
    {
        *(Object_140981800_2*)pArg3 = *(Object_140981800_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140981970
void* sub_0000000140981970(Object_140981970_1* pArg1, void* pArg2, Object_140981970* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140981970*)(&pArg3->n06), pArg1 = (Object_140981970_1*)(&pArg1->n06))
    {
        *(Object_140981970_2*)pArg3 = *(Object_140981970_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409819F0
void* sub_00000001409819F0(Object_1409819F0_1* pArg1, void* pArg2, Object_1409819F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409819F0*)(&pArg3->n06), pArg1 = (Object_1409819F0_1*)(&pArg1->n06))
    {
        *(Object_1409819F0_2*)pArg3 = *(Object_1409819F0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140981BF0
void* sub_0000000140981BF0(Object_140981BF0_1* pArg1, void* pArg2, Object_140981BF0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140981BF0*)(&pArg3->nE8), pArg1 = (Object_140981BF0_1*)(&pArg1->nE8))
    {
        *(Object_140981BF0_2*)pArg3 = *(Object_140981BF0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140981C70
void* sub_0000000140981C70(Object_140981C70_1* pArg1, void* pArg2, Object_140981C70* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140981C70*)(&pArg3->n06), pArg1 = (Object_140981C70_1*)(&pArg1->n06))
    {
        *(Object_140981C70_2*)pArg3 = *(Object_140981C70_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140981D70
void* sub_0000000140981D70(Object_140981D70_1* pArg1, void* pArg2, Object_140981D70* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140981D70*)(&pArg3->n06), pArg1 = (Object_140981D70_1*)(&pArg1->n06))
    {
        *(Object_140981D70_2*)pArg3 = *(Object_140981D70_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140981F70
void* sub_0000000140981F70(Object_140981F70_1* pArg1, void* pArg2, Object_140981F70* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140981F70*)(&pArg3->n06), pArg1 = (Object_140981F70_1*)(&pArg1->n06))
    {
        *(Object_140981F70_2*)pArg3 = *(Object_140981F70_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140981FF0
void* sub_0000000140981FF0(Object_140981FF0_1* pArg1, void* pArg2, Object_140981FF0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140981FF0*)(&pArg3->n160), pArg1 = (Object_140981FF0_1*)(&pArg1->n160))
    {
        *(Object_140981FF0_2*)pArg3 = *(Object_140981FF0_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409820F0
void* sub_00000001409820F0(Object_1409820F0_1* pArg1, void* pArg2, Object_1409820F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409820F0*)(&pArg3->n06), pArg1 = (Object_1409820F0_1*)(&pArg1->n06))
    {
        *(Object_1409820F0_2*)pArg3 = *(Object_1409820F0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140982170
void* sub_0000000140982170(Object_140982170_1* pArg1, void* pArg2, Object_140982170* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140982170*)(&pArg3->n06), pArg1 = (Object_140982170_1*)(&pArg1->n06))
    {
        *(Object_140982170_2*)pArg3 = *(Object_140982170_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140982870
void* sub_0000000140982870(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 448);
    return &((Object_140982870*)pArg1)[nArg3];
}

// 0x00000001409828D0
void* sub_00000001409828D0(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 140);
    return &((Object_1409828D0*)pArg1)[nArg3];
}

// 0x0000000140982930
void* sub_0000000140982930(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 72);
    return &((Object_140982930*)pArg1)[nArg3];
}

// 0x0000000140982990
void* sub_0000000140982990(short* pArg1, short* pArg2, long long nArg3)
{
    while ((unsigned long long)nArg3-- > 0)
    {
        *pArg1 = *pArg2;
        ++pArg1;
    }
    return pArg1;
}

// 0x0000000140983C10
void* sub_0000000140983C10(Object_140983C10* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014099D8C0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140983C10_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(88, pLocal1);
    void* pLocal3 = sub_0000000140984010(pArg2);
    sub_0000000140989FE0((Object_140989FE0*)pLocal2, (Object_140989FE0_1*)pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140984050
void sub_0000000140984050(void* pArg1, Object_140984050* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140984050*)(&pArg2->n02))
    {
        Object_140984050_1 tLocal1;
        sub_000000014099AFB0((Object_14099AFB0*)pArg1, &tLocal1, pArg2);
    }
}

// 0x00000001409848B0
void* sub_00000001409848B0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 12;
    memcpy(pArg3, pArg1, nLocal1 * 12);
    return &((Object_1409848B0*)pArg3)[nLocal1];
}

// 0x00000001409849A0
void* sub_00000001409849A0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 5;
    memcpy(pArg3, pArg1, nLocal1 * 32);
    return &((Object_1409849A0*)pArg3)[nLocal1];
}

// 0x0000000140984A10
void* sub_0000000140984A10(Object_140984A10* pArg1, Object_140984A10* pArg2, Object_140984A10_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 192);
    return &pArg3[nLocal1];
}

// 0x0000000140984A90
void* sub_0000000140984A90(Object_140984A90* pArg1, Object_140984A90* pArg2, Object_140984A90_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 44);
    return &pArg3[nLocal1];
}

// 0x0000000140984C10
void* sub_0000000140984C10(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 448;
    memcpy(pArg3, pArg1, nLocal1 * 448);
    return &((Object_140984C10*)pArg3)[nLocal1];
}

// 0x0000000140984C90
void* sub_0000000140984C90(Object_140984C90* pArg1, Object_140984C90* pArg2, Object_140984C90_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 232);
    return &pArg3[nLocal1];
}

// 0x0000000140984D10
void* sub_0000000140984D10(Object_140984D10* pArg1, Object_140984D10* pArg2, Object_140984D10_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 34);
    return &pArg3[nLocal1];
}

// 0x0000000140984E10
void* sub_0000000140984E10(Object_140984E10* pArg1, Object_140984E10* pArg2, Object_140984E10_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 48);
    return &pArg3[nLocal1];
}

// 0x0000000140984F10
void* sub_0000000140984F10(Object_140984F10* pArg1, Object_140984F10* pArg2, Object_140984F10_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 72);
    return &pArg3[nLocal1];
}

// 0x0000000140985010
void* sub_0000000140985010(Object_140985010* pArg1, Object_140985010* pArg2, Object_140985010_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 460);
    return &pArg3[nLocal1];
}

// 0x0000000140985110
void* sub_0000000140985110(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 324;
    memcpy(pArg3, pArg1, nLocal1 * 324);
    return &((Object_140985110*)pArg3)[nLocal1];
}

// 0x0000000140985190
void* sub_0000000140985190(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 348;
    memcpy(pArg3, pArg1, nLocal1 * 348);
    return &((Object_140985190*)pArg3)[nLocal1];
}

// 0x0000000140985210
unsigned short sub_0000000140985210(unsigned int nArg1)
{
    unsigned short nLocal1 = (unsigned short)nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT((short)nLocal1 == nArg1 && sub_00000001409852A0((short*)(&nLocal1)) == ((int(*)(int*))sub_0000000140340C30)((int*)(&nArg1)), "t_sourceType(result) == val && signof(result) == signof(val)");
    return nLocal1;
}

// 0x00000001409852A0
int sub_00000001409852A0(short* pArg1)
{
    return *pArg1 < 0 ? -1 : 1;
}

// 0x00000001409852E0
void* sub_00000001409852E0(void** pArg1, Object_14098DE30* pArg2, Object_14098DE30* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C210(&pArg4), ++pArg2)
    {
        Object_14098DE30 tLocal1;
        void* pLocal2 = sub_000000014098DE30(&pArg5, &tLocal1, pArg2);
        sub_000000014098AAE0(sub_000000014098BE10(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409853B0
void* sub_00000001409853B0(void** pArg1, Object_14098DB60* pArg2, Object_14098DB60* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C220(&pArg4), ++pArg2)
    {
        Object_14098DB60 tLocal1;
        void* pLocal2 = sub_000000014098DB60(&pArg5, &tLocal1, pArg2);
        sub_000000014098AB40(sub_000000014098BE20(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140985480
void* sub_0000000140985480(void** pArg1, Object_14098D780* pArg2, Object_14098D780* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C230(&pArg4), ++pArg2)
    {
        Object_14098D780 tLocal1;
        void* pLocal2 = sub_000000014098D780(&pArg5, &tLocal1, pArg2);
        sub_000000014098ABA0(sub_000000014098BE30(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140985550
void* sub_0000000140985550(void** pArg1, Object_14098CAC0* pArg2, Object_14098CAC0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C240(&pArg4), ++pArg2)
    {
        Object_14098CAC0 tLocal1;
        void* pLocal2 = sub_000000014098CAC0(&pArg5, &tLocal1, pArg2);
        sub_000000014098AC00(sub_000000014098BE40(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140985660
void* sub_0000000140985660(void** pArg1, Object_14098E5F0* pArg2, Object_14098E5F0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C250(&pArg4), ++pArg2)
    {
        Object_14098E5F0 tLocal1;
        void* pLocal2 = sub_000000014098E5F0(&pArg5, &tLocal1, pArg2);
        sub_000000014098AC60(sub_000000014098BE50(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140985920
void* sub_0000000140985920(void** pArg1, Object_14098E050* pArg2, Object_14098E050* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C280(&pArg4), ++pArg2)
    {
        Object_14098E050 tLocal1;
        void* pLocal2 = sub_000000014098E050(&pArg5, &tLocal1, pArg2);
        sub_000000014098AD80(sub_000000014098BE80(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140985A30
void* sub_0000000140985A30(void** pArg1, Object_14098F810* pArg2, Object_14098F810* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C290(&pArg4), ++pArg2)
    {
        Object_14098F810 tLocal1;
        void* pLocal2 = sub_000000014098F810(&pArg5, &tLocal1, pArg2);
        sub_000000014098ADE0(sub_000000014098BE90(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140985B40
void* sub_0000000140985B40(void** pArg1, Object_14098DB20* pArg2, Object_14098DB20* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C2A0(&pArg4), ++pArg2)
    {
        Object_14098DB20 tLocal1;
        void* pLocal2 = sub_000000014098DB20(&pArg5, &tLocal1, pArg2);
        sub_000000014098AE40(sub_000000014098BEA0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140985D30
void* sub_0000000140985D30(void** pArg1, Object_14098F950* pArg2, Object_14098F950* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C2C0(&pArg4), ++pArg2)
    {
        Object_14098F950 tLocal1;
        void* pLocal2 = sub_000000014098F950(&pArg5, &tLocal1, pArg2);
        sub_000000014098AF00(sub_000000014098BEC0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140985F20
void* sub_0000000140985F20(void** pArg1, Object_14098E4E0* pArg2, Object_14098E4E0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C2E0(&pArg4), ++pArg2)
    {
        Object_14098E4E0 tLocal1;
        void* pLocal2 = sub_000000014098E4E0(&pArg5, &tLocal1, pArg2);
        sub_000000014098AFC0(sub_000000014098BEE0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140986140
void* sub_0000000140986140(void** pArg1, Object_14098E400* pArg2, Object_14098E400* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C300(&pArg4), ++pArg2)
    {
        Object_14098E400 tLocal1;
        void* pLocal2 = sub_000000014098E400(&pArg5, &tLocal1, pArg2);
        sub_000000014098B080(sub_000000014098BF00(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140986250
void* sub_0000000140986250(Object_140986250_2* pArg1, Object_140986250* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C310(&pArg4), pArg2 = (Object_140986250*)(&pArg2->n12C))
    {
        Object_140986250_1 tLocal2;
        void* pLocal1 = ((D2Object140A44CB0Strc*)(&pArg5))->Make(&tLocal2, pArg2);
        sub_000000014098B0E0(sub_000000014098BF10(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x0000000140986360
void* sub_0000000140986360(void** pArg1, Object_14098D710* pArg2, Object_14098D710* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C320(&pArg4), ++pArg2)
    {
        Object_14098D710 tLocal1;
        void* pLocal2 = sub_000000014098D710(&pArg5, &tLocal1, pArg2);
        sub_000000014098B140(sub_000000014098BF20(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140986470
static void* sub_0000000140986470(Object_140986470_1* pArg1, void* pArg2, Object_140986470* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140986470*)(&pArg3->n02), pArg1 = (Object_140986470_1*)(&pArg1->n04))
    {
        pArg3->n00 = sub_000000014098DDB0(&nArg4, pArg1);
    }
    return pArg3;
}

// 0x00000001409864F0
void* sub_00000001409864F0(void** pArg1, Object_14098DE70* pArg2, Object_14098DE70* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C330(&pArg4), ++pArg2)
    {
        Object_14098DE70 tLocal1;
        void* pLocal2 = sub_000000014098DE70(&pArg5, &tLocal1, pArg2);
        sub_000000014098B1A0(sub_000000014098BF30(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140989FE0
void* sub_0000000140989FE0(Object_140989FE0* pArg1, Object_140989FE0_1* pArg2)
{
    Object_140989FE0* pLocal1 = pArg1;
    sub_00000001403D3AC0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n38;
    sub_0000000140989660(pLocal2, &pArg2->n38);
    return pArg1;
}

// 0x000000014098A050
void* sub_000000014098A050(Object_14098A050* pArg1, void* pArg2, void* pArg3)
{
    Object_14098A050* pLocal1 = pArg1;
    int nLocal2;
    sub_00000001403D3C30(pLocal1, pArg2, sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n38;
    sub_00000001409896D0(pLocal3, pArg3);
    return pArg1;
}

// 0x000000014098A0D0
void* sub_000000014098A0D0(Object_14098A0D0* pArg1)
{
    pArg1->n104 = -1;
    pArg1->n108 = -1;
    return pArg1;
}

// 0x000000014098A110
void* sub_000000014098A110(Object_14098A110* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    VectorConstructorIterator((long long)(&pArg1->n08), 24, 8, (void(*)(void*))sub_000000014098A170);
    return pArg1;
}

// 0x000000014098A170
void* sub_000000014098A170(Object_14098A170* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n02 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    return pArg1;
}

// 0x000000014098A1F0
void* sub_000000014098A1F0(Object_14098A1F0* pArg1)
{
    pArg1->n90 = -1;
    return pArg1;
}

// 0x000000014098A210
void* D2Value140ABEA40Strc(Object_14098A210_1* pArg1, void* pArg2)
{
    *(Object_14098A210*)pArg1 = *(Object_14098A210*)pArg2;
    __stosb((unsigned char*)(&pArg1->n130), 0, 48);
    return pArg1;
}

// 0x000000014098AAA0
float sub_000000014098AAA0(Object_14098AAA0* pArg1)
{
    sub_000000014098AA00(&pArg1->n38);
    return sub_00000001403D4E00(&pArg1->n00);
}

// 0x000000014098C3F0
void* sub_000000014098C3F0(Object_14098C3F0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C480
void* sub_000000014098C480(Object_14098C480** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C4B0
void* sub_000000014098C4B0(Object_14098C4B0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C540
void* sub_000000014098C540(Object_14098C540** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C570
void* sub_000000014098C570(Object_14098C570** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C5A0
void* sub_000000014098C5A0(Object_14098C5A0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C660
void* sub_000000014098C660(Object_14098C660** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C6C0
void* sub_000000014098C6C0(Object_14098C6C0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C6F0
void* sub_000000014098C6F0(Object_14098C6F0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C720
void* sub_000000014098C720(Object_14098C720** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098C750
void* sub_000000014098C750(Object_14098C750** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014098CAC0
void* sub_000000014098CAC0(void* pArg1, Object_14098CAC0* pArg2, Object_14098CAC0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098D390
float sub_000000014098D390(Object_14098D390_3* pArg1, Object_14098D390* pArg2)
{
    if (pArg2->n12E == 3)
    {
        Object_14098D390_1 tLocal1;
        unsigned char nLocal4;
        int nLocal2;
        unsigned char nLocal3;
        sub_0000000140989720(&tLocal1, std::initializer_list<Element_140975810>{ Element_140975810((unsigned char)3, &pArg2->n125), Element_140975810((unsigned char)4, &pArg2->n126), Element_140975810((unsigned char)1, &pArg2->n127), Element_140975810((unsigned char)2, &pArg2->n128), Element_140975810((unsigned char)8, &pArg2->n129), Element_140975810((unsigned char)9, &pArg2->n12A) }, (void*)8, &nLocal2, &nLocal3, sub_0000000140988010(&nLocal4));
        Object_14098D390_2 tLocal5;
        sub_000000014098A050((Object_14098A050*)(&tLocal5), StrGetStringById(pArg2->nFC), &tLocal1);
        sub_000000014098AA00(&tLocal1);
        void* pLocal6 = pArg1->p00;
        void* pLocal7 = sub_00000001409843F0(&tLocal5);
        sub_0000000140983C10((Object_140983C10*)pLocal6, pLocal7);
        return sub_000000014098AAA0((Object_14098AAA0*)(&tLocal5));
    }
}

// 0x000000014098D710
void* sub_000000014098D710(void* pArg1, Object_14098D710* pArg2, Object_14098D710* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098D780
void* sub_000000014098D780(void* pArg1, Object_14098D780* pArg2, Object_14098D780* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098DB20
void* sub_000000014098DB20(void* pArg1, Object_14098DB20* pArg2, Object_14098DB20* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098DE30
void* sub_000000014098DE30(void* pArg1, Object_14098DE30* pArg2, Object_14098DE30* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098DE70
void* sub_000000014098DE70(void* pArg1, Object_14098DE70* pArg2, Object_14098DE70* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098DF00
static int sub_000000014098DF00(void* pUnused, const int* pValue)
{
    return *pValue;
}

// 0x000000014098E050
void* sub_000000014098E050(void* pArg1, Object_14098E050* pArg2, Object_14098E050* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098E400
void* sub_000000014098E400(void* pArg1, Object_14098E400* pArg2, Object_14098E400* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098E490
void sub_000000014098E490(Object_14098E490** pArg1, ...)
{
    sub_0000000140976F60(g_0000000149993868, (void*)"Invalid top level category for: ", &(*pArg1)->n02);
}

// 0x000000014098E4E0
void* sub_000000014098E4E0(void* pArg1, Object_14098E4E0* pArg2, Object_14098E4E0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098E5F0
void* sub_000000014098E5F0(void* pArg1, Object_14098E5F0* pArg2, Object_14098E5F0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098F360
void sub_000000014098F360(Object_14098F360* pArg1, ...)
{
    sub_0000000140977250(g_00000001499937E8, pArg1->p00, &pArg1->p08->n00, pArg1->p10, pArg1->p18);
}

// 0x000000014098F810
void* sub_000000014098F810(void* pArg1, Object_14098F810* pArg2, Object_14098F810* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014098F950
void* sub_000000014098F950(void* pArg1, Object_14098F950* pArg2, Object_14098F950* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x000000014098BA20, 0x000000014098BA90, 0x000000014098BC50, 0x000000014098DB60, 0x000000014098DF70
