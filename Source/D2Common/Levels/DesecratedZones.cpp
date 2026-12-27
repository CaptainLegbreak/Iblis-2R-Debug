// Source/D2Common/Levels/DesecratedZones.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 152 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include <cstdarg>
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/LevelsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140A111A0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA630(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

struct Array_140A20900;
struct Array_140A21260;
struct Buffer;
struct Class_140387C60;
struct Class_140A243D0;
struct D2AssertSite;
struct D2DesecratedZoneStrc;
struct D2Record1412C6E60Strc;
struct D2ZoneIdStrc;
struct D2ZoneRulesStrc;
struct Element_140A1C190;
struct Element_140A20900;
struct Element_140A21260;
struct Element_140A24140;
struct Entry_14027E660;
struct FJSONUtils;
struct IAllocator_415AEB00;
struct Item_14088DDD0;
struct Item_1410733B0;
struct JsonValue;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1403852F0;
struct Object_1403852F0_1;
struct Object_140385380;
struct Object_1403853E0;
struct Object_140397860;
struct Object_1403DC950;
struct Object_140A0CEC0;
struct Object_140A0CFA0;
struct Object_140A0CFA0_1;
struct Object_140A0CFA0_2;
struct Object_140A0CFA0_3;
struct Object_140A0CFA0_4;
struct Object_140A0CFA0_5;
struct Object_140A0CFA0_6;
struct Object_140A0CFA0_7;
struct Object_140A0D460;
struct Object_140A0D460_1;
struct Object_140A0D5A0;
struct Object_140A0D5A0_1;
struct Object_140A0D5A0_2;
struct Object_140A0D6C0;
struct Object_140A0D700;
struct Object_140A0D740;
struct Object_140A0D740_1;
struct Object_140A0D740_2;
struct Object_140A0D740_3;
struct Object_140A0D9D0;
struct Object_140A0D9D0_1;
struct Object_140A0DB40;
struct Object_140A0DBC0;
struct Object_140A0DBC0_1;
struct Object_140A0DBC0_2;
struct Object_140A0DBC0_3;
struct Object_140A0DDB0;
struct Object_140A0DEF0;
struct Object_140A0DEF0_1;
struct Object_140A0DEF0_2;
struct Object_140A0DEF0_3;
struct Object_140A0DEF0_4;
struct Object_140A0DEF0_5;
struct Object_140A0E1F0;
struct Object_140A0E290;
struct Object_140A0E290_1;
struct Object_140A0E290_2;
struct Object_140A0E290_3;
struct Object_140A0E510;
struct Object_140A0E510_1;
struct Object_140A0E5D0;
struct Object_140A0E5F0;
struct Object_140A0E6C0;
struct Object_140A0E740;
struct Object_140A0E740_10;
struct Object_140A0E740_11;
struct Object_140A0E740_1;
struct Object_140A0E740_2;
struct Object_140A0E740_3;
struct Object_140A0E740_4;
struct Object_140A0E740_5;
struct Object_140A0E740_6;
struct Object_140A0E740_7;
struct Object_140A0E740_8;
struct Object_140A0E740_9;
struct Object_140A0EE00;
struct Object_140A0EE00_1;
struct Object_140A0EE00_2;
struct Object_140A0EE00_3;
struct Object_140A0EFD0;
struct Object_140A0EFD0_1;
struct Object_140A0EFD0_2;
struct Object_140A0F100;
struct Object_140A0F100_1;
struct Object_140A0F390;
struct Object_140A0F390_1;
struct Object_140A0F390_2;
struct Object_140A0F500;
struct Object_140A0F660;
struct Object_140A0F790;
struct Object_140A0F910;
struct Object_140A0F910_1;
struct Object_140A0F910_2;
struct Object_140A115A0;
struct Object_140A11630;
struct Object_140A116B0;
struct Object_140A11750;
struct Object_140A11750_1;
struct Object_140A11890;
struct Object_140A11890_1;
struct Object_140A11A80;
struct Object_140A11A80_1;
struct Object_140A11B60;
struct Object_140A11B60_1;
struct Object_140A11B60_2;
struct Object_140A11CE0;
struct Object_140A11CE0_1;
struct Object_140A11CE0_2;
struct Object_140A14910;
struct Object_140A14990;
struct Object_140A14A50;
struct Object_140A14BD0;
struct Object_140A15070;
struct Object_140A15070_1;
struct Object_140A15190;
struct Object_140A15190_1;
struct Object_140A152B0;
struct Object_140A154C0;
struct Object_140A155E0;
struct Object_140A157F0;
struct Object_140A157F0_1;
struct Object_140A15950;
struct Object_140A15950_1;
struct Object_140A15C20;
struct Object_140A15C20_1;
struct Object_140A15D80;
struct Object_140A15D80_1;
struct Object_140A16990;
struct Object_140A16F30;
struct Object_140A16F30_1;
struct Object_140A17020;
struct Object_140A17020_1;
struct Object_140A17110;
struct Object_140A17110_1;
struct Object_140A17200;
struct Object_140A17200_1;
struct Object_140A17310;
struct Object_140A173F0;
struct Object_140A174D0;
struct Object_140A175B0;
struct Object_140A17690;
struct Object_140A17C10;
struct Object_140A17C10_Arg3;
struct Object_140A18BF0;
struct Object_140A19E30;
struct Object_140A19E30_1;
struct Object_140A1A010;
struct Object_140A1A010_1;
struct Object_140A1A2F0;
struct Object_140A1A2F0_1;
struct Object_140A1A390;
struct Object_140A1A3F0;
struct Object_140A1A3F0_1;
struct Object_140A1A490;
struct Object_140A1A620;
struct Object_140A1A620_1;
struct Object_140A1A880;
struct Object_140A1A970;
struct Object_140A1AB90;
struct Object_140A1AB90_1;
struct Object_140A1AD40;
struct Object_140A1AF00;
struct Object_140A1B2D0;
struct Object_140A1BD80;
struct Object_140A1BD80_1;
struct Object_140A1BE00;
struct Object_140A1BE00_1;
struct Object_140A1BF20;
struct Object_140A1BF20_1;
struct Object_140A1BF20_2;
struct Object_140A1BFF0;
struct Object_140A1C630;
struct Object_140A1C720;
struct Object_140A1C7B0;
struct Object_140A1C7B0_1;
struct Object_140A1C7B0_2;
struct Object_140A1C7B0_3;
struct Object_140A1C7B0_4;
struct Object_140A1C7B0_5;
struct Object_140A1C7B0_6;
struct Object_140A1CCA0;
struct Object_140A1CCA0_1;
struct Object_140A1CCA0_2;
struct Object_140A1CCA0_3;
struct Object_140A1CDE0;
struct Object_140A1CDE0_1;
struct Object_140A1CDE0_2;
struct Object_140A1CED0;
struct Object_140A1CED0_1;
struct Object_140A1CED0_2;
struct Object_140A1CF50;
struct Object_140A1CF50_1;
struct Object_140A1CF50_2;
struct Object_140A1CF50_3;
struct Object_140A1D0A0;
struct Object_140A1D0A0_10;
struct Object_140A1D0A0_11;
struct Object_140A1D0A0_1;
struct Object_140A1D0A0_2;
struct Object_140A1D0A0_3;
struct Object_140A1D0A0_4;
struct Object_140A1D0A0_5;
struct Object_140A1D0A0_6;
struct Object_140A1D0A0_7;
struct Object_140A1D0A0_8;
struct Object_140A1D4A0;
struct Object_140A1D4A0_1;
struct Object_140A1D4A0_2;
struct Object_140A1DAB0;
struct Object_140A1DAB0_1;
struct Object_140A1DF90;
struct Object_140A1DF90_10;
struct Object_140A1DF90_11;
struct Object_140A1DF90_1;
struct Object_140A1DF90_2;
struct Object_140A1DF90_3;
struct Object_140A1DF90_4;
struct Object_140A1DF90_5;
struct Object_140A1DF90_6;
struct Object_140A1DF90_7;
struct Object_140A1DF90_8;
struct Object_140A1DF90_9;
struct Object_140A1E470;
struct Object_140A1E470_1;
struct Object_140A1E5F0;
struct Object_140A1E5F0_1;
struct Object_140A1E5F0_2;
struct Object_140A1EC10;
struct Object_140A1EC10_1;
struct Object_140A1EC10_2;
struct Object_140A1EC10_3;
struct Object_140A1EC10_4;
struct Object_140A1EC10_5;
struct Object_140A1EC10_6;
struct Object_140A1EC10_7;
struct Object_140A1EC10_8;
struct Object_140A1F2F0;
struct Object_140A1F410;
struct Object_140A1F410_1;
struct Object_140A1F410_2;
struct Object_140A1F580;
struct Object_140A1F580_1;
struct Object_140A1F580_2;
struct Object_140A1F580_3;
struct Object_140A1F8D0;
struct Object_140A1F8D0_1;
struct Object_140A1F8D0_2;
struct Object_140A1F8D0_3;
struct Object_140A1FA70;
struct Object_140A1FA70_1;
struct Object_140A1FAC0;
struct Object_140A1FAC0_1;
struct Object_140A1FAC0_2;
struct Object_140A1FBE0;
struct Object_140A1FF70;
struct Object_140A1FF70_1;
struct Object_140A1FFF0;
struct Object_140A20100;
struct Object_140A21C20;
struct Object_140A21C20_1;
struct Object_140A21CD0;
struct Object_140A21CD0_1;
struct Object_140A21D80;
struct Object_140A21D80_1;
struct Object_140A22A70;
struct Object_140A22AE0;
struct Object_140A23760;
struct Object_140A23760_1;
struct Object_140A23A60;
struct Object_140A23A60_1;
struct Object_140A23B90;
struct Object_140A23B90_1;
struct Object_140A23DE0;
struct Object_140A23DE0_1;
struct Object_140A23FC0;
struct Object_140A23FC0_1;
struct Object_140A24080;
struct Object_140A24080_1;
struct Object_140A24C50;
struct Object_140A24C50_1;
struct Object_140A24CD0;
struct Object_140A24CD0_1;
struct Object_140A24EB0;
struct Object_140A24EB0_1;
struct Object_140A25170;
struct Object_140A25170_1;
struct Object_140A25550;
struct Object_140A25550_1;
struct Object_140A26150;
struct Reported;
struct Stream_140A18E40;
struct Temp;
struct Vector_14027E660;
struct Vector_14088DDD0;
struct Vector_140A1C190;
struct Vector_140A24140;
struct Vector_1410733B0;
struct sub_0000000140A1AEC0_Value;
struct sub_0000000149E918A0_Static_in0F100;

enum { GAME_DIFFICULTY_NORMAL = 0, GAME_DIFFICULTY_HELL = 2 };
enum class Byte : unsigned char {};
typedef char* va_list_140279340;

typedef int (*Fn_140A11900)(void*, void*);
typedef float (*Fn_140A11970)(void*, void*);
struct Array_140A20900
{
    Element_140A20900* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_140A21260
{
    Element_140A21260* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Class_140387C60
{
    void* operator=(void*);   // 0x0000000140387C60
    void* _unk0x00[1];
};
struct Class_140A243D0
{
    Object_140A1DF90_3 sub_0000000140A243D0();   // 0x0000000140A243D0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct D2ZoneIdStrc
{
    unsigned int nHash = 0x811C9DC5;        // 0x00
    char szId[128] = {};                    // 0x04

    D2ZoneIdStrc() = default;
    D2ZoneIdStrc(const char* szId);
};
struct D2ZoneRulesStrc
{
    long long an00[109];                    // 0x00

    D2ZoneRulesStrc();   // 0x0000000140A19360
};
struct D2DesecratedZoneStrc
{
    D2ZoneIdStrc tId;                       // 0x00
    D2ZoneRulesStrc tRules;                 // 0x88

    ~D2DesecratedZoneStrc();   // 0x0000000140A1B270
};
struct D2Record1412C6E60Strc
{
    char _unk0x00[0x10];
};
struct Element_140A20900
{
    char aData[0x6F8];
};
struct Element_140A21260
{
    char aData[0x3E8];
};
struct Object_140A1E5F0_2
{
    char _unk0x00[0x30];
};
struct Item_1410733B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140A1E5F0_2 t08;                 // 0x08
};
struct JsonValue
{
    bool HasMember(char const*);   // 0x0000000140A20170
};
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_140A0CEC0
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
};
struct Object_140A0CFA0
{
    int n00;                            // 0x00
};
struct Object_140A0CFA0_1
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x248];
    unsigned char n268;                 // 0x268
};
struct Object_140A0CFA0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140A0CFA0_3
{
    void* _unk0x00[3];
};
struct Object_140A0CFA0_4
{
    long long _unk0x00[5004];
};
struct Object_140A0CFA0_5
{
    void* p00;                          // 0x00
};
struct Object_140A0CFA0_6
{
    void* p00;                          // 0x00
};
struct Object_140A0CFA0_7
{
    void* _unk0x00[2];
};
struct Object_140A0D460
{
    unsigned char n00;                  // 0x00
};
struct Object_140A0D460_1
{
    char _unk0x00[0x8];
    long long n08;                      // 0x08
};
struct Object_140A0D5A0
{
    void* _unk0x00[2];
};
struct Object_140A0D5A0_1
{
    long long n00;                      // 0x00
};
struct Object_140A0D5A0_2
{
    long long _unk0x00[2];
};
struct Object_140A0D6C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140A0D700
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140A0D740
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A0D740_1
{
    char _unk0x00[0x50];
};
struct Object_140A0D740_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A0D740_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
};
struct Object_140A0D9D0
{
    char _unk0x00[0x280];
    unsigned char n280;                     // 0x280
};
struct Object_140A0D9D0_1
{
    char _unk0x00[0x8];
    void* ap08[1];                          // 0x08
    char _unk0x10[0x10];
    void* ap20[1];                          // 0x20
};
struct Object_140A0DB40
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140A0DBC0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x248];
    unsigned char n268;                     // 0x268
};
struct Object_140A0DBC0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140A0DBC0_2
{
    char _unk0x00[0x18];
};
struct Object_140A0DBC0_3
{
    char _unk0x00[0x9C60];
};
struct Object_140A0DDB0
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};
struct Object_140A0DEF0
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
};
struct Object_140A0DEF0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
};
struct Object_140A0DEF0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x35F];
};
struct Object_140A0DEF0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
};
struct Object_140A0DEF0_4
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x35F];
};
struct Object_140A0DEF0_5
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
};
struct Object_140A0E1F0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x280];
};
struct Object_140A0E290
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x5F];
};
struct Object_140A0E290_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A0E290_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A0E290_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140A0E510
{
    char _unk0x00[0x60];
};
struct Object_140A0E510_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_140A0E5D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140A0E5F0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140A0E6C0
{
    void* p00;                          // 0x00
};
struct Object_140A0E740
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
struct Object_140A0E740_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x228];
    unsigned char n250;                 // 0x250
};
struct Object_140A0E740_10
{
    int n00;                            // 0x00
};
struct Object_140A0E740_11
{
    void* _unk0x00[5];
};
struct Object_140A0E740_2
{
    void* p00;                          // 0x00
};
struct Object_140A0E740_3
{
    double f00;                         // 0x00
};
struct Object_140A0E740_4
{
    double f00;                         // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140A0E740_5
{
    void* p00;                          // 0x00
};
struct Object_140A0E740_6
{
    long long _unk0x00[18];
};
struct Object_140A0E740_7
{
    int n00;                            // 0x00
    char _unk0x04[0x84];
    unsigned char n88;                  // 0x88
};
struct Object_140A0E740_8
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_140A0E740_9
{
    void* _unk0x00[5];
};
struct Object_140A0EE00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    void* p20;                              // 0x20
    int n28;                                // 0x28
};
struct Object_140A0EE00_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140A0EE00_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A0EE00_3
{
    void* _unk0x00[4];
};
struct Object_140A0EFD0
{
    long long _unk0x00[12];
};
struct Object_140A0EFD0_1
{
    void* _unk0x00[2];
};
struct Object_140A0EFD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140A0F100
{
    void* _unk0x00[2];
};
struct Object_140A0F100_1
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_140A0F390
{
    void* _unk0x00[2];
};
struct Object_140A0F390_1
{
    long long n00;                          // 0x00
    char _unk0x08[0x290];
};
struct Object_140A0F390_2
{
    char _unk0x00[0x10];
};
struct Object_140A0F500
{
    char _unk0x00[0x14];
    unsigned int n14;                       // 0x14
};
struct Object_140A0F660
{
    void* _unk0x00[5];
};
struct Object_140A0F790
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x4];
    unsigned int n14;                       // 0x14
};
struct Object_140A0F910_1
{
    char _unk0x00[0x58];
};
struct Object_140A0F910_2
{
    char _unk0x00[0x58];
};
struct Object_140A0F910
{
    char _unk0x00[0x28];
    Object_140A0F910_1 at28[1];             // 0x28
    char _unk0x80[0xB0];
    Object_140A0F910_2 at130[1];            // 0x130
};
struct Object_140A115A0
{
    unsigned char n00;                      // 0x00
};
struct Object_140A11630
{
    unsigned char n00;                      // 0x00
};
struct Object_140A11750
{
    long long n00;                      // 0x00
};
struct Object_140A11750_1
{
    long long n00;                      // 0x00
    long long n08;                      // 0x08
};
struct Object_140A11890
{
    void* _unk0x00[2];
};
struct Object_140A11890_1
{
    void* _unk0x00[2];
};
struct Object_140A11A80
{
    void* _unk0x00[2];
};
struct Object_140A11A80_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A11B60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A11B60_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A11B60_2
{
    char _unk0x00[0x10];
};
struct Object_140A11CE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A11CE0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A11CE0_2
{
    char _unk0x00[0x10];
};
struct Object_140A14910
{
    char _unk0x00[0x6F8];
    unsigned char n6F8;                 // 0x6F8
};
struct Object_140A14990
{
    char _unk0x00[0x3E8];
    unsigned char n3E8;                 // 0x3E8
};
struct Object_140A14A50
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
};
struct Object_140A14BD0
{
    char _unk0x00[0x3E8];
};
struct Object_140A15070
{
    char _unk0x00[0x3E8];
};
struct Object_140A15070_1
{
    char _unk0x00[0x3E8];
};
struct Object_140A15190
{
    double f00;                         // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140A15190_1
{
    double f00;                         // 0x00
};
struct Object_140A152B0
{
    char _unk0x00[0x6F8];
};
struct Object_140A154C0
{
    char _unk0x00[0x38];
};
struct Object_140A155E0
{
    char _unk0x00[0x3E8];
};
struct Object_140A157F0
{
    double f00;                         // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140A157F0_1
{
    double f00;                         // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140A15950
{
    char _unk0x00[0x6F8];
};
struct Object_140A15950_1
{
    char _unk0x00[0x6F8];
};
struct Object_140A15C20
{
    char _unk0x00[0x3E8];
};
struct Object_140A15C20_1
{
    char _unk0x00[0x3E8];
};
struct Object_140A15D80
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
};
struct Object_140A15D80_1
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
};
struct Object_140A16990
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140A16F30
{
    Object_140A16F30_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140A16F30_1
{
    char _unk0x00[0x298];
};
struct Object_140A17020
{
    Object_140A17020_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140A17020_1
{
    char _unk0x00[0xC];
};
struct Object_140A17110
{
    Object_140A17110_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140A17110_1
{
    char _unk0x00[0x6F8];
};
struct Object_140A17200
{
    Object_140A17200_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140A17200_1
{
    char _unk0x00[0x3E8];
};
struct Object_140A17310
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
};
struct Object_140A173F0
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
};
struct Object_140A174D0
{
    char _unk0x00[0x3E8];
    unsigned char n3E8;                     // 0x3E8
};
struct Object_140A175B0
{
    char _unk0x00[0x20];
    unsigned char n20;                     // 0x20
};
struct Object_140A17690
{
    char _unk0x00[0x18];
};
struct Object_140A17C10
{
    char _unk0x00[0x3E8];
};
struct Object_140A17C10_Arg3
{
    char _unk0x00[0x28];
};
struct Object_140A18BF0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140A19E30
{
    Object_140A19E30_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_140A19E30_1
{
    char _unk0x00[0x3E8];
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
};
struct Object_140A1A2F0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140A1A2F0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140A1A390
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140A1A3F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x107];
    unsigned char n108;                 // 0x108
};
struct Object_140A1A3F0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x107];
    unsigned char n108;                 // 0x108
};
struct Object_140A1A490
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140A1A620
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
};
struct Object_140A1A620_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
};
struct Object_140A1A880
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
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x5F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
};
struct Object_140A1A970
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_140A1AB90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x20F];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};
struct Object_140A1AB90_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x20F];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};
struct Object_140A1AD40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x107];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x107];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};
struct Object_140A1AF00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140A1B2D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x20F];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x17];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x17];
    unsigned char n268;                     // 0x268
    char _unk0x269[0x17];
    unsigned char n280;                     // 0x280
};
struct Object_140A1BD80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140A1BD80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};
struct Object_140A1BE00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
};
struct Object_140A1BE00_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x6F];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
};
struct Object_140A1BF20_1
{
    char _unk0x00[0x84];
};
struct Object_140A1BF20
{
    Object_140A1BF20_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};
struct Object_140A1BF20_2
{
    Object_140A1BF20_1 t00;                 // 0x00
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
};
struct Object_140A1BFF0
{
    char _unk0x00[0x18];
};
struct Object_140A1C630
{
    char _unk0x00[0x6F8];
};
struct Object_140A1C720
{
    char _unk0x00[0x3E8];
};
struct Object_140A1C7B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x69F];
};
struct Object_140A1C7B0_1
{
    Object_140A1C7B0_2* p00;            // 0x00
};
struct Object_140A1C7B0_2
{
    char _unk0x00[0x280];
    unsigned char n280;                 // 0x280
};
struct Object_140A1C7B0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3F];
    unsigned char n60;                  // 0x60
};
struct Object_140A1C7B0_4
{
    void* p00;                          // 0x00
};
struct Object_140A1C7B0_5
{
    void* p00;                          // 0x00
};
struct Object_140A1C7B0_6
{
    void* _unk0x00[2];
};
struct Object_140A1CCA0_2
{
    void* p00;                          // 0x00
    Object_140A1CCA0_3* p08;            // 0x08
};
struct Object_140A1CCA0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140A1CDE0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140A1CDE0_1
{
    Object_140A1CDE0* p00;                  // 0x00
    Object_140A1CDE0_2** p08;               // 0x08
};
struct Object_140A1CDE0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140A1CED0
{
    Object_140A1CED0_1* p00;            // 0x00
};
struct Object_140A1CED0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140A1CED0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A1CF50_2
{
    void* p00;                          // 0x00
    Object_140A1CF50_3* p08;            // 0x08
};
struct Object_140A1CF50_3
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
};
struct Object_140A1D0A0
{
    long long _unk0x00[5];
};
struct Object_140A1D0A0_1
{
    int _unk0x00[33];
};
struct Object_140A1D0A0_10
{
    long long _unk0x00[3];
};
struct Object_140A1D0A0_11
{
    void* _unk0x00[3];
};
struct Object_140A1D0A0_2
{
    long long _unk0x00[18];
};
struct Object_140A1D0A0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140A1D0A0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140A1D0A0_5
{
    void* p00;                          // 0x00
};
struct Object_140A1D0A0_6
{
    Object_140A1D0A0_6() = default; Object_140A1D0A0_6(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_140A1D0A0_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140A1D0A0_8
{
    long long _unk0x00[6];
};
struct Object_140A1D4A0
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
    char _unk0x24[0x64];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_140A1D4A0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_140A1D4A0_2
{
    void* _unk0x00[2];
};
struct Object_140A1DAB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140A1DAB0_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_140A1DF90
{
    void* p00;                          // 0x00
};
struct Object_140A1DF90_1
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_10
{
    unsigned int n00;                   // 0x00
};
struct Object_140A1DF90_11
{
    unsigned int n00;                   // 0x00
};
struct Object_140A1DF90_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140A1DF90_10* p10;           // 0x10
    Object_140A1DF90_11* p18;           // 0x18
    void* p20;                          // 0x20
};
struct Object_140A1DF90_3
{
    Object_140A1DF90_3() = default;
    Object_140A1DF90_3(int, int, int);
    void* _unk0x00[3];
};
struct Object_140A1DF90_4
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_5
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_6
{
    void* _unk0x00[4];
};
struct Object_140A1DF90_7
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140A1DF90_8
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_9
{
    void* p00;                          // 0x00
};
struct Object_140A1E470
{
    int n00;                                // 0x00
    bool b04;                               // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140A1E470_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140A1E5F0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140A1E5F0_1
{
    Object_140A1E5F0* p00;                  // 0x00
    Object_140A1E5F0_2* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_140A1EC10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140A1EC10_3
{
    long long _unk0x00[11];
};
struct Object_140A1EC10_4
{
    long long _unk0x00[11];
};
struct Object_140A1EC10_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    Object_140A1EC10_3 a28[3];
    Object_140A1EC10_4 a130[3];
    char _unk0x238[0x48];
    unsigned char n280;                 // 0x280
};
struct Object_140A1EC10_2
{
    void* p00;                          // 0x00
};
struct Object_140A1EC10_5
{
    void* _unk0x00[3];
};
struct Object_140A1EC10_6
{
    Object_140A1EC10_6() = default; Object_140A1EC10_6(int);
    void* _unk0x00[4];
};
struct Object_140A1EC10_7
{
    Object_140A1EC10_7() = default;
    Object_140A1EC10_7(int, int, int);
    long long _unk0x00[2];
};
struct Object_140A1EC10_8
{
    Object_140A1EC10_8() = default;
    Object_140A1EC10_8(int, int, int);
    long long _unk0x00[3];
};
struct Object_140A1F2F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140A1F410
{
    Object_140A1F410_1* p00;            // 0x00
};
struct Object_140A1F410_1
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};
struct Object_140A1F410_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A1F580
{
    void* p00;                              // 0x00
    Object_140A1F580_1* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_140A1F580_1
{
    char _unk0x00[0x268];
    unsigned char n268;                     // 0x268
};
struct Object_140A1F580_2
{
    void* _unk0x00[2];
};
struct Object_140A1F580_3
{
    void* _unk0x00[2];
};
struct Object_140A1F8D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140A1F8D0_1
{
    void* p00;                          // 0x00
};
struct Object_140A1F8D0_2
{
    void* _unk0x00[2];
};
struct Object_140A1F8D0_3
{
    void* p00;                          // 0x00
};
struct Object_140A1FA70
{
    int n00;                            // 0x00
};
struct Object_140A1FA70_1
{
    int n00;                            // 0x00
};
struct Object_140A1FAC0
{
    Object_140A1FAC0_1* p00;            // 0x00
};
struct Object_140A1FAC0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140A1FAC0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A1FBE0
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_140A1FF70
{
    void* p00;                          // 0x00
};
struct Object_140A1FF70_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140A1FFF0
{
    long long _unk0x00[5];
};
struct Object_140A20100
{
    void* p00;                          // 0x00
    char _unk0x08[0x6];
    unsigned short n0E;                 // 0x0E
};
struct Object_140A21C20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A21C20_1
{
    int _unk0x00[0x1BE];
};
struct Object_140A21CD0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A21CD0_1
{
    int _unk0x00[0xFA];
};
struct Object_140A21D80
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A21D80_1
{
    void* _unk0x00[83];
};
struct Object_140A22A70
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140A22AE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140A23760
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A23760_1
{
    void* _unk0x00[0xDF];
};
struct Object_140A23A60
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A23A60_1
{
    void* _unk0x00[0x7D];
};
struct Object_140A23B90
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140A23B90_1
{
    void* _unk0x00[0x53];
};
struct Object_140A23DE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140A23DE0_1
{
    Object_140A23DE0* p00;              // 0x00
};
struct Object_140A23FC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140A23FC0_1
{
    Object_140A23FC0* p00;              // 0x00
};
struct Object_140A24080
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140A24080_1
{
    Object_140A24080* p00;              // 0x00
};
struct Object_140A24C50
{
    char _unk0x00[0x3E8];
};
struct Object_140A24C50_1
{
    Object_140A24C50* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140A24CD0
{
    char _unk0x00[0x298];
};
struct Object_140A24CD0_1
{
    Object_140A24CD0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140A24EB0
{
    char _unk0x00[0x3E8];
};
struct Object_140A24EB0_1
{
    Object_140A24EB0* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140A25170
{
    char _unk0x00[0x84];
};
struct Object_140A25170_1
{
    Object_140A25170* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140A25550
{
    char _unk0x00[0x3E8];
};
struct Object_140A25550_1
{
    Object_140A25550* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140A26150
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Reported
{
    char n00[4];                            // 0x00
    char n04;                               // 0x04
};
struct Stream_140A18E40
{
    Stream_140A18E40(int, int);   // 0x0000000140A18E40
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Temp { void* p; };   // eight bytes passed as an object
struct Vector_14027E660
{
    Entry_14027E660& EmplaceBack();   // 0x0000000140A16E40
};
struct Vector_14088DDD0
{
    Item_14088DDD0& EmplaceBack();   // 0x0000000140A16B70
};
struct Vector_140A1C190
{
    Element_140A1C190& operator[](unsigned long long);   // 0x0000000140A1C190
    void* _unk0x00[1];
};
struct Vector_140A24140
{
    Element_140A24140& operator[](unsigned long long);   // 0x0000000140A24140
    void* _unk0x00[1];
};
struct Vector_1410733B0
{
    Item_1410733B0* Add();   // 0x0000000140A16C60
};
struct sub_0000000140A1AEC0_Value
{
    int nA;
    int nB;
    int nC;
};
struct sub_0000000149E918A0_Static
{
    ~sub_0000000149E918A0_Static();   // 0x0000000140A1B040
    void* _unk0x00[1];
};
struct sub_0000000149E918A0_Static_in0F100
{
    sub_0000000149E918A0_Static_in0F100(void*);   // 0x0000000140A19900
    ~sub_0000000149E918A0_Static_in0F100();   // 0x0000000140A1B040
    void* _unk0x00[2];
};

extern unsigned char g_0000000145CD68A6;   // 0x0000000145CD68A6
extern char g_0000000149E91848[];   // 0x0000000149E91848
extern Object_140A0F100_1* g_0000000149E918B8;   // 0x0000000149E918B8
extern char g_000000014999DB78[];   // 0x000000014999DB78


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
int sub_0000000140A11900(JsonValue* pArg1, void* pArg2, Fn_140A11900 pArg3, int nArg4, unsigned char* pArg5);   // 0x0000000140A11900
float sub_0000000140A11970(JsonValue* pArg1, void* pArg2, Fn_140A11970 pArg3, float fArg4, unsigned char* pArg5);   // 0x0000000140A11970

static void sub_0000000140A0E4D0(void* pA, const char* szFormat, ...);
static int sub_0000000140A0E510(void* pArg1);
static int sub_0000000140A0E5D0(Object_140A0E5D0* pArg1);
static int sub_0000000140A0E5F0(Object_140A0E5F0* pArg1);
static int sub_0000000140A0E610(void* pArg1);
static int sub_0000000140A0E650(long long* pArg1, long long nArg2);
static void* sub_0000000140A0E6C0(Object_140A0E6C0* pArg1, int nArg2);
static void* sub_0000000140A0EF10(void* pArg1, int nArg2);
static void sub_0000000140A0EF60(void* pArg1, int nArg2);
static void sDesecrateInitOffline();
static void* sub_0000000140A0F100(long long nArg1, unsigned char* pArg2);
static void* sub_0000000140A0F390(long long nArg1);
static void* sDesecrateGetCurrentZoneBreakStartTime(Object_1403853E0* pArg1, Object_140A0F500* pArg2, void* pArg3);
static bool sub_0000000140A0F5C0(void* pArg1, long long nArg2);
static void* sub_0000000140A0F660(Object_140A24C50_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);
static void* sub_0000000140A0F790(Object_1403853E0* pArg1, Object_140A0F790* pArg2, long long nArg3);
static void* sGetDefaults(unsigned char nArg1, int nArg2);
static bool sub_0000000140A11550(int** pArg1, int* pArg2);
static bool sub_0000000140A115A0(Object_140A115A0** pArg1, void* pArg2);
static bool sub_0000000140A11630(void** pArg1, Object_140A11630* pArg2);
static bool sub_0000000140A11750(Object_140A11750* pArg1, Object_140A11750_1* pArg2);
static void sub_0000000140A11890(void* pArg1, void* pArg2, unsigned char nArg3);
static void sub_0000000140A11B60(void* pArg1, void* pArg2, void* pArg3);
void sub_0000000140A11CE0(void* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140A17310(Object_140A17310* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140A173F0(Object_140A173F0* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140A174D0(Object_140A174D0* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140A175B0(Object_140A175B0* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140A17690(Object_140A17690* pArg1, Object_140A17690* pArg2, void* pArg3, void* pArg4);
static void* sub_0000000140A17C10(Object_140A17C10* pArg1, Object_140A17C10* pArg2, void* pArg3);
static void* sub_0000000140A17EE0(double* pArg1, double* pArg2);
static void* sub_0000000140A1C7B0(Object_140A1C7B0_1* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140A1CCA0(Object_140A1CCA0_2* pArg1, void* pArg2);
void sub_0000000140A1CDE0(Object_140A1CDE0_1* pArg1, ...);
void sub_0000000140A1CE50(double* pArg1, double* pArg2);
void sub_0000000140A1CED0(Object_140A1CED0* pArg1, void* pArg2);
void sub_0000000140A1CF50(Object_140A1CF50_2* pArg1, void* pArg2);
static unsigned char sub_0000000140A1D0A0(Object_140A1D0A0_4* pArg1, Object_140A1D0A0_3* pArg2, void* pArg3);
void sub_0000000140A1D4A0(Object_140A1D4A0_1** pArg1, void* pArg2);
static void sub_0000000140A1D710(void** pArg1, void* pArg2, void** pArg3);
void sub_0000000140A1DAB0(Object_140A1DAB0_1** pArg1, void* pArg2);
static void sub_0000000140A1DE00(void* pArg1, void* pArg2, ...);
static bool sub_0000000140A1DF90(Object_140A1DF90_2* pArg1, Object_140A1DF90_7* pArg2);
void sub_0000000140A1E470(Object_140A1E470_1** pArg1, void* pArg2);
void sub_0000000140A1E5F0(Object_140A1E5F0_1* pArg1, void* pArg2);
void DesecrateReadConfig(Object_140A1EC10* pArg1, void* pArg2);
static void sub_0000000140A1F2F0(void** pArg1, void* pArg2, Object_140A1F2F0* pArg3);
void sub_0000000140A1F410(Object_140A1F410* pArg1, void* pArg2);
void sub_0000000140A1F580(Object_140A1F580* pArg1, void* pArg2);
void sub_0000000140A1F740(double* pArg1, double* pArg2);
void* sub_0000000140A1F8D0(Object_140A1F8D0_3* pArg1, Object_140A1F8D0* pArg2, void* pArg3, void* pArg4);
bool sub_0000000140A1FA70(void* pArg1, Object_140A1FA70* pArg2, Object_140A1FA70_1* pArg3);
void sub_0000000140A1FAC0(Object_140A1FAC0* pArg1, void* pArg2);

extern "C" void __cdecl __va_start(va_list_140279340*, ...);

// 0x0000000140A0CEC0
void* DesecrateGetCurrentScheduledZone(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0CEC0* pLocal2 = (Object_140A0CEC0*)sub_0000000140A0F100((long long)pLocal1, (unsigned char*)pArg1);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetCurrentScheduledZone - No config found.");
        return 0;
    }
    int nLocal3 = sub_0000000140A0E650((long long*)pLocal2, (long long)pLocal1);
    if (nLocal3 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetCurrentScheduledZone - Negative desecrateNum %d.", nLocal3);
        return 0;
    }
    if (sub_0000000140A0F5C0(pLocal2, (long long)pLocal1))
    {
        return 0;
    }
    unsigned int nLocal4 = ((int(*)(void*, int))sub_0000000140A0EF60)(pLocal2, nLocal3);
    void* pLocal5 = &pLocal2->n250;
    return &((Vector_140A1C190*)pLocal5)->operator[]((unsigned long long)nLocal4);
}

// 0x0000000140A0CFA0
void* DesecrateGetManualZoneForZoneGroup(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0CFA0_1* pLocal2 = (Object_140A0CFA0_1*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - No config found.");
        return 0;
    }
    int nLocal4;
    int nLocal3 = ((Object_140A0CFA0*)sub_0000000140A18380(&nLocal4, &nArg1))->n00;
    int nLocal5 = nLocal3;
    void* pLocal6 = sub_0000000140A24CB0(&pLocal2->n268);
    void* pLocal7 = sub_0000000140A246B0(&pLocal2->n268);
    Object_140A0CFA0_2* pLocal8 = (Object_140A0CFA0_2*)sub_0000000140A175B0((Object_140A175B0*)pLocal7, pLocal6, nLocal5);
    if (pLocal8 == sub_0000000140A24CB0(&pLocal2->n268))
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - No zone group with id %d found.", nArg1);
        return 0;
    }
    if (sub_0000000140A26130(&pLocal8->n08) <= (void*)0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - Zone group with id %d has no zones.", nArg1);
        return 0;
    }
    Object_140A0CFA0_3 tLocal9;
    sub_0000000140A19E30(&tLocal9, (Object_140A19E30*)(&pLocal8->n08));
    Object_140A0CFA0_4 tLocal10;
    sub_0000000140A19390(&tLocal10);
    ((void*(*)(Object_140A24C50_1*, void*, void*, void*, int, int))sub_0000000140A0F660)((Object_140A24C50_1*)(&tLocal9), &tLocal10, pArg3, pArg4, pLocal2->n18, pLocal2->n1C);
    if (sub_0000000140A26130(&tLocal9) > (void*)0)
    {
        unsigned int nLocal11 = sub_0000000140A20210(pArg2, (int)(long long)sub_0000000140A26130(&tLocal9));
        void* pLocal12 = sub_0000000140A24220(&tLocal9, (void*)(unsigned long long)nLocal11);
        void* pLocal14;
        void* pLocal13 = ((Object_140A0CFA0_5*)sub_0000000140A18BC0(&pLocal14, pLocal12))->p00;
        void* pLocal15 = pLocal13;
        void* pLocal16 = sub_0000000140A24C80(&pLocal8->n08);
        void* pLocal17 = sub_0000000140A24690(&pLocal8->n08);
        void* pLocal18 = sub_0000000140A17540(pLocal17, pLocal16, pLocal15);
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
        D2_ASSERT_TEXT(pLocal18 != sub_0000000140A24C80(&pLocal8->n08), "zoneIter != zoneGroup->zones.end()");
        void* pLocal19 = pLocal18;
        sub_0000000140A1B020(&tLocal10);
        sub_0000000140A1B120(&tLocal9);
        return pLocal19;
    }
    else
    {
        if (sub_0000000140A26130(&tLocal10) > (void*)0)
        {
            unsigned int nLocal20 = sub_0000000140A20210(pArg2, (int)(long long)sub_0000000140A26130(&tLocal10));
            void* pLocal21 = sub_0000000140A24220(&tLocal10, (void*)(unsigned long long)nLocal20);
            Object_140A0CFA0_7 tLocal23;
            void* pLocal22 = ((Object_140A0CFA0_6*)sub_0000000140A182C0(&tLocal23, pLocal21))->p00;
            void* pLocal24 = pLocal22;
            void* pLocal25 = sub_0000000140A24C80(&pLocal8->n08);
            void* pLocal26 = sub_0000000140A24690(&pLocal8->n08);
            void* pLocal27 = sub_0000000140A174D0((Object_140A174D0*)pLocal26, pLocal25, pLocal24);
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
            D2_ASSERT_TEXT(pLocal27 != sub_0000000140A24C80(&pLocal8->n08), "zoneIter != zoneGroup->zones.end()");
            void* pLocal28 = pLocal27;
            sub_0000000140A1B020(&tLocal10);
            sub_0000000140A1B120(&tLocal9);
            return pLocal28;
        }
        else
        {
            sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - No zones or deprioritized zones remaining for zone group %d.", nArg1);
            void* pLocal29 = 0;
            sub_0000000140A1B020(&tLocal10);
            sub_0000000140A1B120(&tLocal9);
            return pLocal29;
        }
    }
    sub_0000000140A1B020(&tLocal10);
    return sub_0000000140A1B120(&tLocal9);
}

// 0x0000000140A0D460
void* DesecrateGetNextZoneStartTime(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0D460_1* pLocal2 = (Object_140A0D460_1*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetNextZoneStartTime - No config found.");
        Object_140A0D460* pLocal3 = (Object_140A0D460*)sub_0000000140A0F390((long long)pLocal1);
        if (!pLocal3)
        {
            sub_00000001403853E0((Object_1403853E0*)pArg1, g_0000000145CD68A6);
            return pArg1;
        }
        sub_0000000140385380((Object_140385380*)pArg1, (void**)(&pLocal3->n00));
        return pArg1;
    }
    int nLocal4 = sub_0000000140A0E650((long long*)pLocal2, (long long)pLocal1);
    if (nLocal4 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetNextZoneStartTime - Attempting to get the start time of desecrateNum %d. Resetting to 0.", nLocal4);
        nLocal4 = 0;
    }
    else
    {
        ++nLocal4;
    }
    void* pLocal5 = sub_0000000140A0E6C0((Object_140A0E6C0*)pLocal2, nLocal4);
    if ((long long)pLocal5 >= pLocal2->n08)
    {
        sub_0000000140385380((Object_140385380*)pArg1, (void**)(&pLocal2->n08));
        return pArg1;
    }
    sub_0000000140A19810(pArg1, &pLocal5);
    return pArg1;
}

// 0x0000000140A0D5A0
void* DesecrateGetUpcomingBreakStartTime(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0D5A0_1* pLocal2 = (Object_140A0D5A0_1*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetUpcomingBreakStartTime - No config found.");
        sub_00000001403853E0((Object_1403853E0*)pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    Object_140A0D5A0 tLocal3;
    sub_0000000140A0F790((Object_1403853E0*)(&tLocal3), (Object_140A0F790*)pLocal2, (long long)pLocal1);
    pLocal2 = (Object_140A0D5A0_1*)sub_0000000140A0F390(pLocal2->n00);
    while (pLocal2 && !(unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)(&tLocal3)))
    {
        Object_140A0D5A0_2 tLocal4;
        ((Class_140387C60*)(&tLocal3))->operator=(sub_0000000140A0F790((Object_1403853E0*)(&tLocal4), (Object_140A0F790*)pLocal2, pLocal2->n00));
        sub_0000000140386F50(&tLocal4);
        pLocal2 = (Object_140A0D5A0_1*)sub_0000000140A0F390(pLocal2->n00);
    }
    sub_00000001403852F0((Object_1403852F0*)pArg1, (Object_1403852F0_1*)(&tLocal3));
    sub_0000000140386F50(&tLocal3);
    return pArg1;
}

// 0x0000000140A0D6C0
int sub_0000000140A0D6C0(unsigned char nArg1, int nArg2)
{
    Object_140A0D6C0* pLocal1 = (Object_140A0D6C0*)sGetDefaults(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    return pLocal1->n04;
}

// 0x0000000140A0D700
int sub_0000000140A0D700(unsigned char nArg1, int nArg2)
{
    Object_140A0D700* pLocal1 = (Object_140A0D700*)sGetDefaults(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    return pLocal1->n08;
}

// 0x0000000140A0D740
void* sub_0000000140A0D740(void* pArg1, unsigned char nArg2, int nArg3, void* pArg4)
{
    Object_140A0D740* pLocal1 = (Object_140A0D740*)sGetDefaults(nArg2, nArg3);
    if (!pLocal1)
    {
        sub_0000000140A197F0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    void* pLocal2 = &pLocal1->n10;
    if (!sub_0000000140A260D0(pLocal2))
    {
        int nLocal3 = 0;
        sub_0000000140A19730(pArg1, &nLocal3);
        return pArg1;
    }
    Object_140A0D740_1 tLocal4;
    sub_0000000140A19030(&tLocal4);
    sub_0000000140A25810(&tLocal4, sub_0000000140A260D0(pLocal2));
    int nLocal5 = 0;
    void* pLocal6 = pLocal2;
    Object_140A0D740_2* pLocal7 = (Object_140A0D740_2*)sub_0000000140A24630(pLocal6);
    for (Object_140A0D740_2* pLocal8 = (Object_140A0D740_2*)sub_0000000140A24C00(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_140A0D740_2* pLocal9 = pLocal7;
        if (pLocal9->n00 < 0 || pLocal9->n00 >= DataTablesGetNumMonUniqueMods(nArg2))
            continue;
        if (pLocal9->n04 <= 0)
            continue;
        sub_0000000140A252B0(&tLocal4, pLocal9);
        nLocal5 += pLocal9->n04;
    }
    int nLocal10 = sub_0000000140A20210(pArg4, nLocal5);
    Object_140A0D740_1* pLocal11 = &tLocal4;
    Object_140A0D740_3* pLocal12 = (Object_140A0D740_3*)sub_0000000140A24610(pLocal11);
    for (Object_140A0D740_3* pLocal13 = (Object_140A0D740_3*)sub_0000000140A24BD0(pLocal11); pLocal12 != pLocal13; ++pLocal12)
    {
        Object_140A0D740_3* pLocal14 = pLocal12;
        if (nLocal10 < pLocal14->n04)
        {
            sub_0000000140A19790(pArg1, &pLocal14->n00);
            sub_0000000140A1AFE0(&tLocal4);
            return pArg1;
        }
        nLocal10 -= pLocal14->n04;
    }
    sub_0000000140A197F0(pArg1, g_0000000145CD68A6);
    sub_0000000140A1AFE0(&tLocal4);
    return pArg1;
}

// 0x0000000140A0D9D0
void* sub_0000000140A0D9D0(Object_140A0D9D0_1* pArg1, unsigned char nArg2, int difficultyLevel)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0D9D0* cfg = (Object_140A0D9D0*)((void*(*)(void*, void*))sub_0000000140A0F100)(pLocal1, nullptr);
#line 886 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT(cfg);
#line 887 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT(difficultyLevel >= GAME_DIFFICULTY_NORMAL && difficultyLevel <= GAME_DIFFICULTY_HELL);
    void* pLocal2;
    void* pLocal3;
    switch (Byte(nArg2))
    {
    case Byte(2):
        pLocal3 = &cfg->n280;
        return sub_0000000140A241B0(pLocal3, pArg1->ap08[difficultyLevel]);
    case Byte(3):
        pLocal2 = &cfg->n280;
        return sub_0000000140A241B0(pLocal2, pArg1->ap20[difficultyLevel]);
    }
#line 898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT_ARGS(0, "false", "\"Unknown difficulty! Using normal expansion difficulty\"", sub_0000000140A11060, "Unknown difficulty! Using normal expansion difficulty", difficultyLevel);
    void* pLocal4 = &cfg->n280;
    return sub_0000000140A241B0(pLocal4, pArg1->ap08[0]);
}

// 0x0000000140A0DB40
bool sub_0000000140A0DB40(unsigned char nArg1, int nArg2, unsigned char nArg3)
{
    Object_140A0DB40* pLocal1 = (Object_140A0DB40*)sGetDefaults(nArg1, nArg2);
    if (!pLocal1)
        return false;
    return nArg3 && pLocal1->n00 || !nArg3 && pLocal1->n01;
}

// 0x0000000140A0DBC0
bool sub_0000000140A0DBC0(int nArg1, void* pArg2, void* pArg3)
{
    if (nArg1 == 0)
        return false;
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0DBC0* pLocal2 = (Object_140A0DBC0*)((void*(*)(void*, void*))sub_0000000140A0F100)(pLocal1, nullptr);
    if (!pLocal2)
        return false;
    int nLocal3;
    int nLocal4 = *(int*)sub_0000000140A18870(&nLocal3, &nArg1);
    int nLocal5 = nLocal4;
    void* pLocal6 = sub_0000000140A24CB0(&pLocal2->n268);
    void* pLocal7 = sub_0000000140A246B0(&pLocal2->n268);
    Object_140A0DBC0_1* pLocal8 = (Object_140A0DBC0_1*)sub_0000000140A17620(pLocal7, pLocal6, nLocal5);
    if ((void*)pLocal8 == (void*)sub_0000000140A24CB0(&pLocal2->n268))
        return false;
    if (sub_0000000140A26130(&pLocal8->n08) <= nullptr)
        return false;
    Object_140A0DBC0_2 tLocal9;
    sub_0000000140A19E30(&tLocal9, (Object_140A19E30*)(&pLocal8->n08));
    Object_140A0DBC0_3 tLocal10;
    sub_0000000140A19390(&tLocal10);
    ((void*(*)(void*, void*, void*, void*, int, int))sub_0000000140A0F660)(&tLocal9, &tLocal10, pArg2, pArg3, pLocal2->n18, pLocal2->n1C);
    bool bLocal11 = sub_0000000140A26130(&tLocal9) > nullptr || sub_0000000140A26130(&tLocal10) > nullptr;
    sub_0000000140A1B020(&tLocal10);
    sub_0000000140A1B120(&tLocal9);
    return bLocal11;
}

// 0x0000000140A0DDB0
void* DesecrateGetWarnings(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0DDB0* pLocal2 = (Object_140A0DDB0*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetWarnings - No config found.");
        sub_0000000140A19710(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    sub_0000000140A196B0(pArg1, &pLocal2->n238);
    return pArg1;
}

// 0x0000000140A0DE30
int sub_0000000140A0DE30(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = *(int*)bcMax(&nArg2, &nArg4);
    int nLocal2 = -1;
    if (nArg1 != -1)
    {
        int nLocal3 = nArg1 + nArg3;
        nLocal2 = *(int*)sub_0000000140502C70(&nLocal3, &nArg4, &pArg5);
    }
    bool bLocal4 = nLocal1 > nLocal2;
    int nLocal5 = bLocal4 ? nLocal1 : nLocal2;
    return nLocal5;
}

// 0x0000000140A0DEF0
void* sub_0000000140A0DEF0(unsigned char nArg1, int nArg2)
{
    if (nArg2 <= 0 && nArg2 >= DataTablesGetNumLevels(nArg1))
        return nullptr;
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0DEF0* pLocal2 = (Object_140A0DEF0*)((void*(*)(void*, void*))sub_0000000140A0F100)(pLocal1, nullptr);
    if (!pLocal2)
        return nullptr;
    void* pLocal3 = &pLocal2->n268;
    Object_140A0DEF0_1* pLocal4 = (Object_140A0DEF0_1*)sub_0000000140A246B0(pLocal3);
    for (Object_140A0DEF0_1* pLocal5 = (Object_140A0DEF0_1*)sub_0000000140A24CB0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140A0DEF0_1* pLocal6 = pLocal4;
        void* pLocal7 = &pLocal6->n08;
        Object_140A0DEF0_2* pLocal8 = (Object_140A0DEF0_2*)sub_0000000140A24690(pLocal7);
        for (Object_140A0DEF0_2* pLocal9 = (Object_140A0DEF0_2*)sub_0000000140A24C80(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_140A0DEF0_2* pLocal10 = pLocal8;
            void* pLocal11 = &pLocal10->n88;
            Object_140A0DEF0_3* pLocal12 = (Object_140A0DEF0_3*)sub_0000000140A24650(pLocal11);
            for (Object_140A0DEF0_3* pLocal13 = (Object_140A0DEF0_3*)sub_0000000140A24C30(pLocal11); pLocal12 != pLocal13; ++pLocal12)
            {
                Object_140A0DEF0_3* pLocal14 = pLocal12;
                if (pLocal14->n00 == nArg2)
                    return pLocal14;
            }
        }
    }
    void* pLocal15 = &pLocal2->n250;
    Object_140A0DEF0_4* pLocal16 = (Object_140A0DEF0_4*)sub_0000000140A24690(pLocal15);
    for (Object_140A0DEF0_4* pLocal17 = (Object_140A0DEF0_4*)sub_0000000140A24C80(pLocal15); pLocal16 != pLocal17; ++pLocal16)
    {
        Object_140A0DEF0_4* pLocal18 = pLocal16;
        void* pLocal19 = &pLocal18->n88;
        Object_140A0DEF0_5* pLocal20 = (Object_140A0DEF0_5*)sub_0000000140A24650(pLocal19);
        for (Object_140A0DEF0_5* pLocal21 = (Object_140A0DEF0_5*)sub_0000000140A24C30(pLocal19); pLocal20 != pLocal21; ++pLocal20)
        {
            Object_140A0DEF0_5* pLocal22 = pLocal20;
            if (pLocal22->n00 == nArg2)
                return pLocal22;
        }
    }
    return nullptr;
}

// 0x0000000140A0E1A0
void sub_0000000140A0E1A0()
{
    void* pLocal1 = sub_0000000140390C30();
    void* pLocal2 = sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = sub_0000000140A0EE90();
    sub_0000000140A0EE00((Object_140A0EE00*)pLocal3, (Object_140A0EE00_1*)pLocal2);
}

// 0x0000000140A0E1F0
void sub_0000000140A0E1F0(int nArg1, int nArg2)
{
    if (sub_0000000140A1C220(g_0000000149E91848))
    {
        Object_140A24CD0_1* pLocal1 = (Object_140A24CD0_1*)sub_0000000140A1C260(g_0000000149E91848);
        Object_140A0E1F0* pLocal2 = (Object_140A0E1F0*)sub_0000000140A246D0(pLocal1);
        for (Object_140A0E1F0* pLocal3 = (Object_140A0E1F0*)sub_0000000140A24CD0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_140A0E1F0* pLocal4 = pLocal2;
            pLocal4->n10 = nArg1;
            pLocal4->n14 = nArg2;
        }
        sub_0000000140A0E1A0();
    }
}

// 0x0000000140A0E290
void sub_0000000140A0E290(int nArg1, int nArg2)
{
    if (sub_0000000140A1C220(g_0000000149E91848))
    {
        Object_140A24CD0_1* pLocal1 = (Object_140A24CD0_1*)sub_0000000140A1C260(g_0000000149E91848);
        Object_140A0E290* pLocal2 = (Object_140A0E290*)sub_0000000140A246D0(pLocal1);
        for (Object_140A0E290* pLocal3 = (Object_140A0E290*)sub_0000000140A24CD0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_140A0E290* pLocal4 = pLocal2;
            int nLocal5;
            int nLocal6 = *(int*)sub_0000000140A180F0(&nLocal5, &nArg1);
            int nLocal7 = nLocal6;
            void* pLocal8 = sub_0000000140397860((Object_140397860*)(&pLocal4->n238));
            void* pLocal9 = sub_0000000140396400(&pLocal4->n238);
            Object_140A0E290_1* pLocal10 = (Object_140A0E290_1*)sub_0000000140A17380(pLocal9, pLocal8, nLocal7);
            if (nArg2 == 0)
            {
                if ((void*)pLocal10 != (void*)sub_0000000140397860((Object_140397860*)(&pLocal4->n238)))
                {
                    void* pLocal11 = &pLocal4->n238;
                    sub_0000000140A24DF0(pLocal11, pLocal10);
                }
            }
            else if ((void*)pLocal10 != (void*)sub_0000000140397860((Object_140397860*)(&pLocal4->n238)))
            {
                pLocal10->n00 = nArg1;
                pLocal10->n04 = nArg2;
            }
            else
            {
                void* pLocal12 = &pLocal4->n238;
                Object_140A0E290_2 tLocal13;
                tLocal13.n00 = nArg1;
                tLocal13.n04 = nArg2;
                sub_0000000140A253E0(pLocal12, &tLocal13);
                Object_140A0E290_3 tLocal14 = {};
                unsigned char nLocal15 = tLocal14.n00;
                unsigned char nLocal16 = nLocal15;
                void* pLocal17 = sub_0000000140397860((Object_140397860*)(&pLocal4->n238));
                void* pLocal18 = sub_0000000140396400(&pLocal4->n238);
                sub_0000000140A17D10(pLocal18, pLocal17, nLocal16);
            }
        }
        sub_0000000140A0E1A0();
    }
}

// 0x0000000140A0E4D0
static void sub_0000000140A0E4D0(void* pA, const char* szFormat, ...)
{
    va_list_140279340 args;
    __va_start(&args, szFormat);
    args = nullptr;   // non-original: stands in for va_end
}

// 0x0000000140A0E510
static int sub_0000000140A0E510(void* pArg1)
{
    Object_140A0E510 tLocal1;
    sub_0000000140A1AF50(&tLocal1);
    sub_00000001437A9D90(&tLocal1);
    sub_00000001437A9C00(&tLocal1, &pArg1, (void*)8);
    Object_140A0E510_1 tLocal2;
    ((void(*)(void*, void*))sub_00000001437A9E30)(&tLocal1, &tLocal2);
    return tLocal2.an00[0] | tLocal2.an00[1] << 8 | tLocal2.an00[2] << 16 | tLocal2.an00[3] << 24;
}

// 0x0000000140A0E5D0
static int sub_0000000140A0E5D0(Object_140A0E5D0* pArg1)
{
    return pArg1->n10 * 60;
}

// 0x0000000140A0E5F0
static int sub_0000000140A0E5F0(Object_140A0E5F0* pArg1)
{
    return pArg1->n14 * 60;
}

// 0x0000000140A0E610
static int sub_0000000140A0E610(void* pArg1)
{
    int nLocal1 = sub_0000000140A0E5D0((Object_140A0E5D0*)pArg1);
    return nLocal1 + sub_0000000140A0E5F0((Object_140A0E5F0*)pArg1);
}

// 0x0000000140A0E650
static int sub_0000000140A0E650(long long* pArg1, long long nArg2)
{
    long long nLocal1 = *pArg1;
    unsigned int nLocal2 = sub_0000000140A0E610(pArg1);
    void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140A119F0)((void*)(nArg2 - nLocal1), (void*)(unsigned long long)nLocal2);
    void* pLocal4 = (void*)-1;
    return *(int*)sub_0000000140A17930((long long*)(&pLocal4), (long long*)(&pLocal3));
}

// 0x0000000140A0E6C0
static void* sub_0000000140A0E6C0(Object_140A0E6C0* pArg1, int nArg2)
{
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "desecrateNum >= 0");
    void* pLocal1 = pArg1->p00;
    unsigned int nLocal2 = sub_0000000140A0E610(pArg1);
    return &((char*)pLocal1)[(long long)nArg2 * (unsigned long long)nLocal2];
}

// 0x0000000140A0E740
int sub_0000000140A0E740(Object_140A0E740* pArg1, Object_140A0E740_1* pArg2, int nArg3)
{
    if (pArg1->n00 == nArg3)
    {
        return pArg1->n04;
    }
    if (nArg3 < pArg1->n00)
    {
        pArg1->n00 = -1;
    }
    void* pLocal1 = pArg2->p20;
    void* pLocal2 = sub_0000000140A26130(&pArg2->n250);
    if (pArg1->n00 == -1)
    {
        void* pLocal3 = (void*)((long long)pArg1->p20 + (long long)pArg1->n28 * -1);
        double fPick = 1.0 * (double)(unsigned int)sub_0000000140A0E510((void*)((long long)pLocal1 ^ (long long)pLocal3)) / 4294967296.0;
        int nLocal4 = (int)(fPick * (double)(unsigned long long)pLocal2);
        double fLocal5 = 1.0 / ((double)(unsigned long long)pLocal2 - 1.0);
        void* pLocal6 = &pArg1->n08;
        sub_0000000140A25F90(pLocal6, pLocal2);
        double fLocal8;
        void* pLocal7 = ((Object_140A0E740_2*)sub_0000000140A17EE0(&fLocal8, &fLocal5))->p00;
        void* pLocal9 = pLocal7;
        void* pLocal10 = sub_0000000140A24B70(&pArg1->n08);
        void* pLocal11 = sub_0000000140A245D0(&pArg1->n08);
        void* pLocal12;
        sub_0000000140A17730(&pLocal12, pLocal11, pLocal10, pLocal9);
        void* pLocal13 = &pArg1->n08;
        ((Object_140A0E740_3*)sub_0000000140A1C120(pLocal13, (void*)(long long)nLocal4))->f00 = 0.0f;
    }
    int nLocal14 = pArg1->n00 + 1;
    for (; nLocal14 <= nArg3; ++nLocal14)
    {
        unsigned long long nLocal15 = (unsigned long long)((char*)pLocal2 - 1);
        void* pLocal16 = (char*)pArg1->p20 + (long long)nLocal14 * (long long)pArg1->n28;
        double fLocal17 = 1.0 * (double)(unsigned int)sub_0000000140A0E510((void*)((long long)pLocal1 ^ (long long)pLocal16)) / 4294967296.0;
        double fLocal18 = 0.0f;
        double fLocal19 = 0.0f;
        Object_140A0E740_4* pLocal20 = (Object_140A0E740_4*)sub_0000000140A245D0(&pArg1->n08);
        for (; pLocal20 != sub_0000000140A24B70(&pArg1->n08); pLocal20 = (Object_140A0E740_4*)(&pLocal20->n08))
        {
            fLocal18 += pLocal20->f00;
            if (fLocal18 > fLocal17)
            {
                nLocal15 = (unsigned long long)sub_0000000140A16550(sub_0000000140A245D0(&pArg1->n08), pLocal20);
                fLocal19 = pLocal20->f00 / (double)(long long)((char*)pLocal2 - 1);
                break;
            }
        }
        void* pLocal22;
        void* pLocal21 = ((Object_140A0E740_5*)sub_0000000140A18A00(&pLocal22, &fLocal19))->p00;
        void* pLocal23 = pLocal21;
        void* pLocal24 = sub_0000000140A24B70(&pArg1->n08);
        void* pLocal25 = sub_0000000140A245D0(&pArg1->n08);
        void* pLocal26;
        sub_0000000140A177B0(&pLocal26, pLocal25, pLocal24, pLocal23);
        void* pLocal27 = &pArg1->n08;
        ((Object_140A0E740_3*)sub_0000000140A1C120(pLocal27, (void*)nLocal15))->f00 = 0.0f;
        pArg1->n04 = *(int*)((char*)&nLocal15 + 0);
        pArg1->n00 = nLocal14;
        Object_140A0E740_6 tLocal28;
        ((Stream_140A18E40*)(&tLocal28))->Stream_140A18E40::Stream_140A18E40(16, 1);
        void* pLocal29 = &pArg2->n250;
        void* pLocal30 = &((Object_140A0E740_7*)&((Vector_140A1C190*)pLocal29)->operator[](nLocal15))->n88;
        Object_140A0E740_8* pLocal31 = (Object_140A0E740_8*)sub_0000000140A24650(pLocal30);
        void* pLocal32 = sub_0000000140A24C30(pLocal30);
        for (; pLocal31 != pLocal32; pLocal31 = (Object_140A0E740_8*)(&pLocal31->n38))
        {
            Object_140A0E740_10* pLocal33 = (Object_140A0E740_10*)pLocal31;
            Object_140A0E740_9 tLocal35;
            bool nLocal34 = !sub_00000001403975D0(sub_0000000140A26150((Object_140A26150*)(&tLocal28), &tLocal35));
            FreeBuffer(*(Buffer*)(&tLocal35));
            if (nLocal34)
            {
                sub_00000001403BD1A0(&tLocal28, (void*)", ");
            }
            sub_0000000140A1BFF0(&tLocal28, pLocal33->n00);
        }
        Object_140A0E740_11 tLocal37;
        void* pLocal36 = c_str(sub_0000000140A26150((Object_140A26150*)(&tLocal28), &tLocal37));
        void* pLocal38 = &pArg2->n250;
        int nLocal39 = ((Object_140A0E740_7*)&((Vector_140A1C190*)pLocal38)->operator[](nLocal15))->n00;
        sub_0000000140A0E4D0((void*)"Desecrate", "terror #%d zone: %d(%s)", nLocal14, nLocal39, pLocal36);
        FreeBuffer(*(Buffer*)(&tLocal37));
        sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal28));
    }
    return pArg1->n04;
}

// 0x0000000140A0EE00
void sub_0000000140A0EE00(Object_140A0EE00* pArg1, Object_140A0EE00_1* pArg2)
{
    pArg1->p20 = pArg2->p00;
    int nLocal1 = pArg2->n10 * 60;
    int nLocal2 = pArg2->n14 * 60;
    pArg1->n28 = nLocal1 + nLocal2;
    Object_140A0EE00_2 tLocal3;
    tLocal3.n00 = -1;
    tLocal3.n04 = 0;
    Object_140A0EE00_3 tLocal4;
    sub_0000000140A19A10(&tLocal4);
    sub_0000000140A1BF80(&pArg1->n00, &tLocal3);
    sub_0000000140A1B360(&tLocal3);
}

// 0x0000000140A0EF10
static void* sub_0000000140A0EF10(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140A0E6C0((Object_140A0E6C0*)pArg1, nArg2);
    unsigned int nLocal2 = sub_0000000140A0E5D0((Object_140A0E5D0*)pArg1);
    return &((char*)pLocal1)[nLocal2];
}

// 0x0000000140A0EF60
static void sub_0000000140A0EF60(void* pArg1, int nArg2)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0, "desecrateNum >= 0");
    void* pLocal1 = sub_0000000140A0EE90();
    sub_0000000140A0E740((Object_140A0E740*)pLocal1, (Object_140A0E740_1*)pArg1, nArg2);
}

// 0x0000000140A0EFD0
static void sDesecrateInitOffline()
{
    Object_140A0EFD0 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (!sub_00000001419C9270((FJSONUtils*)(&tLocal1), Object_1403558F0((void*)"data/hd/global/excel/desecratedzones.json")) || !sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1)))
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "sDesecrateInitOffline - No config json document found.");
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return;
    }
    Object_140A0EFD0_2 tLocal4 = {};
    Object_140A0EFD0_1 tLocal2;
    sub_0000000140A17860(&tLocal2);
    unsigned char nLocal3 = tLocal4.n00;
    void* pLocal5 = sub_0000000140A1C260(&tLocal2);
    sub_0000000140A11890(&tLocal1, pLocal5, nLocal3);
    sub_0000000140A1B460(g_0000000149E91848, &tLocal2);
    ((sub_0000000149E918A0_Static*)(&tLocal2))->sub_0000000149E918A0_Static::~sub_0000000149E918A0_Static();
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}

// 0x0000000140A0F100
static void* sub_0000000140A0F100(long long nArg1, unsigned char* pArg2)
{
    if (!sub_0000000140A1C220(g_0000000149E91848))
        sDesecrateInitOffline();
    Object_140A0F100 tLocal1;
    sub_0000000140A19940(&tLocal1, g_0000000149E91848);
    if (pArg2)
        *pArg2 = 0;
    static sub_0000000149E918A0_Static_in0F100 s_t149E918A0(nullptr);
    if (sub_0000000140A10A90(&s_t149E918A0, &tLocal1))
    {
        sub_0000000140A1B460(&s_t149E918A0, &tLocal1);
        g_0000000149E918B8 = nullptr;
        if (pArg2)
            *pArg2 = 1;
    }
    if (sub_0000000140A1C220(&tLocal1) && (!g_0000000149E918B8 || nArg1 < g_0000000149E918B8->n00 || nArg1 >= g_0000000149E918B8->n08))
    {
        void* pLocal2;
        void* pLocal3 = *(void**)sub_0000000140A18930(&pLocal2, &nArg1);
        void* pLocal4 = pLocal3;
        void* pLocal5 = sub_0000000140A172F0(sub_0000000140A1C260(&tLocal1));
        void* pLocal6 = sub_0000000140A163B0(sub_0000000140A1C260(&tLocal1));
        Object_140A0F100_1* pLocal7 = (Object_140A0F100_1*)sub_0000000140A173F0((Object_140A173F0*)pLocal6, pLocal5, pLocal4);
        if ((void*)pLocal7 == (void*)sub_0000000140A172F0(sub_0000000140A1C260(&tLocal1)))
        {
            g_0000000149E918B8 = nullptr;
            void* pLocal8 = nullptr;
            sub_0000000140A1B040(&tLocal1);
            return pLocal8;
        }
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"Selected config start time: %ld end time: %ld (now: %ld)", pLocal7->n00, pLocal7->n08, nArg1);
        g_0000000149E918B8 = pLocal7;
        void* pLocal9 = sub_0000000140A0EE90();
        Object_140A0F100_1* pLocal10 = g_0000000149E918B8;
        sub_0000000140A0EE00((Object_140A0EE00*)pLocal9, (Object_140A0EE00_1*)pLocal10);
    }
    Object_140A0F100_1* pLocal11 = g_0000000149E918B8;
    sub_0000000140A1B040(&tLocal1);
    return pLocal11;
}

// 0x0000000140A0F390
static void* sub_0000000140A0F390(long long nArg1)
{
    if (!sub_0000000140A1C220(g_0000000149E91848))
        sDesecrateInitOffline();
    Object_140A0F390 tLocal1;
    sub_0000000140A19940(&tLocal1, g_0000000149E91848);
    Object_140A0F390_1* pLocal2 = nullptr;
    Object_140A0F390_2 tLocal3;
    sub_0000000140A19870(&tLocal3);
    if (sub_0000000140A1C220(&tLocal1))
    {
        Object_140A24CD0_1* pLocal4 = (Object_140A24CD0_1*)sub_0000000140A1C260(&tLocal1);
        Object_140A0F390_1* pLocal5 = (Object_140A0F390_1*)sub_0000000140A246D0(pLocal4);
        for (Object_140A0F390_1* pLocal6 = (Object_140A0F390_1*)sub_0000000140A24CD0(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_140A0F390_1* pLocal7 = pLocal5;
            long long nLocal8 = pLocal7->n00;
            if (nArg1 >= nLocal8)
                continue;
            if (sub_0000000140A1C200(&tLocal3) && *(long long*)sub_0000000140A1C400(&tLocal3) <= nLocal8)
                continue;
            sub_0000000140A10550(&tLocal3, &nLocal8);
            pLocal2 = pLocal7;
        }
    }
    Object_140A0F390_1* pLocal9 = pLocal2;
    sub_0000000140386F50(&tLocal3);
    sub_0000000140A1B040(&tLocal1);
    return pLocal9;
}

// 0x0000000140A0F500
static void* sDesecrateGetCurrentZoneBreakStartTime(Object_1403853E0* pArg1, Object_140A0F500* pArg2, void* pArg3)
{
    if (pArg2->n14 <= 0)
    {
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    int nLocal1 = ((int(*)(void*, void*))sub_0000000140A0E650)(pArg2, pArg3);
    if (nLocal1 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"sDesecrateGetCurrentZoneBreakStartTime - Attempting to get the break start time of desecrateNum %d.", nLocal1);
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    void* pLocal2 = sub_0000000140A0EF10(pArg2, nLocal1);
    sub_0000000140A19810(pArg1, &pLocal2);
    return pArg1;
}

// 0x0000000140A0F5C0
static bool sub_0000000140A0F5C0(void* pArg1, long long nArg2)
{
    D2Record1412C6E60Strc tLocal1;
    sDesecrateGetCurrentZoneBreakStartTime((Object_1403853E0*)(&tLocal1), (Object_140A0F500*)pArg1, (void*)nArg2);
    bool bLocal2 = (unsigned char)sub_0000000140397E90(&tLocal1) && nArg2 >= *(long long*)sub_0000000140A261F0(&tLocal1);
    sub_0000000140386F50(&tLocal1);
    return bLocal2;
}

// 0x0000000140A0F660
static void* sub_0000000140A0F660(Object_140A24C50_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140A0F660 tLocal1;
    sub_0000000140A183E0(&tLocal1, pArg3, pArg4, &pArg6, &pArg5, pArg2);
    sub_0000000140A246F0(pArg2);
    void* pLocal2 = sub_0000000140A24C50(pArg1);
    Object_140A0F660 tLocal3;
    tLocal3 = tLocal1;
    Object_140A0F660 tLocal4;
    tLocal4 = tLocal3;
    Object_140A17C10* pLocal5 = (Object_140A17C10*)sub_0000000140A24C50(pArg1);
    Object_140A17C10* pLocal6 = (Object_140A17C10*)sub_0000000140A24670(pArg1);
    void* pLocal7 = ((void*(*)(Object_140A17C10*, Object_140A17C10*, Object_140A17C10_Arg3))sub_0000000140A17C10)(pLocal6, pLocal5, *(Object_140A17C10_Arg3*)(&tLocal4));
    return sub_0000000140A24EB0((Object_140A24EB0_1*)pArg1, pLocal7, pLocal2);
}

// 0x0000000140A0F790
static void* sub_0000000140A0F790(Object_1403853E0* pArg1, Object_140A0F790* pArg2, long long nArg3)
{
    if (!pArg2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - No config found.");
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    if (pArg2->n14 <= 0)
    {
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    int nLocal1 = ((int(*)(void*, void*))sub_0000000140A0E650)(pArg2, (void*)nArg3);
    if (nLocal1 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - Attempting to get the break start time of desecrateNum %d. Resetting to 0.", nLocal1);
        nLocal1 = 0;
    }
    long long nLocal2 = nArg3;
    long long nLocal3 = (long long)sub_0000000140A0EF10(pArg2, nLocal1);
    if (nLocal2 > nLocal3)
        nLocal3 = (long long)sub_0000000140A0EF10(pArg2, nLocal1 + 1);
    if (nLocal2 > nLocal3)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - Could not find valid upcoming break start time. Aborting.");
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    if (nLocal3 >= pArg2->n08)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - Next break time on this config is past the end time. Aborting.");
        sub_00000001403853E0(pArg1, g_0000000145CD68A6);
        return pArg1;
    }
    sub_0000000140A19810(pArg1, &nLocal3);
    return pArg1;
}

// 0x0000000140A0F910
static void* sGetDefaults(unsigned char nArg1, int nArg2)
{
    if (nArg2 < 0 && nArg2 > 2)
        return nullptr;
    void* pLocal1 = sub_0000000140390C30();
    Object_140A0F910* pLocal2 = (Object_140A0F910*)((void*(*)(void*, void*))sub_0000000140A0F100)(pLocal1, nullptr);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"sGetDefaults - No config found.");
        return nullptr;
    }
    switch (Byte(nArg1))
    {
    case Byte(2):
        return &pLocal2->at28[nArg2];
    case Byte(3):
        return &pLocal2->at130[nArg2];
    }
    return nullptr;
}

// 0x0000000140A10B90
long long sub_0000000140A10B90(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140A242D0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140A242D0(pArg2)) / 0x6F8;
}

// 0x0000000140A10D60
long long sub_0000000140A10D60(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140A24370(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140A24370(pArg2)) / 0x3E8;
}

// 0x0000000140A11550
static bool sub_0000000140A11550(int** pArg1, int* pArg2)
{
    return *pArg2 == **pArg1;
}

// 0x0000000140A115A0
static bool sub_0000000140A115A0(Object_140A115A0** pArg1, void* pArg2)
{
    return sub_0000000140A105E0(&(*pArg1)->n00, pArg2);
}

// 0x0000000140A11630
static bool sub_0000000140A11630(void** pArg1, Object_140A11630* pArg2)
{
    return sub_0000000140A105E0(&pArg2->n00, *pArg1);
}

// 0x0000000140A11750
static bool sub_0000000140A11750(Object_140A11750* pArg1, Object_140A11750_1* pArg2)
{
    return pArg1->n00 >= pArg2->n00 && pArg1->n00 < pArg2->n08;
}

// 0x0000000140A11890
static void sub_0000000140A11890(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_140A11890 tLocal1;
    Object_140A11890_1 tLocal2;
    tLocal2 = *(Object_140A11890_1*)sub_0000000140A18800(&tLocal1, pArg2, &nArg3);
    sub_0000000140A125E0(pArg1, (void*)"desecrated_zones", &tLocal2);
}

// 0x0000000140A11900
int sub_0000000140A11900(JsonValue* pArg1, void* pArg2, Fn_140A11900 pArg3, int nArg4, unsigned char* pArg5)
{
    if (pArg1->HasMember((char const*)pArg2))
    {
        *pArg5 = 1;
        return pArg3(pArg1, pArg2);
    }
    return nArg4;
}

// 0x0000000140A11970
float sub_0000000140A11970(JsonValue* pArg1, void* pArg2, Fn_140A11970 pArg3, float fArg4, unsigned char* pArg5)
{
    if (pArg1->HasMember((char const*)pArg2))
    {
        *pArg5 = 1;
        return pArg3(pArg1, pArg2);
    }
    return fArg4;
}

// 0x0000000140A119F0
void* sub_0000000140A119F0(long long nArg1, long long nArg2)
{
    return nArg1 >= 0 ? (void*)(nArg1 / nArg2) : (void*)((nArg1 - nArg2 + 1) / nArg2);
}

// 0x0000000140A11A80
bool sub_0000000140A11A80(void* pArg1, void* pArg2)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_140A11A80 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        void* pLocal3 = &((Object_140A11A80_1*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        bool bLocal5 = !sub_0000000140A1FE60(&pLocal4);
        sub_00000001403D4C20(&pLocal4);
        return bLocal5;
    }
    return false;
}

// 0x0000000140A11B60
static void sub_0000000140A11B60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &pLocal2)))
    {
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
        D2_ASSERT_ARGS(sub_00000001403DC950((Object_1403DC950*)(&((Object_140A11B60*)sub_00000001403574B0(&pLocal1))->n10)), "iter->value.IsArray()", "\"Member is not an array.\"", sub_00000001405A7F20, "Member is not an array.", pArg2);
        void* pLocal3 = &((Object_140A11B60_1*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        void* pLocal5 = &pLocal4;
        Object_140A11B60_2* pLocal6 = (Object_140A11B60_2*)sub_00000001403E40C0(pLocal5);
        for (Object_140A11B60_2* pLocal7 = (Object_140A11B60_2*)sub_00000001403E4670(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_140A11B60_2* pLocal8 = pLocal6;
            sub_0000000140A1CCA0((Object_140A1CCA0_2*)pArg3, pLocal8);
        }
        sub_00000001403D4C20(&pLocal4);
    }
}

// 0x0000000140A11CE0
void sub_0000000140A11CE0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &pLocal2)))
    {
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
        D2_ASSERT_ARGS(sub_00000001403DC950((Object_1403DC950*)(&((Object_140A11CE0*)sub_00000001403574B0(&pLocal1))->n10)), "iter->value.IsArray()", "\"Member is not an array.\"", sub_00000001405A7F20, "Member is not an array.", pArg2);
        void* pLocal3 = &((Object_140A11CE0_1*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        void* pLocal5 = &pLocal4;
        Object_140A11CE0_2* pLocal6 = (Object_140A11CE0_2*)sub_00000001403E40C0(pLocal5);
        for (Object_140A11CE0_2* pLocal7 = (Object_140A11CE0_2*)sub_00000001403E4670(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_140A11CE0_2* pLocal8 = pLocal6;
            sub_0000000140A1CED0((Object_140A1CED0*)(&pArg3), pLocal8);
        }
        sub_00000001403D4C20(&pLocal4);
    }
}

// 0x0000000140A14860
void* sub_0000000140A14860(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000140335550((void*)0x3E8, pArg1);
    return sub_0000000140A1AA80(pLocal1, pArg2);
}

// 0x0000000140A14910
void sub_0000000140A14910(Object_140A14910* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A14910*)(&pArg1->n6F8))
    {
        sub_0000000140A1FD20(pArg1, 0);
    }
}

// 0x0000000140A14990
void sub_0000000140A14990(Object_140A14990* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A14990*)(&pArg1->n3E8))
    {
        sub_0000000140A1FD70(pArg1, 0);
    }
}

// 0x0000000140A14A50
void sub_0000000140A14A50(Object_140A14A50* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A14A50*)(&pArg1->n298))
    {
        sub_0000000140A1FE10(pArg1, 0);
    }
}

// 0x0000000140A14BD0
void* sub_0000000140A14BD0(Object_140A14BD0* pArg1, Object_140A14BD0* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x0000000140A15070
void* sub_0000000140A15070(Object_140A15070_1* pArg1, Object_140A15070_1* pArg2, Object_140A15070* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)1000, sub_0000000140A15F10(pArg3));
        sub_0000000140A1AA80(pLocal1, pArg1);
    }
    return pArg3;
}

// 0x0000000140A15190
void* sub_0000000140A15190(void* pArg1, void* pArg2, Object_140A15190* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A10640(&pArg1, &pArg2); pArg3 = (Object_140A15190*)(&pArg3->n08), sub_0000000140A1C5D0(&pArg1))
    {
        pArg3->f00 = ((Object_140A15190_1*)sub_0000000140A1C2C0(&pArg1))->f00;
    }
    return pArg3;
}

// 0x0000000140A152B0
void* sub_0000000140A152B0(void* pArg1, void* pArg2, Object_140A152B0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A10700(&pArg1, &pArg2); ++pArg3, sub_0000000140A1C630((Object_140A1C630**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)0x6F8, sub_0000000140A15EE0(pArg3));
        void* pLocal2 = sub_0000000140A1C300(&pArg1);
        sub_0000000140A1A290(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000140A154C0
void* sub_0000000140A154C0(void* pArg1, void* pArg2, Object_140A154C0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A10820(&pArg1, &pArg2); ++pArg3, sub_0000000140A1C6C0(&pArg1))
    {
        *pArg3 = *(Object_140A154C0*)sub_0000000140A1C360(&pArg1);
    }
    return pArg3;
}

// 0x0000000140A155E0
void* sub_0000000140A155E0(void* pArg1, void* pArg2, Object_140A155E0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A108E0(&pArg1, &pArg2); ++pArg3, sub_0000000140A1C720((Object_140A1C720**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)1000, sub_0000000140A15F10(pArg3));
        void* pLocal2 = sub_0000000140A1C3A0(&pArg1);
        sub_0000000140A1AA10(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000140A157F0
void* sub_0000000140A157F0(Object_140A157F0_1* pArg1, void* pArg2, Object_140A157F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140A157F0*)(&pArg3->n08), pArg1 = (Object_140A157F0_1*)(&pArg1->n08))
    {
        pArg3->f00 = pArg1->f00;
    }
    return pArg3;
}

// 0x0000000140A15950
void* sub_0000000140A15950(Object_140A15950_1* pArg1, Object_140A15950_1* pArg2, Object_140A15950* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x6F8, sub_0000000140A15EE0(pArg3));
        void* pLocal2 = sub_0000000140A17990(pArg1);
        sub_0000000140A1A290(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000140A15C20
void* sub_0000000140A15C20(Object_140A15C20_1* pArg1, Object_140A15C20_1* pArg2, Object_140A15C20* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)1000, sub_0000000140A15F10(pArg3));
        void* pLocal2 = sub_0000000140A179C0(pArg1);
        sub_0000000140A1AA10(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000140A15D80
void* sub_0000000140A15D80(Object_140A15D80_1* pArg1, void* pArg2, Object_140A15D80* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140A15D80*)(&pArg3->n298), pArg1 = (Object_140A15D80_1*)(&pArg1->n298))
    {
        void* pLocal1 = sub_0000000140335550((void*)664, sub_0000000140A15F30(pArg3));
        void* pLocal2 = sub_0000000140A179E0(pArg1);
        sub_0000000140A1AB90((Object_140A1AB90*)pLocal1, (Object_140A1AB90_1*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140A16990
void* sub_0000000140A16990(Object_140A16990* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A25810(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)8, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 8);
    sub_0000000140A1A260(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140A16F30
void* sub_0000000140A16F30(Object_140A16F30* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A25E10(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A16F30_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)664, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 664);
    sub_0000000140A1AD40((Object_140A1AD40*)pLocal2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140A17020
void* sub_0000000140A17020(Object_140A17020* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A25ED0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A17020_1* pLocal1 = &pArg1->p00[pArg1->n08];
    sub_0000000140A1AEC0_Value* pLocal2 = (sub_0000000140A1AEC0_Value*)sub_0000000140335550((void*)12, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 12);
    sub_0000000140A1AEC0(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140A17110
void* sub_0000000140A17110(Object_140A17110* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A258D0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A17110_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)0x6F8, pLocal1);
    void* pLocal3 = sub_0000000140A17830(pArg2);
    sub_0000000140A1A2C0(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140A17200
void* sub_0000000140A17200(Object_140A17200* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A25C90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A17200_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)1000, pLocal1);
    void* pLocal3 = sub_0000000140A17840(pArg2);
    sub_0000000140A1AA80(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140A17310
static void* sub_0000000140A17310(Object_140A17310* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A17310*)(&pArg1->n84))
    {
        if (sub_0000000140A11550((int**)(&pArg3), (int*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140A173F0
static void* sub_0000000140A173F0(Object_140A173F0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A173F0*)(&pArg1->n298))
    {
        if (sub_0000000140A11750((Object_140A11750*)(&pArg3), (Object_140A11750_1*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140A174D0
static void* sub_0000000140A174D0(Object_140A174D0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A174D0*)(&pArg1->n3E8))
    {
        if (sub_0000000140A11630((void**)(&pArg3), (Object_140A11630*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140A175B0
static void* sub_0000000140A175B0(Object_140A175B0* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A175B0*)(&pArg1->n20))
    {
        if (sub_0000000140A116B0(&nArg3, (Object_140A116B0*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140A17690
static void* sub_0000000140A17690(Object_140A17690* pArg1, Object_140A17690* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000140A1C080(pArg2, pArg3); sub_0000000140A1C470(pArg2))
    {
        if (sub_0000000140A115A0((Object_140A115A0**)(&pArg4), sub_0000000140A1C280(pArg2)))
            break;
    }
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140A17930
void* sub_0000000140A17930(long long* pArg1, long long* pArg2)
{
    long long* pLocal1 = *pArg1 >= *pArg2 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x0000000140A17C10
static void* sub_0000000140A17C10(Object_140A17C10* pArg1, Object_140A17C10* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000140A1DF90((Object_140A1DF90_2*)pArg3, (Object_140A1DF90_7*)pArg1))
            break;
        ++pArg1;
    }
    Object_140A17C10* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000140A1DF90((Object_140A1DF90_2*)pArg3, (Object_140A1DF90_7*)pArg1))
        {
            Object_140A17C10* pLocal2 = pLocal1;
            ++pLocal1;
            sub_0000000140A1BF20((Object_140A1BF20*)pLocal2, (Object_140A1BF20_2*)(sub_0000000140A179C0(pArg1)));
        }
    }
    return pLocal1;
}

// 0x0000000140A17EE0
static void* sub_0000000140A17EE0(double* pArg1, double* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140A18BF0
void* sub_0000000140A18BF0(Object_140A18BF0* pArg1)
{
    pArg1->n00 = -0x7EE3623B;
    __stosb((unsigned char*)(&pArg1->n04), 0, 128);
    return pArg1;
}

// 0x0000000140A19E30
void* sub_0000000140A19E30(void* pArg1, Object_140A19E30* pArg2)
{
    sub_0000000140A18DA0(pArg1, pArg2);
    sub_0000000140A22FC0(pArg1);
    unsigned char nLocal1;
    sub_0000000140A13AF0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}

// 0x0000000140A1A010
void* sub_0000000140A1A010(Object_140A1A010* pArg1, Object_140A1A010_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->f14 = pArg2->f14;
    pArg1->f18 = pArg2->f18;
    void* pLocal1 = &pArg1->n20;
    sub_0000000140A193C0(pLocal1, &pArg2->n20);
    void* pLocal2 = &pArg1->n60;
    sub_0000000140A19170(pLocal2, &pArg2->n60);
    return pArg1;
}

// 0x0000000140A1A2F0
void* sub_0000000140A1A2F0(Object_140A1A2F0* pArg1, Object_140A1A2F0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140A18FD0(pLocal1, &pArg2->n10);
    return pArg1;
}

// 0x0000000140A1A390
void* sub_0000000140A1A390(Object_140A1A390* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    sub_0000000140A19030(&pArg1->n10);
    return pArg1;
}

// 0x0000000140A1A3F0
void* sub_0000000140A1A3F0(Object_140A1A3F0* pArg1, Object_140A1A3F0_1* pArg2)
{
    sub_000000014067F890(&pArg1->n00, &pArg2->n00, 88, 3, (void*)sub_0000000140A1A2F0);
    sub_000000014067F890(&pArg1->n108, &pArg2->n108, 88, 3, (void*)sub_0000000140A1A2F0);
    return pArg1;
}

// 0x0000000140A1A490
void* sub_0000000140A1A490(Object_140A1A490* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    pArg1->n08 = -1;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    return pArg1;
}

// 0x0000000140A1A620
void* sub_0000000140A1A620(Object_140A1A620* pArg1, Object_140A1A620_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    void* pLocal1 = &pArg1->n18;
    sub_0000000140A1A500(pLocal1, &pArg2->n18);
    pArg1->n88 = pArg2->n88;
    pArg1->n8C = pArg2->n8C;
    void* pLocal2 = &pArg1->n90;
    sub_0000000140A193C0(pLocal2, &pArg2->n90);
    return pArg1;
}

// 0x0000000140A1A880
void* sub_0000000140A1A880(Object_140A1A880* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    Array_140A19140(&pArg1->n28);
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    Array_140A194A0(&pArg1->n90);
    return pArg1;
}

// 0x0000000140A1A970
void* Item_1410733B0_Ctor(Object_140A1A970* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 24);
    __stosb((unsigned char*)(&pArg1->n20), 0, 24);
    return pArg1;
}

// 0x0000000140A1AB90
void* sub_0000000140A1AB90(Object_140A1AB90* pArg1, Object_140A1AB90_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->p20 = pArg2->p20;
    void* pLocal1 = &pArg1->n28;
    sub_0000000140A1A3F0((Object_140A1A3F0*)pLocal1, (Object_140A1A3F0_1*)(&pArg2->n28));
    void* pLocal2 = &pArg1->n238;
    sub_0000000140A19CC0(pLocal2, &pArg2->n238);
    void* pLocal3 = &pArg1->n250;
    sub_0000000140A19DD0(pLocal3, &pArg2->n250);
    void* pLocal4 = &pArg1->n268;
    sub_0000000140A19EE0(pLocal4, &pArg2->n268);
    void* pLocal5 = &pArg1->n280;
    sub_0000000140A19AE0(pLocal5, &pArg2->n280);
    return pArg1;
}

// 0x0000000140A1AD40
void* sub_0000000140A1AD40(Object_140A1AD40* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 1;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    pArg1->p20 = nullptr;
    __stosb((unsigned char*)(&pArg1->n28), 0, 264);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n28, 88, 3, (void(*)(void*))sub_0000000140A1A390);
    __stosb((unsigned char*)(&pArg1->n130), 0, 264);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n130, 88, 3, (void(*)(void*))sub_0000000140A1A390);
    sub_0000000140A19DA0(&pArg1->n238);
    Array_14027E660(&pArg1->n250);
    sub_0000000140A19F40(&pArg1->n268);
    sub_0000000140A19B40(&pArg1->n280);
    return pArg1;
}

// 0x0000000140A1AEC0
sub_0000000140A1AEC0_Value* sub_0000000140A1AEC0(sub_0000000140A1AEC0_Value* pValue)
{
    pValue->nA = 0;
    pValue->nB = 0;
    pValue->nC = 0;
    return pValue;
}

// 0x0000000140A1AF00
void* sub_0000000140A1AF00(Object_140A1AF00* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = 0;
    sub_0000000140A19A10(&pArg1->n08);
    return pArg1;
}

// 0x0000000140A1B2D0
void sub_0000000140A1B2D0(void* pArg1)
{
    sub_0000000140A1B0E0(&((Object_140A1B2D0*)pArg1)->n280);
    sub_0000000140A1B140(&((Object_140A1B2D0*)pArg1)->n268);
    sub_0000000140A1B120(&((Object_140A1B2D0*)pArg1)->n250);
    sub_00000001403872D0(&((Object_140A1B2D0*)pArg1)->n238);
    sub_0000000140A1B200(&((Object_140A1B2D0*)pArg1)->n28);
}

// 0x0000000140A1BD80
void* sub_0000000140A1BD80(Object_140A1BD80* pArg1, Object_140A1BD80_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    sub_0000000140A1B390(&pArg1->n10, &pArg2->n10);
    return pArg1;
}

// 0x0000000140A1BE00
void* sub_0000000140A1BE00(Object_140A1BE00* pArg1, Object_140A1BE00_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    sub_0000000140A1BD80((Object_140A1BD80*)(&pArg1->n18), (Object_140A1BD80_1*)(&pArg2->n18));
    pArg1->n88 = pArg2->n88;
    pArg1->n8C = pArg2->n8C;
    sub_0000000140A1B430(&pArg1->n90, &pArg2->n90);
    return pArg1;
}

// 0x0000000140A1BF20
void* sub_0000000140A1BF20(Object_140A1BF20* pArg1, Object_140A1BF20_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    sub_0000000140A1B3F0(&pArg1->n88, &pArg2->n88);
    return pArg1;
}

// 0x0000000140A1BFF0
void* sub_0000000140A1BFF0(void* pArg1, int nArg2)
{
    Object_140A1BFF0 tLocal1;
    int nLocal2 = bcSPrintf(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140A15F40(&tLocal1), (void*)"%d", nArg2);
    return sub_00000001403C48E0(pArg1, &tLocal1, (void*)(long long)nLocal2);
}

// 0x0000000140A1C630
void* sub_0000000140A1C630(Object_140A1C630** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140A1C720
void* sub_0000000140A1C720(Object_140A1C720** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140A1C7B0
static void* sub_0000000140A1C7B0(Object_140A1C7B0_1* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = pArg3 == (void*)-1 ? 1 : 0;
    Object_140A1C7B0 tLocal2;
    tLocal2.n00 = 1;
    tLocal2.n04 = 1;
    tLocal2.n08 = 0;
    tLocal2.n0C = 1;
    tLocal2.n10 = 0;
    tLocal2.f14 = 0.0f;
    tLocal2.f18 = 0.0f;
    Array_140A194A0(&tLocal2.n20);
    D2DesecratedModsStrc(&tLocal2.n60);
    void* pLocal4;
    if (!nLocal1)
    {
        void* pLocal3 = &pArg1->p00->n280;
        pLocal4 = &((Vector_140A24140*)pLocal3)->operator[]((unsigned long long)pArg3);
    }
    else
    {
        pLocal4 = &tLocal2;
    }
    void* pLocal5 = pLocal4;
    Object_140A1C7B0_3* pLocal6 = (Object_140A1C7B0_3*)pLocal5;
    tLocal2.n00 = sub_0000000140A11900((JsonValue*)pArg2, (void*)"bound_incl_min", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->n00, &nLocal1);
    tLocal2.n04 = sub_0000000140A11900((JsonValue*)pArg2, (void*)"bound_incl_max", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->n04, &nLocal1);
    tLocal2.n08 = sub_0000000140A11900((JsonValue*)pArg2, (void*)"boost_level", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->n08, &nLocal1);
    tLocal2.n0C = sub_0000000140A11900((JsonValue*)pArg2, (void*)"difficulty_scale", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->n0C, &nLocal1);
    tLocal2.n10 = sub_0000000140A11900((JsonValue*)pArg2, (void*)"boost_experience_percent", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->n10, &nLocal1);
    tLocal2.f14 = sub_0000000140A11970((JsonValue*)pArg2, (void*)"chance_to_gain_herald_token", (Fn_140A11970)((float(*)(void*,void*))sub_0000000140A1FEF0), pLocal6->f14, &nLocal1);
    tLocal2.f18 = sub_0000000140A11970((JsonValue*)pArg2, (void*)"chance_for_token_to_convert_to_herald", (Fn_140A11970)((float(*)(void*,void*))sub_0000000140A1FEF0), pLocal6->f18, &nLocal1);
    if (sub_0000000140A11A80(pArg2, (void*)"unique_mod_chance_boosts"))
    {
        void* pLocal7;
        sub_0000000140A12A60(pArg2, (void*)"unique_mod_chance_boosts", ((Object_140A1C7B0_4*)sub_0000000140A18B50(&pLocal7, &tLocal2))->p00);
        nLocal1 = 1;
    }
    else
    {
        sub_0000000140A1B430((char*)&tLocal2 + 32, &pLocal6->n20);
    }
    if (sub_0000000140A11A80(pArg2, (void*)"herald_tiers"))
    {
        Object_140A1C7B0_6 tLocal8;
        sub_0000000140A11FE0(pArg2, (void*)"herald_tiers", ((Object_140A1C7B0_5*)sub_0000000140A18050(&tLocal8, &tLocal2))->p00);
        nLocal1 = 1;
    }
    else
    {
        sub_0000000140A1B3C0((char*)&tLocal2 + 96, &pLocal6->n60);
    }
    if (nLocal1)
    {
        void* pLocal9 = &pArg1->p00->n280;
        sub_0000000140A17110((Object_140A17110*)pLocal9, &tLocal2);
        unsigned long long nLocal10 = (unsigned long long)((char*)sub_0000000140A260F0(&pArg1->p00->n280) - 1);
        sub_0000000140A1B1B0(&tLocal2);
        return (void*)nLocal10;
    }
    void* pLocal11 = pArg3;
    sub_0000000140A1B1B0(&tLocal2);
    return pLocal11;
}

// 0x0000000140A1CCA0
static void sub_0000000140A1CCA0(Object_140A1CCA0_2* pArg1, void* pArg2)
{
    D2DesecratedZoneStrc tLocal1{};
    void* pLocal3 = pArg1->p00;
    if (sub_0000000140A1D0A0((Object_140A1D0A0_4*)pLocal3, (Object_140A1D0A0_3*)(&tLocal1), pArg2))
    {
        void* pLocal4 = &pArg1->p08->n08;
        sub_0000000140A17200((Object_140A17200*)pLocal4, &tLocal1);
    }
}

// 0x0000000140A1CDE0
void sub_0000000140A1CDE0(Object_140A1CDE0_1* pArg1, ...)
{
    sub_0000000140A11470(g_000000014999DB78, (void*)"Duplicate or collision found for desecrated zone id. Skipping.", &pArg1->p00->n04, &(*pArg1->p08)->n04);
}

// 0x0000000140A1CE50
void sub_0000000140A1CE50(double* pArg1, double* pArg2)
{
    *pArg2 = *pArg1;
}

// 0x0000000140A1CED0
void sub_0000000140A1CED0(Object_140A1CED0* pArg1, void* pArg2)
{
    Object_140A1CED0_2* pLocal1 = (Object_140A1CED0_2*)sub_0000000140A16990((Object_140A16990*)(&pArg1->p00->n10));
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"unique_mod");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"chance");
}

// 0x0000000140A1CF50
void sub_0000000140A1CF50(Object_140A1CF50_2* pArg1, void* pArg2)
{
    D2DesecratedZoneStrc tLocal1{};
    void* pLocal3 = pArg1->p00;
    if (sub_0000000140A1D0A0((Object_140A1D0A0_4*)pLocal3, (Object_140A1D0A0_3*)(&tLocal1), pArg2))
    {
        void* pLocal4 = &pArg1->p08->n250;
        sub_0000000140A17200((Object_140A17200*)pLocal4, &tLocal1);
    }
}

// 0x0000000140A1D0A0
static unsigned char sub_0000000140A1D0A0(Object_140A1D0A0_4* pArg1, Object_140A1D0A0_3* pArg2, void* pArg3)
{
    Object_140A1D0A0 tLocal1;
    sub_0000000140A1FFF0(&tLocal1, pArg3, (void*)"id");
    Object_140A1D0A0_2 tLocal2;
    *(Object_140A1D0A0_1*)pArg2 = *(Object_140A1D0A0_1*)sub_0000000140366B60(&tLocal2, c_str(&tLocal1));
    if (!sub_00000001403674B0((int*)(&pArg2->n00)))
    {
        void* pLocal3 = pArg1->p00;
        sub_0000000140A1DE00(pLocal3, (void*)"Desecrated zone id is not valid.");
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Desecrated zone id is not valid.");
        unsigned char nLocal4 = 0;
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (unsigned char)nLocal4;
    }
    Object_140A1D0A0_6 tLocal6;
    void* pLocal5 = ((Object_140A1D0A0_5*)sub_0000000140A185D0(&tLocal6, pArg2))->p00;
    void* pLocal7 = pLocal5;
    void* pLocal8 = sub_0000000140A24BA0(pArg1->p08);
    void* pLocal9 = sub_0000000140A245F0(pArg1->p08);
    Object_140A1D0A0_7* pLocal10 = (Object_140A1D0A0_7*)sub_0000000140A17310((Object_140A17310*)pLocal9, pLocal8, pLocal7);
    if (pLocal10 != sub_0000000140A24BA0(pArg1->p08))
    {
        void* pLocal11 = pArg1->p00;
        sub_0000000140A1DE00(pLocal11, (void*)"Duplicate or collision found for desecrated zone id %s. Duplicate id: %s. Skipping.", &pArg2->n04, &pLocal10->n04);
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2, &c1 = *(Reported* const*)(&pLocal10)), "false", "\"Duplicate or collision found for desecrated zone id. Skipping.\"", ((bool(*)(D2AssertSite*, const char*, const void*, const void*))sub_0000000140A11470), "Duplicate or collision found for desecrated zone id. Skipping.", &c0.n04, &c1->n04);
        unsigned char nLocal12 = 0;
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (unsigned char)nLocal12;
    }
    void* pLocal13 = pArg1->p08;
    sub_0000000140A25170((Object_140A25170_1*)pLocal13, &pArg2->n00);
    void* pLocal14;
    sub_0000000140A18080(&pLocal14, pArg1->p10);
    void* pLocal15;
    sub_0000000140A18840(&pLocal15, &pLocal14);
    Object_140A1D0A0_8 tLocal16;
    tLocal16 = *(Object_140A1D0A0_8*)pArg1->p18;
    void* pLocal17 = sub_0000000140A1FF70(pArg3, (void*)"difficulties");
    if (pLocal17)
    {
        sub_0000000140A1F2F0(&pLocal15, pLocal17, (Object_140A1F2F0*)(&tLocal16));
    }
    Object_140A1D0A0_11 tLocal18;
    sub_0000000140A12460(pArg3, (void*)"levels", *(Object_140A1D0A0_10*)sub_0000000140A184C0(&tLocal18, pArg2, &tLocal16, &pLocal15));
    unsigned char nLocal19 = 1;
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal19;
}

// 0x0000000140A1D4A0
void sub_0000000140A1D4A0(Object_140A1D4A0_1** pArg1, void* pArg2)
{
    Object_140A1D4A0* pLocal1 = (Object_140A1D4A0*)(&((Vector_14088DDD0*)(&(*pArg1)->n60))->EmplaceBack());
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"herald_health_boost_percent");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"herald_damage_boost_percent");
    pLocal1->n08 = sub_0000000140A1FF30(pArg2, (void*)"herald_treasure_class_level_boost");
    pLocal1->n88 = sub_0000000140A1FF30(pArg2, (void*)"min_unique_mods");
    pLocal1->n8C = sub_0000000140A1FF30(pArg2, (void*)"max_unique_mods");
    if (sub_0000000140A11A80(pArg2, (void*)"unique_mod_chance_boosts"))
    {
        void* pLocal2;
        sub_0000000140A12160(pArg2, (void*)"unique_mod_chance_boosts", *(void**)sub_0000000140A18210(&pLocal2, pLocal1));
    }
    pLocal1->n0C = sub_0000000140A1FF30(pArg2, (void*)"minion_health_boost_percent");
    pLocal1->n10 = sub_0000000140A1FF30(pArg2, (void*)"minion_damage_boost_percent");
    pLocal1->n14 = sub_0000000140A1FF30(pArg2, (void*)"minion_treasure_class_level_boost");
    int nLocal3 = sub_0000000140A1FF30(pArg2, (void*)"minion_behavior");
    int nLocal4 = sub_0000000140A16380(2);
    int nLocal5 = sub_0000000140A16380(0);
    pLocal1->n18 = *(int*)sub_0000000140502C70(&nLocal3, &nLocal5, &nLocal4);
    pLocal1->n1C = sub_0000000140A1FF30(pArg2, (void*)"min_minions");
    pLocal1->n20 = sub_0000000140A1FF30(pArg2, (void*)"max_minions");
    if (sub_0000000140A11A80(pArg2, (void*)"minions"))
    {
        Object_140A1D4A0_2 tLocal6;
        sub_0000000140A122E0(pArg2, (void*)"minions", *(void**)sub_0000000140A18490(&tLocal6, pLocal1));
    }
}

// 0x0000000140A1D710
static void sub_0000000140A1D710(void** pArg1, void* pArg2, void** pArg3)
{
    void* pLocal1 = sub_0000000140A1FF70(pArg2, (void*)"normal");
    if (pLocal1)
    {
        void* pLocal2 = *pArg1;
        pArg3[0] = sub_0000000140A1C7B0((Object_140A1C7B0_1*)pLocal2, pLocal1, pArg3[0]);
    }
    void* pLocal3 = sub_0000000140A1FF70(pArg2, (void*)"nightmare");
    if (pLocal3)
    {
        void* pLocal4 = *pArg1;
        pArg3[1] = sub_0000000140A1C7B0((Object_140A1C7B0_1*)pLocal4, pLocal3, pArg3[1]);
    }
    void* pLocal5 = sub_0000000140A1FF70(pArg2, (void*)"hell");
    if (pLocal5)
    {
        void* pLocal6 = *pArg1;
        pArg3[2] = sub_0000000140A1C7B0((Object_140A1C7B0_1*)pLocal6, pLocal5, pArg3[2]);
    }
}

// 0x0000000140A1DAB0
void sub_0000000140A1DAB0(Object_140A1DAB0_1** pArg1, void* pArg2)
{
    Object_140A1DAB0* pLocal1 = (Object_140A1DAB0*)sub_0000000140A17020((Object_140A17020*)(&(*pArg1)->n90));
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"unique_mod");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"boost");
    int nLocal2 = sub_0000000140A1FF30(pArg2, (void*)"behavior");
    int nLocal3 = sub_0000000140A163A0(2);
    int nLocal4 = sub_0000000140A163A0(0);
    pLocal1->n08 = *(int*)sub_0000000140502C70(&nLocal2, &nLocal4, &nLocal3);
}

// 0x0000000140A1DE00
static void sub_0000000140A1DE00(void* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    LogWrite((void*)"Desecrate", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp", 374, pArg2, pLocal1);
    va_end(pLocal1);
}

// 0x0000000140A1DF90
static bool sub_0000000140A1DF90(Object_140A1DF90_2* pArg1, Object_140A1DF90_7* pArg2)
{
    Object_140A1DF90 tKeyTemp;
    Object_140A1DF90_3 tEnd;
    Object_140A1DF90_3 tEndCopy;
    Object_140A1DF90_3 tBegin;
    Object_140A1DF90_3 tBeginCopy;
    Object_140A1DF90_3 tLast;
    Object_140A1DF90_1 tIterator;
    void* pLocal1 = ((Object_140A1DF90*)sub_0000000140A18AF0(&tKeyTemp, pArg2))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = pArg1->p00;
    Object_140A1DF90_4 tLocal5;
    tEnd = *(Object_140A1DF90_3*)sub_0000000140A24A90(pLocal4, &tLocal5);
    tEndCopy = tEnd;
    void* pLocal6 = pArg1->p00;
    tBegin = ((Class_140A243D0*)pLocal6)->sub_0000000140A243D0();
    tBeginCopy = tBegin;
    tLast = tEndCopy;
    Object_140A1DF90_5 tLocal7;
    ((void*(*)(Object_140A17690*, Object_140A1DF90_3, void*, void*))sub_0000000140A17690)((Object_140A17690*)(&tLocal7), tBeginCopy, &tLast, pLocal3);
    void* pLocal8 = pArg1->p00;
    Object_140A1DF90_6 tLocal9;
    if (sub_0000000140A1C080(&tLocal7, sub_0000000140A24A90(pLocal8, &tLocal9)))
    {
        return true;
    }
    unsigned int nLocal10 = sub_0000000140A26110(&pArg2->n88);
    if (nLocal10 <= 0)
    {
        return true;
    }
    unsigned int nLocal11 = 0;
    void* pLocal12 = pArg1->p08;
    sub_0000000140A244D0(pLocal12, &tIterator);
    Object_140A1DF90_8 tLocal13;
    sub_0000000140A24B00(pLocal12, &tLocal13);
    for (; sub_0000000140A1C0D0(&tIterator, &tLocal13); sub_0000000140A1C520(&tIterator))
    {
        void* pLocal14 = sub_0000000140A1C2A0(&tIterator);
        Object_140A1DF90 tNameTemp;
        Temp tKey = *(Temp*)sub_0000000140A18750(&tNameTemp, pLocal14);
        Temp tSearched = tKey;
        if (sub_0000000140A17460(sub_0000000140A24650(&pArg2->n88), sub_0000000140A24C30(&pArg2->n88), tSearched) != sub_0000000140A24C30(&pArg2->n88))
        {
            ++nLocal11;
        }
    }
    float fLocal16 = (float)nLocal11 / (float)nLocal10;
    if (pArg1->p10->n00 > 0 && fLocal16 >= (float)pArg1->p10->n00 / 100.0f)
    {
        return true;
    }
    else
    {
        if (pArg1->p18->n00 > 0 && fLocal16 >= (float)pArg1->p18->n00 / 100.0f)
        {
            void* pLocal17 = pArg1->p20;
            sub_0000000140A25550((Object_140A25550_1*)pLocal17, pArg2);
            return true;
        }
    }
    return false;
}

// 0x0000000140A1E470
void sub_0000000140A1E470(Object_140A1E470_1** pArg1, void* pArg2)
{
    Object_140A1E470* pLocal1 = (Object_140A1E470*)sub_0000000140A16A80(&(*pArg1)->n28);
    int nLocal2 = sub_0000000140A1FF30(pArg2, (void*)"minion_type");
    int nLocal3 = sub_0000000140A16390(2);
    int nLocal4 = sub_0000000140A16390(0);
    pLocal1->n00 = *(int*)sub_0000000140502C70(&nLocal2, &nLocal4, &nLocal3);
    pLocal1->n08 = sub_0000000140A1FF30(pArg2, (void*)"monster");
    pLocal1->b04 = sub_0000000140A1FEB0(pArg2, (void*)"always_include");
    pLocal1->n0C = sub_0000000140A1FF30(pArg2, (void*)"chance");
    pLocal1->n10 = sub_0000000140A1FF30(pArg2, (void*)"min");
    pLocal1->n14 = sub_0000000140A1FF30(pArg2, (void*)"max");
}

// 0x0000000140A1E5F0
void sub_0000000140A1E5F0(Object_140A1E5F0_1* pArg1, void* pArg2)
{
    Item_1410733B0* pLocal1 = ((Vector_1410733B0*)(&pArg1->p00->n88))->Add();
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"level_id");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"waypoint_level_id");
    pLocal1->t08 = *pArg1->p08;
    void* pLocal2 = sub_0000000140A1FF70(pArg2, (void*)"difficulties");
    if (pLocal2)
    {
        void* pLocal3 = pArg1->p10;
        sub_0000000140A1F2F0((void**)pLocal3, pLocal2, (Object_140A1F2F0*)(&pLocal1->t08));
    }
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558560(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140A1EC10
void DesecrateReadConfig(Object_140A1EC10* pArg1, void* pArg2)
{
    char aLocal1[40];
    sub_0000000140A1FFF0(aLocal1, pArg2, (void*)"start_time_utc");
    if (sub_00000001403975D0(aLocal1))
    {
        LOGMANAGER_LogWritePrefixedLine("Desecrate", "DesecrateReadConfig - No start time specified.");
        FreeBuffer(*(Buffer*)aLocal1);
        return;
    }
    Object_140A1EC10_1* pLocal2 = (Object_140A1EC10_1*)sub_0000000140A16F30((Object_140A16F30*)pArg1->p00);
    char aLocal3[40];
    sub_0000000140A1FFF0(aLocal3, pArg2, (void*)"end_time_utc");
    pLocal2->p00 = sub_0000000140A0CD50(aLocal1);
    pLocal2->p08 = sub_00000001403975D0(aLocal3) ? sub_0000000140A24FE0() : sub_0000000140A0CD50(aLocal3);
    pLocal2->n10 = sub_0000000140A20080(pArg2, (void*)"zone_duration_minutes");
    pLocal2->n14 = sub_0000000140A20080(pArg2, (void*)"break_duration_minutes");
    pLocal2->p20 = sub_0000000140A200C0(pArg2, (void*)"seed");
    pLocal2->n18 = sub_0000000140A20080(pArg2, (void*)"manual_deprioritize_threshold");
    pLocal2->n1C = sub_0000000140A20080(pArg2, (void*)"manual_removal_threshold");
    void* pLocal4;
    sub_0000000140A12760(pArg2, (void*)"warnings", ((Object_140A1EC10_2*)sub_0000000140A188D0(&pLocal4, pLocal2))->p00);
    void* pLocal5;
    sub_0000000140A17E30(&pLocal5, pLocal2);
    void* pLocal6 = &pLocal2->n280;
    sub_0000000140A258D0(pLocal6, (void*)6);
    long long aLocal7[3];
    __stosb((unsigned char*)aLocal7, 0, 24);
    long long aLocal8[3];
    __stosb((unsigned char*)aLocal8, 0, 24);
    void* cfgGameDifficulties = sub_0000000140A1FF70(pArg2, (void*)"game_difficulties");
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE(cfgGameDifficulties, "cfgGameDifficulties", "Config must have \"game_difficulties\" filled out");
    void* pLocal10;
    sub_0000000140A18B20(&pLocal10, &pLocal5);
    void* cfgExpansion = sub_0000000140A1FF70(cfgGameDifficulties, (void*)"expansion");
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(cfgExpansion, "cfgExpansion", "Config must have \"expansion\" in \"game_difficulties\" filled out");
    aLocal7[0] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a28[0]), cfgExpansion, (void*)"normal");
    aLocal7[1] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a28[1]), cfgExpansion, (void*)"nightmare");
    aLocal7[2] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a28[2]), cfgExpansion, (void*)"hell");
    void* cfgGarden = sub_0000000140A1FF70(cfgGameDifficulties, (void*)"rotw");
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140A111A0(cfgGarden, "cfgGarden", "Config must have \"rotw\" in \"game_difficulties\" filled out");
    aLocal8[0] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a130[0]), cfgGarden, (void*)"normal");
    aLocal8[1] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a130[1]), cfgGarden, (void*)"nightmare");
    aLocal8[2] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), (Object_140A1F8D0*)(&pLocal2->a130[2]), cfgGarden, (void*)"hell");
    Object_140A1EC10_5 tLocal13;
    sub_0000000140A19A40(&tLocal13);
    Object_140A1EC10_6 tLocal14;
    sub_0000000140A17FE0(&tLocal14, pArg1->p08, &tLocal13, &pLocal5, aLocal7);
    sub_0000000140A11E60(pArg2, (void*)"zones", sub_0000000140A17F70(&tLocal14, pLocal2));
    sub_0000000140A128E0(pArg2, (void*)"manual_zones", sub_0000000140A189A0(pArg1->p08, pLocal2, &tLocal14));
    sub_0000000140A1B0A0(&tLocal13);
    FreeBuffer(*(Buffer*)aLocal3);
    FreeBuffer(*(Buffer*)aLocal1);
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140A1F2F0
static void sub_0000000140A1F2F0(void** pArg1, void* pArg2, Object_140A1F2F0* pArg3)
{
    void* pLocal1 = sub_0000000140A1FF70(pArg2, (void*)"expansion");
    if (pLocal1)
    {
        void* pLocal2 = *pArg1;
        sub_0000000140A1D710((void**)pLocal2, pLocal1, (void**)(&pArg3->n00));
    }
    void* pLocal3 = sub_0000000140A1FF70(pArg2, (void*)"rotw");
    if (pLocal3)
    {
        void* pLocal4 = *pArg1;
        sub_0000000140A1D710((void**)pLocal4, pLocal3, (void**)(&pArg3->n18));
    }
}

// 0x0000000140A1F410
void sub_0000000140A1F410(Object_140A1F410* pArg1, void* pArg2)
{
    Object_140A1F410_2* pLocal1 = (Object_140A1F410_2*)sub_0000000140A16D50(&pArg1->p00->n238);
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"announce_time_minutes");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"tier");
}

// 0x0000000140A1F580
void sub_0000000140A1F580(Object_140A1F580* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140A1FF30(pArg2, (void*)"group_id");
    if (nLocal1 == 0)
    {
        void* pLocal2 = pArg1->p00;
        sub_0000000140A1DE00(pLocal2, (void*)"Invalid desecrated zone group id %d. Skipping.", nLocal1);
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        D2_ASSERT_ARGS(0, "false", "\"Invalid desecrated zone group id. Skipping.\"", sub_0000000140A10F00, "Invalid desecrated zone group id. Skipping.", nLocal1);
        return;
    }
    if (!sub_0000000140A11A80(pArg2, (void*)"zones"))
    {
        void* pLocal3 = pArg1->p00;
        sub_0000000140A1DE00(pLocal3, (void*)"Empty or non-existant zone array for zone group %d. Skipping.", nLocal1);
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        D2_ASSERT_ARGS(0, "false", "\"Empty or non-existant zone array for zone group. Skipping.\"", sub_0000000140A112F0, "Empty or non-existant zone array for zone group. Skipping.", nLocal1);
        return;
    }
    int* pLocal4 = (int*)(&((Vector_14027E660*)(&pArg1->p08->n268))->EmplaceBack());
    *pLocal4 = nLocal1;
    Object_140A1F580_2 tLocal5;
    Object_140A1F580_3 tLocal6;
    tLocal6 = *(Object_140A1F580_3*)sub_0000000140A17E60(&tLocal5, pArg1->p10, pLocal4);
    sub_0000000140A11B60(pArg2, (void*)"zones", &tLocal6);
}

// 0x0000000140A1F740
void sub_0000000140A1F740(double* pArg1, double* pArg2)
{
    *pArg2 += *pArg1;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404882F0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140A1F8D0
void* sub_0000000140A1F8D0(Object_140A1F8D0_3* pArg1, Object_140A1F8D0* pArg2, void* pArg3, void* pArg4)
{
    void* cfgGameDifficulty = sub_0000000140A1FF70(pArg3, pArg4);
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE(cfgGameDifficulty, "cfgGameDifficulty", "Config must have all game difficulties filled out in \"game_difficulties\"");
    pArg2->n00 = (unsigned char)sub_0000000140A1FEB0(cfgGameDifficulty, (void*)"ladder_enabled");
    pArg2->n01 = (unsigned char)sub_0000000140A1FEB0(cfgGameDifficulty, (void*)"non_ladder_enabled");
    pArg2->n04 = sub_0000000140A20080(cfgGameDifficulty, (void*)"max_herald_tokens");
    pArg2->n08 = sub_0000000140A1FF30(cfgGameDifficulty, (void*)"max_herald_tiers");
    Object_140A1F8D0_2 tLocal2;
    sub_0000000140A11CE0(cfgGameDifficulty, (void*)"always_unique_mod_pool", ((Object_140A1F8D0_1*)sub_0000000140A17F40(&tLocal2, pArg2))->p00);
    void* cfgDifficulty = sub_0000000140A1FF70(cfgGameDifficulty, (void*)"defaults");
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA630(cfgDifficulty, "cfgDifficulty", "Config must have \"defaults\" filled out in all \"game_difficulties\"");
    void* pLocal4 = pArg1->p00;
    return sub_0000000140A1C7B0((Object_140A1C7B0_1*)pLocal4, cfgDifficulty, (void*)0xFFFFFFFFFFFFFFFFULL);
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140A1FA70
bool sub_0000000140A1FA70(void* pArg1, Object_140A1FA70* pArg2, Object_140A1FA70_1* pArg3)
{
    return pArg2->n00 > pArg3->n00;
}

// 0x0000000140A1FAC0
void sub_0000000140A1FAC0(Object_140A1FAC0* pArg1, void* pArg2)
{
    Object_140A1FAC0_2* pLocal1 = (Object_140A1FAC0_2*)sub_0000000140A17020((Object_140A17020*)(&pArg1->p00->n20));
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"unique_mod");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"boost");
}

// 0x0000000140A1FBE0
void sub_0000000140A1FBE0(Object_140A1FBE0* pArg1)
{
    sub_0000000140A1AFA0(&pArg1->n70);
    sub_00000001403BF9E0(&pArg1->n70);
}

// 0x0000000140A1FC70
void* sub_0000000140A1FC70(char* pThis, unsigned int nFlags)
{
    sub_0000000140A1FBE0((Object_140A1FBE0*)(pThis - 0x70));
    if (nFlags & 1)
        sub_00000001437D55F0(pThis - 0x70, 0x88);
    return pThis - 0x70;
}

// 0x0000000140A1FD20
void* sub_0000000140A1FD20(void* pObject, unsigned int nFlags)
{
    sub_0000000140A1B1B0(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x6F8);
    }

    return pObject;
}

// 0x0000000140A1FD70
void* sub_0000000140A1FD70(void* pObject, unsigned int nFlags)
{
    sub_0000000140A1B270(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x3E8);
    }

    return pObject;
}

// 0x0000000140A1FE10
void* sub_0000000140A1FE10(void* pObject, unsigned int nFlags)
{
    sub_0000000140A1B2D0(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x298);
    }

    return pObject;
}

// 0x0000000140A1FEB0
bool sub_0000000140A1FEB0(void* pArg1, void* pArg2)
{
    bool bLocal1;
    sub_000000014052CFF0(pArg1, pArg2, &bLocal1, 0);
    return bLocal1;
}

// 0x0000000140A1FEF0
float sub_0000000140A1FEF0(void* pArg1, void* pArg2)
{
    float fLocal1;
    sub_000000014052CEF0(pArg1, pArg2, &fLocal1, 0);
    return fLocal1;
}

// 0x0000000140A1FF30
int sub_0000000140A1FF30(void* pArg1, void* pArg2)
{
    int nLocal1;
    sub_000000014052CBF0(pArg1, pArg2, &nLocal1, 0);
    return nLocal1;
}

// 0x0000000140A1FF70
void* sub_0000000140A1FF70(void* pArg1, void* pArg2)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, ((Object_140A1FF70*)MemberEnd(pArg1, &pLocal2))->p00))
    {
        return &((Object_140A1FF70_1*)sub_00000001403574B0(&pLocal1))->n10;
    }
    return 0;
}

// 0x0000000140A1FFF0
void* sub_0000000140A1FFF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140A1FFF0 tLocal1;
    InlineString16(&tLocal1);
    sub_00000001403CE6C0(pArg2, pArg3, &tLocal1, 0);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}

// 0x0000000140A200C0
void* sub_0000000140A200C0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140A12BE0(pArg1, pArg2, &pLocal1, 0);
    return pLocal1;
}

// 0x0000000140A20100
void* sub_0000000140A20100(Object_140A20100* pArg1)
{
#line 1740 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(pArg1->n0E & 256, "data_.f.flags & kUint64Flag");
    return pArg1->p00;
}

// 0x0000000140A20900
void sub_0000000140A20900(Array_140A20900* pThis, Array_140A20900* pOther)
{
    if (sub_0000000140A10A10(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140A19530(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140A19530(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140A13E80(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140A232B0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140A21260
void sub_0000000140A21260(Array_140A21260* pThis, Array_140A21260* pOther)
{
    if (sub_0000000140A10A60(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140A19620(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140A19620(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140A14470(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140A23440(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140A21C20
void sub_0000000140A21C20(Object_140A21C20* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140A14910((Object_140A14910*)(pArg1->p00), (Object_140A21C20_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140A21920(pArg1);
}

// 0x0000000140A21CD0
void sub_0000000140A21CD0(Object_140A21CD0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140A14990((Object_140A14990*)(pArg1->p00), (Object_140A21CD0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140A219E0(pArg1);
}

// 0x0000000140A21D80
void sub_0000000140A21D80(Object_140A21D80* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140A14A50((Object_140A14A50*)(pArg1->p00), (Object_140A21D80_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140A21AA0(pArg1);
}

// 0x0000000140A22A70
void sub_0000000140A22A70(Object_140A22A70* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 15);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140A22AE0
void sub_0000000140A22AE0(Object_140A22AE0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 40);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140A23760
void sub_0000000140A23760(Object_140A23760* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140A15950((Object_140A15950_1*)(pArg1->p00), (Object_140A15950_1*)((Object_140A23760_1*)pArg1->p00 + (pArg1->n08)), (Object_140A15950*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140A14910((Object_140A14910*)(pArg1->p00), (Object_140A23760_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140A21920(pArg1);
}

// 0x0000000140A23A60
void sub_0000000140A23A60(Object_140A23A60* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140A15C20((Object_140A15C20_1*)(pArg1->p00), (Object_140A15C20_1*)((Object_140A23A60_1*)pArg1->p00 + (pArg1->n08)), (Object_140A15C20*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140A14990((Object_140A14990*)(pArg1->p00), (Object_140A23A60_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140A219E0(pArg1);
}

// 0x0000000140A23B90
void sub_0000000140A23B90(Object_140A23B90* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140A15D80((Object_140A15D80_1*)(pArg1->p00), (Object_140A23B90_1*)pArg1->p00 + (pArg1->n08), (Object_140A15D80*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140A14A50((Object_140A14A50*)(pArg1->p00), (Object_140A23B90_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140A21AA0(pArg1);
}

// 0x0000000140A23DE0
void sub_0000000140A23DE0(void* pArg1, void* pArg2)
{
    Object_140A23DE0_1* pLocal1 = (Object_140A23DE0_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x6F8), 16);
}

// 0x0000000140A23FC0
void sub_0000000140A23FC0(void* pArg1, void* pArg2)
{
    Object_140A23FC0_1* pLocal1 = (Object_140A23FC0_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x3E8), 16);
}

// 0x0000000140A24080
void sub_0000000140A24080(void* pArg1, void* pArg2)
{
    Object_140A24080_1* pLocal1 = (Object_140A24080_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x298), 16);
}

// 0x0000000140A24C50
void* sub_0000000140A24C50(Object_140A24C50_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140A24CD0
void* sub_0000000140A24CD0(Object_140A24CD0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140A24EB0
void* sub_0000000140A24EB0(Object_140A24EB0_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140A24EB0* pLocal3 = (Object_140A24EB0*)sub_0000000140A17B20(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_0000000140A14990((Object_140A14990*)pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000140A25050
void* sub_0000000140A25050(void* pArg1)
{
    return (void*)0x125E22708092F1;
}

// 0x0000000140A250F0
void* sub_0000000140A250F0(void* pArg1)
{
    return (void*)0x20C49BA5E353F7;
}

// 0x0000000140A25130
void* sub_0000000140A25130(void* pArg1)
{
    return (void*)0x3159721ED7E753;
}

// 0x0000000140A25170
void sub_0000000140A25170(Object_140A25170_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140A25170*)sub_0000000140A15EB0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A25750(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A25170* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140A14800(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140A14800(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x0000000140A25550
void sub_0000000140A25550(Object_140A25550_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_140A25550*)sub_0000000140A15ED0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A25C90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A25550* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140A14860(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140A14860(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x0000000140A26150
void* sub_0000000140A26150(Object_140A26150* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_00000001403C4640(pLocal1, pArg2);
    return pArg2;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140A16B70, 0x0000000140A16C60, 0x0000000140A16E40, 0x0000000140A17B20, 0x0000000140A18E40, 0x0000000140A1B200, 0x0000000140A1B520, 0x0000000140A1C190, 0x0000000140A20170, 0x0000000140A24140, 0x0000000140A246F0
