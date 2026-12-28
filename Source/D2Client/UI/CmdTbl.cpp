// Source/D2Client/UI/CmdTbl.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 170 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cctype>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "intrin.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBE90(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct AutoMapCentersSetting_140098060;
struct Bits32_31_1;
struct D2AssertSite;
struct D2DetailedAssertSite;
struct D2DynamicPathStrc;
struct D2SettingStrc;
struct D2UnknownStrc;
struct InventoryItemManager;
struct Maker_1419D0A00_inD8DF0;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_1403B1310;
struct Object_140476A80;
struct Object_140476A80_1;
struct Object_1404D5150;
struct Object_1404D5150_1;
struct Object_1404D5150_3;
struct Object_1404D5150_4;
struct Object_1404D53E0;
struct Object_1404D53E0_1;
struct Object_1404D54C0;
struct Object_1404D54C0_1;
struct Object_1404D5540;
struct Object_1404D5540_1;
struct Object_1404D5640;
struct Object_1404D5640_1;
struct Object_1404D5640_2;
struct Object_1404D5870;
struct Object_1404D5870_1;
struct Object_1404D5870_2;
struct Object_1404D5900;
struct Object_1404D5D70;
struct Object_1404D5D70_1;
struct Object_1404D5F40;
struct Object_1404D5F40_1;
struct Object_1404D62B0;
struct Object_1404D6360;
struct Object_1404D74C0;
struct Object_1404D74C0_10;
struct Object_1404D74C0_11;
struct Object_1404D74C0_12;
struct Object_1404D74C0_1;
struct Object_1404D74C0_3;
struct Object_1404D74C0_5;
struct Object_1404D74C0_6;
struct Object_1404D74C0_7;
struct Object_1404D74C0_8;
struct Object_1404D74C0_9;
struct Object_1404D8090;
struct Object_1404D8090_1;
struct Object_1404D82C0;
struct Object_1404D82C0_1;
struct Object_1404D83B0;
struct Object_1404D83B0_1;
struct Object_1404D83B0_2;
struct Object_1404D83B0_3;
struct Object_1404D8C00;
struct Object_1404D8C00_1;
struct Object_1404D8C00_2;
struct Object_1404D8C00_3;
struct Object_1404D8DF0;
struct Object_1404D8DF0_1;
struct Object_1404D8DF0_2;
struct Object_1404D8DF0_3;
struct Object_1404DA1B0;
struct Object_1404DA1B0_1;
struct Object_1404DA1B0_2;
struct Object_1404DA1B0_3;
struct Object_1404DA450;
struct Object_1404DA4A0;
struct Object_1404DA4A0_1;
struct Object_1404DA4A0_2;
struct Object_1404DC1B0;
struct Object_1404DC1B0_1;
struct Object_1404DC2B0;
struct Object_1404DC2B0_1;
struct Object_1404DC330;
struct Object_1404DC330_1;
struct Object_1404DCB40;
struct Object_1404DCF40;
struct Object_1404DCF40_1;
struct Object_1404DD4C0;
struct Object_1404DD4C0_1;
struct Object_1404DF300;
struct Object_1404DF300_1;
struct Object_1404DF300_2;
struct Object_1404E0AF0;
struct Object_1404E1090;
struct Object_1404E1090_1;
struct Object_1404E1090_2;
struct Object_1404E1090_3;
struct Object_1404E1090_4;
struct Object_1404E1090_5;
struct Object_1404E1090_6;
struct Object_1404E1090_7;
struct Object_1404E1710;
struct Object_1404E1710_1;
struct Object_1404E1710_2;
struct Object_1404E1710_3;
struct Object_1404E1710_4;
struct Object_1404E1710_5;
struct Object_1404E1710_6;
struct Object_1404E1710_7;
struct Object_1404E1F70;
struct Object_1404E2F30;
struct Object_1404E32C0;
struct Object_1404E3700;
struct Object_1404E3700_1;
struct Object_1404E3BD0;
struct Object_1404E3CC0;
struct Object_1404E3CC0_1;
struct Object_1404E3FF0;
struct Object_1404E46E0;
struct Object_1404E46E0_1;
struct Object_1404E4980;
struct Object_1404E4980_1;
struct Object_1404E4E60;
struct Object_1404E4E60_1;
struct Object_1404E5250;
struct Object_1404E52C0;
struct Object_1404E5950;
struct Object_1404E5F00;
struct Object_1404E5F40;
struct Object_141999A30_2;
struct Object_1419D0A00;
struct Object_1419FA800;
struct Object_1419FA850;
struct Object_1419FAAF0;
struct Object_142A47E70;
struct PropertyStore;
struct Reported;
struct SaveSystem;
struct Setting_0000000140093760;
struct Static_1403D3CA0;
struct Temp_140335510;
struct Temp_14041C7D0;
struct Temp_14041C7D0_inD8DF0;
struct sub_0000000140F540B0_Value;


typedef void (*Fn_1404E46E0)();
typedef void (*Fn_1404E4980)();
struct Bits32_31_1 { unsigned int : 31; unsigned int b : 1; };
#pragma pack(push, 1)
struct D2UnknownStrc
{
    int n0;                                 // 0x00
    unsigned short n4;                      // 0x04
    int n6;                                 // 0x06
};
#pragma pack(pop)
class InventoryItemManager
{
public:
    static void* GetItemInCursor();   // 0x000000014054CA80
};
struct Maker_1419D0A00_inD8DF0
{
    Temp_14041C7D0_inD8DF0 Make(int, void*);   // 0x00000001419D0A00
    // iblis: differs a constructor
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1404D5150
{
    void* _unk0x00[3];
};
struct Object_1404D5150_1
{
    Object_1404D5150_1() = default;
    Object_1404D5150_1(int, int, int);
    void* _unk0x00[4];
};
struct Object_1404D5150_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
#pragma pack(push, 1)
struct Object_1404D5150_4
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404D53E0
{
    char _unk0x00[0x20];
};
struct Object_1404D53E0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404D54C0
{
    void* _unk0x00[3];
};
struct Object_1404D54C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404D5540
{
    void* _unk0x00[3];
};
struct Object_1404D5540_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1404D5640
{
    void* p00;                          // 0x00
};
struct Object_1404D5640_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
};
#pragma pack(push, 1)
struct Object_1404D5640_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404D5870
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D5870_1
{
    int n00;                            // 0x00
    char _unk0x04[0x2];
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404D5870_2
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x5];
};
struct Object_1404D5900
{
    long long _unk0x00[1];
};
struct Object_1404D5D70
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D5D70_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404D5F40
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D5F40_1
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404D62B0
{
    char _unk0x00[0xA];
};
struct Object_1404D6360
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
    char _unk0x13[0x5];
};
struct alignas(8) Object_1404D74C0
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1404D74C0_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404D74C0_10
{
    void* _unk0x00[18];
};
struct Object_1404D74C0_11
{
    void* _unk0x00[18];
};
struct Object_1404D74C0_12
{
    long long _unk0x00[36];
};
struct alignas(8) Object_1404D74C0_3
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404D74C0_5
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[16];
    unsigned char n1A8;                 // 0x1A8
    unsigned char _unk0x1A9;
    unsigned short _unk0x1AA;
    int _unk0x1AC;
    void* _unk0x1B0[16];
    unsigned char n230;                 // 0x230
    unsigned char _unk0x231;
    unsigned short _unk0x232;
    int _unk0x234;
    void* _unk0x238[17];
    unsigned char n2C0;                 // 0x2C0
    unsigned char _unk0x2C1;
    unsigned short _unk0x2C2;
    int _unk0x2C4;
    void* _unk0x2C8[17];
    unsigned char n350;                 // 0x350
    unsigned char _unk0x351;
    unsigned short _unk0x352;
    int _unk0x354;
    void* _unk0x358[16];
    unsigned char n3D8;                 // 0x3D8
    unsigned char _unk0x3D9;
    unsigned short _unk0x3DA;
    int _unk0x3DC;
    void* _unk0x3E0[16];
    unsigned char n460;                 // 0x460
    unsigned char _unk0x461;
    unsigned short _unk0x462;
    int _unk0x464;
    void* _unk0x468[17];
    unsigned char n4F0;                 // 0x4F0
    unsigned char _unk0x4F1;
    unsigned short _unk0x4F2;
    int _unk0x4F4;
    void* _unk0x4F8[16];
};
struct Object_1404D74C0_6
{
    void* _unk0x00[36];
};
struct alignas(8) Object_1404D74C0_7
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404D74C0_8
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404D74C0_9
{
    void* _unk0x00[36];
};
struct Object_1404D8090
{
    char _unk0x00[0xA];
};
struct Object_1404D8090_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
};
struct Object_1404D82C0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x8];
};
struct Object_1404D82C0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x3];
    Object_1404D82C0_1 a06[137];
    char _unk0x560[0x6];
};
#pragma pack(push, 1)
struct Object_1404D83B0_3
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x4];
};
#pragma pack(pop)
struct Object_1404D83B0
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned short n10;                 // 0x10
    Object_1404D83B0_3 a12[139];
};
struct Object_1404D83B0_1
{
    char _unk0x00[0xA];
};
struct Object_1404D83B0_2
{
    char _unk0x00[0xA];
};
struct Object_1404D8C00
{
    char _unk0x00[0xA];
};
struct Object_1404D8C00_1
{
    char _unk0x00[0xA];
};
#pragma pack(push, 1)
struct Object_1404D8C00_2
{
    unsigned int n00;                   // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404D8C00_3
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404D8DF0
{
    void* _unk0x00[3];
};
struct Object_1404D8DF0_1
{
    long long _unk0x00[98];
};
struct Object_1404D8DF0_2
{
    long long _unk0x00[5];
};
struct Object_1404D8DF0_3
{
    void* _unk0x00[5];
};
struct Object_1404DA1B0
{
    char _unk0x00[0xA];
};
struct Object_1404DA1B0_1
{
    int n00;                            // 0x00
};
struct Object_1404DA1B0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1404DA1B0_3
{
    char _unk0x00[0xA];
};
struct Object_1404DA450
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x1];
    unsigned char n15;                      // 0x15
};
struct Object_1404DA4A0
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};
struct Object_1404DA4A0_1
{
    char _unk0x00[0xA];
};
struct Object_1404DA4A0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_1404DC1B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1404DC1B0_1
{
    void* _unk0x00[3];
};
struct Object_1404DC2B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};
struct Object_1404DC2B0_1
{
    void* _unk0x00[2];
};
struct Object_1404DC330
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};
struct Object_1404DC330_1
{
    void* _unk0x00[2];
};
struct Object_1404DCB40
{
    char _unk0x00[0x3A0];
    unsigned char n3A0;                     // 0x3A0
};
struct Object_1404DCF40
{
    unsigned int n00;                   // 0x00
};
struct Object_1404DCF40_1
{
    unsigned short n00;                 // 0x00
};
struct Object_1404DD4C0
{
    unsigned int n00;                   // 0x00
};
struct Object_1404DD4C0_1
{
    int n00;                            // 0x00
};
struct Object_1404DF300
{
    int n00;                            // 0x00
};
struct Object_1404DF300_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1404DF300_2
{
    void* _unk0x00[3];
};
struct Object_1404E0AF0
{
    char _unk0x00[0xA];
};
struct Object_1404E1090
{
    void* p00;                          // 0x00
};
struct Object_1404E1090_1
{
    void* p00;                          // 0x00
};
struct Object_1404E1090_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1404E1090_3
{
    void* _unk0x00[2];
};
struct Object_1404E1090_4
{
    void* _unk0x00[2];
};
struct Object_1404E1090_5
{
    void* _unk0x00[2];
};
struct Object_1404E1090_6
{
    void* _unk0x00[2];
};
struct Object_1404E1090_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1404E1710
{
    void* p00;                          // 0x00
};
struct Object_1404E1710_1
{
    void* p00;                          // 0x00
};
struct Object_1404E1710_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1404E1710_3
{
    void* _unk0x00[2];
};
struct Object_1404E1710_4
{
    void* _unk0x00[2];
};
struct Object_1404E1710_5
{
    void* _unk0x00[2];
};
struct Object_1404E1710_6
{
    void* _unk0x00[2];
};
struct Object_1404E1710_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1404E1F70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_1404E2F30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1404E32C0
{
    char _unk0x00[0x1];
};
struct Object_1404E3700
{
    unsigned char* p00;                     // 0x00
    void** p08;                             // 0x08
    bool* p10;                              // 0x10
    int* p18;                               // 0x18
};
struct Object_1404E3700_1
{
    char _unk0x00[0x310];
};
struct Object_1404E3BD0
{
    char _unk0x00[0x6];
    unsigned char n08;                      // 0x08
};
struct Object_1404E3CC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char* p10;                     // 0x10
    void** p18;                             // 0x18
    void** p20;                             // 0x20
};
struct Object_1404E3CC0_1
{
    void* _unk0x00[4];
};
struct Object_1404E3FF0
{
    unsigned char* p00;                     // 0x00
    unsigned char* p08;                     // 0x08
};
struct Object_1404E46E0
{
    Fn_1404E46E0 p00;                       // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x5];
};
struct Object_1404E46E0_1
{
    unsigned int n00;                       // 0x00
};
struct Object_1404E4980
{
    char _unk0x00[0x8];
    Fn_1404E4980 p08;                       // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    char _unk0x13[0x5];
};
struct Object_1404E4980_1
{
    unsigned int n00;                       // 0x00
};
#pragma pack(push, 1)
struct Object_1404E4E60
{
    unsigned int n00;                   // 0x00
    unsigned short n04;                 // 0x04
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_1404E4E60_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
};
struct Object_1404E5250
{
    char _unk0x00[0x588];
    unsigned char n588;                     // 0x588
};
struct Object_1404E52C0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_1404E5950
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Reported
{
    char n00[6];                            // 0x00
    char n06;                               // 0x06
};
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};
struct Static_1403D3CA0
{
    Static_1403D3CA0();   // 0x00000001403D3CA0
    ~Static_1403D3CA0();   // 0x00000001403D4E00
    void* _unk0x00[1];
};
struct Temp_140335510
{
    Temp_140335510();   // 0x0000000140F540B0
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Temp_14041C7D0
{
    ~Temp_14041C7D0();   // 0x000000014041C7D0
    void* _unk0x00[1];
};
struct Temp_14041C7D0_inD8DF0
{
    ~Temp_14041C7D0_inD8DF0();   // 0x000000014041C7D0
    void* aData[3];
};
struct sub_0000000140F540B0_Value
{
    ~sub_0000000140F540B0_Value();   // 0x0000000140335510
    // iblis: differs the destructor of the temporary
    void* _unk0x00[5];
};

extern void* g_000000014995E908;   // 0x000000014995E908
extern char g_0000000149960510[];   // 0x0000000149960510
extern Object_1404D62B0 g_00000001499605D0[];   // 0x00000001499605D0
extern char g_000000014995E920[];   // 0x000000014995E920
extern char g_000000014995DC00[];   // 0x000000014995DC00
extern char g_0000000149960B40[];   // 0x0000000149960B40
extern char g_0000000149960B80[];   // 0x0000000149960B80
extern int g_0000000149D60350;   // 0x0000000149D60350
extern unsigned char g_0000000149D60354;   // 0x0000000149D60354
extern unsigned char g_0000000149D60355;   // 0x0000000149D60355
extern char g_000000014995F400[];   // 0x000000014995F400
extern char g_000000014995F970[];   // 0x000000014995F970
extern char g_000000014995FEE0[];   // 0x000000014995FEE0
extern char g_000000014995EE90[];   // 0x000000014995EE90
extern char g_0000000145C0ACC3[];   // 0x0000000145C0ACC3
extern void* g_000000014995E8F8;   // 0x000000014995E8F8
extern void* g_000000014995E900;   // 0x000000014995E900
extern unsigned char g_0000000149D603A8[];   // 0x0000000149D603A8
extern char g_0000000145C0ACCB[];   // 0x0000000145C0ACCB
extern char g_000000014995E280[];   // 0x000000014995E280
extern char g_0000000149960450[];   // 0x0000000149960450
extern char g_00000001499616A8[];   // 0x00000001499616A8
extern void* g_000000014995E910;   // 0x000000014995E910
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_0000000149961528[];   // 0x0000000149961528

namespace By_D5150
{
Object_1404D5150_1 sub_00000001404E1F70(void*, void*, void*, void*);   // 0x00000001404E1F70
// iblis: differs it returns the record by value
}
namespace By_E3700
{
sub_0000000140F540B0_Value sub_0000000140F540B0();   // 0x0000000140F540B0
// iblis: differs it returns the record by value
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950

void sub_00000001404D6510();
void sub_00000001404D6530();
void sub_00000001404D66E0();
void sub_00000001404D6770();
void sub_00000001404D67A0();
void sub_00000001404D67E0();
void sub_00000001404D6820();
void sub_00000001404D6870();
void sub_00000001404D68E0();
void sub_00000001404D6940();
void sub_00000001404D6A20();
void sub_00000001404D6A60();
void sub_00000001404D6B20();
void sub_00000001404D6B50();
static void sub_00000001404D6BA0(int nArg1, unsigned char nArg2);
static void sub_00000001404D6BF0(int nArg1, unsigned char nArg2);
void sub_00000001404D6D10();
void sub_00000001404D6D30();
void sub_00000001404D6D70();
void sub_00000001404D6D90();
void sub_00000001404D6DB0();
void sub_00000001404D6DD0();
void sub_00000001404D6DF0();
void sub_00000001404D6E10();
void sub_00000001404D6E30();
void sub_00000001404D6E50();
void sub_00000001404D6E70();
void sub_00000001404D6E90();
void sub_00000001404D6EB0();
void sub_00000001404D6ED0();
void sub_00000001404D6EF0();
void sub_00000001404D6F30();
void sub_00000001404D6F50();
void sub_00000001404D6F70();
void sub_00000001404D6F90();
void sub_00000001404D6FB0();
void sub_00000001404D6FD0();
void sub_00000001404D6FF0();
void sub_00000001404D7010();
void sub_00000001404D7030();
void sub_00000001404D7050();
void sub_00000001404D7070();
void sub_00000001404D7090();
void sub_00000001404D70B0();
void sub_00000001404D70D0();
void sub_00000001404D70F0();
void sub_00000001404D7190();
void sub_00000001404D71C0();
void sub_00000001404D71F0();
void sub_00000001404D7220();
void CMDTBL_Phrase1A();
void CMDTBL_Phrase1B();
void CMDTBL_Phrase1C();
void CMDTBL_Phrase1D();
void CMDTBL_Phrase1E();
void CMDTBL_Phrase1F();
void CMDTBL_Phrase20();
void sub_00000001404D7330();
void CMDTBL_HotkeyRunOn();
void sub_00000001404D7400();
bool sub_00000001404D7460();
void sub_00000001404D7480();
void sub_00000001404D74C0();
static void sub_00000001404D7850(int nArg1);
void sub_00000001404D7890();
void sub_00000001404D78D0();
void sub_00000001404D7960();
void sub_00000001404D79D0();
static void sub_00000001404D7A70();
static void sub_00000001404D7AA0();
void sub_00000001404D7AD0();
void sub_00000001404D7AF0();
void sub_00000001404D7B10();
void sub_00000001404D7B30();
void sub_00000001404D7B50();
void sub_00000001404D7B70();
void sub_00000001404D7B90();
void sub_00000001404D7BB0();
void sub_00000001404D7BD0();
void sub_00000001404D7C00();
void sub_00000001404D7C30();
bool sub_00000001404D7DF0();
void sub_00000001404D7E10();
void sub_00000001404D7E40();
void sub_00000001404D7EC0();
void sub_00000001404D7F00();
static void sub_00000001404D7F40(int nArg1);
void sub_00000001404D7F90();
void sub_00000001404D7FD0();
static bool sub_00000001404D8010(int nArg1, unsigned short nArg2, void** pArg3);
static void sub_00000001404D8090();
static void* sub_00000001404D8250(int nArg1);
static void sub_00000001404D82C0(void* pArg1, void* pArg2);
static bool sub_00000001404D83B0(void* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001404D86D0(unsigned int nArg1);
static void* sub_00000001404D8B70(int nArg1);
float sub_00000001404D8C00();
static void sub_00000001404D8DF0();
unsigned char sub_00000001404DA450(Object_1404DA450* pArg1);
unsigned char sub_00000001404DA4A0(Object_1404DA4A0* pArg1);
static void sub_00000001404DC1B0(Object_1404DC1B0* pArg1, unsigned char nArg2);
static bool sub_00000001404DC2B0(Object_1404DC2B0* pArg1, unsigned char nArg2);
static bool sub_00000001404DC330(Object_1404DC330* pArg1, void* pArg2);
void* sub_00000001404E1F70(Object_1404E1F70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);
static void sub_00000001404E3510(void* pArg1, void* pArg2);
bool sub_00000001404E3570(void* pArg1, void* pArg2);
static bool sub_00000001404E3680(void* pArg1, void* pArg2);
static void sub_00000001404E3700(Object_1404E3700* pArg1, Object_141999A30_2* pArg2);
bool sub_00000001404E3CC0(Object_1404E3CC0* pArg1, void* pArg2);
void sub_00000001404E3EC0(void* pArg1, void* pArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404D5150
void sub_00000001404D5150()
{
    sub_00000001404D54C0();
    unsigned char nLocal1 = (unsigned char)GameIsSinglePlayer();
    int nLocal2 = UnitGetControlIndex();
    void* pLocal3 = sub_0000000140367FA0(nLocal2);
    unsigned char nLocal4 = 0;
    int nLocal5 = ((int(*)(Object_142A47E70*))sub_0000000142A47E70)((Object_142A47E70*)sub_0000000140452970());
    void* pLocal6 = Get();
    Object_1404D5150 tLocal7;
    ((void*(*)(Object_1419D0A00*, void*, unsigned int, void*))sub_00000001419D0A00)((Object_1419D0A00*)pLocal6, &tLocal7, nLocal2, nLocal1 ? pLocal3 : g_000000014995E908);
    Object_1404D5150_1 tLocal8;
    tLocal8 = By_D5150::sub_00000001404E1F70(&nLocal1, &pLocal3, &nLocal4, &nLocal5);
    unsigned char nLocal9 = (unsigned char)sub_00000001404DC330((Object_1404DC330*)(&tLocal7), &tLocal8);
    if (nLocal9)
    {
        sub_00000001404D8090();
        if (nLocal4)
        {
            sub_00000001404D8DF0();
        }
    }
    else
    {
        sub_00000001404D53B0(nLocal5);
        sub_00000001404D8DF0();
    }
    sub_00000001403361E0(g_00000001499605D0, (void*)1380);
    int nLocal10 = 0;
    for (; nLocal10 < 138; ++nLocal10)
    {
        if ((unsigned long long)(long long)nLocal10 < 15)
        {
#line 2060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
            D2_ASSERT_TEXT_MESSAGE(((Object_1404D5150_3*)g_0000000149960510)[nLocal10].n04 < 0xFFFF, "int(s_defaultControllerMapping[i].action) < CMDMAPPING_NONE", "ControllerAction value is too large to fit in a short.");
            ((Object_1404D5150_4*)g_00000001499605D0)[nLocal10].n00 = ((Object_1404D5150_3*)g_0000000149960510)[nLocal10].n00;
            ((Object_1404D5150_4*)g_00000001499605D0)[nLocal10].n04 = *(unsigned short*)&((Object_1404D5150_3*)g_0000000149960510)[nLocal10].n04;
            ((Object_1404D5150_4*)g_00000001499605D0)[nLocal10].n06 = ((Object_1404D5150_3*)g_0000000149960510)[nLocal10].n08;
        }
        else
        {
            ((Object_1404D5150_4*)g_00000001499605D0)[nLocal10].n04 = 0xFFFF;
        }
    }
    sub_00000001404D6190(1, 0);
    ((Temp_14041C7D0*)(&tLocal7))->Temp_14041C7D0::~Temp_14041C7D0();
}

// 0x00000001404D5390
void sub_00000001404D5390()
{
    ((void(*)(void*, void*))sub_00000001404D6190)(nullptr, nullptr);
}

// 0x00000001404D53B0
void sub_00000001404D53B0(int nArg1)
{
    sub_00000001404E0B50(g_000000014995E920, sub_00000001404D8250(nArg1));
    sub_00000001404D8090();
}

// 0x00000001404D53E0
bool sub_00000001404D53E0()
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = Get();
    void* pLocal3 = g_000000014995E908;
    Object_1404D53E0 tLocal4;
    sub_00000001419D0840(pLocal2, &tLocal4, (unsigned int)nLocal1, pLocal3);
    if (sub_0000000140477AE0(&tLocal4))
    {
        Object_1404D53E0_1 tLocal5 = {};
        void* pLocal6 = sub_0000000140477BC0(&tLocal4);
        unsigned char nLocal7 = tLocal5.n00;
        bool bLocal8 = sub_00000001404DC2B0((Object_1404DC2B0*)pLocal6, nLocal7);
        sub_00000001404772F0(&tLocal4);
        return bLocal8;
    }
    bool bLocal9 = false;
    sub_00000001404772F0(&tLocal4);
    return bLocal9;
}

// 0x00000001404D54C0
void sub_00000001404D54C0()
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = SaveSystem::Get();
    void* pLocal3 = g_000000014995E908;
    Object_1404D54C0 tLocal4;
    sub_00000001419D0A00(pLocal2, &tLocal4, (unsigned int)nLocal1, pLocal3);
    Object_1404D54C0_1 tLocal5 = {};
    sub_00000001404DC1B0((Object_1404DC1B0*)(&tLocal4), tLocal5.n00);
    sub_000000014041C7D0(&tLocal4);
}

// 0x00000001404D5540
void sub_00000001404D5540()
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = SaveSystem::Get();
    void* pLocal3 = g_000000014995E908;
    Object_1404D5540 tLocal4;
    sub_00000001419D0A00(pLocal2, &tLocal4, (unsigned int)nLocal1, pLocal3);
    Object_1404D5540_1 tLocal5 = {};
    sub_00000001404DC430(&tLocal4, tLocal5.n00);
    sub_000000014047A0B0((Object_14047A0B0*)(&tLocal4), 0);
    sub_000000014041C7D0(&tLocal4);
}

// 0x00000001404D5640
bool sub_00000001404D5640(unsigned int nArg1, int nArg2, unsigned short nArg3, Object_1404D5640* pArg4)
{
    if (pArg4)
    {
        pArg4->p00 = 0;
    }
    if (nArg1 >= 69 || nArg1 == 56)
    {
        return false;
    }
    if (!sub_00000001404D9090(nArg3))
    {
        if (pArg4)
        {
            pArg4->p00 = (void*)"CantAssignKey";
        }
        return false;
    }
    if (!sub_00000001404D8010(nArg1, nArg3, (void**)pArg4))
    {
        return false;
    }
    if (nArg3 == 44 && ((Object_1404D5640_1*)g_000000014995DC00)[nArg1].p00)
    {
        if (pArg4)
        {
            pArg4->p00 = (void*)"CantAssignKey";
        }
        return false;
    }
    int nLocal1 = 138;
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        if (((Object_1404D5640_2*)g_000000014995E920)[nLocal2].n04 == nArg3)
        {
            ((Object_1404D5640_2*)g_000000014995E920)[nLocal2].n04 = 0xFFFF;
            nLocal1 = nLocal2;
            break;
        }
    }
    int nLocal3 = 0;
    for (; nLocal3 < 138; ++nLocal3)
    {
        if (((Object_1404D5640_2*)g_000000014995E920)[nLocal3].n00 == nArg1 && ((Object_1404D5640_2*)g_000000014995E920)[nLocal3].n06 == nArg2)
        {
            ((Object_1404D5640_2*)g_000000014995E920)[nLocal3].n04 = nArg3;
            return true;
        }
    }
    if (nLocal1 != 138)
    {
        ((Object_1404D5640_2*)g_000000014995E920)[nLocal1].n04 = nArg3;
    }
    return false;
}

// 0x00000001404D5820
bool sub_00000001404D5820(int nArg1, int nArg2)
{
    return CmdTblGetCmd(nArg1, nArg2) != 0xFFFF;
}

// 0x00000001404D5870
bool sub_00000001404D5870(unsigned int nArg1, int nArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        Object_1404D5870_1* pLocal3 = (Object_1404D5870_1*)((Object_1404D5870*)g_000000014995E920 + nLocal2);
        if (pLocal3->n00 == nArg1 && pLocal3->n06 == nArg2)
        {
            nLocal1 = ((Object_1404D5870_2*)g_000000014995DC00)[nArg1].n12;
            break;
        }
    }
    return *(bool*)&nLocal1;
}

// 0x00000001404D5900
void* sub_00000001404D5900(int nArg1, int nArg2, unsigned char nArg3)
{
    unsigned short nLocal1 = CmdTblGetCmd(nArg1, nArg2);
    static Static_1403D3CA0 s_t149D603B0;
    if (nArg2 == 2 || nArg2 == 3 || nArg2 == 4 || nArg2 == 5)
    {
        if (nLocal1 != 0xFFFF)
        {
            void* pLocal2 = sub_0000000140512880();
            int nLocal3 = UnitGetControlIndex();
            unsigned short nLocal4 = (unsigned short)sub_00000001405131B0(pLocal2, nLocal3, nLocal1);
            Object_1404D5900 tLocal5 = {};
            sub_00000001404E1570(&nLocal4, (void*)1, (long long)(&tLocal5), 8, 0, 8);
            sub_00000001404E2D40(&s_t149D603B0, &tLocal5);
        }
    }
    else
    {
        if (nLocal1 == 0xFFFF || sub_00000001404D5E90(nLocal1) == 0xFFFF)
        {
            sub_00000001404E2D40(&s_t149D603B0, nArg3 ? sub_00000001404D9D30(nArg1, nArg2) : sub_00000001404D9440(nArg1, nArg2));
        }
        else
        {
            void* pLocal6 = nArg3 ? sub_00000001404D9D30(nArg1, nArg2) : sub_00000001404D9440(nArg1, nArg2);
            void* pLocal7 = nArg3 ? sub_00000001404DA140(nArg1, nArg2) : sub_00000001404DA0C0(nArg1, nArg2);
            sub_00000001404109E0(&s_t149D603B0, (void*)"%s+%s", pLocal7, pLocal6);
        }
    }
    return c_str(&s_t149D603B0);
}

// 0x00000001404D5BA0
void* sub_00000001404D5BA0(int nArg1, unsigned char nArg2)
{
    void* pLocal1 = nullptr;
    if (sub_0000000140336790())
    {
        if (sub_00000001404D5820(nArg1, 2))
            pLocal1 = sub_00000001404D5900(nArg1, 2, nArg2);
        else if (sub_00000001404D5820(nArg1, 3))
            pLocal1 = sub_00000001404D5900(nArg1, 3, nArg2);
        else if (sub_00000001404D5820(nArg1, 4))
            pLocal1 = sub_00000001404D5900(nArg1, 4, nArg2);
        else if (sub_00000001404D5820(nArg1, 5))
            pLocal1 = sub_00000001404D5900(nArg1, 5, nArg2);
    }
    else if (sub_00000001404D5820(nArg1, 1))
        pLocal1 = sub_00000001404D5900(nArg1, 1, nArg2);
    else if (sub_00000001404D5820(nArg1, 0))
        pLocal1 = sub_00000001404D5900(nArg1, 0, nArg2);
    return pLocal1;
}

// 0x00000001404D5D70
unsigned char sub_00000001404D5D70(int nArg1, int nArg2)
{
    bool nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        Object_1404D5D70_1* pLocal3 = (Object_1404D5D70_1*)((Object_1404D5D70*)g_000000014995E920 + nLocal2);
        if (nArg1 == pLocal3->n00 && nArg2 == pLocal3->n06)
        {
            nLocal1 = pLocal3->n04 != 0xFFFF;
            pLocal3->n04 = 0xFFFF;
            break;
        }
    }
    return (unsigned char)nLocal1;
}

// 0x00000001404D5E30
bool sub_00000001404D5E30(unsigned short nArg1)
{
    return sub_00000001404D6490(nArg1) != 0;
}

// 0x00000001404D5E70
unsigned short sub_00000001404D5E70(unsigned short nArg1)
{
    return nArg1 & 0xFFF;
}

// 0x00000001404D5E90
unsigned short sub_00000001404D5E90(unsigned short nArg1)
{
    return sub_00000001404D6430(sub_00000001404D6490(nArg1));
}

// 0x00000001404D5EC0
unsigned short sub_00000001404D5EC0(unsigned short nArg1, unsigned short nArg2)
{
    int nLocal1 = nArg1;
    return nLocal1 | sub_00000001404D63E0(nArg2);
}

// 0x00000001404D5F00
unsigned char sub_00000001404D5F00(unsigned short nArg1)
{
    int nLocal1 = nArg1;
    if (nLocal1 != 16 && nLocal1 != 17 && nLocal1 != 18)
    {
    }
    else
        return 1;
    return 0;
}

// 0x00000001404D5F40
bool sub_00000001404D5F40(unsigned short nArg1, unsigned char nArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 138; ++nLocal1)
    {
        Object_1404D5F40_1* pLocal2 = (Object_1404D5F40_1*)((Object_1404D5F40*)g_000000014995E920 + nLocal1);
        if (pLocal2->n04 == nArg1 && (pLocal2->n06 == 1 || !pLocal2->n06))
        {
            if (nArg2)
            {
                return sub_00000001404E4980((Object_1404E4980_1*)pLocal2, (Object_1404E4980*)g_000000014995DC00, 0);
            }
            else
            {
                return sub_00000001404E46E0((Object_1404E46E0_1*)pLocal2, (Object_1404E46E0*)g_000000014995DC00, 0);
            }
        }
    }
    return false;
}

// 0x00000001404D6000
void sub_00000001404D6000(int nArg1)
{
    if ((float)nArg1 != 0.0f)
    {
        bool bLocal1 = sub_00000001404D5820(57, 1) && sub_00000001404D5870((unsigned int)57, 1);
        bool bLocal2 = sub_00000001404D5820(57, 0) && sub_00000001404D5870((unsigned int)57, 0);
        if (bLocal1 || bLocal2)
        {
            sub_00000001404D7F40(nArg1);
            return;
        }
    }
    if (nArg1 > 0)
    {
        sub_00000001404D5F40(259, 0);
        sub_00000001404D5F40(259, 1);
        return;
    }
    if (nArg1 < 0)
    {
        sub_00000001404D5F40(260, 0);
        sub_00000001404D5F40(260, 1);
    }
}

// 0x00000001404D6110
bool sub_00000001404D6110()
{
    bool bLocal1 = false;
    if (!sub_0000000140336790() && sub_0000000142A47E70(sub_0000000140452FF0()))
    {
        void* pLocal2 = sub_000000014051D4C0();
        int nLocal3 = UnitGetControlIndex();
        int nLocal4 = sub_000000014051FFE0(pLocal2, (unsigned int)nLocal3);
        if (nLocal4 != -1)
        {
            bLocal1 = true;
            unsigned char nLocal5 = 0;
            sub_00000001404D6BA0(nLocal4, 0);
        }
    }
    return bLocal1;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBFC0(&site, message); }() && (__debugbreak(), 0))))
// 0x00000001404D6190
void sub_00000001404D6190(int nArg1, unsigned char nArg2)
{
#line 2877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
    D2_ASSERT_TEXT_MESSAGE(!UISystem::InFrontEnd(), "!UISystem::InFrontEnd()", "Toggling CmdTbl in FrontEnd could lead to in-game panels opening in FrontEnd.");
    g_0000000149D60350 = nArg1;
    if (nArg1 != 0)
    {
        if (!g_0000000149D60354)
        {
            g_0000000149D60354 = 1;
            if (nArg2 && g_0000000149D60355)
            {
                sub_00000001403E7DB0(g_0000000149960B80, 2);
                g_0000000149D60355 = 0;
            }
            sub_00000001403E7CD0(g_0000000149960B40, 4, 0);
        }
    }
    else if (g_0000000149D60354)
    {
        g_0000000149D60354 = 0;
        sub_00000001403E7DB0(g_0000000149960B40, 4);
        if (nArg2 && !g_0000000149D60355)
        {
            sub_00000001403E7CD0(g_0000000149960B80, 2, 0);
            g_0000000149D60355 = 1;
        }
    }
    if (nArg1 != 1)
        sub_00000001404D6110();
    sub_00000001404D6360();
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBE90(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001404D62B0
void sub_00000001404D62B0(void* pArg1, unsigned char nArg2)
{
    if (g_0000000149D60350 != 0)
    {
        for (int nLocal1 = 0; nLocal1 < 138; ++nLocal1)
        {
            Object_1404D62B0* pLocal2 = &g_00000001499605D0[nLocal1];
            if (sub_00000001404E4E60((Object_1404E4E60*)pLocal2, (Object_1404E4E60_1*)pArg1, 0))
            {
                if (nArg2)
                    sub_00000001404E46E0((Object_1404E46E0_1*)pLocal2, (Object_1404E46E0*)g_000000014995DC00, 1);
                else
                    sub_00000001404E4980((Object_1404E4980_1*)pLocal2, (Object_1404E4980*)g_000000014995DC00, 1);
                break;
            }
        }
    }
}

// 0x00000001404D6360
void sub_00000001404D6360()
{
    int nLocal1 = 0;
    for (; (unsigned int)nLocal1 < 69; ++nLocal1)
    {
        ((Object_1404D6360*)g_000000014995DC00)[nLocal1].n12 = (int)(sub_00000001404DA5A0(nLocal1, 1) || sub_00000001404DA5A0(nLocal1, 0));
    }
}

// 0x00000001404D63E0
unsigned short sub_00000001404D63E0(unsigned short nArg1)
{
    switch (nArg1)
    {
    case 16:
        return 0x1000;
    case 17:
        return 0x2000;
    case 18:
        return 0x4000;
    }
    return 0;
}

// 0x00000001404D6430
int sub_00000001404D6430(unsigned short nArg1)
{
    switch (nArg1)
    {
    case 4096:
        return 16;
    case 8192:
        return 17;
    case 16384:
        return 18;
    }
    return 0xFFFF;
}

// 0x00000001404D6490
unsigned short sub_00000001404D6490(unsigned short nArg1)
{
    return nArg1 & 0xF000;
}

// 0x00000001404D64B0
bool sub_00000001404D64B0(unsigned short nArg1, unsigned short nArg2)
{
    return sub_00000001404D6490(nArg1) == sub_00000001404D63E0(nArg2);
}

// 0x00000001404D6510
void sub_00000001404D6510()
{
    sub_0000000140403610(2, true);
}

// 0x00000001404D6530
void sub_00000001404D6530()
{
    if (sub_0000000140336790())
    {
        PropertyStore* pLocal1;
        if (sub_00000001404032B0(24) || (pLocal1 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal1, (void*)0x5C084B9ABBD8DF60)))
        {
            PropertyStore* pLocal2 = UISystem::GetPropertyStore();
            unsigned char nLocal3 = 1;
            sub_00000001404A9F60(pLocal2, (void*)0x56E7D51BC75D3895, &nLocal3);
        }
        Object_140356B90 tLocal4;
        void* pLocal5 = sub_0000000140355A80(&tLocal4, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal5, (void*)"UISwitcher"));
        sub_0000000140356B90(&tLocal4);
        return;
    }
    if (!sub_00000001404032B0(8))
        sub_0000000140403610(1, true);
}

// 0x00000001404D66E0
void sub_00000001404D66E0()
{
    if (!sub_0000000140336790() && !InventoryItemManager::GetItemInCursor())
    {
        void* pLocal1 = sub_0000000140A71480(UnitGetControl(UnitGetControlIndex()));
        if (!sub_00000001404032B0(8) && pLocal1)
        {
            if (!sub_00000001404032B0(25))
            {
                sub_0000000140550480(pLocal1, sub_0000000140729CF0());
                return;
            }
            sub_00000001404035E0(25, 1);
        }
    }
}

// 0x00000001404D6770
void sub_00000001404D6770()
{
    if (sub_0000000140369570())
    {
        sub_0000000140403610(0x15, true);
    }
}

// 0x00000001404D67A0
void sub_00000001404D67A0()
{
    bool bLocal1;
    if (UISystem::GetRenderingToHD())
    {
        bLocal1 = ((bool(*)(int, bool))sub_0000000140403610)(5, false);
        return;
    }
    bLocal1 = ((bool(*)(int, bool))sub_0000000140403610)(23, false);
}

// 0x00000001404D67E0
void sub_00000001404D67E0()
{
    if (sub_0000000140368D00() || CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
        return;
    sub_0000000140403610(14, true);
}

// 0x00000001404D6820
void sub_00000001404D6820()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (sub_0000000140368D00() || (pLocal1 && UnitIsDead((UNIT*)pLocal1)))
    {
        return;
    }
    sub_0000000140403610(5, 0);
}

// 0x00000001404D6870
void sub_00000001404D6870()
{
    if (sub_0000000140368D00() || CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
        return;
    sub_0000000140403610(27, false);
    int nLocal1;
    if (!sub_00000001419C66D0((char const*)"Help Menu", &nLocal1) || nLocal1 == 0)
    {
        nLocal1 = 1;
        sub_00000001419C67D0((void*)"Help Menu", nLocal1);
    }
}

// 0x00000001404D68E0
void sub_00000001404D68E0()
{
    if (!sub_0000000140336790() || sub_00000001405130C0((char*)sub_0000000140512880()))
    {
        sub_0000000140403610(10, 0);
        if (!sub_00000001404032B0(10))
        {
            sub_0000000140412150(0);
        }
    }
}

// 0x00000001404D6940
void sub_00000001404D6940()
{
    if (sub_0000000140336790())
    {
        if (sub_00000001405130C0((char*)sub_0000000140512880()))
        {
            if (!sub_00000001404032B0(10))
                sub_00000001404035B0(10, 0);
            Setting_0000000140093760* pLocal1;
            Setting_0000000140093760* pLocal2;
            Setting_0000000140093760* pLocal3;
            switch (sub_0000000142A47E70(sub_0000000140451200()))
            {
            case 0:
                pLocal3 = sub_0000000140451200();
                sub_0000000142A485A0(pLocal3, 1);
                break;
            case 1:
                pLocal2 = sub_0000000140451200();
                sub_0000000142A485A0(pLocal2, 2);
                break;
            case 2:
                pLocal1 = sub_0000000140451200();
                sub_0000000142A485A0(pLocal1, 0);
            }
        }
        return;
    }
    sub_0000000140412150(1);
}

// 0x00000001404D6A20
void sub_00000001404D6A20()
{
    const int nNext = (sub_00000001404121C0() + 1) % 4;
    void* pSetting = sub_00000001404512F0();
    sub_0000000142A485A0(pSetting, nNext);
}

// 0x00000001404D6A60
void sub_00000001404D6A60()
{
    bool bLocal1 = !sub_0000000140412260();
    AutoMapCentersSetting_140098060* pLocal2 = sub_0000000140451580();
    sub_0000000142A485A0(pLocal2, bLocal1);
}

// 0x00000001404D6B20
void sub_00000001404D6B20()
{
    if (sub_00000001404032B0(13) == 0)
        sub_0000000140403610(4, true);
}

// 0x00000001404D6B50
void sub_00000001404D6B50()
{
    {
        PropertyStore* pUI = UISystem::GetPropertyStore();
        const int nValue = 2;
        sub_00000001404DCB70(pUI, 0x7D8F57E3857C067Dull, nValue);
    }
    sub_0000000140403610(3, false);
}

// 0x00000001404D6BA0
static void sub_00000001404D6BA0(int nArg1, unsigned char nArg2)
{
    if (!sub_0000000140404390())
    {
        int nLocal1 = UnitGetControlIndex();
        void* pLocal2 = sub_000000014051D4C0();
        sub_000000014051EDB0(pLocal2, nLocal1, nArg1, nArg2);
    }
}

// 0x00000001404D6BF0
static void sub_00000001404D6BF0(int nArg1, unsigned char nArg2)
{
    if (sub_0000000140368D00() || CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
        return;
    if (nArg1 > 8 && sub_000000014036B040())
        return;
    (void)(nArg1 >= 0 || nArg1 <= 15 || (_wassert((wchar_t const*)L"key >= 0 || key <= MAX_HOTKEYS - 1", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp", 816), 0));
    if (!sub_00000001404032B0(3))
    {
        int nLocal1 = sub_00000001404D1570(nArg1);
        void* pLocal2;
        bool bLocal3 = sub_0000000142A47E70(sub_0000000140452FF0()) && !(pLocal2 = sub_000000014051D4C0(), sub_000000014051EF20(pLocal2, nLocal1));
        if (bLocal3)
        {
            sub_00000001404D6BA0(nArg1, nArg2);
            return;
        }
        if (nArg2)
            sub_00000001404D1770(nArg1, 0);
    }
}

// 0x00000001404D6D10
void sub_00000001404D6D10()
{
    sub_00000001404D6BF0(0, 1);
}

// 0x00000001404D6D30
void sub_00000001404D6D30()
{
    sub_00000001404D6BF0(1, 1);
}

// 0x00000001404D6D70
void sub_00000001404D6D70()
{
    sub_00000001404D6BF0(3, 1);
}

// 0x00000001404D6D90
void sub_00000001404D6D90()
{
    sub_00000001404D6BF0(4, 1);
}

// 0x00000001404D6DB0
void sub_00000001404D6DB0()
{
    sub_00000001404D6BF0(5, 1);
}

// 0x00000001404D6DD0
void sub_00000001404D6DD0()
{
    sub_00000001404D6BF0(6, 1);
}

// 0x00000001404D6DF0
void sub_00000001404D6DF0()
{
    sub_00000001404D6BF0(7, 1);
}

// 0x00000001404D6E10
void sub_00000001404D6E10()
{
    sub_00000001404D6BF0(8, 1);
}

// 0x00000001404D6E30
void sub_00000001404D6E30()
{
    sub_00000001404D6BF0(9, 1);
}

// 0x00000001404D6E50
void sub_00000001404D6E50()
{
    sub_00000001404D6BF0(10, 1);
}

// 0x00000001404D6E70
void sub_00000001404D6E70()
{
    sub_00000001404D6BF0(11, 1);
}

// 0x00000001404D6E90
void sub_00000001404D6E90()
{
    sub_00000001404D6BF0(12, 1);
}

// 0x00000001404D6EB0
void sub_00000001404D6EB0()
{
    sub_00000001404D6BF0(13, 1);
}

// 0x00000001404D6ED0
void sub_00000001404D6ED0()
{
    sub_00000001404D6BF0(14, 1);
}

// 0x00000001404D6EF0
void sub_00000001404D6EF0()
{
    sub_00000001404D6BF0(15, 1);
}

// 0x00000001404D6F30
void sub_00000001404D6F30()
{
    sub_00000001404D6BF0(1, 0);
}

// 0x00000001404D6F50
void sub_00000001404D6F50()
{
    sub_00000001404D6BF0(2, 0);
}

// 0x00000001404D6F70
void sub_00000001404D6F70()
{
    sub_00000001404D6BF0(3, 0);
}

// 0x00000001404D6F90
void sub_00000001404D6F90()
{
    sub_00000001404D6BF0(4, 0);
}

// 0x00000001404D6FB0
void sub_00000001404D6FB0()
{
    sub_00000001404D6BF0(5, 0);
}

// 0x00000001404D6FD0
void sub_00000001404D6FD0()
{
    sub_00000001404D6BF0(6, 0);
}

// 0x00000001404D6FF0
void sub_00000001404D6FF0()
{
    sub_00000001404D6BF0(7, 0);
}

// 0x00000001404D7010
void sub_00000001404D7010()
{
    sub_00000001404D6BF0(8, 0);
}

// 0x00000001404D7030
void sub_00000001404D7030()
{
    sub_00000001404D6BF0(9, 0);
}

// 0x00000001404D7050
void sub_00000001404D7050()
{
    sub_00000001404D6BF0(10, 0);
}

// 0x00000001404D7070
void sub_00000001404D7070()
{
    sub_00000001404D6BF0(11, 0);
}

// 0x00000001404D7090
void sub_00000001404D7090()
{
    sub_00000001404D6BF0(12, 0);
}

// 0x00000001404D70B0
void sub_00000001404D70B0()
{
    sub_00000001404D6BF0(13, 0);
}

// 0x00000001404D70D0
void sub_00000001404D70D0()
{
    sub_00000001404D6BF0(14, 0);
}

// 0x00000001404D70F0
void sub_00000001404D70F0()
{
    sub_00000001404D6BF0(15, 0);
}

// 0x00000001404D7110
void sub_00000001404D7110()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140A6C8B0(UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp", 1000), 8);
        if (pLocal2 && ITEMSIsA((UNIT*)pLocal2, 19))
        {
            sub_0000000140403610(26, 0);
        }
    }
}

// 0x00000001404D7190
void sub_00000001404D7190()
{
    if (sub_00000001405130C0((char*)sub_0000000140512880()))
    {
        sub_00000001407263D0(0);
    }
}

// 0x00000001404D71C0
void sub_00000001404D71C0()
{
    if (sub_00000001405130C0((char*)sub_0000000140512880()))
    {
        sub_00000001407263D0(1);
    }
}

// 0x00000001404D71F0
void sub_00000001404D71F0()
{
    if (sub_00000001405130C0((char*)sub_0000000140512880()))
    {
        sub_00000001407263D0(2);
    }
}

// 0x00000001404D7220
void sub_00000001404D7220()
{
    if (sub_00000001405130C0((char*)sub_0000000140512880()))
    {
        sub_00000001407263D0(3);
    }
}

// 0x00000001404D7250
void CMDTBL_Phrase1A()
{
    MSG_SendWord(61, 26);
}

// 0x00000001404D7270
void CMDTBL_Phrase1B()
{
    MSG_SendWord(61, 27);
}

// 0x00000001404D7290
void CMDTBL_Phrase1C()
{
    MSG_SendWord(61, 28);
}

// 0x00000001404D72B0
void CMDTBL_Phrase1D()
{
    MSG_SendWord(61, 29);
}

// 0x00000001404D72D0
void CMDTBL_Phrase1E()
{
    MSG_SendWord(61, 30);
}

// 0x00000001404D72F0
void CMDTBL_Phrase1F()
{
    MSG_SendWord(61, 31);
}

// 0x00000001404D7310
void CMDTBL_Phrase20()
{
    MSG_SendWord(61, 32);
}

// 0x00000001404D7330
void sub_00000001404D7330()
{
    MSG_SendWord(61, 33);
}

// 0x00000001404D7350
void CMDTBL_HotkeyRunOn()
{
    sub_0000000140368190(1);
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        if (sub_0000000140368D00() || CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
            return;
        if (!UnitGetType(pLocal1) && UnitGetMode((UNIT const*)pLocal1) == 2 && StatsGetCurrentStat(pLocal1, 10, 0))
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(pLocal1, 3);
            sub_0000000140481B60(73);
            sub_0000000140AD42C0(UnitGetPath(pLocal1));
        }
    }
}

// 0x00000001404D7400
void sub_00000001404D7400()
{
    if (!sub_0000000140336790() || sub_00000001405130C0((char*)sub_0000000140512880()))
    {
        sub_00000001403681C0(!sub_00000001403681E0());
    }
}

// 0x00000001404D7460
bool sub_00000001404D7460()
{
    return common_end_thread(1);
}

// 0x00000001404D7480
void sub_00000001404D7480()
{
    ((void(*)(bool))common_flush_all)(sub_00000001406BD750());
}

// 0x00000001404D74C0
void sub_00000001404D74C0()
{
    if (sub_00000001404B9250() || sub_00000001405F9E30())
    {
        return;
    }
    Object_1404D74C0_5 tLocal5;
    if (sub_00000001404032B0(9))
    {
        Object_1404D74C0_1 tLocal1;
        Object_1404D74C0 tLocal2;
        tLocal2 = *(Object_1404D74C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal1, (void*)"PausePanelMessage", (void*)17);
        Object_1404D74C0_3 tLocal3;
        Object_1404D74C0 tLocal4;
        tLocal4 = *(Object_1404D74C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal3, (void*)"Close", (void*)5);
        *(Object_1404D74C0*)(&tLocal5) = tLocal4;
        *(Object_1404D74C0*)(&tLocal5.n90) = tLocal2;
        Object_1404D74C0_6 tLocal6;
        ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal5.n90), (Object_140355A80_4*)(&tLocal5));
        UISystem::Broadcast(&tLocal6);
        sub_0000000140356B90((Object_140356B90*)(&tLocal6));
        return;
    }
    unsigned char nLocal7 = (unsigned char)sub_0000000140403640(0, 1);
    if (sub_0000000140336790())
    {
        void* pLocal8 = UISystem::GetPanel("UISwitcher");
        if (pLocal8 && sub_000000014038FF10((Object_14038FF10*)pLocal8))
        {
            Object_1404D74C0_7 tLocal9;
            *(Object_1404D74C0*)(&tLocal5.n120) = *(Object_1404D74C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal9, (void*)"ClosePanel", (void*)10);
            Object_1404D74C0_8 tLocal10;
            *(Object_1404D74C0*)(&tLocal5.n1A8) = *(Object_1404D74C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal10, (void*)"PanelManager", (void*)12);
            *(Object_1404D74C0*)(&tLocal5.n230) = *(Object_1404D74C0*)(&tLocal5.n120);
            *(Object_1404D74C0*)(&tLocal5.n2C0) = *(Object_1404D74C0*)(&tLocal5.n1A8);
            Object_1404D74C0_9 tLocal12;
            void* pLocal11 = ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal12), (Object_140355A80_3*)(&tLocal5.n2C0), (Object_140355A80_4*)(&tLocal5.n230));
            UISystem::Broadcast(sub_0000000140390D80(pLocal11, (void*)"UISwitcher"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal12));
            nLocal7 = 1;
        }
        else
        {
            Object_1404D74C0_10 tLocal13;
            *(Object_1404D74C0*)(&tLocal5.n350) = *(Object_1404D74C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal13, (void*)"OpenPanel", (void*)9);
            Object_1404D74C0_11 tLocal14;
            *(Object_1404D74C0*)(&tLocal5.n3D8) = *(Object_1404D74C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal14, (void*)"PanelManager", (void*)12);
            *(Object_1404D74C0*)(&tLocal5.n460) = *(Object_1404D74C0*)(&tLocal5.n350);
            *(Object_1404D74C0*)(&tLocal5.n4F0) = *(Object_1404D74C0*)(&tLocal5.n3D8);
            Object_1404D74C0_12 tLocal16;
            void* pLocal15 = ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal16), (Object_140355A80_3*)(&tLocal5.n4F0), (Object_140355A80_4*)(&tLocal5.n460));
            UISystem::Broadcast(sub_0000000140390D80(pLocal15, (void*)"UISwitcher"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal16));
        }
        return;
    }
    if (!nLocal7)
    {
        sub_000000014069EDC0(1);
        if (sub_0000000140336790())
        {
            sub_00000001403E7F20(31, 0, 0, 0, 0);
        }
    }
}

// 0x00000001404D7850
static void sub_00000001404D7850(int nArg1)
{
    if (sub_0000000140368D00() || CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
    {
        return;
    }
    sub_00000001404D6110();
    sub_00000001404D24E0(nArg1);
}

// 0x00000001404D7890
void sub_00000001404D7890()
{
    sub_00000001404D7850(-1);
}

// 0x00000001404D78D0
void sub_00000001404D78D0()
{
    void* pLocal1;
    int nLocal2;
    if ((sub_00000001405130C0((char*)sub_0000000140512880()) || sub_00000001404032B0(1)) && (pLocal1 = sub_000000014051D4C0(), (nLocal2 = UnitGetControlIndex(), sub_0000000140520240(pLocal1, nLocal2))))
    {
        PropertyStore* pLocal3 = UISystem::GetPropertyStore();
        sub_00000001404CFFE0(sub_000000014040C970(pLocal3, (void*)-948060985116032494LL));
    }
}

// 0x00000001404D7960
void sub_00000001404D7960()
{
    if (sub_000000014036B040())
        return;
    int nLocal1 = ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0);
    if (nLocal1 != -1)
        sub_0000000140403610(30, true);
}

// 0x00000001404D79D0
void sub_00000001404D79D0()
{
    void* pLocal1 = sub_00000001403B1310((Object_1403B1310*)sub_0000000140A2E750());
    unsigned char nLocal2 = 1;
    sub_00000001404E4D30(pLocal1, &nLocal2);
}

// 0x00000001404D7A70
static void sub_00000001404D7A70()
{
    sub_0000000140368290(0);
    sub_0000000140489010(UnitGetControlIndex());
    SELECT_ClearSelection(UnitGetControlIndex());
}

// 0x00000001404D7AA0
static void sub_00000001404D7AA0()
{
    sub_0000000140489010(UnitGetControlIndex());
    SELECT_ClearSelection(UnitGetControlIndex());
}

// 0x00000001404D7AD0
void sub_00000001404D7AD0()
{
    sub_00000001403699F0(63, 0);
    sub_00000001404D7A70();
}

// 0x00000001404D7AF0
void sub_00000001404D7AF0()
{
    sub_00000001403699F0(63, 1);
    sub_00000001404D7AA0();
}

// 0x00000001404D7B10
void sub_00000001404D7B10()
{
    sub_00000001403699F0(64, 0);
    sub_00000001404D7A70();
}

// 0x00000001404D7B30
void sub_00000001404D7B30()
{
    sub_00000001403699F0(64, 1);
    sub_00000001404D7AA0();
}

// 0x00000001404D7B50
void sub_00000001404D7B50()
{
    sub_00000001403699F0(65, 0);
    sub_00000001404D7A70();
}

// 0x00000001404D7B70
void sub_00000001404D7B70()
{
    sub_00000001403699F0(65, 1);
    sub_00000001404D7AA0();
}

// 0x00000001404D7B90
void sub_00000001404D7B90()
{
    sub_00000001403699F0(66, 0);
    sub_00000001404D7A70();
}

// 0x00000001404D7BB0
void sub_00000001404D7BB0()
{
    sub_00000001403699F0(66, 1);
    sub_00000001404D7AA0();
}

// 0x00000001404D7BD0
void sub_00000001404D7BD0()
{
    if (GameIsSinglePlayer())
        sub_00000001404E6740(1);
}

// 0x00000001404D7C00
void sub_00000001404D7C00()
{
    if (GameIsSinglePlayer())
        sub_00000001404E6740(2);
}

// 0x00000001404D7C30
void sub_00000001404D7C30()
{
    if (GameIsSinglePlayer())
    {
        sub_00000001404E67A0();
    }
}

// 0x00000001404D7DF0
bool sub_00000001404D7DF0()
{
    return sub_000000014065E1F0(2);
}

// 0x00000001404D7E10
void sub_00000001404D7E10()
{
    if (OsInputIsKeyDown(0x10))
    {
        sub_000000014065E460();
    }
    else
    {
        sub_000000014065E2F0();
    }
}

// 0x00000001404D7E40
void sub_00000001404D7E40()
{
    sub_0000000140368190(0);
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        if (sub_00000001403681E0())
        {
            return;
        }
        if (!UnitGetType((UNIT*)pLocal1) && UnitGetMode((UNIT const*)pLocal1) == 3)
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(pLocal1, 2);
            sub_0000000140481B60(74);
            sub_0000000140AD42C0(UnitGetPath((UNIT*)pLocal1));
        }
    }
}

// 0x00000001404D7EC0
void sub_00000001404D7EC0()
{
    common_end_thread(0);
}

// 0x00000001404D7F00
void sub_00000001404D7F00()
{
    void* pLocal1 = sub_00000001403B1310((Object_1403B1310*)sub_0000000140A2E750());
    unsigned char nLocal2 = 0;
    sub_00000001404E4D30(pLocal1, &nLocal2);
}

// 0x00000001404D7F40
static void sub_00000001404D7F40(int nArg1)
{
    float fLocal1 = (float)nArg1;
    void* pLocal2 = sub_00000001404E5250((Object_1404E5250*)(sub_0000000140A2E750()));
    float fLocal3 = fLocal1;
    sub_00000001404E4C50(pLocal2, &fLocal3);
}

// 0x00000001404D7F90
void sub_00000001404D7F90()
{
    ((void(*)(bool))common_flush_all)(true);
}

// 0x00000001404D7FD0
void sub_00000001404D7FD0()
{
    if (sub_000000014036B2B0() && !sub_00000001404032B0(9))
    {
        sub_0000000140403610(0x1F, false);
    }
}

// 0x00000001404D8010
static bool sub_00000001404D8010(int nArg1, unsigned short nArg2, void** pArg3)
{
    bool bLocal1 = true;
    if (nArg2 == 259 || nArg2 == 260)
    {
        switch (nArg1)
        {
        case 34:
        case 36:
        case 37:
        case 57:
            if (pArg3)
                *pArg3 = (void*)"CantAssignMW";
            bLocal1 = false;
        }
    }
    return bLocal1;
}

// 0x00000001404D8090
static void sub_00000001404D8090()
{
    int nLocal1 = 0;
    for (; nLocal1 < 138; ++nLocal1)
    {
        Object_1404D8090_1* pLocal2 = (Object_1404D8090_1*)((Object_1404D8090*)g_000000014995E920 + nLocal1);
        if (pLocal2->n04 > 223 && (unsigned int)pLocal2->n00 < 69)
        {
            switch ((int)pLocal2->n04)
            {
            case 256:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
                break;
            case 257:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
                break;
            case 258:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
                break;
            case 259:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
                break;
            case 260:
                if (!sub_00000001404D8010(pLocal2->n00, pLocal2->n04, 0))
                {
                    pLocal2->n04 = 0xFFFF;
                }
            }
        }
    }
}

// 0x00000001404D8250
static void* sub_00000001404D8250(int nArg1)
{
    switch (nArg1)
    {
    case 2:
        return sub_00000001404D53E0() ? g_000000014995FEE0 : g_000000014995F400;
    case 1:
        return g_000000014995F970;
    case 0:
    default:
        return g_000000014995F400;
    }
}

// 0x00000001404D82C0
static void sub_00000001404D82C0(void* pArg1, void* pArg2)
{
    Object_1404D82C0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 2);
    __stosb((unsigned char*)(&tLocal1.n02), 0, 1380);
    VectorConstructorIterator((long long)(&tLocal1.n02), 10, 138, (void(*)(void*))sub_00000001404E2940);
    tLocal1.n00 = 37;
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        tLocal1.a06[nLocal2].n00 = 0xFFFF;
    }
    sub_00000001404E0B50(&tLocal1.n02, pArg2);
    sub_00000001419FA850((Object_1419FA850*)pArg1, &tLocal1, 0x566);
}

// 0x00000001404D83B0
static bool sub_00000001404D83B0(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1 || !sub_00000001419FA800((Object_1419FA800*)pArg1))
    {
        return false;
    }
    Object_1404D83B0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 2);
    __stosb((unsigned char*)tLocal1.a12, 0, 1380);
    VectorConstructorIterator((long long)tLocal1.a12, 10, 138, (void(*)(void*))sub_00000001404E2940);
    unsigned int nLocal2 = sub_00000001419FAAF0((Object_1419FAAF0*)pArg1, &tLocal1.n10, 0x566, 0);
    int nLocal3 = 2;
    tLocal1.n00 = 10;
    unsigned int nLocal4 = (nLocal2 - 2) / 10;
    bool nLocal5 = nLocal2 >= 2 && !((nLocal2 - 2) % 10) && nLocal4 <= 138;
    if (!nLocal5 || tLocal1.n10 != 37)
    {
        return false;
    }
    int nLocal6 = nLocal4;
    for (; nLocal6 < 138; ++nLocal6)
    {
        *(Object_1404D83B0_1*)((char*)&tLocal1 + 18 + (long long)nLocal6 * 10) = *(Object_1404D83B0_1*)((Object_1404D83B0_2*)pArg3 + nLocal6);
        if (tLocal1.a12[nLocal6].n04 != 0xFFFF)
        {
            int nLocal7 = 0;
            for (; nLocal7 < nLocal6; ++nLocal7)
            {
                if (tLocal1.a12[nLocal6].n04 == tLocal1.a12[nLocal7].n04)
                {
                    tLocal1.a12[nLocal6].n04 = 0xFFFF;
                    break;
                }
            }
        }
    }
    unsigned int nLocal8 = 0;
    for (; nLocal8 < 69; ++nLocal8)
    {
        unsigned char nLocal9 = 0;
        int nLocal10 = 0;
        for (; nLocal10 < 138 && !nLocal9; ++nLocal10)
        {
            if (tLocal1.a12[nLocal10].n00 == nLocal8)
            {
                nLocal9 = 1;
                break;
            }
        }
        if (!nLocal9)
        {
            return false;
        }
    }
    int nLocal11 = 0;
    for (; nLocal11 < 138; ++nLocal11)
    {
        if (tLocal1.a12[nLocal11].n04 != 0xFFFF)
        {
            int nLocal12 = nLocal11 + 1;
            for (; nLocal12 < 138; ++nLocal12)
            {
                if (tLocal1.a12[nLocal11].n04 == tLocal1.a12[nLocal12].n04)
                {
                    return false;
                }
            }
        }
    }
    if (pArg2)
    {
        sub_00000001404E0B50(pArg2, tLocal1.a12);
    }
    return true;
}

// 0x00000001404D86D0
static void* sub_00000001404D86D0(unsigned int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"Character";
    case 1:
        return (void*)"Inventory";
    case 2:
        return (void*)"Party";
    case 3:
        return (void*)"Message Log";
    case 4:
        return (void*)"Quest Log";
    case 5:
        return (void*)"Chat";
    case 6:
        return (void*)"Help";
    case 7:
        return (void*)"AutoMap";
    case 8:
        return (void*)"AutoMap Center";
    case 9:
        return (void*)"AutoMap Fade";
    case 10:
        return (void*)"AutoMap Party";
    case 11:
        return (void*)"AutoMap Names";
    case 45:
        return (void*)"Toggle Minimap";
    case 12:
        return (void*)"Skill Tree";
    case 13:
        return (void*)"Skill Pick";
    case 14:
        return (void*)"Skill 1";
    case 15:
        return (void*)"Skill 2";
    case 16:
        return (void*)"Skill 3";
    case 17:
        return (void*)"Skill 4";
    case 18:
        return (void*)"Skill 5";
    case 19:
        return (void*)"Skill 6";
    case 20:
        return (void*)"Skill 7";
    case 21:
        return (void*)"Skill 8";
    case 46:
        return (void*)"Skill 9";
    case 47:
        return (void*)"Skill 10";
    case 48:
        return (void*)"Skill 11";
    case 49:
        return (void*)"Skill 12";
    case 50:
        return (void*)"Skill 13";
    case 51:
        return (void*)"Skill 14";
    case 52:
        return (void*)"Skill 15";
    case 53:
        return (void*)"Skill 16";
    case 22:
        return (void*)"Belt Show";
    case 23:
        return (void*)"Belt 1";
    case 24:
        return (void*)"Belt 2";
    case 25:
        return (void*)"Belt 3";
    case 26:
        return (void*)"Belt 4";
    case 27:
        return (void*)"Say 1";
    case 28:
        return (void*)"Say 2";
    case 29:
        return (void*)"Say 3";
    case 30:
        return (void*)"Say 4";
    case 31:
        return (void*)"Say 5";
    case 32:
        return (void*)"Say 6";
    case 33:
        return (void*)"Say 7";
    case 55:
        return (void*)"Say 8";
    case 34:
        return (void*)"Run";
    case 35:
        return (void*)"Run Lock";
    case 36:
        return (void*)"Stand Still";
    case 37:
        return (void*)"Show Items";
    case 38:
        return (void*)"Clear Screen";
    case 39:
        return (void*)"Select Previous Skill";
    case 40:
        return (void*)"Select Next Skill";
    case 41:
        return (void*)"Clear Messages";
    case 42:
        return (void*)"Screenshot";
    case 43:
        return (void*)"Toggle Hireling Portraits";
    case 44:
        return (void*)"Swap Weapons";
    case 54:
        return (void*)"Hireling Screen";
    case 57:
        return (void*)"Zoom";
    case 58:
        return (void*)"Toggle Renderer";
    case 59:
        return (void*)"Force Move";
    case 60:
        return (void*)"Inventory and Cube";
    case 61:
        return (void*)"Cycle Left";
    case 62:
        return (void*)"Cycle Right";
    case 63:
        return (void*)"Move Up";
    case 64:
        return (void*)"Move Right";
    case 65:
        return (void*)"Move Down";
    case 66:
        return (void*)"Move Left";
    case 67:
        return (void*)"Show Items (Unfiltered)";
    case 68:
        return (void*)"Loot Filter";
    }
#line 1912 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
    D2_ASSERT_ARGS(nArg1 < 0 || nArg1 >= 69, "binding < 0 || binding >= NUM_CMD", "\"A changeable binding is not accounted for!\"", sub_00000001404DBD50, "A changeable binding is not accounted for!", nArg1);
    return nullptr;
}

// 0x00000001404D8B70
static void* sub_00000001404D8B70(int nArg1)
{
    switch ((unsigned int)nArg1)
    {
    case 0:
        return (void*)"Secondary";
    case 1:
        return (void*)"Primary";
    case 2:
        return (void*)"ControllerPress";
    case 3:
        return (void*)"ControllerAltPress";
    case 4:
        return (void*)"ControllerHold";
    case 5:
        return (void*)"ControllerAltHold";
    }
    return nullptr;
}

// 0x00000001404D8C00
float sub_00000001404D8C00()
{
    void* pLocal1 = sub_00000001404D8DC0();
    sub_00000001404E5270(pLocal1);
    int nLocal2 = 0;
    for (; nLocal2 < 138; ++nLocal2)
    {
        Object_1404D8C00_2* pLocal3 = (Object_1404D8C00_2*)((Object_1404D8C00*)g_000000014995E920 + nLocal2);
        Object_1404D8C00_3* pLocal4 = (Object_1404D8C00_3*)((Object_1404D8C00_1*)g_000000014995EE90 + nLocal2);
#line 1941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
        D2_ASSERT_TEXT(pLocal3->n00 == pLocal4->n00, "currentMapping.cmd == previousMapping.cmd");
#line 1942 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
        D2_ASSERT_TEXT(pLocal3->n06 == pLocal4->n06, "currentMapping.type == previousMapping.type");
        if (pLocal3->n04 != pLocal4->n04)
        {
            void* pLocal5 = sub_00000001404E56F0(sub_00000001404E43E0(pLocal1));
            void* pLocal6 = sub_00000001404D86D0(pLocal3->n00);
            void* pLocal7 = sub_00000001404D8B70(pLocal3->n06);
            sub_00000001404E5CA0(pLocal5, pLocal6);
            sub_00000001404E5D50(pLocal5, pLocal7);
            sub_00000001404E5F40((Object_1404E5F40*)pLocal5, pLocal4->n04);
            sub_00000001404E5F00((Object_1404E5F00*)pLocal5, pLocal3->n04);
        }
    }
    void* pLocal8 = sub_00000001404E5A80(sub_00000001404E43E0(pLocal1));
    if (!sub_00000001404E58F0(pLocal8))
    {
        return sub_00000001404E52C0((Object_1404E52C0*)pLocal1);
    }
}

// 0x00000001404D8DF0
static void sub_00000001404D8DF0()
{
    unsigned char nLocal1 = (unsigned char)GameIsSinglePlayer();
    int nLocal2 = UnitGetControlIndex();
    void* pLocal3 = sub_0000000140367FA0(nLocal2);
    Object_1404D8DF0 tLocal4;
    sub_0000000140476A80((Object_140476A80_1*)(&tLocal4), (Object_140476A80*)(void*)&(const Temp_14041C7D0_inD8DF0&)(nLocal1 ? ((Maker_1419D0A00_inD8DF0*)Get())->Make(nLocal2, pLocal3) : ((Maker_1419D0A00_inD8DF0*)Get())->Make(nLocal2, g_000000014995E908)));
    void* pLocal5 = nLocal1 ? g_000000014995E8F8 : g_000000014995E900;
    Object_1404D8DF0_1 tLocal6;
    sub_0000000140BCB050(&tLocal6, (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal6), pLocal3, !nLocal1 && !sub_0000000140336690() ? (void*)c_str((void*)&(const Temp_140335510&)Temp_140335510()) : (void*)g_0000000145C0ACC3, pLocal5);
    Object_1404D8DF0_3 tLocal7;
    sub_00000001404DC3B0(&tLocal4, *(Object_1404D8DF0_2*)sub_00000001404E2150(&tLocal7, &tLocal6, &tLocal4, &nLocal1, &pLocal3, &pLocal5));
    sub_000000014041C7D0(&tLocal4);
}

// 0x00000001404D9090
bool sub_00000001404D9090(unsigned short nArg1)
{
    unsigned char nLocal1 = 0;
    bool bLocal2 = false;
    unsigned short nLocal3 = sub_00000001404D5E70(nArg1);
    unsigned short nLocal4 = sub_00000001404D5E90(nArg1);
    switch (nLocal3)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 21:
    case 23:
    case 24:
    case 25:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 43:
    case 91:
    case 92:
    case 93:
    case 144:
        nLocal1 = 0;
        break;
    case 8:
    case 9:
    case 12:
    case 13:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 42:
    case 44:
    case 45:
    case 46:
    case 47:
    case 96:
    case 97:
    case 98:
    case 99:
    case 100:
    case 101:
    case 102:
    case 103:
    case 104:
    case 105:
    case 106:
    case 107:
    case 108:
    case 109:
    case 110:
    case 111:
    case 112:
    case 113:
    case 114:
    case 115:
    case 116:
    case 117:
    case 118:
    case 119:
    case 120:
    case 121:
    case 122:
    case 123:
    case 124:
    case 125:
    case 126:
    case 127:
    case 128:
    case 129:
    case 130:
    case 131:
    case 132:
    case 133:
    case 134:
    case 135:
    case 145:
    case 186:
    case 187:
    case 188:
    case 189:
    case 190:
    case 191:
    case 192:
    case 219:
    case 220:
    case 221:
    case 222:
    case 256:
    case 257:
    case 258:
    case 259:
    case 260:
        nLocal1 = 1;
        break;
    default:
        nLocal1 = isalnum(nLocal3) ? true : false;
    }
    bLocal2 = nLocal4 == 0xFFFF || sub_00000001404D5F00(nLocal4);
    return nLocal1 && bLocal2;
}

// 0x00000001404D9440
void* sub_00000001404D9440(int nArg1, int nArg2)
{
    unsigned short nLocal1 = CmdTblGetCmd(nArg1, nArg2);
    unsigned short nLocal2 = sub_00000001404D5E70(nLocal1);
    if (nLocal1 == 0xFFFF)
        return StrGetStringById(0xEB2);
    else
    {
        if (nLocal2 > 223)
        {
            switch (nLocal2)
            {
            case 259:
                return StrGetStringById(0xEB9);
            case 260:
                return StrGetStringById(0xEBA);
            case 256:
                return StrGetStringById(0xEB6);
            case 257:
                return StrGetStringById(0xEB7);
            case 258:
                return StrGetStringById(0xEB8);
            }
        }
        else
        {
            switch (nLocal2)
            {
            case 1:
                return StrGetStringById(0xEB3);
            case 2:
                return StrGetStringById(0xEB4);
            case 3:
                return StrGetStringById(0xEB5);
            case 4:
                return StrGetStringById(0xEB6);
            case 21:
                return StrGetStringById(0xEBB);
            case 23:
                return StrGetStringById(0xEBC);
            case 24:
                return StrGetStringById(0xEBD);
            case 25:
                return StrGetStringById(0xEBE);
            case 27:
                return StrGetStringById(0xEBF);
            case 28:
                return StrGetStringById(0xEC0);
            case 29:
                return StrGetStringById(0xEC1);
            case 30:
                return StrGetStringById(0xEC2);
            case 31:
                return StrGetStringById(0xEC3);
            case 37:
                return StrGetStringById(0xEC4);
            case 38:
                return StrGetStringById(0xEC5);
            case 39:
                return StrGetStringById(0xEC6);
            case 40:
                return StrGetStringById(0xEC7);
            case 41:
                return StrGetStringById(0xEC8);
            case 43:
                return StrGetStringById(0xEC9);
            case 91:
                return StrGetStringById(0xECA);
            case 92:
                return StrGetStringById(0xECB);
            case 93:
                return StrGetStringById(0xECC);
            case 144:
                return StrGetStringById(0xECD);
            case 8:
                return StrGetStringById(0xECE);
            case 9:
                return StrGetStringById(0xECF);
            case 12:
                return StrGetStringById(0xED0);
            case 13:
                return StrGetStringById(0xED1);
            case 16:
                return StrGetStringById(0xED2);
            case 17:
                return StrGetStringById(0xED3);
            case 18:
                return StrGetStringById(0xED4);
            case 19:
                return StrGetStringById(0xED5);
            case 20:
                return StrGetStringById(0xED6);
            case 32:
                return StrGetStringById(0xED7);
            case 33:
                return StrGetStringById(0xED8);
            case 34:
                return StrGetStringById(0xED9);
            case 35:
                return StrGetStringById(0xEDA);
            case 36:
                return StrGetStringById(0xEDB);
            case 42:
                return StrGetStringById(0xEDC);
            case 44:
                return StrGetStringById(0xEDD);
            case 45:
                return StrGetStringById(0xEDE);
            case 46:
                return StrGetStringById(0xEDF);
            case 47:
                return StrGetStringById(0xEE0);
            case 96:
                return StrGetStringById(0xEE1);
            case 97:
                return StrGetStringById(0xEE2);
            case 98:
                return StrGetStringById(0xEE3);
            case 99:
                return StrGetStringById(0xEE4);
            case 100:
                return StrGetStringById(0xEE5);
            case 101:
                return StrGetStringById(0xEE6);
            case 102:
                return StrGetStringById(0xEE7);
            case 103:
                return StrGetStringById(0xEE8);
            case 104:
                return StrGetStringById(0xEE9);
            case 105:
                return StrGetStringById(0xEEA);
            case 106:
                return StrGetStringById(0xEEB);
            case 107:
                return StrGetStringById(0xEEC);
            case 108:
                return StrGetStringById(0xEED);
            case 109:
                return StrGetStringById(0xEEE);
            case 110:
                return StrGetStringById(0xEEF);
            case 111:
                return StrGetStringById(0xEF0);
            case 112:
                return StrGetStringById(0xEF1);
            case 113:
                return StrGetStringById(0xEF2);
            case 114:
                return StrGetStringById(0xEF3);
            case 115:
                return StrGetStringById(0xEF4);
            case 116:
                return StrGetStringById(0xEF5);
            case 117:
                return StrGetStringById(0xEF6);
            case 118:
                return StrGetStringById(0xEF7);
            case 119:
                return StrGetStringById(0xEF8);
            case 120:
                return StrGetStringById(0xEF9);
            case 121:
                return StrGetStringById(0xEFA);
            case 122:
                return StrGetStringById(0xEFB);
            case 123:
                return StrGetStringById(0xEFC);
            case 124:
                return StrGetStringById(0xEFD);
            case 125:
                return StrGetStringById(0xEFE);
            case 126:
                return StrGetStringById(0xEFF);
            case 127:
                return StrGetStringById(0xF00);
            case 128:
                return StrGetStringById(0xF01);
            case 129:
                return StrGetStringById(0xF02);
            case 130:
                return StrGetStringById(0xF03);
            case 131:
                return StrGetStringById(0xF04);
            case 132:
                return StrGetStringById(0xF05);
            case 133:
                return StrGetStringById(0xF06);
            case 134:
                return StrGetStringById(0xF07);
            case 135:
                return StrGetStringById(0xF08);
            case 145:
                return StrGetStringById(0xF09);
            case 186:
                return StrGetStringById(0xF0A);
            case 187:
                return StrGetStringById(0xF0B);
            case 188:
                return StrGetStringById(0xF0C);
            case 189:
                return StrGetStringById(0xF0D);
            case 190:
                return StrGetStringById(0xF0E);
            case 191:
                return StrGetStringById(0xF0F);
            case 192:
                return StrGetStringById(0xF10);
            case 219:
                return StrGetStringById(0xF11);
            case 220:
                return StrGetStringById(0xF12);
            case 221:
                return StrGetStringById(0xF13);
            case 222:
                return StrGetStringById(0xF14);
            }
        }
        g_0000000149D603A8[0] = (unsigned char)nLocal2;
        unsigned long long nLocal3 = 1;
        if (nLocal3 < 2)
        {
        }
        else
            sub_0000000143A41F50();
        g_0000000149D603A8[nLocal3] = 0;
        return g_0000000149D603A8;
    }
}

// 0x00000001404D9D30
void* sub_00000001404D9D30(int nArg1, int nArg2)
{
    unsigned short nLocal1 = sub_00000001404D5E70(CmdTblGetCmd(nArg1, nArg2));
    switch (nLocal1)
    {
    case 256:
        return StrGetStringById(0xF15);
    case 257:
        return StrGetStringById(0xF16);
    case 258:
        return StrGetStringById(0xF17);
    case 259:
        return StrGetStringById(0xF18);
    case 260:
        return StrGetStringById(0xF19);
    case 17:
        return StrGetStringById(0xF30);
    case 33:
        return StrGetStringById(0xF34);
    case 34:
        return StrGetStringById(0xF35);
    case 27:
        return StrGetStringById(0xF1E);
    case 144:
        return StrGetStringById(0xF2B);
    case 8:
        return StrGetStringById(0xF2C);
    case 16:
        return StrGetStringById(0xF2F);
    case 96:
        return StrGetStringById(0xF3B);
    case 97:
        return StrGetStringById(0xF3C);
    case 98:
        return StrGetStringById(0xF3D);
    case 99:
        return StrGetStringById(0xF3E);
    case 100:
        return StrGetStringById(0xF3F);
    case 101:
        return StrGetStringById(0xF40);
    case 102:
        return StrGetStringById(0xF41);
    case 103:
        return StrGetStringById(0xF42);
    case 104:
        return StrGetStringById(0xF43);
    case 105:
        return StrGetStringById(0xF44);
    case 106:
        return StrGetStringById(0xF45);
    case 107:
        return StrGetStringById(0xF46);
    case 108:
        return StrGetStringById(0xF48);
    case 109:
        return StrGetStringById(0xF47);
    case 111:
        return StrGetStringById(0xF49);
    case 145:
        return StrGetStringById(0xF4A);
    case 44:
        return StrGetStringById(0xF37);
    case 45:
        return StrGetStringById(0xF38);
    case 46:
        return StrGetStringById(0xF39);
    }
    return sub_00000001404D9440(nArg1, nArg2);
}

// 0x00000001404DA0C0
void* sub_00000001404DA0C0(int nArg1, int nArg2)
{
    unsigned short nLocal1 = sub_00000001404D5E90(CmdTblGetCmd(nArg1, nArg2));
    switch (nLocal1)
    {
    case 16:
        return StrGetStringById(0xED2);
    case 17:
        return StrGetStringById(0xED3);
    case 18:
        return StrGetStringById(0xED4);
    }
    return g_0000000145C0ACCB;
}

// 0x00000001404DA140
void* sub_00000001404DA140(int nArg1, int nArg2)
{
    unsigned short nLocal1 = sub_00000001404D5E90(CmdTblGetCmd(nArg1, nArg2));
    switch (nLocal1)
    {
    case 16:
        return StrGetStringById(0xF2F);
    case 17:
        return StrGetStringById(0xF30);
    }
    return sub_00000001404DA0C0(nArg1, nArg2);
}

// 0x00000001404DA1B0
bool sub_00000001404DA1B0(Object_1404DA1B0_2* pArg1)
{
    unsigned char nLocal1 = OsInputIsKeyDown(16) ? true : false;
    unsigned char nLocal2 = OsInputIsKeyDown(17) ? true : false;
    unsigned char nLocal3 = OsInputIsKeyDown(18) ? true : false;
    unsigned short nLocal4 = 0;
    int nLocal5;
    if (nLocal1)
    {
        nLocal5 = nLocal4 | 0x1000;
    }
    else
    {
        nLocal5 = nLocal4;
    }
    nLocal4 = *(unsigned short*)((char*)&nLocal5 + 0);
    int nLocal6;
    if (nLocal2)
    {
        nLocal6 = nLocal4 | 0x2000;
    }
    else
    {
        nLocal6 = nLocal4;
    }
    nLocal4 = *(unsigned short*)((char*)&nLocal6 + 0);
    int nLocal7;
    if (nLocal3)
    {
        nLocal7 = nLocal4 | 0x4000;
    }
    else
    {
        nLocal7 = nLocal4;
    }
    nLocal4 = *(unsigned short*)((char*)&nLocal7 + 0);
    if (nLocal4)
    {
        int nLocal8 = 0;
        for (; nLocal8 < 138; ++nLocal8)
        {
            void* pLocal9 = (Object_1404DA1B0*)g_000000014995E920 + nLocal8;
            if (sub_00000001404E4E60((Object_1404E4E60*)pLocal9, (Object_1404E4E60_1*)pArg1, nLocal4))
            {
                return sub_00000001404E46E0((Object_1404E46E0_1*)pLocal9, (Object_1404E46E0*)g_000000014995DC00, 0);
            }
        }
    }
    int nLocal10 = 0;
    for (; nLocal10 < 138; ++nLocal10)
    {
        Object_1404DA1B0_1* pLocal11 = (Object_1404DA1B0_1*)((Object_1404DA1B0*)g_000000014995E920 + nLocal10);
        if (sub_00000001404E4E60((Object_1404E4E60*)pLocal11, (Object_1404E4E60_1*)pArg1, 0))
        {
            if (sub_0000000140336690() && pLocal11->n00 != 5 && pLocal11->n00 != 57)
            {
                return false;
            }
            if (pArg1->n10 == 192 && nLocal2)
            {
                return false;
            }
            return sub_00000001404E46E0((Object_1404E46E0_1*)pLocal11, (Object_1404E46E0*)g_000000014995DC00, 0);
        }
    }
    int nLocal12 = 0;
    for (; nLocal12 < 19; ++nLocal12)
    {
        void* pLocal13 = (Object_1404DA1B0_3*)g_0000000149960450 + nLocal12;
        if (sub_00000001404E4E60((Object_1404E4E60*)pLocal13, (Object_1404E4E60_1*)pArg1, 0))
        {
            return sub_00000001404E46E0((Object_1404E46E0_1*)pLocal13, (Object_1404E46E0*)g_000000014995E280, 0);
        }
    }
    return false;
}

// 0x00000001404DA450
unsigned char sub_00000001404DA450(Object_1404DA450* pArg1)
{
    if (pArg1->n15)
        return 0;
    if (pArg1->n10 == 115 && OsInputIsKeyDown(18))
        return 1;
    return sub_00000001404DA1B0((Object_1404DA1B0_2*)pArg1);
}

// 0x00000001404DA4A0
unsigned char sub_00000001404DA4A0(Object_1404DA4A0* pArg1)
{
    bool nLocal1 = 0;
    unsigned char nLocal2 = sub_00000001404D5F00(pArg1->n10);
    int nLocal3 = 0;
    for (; nLocal3 < 138; ++nLocal3)
    {
        Object_1404DA4A0_2* pLocal4 = (Object_1404DA4A0_2*)((Object_1404DA4A0_1*)g_000000014995E920 + nLocal3);
        if (sub_00000001404E4E60((Object_1404E4E60*)pLocal4, (Object_1404E4E60_1*)pArg1, 0xF000) || (nLocal2 && sub_00000001404D64B0(pLocal4->n04, pArg1->n10)))
        {
            nLocal1 = sub_00000001404E4980((Object_1404E4980_1*)pLocal4, (Object_1404E4980*)g_000000014995DC00, 0) || nLocal1;
        }
    }
    return (unsigned char)nLocal1;
}

// 0x00000001404DA5A0
bool sub_00000001404DA5A0(int nArg1, int nArg2)
{
    unsigned short nLocal1 = CmdTblGetCmd(nArg1, nArg2);
    unsigned short nLocal2 = sub_00000001404D5E70(nLocal1);
    unsigned short nLocal3 = sub_00000001404D5E90(nLocal1);
    switch (nLocal2)
    {
    case 256:
        nLocal2 = 4;
        break;
    case 257:
        nLocal2 = 5;
        break;
    case 258:
        nLocal2 = 6;
    }
    return OsInputIsKeyDown(nLocal2) && (nLocal3 == 0xFFFF || OsInputIsKeyDown(nLocal3));
}

// 0x00000001404DC1B0
static void sub_00000001404DC1B0(Object_1404DC1B0* pArg1, unsigned char nArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    void* pLocal2;
    Object_1404DC1B0_1 tLocal1;
    sub_00000001404E0DF0(&tLocal1, sub_00000001404E2040(&pLocal2, pArg1));
    sub_00000001404E3510(&nArg2, pArg1->p10);
    sub_00000001404E2C00(&tLocal1);
}

// 0x00000001404DC2B0
static bool sub_00000001404DC2B0(Object_1404DC2B0* pArg1, unsigned char nArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_1404DC2B0_1 tLocal1;
    void* pLocal2;
    sub_00000001404E0E70(&tLocal1, sub_00000001404E2270(&pLocal2, pArg1));
    bool bLocal3 = sub_00000001404E3680(&nArg2, pArg1->p10);
    sub_00000001404E2C80(&tLocal1);
    return bLocal3;
}

// 0x00000001404DC330
static bool sub_00000001404DC330(Object_1404DC330* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_1404DC330_1 tLocal1;
    void* pLocal2;
    sub_00000001404E0CB0(&tLocal1, sub_00000001404E1EB0(&pLocal2, pArg1));
    bool bLocal3 = ((bool(*)(void*, void*))sub_00000001404E3700)(pArg2, pArg1->p10);
    sub_00000001404E2AC0(&tLocal1);
    return bLocal3;
}

// 0x00000001404DCB40
void* sub_00000001404DCB40(Object_1404DCB40* pArg1)
{
    return sub_00000001404E4530(&pArg1->n3A0);
}

// 0x00000001404DCF40
int sub_00000001404DCF40(void* pArg1, void* pArg2, Object_1404DCF40* pArg3, int nArg4)
{
    int nLocal1 = pArg3->n00 >> 26 & 3 ? 1 : (pArg3->n00 >> 24 & 3 ? 2 : 0);
    if (pArg3->n00 >> 30 & 1)
    {
        void* pLocal2 = sub_00000001404E0BB0(pArg2);
        void* pLocal3 = sub_00000001404E0BD0(pArg1);
        nLocal1 = sub_00000001404DF300(pLocal3, pLocal2, (Object_1404DF300_1*)pArg3, nArg4);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    while (sub_00000001404E2E10((unsigned short**)pArg1))
    {
        ((Bits32_31_1*)&pArg3->n00)->b = !(pArg3->n00 >> 26 & 3);
        unsigned int nLocal4 = pArg3->n00;
        unsigned char nLocal5;
        nLocal1 = sub_00000001437A3C60(((Object_1404DCF40_1*)sub_00000001404E3080(pArg1))->n00, &nLocal5, pArg3);
        if (nLocal1 == 3)
        {
            if (sub_00000001404E3220(nArg4, 1) != 1)
            {
                return 3;
            }
            void* pLocal6 = sub_00000001404E0BB0(pArg2);
            void* pLocal7 = sub_00000001404E0BD0(pArg1);
            nLocal1 = sub_00000001404DF300(pLocal7, pLocal6, (Object_1404DF300_1*)pArg3, nArg4);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        else
        {
            if (nLocal1 != 1 && !sub_00000001404E3B00(pArg2, nLocal5))
            {
                pArg3->n00 = nLocal4;
                return 2;
            }
            if (nLocal1 != 2)
            {
                sub_00000001404E3120(pArg1);
            }
        }
    }
    return nLocal1;
}

// 0x00000001404DD4C0
int sub_00000001404DD4C0(void* pArg1, void* pArg2, Object_1404DD4C0* pArg3, int nArg4)
{
    int nLocal1 = pArg3->n00 >> 26 & 3 ? 1 : (pArg3->n00 >> 24 & 3 ? 2 : 0);
    if (pArg3->n00 >> 30 & 1)
    {
        void* pLocal2 = sub_00000001404E0B90(pArg2);
        void* pLocal3 = sub_00000001404E0BE0(pArg1);
        nLocal1 = sub_00000001404DF660(pLocal3, pLocal2, pArg3, nArg4);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    while (sub_00000001404E2E50((int**)pArg1))
    {
        ((Bits32_31_1*)&pArg3->n00)->b = !(pArg3->n00 >> 26 & 3);
        unsigned int nLocal4 = pArg3->n00;
        unsigned char nLocal5;
        nLocal1 = sub_00000001437A3D00((unsigned int)(((Object_1404DD4C0_1*)sub_00000001404E30A0(pArg1))->n00), &nLocal5, pArg3);
        if (nLocal1 == 3)
        {
            if (sub_00000001404E3220(nArg4, 1) != 1)
            {
                return 3;
            }
            void* pLocal6 = sub_00000001404E0B90(pArg2);
            void* pLocal7 = sub_00000001404E0BE0(pArg1);
            nLocal1 = sub_00000001404DF660(pLocal7, pLocal6, pArg3, nArg4);
            if (nLocal1)
            {
                return nLocal1;
            }
        }
        else
        {
            if (nLocal1 != 1 && !sub_00000001404E32C0((Object_1404E32C0***)pArg2, nLocal5))
            {
                pArg3->n00 = nLocal4;
                return 2;
            }
            if (nLocal1 != 2)
            {
                sub_00000001404E3150(pArg1);
            }
        }
    }
    return nLocal1;
}

// 0x00000001404DF300
int sub_00000001404DF300(void* pArg1, void* pArg2, Object_1404DF300_1* pArg3, int nArg4)
{
    Object_1404DF300 tLocal1;
    tLocal1.n00 = 0xFFFD;
    bool nLocal2 = (pArg3->n00 >> 31 & 1) != 0;
    pArg3->n00 &= 0xBFFFFFFF;
    pArg3->n00 &= 0x7FFFFFFF;
    void* pLocal3 = sub_00000001404E0BB0(pArg2);
    Object_1404DF300_2 tLocal5;
    void* pLocal4 = sub_00000001404DCE80(&tLocal5, &tLocal1, (char*)(&tLocal1) + 4);
    int nLocal6 = sub_00000001404DEAC0(pLocal4, pLocal3, pArg3, nArg4);
    if (nLocal6)
    {
        if (nLocal6 != 3)
        {
            pArg3->n00 |= 0x40000000;
            ((Bits32_31_1*)&pArg3->n00)->b = nLocal2 != 0;
        }
        return nLocal6;
    }
    if (nLocal2)
    {
        sub_00000001404E3120(pArg1);
    }
    return 0;
}

// 0x00000001404E0AF0
void* sub_00000001404E0AF0(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3 * 10);
    return &((Object_1404E0AF0*)pArg1)[nArg3];
}

// 0x00000001404E0B50
void* sub_00000001404E0B50(void* pArg1, void* pArg2)
{
    return ((void*(*)(void*, void*, void*))sub_00000001404E0AF0)(pArg1, pArg2, (void*)138);
}

// 0x00000001404E1090
int sub_00000001404E1090(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, Object_1404E1090* pArg5, Object_1404E1090_1* pArg6, Object_1404E1090_2* pArg7, int nArg8)
{
    if (sub_00000001404E3220(nArg8, sub_00000001404E41B0(2, 8)) == 8)
    {
        if (!nArg4)
        {
            if (pArg5)
            {
                pArg5->p00 = 0;
            }
            if (pArg6)
            {
                pArg6->p00 = 0;
            }
            return pArg7->n00 >> 26 & 3 ? 1 : 2;
        }
        --nArg4;
    }
    void* pLocal1 = 0;
    unsigned long long nLocal2 = 0;
    int nLocal5;
    switch (sub_00000001404E3210(sub_00000001404E3220(nArg8, sub_00000001404E41B0(4, 2))))
    {
    case 0:
    default:
    {
            Object_1404E1090_3 tLocal3;
        sub_00000001404DCEC0(&tLocal3, pArg1, (short*)pArg1 + (nArg2));
            Object_1404E1090_4 tLocal4;
        sub_00000001404DCE40(&tLocal4, pArg3, (char*)pArg3 + nArg4);
        nLocal5 = sub_00000001404DDD00(&tLocal3, &tLocal4, pArg7, nArg8);
        pLocal1 = (void*)((long long)((char*)sub_00000001404E5860(&tLocal3) - (char*)pArg1) >> 1);
        nLocal2 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal4) - (char*)pArg3);
        break;
    }
    case 4:
    {
            void* pLocal6;
        sub_00000001404DCDE0(&pLocal6, pArg1);
            Object_1404E1090_5 tLocal7;
        sub_00000001404DCE40(&tLocal7, pArg3, (char*)pArg3 + nArg4);
        nLocal5 = sub_00000001404DD200(&pLocal6, &tLocal7, pArg7, nArg8);
        pLocal1 = (void*)((long long)((char*)sub_00000001404E5800(&pLocal6) - (char*)pArg1) >> 1);
        nLocal2 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal7) - (char*)pArg3);
        break;
    }
    case 2:
    {
            Object_1404E1090_6 tLocal8;
        sub_00000001404DCEC0(&tLocal8, pArg1, (short*)pArg1 + (nArg2));
            void* pLocal9;
        sub_00000001404E1E80(&pLocal9, &nLocal2);
        nLocal5 = sub_00000001404DDA40(&tLocal8, &pLocal9, pArg7, nArg8);
        pLocal1 = (void*)((long long)((char*)sub_00000001404E5860(&tLocal8) - (char*)pArg1) >> 1);
        break;
    }
    case 6:
    {
            void* pLocal10;
        sub_00000001404DCDE0(&pLocal10, pArg1);
            void* pLocal11;
        sub_00000001404E2070(&pLocal11, &nLocal2);
        nLocal5 = sub_00000001404DCF40(&pLocal10, &pLocal11, (Object_1404DCF40*)pArg7, nArg8);
        pLocal1 = (void*)((long long)((char*)sub_00000001404E5800(&pLocal10) - (char*)pArg1) >> 1);
    }
    }
    if (sub_00000001404E3220(nArg8, 8) == 8)
    {
        if (sub_00000001404E3220(nArg8, 2) != 2)
        {
            ((Object_1404E1090_7*)((char*)pArg3 + nLocal2))->n00 = 0;
        }
        ++nLocal2;
    }
    if (pArg5)
    {
        pArg5->p00 = (void*)nLocal2;
    }
    if (pArg6)
    {
        pArg6->p00 = pLocal1;
    }
    return nLocal5;
}

// 0x00000001404E1570
int sub_00000001404E1570(void* pArg1, void* pArg2, long long nArg3, long long nArg4, long long* pArg5, int nArg6)
{
    long long nLocal1;
    if (!pArg5)
        pArg5 = &nLocal1;
    int nLocal2;
    sub_00000001404E2980((int*)(&nLocal2));
    int nLocal3 = ((int(*)(void*, void*, void*, void*, void*, void*, void*, int))sub_00000001404E1090)(pArg1, pArg2, (void*)nArg3, (void*)nArg4, pArg5, nullptr, &nLocal2, nArg6);
    if (nLocal3 == 1)
    {
        nLocal3 = 3;
        if (sub_00000001404E3220(nArg6, 1) == 1)
        {
            int nLocal4 = 0xFFFD;
            nLocal3 = sub_00000001404E1BF0(&nLocal4, (void*)1, (void*)(nArg3 + *pArg5), (void*)(nArg4 - *pArg5), &nLocal1, nArg6);
            *pArg5 += nLocal1;
        }
    }
    return nLocal3;
}

// 0x00000001404E1710
int sub_00000001404E1710(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, Object_1404E1710* pArg5, Object_1404E1710_1* pArg6, Object_1404E1710_2* pArg7, int nArg8)
{
    if (sub_00000001404E3220(nArg8, sub_00000001404E41B0(2, 8)) == 8)
    {
        if (!nArg4)
        {
            if (pArg5)
            {
                pArg5->p00 = 0;
            }
            if (pArg6)
            {
                pArg6->p00 = 0;
            }
            return pArg7->n00 >> 26 & 3 ? 1 : 2;
        }
        --nArg4;
    }
    void* pLocal2 = 0;
    unsigned long long nLocal3 = 0;
    int nLocal1;
    switch (sub_00000001404E3210(sub_00000001404E3220(nArg8, sub_00000001404E41B0(4, 2))))
    {
    case 0:
    default:
    {
            Object_1404E1710_3 tLocal4;
        sub_00000001404DCF00(&tLocal4, pArg1, (int*)pArg1 + (nArg2));
            Object_1404E1710_4 tLocal5;
        sub_00000001404DCE40(&tLocal5, pArg3, (char*)pArg3 + nArg4);
        nLocal1 = sub_00000001404DE280(&tLocal4, &tLocal5, pArg7, nArg8);
        pLocal2 = (void*)((long long)((char*)sub_00000001404E5880(&tLocal4) - (char*)pArg1) >> 2);
        nLocal3 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal5) - (char*)pArg3);
        break;
    }
    case 4:
    {
            void* pLocal6;
        sub_00000001404DCE10(&pLocal6, pArg1);
            Object_1404E1710_5 tLocal7;
        sub_00000001404DCE40(&tLocal7, pArg3, (char*)pArg3 + nArg4);
        nLocal1 = sub_00000001404DD780(&pLocal6, &tLocal7, pArg7, nArg8);
        pLocal2 = (void*)((long long)((char*)sub_00000001404E5820(&pLocal6) - (char*)pArg1) >> 2);
        nLocal3 = (unsigned long long)((char*)sub_00000001404E5840(&tLocal7) - (char*)pArg3);
        break;
    }
    case 2:
    {
            Object_1404E1710_6 tLocal8;
        sub_00000001404DCF00(&tLocal8, pArg1, (int*)pArg1 + (nArg2));
            void* pLocal9;
        sub_00000001404E21D0(&pLocal9, &nLocal3);
        nLocal1 = sub_00000001404DDFC0(&tLocal8, &pLocal9, pArg7, nArg8);
        pLocal2 = (void*)((long long)((char*)sub_00000001404E5880(&tLocal8) - (char*)pArg1) >> 2);
        break;
    }
    case 6:
    {
            void* pLocal10;
        sub_00000001404DCE10(&pLocal10, pArg1);
            void* pLocal11;
        sub_00000001404E1E50(&pLocal11, &nLocal3);
        nLocal1 = sub_00000001404DD4C0(&pLocal10, &pLocal11, (Object_1404DD4C0*)pArg7, nArg8);
        pLocal2 = (void*)((long long)((char*)sub_00000001404E5820(&pLocal10) - (char*)pArg1) >> 2);
    }
    }
    if (sub_00000001404E3220(nArg8, 8) == 8)
    {
        if (sub_00000001404E3220(nArg8, 2) != 2)
        {
            ((Object_1404E1710_7*)((char*)pArg3 + nLocal3))->n00 = 0;
        }
        ++nLocal3;
    }
    if (pArg5)
    {
        pArg5->p00 = (void*)nLocal3;
    }
    if (pArg6)
    {
        pArg6->p00 = pLocal2;
    }
    return nLocal1;
}

// 0x00000001404E1F70
void* sub_00000001404E1F70(Object_1404E1F70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    return pArg1;
}

// 0x00000001404E2940
D2UnknownStrc* sub_00000001404E2940(D2UnknownStrc* pThis)
{
    pThis->n0 = 0x45;
    pThis->n4 = 0xFFFF;
    pThis->n6 = 1;
    return pThis;
}

// 0x00000001404E2980
void* sub_00000001404E2980(int* pArg1)
{
    *pArg1 &= -16777216;
    *pArg1 &= -50331649;
    *pArg1 &= -201326593;
    *pArg1 &= 0xCFFFFFFF;
    *pArg1 &= 0xBFFFFFFF;
    *pArg1 &= 0x7FFFFFFF;
    return pArg1;
}

// 0x00000001404E2E10
bool sub_00000001404E2E10(unsigned short** pArg1)
{
    return **pArg1 != 0;
}

// 0x00000001404E2E50
bool sub_00000001404E2E50(int** pArg1)
{
    return **pArg1 != 0;
}

// 0x00000001404E2F30
bool sub_00000001404E2F30(Object_1404E2F30* pArg1)
{
    return pArg1->p00 != pArg1->p08;
}

// 0x00000001404E3220
int sub_00000001404E3220(int nArg1, int nArg2)
{
    return nArg1 & nArg2;
}

// 0x00000001404E32C0
bool sub_00000001404E32C0(Object_1404E32C0*** pArg1, unsigned char nArg2)
{
    ++**pArg1;
    return true;
}

// 0x00000001404E3440
void sub_00000001404E3440(void* pArg1, ...)
{
    void* pLocal1 = (void*)3;
    sub_000000014034D200((D2DetailedAssertSite*)g_00000001499616A8, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001404E3510
static void sub_00000001404E3510(void* pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile(pArg2, g_000000014995E910, 0);
    sub_00000001404D83B0(pLocal1, g_000000014995FEE0, g_000000014995F400);
}

// 0x00000001404E3570
bool sub_00000001404E3570(void* pArg1, void* pArg2)
{
    return sub_00000001419FADD0(sub_0000000141999910(pArg2, g_000000014995E910, 0));
}

// 0x00000001404E3680
static bool sub_00000001404E3680(void* pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile((Object_141999A30_2*)pArg2, g_000000014995E910, 0);
    return pLocal1 && sub_00000001419FA800(pLocal1);
}

// 0x00000001404E3700
static void sub_00000001404E3700(Object_1404E3700* pArg1, Object_141999A30_2* pArg2)
{
    void* pLocal1 = *pArg1->p00 ? g_000000014995E8F8 : g_000000014995E900;
    bool bLocal2 = !*pArg1->p00 && !sub_0000000140336690();
    Object_1404E3700_1 tLocal3;
    sub_0000000140BCB050(&tLocal3, (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal3), *pArg1->p08, !*pArg1->p00 && !sub_0000000140336690() ? c_str((void*)&static_cast<const sub_0000000140F540B0_Value&>(By_E3700::sub_0000000140F540B0())) : gszEmptyAssertText, pLocal1);
    void* pLocal4 = ((void*(*)(Object_141999A30_2*, void*, unsigned char))GetSaveFile)(pArg2, &tLocal3, bLocal2);
    if (!pLocal4)
    {
        sub_0000000140BCB050(&tLocal3, (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal3), *pArg1->p08, nullptr, pLocal1);
        pLocal4 = ((void*(*)(Object_141999A30_2*, void*, unsigned char))GetSaveFile)(pArg2, &tLocal3, bLocal2);
        *pArg1->p10 = !*pArg1->p00 && !sub_0000000140336690() && pLocal4;
    }
    ((void(*)(void*, void*, void*))sub_00000001404D83B0)(pLocal4, g_000000014995E920, sub_00000001404D8250(*pArg1->p18));
}

// 0x00000001404E3BD0
void sub_00000001404E3BD0(Object_1404E3BD0** pArg1, ...)
{
    sub_00000001404DC0F0(g_0000000149961528, &(*pArg1)->n08);
}

// 0x00000001404E3CC0
bool sub_00000001404E3CC0(Object_1404E3CC0* pArg1, void* pArg2)
{
    sub_00000001404D82C0(sub_0000000141999910(pArg2, pArg1->p00, 0), g_000000014995E920);
    Object_1404E3CC0_1 tLocal1;
    Object_1404E3CC0_1* pLocal2 = &tLocal1;
    sub_0000000141999CF0(pArg2, sub_0000000140476AE0(pLocal2, pArg1->p08), 0);
    if (!*pArg1->p10 && !sub_0000000140336690())
    {
        void* pLocal3 = *pArg1->p20;
        void* pLocal4 = *pArg1->p18;
        void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(pArg1->p00);
        void* pLocal6 = pArg1->p00;
        sub_0000000140BCB050(pLocal6, pLocal5, pLocal4, nullptr, pLocal3);
        void* pLocal7 = GetSaveFile(pArg2, pArg1->p00, 1);
        if (pLocal7)
            return sub_00000001419FADD0(pLocal7);
    }
}

// 0x00000001404E3EC0
void sub_00000001404E3EC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141999910(pArg2, g_000000014995E910, 0);
    sub_00000001404E0B50(g_000000014995FEE0, g_000000014995E920);
    sub_00000001404D82C0(pLocal1, g_000000014995FEE0);
}

// 0x00000001404E3FF0
unsigned char sub_00000001404E3FF0(Object_1404E3FF0* pArg1, unsigned char nArg2)
{
    if (pArg1->p00 == pArg1->p08)
        return 0;
    *pArg1->p00 = nArg2;
    ++pArg1->p00;
    return 1;
}

// 0x00000001404E46E0
bool sub_00000001404E46E0(Object_1404E46E0_1* pArg1, Object_1404E46E0* pArg2, unsigned char nArg3)
{
    if (g_0000000149D60350 != 2 || pArg2[(unsigned long long)pArg1->n00].n11)
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("InputMessage", 12), D2UINameStrc("BindingDown", 11));
        UISystem::Broadcast(sub_00000001404DCD40(pLocal2, &pArg1->n00));
        sub_0000000140356B90(&tLocal1);
        if (sub_000000014158EA50())
        {
            pArg2[(unsigned long long)pArg1->n00].n12 = 1;
            return true;
        }
        else if (pArg2[(unsigned long long)pArg1->n00].p00 && (pArg2[(unsigned long long)pArg1->n00].n10 || nArg3 || !sub_0000000140336790()))
        {
            pArg2[(unsigned long long)pArg1->n00].n12 = 1;
            pArg2[(unsigned long long)pArg1->n00].p00();
            return true;
        }
    }
    return false;
}

// 0x00000001404E4980
bool sub_00000001404E4980(Object_1404E4980_1* pArg1, Object_1404E4980* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = pArg2[(unsigned long long)pArg1->n00].n12;
    pArg2[(unsigned long long)pArg1->n00].n12 = 0;
    if (g_0000000149D60350 != 2 || pArg2[(unsigned long long)pArg1->n00].n11)
    {
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("InputMessage", 12), D2UINameStrc("BindingUp", 9));
        UISystem::Broadcast(sub_00000001404DCD40(pLocal3, &pArg1->n00));
        sub_0000000140356B90(&tLocal2);
        if (sub_000000014158EA50())
            return true;
        else if (pArg2[(unsigned long long)pArg1->n00].p08 && nLocal1 && (pArg2[(unsigned long long)pArg1->n00].n10 || nArg3 || !sub_0000000140336790()))
        {
            pArg2[(unsigned long long)pArg1->n00].p08();
            return true;
        }
    }
    return false;
}

// 0x00000001404E4E60
bool sub_00000001404E4E60(Object_1404E4E60* pArg1, Object_1404E4E60_1* pArg2, unsigned short nArg3)
{
    bool nLocal1 = 0;
    switch ((unsigned int)pArg1->n06)
    {
    case 0:
    case 1:
    case 6:
    {
        unsigned short nLocal2 = sub_00000001404D5E70(pArg1->n04);
        unsigned short nLocal3 = sub_00000001404D5E90(pArg1->n04);
        nLocal1 = nLocal2 == pArg2->n10 && (sub_00000001404D63E0(nLocal3) & nArg3 || (nLocal3 == 0xFFFF && !nArg3) || nArg3 == 0xF000);
        break;
    }
    case 2:
    {
        nLocal1 = pArg1->n04 == pArg2->n10 && !pArg2->n19 && !pArg2->n18;
        break;
    }
    case 3:
    {
        nLocal1 = pArg1->n04 == pArg2->n10 && !pArg2->n19 && pArg2->n18;
        break;
    }
    case 4:
    {
        nLocal1 = pArg1->n04 == pArg2->n10 && pArg2->n19 && !pArg2->n18;
        break;
    }
    case 5:
    {
        nLocal1 = pArg1->n04 == pArg2->n10 && pArg2->n19 && pArg2->n18;
        break;
    }
    default:
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\CmdTbl.cpp"
        BC_ASSERT_HAND("Unknown command mapping type", (&c0 = *(const Reported*)pArg1), "\"Unknown command mapping type\"", "type", ((bool(*)(D2AssertSite*, const void*))sub_00000001404DC0F0), &c0.n06);
    }
    switch (pArg1->n06)
    {
    case 6:
    {
        nLocal1 = (bool)(unsigned char)(nLocal1 & OsInputIsKeyDown(17) == 1);
    }
    }
    return nLocal1 && pArg1->n00 != 0xFFFF && pArg1->n00 < 69 && pArg1->n00 <= 223;
}

// 0x00000001404E5250
void* sub_00000001404E5250(Object_1404E5250* pArg1)
{
    return &pArg1->n588;
}

// 0x00000001404E52C0
float sub_00000001404E52C0(Object_1404E52C0* pArg1)
{
    pArg1->n38 = 2;
    return sub_0000000143E32E70((void*)3);
}

// 0x00000001404E5950
bool sub_00000001404E5950(Object_1404E5950* pArg1)
{
    return pArg1->n08 == 0;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001404E5200
