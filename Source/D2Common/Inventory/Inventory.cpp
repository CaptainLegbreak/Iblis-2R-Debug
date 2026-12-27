// Source/D2Common/Inventory/Inventory.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 145 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <intrin.h>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/InventoryPrivate.h"

#define DEBUG_MAGIC_TAG 0x1020304
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define sGetInvData(h) ((InvData*)ItemGetInvDataEx(h, __FILE__, __LINE__))
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2ClientGlobalsStrc;
struct D2InventoryStrc;
struct D2ItemCellStrc;
struct D2ItemSpotStrc;
struct D2ItemsTable;
struct D2ItemsTxt;
struct GridInfo;
struct IAllocator;
struct InvData;
struct InvGrid;
struct Inventory;
struct ItemData_in6D7E0;
struct ItemData_in73050;
struct Object_140420460;
struct Object_1404C82D0;
struct Object_14095E090_1;
struct Object_1409F4B40;
struct Object_140A6A120;
struct Object_140A6A5A0;
struct Object_140A6A660;
struct Object_140A6A6A0;
struct Object_140A6A6A0_1;
struct Object_140A6A6A0_2;
struct Object_140A6A870_1;
struct Object_140A6A9A0;
struct Object_140A6AAC0;
struct Object_140A6AF80;
struct Object_140A6B060;
struct Object_140A6B1B0;
struct Object_140A6B1F0;
struct Object_140A6B210;
struct Object_140A6B210_1;
struct Object_140A6B9B0;
struct Object_140A6BD80;
struct Object_140A6C250;
struct Object_140A6C5F0;
struct Object_140A6C5F0_1;
struct Object_140A6C5F0_2;
struct Object_140A6C8B0;
struct Object_140A6C8B0_1;
struct Object_140A6CA10;
struct Object_140A6CD30;
struct Object_140A6CD30_1;
struct Object_140A6CF00;
struct Object_140A6CF00_1;
struct Object_140A6D0B0;
struct Object_140A6D0B0_1;
struct Object_140A6D500;
struct Object_140A6D500_1;
struct Object_140A6DA10;
struct Object_140A6DA10_1;
struct Object_140A6DDF0;
struct Object_140A6DDF0_1;
struct Object_140A6DDF0_inventory;
struct Object_140A6E210;
struct Object_140A6E210_1;
struct Object_140A6E520_2;
struct Object_140A6E520_3;
struct Object_140A6E520_4;
struct Object_140A6E520_5;
struct Object_140A6E520_6;
struct Object_140A6E520_7;
struct Object_140A6E520_8;
struct Object_140A6E520_9;
struct Object_140A6EA40;
struct Object_140A6EA40_1;
struct Object_140A6EA40_2;
struct Object_140A6EC70;
struct Object_140A6EC70_1;
struct Object_140A6EC70_2;
struct Object_140A6EC70_3;
struct Object_140A6F5A0;
struct Object_140A6F620;
struct Object_140A6F7B0;
struct Object_140A6F7B0_1;
struct Object_140A6F7B0_2;
struct Object_140A6FAD0;
struct Object_140A6FAD0_1;
struct Object_140A6FAD0_2;
struct Object_140A6FAD0_3;
struct Object_140A6FCE0;
struct Object_140A6FCE0_1;
struct Object_140A6FCE0_2;
struct Object_140A6FCE0_3;
struct Object_140A6FF90;
struct Object_140A6FF90_1;
struct Object_140A6FF90_2;
struct Object_140A70680;
struct Object_140A70730_1;
struct Object_140A70880_1;
struct Object_140A70AE0;
struct Object_140A70AE0_1;
struct Object_140A70BE0;
struct Object_140A70CA0_1;
struct Object_140A712A0;
struct Object_140A71510;
struct Object_140A71510_1;
struct Object_140A719C0;
struct Object_140A71B00;
struct Object_140A71E90;
struct Object_140A71E90_1;
struct Object_140A71E90_2;
struct Object_140A71E90_3;
struct Object_140A71E90_4;
struct Object_140A71E90_5;
struct Object_140A72100;
struct Object_140A72100_1;
struct Object_140A721C0;
struct Object_140A72320;
struct Object_140A725A0;
struct Object_140A72870;
struct Object_140A728E0;
struct Object_140A72950;
struct Object_140A729C0;
struct Object_140A72A20;
struct Object_140A72A20_1;
struct Object_140A72C10;
struct Object_140A72C10_1;
struct Object_140A72C10_2;
struct Object_140A72C10_3;
struct Object_140A73160;
struct Object_140A73160_1;
struct Object_140A73160_2;
struct Object_140A73160_3;
struct Object_140A73160_4;
struct Object_140A73650;
struct Object_140A73650_1;
struct Object_140A73650_2;
struct Object_140A73650_3;
struct Object_140A73880;
struct Object_140A73930;
struct Object_140A73A20;
struct Object_140A73A20_1;
struct Object_140A73A20_2;
struct Object_140A73A20_3;
struct Object_140A73A20_4;
struct Object_140A73FE0;
struct Object_140A73FE0_1;
struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_2;
struct Object_140A74310_3;
struct Object_140A74310_3_in6B630;
struct Object_140A74310_3_in6B9B0;
struct Object_140A74310_3_in6BD80;
struct Object_140A74310_3_in6C250;
struct Object_140A74310_3_in6D500;
struct Object_140A74310_3_in6DA10;
struct Object_140A74310_3_in6F7B0;
struct Object_140A74310_3_in77040;
struct Object_140A74310_4;
struct Object_140A74310_in6B630;
struct Object_140A74310_in6B9B0;
struct Object_140A74310_in6BD80;
struct Object_140A74310_in6C250;
struct Object_140A74310_in6D500;
struct Object_140A74310_in6DA10;
struct Object_140A74310_in6E330;
struct Object_140A74310_in6F7B0;
struct Object_140A74310_in75CB0;
struct Object_140A74310_in77040;
struct Object_140A74600;
struct Object_140A74600_1;
struct Object_140A74600_2;
struct Object_140A747A0;
struct Object_140A747A0_1;
struct Object_140A747A0_2;
struct Object_140A74910;
struct Object_140A74910_1;
struct Object_140A74910_2;
struct Object_140A74E40;
struct Object_140A74EC0;
struct Object_140A75290;
struct Object_140A75380;
struct Object_140A755B0;
struct Object_140A75910;
struct Object_140A75910_1;
struct Object_140A75CB0;
struct Object_140A75E30;
struct Object_140A760C0;
struct Object_140A760C0_1;
struct Object_140A760C0_2;
struct Object_140A76450;
struct Object_140A76C90;
struct Object_140A76C90_1;
struct Object_140A76C90_2;
struct Object_140A76C90_3;
struct Object_140A76C90_4;
struct Object_140A77040;
struct Object_140A77380;
struct Object_140A77380_1;
struct Object_140A77670;
struct Object_140A77670_1;
struct Object_140A7B010;
struct Object_140A7B010_1;
struct Object_140A7B130;
struct Object_140A7B580;
struct Object_140A7B580_1;
struct Object_140A7B800;
struct Object_140A7B850;
struct Object_140A7F770;
struct Object_140A7FD80;
struct Object_140A7FD80_1;
struct Object_140A7FFC0;
struct Object_140A803A0;
struct Object_140AEF0E0;
struct Object_140B10880;
struct Object_140C6BB50;
struct Tag_140A70CA0_pLocal10;
struct VerifySite;

enum class Byte : unsigned char {};
typedef struct D2InventoryStrc D2InventoryStrc;
typedef struct Object_140A71B00 Object_140A71B00;
typedef struct UNIT UNIT;

struct D2InventoryStrc
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0xC];
    UNIT* pFirstItem;                       // 0x10
    char _unk0x18[0x20];
    int n38;                                // 0x38
    UNIT* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    Object_140A70880_1* p50;                // 0x50
    Object_140A70880_1* p58;                // 0x58
    int n60;                                // 0x60
    Object_140A6A9A0* p68;                  // 0x68
    Object_140A6A9A0* p70;                  // 0x70
    int n78;                                // 0x78
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2ItemSpotStrc
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char n84[12];                           // 0x84
    int dwAltCode;                          // 0x90
    char _unk0x94[0x91];
    unsigned char n125;                     // 0x125
    char _unk0x126[0x6];
    unsigned char n12C;                     // 0x12C
    short nGemOffset;                       // 0x12E
    char _unk0x130[0x10];
    unsigned char n140;                     // 0x140
    unsigned char n141;                     // 0x141
    char _unk0x142[0x1];
    unsigned char bSpawnable;               // 0x143
    char _unk0x144[0x24];
    unsigned char an168[1];                 // 0x168
    char _unk0x169[0x21];
    unsigned char an18A[1];                 // 0x18A
    char _unk0x18B[0x29];
    unsigned char n1B4;                     // 0x1B4
    int n1B8;                               // 0x1B8
};
struct InvData { char _unk0x00[0x28]; UNIT* hNext; };
struct InvGrid
{
    UNIT* hFirst;                           // 0x00
};
struct Inventory
{
    unsigned int dwDebugMagicTag;           // 0x00
};
struct ItemData_in6D7E0
{
    char _unk0x00[0xA8];
    InvData tInvData;                       // 0xA8
};
struct ItemData_in73050
{
    char _unk0x00[0xA8];
    InvData tInvData;                       // 0xA8
};
struct Object_140A6A5A0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x38];
    int n48;                                // 0x48
};
struct Object_140A6A660
{
    int n00;                                // 0x00
    char _unk0x04[0x44];
    int n48;                                // 0x48
};
struct Object_140A6A6A0
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    void* p40;                              // 0x40
    char _unk0x48[0x8];
    Object_140A6A6A0_2* p50;                // 0x50
};
struct Object_140A6A6A0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140A6A6A0_2
{
    char _unk0x00[0x10];
    Object_140A6A6A0_2* p10;                // 0x10
};
struct Object_140A6A870_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    char _unk0x0B;
    int _unk0x0C;
    Object_140A6A870_1* p10;                // 0x10
};
struct Object_140A6A9A0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_140A6A9A0* p10;                  // 0x10
};
#pragma pack(push, 1)
struct Object_140A6AAC0
{
    char _unk0x00[0x9CF];
    E8 n9CF;                            // 0x9CF
    char _unk0x9D0[0x2CA];
    int nC9A;                           // 0xC9A
};
#pragma pack(pop)
struct Object_140A6AF80
{
    void* _unk0x00[4];
};
struct Object_140A6B060
{
    void* _unk0x00[3];
};
struct Object_140A6B1B0
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};
struct Object_140A6B1F0
{
    char _unk0x00[0xA];
    bool b0A;                               // 0x0A
};
struct Object_140A6B210
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x3C];
    int n4C;                                // 0x4C
};
struct Object_140A6B210_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    unsigned char n19;                      // 0x19
};
struct Object_140A6B9B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    UNIT** p18;                             // 0x18
};
struct Object_140A6BD80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    UNIT** p18;                             // 0x18
};
struct Object_140A6C250
{
    char _unk0x00[0x10];
    unsigned char bWidth;                   // 0x10
    unsigned char bHeight;                  // 0x11
    char _unk0x12[0x6];
    UNIT** p18;                             // 0x18
};
struct Object_140A6C5F0
{
    int n00;                            // 0x00
};
struct Object_140A6C5F0_1
{
    void* p00;                          // 0x00
};
struct Object_140A6C5F0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140A6C8B0
{
    int n00;                            // 0x00
};
struct Object_140A6C8B0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140A6CA10
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x34];
    int n38;                                // 0x38
};
struct Object_140A6CD30
{
    int n00;                            // 0x00
};
struct Object_140A6CD30_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140A6CF00
{
    int n00;                            // 0x00
};
struct Object_140A6CF00_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140A6D0B0
{
    int n00;                            // 0x00
};
struct Object_140A6D0B0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140A6D500
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct Object_140A6D500_1
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct Object_140A6DA10
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct Object_140A6DA10_1
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct Object_140A6DDF0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x11B];
};
struct Object_140A6DDF0_1
{
    char _unk0x00[0x18];
    UNIT** p18;                             // 0x18
};
struct Object_140A6DDF0_inventory
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4];
    UNIT* hUnit;                            // 0x08
};
struct Object_140A6E210
{
    int n00;                            // 0x00
};
struct Object_140A6E210_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140A6E520_2
{
    void* _unk0x00[1];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int _unk0x0C;
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    int _unk0x24;
};
struct Object_140A6E520_3
{
    unsigned int n00;                   // 0x00
};
struct Object_140A6E520_4
{
    void* _unk0x00[2];
};
struct Object_140A6E520_5
{
    long long _unk0x00[32];
};
struct Object_140A6E520_6
{
    long long _unk0x00[3];
};
struct Object_140A6E520_7
{
    void* _unk0x00[2];
};
struct Object_140A6E520_8
{
    int n00;                            // 0x00
};
struct Object_140A6E520_9
{
    int n00;                            // 0x00
};
struct Object_140A6EA40
{
    int n00;                            // 0x00
};
struct Object_140A6EA40_1
{
    long long _unk0x00[7];
};
struct Object_140A6EA40_2
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A6EC70
{
    int n00;                            // 0x00
};
struct Object_140A6EC70_1
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[35];
};
struct Object_140A6EC70_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140A6EC70_3
{
    int n00;                            // 0x00
};
struct Object_140A6F5A0
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    void* p18;                          // 0x18
};
struct Object_140A6F620
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
};
struct Object_140A6F7B0
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct Object_140A6F7B0_1
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct Object_140A6F7B0_2
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
struct Object_140A6FAD0
{
    int n00;                            // 0x00
};
struct Object_140A6FAD0_1
{
    void* p00;                          // 0x00
};
struct Object_140A6FAD0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140A6FAD0_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140A6FCE0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140A6FCE0_1
{
    void* p00;                          // 0x00
};
struct Object_140A6FCE0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140A6FCE0_3
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140A6FF90
{
    int n00;                            // 0x00
};
struct Object_140A6FF90_1
{
    void* p00;                          // 0x00
};
struct Object_140A6FF90_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140A70680
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x44];
    int n48;                                // 0x48
};
struct Object_140A70730_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140A70730_1* p10;                // 0x10
};
struct Object_140A70880_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140A70880_1* p10;                // 0x10
};
struct Object_140A70AE0
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4C];
    Object_140A70AE0_1* p50;                // 0x50
    void* p58;                              // 0x58
};
struct Object_140A70AE0_1
{
    char _unk0x00[0x10];
    Object_140A70AE0_1* p10;                // 0x10
};
struct Object_140A70BE0
{
    int n00;                            // 0x00
    char _unk0x04[0x5C];
    int n60;                            // 0x60
};
struct Object_140A70CA0_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_140A712A0
{
    void* _unk0x00[2];
};
struct Object_140A71510
{
    char _unk0x00[0x10];
};
struct Object_140A71510_1
{
    void* _unk0x00[2];
};
struct Object_140A719C0
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0xC];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
};
struct Object_140A71B00
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x16];
};
struct Object_140A71E90
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140A71E90_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140A71E90_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140A71E90_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140A71E90_4
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140A71E90_5
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140A72100
{
    long long _unk0x00[2];
};
struct Object_140A72100_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_140A721C0
{
    long long _unk0x00[2];
};
struct Object_140A72320
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140A725A0
{
    char _unk0x00[0x19];
    char c19;                               // 0x19
};
struct Object_140A72870
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140A728E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140A72950
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140A729C0
{
    int n00;                            // 0x00
};
struct Object_140A72A20
{
    char _unk0x00[0x1C8];
    int n1C8;                               // 0x1C8
};
struct Object_140A72A20_1
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
};
struct Object_140A72C10
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A72C10_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140A72C10_2
{
    void* _unk0x00[2];
};
struct Object_140A72C10_3
{
    void* _unk0x00[3];
};
struct Object_140A73160
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                  // 0x20
};
struct Object_140A73160_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};
struct Object_140A73160_2
{
    void* _unk0x00[3];
};
struct Object_140A73160_3
{
    char _unk0x00[0x18];
    char n18;                           // 0x18
    char _unk0x19[0xF];
    void* p28;                          // 0x28
};
struct Object_140A73160_4
{
    long long _unk0x00[64];
};
struct Object_140A73650
{
    void* hContainer;                       // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140A73650_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A73650_2
{
    void* hContainer;                       // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_140A73650_3
{
    void* hContainer;                       // 0x00
    void* p08;                              // 0x08
};
struct Object_140A73880
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void** p18;                             // 0x18
};
struct Object_140A73930
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void** p18;                             // 0x18
};
struct Object_140A73A20
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140A73A20_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};
struct Object_140A73A20_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x20];
    void* p28;                          // 0x28
};
struct Object_140A73A20_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};
struct Object_140A73A20_4
{
    void* p00;                          // 0x00
};
struct Object_140A73FE0
{
    Object_140A73FE0_1* p00;                // 0x00
    char _unk0x08[0x10];
    char c18;                               // 0x18
    unsigned char n19;                      // 0x19
};
struct Object_140A73FE0_1
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4];
    UNIT* hUnit;                            // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    UNIT* p40;                              // 0x40
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
};
struct Object_140A74310
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140A74310_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140A74310_2
{
    char _unk0x00[0x10];
    unsigned char bWidth;                   // 0x10
    unsigned char bHeight;                  // 0x11
    char _unk0x12[0x6];
    void* pGrid;                            // 0x18
};
struct Object_140A74310_3
{
    unsigned char bGridX;                   // 0x00
    unsigned char bGridY;                   // 0x01
};
struct Object_140A74310_3_in6B630
{
    char _unk0x00[0x18];
};
struct Object_140A74310_3_in6B9B0
{
    char _unk0x00[0x18];
};
struct Object_140A74310_3_in6BD80
{
    char _unk0x00[0x18];
};
struct Object_140A74310_3_in6C250
{
    char _unk0x00[0x18];
};
struct Object_140A74310_3_in6D500
{
    char _unk0x00[0x18];
};
struct Object_140A74310_3_in6DA10
{
    char _unk0x00[0x18];
};
struct Object_140A74310_3_in6F7B0
{
    char _unk0x00[0x18];
};
struct Object_140A74310_3_in77040
{
    char _unk0x00[0x18];
};
struct Object_140A74310_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void* p18;                              // 0x18
};
struct Object_140A74310_in6B630
{
    int dwDebugMagicTag;                    // 0x00
};
struct Object_140A74310_in6B9B0
{
    int dwDebugMagicTag;                    // 0x00
};
struct Object_140A74310_in6BD80
{
    int dwDebugMagicTag;                    // 0x00
};
struct Object_140A74310_in6C250
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x4];
    UNIT* hUnit;                            // 0x08
};
struct Object_140A74310_in6D500
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
};
struct Object_140A74310_in6DA10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
};
struct Object_140A74310_in6E330
{
    int dwDebugMagicTag;                    // 0x00
};
struct Object_140A74310_in6F7B0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
};
struct Object_140A74310_in75CB0
{
    int dwDebugMagicTag;                    // 0x00
};
struct Object_140A74310_in77040
{
    int dwDebugMagicTag;                    // 0x00
};
struct Object_140A74600
{
    D2InventoryStrc* p00;                   // 0x00
    void* p08;                              // 0x08
};
struct Object_140A74600_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A74600_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140A747A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};
struct Object_140A747A0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A747A0_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140A74910
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x3C];
    int n4C;                            // 0x4C
};
struct Object_140A74910_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x16];
};
struct Object_140A74910_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
};
struct Object_140A74E40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Object_140A74EC0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void** p18;                             // 0x18
};
struct Object_140A75290
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void** p18;                             // 0x18
};
struct Object_140A75380
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Object_140A755B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void** p18;                             // 0x18
};
struct Object_140A75910
{
    Object_140A75910_1* p00;                // 0x00
    char _unk0x08[0x10];
    char nInvPage;                          // 0x18
};
struct Object_140A75910_1
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x3C];
    UNIT* p40;                              // 0x40
};
struct Object_140A75CB0
{
    char _unk0x00[0x18];
    UNIT** p18;                             // 0x18
};
struct Object_140A75E30
{
    int dwDebugMagicTag;                    // 0x00
    char _unk0x04[0x34];
    int n38;                                // 0x38
};
struct Object_140A760C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A760C0_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0xC];
    int n90;                                // 0x90
    char _unk0x94[0x9A];
    short n12E;                             // 0x12E
    char _unk0x130[0x90];
};
struct Object_140A760C0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140A76450
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A76C90
{
    int n00;                            // 0x00
};
struct Object_140A76C90_1
{
    long long _unk0x00[3];
};
struct Object_140A76C90_2
{
    int n00;                            // 0x00
};
struct Object_140A76C90_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};
struct Object_140A76C90_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
    void* p18;                          // 0x18
};
struct Object_140A77040
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void** p18;                             // 0x18
};
struct Object_140A77380
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140A77380_1
{
    void* _unk0x00[2];
};
struct Object_140A77670
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140A77670_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140A7B010
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140A7B010_1
{
    Object_140A7B010* p00;              // 0x00
};
struct Object_140A7B130
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_140A7B580
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140A7B580_1
{
    short n00;                          // 0x00
};
struct Object_140A7B800
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A7B850
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140A7F770
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140A7FD80
{
    char _unk0x00[0x20];
};
struct Object_140A7FD80_1
{
    Object_140A7FD80* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140A7FFC0
{
    short* p00;                             // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140A803A0
{
    void* _unk0x00[3];
};
struct Tag_140A70CA0_pLocal10 { short n00; short n02; short n04; };
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
struct sub_0000000140A6AC50_Record
{
    char _unk0x00[0x09];
    unsigned char nField09;                          // +0x09
};

extern char gtDefaultGrid[];   // 0x00000001499A4C20
// iblis: differs this file reads it as another type
extern char g_00000001499A4C38[];   // 0x00000001499A4C38
extern char g_00000001499A92F8[];   // 0x00000001499A92F8
extern unsigned char g_0000000145CE19F2;   // 0x0000000145CE19F2
extern char g_0000000145CE19F6[];   // 0x0000000145CE19F6
extern Object_140A760C0_2 g_00000001499A4C50[];   // 0x00000001499A4C50
extern int g_0000000149E92080;   // 0x0000000149E92080
extern Object_140A760C0 g_0000000149E92090[];   // 0x0000000149E92090
extern int g_0000000149E92A24;   // 0x0000000149E92A24


D2InventoryStrc* UNITS_GetInventory(UNIT*, void*, int);   // 0x00000001409F4B40
// iblis: differs the caller's types
void* sub_0000000140A6A870(D2InventoryStrc* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6);   // 0x0000000140A6A870
int sub_0000000140A6A9A0(D2InventoryStrc* pArg1, int nArg2);   // 0x0000000140A6A9A0
void* INVENTORY_GetSecondaryWeapon(D2InventoryStrc* hInventory);   // 0x0000000140A6CBA0
void Inventory_SetContainer(D2InventoryStrc* pArg1, UNIT* pArg2);   // 0x0000000140A6D250
void* INVENTORYGetHandItem(D2InventoryStrc* hInventory);   // 0x0000000140A6D450
int sub_0000000140A6F3A0(D2InventoryStrc* hInventory);   // 0x0000000140A6F3A0
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc* pInventory);   // 0x0000000140A6F520
int INVENTORY_GetItemCount(D2InventoryStrc* hInventory);   // 0x0000000140A6F700
void INVENTORY_SetOwnerId(D2InventoryStrc* hInventory, int nArg2);   // 0x0000000140A705D0
void INVENTORY_CreateCorpseForPlayer(D2InventoryStrc* hInventory, int nArg2, int nArg3, int nArg4);   // 0x0000000140A70730
int sub_0000000140A70880(D2InventoryStrc* hInventory, int nArg2, int nArg3);   // 0x0000000140A70880
void* INVENTORY_GetFirstCorpse(D2InventoryStrc* hInventory);   // 0x0000000140A70A30

static void* ItemGetInvDataEx(UNIT* hItem, void* pArg2, int nArg3);
static void sub_0000000140A73160(void* hInventory, void* pArg2, int nArg3);
static void sub_0000000140A73650(void* pArg1, Object_140A73650_1* pArg2);
static int sub_0000000140A73880(Object_140A73880* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5);
static void sub_0000000140A73930(Object_140A73930* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6);
static void sub_0000000140A73A20(void* pArg1, Object_140A73A20_1* pArg2, int nArg3);
static void* sInventoryGetGrid(Object_140A74310* pArg1, Object_140A74310_1* pArg2, Object_140A74310_3* pGridStats);
static void Inventory_InsertItemIntoList(D2InventoryStrc* pArg1, void* pArg2);
static void sub_0000000140A747A0(void* pArg1, Object_140A747A0_1* pArg2, void* pArg3);
static int sub_0000000140A74910(void* hInventory, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int sub_0000000140A74E40(Object_140A74E40* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5);
static unsigned char sub_0000000140A74EC0(Object_140A74EC0* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5);
static int sub_0000000140A75130(Object_140A74EC0* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5);
static int sub_0000000140A75290(Object_140A75290* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5);
static int sub_0000000140A75380(Object_140A75380* pInventory, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6);
int sub_0000000140A75450(Object_140A74EC0* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5);
int sub_0000000140A755B0(Object_140A755B0* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5);
static void sub_0000000140A75910(Object_140A75910_1* pInventory, UNIT* pArg2, int page, int nArg4, int nArg5);
static int sub_0000000140A75B90(void* hInventory, void* pArg2, int nArg3);
static void sub_0000000140A76040(UNIT* pArg1, void* pArg2);
static void INVENTORY_InitializeComponentArray(unsigned char nArg1);
static int INVENTORY_FindComponentArrayIndex(unsigned char nArg1, int nArg2, int nArg3);
static void INVENTORY_SetBowHandComponents(UNIT* hUnit, unsigned char* anComponents, unsigned char* anColors, UNIT* hItem);
static void INVENTORY_FillItemComponentGfxInfo(UNIT* pArg1, unsigned char* pArg2, unsigned char* pArg3, UNIT* pArg4);
static int sub_0000000140A76A70(void* pArg1, int nArg2, void* pArg3, void* pArg4);
static int sub_0000000140A76AC0(UNIT* pArg1, int nArg2, int nArg3, UNIT* pArg4, UNIT* pArg5, void* pArg6, void* pArg7, int nArg8);
static int sub_0000000140A76C90(void* hInventory, void* pArg2);
static int sub_0000000140A77040(UNIT* pArg1, void* pArg2, Object_140A74310* hInventory);
static int sub_0000000140A772D0(void* pArg1, void* pArg2, void* pArg3);
static int sub_0000000140A77380(int nArg1, unsigned int nArg2, unsigned int nArg3, Object_140A77380* pArg4, void* pArg5);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140A6A5A0
void* sub_0000000140A6A5A0(UNIT* pArg1)
{
    sub_0000000140A803A0(sub_0000000140A04A20(&pArg1->n90));
    void* pLocal1 = sub_0000000140A04A10(&pArg1->n90);
    void* pLocal2 = sub_0000000140A6A660();
    sub_00000001404AD310(pLocal1, pLocal2);
    Object_140A6A5A0* pLocal3 = (Object_140A6A5A0*)sub_0000000140A09B20(sub_0000000140A04A10(&pArg1->n90));
    pLocal3->p08 = pArg1;
    pLocal3->n48 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 542);
    return pLocal3;
}

// 0x0000000140A6A660
void* sub_0000000140A6A660()
{
    Object_140A6A660* pLocal1 = (Object_140A6A660*)sub_0000000140A7B130(sub_0000000141A00380());
    pLocal1->n00 = 0x1020304;
    pLocal1->n48 = -1;
    return pLocal1;
}

// 0x0000000140A6A6A0
void sub_0000000140A6A6A0(Object_140A6A6A0* pArg1)
{
    if (!pArg1)
        return;
    Object_140A6A6A0* pInventory = pArg1;
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    if (pInventory->p40)
        ItemRemoveFromInventory((UNIT*)(pInventory->p40), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 575);
    while (pInventory->p10)
    {
        ItemRemoveFromInventory((UNIT*)(pInventory->p10), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 580);
    }
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000140A80510(&pInventory->n20); ++nLocal1)
    {
        void* pLocal2 = &pInventory->n20;
        Object_140A6A6A0_1* pLocal3 = (Object_140A6A6A0_1*)sub_0000000140A7B8F0(pLocal2, (void*)nLocal1);
        if (pLocal3->p18)
        {
            void* pLocal4 = sub_0000000141A00380();
            void* pLocal5 = pLocal3->p18;
            sub_0000000140A7AFC0(pLocal4, pLocal5);
        }
    }
    sub_0000000140A7FDC0(&pInventory->n20);
    Object_140A6A6A0_2* pLocal6 = pInventory->p50;
    while (pLocal6)
    {
        Object_140A6A6A0_2* pLocal7 = pLocal6->p10;
        void* pLocal8 = sub_0000000141A00380();
        sub_0000000140A7ADE0(pLocal8, pLocal6);
        pLocal6 = pLocal7;
    }
    void* pLocal9 = sub_0000000141A00380();
    sub_0000000140A7AF30(pLocal9, pArg1);
}

// 0x0000000140A6A870
void* sub_0000000140A6A870(D2InventoryStrc* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    void* stash = sub_0000000140A6AB90(pArg1, nArg2);
#line 923 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    if (!BC_VERIFIED(!stash, "!stash"))
        return nullptr;
    Object_140A6A870_1* pLocal1 = (Object_140A6A870_1*)sub_0000000140A7B0A0(sub_0000000141A00380());
    Object_140A6A870_1 tLocal2;
    tLocal2.n00 = nArg2;
    tLocal2.n04 = nArg3;
    tLocal2.n08 = nArg4;
    tLocal2.n09 = nArg5;
    tLocal2.n0A = nArg6;
    tLocal2.p10 = nullptr;
    *pLocal1 = tLocal2;
    if ((*(Object_140A6A870_1**)&pArg1->p70))
        (*(Object_140A6A870_1**)&pArg1->p70)->p10 = pLocal1;
    else
        (*(Object_140A6A870_1**)&pArg1->p68) = pLocal1;
    (*(Object_140A6A870_1**)&pArg1->p70) = pLocal1;
    ++pArg1->n78;
    return pLocal1;
}

// 0x0000000140A6A9A0
int sub_0000000140A6A9A0(D2InventoryStrc* pArg1, int nArg2)
{
    Object_140A6A9A0* pLocal1 = (Object_140A6A9A0*)sub_0000000140A6AB50(pArg1);
    Object_140A6A9A0* pLocal2 = pLocal1;
    for (; pLocal1 && pLocal1->n00 != nArg2; pLocal2 = pLocal1, pLocal1 = (Object_140A6A9A0*)sub_0000000140A6AB70(pLocal1))
    {
    }
    if (!pLocal1)
        return 0;
    if (pLocal1 == pArg1->p68)
        pArg1->p68 = pArg1->p68->p10;
    if (pLocal1 == pArg1->p70)
        pArg1->p70 = pLocal2 != pLocal1 ? pLocal2 : nullptr;
    pLocal2->p10 = pLocal1->p10;
    --pArg1->n78;
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140A7AE70(pLocal3, pLocal1);
    return 1;
}

// 0x0000000140A6AAC0
int sub_0000000140A6AAC0(void* pArg1)
{
    int nLocal1 = 3;
    int nLocal2 = ((Object_140A6AAC0*)GetGlobalInitParams())->nC9A;
    if (nLocal2 > 0)
    {
        nLocal1 += sub_0000000140571070(nLocal2);
    }
    int nLocal3 = 0;
    nLocal3 = sub_0000000143C65B80();
    int nLocal4 = 0;
    if (((Object_140A6AAC0*)GetGlobalInitParams())->n9CF == (E8)3)
    {
        nLocal4 = 2;
    }
    return nLocal1 + nLocal3 + nLocal4;
}

// 0x0000000140A6AB90
void* sub_0000000140A6AB90(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140A6AB50(pArg1);
    while (pLocal1 && SharedInventoryGetProxyUnitId((int*)pLocal1) != nArg2)
    {
        pLocal1 = sub_0000000140A6AB70(pLocal1);
    }
    return pLocal1;
}

// 0x0000000140A6ABF0
int SharedInventoryGetProxyUnitId(int* pArg1)
{
    return *pArg1;
}

// 0x0000000140A6AC50
unsigned char sub_0000000140A6AC50(const sub_0000000140A6AC50_Record* pRecord)
{
    return pRecord->nField09;
}

// 0x0000000140A6AC90
int sub_0000000140A6AC90(void* pArg1)
{
    return !sub_0000000140A6AC30(pArg1) && !SharedInventoryIsAdvancedTab((Object_140A6B1B0*)pArg1) ? 1 : 0;
}

// 0x0000000140A6ACE0
int sub_0000000140A6ACE0(void* pArg1)
{
    return sub_0000000140A6AC30(pArg1) && !SharedInventoryIsAdvancedTab((Object_140A6B1B0*)pArg1);
}

// 0x0000000140A6AD30
int sub_0000000140A6AD30(void* pArg1)
{
    if (sub_0000000140336860())
    {
        void* pLocal1 = sub_0000000140A6AB50(pArg1);
        while (pLocal1)
        {
            if (sub_0000000140A6ACE0(pLocal1))
            {
                int nLocal2 = SharedInventoryGetProxyUnitId((int*)pLocal1);
                UNIT* pLocal3 = nLocal2 != 0 ? (UNIT*)UnitGetFromId(nLocal2, 0) : nullptr;
                if (pLocal3)
                {
                    D2InventoryStrc* pLocal4 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x437);
                    UNIT* pLocal5 = pLocal4 ? INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4) : nullptr;
                    if (pLocal5)
                        return 1;
                    int nLocal6 = StatsGetCurrentStat(pLocal3, 15, 0);
                    if (nLocal6 > 0)
                        return 1;
                }
            }
            pLocal1 = sub_0000000140A6AB70(pLocal1);
        }
    }
    return 0;
}

// 0x0000000140A6AE60
int sub_0000000140A6AE60(void* pArg1)
{
    if (sub_0000000140336860())
    {
        Object_140A6B1B0* pLocal1 = (Object_140A6B1B0*)sub_0000000140A6AB50(pArg1);
        while (pLocal1)
        {
            if (SharedInventoryIsAdvancedTab(pLocal1) && sub_0000000140A6AC30(pLocal1))
            {
                int nLocal2 = SharedInventoryGetProxyUnitId((int*)pLocal1);
                UNIT* pLocal3 = nLocal2 != 0 ? (UNIT*)UnitGetFromId(nLocal2, 0) : nullptr;
                if (pLocal3)
                {
                    D2InventoryStrc* pLocal4 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x460);
                    for (UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4); pLocal5; pLocal5 = (UNIT*)ItemGetNextItem(pLocal5))
                    {
                        if (sub_0000000140C6BB50((Object_140C6BB50*)pLocal5) > 0)
                            return 1;
                    }
                }
            }
            pLocal1 = (Object_140A6B1B0*)sub_0000000140A6AB70(pLocal1);
        }
    }
    return 0;
}

// 0x0000000140A6AF80
void* sub_0000000140A6AF80(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140A6AF80 tLocal1;
    sub_000000014074B750(&tLocal1);
    if (sub_0000000140336860())
    {
        sub_0000000140A80220(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140A6AAC0(pArg3));
        for (void* pLocal2 = sub_0000000140A6AB50(pArg2); pLocal2 && (unsigned long long)sub_000000014074C6D0(&tLocal1) < (unsigned long long)(unsigned int)sub_0000000140A6AAC0(pArg3); pLocal2 = sub_0000000140A6AB70(pLocal2))
        {
            if (sub_0000000140A6AC90(pLocal2))
                sub_0000000140A800F0(&tLocal1, &pLocal2);
        }
    }
    sub_000000014074B6F0(pArg1, &tLocal1);
    sub_000000014074B9E0(&tLocal1);
    return pArg1;
}

// 0x0000000140A6B060
void* sub_0000000140A6B060(void* pArg1, void* pArg2)
{
    Object_140A6B060 tLocal1;
    sub_000000014074B750(&tLocal1);
    if (sub_0000000140336860() && sub_0000000140A6AD30(pArg2))
    {
        sub_0000000140A80220(&tLocal1, sub_0000000140A6B120(pArg2));
        for (void* pLocal2 = sub_0000000140A6AB50(pArg2); pLocal2; pLocal2 = sub_0000000140A6AB70(pLocal2))
        {
            if (sub_0000000140A6ACE0(pLocal2))
                sub_0000000140A800F0(&tLocal1, &pLocal2);
        }
    }
    sub_000000014074B6F0(pArg1, &tLocal1);
    sub_000000014074B9E0(&tLocal1);
    return pArg1;
}

// 0x0000000140A6B120
void* sub_0000000140A6B120(void* pArg1)
{
    unsigned long long nLocal1 = 0;
    if (sub_0000000140336860() && sub_0000000140A6AD30(pArg1))
    {
        void* pLocal2 = sub_0000000140A6AB50(pArg1);
        for (; pLocal2; pLocal2 = sub_0000000140A6AB70(pLocal2))
        {
            if (sub_0000000140A6ACE0(pLocal2))
            {
                ++nLocal1;
            }
        }
    }
    return (void*)nLocal1;
}

// 0x0000000140A6B1B0
int SharedInventoryIsAdvancedTab(Object_140A6B1B0* pArg1)
{
    return Byte(pArg1->n0A) == Byte(1) ? 1 : 0;
}

// 0x0000000140A6B1F0
bool sub_0000000140A6B1F0(Object_140A6B1F0* pArg1)
{
    return pArg1->b0A;
}

// 0x0000000140A6B210
int Inventory_RemoveItem(Object_140A6B210* hInventory, UNIT* hItem, int nArg3)
{
#line 1211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A6B210* pInventory = hInventory;
#line 1217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    if (!pInventory->p08)
        return 1;
#line 1227 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!StatsGetState(pInventory->p08, 209) && UnitGetType(pInventory->p08) != 4)
        return 1;
    Object_140A6B210_1* pInvData = (Object_140A6B210_1*)ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x4D6);
#line 1239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return 0;
    ItemRemoveFromInventory(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x4DE);
    Inventory_InsertItemIntoList((D2InventoryStrc*)pInventory, hItem);
    if (!sub_0000000140A406E0(hItem))
    {
        UNITS_SetXForStaticUnit(hItem, pInventory->n4C);
        UNITS_SetYForStaticUnit(hItem, 0);
    }
    pInvData->n18 = 0;
    pInvData->n19 = 1;
    ++pInventory->n4C;
    ItemSetOwnerGUID(hItem, -1);
    return 1;
}

// 0x0000000140A6B450
int INVENTORYHasItemTest(void* hInventory, void* pArg2)
{
#line 611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    void** pInvData = (void**)ItemGetInvDataEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 617);
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return 0;
    if (*pInvData != hInventory)
        return 0;
    return 1;
}

// 0x0000000140A6B520
void* sub_0000000140A6B520(void* hInventory, UNIT* hItem)
{
#line 637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem);
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return nullptr;
    if (!INVENTORYHasItemTest(hInventory, hItem))
        return nullptr;
    ItemRemoveFromInventory(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 654);
    return hItem;
}

// 0x0000000140A6B630
int INVENTORY_GetFreePosition(Object_140A74310* pArg1, UNIT* hItem, int nArg3, void* pArg4, void* pArg5, unsigned char nArg6)
{
    Object_140A74310_in6B630* pInventory = ((Object_140A74310_in6B630*)pArg1);
#line 1643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory);
    if (!pInventory)
        return 0;
#line 1648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 1654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    void* pInvData = ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x67B);
#line 1660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return 0;
    unsigned char bWidth;
    unsigned char bHeight;
    ITEMS_GetDimensions(hItem, &bWidth, &bHeight, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0x683);
#line 1668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(bWidth > 0 && bHeight > 0);
    if (bWidth <= 0 || bHeight <= 0)
        return 0;
    Object_140A74310_3_in6B630 tLocal1;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)hItem), nArg3, 0, &tLocal1);
    int nLocal2 = nArg6 + 2;
    void* pLocal3 = sInventoryGetGrid((Object_140A74310*)pInventory, (Object_140A74310_1*)(long long)nLocal2, (Object_140A74310_3*)(&tLocal1));
    if (!pLocal3)
        return 0;
    if (bHeight == 1)
        return sub_0000000140A75380((Object_140A75380*)pInventory, pLocal3, pArg4, pArg5, bWidth, bHeight);
    else if (bHeight == 3 && bWidth <= 2)
        return sub_0000000140A756A0(pInventory, pLocal3, pArg4, pArg5, bWidth, bHeight);
    else if (bHeight == 2 && bWidth == 2)
        return sub_0000000140A75770(pInventory, pLocal3, pArg4, pArg5, bWidth, bHeight);
    else
        return sub_0000000140A75840(pInventory, pLocal3, pArg4, pArg5, bWidth, bHeight);
}

// 0x0000000140A6B9B0
int INVENTORY_CanItemBePlaced(Object_140A74310* hInventory, UNIT* hItem, int nArg3, int nArg4, int nArg5, UNIT** pArg6, int* pArg7, unsigned char nArg8)
{
    *pArg7 = 0;
#line 1763 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!((Object_140A74310_in6B9B0*)hInventory))
        return 0;
    Object_140A74310_in6B9B0* pInventory = ((Object_140A74310_in6B9B0*)hInventory);
#line 1774 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 1780 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (nArg8 == 255)
        return 0;
    if (nArg3 < 0 || nArg4 < 0)
        return 0;
    unsigned char bWidth;
    unsigned char bHeight;
    ITEMS_GetDimensions(hItem, &bWidth, &bHeight, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0x705);
#line 1798 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(bWidth > 0 && bHeight > 0);
    if (bWidth <= 0 || bHeight <= 0)
        return 0;
    Object_140A74310_3_in6B9B0 tLocal1;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)hItem), nArg5, 0, &tLocal1);
    int nLocal2 = nArg8 + 2;
    Object_140A6B9B0* pLocal3 = (Object_140A6B9B0*)sInventoryGetGrid((Object_140A74310*)pInventory, (Object_140A74310_1*)(long long)nLocal2, (Object_140A74310_3*)(&tLocal1));
    if (!pLocal3)
        return 0;
    int nLocal4 = 1;
    for (int nLocal5 = nArg4; nLocal5 < nArg4 + bHeight; ++nLocal5)
    {
        if (nLocal5 >= pLocal3->n11)
        {
            nLocal4 = 0;
            break;
        }
        for (int nLocal6 = nArg3; nLocal6 < nArg3 + bWidth; ++nLocal6)
        {
            if (nLocal6 >= pLocal3->n10)
            {
                nLocal4 = 0;
                break;
            }
            UNIT* pLocal7 = pLocal3->p18[nLocal5 * pLocal3->n10 + nLocal6];
            if (pLocal7)
            {
                sub_0000000140A75910((Object_140A75910_1*)pInventory, pLocal7, nLocal2, nLocal6, nLocal5);
                nLocal4 = 0;
                int nLocal8 = 0;
                if (pArg6[0] == pLocal7)
                {
                    nLocal8 = 1;
                    break;
                }
                if (nLocal8 == 0)
                {
                    pArg6[0] = pLocal7;
                    ++*pArg7;
                }
            }
        }
    }
    return nLocal4;
}

// 0x0000000140A6BD80
int INVENTORY_CanItemsBeExchanged(Object_140A74310* hInventory, UNIT* hItem, int nArg3, int nArg4, int nArg5, UNIT** pArg6, unsigned char nArg7, int nArg8)
{
#line 1863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!((Object_140A74310_in6BD80*)hInventory))
        return 0;
    Object_140A74310_in6BD80* pInventory = ((Object_140A74310_in6BD80*)hInventory);
#line 1874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 1880 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (nArg7 == 255)
        return 0;
    if (nArg3 < 0 || nArg4 < 0)
        return 0;
    unsigned char bWidth;
    unsigned char bHeight;
    ITEMS_GetDimensions(hItem, &bWidth, &bHeight, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0x769);
#line 1898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(bWidth > 0 && bHeight > 0);
    if (bWidth <= 0 || bHeight <= 0)
        return 0;
    Object_140A74310_3_in6BD80 tLocal1;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)hItem), nArg5, 0, &tLocal1);
    int nLocal2 = nArg7 + 2;
    Object_140A6BD80* pLocal3 = (Object_140A6BD80*)sInventoryGetGrid((Object_140A74310*)pInventory, (Object_140A74310_1*)(long long)nLocal2, (Object_140A74310_3*)(&tLocal1));
    if (!pLocal3)
        return 0;
    if (nArg4 + bHeight > pLocal3->n11 || nArg3 + bWidth > pLocal3->n10)
        return 0;
    UNIT* pLocal4 = nullptr;
    int nLocal5 = 0;
    for (int nLocal6 = nArg4; nLocal6 < nArg4 + bHeight; ++nLocal6)
    {
        for (int nLocal7 = nArg3; nLocal7 < nArg3 + bWidth; ++nLocal7)
        {
            UNIT* pLocal8 = pLocal3->p18[nLocal6 * pLocal3->n10 + nLocal7];
            if (pLocal8)
            {
                sub_0000000140A75910((Object_140A75910_1*)pInventory, pLocal8, nLocal2, nLocal7, nLocal6);
                *pArg6 = pLocal8;
                int nLocal9 = UnitGetClassEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x78C);
                unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)hItem);
                D2ItemsTxt* pLocal11 = DataTables_GetItemsTxt(nLocal10, nLocal9);
                if (nArg8 != 0 && pLocal11->n80 == 0x20786F62)
                    return 0;
                if (pLocal8 != pLocal4)
                {
                    pLocal4 = pLocal8;
                    ++nLocal5;
                }
            }
        }
    }
    if (nLocal5 > 1)
    {
        *pArg6 = nullptr;
        return 0;
    }
    return 1;
}

// 0x0000000140A6C1A0
int INVENTORY_PlaceItemAtInventoryPage(void* hInventory, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7)
{
#line 1980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    int nLocal1 = nArg7 + 2;
    return ((int(*)(void*, void*, int, int, int, int, int))sub_0000000140A74910)(hInventory, pArg2, nArg3, nArg4, nLocal1, nArg5, nArg6);
}

// 0x0000000140A6C250
void* sub_0000000140A6C250(Object_140A74310* hInventory, int x, int y, int* pArg4, int* pArg5, int nArg6, unsigned char nArg7)
{
#line 2006 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!((Object_140A74310_in6C250*)hInventory))
        return nullptr;
    Object_140A74310_in6C250* pInventory = ((Object_140A74310_in6C250*)hInventory);
#line 2017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return nullptr;
#line 2025 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->hUnit);
    Object_140A74310_3_in6C250 tLocal1;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pInventory->hUnit), nArg6, 0, &tLocal1);
    int nLocal2 = nArg7 + 2;
    Object_140A6C250* pPage = (Object_140A6C250*)sInventoryGetGrid((Object_140A74310*)pInventory, (Object_140A74310_1*)(long long)nLocal2, (Object_140A74310_3*)(&tLocal1));
    if (!pPage)
        return nullptr;
#line 2035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(x >= 0 && x < pPage->bWidth);
#line 2036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(y >= 0 && y < pPage->bHeight);
    if (x < 0 || x > pPage->bWidth || y < 0 || y > pPage->bHeight)
        return nullptr;
    UNIT* pLocal3 = pPage->p18[y * pPage->bWidth + x];
    if (!pLocal3)
        return nullptr;
    sub_0000000140A75910((Object_140A75910_1*)pInventory, pLocal3, nLocal2, x, y);
    *pArg4 = UnitGetGameX(pLocal3);
    *pArg5 = UnitGetGameY(pLocal3);
    return pLocal3;
}

// 0x0000000140A6C510
int sub_0000000140A6C510(void* hInventory, void* pArg2, int nArg3)
{
#line 2060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
#line 2070 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < 13, "eLocation >= 0 && eLocation < NUM_TOTAL_INVBODYLOCS");
    if (nArg3 < 0 || nArg3 >= 13)
    {
        return 0;
    }
    return ((int(*)(void*, void*, int, int, int, int, int))sub_0000000140A74910)(hInventory, pArg2, nArg3, 0, 0, 0, 0);
}

// 0x0000000140A6C5E0
void sub_0000000140A6C5E0(void* pArg1, int nArg2)
{
}

// 0x0000000140A6C5F0
void sub_0000000140A6C5F0(void* pArg1, void* hInventory, Object_140A6C5F0_1* pArg3, int nArg4)
{
#line 2139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return;
    }
    Object_140A6C5F0* pLocal1 = (Object_140A6C5F0*)hInventory;
#line 2149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return;
    }
    if (pArg3->p00)
    {
        return;
    }
#line 2160 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nArg4 >= 0 && nArg4 < 13, "eLocation >= 0 && eLocation < NUM_TOTAL_INVBODYLOCS");
    if (nArg4 < 0 || nArg4 >= 13)
    {
        return;
    }
    Object_140A6C5F0_2* pLocal2 = (Object_140A6C5F0_2*)sInventoryGetGrid((Object_140A74310*)pLocal1, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal2)
    {
        return;
    }
    unsigned char nLocal3 = 1;
    int nLocal4 = INVENTORY_GetWieldType(pArg1, hInventory, 1) == 2;
    if (nArg4 == 4 && nLocal4)
    {
        nArg4 = 5;
        pArg3->p00 = (void*)((long long*)pLocal2->p18)[nArg4];
    }
    else
    {
        if (nArg4 == 5 && nLocal4)
        {
            nArg4 = 4;
            pArg3->p00 = (void*)((long long*)pLocal2->p18)[nArg4];
        }
    }
    if (!pArg3->p00)
    {
        return;
    }
    sub_0000000140A75910((Object_140A75910_1*)pLocal1, (UNIT*)pArg3->p00, 0, nArg4, 0);
}

// 0x0000000140A6C7E0
int sub_0000000140A6C7E0(void* hInventory, int nArg2)
{
#line 2198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    void* pLocal1 = sub_0000000140A6C8B0(hInventory, 5);
    if (ITEMS_CanBeEquipped(pLocal1) && sub_0000000140A45320(pLocal1, nArg2))
        return 1;
    void* pLocal2 = sub_0000000140A6C8B0(hInventory, 4);
    if (ITEMS_CanBeEquipped(pLocal2) && sub_0000000140A45320(pLocal2, nArg2))
        return 1;
    return 0;
}

// 0x0000000140A6C8B0
void* sub_0000000140A6C8B0(void* hInventory, int nArg2)
{
#line 2085 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6C8B0* pLocal1 = (Object_140A6C8B0*)hInventory;
#line 2095 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
#line 2101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 13, "eLocation >= 0 && eLocation < NUM_TOTAL_INVBODYLOCS");
    if (nArg2 < 0 || nArg2 >= 13)
    {
        return 0;
    }
    Object_140A6C8B0_1* pLocal2 = (Object_140A6C8B0_1*)sInventoryGetGrid((Object_140A74310*)pLocal1, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = (void*)((long long*)pLocal2->p18)[nArg2];
    if (!pLocal3)
    {
        return 0;
    }
    sub_0000000140A75910((Object_140A75910_1*)pLocal1, (UNIT*)pLocal3, 0, nArg2, 0);
    return pLocal3;
}

// 0x0000000140A6CA10
void* INVENTORY_GetLeftHandWeapon(Object_140A6CA10* hInventory)
{
#line 2228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    Object_140A6CA10* pInventory = hInventory;
#line 2238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return nullptr;
    if (pInventory->n38 == -1)
        return nullptr;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6C8B0(hInventory, 5);
    if (pLocal1 && !ITEMSIsA(pLocal1, 45))
        pLocal1 = nullptr;
    if (pLocal1 && UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x8CE) == pInventory->n38)
        return pLocal1;
    pLocal1 = (UNIT*)sub_0000000140A6C8B0(hInventory, 4);
    if (pLocal1 && !ITEMSIsA(pLocal1, 45))
        pLocal1 = nullptr;
    if (pLocal1 && UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x8D7) == pInventory->n38)
        return pLocal1;
    return nullptr;
}

// 0x0000000140A6CBA0
void* INVENTORY_GetSecondaryWeapon(D2InventoryStrc* hInventory)
{
#line 2276 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    D2InventoryStrc* pInventory = hInventory;
#line 2286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return nullptr;
    if (pInventory->n38 == -1)
        return nullptr;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6C8B0(hInventory, 5);
    if (pLocal1 && !ITEMSIsA(pLocal1, 45))
        pLocal1 = nullptr;
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(hInventory, 4);
    if (pLocal2 && !ITEMSIsA(pLocal2, 45))
        pLocal2 = nullptr;
    if (pLocal1 && UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x905) == pInventory->n38)
        return pLocal2;
    if (pLocal2 && UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x909) == pInventory->n38)
        return pLocal1;
    return nullptr;
}

// 0x0000000140A6CD30
UNIT* INVENTORY_GetCompositItem(void* hInventory, unsigned char nArg2)
{
#line 2327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6CD30* pLocal1 = (Object_140A6CD30*)hInventory;
#line 2337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A6CD30_1* pLocal2 = (Object_140A6CD30_1*)sInventoryGetGrid((Object_140A74310*)pLocal1, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)hInventory);
    int nLocal4 = 0;
    for (; nLocal4 < 11; ++nLocal4)
    {
        void* pLocal5 = (void*)((long long*)pLocal2->p18)[nLocal4];
        if (!pLocal5)
        {
            continue;
        }
        sub_0000000140A75910((Object_140A75910_1*)pLocal1, (UNIT*)pLocal5, 0, nLocal4, 0);
        int nLocal6 = sub_0000000140A48A40(pLocal5);
        if (nLocal6 == 2 || nLocal6 == 3 || nLocal6 == 12)
        {
            if (nArg2 == 6 && pLocal5 != pLocal3)
            {
                return (UNIT*)(pLocal5);
            }
            else
            {
                if (nArg2 == 5 && pLocal5 == pLocal3)
                {
                    return (UNIT*)(pLocal5);
                }
            }
        }
        else
        {
            if (ITEMS_GetComponent((UNIT*)pLocal5) == nArg2)
            {
                return (UNIT*)(pLocal5);
            }
        }
    }
    return 0;
}

// 0x0000000140A6CF00
int INVENTORYGetItemBodyLocation(void* hInventory, void* pArg2)
{
#line 2398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6CF00* pLocal1 = (Object_140A6CF00*)hInventory;
#line 2408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
#line 2414 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
    int nLocal2 = UnitGetGameX((UNIT*)pArg2);
    if (nLocal2 >= 11)
    {
        return 0;
    }
    Object_140A6CF00_1* pLocal3 = (Object_140A6CF00_1*)sInventoryGetGrid((Object_140A74310*)pLocal1, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal3)
    {
        return 0;
    }
#line 2434 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT((void*)((long long*)pLocal3->p18)[nLocal2] == pArg2, "pPage->pGrid[eLoc] == hItem");
    sub_0000000140A75910((Object_140A75910_1*)pLocal1, (UNIT*)pArg2, 0, nLocal2, 0);
    return nLocal2;
}

// 0x0000000140A6D0B0
int sub_0000000140A6D0B0(void* hInventory, void* pArg2)
{
#line 2448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6D0B0* pLocal2 = (Object_140A6D0B0*)hInventory;
#line 2458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal2->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal2->n00 != 0x1020304)
    {
        return 0;
    }
#line 2464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
    int nLocal1 = UnitGetGameX((UNIT*)pArg2);
    Object_140A6D0B0_1* pLocal3 = (Object_140A6D0B0_1*)sInventoryGetGrid((Object_140A74310*)pLocal2, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal3)
    {
        return 0;
    }
#line 2479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT((void*)((long long*)pLocal3->p18)[nLocal1] == pArg2, "pPage->pGrid[eLoc] == hItem");
    sub_0000000140A75910((Object_140A75910_1*)pLocal2, (UNIT*)pArg2, 0, nLocal1, 0);
    return nLocal1;
}

// 0x0000000140A6D250
void Inventory_SetContainer(D2InventoryStrc* pArg1, UNIT* pArg2)
{
#line 2492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg1, "hInventory");
    if (!pArg1)
        return;
    D2InventoryStrc* pLocal1 = pArg1;
#line 2502 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->dwDebugMagicTag == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->dwDebugMagicTag != 0x1020304)
        return;
    if (!pArg2)
    {
        if (pLocal1->p40)
        {
            D2InventoryStrc** pLocal2 = (D2InventoryStrc**)ItemGetInvDataEx((UNIT*)(pLocal1->p40), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x9D0);
#line 2513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pLocal2, "pInvData");
            if (!pLocal2)
                return;
#line 2518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(*pLocal2 == pArg1, "pInvData->hContainer == hInventory");
            ItemRemoveFromInventory((UNIT*)(pLocal1->p40), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x9D7);
        }
        return;
    }
    UNITS_SetXForStaticUnit(pArg2, 0);
    UNITS_SetYForStaticUnit(pArg2, 0);
    D2InventoryStrc** pLocal3 = (D2InventoryStrc**)ItemGetInvDataEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x9DF);
#line 2528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal3, "pInvData");
    if (!pLocal3)
        return;
    pLocal1->p40 = pArg2;
    *pLocal3 = pArg1;
}

// 0x0000000140A6D450
void* INVENTORYGetHandItem(D2InventoryStrc* hInventory)
{
#line 2543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    D2InventoryStrc* pInventory = hInventory;
#line 2553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return nullptr;
    return (*(void**)&pInventory->p40);
}

// 0x0000000140A6D500
void* INVENTORY_FindBackPackItemForStack(Object_140A74310* pArg1, UNIT* pArg2, UNIT* pArg3)
{
#line 2570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(((Object_140A74310_in6D500*)pArg1), "hInventory");
    if (!((Object_140A74310_in6D500*)pArg1))
        return nullptr;
    Object_140A74310_in6D500* pLocal1 = ((Object_140A74310_in6D500*)pArg1);
#line 2580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
        return nullptr;
    Object_140A74310_3_in6D500* pLocal2 = nullptr;
    if (pLocal1->p08 && !UnitGetType(pLocal1->p08))
    {
        int nLocal3 = sub_00000001409F8DC0(pLocal1->p08, 0, 1);
        Object_140A74310_3_in6D500 tLocal4;
        sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pLocal1->p08), nLocal3, 0, &tLocal4);
        pLocal2 = &tLocal4;
    }
    int nLocal5 = 2;
    UNIT** pLocal6 = (UNIT**)sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nLocal5, (Object_140A74310_3*)pLocal2);
    if (!pLocal6)
        return nullptr;
    UNIT* pLocal7 = *pLocal6;
    if (pArg3)
    {
        while (pLocal7)
        {
            if (pLocal7 == pArg3)
                break;
            Object_140A6D500* pLocal8 = (Object_140A6D500*)ItemGetInvDataEx(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xA36);
#line 2615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pLocal8, "pInvData");
            if (!pLocal8)
                return nullptr;
            pLocal7 = pLocal8->p28;
        }
    }
    while (pLocal7)
    {
        if (ItemsCanStack(pLocal7, pArg2) && StatsGetCurrentStat(pLocal7, 70, 0) < ITEMSGetMaxStack(pLocal7))
            return pLocal7;
        Object_140A6D500_1* pLocal9 = (Object_140A6D500_1*)ItemGetInvDataEx(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xA48);
#line 2633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pLocal9, "pInvData");
        if (!pLocal9)
            return nullptr;
        pLocal7 = pLocal9->p28;
    }
    return nullptr;
}

// 0x0000000140A6D7E0
UNIT* InventoryFindStackable(Inventory* hInventory, UNIT* hItem, UNIT* hStart)
{
#line 2653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    Inventory* pInventory = hInventory;
#line 2663 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != DEBUG_MAGIC_TAG)
        return nullptr;
    InvGrid* ptGrid = ((InvGrid*(*)(Inventory*, int, const GridInfo*))sInventoryGetGrid)(pInventory, 0, &(*(GridInfo*)gtDefaultGrid));
    if (!ptGrid)
        return nullptr;
    UNIT* hCur = ptGrid->hFirst;
    if (hStart)
    {
        while (hCur)
        {
            if (hCur == hStart)
                break;
#line 2686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            InvData* pInvData = sGetInvData(hCur);
#line 2687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(pInvData);
            if (!pInvData)
                return nullptr;
            hCur = pInvData->hNext;
        }
    }
    while (hCur)
    {
        if (ItemsCanStack(hCur, hItem) && StatsGetCurrentStat(hCur, 70, 0) < ITEMSGetMaxStack(hCur))
            return hCur;
#line 2704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        InvData* pInvData = sGetInvData(hCur);
#line 2705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pInvData);
        if (!pInvData)
            return nullptr;
        hCur = pInvData->hNext;
    }
    return nullptr;
}

// 0x0000000140A6DA10
void* INVENTORY_FindFillableBook(Object_140A74310* pArg1, UNIT* pArg2, UNIT* pArg3)
{
#line 2725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(((Object_140A74310_in6DA10*)pArg1), "hInventory");
    if (!((Object_140A74310_in6DA10*)pArg1))
        return nullptr;
    Object_140A74310_in6DA10* pLocal1 = ((Object_140A74310_in6DA10*)pArg1);
#line 2735 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
        return nullptr;
    Object_140A74310_3_in6DA10* pLocal2 = nullptr;
    if (pLocal1->p08 && !UnitGetType(pLocal1->p08))
    {
        int nLocal3 = sub_00000001409F8DC0(pLocal1->p08, 0, 1);
        Object_140A74310_3_in6DA10 tLocal4;
        sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pLocal1->p08), nLocal3, 0, &tLocal4);
        pLocal2 = &tLocal4;
    }
    int nLocal5 = 2;
    UNIT** pLocal6 = (UNIT**)sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nLocal5, (Object_140A74310_3*)pLocal2);
    if (!pLocal6)
        return nullptr;
    UNIT* pLocal7 = *pLocal6;
    if (pArg3)
    {
        while (pLocal7)
        {
            if (pLocal7 == pArg3)
                break;
            Object_140A6DA10* pLocal8 = (Object_140A6DA10*)ItemGetInvDataEx(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xAD1);
#line 2770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pLocal8, "pInvData");
            if (!pLocal8)
                return nullptr;
            pLocal7 = pLocal8->p28;
        }
    }
    while (pLocal7)
    {
        if (ITEMSGetType(pLocal7) == 18 && ItemGetMagicSuffix(pLocal7, 0) == ItemGetMagicSuffix(pArg2, 0) && StatsGetCurrentStat(pLocal7, 70, 0) < ITEMSGetMaxStack(pLocal7))
            return pLocal7;
        Object_140A6DA10_1* pLocal9 = (Object_140A6DA10_1*)ItemGetInvDataEx(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xAE3);
#line 2788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pLocal9, "pInvData");
        if (!pLocal9)
            return nullptr;
        pLocal7 = pLocal9->p28;
    }
    return nullptr;
}

// 0x0000000140A6DD10
int INVENTORY_PlaceItemInBeltSlot(void* pArg1, UNIT* hItem, int nArg3)
{
#line 2847 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!ITEMSIsBeltable(hItem))
        return 0;
    unsigned char nLocal1;
    unsigned char nLocal2;
    ITEMS_GetDimensions(hItem, &nLocal2, &nLocal1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0xB2A);
    if (nLocal2 != 1 || nLocal1 != 1)
        return 0;
    return sub_0000000140A75B90(pArg1, hItem, nArg3);
}

// 0x0000000140A6DDF0
int sub_0000000140A6DDF0(Object_140A6DDF0_inventory* hInventory, UNIT* hItem, int* pArg3, unsigned char nArg4)
{
#line 2924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A6DDF0_inventory* pInventory = hInventory;
#line 2934 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 2940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
#line 2946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!ITEMSIsBeltable(hItem))
        return 0;
    unsigned char nLocal1;
    unsigned char nLocal2;
    ITEMS_GetDimensions(hItem, &nLocal2, &nLocal1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0xB8D);
    if (nLocal2 != 1 || nLocal1 != 1)
        return 0;
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(hInventory, 8);
    int nLocal4 = 2;
    if (pLocal3)
        nLocal4 = sub_00000001409F8A90(pLocal3);
#line 2972 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory->hUnit);
    Object_140A6DDF0 tLocal5;
    sub_0000000140B10880(UnitGetGameVersion((UNIT const*)hInventory->hUnit), nLocal4, 0, &tLocal5);
    Object_140A6DDF0_1* pLocal6 = (Object_140A6DDF0_1*)sInventoryGetGrid((Object_140A74310*)pInventory, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal6)
        return 0;
    for (int nLocal7 = 0; nLocal7 < 4; ++nLocal7)
    {
        UNIT* pLocal8 = pLocal6->p18[nLocal7];
        if (pLocal8 && sub_0000000140A45500(hItem, pLocal8))
        {
            for (int nLocal9 = nLocal7; nLocal9 < tLocal5.n04; nLocal9 += 4)
            {
                if (!pLocal6->p18[nLocal9])
                {
                    *pArg3 = nLocal9;
                    return 1;
                }
            }
        }
    }
    if (!nArg4)
    {
        int nLocal10 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xBBD);
        unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)hItem);
        D2ItemsTxt* pLocal12 = DataTables_GetItemsTxt(nLocal11, nLocal10);
        if (!pLocal12 || !pLocal12->n141)
            return 0;
    }
    for (int nLocal13 = 0; nLocal13 < 4; ++nLocal13)
    {
        if (!pLocal6->p18[nLocal13])
        {
            *pArg3 = nLocal13;
            return 1;
        }
    }
    return 0;
}

// 0x0000000140A6E210
void* sub_0000000140A6E210(void* hInventory, int nArg2)
{
#line 3032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6E210* pLocal1 = (Object_140A6E210*)hInventory;
#line 3042 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A6E210_1* pLocal2 = (Object_140A6E210_1*)sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal2)
    {
        return 0;
    }
#line 3054 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    if (BC_VERIFY_VALUE(nArg2 >= 0 && nArg2 < 16, "slot >= 0 && slot < MAX_INV_BELT_SLOTS"))
    {
        return (void*)((long long*)pLocal2->p18)[nArg2];
    }
    else
    {
        return 0;
    }
}

// 0x0000000140A6E330
int sub_0000000140A6E330(Object_140A74310* hInventory, UNIT* hItem, int nArg3)
{
#line 3071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!((Object_140A74310_in6E330*)hInventory))
        return 0;
    Object_140A74310_in6E330* pInventory = ((Object_140A74310_in6E330*)hInventory);
#line 3081 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    void* pLocal1 = sInventoryGetGrid((Object_140A74310*)pInventory, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal1)
        return 0;
#line 3093 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!ITEMSIsBeltable(hItem))
        return 0;
    unsigned char nLocal2;
    unsigned char nLocal3;
    ITEMS_GetDimensions(hItem, &nLocal3, &nLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0xC21);
    if (nLocal3 != 1 || nLocal2 != 1)
        return 0;
    int nLocal4 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xC27);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(nLocal5, nLocal4);
    if (!pLocal6 || pLocal6->n12C != 1 || pLocal6->n140 != 1)
        return 0;
    return 1;
}

// 0x0000000140A6E520
int sub_0000000140A6E520(void* pArg1, void* pArg2, void* pArg3, void* pArg4, D2ItemCellStrc* pArg5, D2ItemCellStrc* pArg6)
{
    if (!pArg5)
    {
        return 0;
    }
    pArg5->nX = 0;
    pArg5->nY = 0;
    if (!pArg1 || !pArg2 || !pArg3)
    {
        return 0;
    }
    if (UnitGetMode((UNIT const*)pArg2) || UnitGetMode((UNIT const*)pArg3) != 1)
    {
        return 0;
    }
    if (pArg4 && UnitGetMode((UNIT const*)pArg4) != 1)
    {
        return 0;
    }
    bool nLocal1 = pArg4 && pArg6;
    if (nLocal1)
    {
        pArg6->nX = 0;
        pArg6->nY = 0;
    }
    Object_140A6E520_2 tLocal2;
    tLocal2.p10 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xC50);
    unsigned char nLocal3 = ItemGetInvPage((UNIT*)pArg2);
    Object_140A6E520_3 tLocal4;
    tLocal4.n00 = sub_00000001409F7610(pArg2);
    int nLocal5 = sub_00000001409F8DC0((UNIT*)pArg1, nLocal3, (E8)UnitGetGameVersion((UNIT const*)pArg1) != (E8)1);
    void* pLocal7;
    unsigned char nLocal6 = INVENTORY_CanItemsBeExchanged((Object_140A74310*)tLocal2.p10, (UNIT*)pArg3, *(unsigned short*)((char*)&tLocal4 + 0), *(unsigned short*)((char*)&tLocal4 + 2), nLocal5, (UNIT**)(&pLocal7), nLocal3, 0) ? true : false;
    if (nLocal1 || !nLocal6)
    {
        Object_140A6E520_5 tLocal11 = {};
        void* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)tLocal2.p10);
        for (; pLocal8; pLocal8 = ItemGetNextItem((UNIT*)pLocal8))
        {
            if (!UnitGetMode((UNIT const*)pLocal8) && ItemGetInvPage((UNIT*)pLocal8) == nLocal3)
            {
                int nLocal9 = sub_00000001409F7610(pLocal8);
                Object_140A6E520_4 tLocal10;
                sub_0000000140A72100(pLocal8, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal10), nLocal3, nLocal9), &tLocal11);
            }
        }
        Object_140A6E520_6 tLocal12;
        sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg1), nLocal5, 0, &tLocal12);
        int nLocal13 = sub_00000001409F7610(pArg2);
        Object_140A6E520_7 tLocal14;
        sub_0000000140A6A120((Object_140A6A120*)(&tLocal14), nLocal3, nLocal13);
        sub_0000000140A721C0(pArg2, (D2ItemSpotStrc*)(&tLocal14), &tLocal11);
        int nLocal15 = 0;
        for (; nLocal15 < 2; ++nLocal15)
        {
            Object_140A6E520_8 tLocal16 = {};
            sub_0000000140A6A120((Object_140A6A120*)(&tLocal2), nLocal3, tLocal16.n00);
            if (nLocal6)
            {
                tLocal2.n08 = *(unsigned short*)((char*)&tLocal4 + 0);
                tLocal2.n0A = *(unsigned short*)((char*)&tLocal4 + 2);
            }
            else
            {
                if (!sub_0000000140A71E90(pArg3, (Object_140A71E90_3*)(&tLocal2), (Object_140A71E90*)(&tLocal12), &tLocal11))
                {
                    return 0;
                }
            }
            sub_0000000140A72100(pArg3, (Object_140A72100_1*)(&tLocal2), &tLocal11);
            pArg5->nX = tLocal2.n08;
            pArg5->nY = tLocal2.n0A;
            if (nLocal1)
            {
                Object_140A6E520_9 tLocal17 = {};
                sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n18), nLocal3, tLocal17.n00);
                if (!sub_0000000140A71E90(pArg4, (Object_140A71E90_3*)(&tLocal2.n18), (Object_140A71E90*)(&tLocal12), &tLocal11))
                {
                    if (nLocal6)
                    {
                        sub_0000000140A721C0(pArg3, (D2ItemSpotStrc*)(&tLocal2), &tLocal11);
                        nLocal6 = 0;
                        continue;
                    }
                    else
                    {
                        return 0;
                    }
                }
                pArg6->nX = tLocal2.n20;
                pArg6->nY = tLocal2.n22;
            }
            break;
        }
    }
    else
    {
        pArg5->nX = *(unsigned short*)((char*)&tLocal4 + 0);
        pArg5->nY = *(unsigned short*)((char*)&tLocal4 + 2);
    }
    return 1;
}

// 0x0000000140A6EA40
int sub_0000000140A6EA40(void* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_140A6EA40* pArg5)
{
    if (!pArg2 || !pArg3 || !pArg4)
    {
        return 0;
    }
    void* pLocal1 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xCA7);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal1))
    {
        return 0;
    }
    pArg5->n00 = 0;
    Object_140A6EA40_1 tLocal2;
    D2BeltSlotsStrc(&tLocal2);
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    for (; pLocal3; pLocal3 = ItemGetNextItem((UNIT*)pLocal3))
    {
        Object_140A6EA40_2 tLocal4;
        if (sub_0000000140A725A0((UNIT*)pLocal3) == 1 && !ItemGetInvPage((UNIT*)pLocal3) && ITEMSIsBeltable((UNIT*)pLocal3) && ITEMS_CheckIfUseable((UNIT*)pLocal3) && !UnitGetMode((UNIT const*)pLocal3) && sub_0000000140A6EC70(pLocal1, pLocal3, (Object_140A6EC70_3*)(&tLocal4), &tLocal2))
        {
            int nLocal5 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xCBC);
            unsigned short nLocal6 = tLocal4.n00;
            sub_0000000140A7FFC0((Object_140A7FFC0*)(&tLocal2), &nLocal6);
            ((int*)pArg2)[pArg5->n00] = nLocal5;
            int nLocal7 = sub_00000001409F7610(pLocal3);
            ((int*)pArg3)[pArg5->n00] = nLocal7;
            ((unsigned char*)pArg4)[pArg5->n00] = *(unsigned char*)((char*)&tLocal4 + 0);
            ++pArg5->n00;
        }
    }
    int nLocal8 = 1;
    sub_0000000140A7B880(&tLocal2);
    return nLocal8;
}

// 0x0000000140A6EC70
int sub_0000000140A6EC70(void* hInventory, void* pArg2, Object_140A6EC70_3* pArg3, void* pArg4)
{
#line 3282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6EC70* pLocal1 = (Object_140A6EC70*)hInventory;
#line 3292 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
#line 3298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
#line 3304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
    if (!ITEMSIsBeltable((UNIT*)pArg2))
    {
        return 0;
    }
    unsigned char nLocal2;
    unsigned char nLocal3;
    ITEMS_GetDimensions(pArg2, &nLocal2, &nLocal3, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0xCF3);
    if (nLocal2 != 1 || nLocal3 != 1)
    {
        return 0;
    }
    void* pLocal4 = sub_0000000140A6C8B0(hInventory, 8);
    int nLocal5 = 2;
    if (pLocal4)
    {
        nLocal5 = sub_00000001409F8A90((UNIT*)pLocal4);
    }
    Object_140A6EC70_1 tLocal6;
    sub_0000000140B10880(UnitGetGameVersion((UNIT const*)pArg2), nLocal5, 0, (Object_140B10880*)(&tLocal6));
    Object_140A6EC70_2* pLocal7 = (Object_140A6EC70_2*)sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal7)
    {
        return 0;
    }
    unsigned short aLocal8[4];
    sub_0000000140B10940(UnitGetGameVersion((UNIT const*)pArg2), nLocal5, (short*)aLocal8);
    int aLocal9[4];
    sub_0000000140B109D0(UnitGetGameVersion((UNIT const*)pArg2), nLocal5, (int*)aLocal9);
    int nLocal10 = 0;
    for (; nLocal10 < 4; ++nLocal10)
    {
        void* pLocal11 = (void*)((long long*)pLocal7->p18)[nLocal10];
        unsigned char nLocal12 = (pLocal11 ? sub_0000000140A45500((UNIT*)pArg2, (UNIT*)pLocal11) : sub_0000000140A455E0(pArg2, (short)aLocal8[nLocal10], aLocal9[nLocal10])) ? true : false;
        if (nLocal12)
        {
            short nLocal13 = (short)(*(unsigned short*)((char*)&nLocal10 + 0));
            for (; nLocal13 < tLocal6.n04; nLocal13 = (short)(nLocal13 + 4))
            {
                if (!((long long*)pLocal7->p18)[(long long)nLocal13] && sub_0000000140A7B580((Object_140A7B580*)sub_000000014070C780(pArg4), sub_0000000140420460((Object_140420460*)pArg4), (Object_140A7B580_1*)(&nLocal13)) == sub_0000000140420460((Object_140420460*)pArg4))
                {
                    pArg3->n00 = nLocal13;
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x0000000140A6F0A0
int INVENTORY_GetEquippedShield(void* hInventory, UNIT** pArg2)
{
#line 3370 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    if (pArg2)
        *pArg2 = nullptr;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6C8B0(hInventory, 4);
    if (ITEMS_CanBeEquipped(pLocal1) && ITEMSIsA(pLocal1, 51))
    {
        if (pArg2)
            *pArg2 = pLocal1;
        return 1;
    }
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(hInventory, 5);
    if (ITEMS_CanBeEquipped(pLocal2) && ITEMSIsA(pLocal2, 51))
    {
        if (pArg2)
            *pArg2 = pLocal2;
        return 1;
    }
    return 0;
}

// 0x0000000140A6F1B0
int INVENTORY_GetEquippedWeapon(void* hInventory, UNIT** pArg2, int* pArg3, int* pArg4)
{
#line 3415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    *pArg4 = 0;
    UNIT* pLocal1 = (UNIT*)INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)hInventory);
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(hInventory, 4);
    if (ITEMS_CanBeEquipped(pLocal2) && ITEMSIsA(pLocal2, 45))
    {
        *pArg2 = pLocal2;
        *pArg3 = 4;
        if (pLocal2 == pLocal1)
            *pArg4 = 1;
        return 1;
    }
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(hInventory, 5);
    if (ITEMS_CanBeEquipped(pLocal3) && ITEMSIsA(pLocal3, 45))
    {
        *pArg2 = pLocal3;
        *pArg3 = 5;
        if (pLocal3 == pLocal1)
            *pArg4 = 1;
        return 1;
    }
    *pArg2 = nullptr;
    return 0;
}

// 0x0000000140A6F310
int sub_0000000140A6F310(void* hInventory)
{
#line 3467 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    UNIT* pLocal1 = (UNIT*)sub_0000000140A6C8B0(hInventory, 3);
    if (pLocal1 && ITEMSIsA(pLocal1, 3))
        return 1;
    return 0;
}

// 0x0000000140A6F3A0
int sub_0000000140A6F3A0(D2InventoryStrc* hInventory)
{
#line 3490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    for (UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)hInventory); pLocal1; pLocal1 = (UNIT*)ItemGetNextItem(pLocal1))
    {
        if (sub_0000000140A725A0(pLocal1) == 3 && ItemGetInvPage(pLocal1) == 255)
            return 1;
    }
    return 0;
}

// 0x0000000140A6F450
int INVENTORY_IsItemBodyLocFree(UNIT* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    if (!pArg4 || !pArg2)
        return 0;
    if (nArg6 != 0)
    {
        int nLocal1;
        int nLocal2;
        if (!((int(*)(void*, void*, void*, void*, void*, void*))sub_0000000140A6E520)(pArg1, pArg2, pArg3, pArg4, &nLocal1, &nLocal2))
            return 0;
    }
    else
    {
        D2InventoryStrc* pLocal3 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xDD1);
        int nLocal4;
        int nLocal5;
        if (!((int(*)(void*, void*, int, void*, void*, unsigned char))INVENTORY_GetFreePosition)(pLocal3, pArg4, nArg5, &nLocal4, &nLocal5, 0))
            return 0;
    }
    return 1;
}

// 0x0000000140A6F520
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc* pInventory)
{
    if (!pInventory)
        return nullptr;
    const D2InventoryStrc* pInv = pInventory;
#line 1280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInv->dwDebugMagicTag == DEBUG_MAGIC_TAG, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pInv->dwDebugMagicTag != 0x1020304)
        return nullptr;
    return pInv->pFirstItem;
}

// 0x0000000140A6F5A0
void* sub_0000000140A6F5A0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_140A6F5A0* pLocal1 = (Object_140A6F5A0*)pArg1;
#line 1299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    return pLocal1->p18;
}

// 0x0000000140A6F620
void sub_0000000140A6F620(Object_140A6F620* hInventory)
{
#line 3551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
    Object_140A6F620* pInventory = hInventory;
#line 3561 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    while (pInventory->p10)
    {
        ItemRemoveFromInventory((UNIT*)(pInventory->p10), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xDF1);
    }
}

// 0x0000000140A6F700
int INVENTORY_GetItemCount(D2InventoryStrc* hInventory)
{
#line 3578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    D2InventoryStrc* pInventory = hInventory;
#line 3588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    return pInventory->n4C;
}

// 0x0000000140A6F7B0
void* Inventory_FindItemByState(Object_140A74310* pArg1, int nArg2, UNIT* pArg3)
{
#line 3604 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(((Object_140A74310_in6F7B0*)pArg1), "hInventory");
    if (!((Object_140A74310_in6F7B0*)pArg1))
        return nullptr;
    Object_140A74310_in6F7B0* pLocal1 = ((Object_140A74310_in6F7B0*)pArg1);
#line 3614 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
        return nullptr;
    Object_140A74310_3_in6F7B0* pLocal2 = nullptr;
    if (pLocal1->p08 && !UnitGetType(pLocal1->p08))
    {
        int nLocal3 = sub_00000001409F8DC0(pLocal1->p08, 0, 1);
        Object_140A74310_3_in6F7B0 tLocal4;
        sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pLocal1->p08), nLocal3, 0, &tLocal4);
        pLocal2 = &tLocal4;
    }
    int nLocal5 = 2;
    UNIT** pLocal6 = (UNIT**)sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nLocal5, (Object_140A74310_3*)pLocal2);
    if (!pLocal6)
        return nullptr;
    UNIT* pLocal7 = *pLocal6;
    if (pArg3)
    {
        while (pLocal7)
        {
            if (pLocal7 == pArg3)
            {
                Object_140A6F7B0* pLocal8 = (Object_140A6F7B0*)ItemGetInvDataEx(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xE3D);
#line 3646 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
                D2_ASSERT_TEXT(pLocal8, "pInvData");
                if (!pLocal8)
                    return nullptr;
                pLocal7 = pLocal8->p28;
                break;
            }
            Object_140A6F7B0_1* pLocal9 = (Object_140A6F7B0_1*)ItemGetInvDataEx(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xE48);
#line 3657 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pLocal9, "pInvData");
            if (!pLocal9)
                return nullptr;
            pLocal7 = pLocal9->p28;
        }
    }
    while (pLocal7)
    {
        if (ITEMSIsA(pLocal7, nArg2))
            return pLocal7;
        Object_140A6F7B0_2* pLocal10 = (Object_140A6F7B0_2*)ItemGetInvDataEx(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xE5A);
#line 3675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pLocal10, "pInvData");
        if (!pLocal10)
            return nullptr;
        pLocal7 = pLocal10->p28;
    }
    return nullptr;
}

// 0x0000000140A6FAD0
void* INVENTORY_GetEquippedItemByType(void* hInventory, int nArg2, void* pArg3)
{
#line 3694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6FAD0* pLocal2 = (Object_140A6FAD0*)hInventory;
#line 3704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal2->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal2->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A6FAD0_1* pLocal3 = (Object_140A6FAD0_1*)sInventoryGetGrid((Object_140A74310*)pLocal2, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal3)
    {
        return 0;
    }
    void* pLocal1 = pLocal3->p00;
    if (pArg3)
    {
        while (pLocal1)
        {
            if (pLocal1 == pArg3)
            {
                break;
            }
            Object_140A6FAD0_3* pInvData = (Object_140A6FAD0_3*)ItemGetInvDataEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xE8F);
#line 3728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pInvData, "pInvData");
            if (!pInvData)
            {
                return 0;
            }
            pLocal1 = pInvData->p28;
        }
    }
    while (pLocal1)
    {
        if (ITEMSIsA((UNIT*)pLocal1, nArg2) && (unsigned int)UnitGetGameX((UNIT*)pLocal1) < 11)
        {
            return pLocal1;
        }
        Object_140A6FAD0_3* pInvData = (Object_140A6FAD0_3*)ItemGetInvDataEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xEA1);
#line 3746 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pInvData, "pInvData");
        if (!pInvData)
        {
            return 0;
        }
        pLocal1 = pInvData->p28;
    }
    return 0;
}

// 0x0000000140A6FCE0
void* sub_0000000140A6FCE0(void* hInventory, unsigned int nArg2, void* pArg3)
{
#line 3765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6FCE0* pLocal2 = (Object_140A6FCE0*)hInventory;
#line 3775 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal2->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal2->n00 != 0x1020304)
    {
        return 0;
    }
#line 3782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal2->p08, "pInventory->hUnit");
    int nLocal4;
    void* ptStats = DataTablesGetItemStatsByCode(UnitGetGameVersion((UNIT const*)pLocal2->p08), nArg2, (Object_14095E090_1*)(&nLocal4));
#line 3784 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(ptStats, "ptStats");
    if (!ptStats)
    {
        return 0;
    }
    Object_140A6FCE0_1* pLocal5 = (Object_140A6FCE0_1*)sInventoryGetGrid((Object_140A74310*)pLocal2, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal5)
    {
        return 0;
    }
    void* pLocal1 = pLocal5->p00;
    if (pArg3)
    {
        while (pLocal1)
        {
            if (pLocal1 == pArg3)
            {
                break;
            }
            Object_140A6FCE0_2* pInvData = (Object_140A6FCE0_2*)ItemGetInvDataEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xEDF);
#line 3808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pInvData, "pInvData");
            if (!pInvData)
            {
                return 0;
            }
            pLocal1 = pInvData->p28;
        }
    }
    while (pLocal1)
    {
        if (UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xEEC) == nLocal4 && (unsigned int)UnitGetGameX((UNIT*)pLocal1) < 11)
        {
            return pLocal1;
        }
        Object_140A6FCE0_3* pInvData = (Object_140A6FCE0_3*)ItemGetInvDataEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xEF1);
#line 3826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pInvData, "pInvData");
        if (!pInvData)
        {
            return 0;
        }
        pLocal1 = pInvData->p28;
    }
    return 0;
}

// 0x0000000140A6FF90
int INVENTORY_GetSetItemEquipCountByFileIndex(void* hInventory, int nArg2)
{
#line 3845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6FF90* pLocal2 = (Object_140A6FF90*)hInventory;
#line 3855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal2->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal2->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A6FF90_1* pLocal3 = (Object_140A6FF90_1*)sInventoryGetGrid((Object_140A74310*)pLocal2, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal1 = 0;
    void* pLocal4 = pLocal3->p00;
    while (pLocal4)
    {
        if (ItemGetQuality((UNIT*)pLocal4) == 5 && ItemGetFileIndex((UNIT*)pLocal4) == nArg2 && (unsigned int)UnitGetGameX((UNIT*)pLocal4) < 11)
        {
            ++nLocal1;
        }
        Object_140A6FF90_2* pInvData = (Object_140A6FF90_2*)ItemGetInvDataEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xF25);
#line 3878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pInvData, "pInvData");
        if (!pInvData)
        {
            return nLocal1;
        }
        pLocal4 = pInvData->p28;
    }
    return nLocal1;
}

// 0x0000000140A70130
void INVENTORY_UpdateWeaponGUIDOnInsert(void* hInventory, void* pArg2)
{
#line 3938 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return;
    }
#line 3947 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return;
    }
    if (!ITEMSIsA((UNIT*)pArg2, 45))
    {
        return;
    }
    unsigned char nLocal1 = ItemGetBodyLoc((UNIT*)pArg2);
    if (nLocal1 != 4 && nLocal1 != 5)
    {
        return;
    }
    if (!ITEMS_CanBeEquipped(pArg2))
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 0);
        return;
    }
    void* pLocal2 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)hInventory);
    if (!pLocal2)
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 1);
        return;
    }
    if (!ITEMSIsA((UNIT*)pLocal2, 45))
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 1);
        return;
    }
    if (ITEMSIsA((UNIT*)pLocal2, 38) && !ITEMSIsA((UNIT*)pArg2, 38))
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 1);
        return;
    }
    if (nLocal1 == 4 && (ITEMSIsA((UNIT*)pLocal2, 38) || !ITEMSIsA((UNIT*)pArg2, 38)))
    {
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 1);
        return;
    }
    sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pArg2, 0);
}

// 0x0000000140A70340
void INVENTORY_UpdateWeaponGUIDOnRemoval(void* hInventory, UNIT* hItem)
{
#line 4003 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
#line 4012 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    if (!ITEMSIsA(hItem, 45))
        return;
    sub_0000000140A75E30((Object_140A75E30*)hInventory, hItem, 0);
    void* pLocal1 = nullptr;
    int nLocal2 = ItemGetBodyLoc(hItem);
    if (nLocal2 == 4)
        pLocal1 = sub_0000000140A6C8B0(hInventory, 5);
    else if (nLocal2 == 5)
        pLocal1 = sub_0000000140A6C8B0(hInventory, 4);
    if (!pLocal1)
        return;
    if (ITEMS_CanBeEquipped(pLocal1))
        sub_0000000140A75E30((Object_140A75E30*)hInventory, (UNIT*)pLocal1, 1);
}

// 0x0000000140A704A0
int INVENTORY_GetWieldType(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_0000000140A6C8B0(pArg2, 5);
    void* pLocal2 = sub_0000000140A6C8B0(pArg2, 4);
    if (pLocal1 && pLocal2)
    {
        int nLocal3 = ITEMS_Is1Or2Handed((UNIT*)pArg1, (UNIT*)pLocal1, nArg3);
        int nLocal4 = ITEMS_Is1Or2Handed((UNIT*)pArg1, (UNIT*)pLocal2, nArg3);
        if (nLocal3 == 3 || nLocal4 == 3)
            return 1;
        else if (nLocal3 == 2 || nLocal4 == 2)
            return 2;
        return 1;
    }
    else if (pLocal1 || pLocal2)
    {
        unsigned char nLocal5 = nArg3;
        void* pItem;
        if (pLocal1)
            pItem = pLocal1;
        else
            pItem = pLocal2;
        int nLocal6 = ITEMS_Is1Or2Handed((UNIT*)pArg1, (UNIT*)pItem, nLocal5);
        if (nLocal6 == 2 || nLocal6 == 3)
            return 2;
        return 1;
    }
    return 0;
}

// 0x0000000140A705D0
void INVENTORY_SetOwnerId(D2InventoryStrc* hInventory, int nArg2)
{
#line 4090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
    D2InventoryStrc* pInventory = hInventory;
#line 4100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    pInventory->n48 = nArg2;
}

// 0x0000000140A70680
int INVENTORYGetLinkUnitId(Object_140A70680* hInventory)
{
#line 4114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return -1;
    Object_140A70680* pInventory = hInventory;
#line 4124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return -1;
    return pInventory->n48;
}

// 0x0000000140A70730
void INVENTORY_CreateCorpseForPlayer(D2InventoryStrc* hInventory, int nArg2, int nArg3, int nArg4)
{
#line 4141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
    D2InventoryStrc* pInventory = hInventory;
#line 4151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    Object_140A70730_1* pLocal1 = (*(Object_140A70730_1**)&pInventory->p58);
    Object_140A70730_1* pLocal2 = (Object_140A70730_1*)sub_0000000140A7B010(sub_0000000141A00380());
    pLocal2->n00 = nArg4;
    pLocal2->n04 = nArg2;
    pLocal2->n08 = nArg3;
    pLocal2->p10 = nullptr;
    (*(Object_140A70730_1**)&pInventory->p58) = pLocal2;
    if (!(*(Object_140A70730_1**)&pInventory->p50))
        (*(Object_140A70730_1**)&pInventory->p50) = pLocal2;
    else
        pLocal1->p10 = pLocal2;
    if (pLocal2->n00 != 0)
        ++pInventory->n60;
}

// 0x0000000140A70880
int sub_0000000140A70880(D2InventoryStrc* hInventory, int nArg2, int nArg3)
{
#line 4187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    D2InventoryStrc* pInventory = hInventory;
#line 4197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    Object_140A70880_1* pLocal1 = nullptr;
    Object_140A70880_1* pLocal2 = pInventory->p50;
    while (pLocal2)
    {
        if (pLocal2->n04 == nArg2 && pLocal2->n00 == nArg3)
        {
            Object_140A70880_1* pLocal3 = pLocal2->p10;
            if (!pLocal1)
            {
                pInventory->p50 = pLocal3;
                if (!pInventory->p50)
                    pInventory->p58 = nullptr;
            }
            else
            {
                pLocal1->p10 = pLocal3;
                if (!pLocal3)
                    pInventory->p58 = pLocal1;
            }
            if (pLocal2->n00 != 0)
                --pInventory->n60;
            void* pLocal4 = sub_0000000141A00380();
            sub_0000000140A7ADE0(pLocal4, pLocal2);
            return 1;
        }
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->p10;
    }
    return 0;
}

// 0x0000000140A70A30
void* INVENTORY_GetFirstCorpse(D2InventoryStrc* hInventory)
{
#line 4245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
    D2InventoryStrc* pInventory = hInventory;
#line 4255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return nullptr;
    return (*(void**)&pInventory->p50);
}

// 0x0000000140A70AE0
void sub_0000000140A70AE0(Object_140A70AE0* hInventory)
{
#line 4269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
    Object_140A70AE0* pInventory = hInventory;
#line 4279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
    Object_140A70AE0_1* pLocal1 = pInventory->p50;
    while (pLocal1)
    {
        Object_140A70AE0_1* pLocal2 = pLocal1->p10;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140A7ADE0(pLocal3, pLocal1);
        pLocal1 = pLocal2;
    }
    pInventory->p50 = nullptr;
    pInventory->p58 = nullptr;
}

// 0x0000000140A70BE0
int sub_0000000140A70BE0(void* hInventory)
{
#line 4301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A70BE0* pLocal1 = (Object_140A70BE0*)hInventory;
#line 4311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    return pLocal1->n60;
}

// 0x0000000140A70CA0
void sub_0000000140A70CA0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1337);
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = INVENTORY_UnitIsItem((UNIT*)pLocal2);
        if (UnitGetMode((UNIT const*)pLocal3) == 1)
        {
            int nLocal4 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x133E);
            unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
            D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal5, nLocal4);
#line 4927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
            unsigned char nLocal7 = ItemGetBodyLoc((UNIT*)pLocal3);
            if (nLocal7 == 1 || nLocal7 == 4 || nLocal7 == 5)
            {
                int nLocal8 = ptItemStats->nGemOffset;
                unsigned char nLocal9 = UnitGetGameVersion((UNIT const*)pArg1);
                if (!ITEMS_CheckType(nLocal9, nLocal8, 76))
                {
                    INVENTORY_FillItemComponentGfxInfo((UNIT*)pArg1, (unsigned char*)pArg2, (unsigned char*)pArg3, (UNIT*)pLocal3);
                }
            }
            else
            {
                if (nLocal7 == 3)
                {
                    Tag_140A70CA0_pLocal10 pLocal10;
                    sub_0000000140A76040((UNIT*)pLocal3, &pLocal10);
                    unsigned int nLocal11 = 0;
                    for (; nLocal11 < 16; ++nLocal11)
                    {
                        if (COMPOSIT_IsArmorComponent(*(unsigned char*)((char*)&nLocal11 + 0)))
                        {
                            int nLocal12 = 0;
                            int nLocal13 = sub_0000000140AEF0E0(*(unsigned char*)((char*)&nLocal11 + 0), (Object_140AEF0E0*)(&pLocal10));
                            Object_140A70CA0_1* pLocal14 = (Object_140A70CA0_1*)sub_0000000140B09ED0(UnitGetGameVersion((UNIT const*)pArg1), nLocal13);
                            int nLocal15 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1357);
                            if (nLocal15 > 0)
                            {
                                int nLocal16 = pLocal14->n20;
                                int nLocal17 = pLocal14->n20;
                                unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pArg1);
                                int nLocal19 = INVENTORY_FindComponentArrayIndex(nLocal18, nLocal17, nLocal16);
                                if (nLocal19 && nLocal11 < 16)
                                {
                                    ((unsigned char*)pArg2)[nLocal11] = *(unsigned char*)((char*)&nLocal19 + 0);
                                    nLocal12 = 1;
                                    if (!ITEMS_GetColor(pArg1, pLocal3, &((char*)pArg3)[nLocal11], 0))
                                    {
                                        ((unsigned char*)pArg3)[nLocal11] = 255;
                                    }
                                    else
                                    {
                                        ++((unsigned char*)pArg3)[nLocal11];
                                    }
                                }
                            }
                            if (!nLocal12 && nLocal11 < 16)
                            {
                                ((unsigned char*)pArg2)[nLocal11] = 255;
                                ((unsigned char*)pArg3)[nLocal11] = 255;
                            }
                        }
                    }
                }
            }
        }
        pLocal2 = ItemGetNextItem((UNIT*)pLocal2);
    }
}

// 0x0000000140A70FE0
int sub_0000000140A70FE0(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5)
{
    if (!pArg1)
    {
        return 0;
    }
    void* pLocal1 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1460);
    if (!pLocal1)
    {
        return 0;
    }
    if (pArg3)
    {
        if (!sub_0000000140A42F90((UNIT*)pArg3, nArg2))
        {
            return 0;
        }
        int nLocal2;
        int nLocal4;
        int nLocal3;
        if (!nArg5 && !sub_0000000140A42910((UNIT*)pArg3, (UNIT*)pArg1, 1, &nLocal2, &nLocal3, &nLocal4, nArg2))
        {
            return 0;
        }
    }
    switch (nArg2)
    {
    case 0:
        return 0;
    case 4:
    case 5:
    {
        int nLocal5 = nArg2 == 5 ? 4 : 5;
        void* pLocal6 = sub_0000000140A6C8B0(pLocal1, nArg2);
        void* pLocal7 = sub_0000000140A6C8B0(pLocal1, nLocal5);
        return ((int(*)(UNIT*, int, int, UNIT*, UNIT*, void*, int, int))sub_0000000140A76AC0)((UNIT*)pArg1, nArg2, nLocal5, (UNIT*)pArg3, (UNIT*)pLocal6, pLocal7, nArg5, nArg4);
    }
    case 11:
    case 12:
    {
        int nLocal8 = nArg2 == 12 ? 11 : 12;
        void* pLocal9 = sub_0000000140A6C8B0(pLocal1, nArg2);
        void* pLocal10 = sub_0000000140A6C8B0(pLocal1, nLocal8);
        return ((int(*)(UNIT*, int, int, UNIT*, UNIT*, void*, int, int))sub_0000000140A76AC0)((UNIT*)pArg1, nArg2, nLocal8, (UNIT*)pArg3, (UNIT*)pLocal9, pLocal10, nArg5, nArg4);
    }
    default:
    {
        void* pLocal11 = sub_0000000140A6C8B0(pLocal1, nArg2);
        return ((int(*)(void*, int, void*, void*, int))sub_0000000140A76A70)(pArg1, nArg2, pArg3, pLocal11, nArg5);
    }
    }
}

// 0x0000000140A712A0
int sub_0000000140A712A0(void* pArg1, void* pArg2, int* pArg3)
{
    Object_140A712A0 tLocal1;
    sub_0000000140A7AD70(&tLocal1, sub_0000000140A6A660());
    void* pLocal2;
    sub_0000000140A7AD70(&pLocal2, sub_0000000140A6A660());
    if (!sub_0000000140A7B960(&tLocal1) || !sub_0000000140A7B960(&pLocal2))
    {
        int nLocal3 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal3;
    }
    if (!sub_0000000140A76C90(sub_0000000140A09B20(&tLocal1), pArg1))
    {
        int nLocal4 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal4;
    }
    if (!sub_0000000140A76C90(sub_0000000140A09B20(&pLocal2), pArg2))
    {
        int nLocal5 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal5;
    }
    if (!sub_0000000140A772D0(pArg1, pArg2, sub_0000000140A09B20(&pLocal2)))
    {
        if (pArg3)
            *pArg3 = 0;
        int nLocal6 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal6;
    }
    if (!sub_0000000140A772D0(pArg2, pArg1, sub_0000000140A09B20(&tLocal1)))
    {
        if (pArg3)
            *pArg3 = 1;
        int nLocal7 = 0;
        sub_0000000140A05270(&pLocal2);
        sub_0000000140A05270(&tLocal1);
        return nLocal7;
    }
    int nLocal8 = 1;
    sub_0000000140A05270(&pLocal2);
    sub_0000000140A05270(&tLocal1);
    return nLocal8;
}

// 0x0000000140A71480
void* sub_0000000140A71480(void* pArg1)
{
    void* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x14B3));
    for (; pLocal1; pLocal1 = ItemGetNextItem((UNIT*)pLocal1))
    {
        if (!UnitGetMode((UNIT const*)pLocal1) && !ItemGetInvPage((UNIT*)pLocal1) && UnitGetItemCode((UNIT*)pLocal1) == 0x20786F62)
        {
            return pLocal1;
        }
    }
    return 0;
}

// 0x0000000140A71510
int INVENTORYCountUnidentified(UNIT* pArg1, unsigned char nArg2, Object_140A71510* pArg3, int* pArg4, int nArg5)
{
    int nLocal1 = nArg5;
    for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x14C3)); pLocal2; pLocal2 = (UNIT*)ItemGetNextItem(pLocal2))
    {
        if (!UnitGetMode((UNIT const*)pLocal2) && ItemGetInvPage(pLocal2) == nArg2 && !ITEMSDataTestFlagsDebug(pLocal2, 16, 0x14C4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"))
        {
            if (pArg3)
            {
                Object_140A71510_1 tLocal3;
                pArg3[nLocal1] = *(Object_140A71510*)sub_0000000140A6A180(&tLocal3, pLocal2);
            }
            if (pArg4)
                pArg4[nLocal1] = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x14C9);
            ++nLocal1;
        }
    }
    return nLocal1;
}

// 0x0000000140A71640
int sub_0000000140A71640(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = INVENTORYCountUnidentified((UNIT*)pArg1, 0, (Object_140A71510*)pArg2, (int*)pArg3, 0);
    nLocal1 = INVENTORYCountUnidentified((UNIT*)pArg1, 3, (Object_140A71510*)pArg2, (int*)pArg3, nLocal1);
    return nLocal1;
}

// 0x0000000140A716B0
int sub_0000000140A716B0(UNIT* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4)
{
    if (!pArg2 || !pArg3)
        return 1;
    if (ITEMS_GetAmmoType(pArg2) && ITEMSIsA(pArg3, ITEMS_GetAmmoType(pArg2)))
        return 1;
    if (ITEMS_GetAmmoType(pArg3) && ITEMSIsA(pArg2, ITEMS_GetAmmoType(pArg3)))
        return 1;
    if (sub_0000000140A45FC0(pArg2) || sub_0000000140A45FC0(pArg3))
        return 0;
    unsigned char nLocal1 = 1;
    if (ITEMS_Is1Or2Handed(pArg1, pArg2, 1) == 2)
        return 0;
    if (ITEMS_Is1Or2Handed(pArg1, pArg3, 1) == 2)
        return 0;
    bool bLocal2 = nArg4 == 4 || nArg4 == 11;
    bool bLocal3 = nArg4 == 5 || nArg4 == 12;
    if (ITEMSIsA(pArg2, 45) && ITEMSIsA(pArg3, 45) && (bLocal2 || bLocal3))
    {
        if (UnitGetType(pArg1) == 1)
        {
            int nLocal4;
            int nLocal5;
            sub_0000000140ADD070(pArg1, &nLocal4, &nLocal5);
            int nLocal6 = bLocal2 ? nLocal4 : nLocal5;
            int nLocal7 = bLocal2 ? nLocal5 : nLocal5;
            return nLocal6 != -1 && ITEMSIsA(pArg2, nLocal6) && nLocal7 != -1 && ITEMSIsA(pArg3, nLocal7) ? 1 : 0;
        }
        if (UnitGetType(pArg1))
            return 0;
        if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x13E4) == 4)
            return 1;
        if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x13E9) == 6 && ITEMSIsA(pArg2, 68) && ITEMSIsA(pArg3, 68))
            return 1;
        return 0;
    }
    if (!ITEMSIsA(pArg2, 45) && !ITEMSIsA(pArg3, 45))
        return 0;
    return 1;
}

// 0x0000000140A719C0
int sub_0000000140A719C0(Object_140A719C0* hInventory)
{
#line 5490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return 0;
    Object_140A719C0* pInventory = hInventory;
#line 5497 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    pInventory->p40 = nullptr;
    pInventory->n38 = -1;
    while (pInventory->p10)
    {
        if (!ItemRemoveFromInventory((UNIT*)(pInventory->p10), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1583))
            return 0;
    }
    return 1;
}

// 0x0000000140A71AB0
int sub_0000000140A71AB0(void* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg4 + 2;
    sub_0000000140A73160(pArg1, (void*)(long long)nLocal1, nArg3);
    return 1;
}

// 0x0000000140A71B00
int sub_0000000140A71B00(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    Object_140A71B00 tLocal1;
    int nLocal2;
    UNIT* pLocal3;
    UNIT* pLocal4;
    int nLocal5;
    int nLocal6;
    int nLocal7;
    unsigned char nLocal9;
    unsigned char nLocal10;
    D2InventoryStrc* pLocal11 = 0;
    pLocal4 = 0;
    pLocal3 = 0;
    nLocal5 = 0;
    nLocal7 = 0;
    nLocal6 = 0;
    nLocal10 = 1;
    nLocal9 = 1;
    if (!pArg1 || UnitGetType(pArg1))
        return 0;
    pLocal11 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1660);
    if (!pLocal11)
        return 0;
    switch (nArg2)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        break;
    default:
        return 0;
    }
    if (nArg3 < 0 || nArg4 < 0 || nArg5 <= 0 || nArg6 <= 0)
        return 0;
    nLocal2 = sub_00000001409F8DC0(pArg1, (unsigned char)nArg2, nArg7);
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg1), nLocal2, 0, &tLocal1);
    if (nArg5 > tLocal1.n00 || nArg3 >= tLocal1.n00 || nArg3 + nArg5 > tLocal1.n00)
        return 0;
    if (nArg6 > tLocal1.n01 || nArg4 >= tLocal1.n01 || nArg4 + nArg6 > tLocal1.n01)
        return 0;
    pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal11);
    for (; pLocal4; pLocal4 = (UNIT*)ItemGetNextItem(pLocal4))
    {
        if (sub_0000000140A725A0(pLocal4) != 1)
            continue;
        pLocal3 = (UNIT*)INVENTORY_UnitIsItem(pLocal4);
        if (ItemGetInvPage(pLocal3) != nArg2)
            continue;
        nLocal7 = UnitGetGameX(pLocal3);
        nLocal6 = UnitGetGameY(pLocal3);
        ((void(*)(void*, void*, void*, void*, int))ITEMS_GetDimensions)(pLocal3, &nLocal10, &nLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x169D);
        if (nLocal7 >= nArg3 + nArg5 || nLocal7 + nLocal10 <= nArg3)
            continue;
        if (nLocal6 >= nArg4 + nArg6 || nLocal6 + nLocal9 <= nArg4)
            continue;
        if (nLocal5 == 0 && nArg8 != -1 && UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x16B1) == nArg8 && (nArg9 == 0 || nLocal7 == nArg3 && nLocal6 == nArg4))
            nLocal5 = 1;
        else
            return 0;
    }
    if (nArg8 == -1 || nLocal5 != 0)
        return 1;
    return 0;
}

// 0x0000000140A71E90
bool sub_0000000140A71E90(void* pArg1, Object_140A71E90_3* pArg2, Object_140A71E90* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    ITEMS_GetDimensions(pArg1, &nLocal1, &nLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    int nLocal3 = nLocal1 * 2 + (nLocal2 << 1);
    int nLocal4 = -1;
    if (nLocal2 == 1)
    {
        for (unsigned int nLocal5 = pArg3->n00; nLocal5 > 0; --nLocal5)
        {
            for (unsigned int nLocal6 = pArg3->n01; nLocal6 > 0; --nLocal6)
            {
                Object_140A71E90_1 tLocal7;
                tLocal7.n00 = (short)(nLocal5 - 1);
                tLocal7.n02 = (short)(nLocal6 - 1);
                int nLocal8 = sub_0000000140A77380((int)(*(int*)&tLocal7), nLocal1, nLocal2, (Object_140A77380*)pArg3, pArg4);
                if (nLocal8 > nLocal4)
                {
                    nLocal4 = nLocal8;
                    Object_140A71E90_2 tLocal9;
                    tLocal9.n00 = (short)(nLocal5 - 1);
                    tLocal9.n02 = (short)(nLocal6 - 1);
                    pArg2->n08 = *(int*)&tLocal9;
                    if (nLocal8 == nLocal3)
                        return true;
                }
            }
        }
    }
    else
    {
        for (unsigned int nLocal10 = 0; nLocal10 < pArg3->n01; ++nLocal10)
        {
            for (unsigned int nLocal11 = 0; nLocal11 < pArg3->n00; ++nLocal11)
            {
                Object_140A71E90_4 tLocal12;
                tLocal12.n00 = (short)nLocal11;
                tLocal12.n02 = (short)nLocal10;
                int nLocal13 = sub_0000000140A77380((int)(*(int*)&tLocal12), nLocal1, nLocal2, (Object_140A77380*)pArg3, pArg4);
                if (nLocal13 > nLocal4)
                {
                    nLocal4 = nLocal13;
                    Object_140A71E90_5 tLocal14;
                    tLocal14.n00 = (short)nLocal11;
                    tLocal14.n02 = (short)nLocal10;
                    pArg2->n08 = *(int*)&tLocal14;
                    if (nLocal13 == nLocal3)
                        return true;
                }
            }
        }
    }
    return nLocal4 != -1;
}

// 0x0000000140A72100
void sub_0000000140A72100(void* pArg1, Object_140A72100_1* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    ITEMS_GetDimensions(pArg1, &nLocal1, &nLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < (unsigned int)nLocal1; ++nLocal3)
    {
        unsigned int nLocal4 = 0;
        for (; nLocal4 < (unsigned int)nLocal2; ++nLocal4)
        {
            ((unsigned char*)(&((Object_140A72100*)pArg3)[pArg2->n08 + nLocal3]))[pArg2->n0A + nLocal4] = 1;
        }
    }
}

// 0x0000000140A721C0
void sub_0000000140A721C0(void* pArg1, D2ItemSpotStrc* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    ITEMS_GetDimensions(pArg1, &nLocal1, &nLocal2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    int nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            ((unsigned char*)(&((Object_140A721C0*)pArg3)[pArg2->n08 + nLocal3]))[pArg2->n0A + nLocal4] = 0;
        }
    }
}

// 0x0000000140A72280
void* ITEMSGetContainer(UNIT* item)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(item && UnitGetType(item) == UNIT_ITEM);
    void** pLocal1 = (void**)ItemGetInvDataEx(item, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 244);
    return pLocal1 ? *pLocal1 : nullptr;
}

// 0x0000000140A72320
void* ItemGetNextItem(UNIT* hInvList)
{
#line 5341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInvList);
    if (!hInvList)
        return nullptr;
    UNIT* hItem = hInvList;
#line 5347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return nullptr;
    Object_140A72320* pInvData = (Object_140A72320*)ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x14E9);
#line 5354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return nullptr;
    return pInvData->p10;
}

// 0x0000000140A72430
void* INVENTORY_UnitIsItem(UNIT* hInvList)
{
#line 5368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInvList);
    if (!hInvList)
        return nullptr;
    UNIT* hItem = hInvList;
#line 5374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return nullptr;
    return hItem;
}

// 0x0000000140A724E0
int sub_0000000140A724E0(UNIT* hInvList)
{
#line 5388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInvList);
    if (!hInvList)
        return 0;
    UNIT* hItem = hInvList;
#line 5394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return 0;
    return UnitGetIdEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1518);
}

// 0x0000000140A725A0
int sub_0000000140A725A0(UNIT* hInvList)
{
#line 5408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInvList);
    if (!hInvList)
        return 0;
    UNIT* hItem = hInvList;
#line 5414 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return 0;
    Object_140A725A0* pInvData = (Object_140A725A0*)ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x152C);
#line 5421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return 0;
    return pInvData->c19;
}

// 0x0000000140A726B0
void sub_0000000140A726B0(void* pArg1, int nArg2)
{
#line 5436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(0);
}

// 0x0000000140A72700
int sub_0000000140A72700(void* pArg1)
{
#line 5444 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(false, "0");
    return 0;
}

// 0x0000000140A72750
void* sub_0000000140A72750(void* hInventory, UNIT* hItem)
{
#line 5454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return nullptr;
#line 5464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return nullptr;
    void** pInvData = (void**)ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x155E);
#line 5471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return nullptr;
    if (hInventory != *pInvData)
        return nullptr;
    return hItem;
}

// 0x0000000140A72870
void* sub_0000000140A72870(Object_140A72870* hBodyList)
{
#line 4325 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hBodyList);
    if (!hBodyList)
        return nullptr;
    Object_140A72870* pLocal1 = hBodyList;
    return pLocal1->p10;
}

// 0x0000000140A728E0
int sub_0000000140A728E0(void* hBodyList)
{
#line 4339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hBodyList, "hBodyList");
    if (!hBodyList)
    {
        return 0;
    }
    Object_140A728E0* pLocal1 = (Object_140A728E0*)hBodyList;
    return pLocal1->n04;
}

// 0x0000000140A72950
int sub_0000000140A72950(void* hBodyList)
{
#line 4353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hBodyList, "hBodyList");
    if (!hBodyList)
    {
        return 0;
    }
    Object_140A72950* pLocal1 = (Object_140A72950*)hBodyList;
    return pLocal1->n08;
}

// 0x0000000140A729C0
int sub_0000000140A729C0(void* hBodyList)
{
#line 4367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hBodyList, "hBodyList");
    if (!hBodyList)
    {
        return 0;
    }
    Object_140A729C0* pLocal1 = (Object_140A729C0*)hBodyList;
    return pLocal1->n00;
}

// 0x0000000140A72A20
int sub_0000000140A72A20(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x176F);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (pLocal3 && pLocal3->n1B8 > 0)
        return pLocal3->n1B8;
    Object_140A72A20* pLocal4;
    Object_140A72A20_1* pLocal5;
    int nLocal6;
    int nLocal7;
    unsigned char nLocal8;
    unsigned char nLocal9;
    switch (ItemGetQuality(pArg1))
    {
    case 7:
        nLocal7 = ItemGetFileIndex(pArg1);
        nLocal9 = UnitGetGameVersion((UNIT const*)pArg1);
        pLocal5 = (Object_140A72A20_1*)((void*)sub_000000014040F100(nLocal9, nLocal7));
        if (pLocal5)
            return pLocal5->n158;
        break;
    case 5:
        nLocal6 = ItemGetFileIndex(pArg1);
        nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
        pLocal4 = (Object_140A72A20*)((void*)sub_000000014040F000(nLocal8, nLocal6));
        if (pLocal4)
            return pLocal4->n1C8;
    }
    return 0;
}

// 0x0000000140A72B50
bool sub_0000000140A72B50(unsigned char nArg1, unsigned char nArg2, int nArg3, UNIT* pArg4)
{
    if (nArg2 > 0)
    {
        int nLocal1 = UnitGetItemCode(pArg4);
        if (sub_0000000140A7B5E0(sub_0000000140A7B540(g_00000001499A92F8), sub_0000000140A7B560(g_00000001499A92F8), &nLocal1) != sub_0000000140A7B560(g_00000001499A92F8))
            return true;
    }
    return sub_0000000140A77670(nArg1, nArg3, UnitGetClassEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17A3));
}

// 0x0000000140A72C10
void* sub_0000000140A72C10(void* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5, unsigned char nArg6, unsigned char nArg7, unsigned char nArg8)
{
    if (nArg6)
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    if (!nArg8 && sub_0000000140336850() && sub_0000000140A72A20((UNIT*)pArg5) > 0)
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    if (ItemGetQuality((UNIT*)pArg5) == 1 && sub_0000000143776CB0((char*)((void*(*)(unsigned char, int))sub_000000014095E940)(nArg2, ItemGetFileIndex((UNIT*)pArg5)), (char*)"Cracked"))
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg5, 256, 0x17AE, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp") || ITEMSGetType(pArg5) == 7 || ITEMSDataTestFlagsDebug((UNIT*)pArg5, 0x1000000, 0x17AE, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp") || ITEMSDataTestFlagsDebug((UNIT*)pArg5, 0x400000, 0x17AF, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp") || sub_0000000140A4B040(pArg5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17AF) || sub_0000000140A7F770(nArg2, (UNIT*)pArg5))
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    if (sub_0000000140A72B50(nArg2, nArg3, UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17B2), (UNIT*)pArg5))
    {
        sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
        return pArg1;
    }
    int nLocal2;
    Object_140A72C10 tLocal4;
    Object_140A72C10_1 tLocal5;
    unsigned char nLocal1;
    void* pLocal3;
    if (ITEMS_GetStorePage((UNIT*)pArg5) != 255 && (nLocal1 = ITEMS_GetStorePage((UNIT*)pArg5), nLocal2 = sub_00000001409F8DC0((UNIT*)pArg4, ITEMS_GetStorePage((UNIT*)pArg5), nArg7), pLocal3 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg4), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17B6), INVENTORY_GetFreePosition((Object_140A74310*)pLocal3, (UNIT*)pArg5, nLocal2, &tLocal4, &tLocal5, nLocal1)))
    {
        int nLocal6;
        *(unsigned short*)((char*)&nLocal6 + 0) = tLocal4.n00;
        *(unsigned short*)((char*)&nLocal6 + 2) = tLocal5.n00;
        int nLocal7 = nLocal6;
        int nLocal8 = ITEMS_GetStorePage((UNIT*)pArg5);
        Object_140A72C10_2 tLocal9;
        sub_00000001404C82D0((Object_1404C82D0*)pArg1, sub_0000000140A6A120((Object_140A6A120*)(&tLocal9), nLocal8, nLocal7));
        return pArg1;
    }
    else
    {
        int nLocal10;
        void* pLocal11;
        if (ITEMS_GetStorePage((UNIT*)pArg5) == 1 && (nLocal10 = sub_00000001409F8DC0((UNIT*)pArg4, 2, nArg7), pLocal11 = UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg4), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x17B8), INVENTORY_GetFreePosition((Object_140A74310*)pLocal11, (UNIT*)pArg5, nLocal10, &tLocal4, &tLocal5, 2)))
        {
            int nLocal12;
            *(unsigned short*)((char*)&nLocal12 + 0) = tLocal4.n00;
            *(unsigned short*)((char*)&nLocal12 + 2) = tLocal5.n00;
            Object_140A72C10_3 tLocal13;
            sub_00000001404C82D0((Object_1404C82D0*)pArg1, sub_0000000140A6A120((Object_140A6A120*)(&tLocal13), 2, nLocal12));
            return pArg1;
        }
    }
    sub_0000000140A7B800((Object_140A7B800*)pArg1, g_0000000145CE19F2);
    return pArg1;
}

// 0x0000000140A73050
static void* ItemGetInvDataEx(UNIT* hItem, void* pArg2, int nArg3)
{
    if (!hItem)
    {
        DebugTrace((char const*)"ItemGetInvDataEx() passed nullptr item");
#line 127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(hItem);
        return nullptr;
    }
    if (UnitGetType(hItem) != 4)
    {
        DebugTrace((char const*)"ItemGetInvDataEx() passed non-item unit");
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
        return nullptr;
    }
    ItemData_in73050* ptItemData = ((ItemData_in73050*)ItemGetData(hItem));
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return nullptr;
    return (unsigned char*)&ptItemData->tInvData;
}

// 0x0000000140A73160
static void sub_0000000140A73160(void* hInventory, void* pArg2, int nArg3)
{
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return;
    }
    Object_140A73160* pLocal1 = (Object_140A73160*)hInventory;
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return;
    }
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(sub_0000000140A80510(&pLocal1->n20) > pArg2, "pInventory->pages.size() > page");
    if (pArg2 >= sub_0000000140A80510(&pLocal1->n20))
    {
        return;
    }
    void* pLocal2 = &pLocal1->n20;
    Object_140A73160_1* pLocal3 = (Object_140A73160_1*)sub_0000000140A7B8F0(pLocal2, pArg2);
    DebugTrace("Inventory Debug Output:");
    DebugTrace("Grid:");
    DebugTrace("[%s]  Page:%zu  Width:%d  Height:%d", nArg3 ? "CLIENT" : "SERVER", pArg2, pLocal3->n10, pLocal3->n11);
    if (pLocal3->p18)
    {
        int nLocal4 = 0;
        for (; nLocal4 < pLocal3->n11; ++nLocal4)
        {
            char aLocal5[512];
            aLocal5[0] = 0;
            int nLocal6 = 0;
            for (; nLocal6 < pLocal3->n10; ++nLocal6)
            {
                char tLocal7[16];
                SStrPrintf(tLocal7, 16, "[%p] ", (void*)((long long*)pLocal3->p18)[nLocal4 * pLocal3->n10 + nLocal6]);
                strcat(aLocal5, tLocal7);
            }
            DebugTrace("%s", aLocal5);
        }
    }
    DebugTrace((char const*)g_0000000145CE19F6);
    DebugTrace("List:");
    void* pLocal8 = pLocal3->p00;
    while (pLocal8)
    {
        Object_140A73160_3* pInvData = (Object_140A73160_3*)ItemGetInvDataEx((UNIT*)pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 213);
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pInvData, "pInvData");
        if (!pInvData)
        {
            return;
        }
        unsigned char nLocal11;
        unsigned char nLocal10;
        ITEMS_GetDimensions(pLocal8, &nLocal10, &nLocal11, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 221);
        int nLocal12 = nLocal11;
        int nLocal13 = nLocal10;
        int nLocal14 = UnitGetGameY((UNIT*)pLocal8);
        int nLocal15 = UnitGetGameX((UNIT*)pLocal8);
        int nLocal16 = pInvData->n18 - 1;
        int nLocal17 = UnitGetMode((UNIT const*)pLocal8);
        int nLocal18 = UnitGetClassEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 226);
        char tLocal19[512];
        SStrPrintf(tLocal19, 512, "ITEM  Addr:%p  Class:%04d  Mode:%d  Page:%2d  Loc:%2d,%2d  Size:%2d,%2d", pLocal8, nLocal18, nLocal17, nLocal16, nLocal15, nLocal14, nLocal13, nLocal12);
        DebugTrace("%s", tLocal19);
        pLocal8 = pInvData->p28;
    }
    DebugTrace("* End of Inventory Debug Output *");
}

// 0x0000000140A73650
static void sub_0000000140A73650(void* pArg1, Object_140A73650_1* pArg2)
{
    Object_140A73650* pInvData = (Object_140A73650*)ItemGetInvDataEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 254);
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return;
    if (!pInvData->p08)
    {
        if (pArg2->p00 == pArg1)
            pArg2->p00 = pInvData->p10;
    }
    else
    {
        Object_140A73650_2* pPrevData = (Object_140A73650_2*)ItemGetInvDataEx((UNIT*)(pInvData->p08), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 270);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pPrevData);
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pPrevData->hContainer == pInvData->hContainer);
        if (pPrevData)
            pPrevData->p10 = pInvData->p10;
    }
    if (!pInvData->p10)
    {
        if (pArg2->p08 == pArg1)
            pArg2->p08 = pInvData->p08;
    }
    else
    {
        Object_140A73650_3* pNextData = (Object_140A73650_3*)ItemGetInvDataEx((UNIT*)(pInvData->p10), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 287);
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pNextData);
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pNextData->hContainer == pInvData->hContainer);
        if (pNextData)
            pNextData->p08 = pInvData->p08;
    }
    pInvData->p10 = nullptr;
    pInvData->p08 = nullptr;
}

// 0x0000000140A73880
static int sub_0000000140A73880(Object_140A73880* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    for (int nLocal1 = nArg3; nLocal1 < nArg3 + nArg5; ++nLocal1)
    {
        void** pLocal2 = &pArg1->p18[nLocal1 * pArg1->n10];
        for (int nLocal3 = nArg2; nLocal3 < nArg2 + nArg4; ++nLocal3)
        {
            if (pLocal2[nLocal3])
                return 0;
        }
    }
    return 1;
}

// 0x0000000140A73930
static void sub_0000000140A73930(Object_140A73930* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, void* pArg6)
{
    for (int nLocal1 = nArg3; nLocal1 < nArg3 + nArg5; ++nLocal1)
    {
        void** pLocal2 = &pArg1->p18[nLocal1 * pArg1->n10];
        for (int nLocal3 = nArg2; nLocal3 < nArg2 + nArg4; ++nLocal3)
        {
#line 337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(!pLocal2[nLocal3], "cur[ii] == nullptr");
            pLocal2[nLocal3] = pArg6;
        }
    }
}

// 0x0000000140A73A20
static void sub_0000000140A73A20(void* pArg1, Object_140A73A20_1* pArg2, int nArg3)
{
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    Object_140A73A20* pInvData = (Object_140A73A20*)ItemGetInvDataEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 351);
#line 352 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInvData, "pInvData");
    if (!pInvData)
    {
        return;
    }
    if (!pInvData->p20)
    {
        if (pArg2->p00 == pArg1)
        {
            pArg2->p00 = pInvData->p28;
        }
    }
    else
    {
        Object_140A73A20_2* pPrevData = (Object_140A73A20_2*)ItemGetInvDataEx((UNIT*)pInvData->p20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 367);
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pPrevData, "pPrevData");
#line 369 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pPrevData->p00 == pInvData->p00, "pPrevData->hContainer == pInvData->hContainer");
        if (pPrevData)
        {
            pPrevData->p28 = pInvData->p28;
        }
    }
    if (!pInvData->p28)
    {
        if (pArg2->p08 == pArg1)
        {
            pArg2->p08 = pInvData->p20;
        }
    }
    else
    {
        Object_140A73A20_3* pNextData = (Object_140A73A20_3*)ItemGetInvDataEx((UNIT*)pInvData->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 384);
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pNextData, "pNextData");
#line 386 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(pNextData->p00 == pInvData->p00, "pNextData->hContainer == pInvData->hContainer");
        if (pNextData)
        {
            pNextData->p20 = pInvData->p20;
        }
    }
    if (pArg2->p18)
    {
        if (nArg3)
        {
            int nLocal4 = UnitGetGameX((UNIT*)pArg1);
            int nLocal5 = UnitGetGameY((UNIT*)pArg1);
            unsigned char nLocal6;
            unsigned char nLocal7;
            ITEMS_GetDimensions(pArg1, &nLocal6, &nLocal7, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 401);
#line 402 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(nLocal6 > 0 && nLocal7 > 0, "bWidth > 0 && bHeight > 0");
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(nLocal4 >= 0 && nLocal4 + nLocal6 <= pArg2->n10, "x >= 0 && x + bWidth <= pInvPage->bWidth");
#line 404 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(nLocal5 >= 0 && nLocal5 + nLocal7 <= pArg2->n11, "y >= 0 && y + bHeight <= pInvPage->bHeight");
            int nLocal8 = nLocal5;
            for (; nLocal8 < nLocal5 + nLocal7; ++nLocal8)
            {
                void* pLocal9 = (void**)pArg2->p18 + (nLocal8 * pArg2->n10);
                int nLocal10 = nLocal4;
                for (; nLocal10 < nLocal4 + nLocal6; ++nLocal10)
                {
#line 411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
                    D2_ASSERT_TEXT((void*)((long long*)pLocal9)[nLocal10] == pArg1, "cur[ii] == hItem");
                    ((long long*)pLocal9)[nLocal10] = 0;
                }
            }
        }
        else
        {
            int nLocal11 = UnitGetGameX((UNIT*)pArg1);
            int nLocal12 = UnitGetGameY((UNIT*)pArg1);
            Object_140A73A20_4* pLocal13 = (Object_140A73A20_4*)((void**)((void**)pArg2->p18 + (nLocal12 * pArg2->n10)) + nLocal11);
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT_TEXT(pLocal13->p00 == pArg1, "*cur == hItem");
            pLocal13->p00 = 0;
        }
    }
    pInvData->p28 = 0;
    pInvData->p20 = 0;
    pInvData->n18 = 0;
}

// 0x0000000140A73F60
int sub_0000000140A73F60(void* pArg1, void* pArg2)
{
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 4)
    {
        return 0;
    }
    return 1;
}

// 0x0000000140A73FE0
int ItemRemoveFromInventory(UNIT* hItem, void* pArg2, int nArg3)
{
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    Object_140A73FE0* pLocal1 = (Object_140A73FE0*)ItemGetInvDataEx(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 464);
    if (!pLocal1)
        return 0;
    Object_140A73FE0_1* pLocal2 = pLocal1->p00;
    if (!pLocal2)
        return 0;
    Object_140A73FE0_1* pInventory = pLocal2;
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory);
    if (!pInventory)
        return 0;
    if (pInventory->dwDebugMagicTag != 0x1020304)
    {
        DebugTrace((char const*)"inventory error.  ItemRemoveFromInventory().  FILE:%s  LINE:%d", pArg2, nArg3);
#line 485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
        return 0;
    }
    if (pLocal1->c18 > 0)
    {
        void* pLocal3 = (void*)(long long)(pLocal1->c18 - 1);
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(sub_0000000140A80510(&pInventory->n20) > pLocal3, "pInventory->pages.size() > page");
        if (sub_0000000140A80510(&pInventory->n20) > pLocal3)
        {
            int nLocal4;
            if (pLocal3 >= (void*)1)
                nLocal4 = 1;
            else
                nLocal4 = 0;
            void* pLocal5 = &pInventory->n20;
            sub_0000000140A73A20(hItem, (Object_140A73A20_1*)(sub_0000000140A7B8F0(pLocal5, pLocal3)), nLocal4);
        }
    }
    if (pInventory->p40 == hItem)
        pInventory->p40 = nullptr;
    else
    {
        sub_0000000140A73650(hItem, (Object_140A73650_1*)(&pInventory->n10));
        --pInventory->n4C;
    }
    pLocal1->p00 = nullptr;
    pLocal1->c18 = 0;
    pLocal1->n19 = 0;
    ItemSetOwnerGUID(hItem, -1);
    if (pInventory->hUnit)
    {
#line 522 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(UnitGetType(pInventory->hUnit) < NUM_UNITTYPE);
        sub_0000000140916380(pInventory->hUnit, hItem);
    }
    if (pInventory->n38 == UnitGetIdEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 526))
        pInventory->n38 = -1;
    return 1;
}

// 0x0000000140A74310
static void* sInventoryGetGrid(Object_140A74310* pArg1, Object_140A74310_1* pArg2, Object_140A74310_3* pGridStats)
{
    if ((void*)sub_0000000140A80510(&pArg1->n20) > (void*)pArg2)
    {
        void* pLocal1 = &pArg1->n20;
        Object_140A74310_2* pPage = (Object_140A74310_2*)sub_0000000140A7B8F0(pLocal1, pArg2);
#line 670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pGridStats || pPage->pGrid);
        if (!pGridStats && !pPage->pGrid)
            return nullptr;
        if (pGridStats)
        {
            if (!pPage->pGrid)
            {
                pPage->bWidth = pGridStats->bGridX;
                pPage->bHeight = pGridStats->bGridY;
                void* pLocal2 = sub_0000000141A00380();
                void* pLocal3 = (void*)(long long)(pPage->bWidth * pPage->bHeight);
                pPage->pGrid = sub_0000000140A7B210(pLocal2, pLocal3);
            }
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(pPage->bWidth == pGridStats->bGridX);
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(pPage->bHeight == pGridStats->bGridY);
            if (pPage->bWidth != pGridStats->bGridX || pPage->bHeight != pGridStats->bGridY)
                return nullptr;
        }
        return pPage;
    }
#line 693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pGridStats);
    if (!pGridStats)
        return nullptr;
    void* pLocal4 = &pArg1->n20;
    sub_0000000140A803F0(pLocal4, &pArg2->n01);
    Object_140A74310_4* pLocal5 = (Object_140A74310_4*)sub_0000000140A7FD80((Object_140A7FD80_1*)(&pArg1->n20));
    pLocal5->n10 = pGridStats->bGridX;
    pLocal5->n11 = pGridStats->bGridY;
    void* pLocal6 = sub_0000000141A00380();
    void* pLocal7 = (void*)(long long)(pLocal5->n10 * pLocal5->n11);
    pLocal5->p18 = sub_0000000140A7B210(pLocal6, pLocal7);
    return pLocal5;
}

// 0x0000000140A74600
static void Inventory_InsertItemIntoList(D2InventoryStrc* pArg1, void* pArg2)
{
    Object_140A74600* pInvData = (Object_140A74600*)ItemGetInvDataEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 714);
#line 715 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return;
    Object_140A74600_1* pLocal1 = (Object_140A74600_1*)((unsigned char*)&pArg1->pFirstItem);
    if (pLocal1->p08)
    {
        Object_140A74600_2* pInvLast = (Object_140A74600_2*)ItemGetInvDataEx((UNIT*)(pLocal1->p08), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 724);
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pInvLast);
        if (pInvLast)
            pInvLast->p10 = pArg2;
    }
    else
        pLocal1->p00 = pArg2;
    pInvData->p08 = pLocal1->p08;
    pLocal1->p08 = pArg2;
    pInvData->p00 = pArg1;
    int count = 0;
    UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal2)
    {
        pLocal2 = (UNIT*)ItemGetNextItem(pLocal2);
        ++count;
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(count < 1000);
    }
}

// 0x0000000140A747A0
static void sub_0000000140A747A0(void* pArg1, Object_140A747A0_1* pArg2, void* pArg3)
{
    Object_140A747A0* pInvData = (Object_140A747A0*)ItemGetInvDataEx((UNIT*)pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 760);
#line 761 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return;
#line 766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInvData->p00 == pArg1, "pInvData->hContainer == (HINVENTORY)pInventory");
    if (pInvData->p00 != pArg1)
        return;
    Object_140A747A0_1* pLocal1 = pArg2;
    if (pLocal1->p08)
    {
        Object_140A747A0_2* pInvLast = (Object_140A747A0_2*)ItemGetInvDataEx((UNIT*)(pLocal1->p08), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 775);
#line 776 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pInvLast);
        if (pInvLast)
            pInvLast->p28 = pArg3;
    }
    else
        pLocal1->p00 = pArg3;
    pInvData->p20 = pLocal1->p08;
    pLocal1->p08 = pArg3;
}

// 0x0000000140A74910
static int sub_0000000140A74910(void* hInventory, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
#line 801 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A74910* pLocal1 = (Object_140A74910*)hInventory;
#line 807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A74910_2* pInvData = (Object_140A74910_2*)ItemGetInvDataEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 813);
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInvData, "pInvData");
    if (!pInvData)
    {
        return 0;
    }
    unsigned char nLocal3;
    unsigned char nLocal4;
    ITEMS_GetDimensions(pArg2, &nLocal3, &nLocal4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 821);
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nLocal3 > 0 && nLocal4 > 0, "bWidth > 0 && bHeight > 0");
    if (nLocal3 <= 0 || nLocal4 <= 0)
    {
        return 0;
    }
    void* pLocal5 = 0;
    if (nArg5 >= 2)
    {
        Object_140A74910_1 tLocal6;
        sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg2), nArg6, 0, &tLocal6);
#line 833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 + nLocal3 <= tLocal6.n00, "x >= 0 && x + bWidth <= tInvStats.bGridX");
#line 834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(nArg4 >= 0 && nArg4 + nLocal4 <= tLocal6.n01, "y >= 0 && y + bHeight <= tInvStats.bGridY");
        if (nArg3 < 0 || nArg3 + nLocal3 > tLocal6.n00 || nArg4 < 0 || nArg4 + nLocal4 > tLocal6.n01)
        {
            return 0;
        }
        pLocal5 = sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nArg5, (Object_140A74310_3*)(&tLocal6));
    }
    else
    {
        nLocal3 = 1;
        nLocal4 = 1;
        switch (nArg5)
        {
        case 0:
        {
            pLocal5 = sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nArg5, (Object_140A74310_3*)gtDefaultGrid);
            break;
        }
        case 1:
        {
            pLocal5 = sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nArg5, (Object_140A74310_3*)g_00000001499A4C38);
        }
        }
    }
    if (!pLocal5)
    {
        return 0;
    }
    if (!sub_0000000140A73880((Object_140A73880*)pLocal5, nArg3, nArg4, nLocal3, nLocal4))
    {
        return 0;
    }
    ItemRemoveFromInventory((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 866);
    Inventory_InsertItemIntoList((D2InventoryStrc*)pLocal1, pArg2);
    sub_0000000140A747A0(pLocal1, (Object_140A747A0_1*)pLocal5, pArg2);
    sub_0000000140A73930((Object_140A73930*)pLocal5, nArg3, nArg4, nLocal3, nLocal4, pArg2);
    pInvData->n18 = (unsigned char)(nArg5 + 1);
    ++pLocal1->n4C;
    UNITS_SetXForStaticUnit((UNIT*)pArg2, nArg3);
    UNITS_SetYForStaticUnit((UNIT*)pArg2, nArg4);
    if (pLocal1->p08 && !UnitGetType((UNIT*)pLocal1->p08))
    {
        ItemSetOwnerGUID((UNIT*)pArg2, UnitGetIdEx((UNIT*)pLocal1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 879));
    }
    else
    {
        ItemSetOwnerGUID((UNIT*)pArg2, -1);
    }
    if (nArg5 >= 2)
    {
        ItemSetInvPage((UNIT*)pArg2, (unsigned char)(nArg5 - 2));
    }
    switch (nArg5)
    {
    case 0:
        if (nArg3 < 11)
        {
            pInvData->n19 = 3;
        }
        else
        {
            pInvData->n19 = 4;
        }
        break;
    case 1:
        pInvData->n19 = 2;
        break;
    default:
        pInvData->n19 = 1;
    }
    return 1;
}

// 0x0000000140A74E40
static int sub_0000000140A74E40(Object_140A74E40* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    if (nArg2 + nArg4 > pArg1->n10 || nArg3 + nArg5 > pArg1->n11)
        return 0;
    return sub_0000000140A73880((Object_140A73880*)pArg1, nArg2, nArg3, nArg4, nArg5);
}

// 0x0000000140A74EC0
static unsigned char sub_0000000140A74EC0(Object_140A74EC0* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    int nLocal1 = 0;
    if (nArg2 > 0)
    {
        int nLocal2 = nArg2 - 1;
        for (int nLocal3 = nArg3; nLocal3 < nArg3 + nArg5; ++nLocal3)
        {
            if (pArg1->p18[nLocal3 * pArg1->n10 + nLocal2])
                ++nLocal1;
        }
    }
    else
        nLocal1 += nArg5;
    if (nArg2 + nArg4 < pArg1->n10)
    {
        int nLocal4 = nArg2 + nArg4;
        for (int nLocal5 = nArg3; nLocal5 < nArg3 + nArg5; ++nLocal5)
        {
            if (pArg1->p18[nLocal5 * pArg1->n10 + nLocal4])
                ++nLocal1;
        }
    }
    else
        nLocal1 += nArg5;
    if (nArg3 > 0)
    {
        int nLocal6 = nArg3 - 1;
        for (int nLocal7 = nArg2; nLocal7 < nArg2 + nArg4; ++nLocal7)
        {
            if (pArg1->p18[nLocal6 * pArg1->n10 + nLocal7])
                ++nLocal1;
        }
    }
    else
        nLocal1 += nArg4;
    if (nArg3 + nArg5 < pArg1->n11)
    {
        int nLocal8 = nArg3 + nArg5;
        for (int nLocal9 = nArg2; nLocal9 < nArg2 + nArg4; ++nLocal9)
        {
            if (pArg1->p18[nLocal8 * pArg1->n10 + nLocal9])
                ++nLocal1;
        }
    }
    else
        nLocal1 += nArg4;
    int nLocal10 = nArg4 * 2 + (nArg5 << 1);
    if (nLocal1 >= nLocal10)
        nLocal1 = 255;
    return (unsigned char)nLocal1;
}

// 0x0000000140A75130
static int sub_0000000140A75130(Object_140A74EC0* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = 0;
    for (int nLocal2 = pArg1->n10 - 1; nLocal2 >= 0; --nLocal2)
    {
        for (int nLocal3 = pArg1->n11 - 1; nLocal3 >= 0; --nLocal3)
        {
            if (!pArg1->p18[nLocal3 * pArg1->n10 + nLocal2] && sub_0000000140A74E40((Object_140A74E40*)pArg1, nLocal2, nLocal3, nArg4, nArg5))
            {
                unsigned char nLocal4 = sub_0000000140A74EC0(pArg1, nLocal2, nLocal3, nArg4, nArg5);
                if (nLocal4 > nLocal1)
                {
                    nLocal1 = nLocal4;
                    *pArg2 = nLocal2;
                    *pArg3 = nLocal3;
                    if (nLocal1 == 255)
                        return 1;
                }
            }
        }
    }
    return nLocal1 > 0 ? 1 : 0;
}

// 0x0000000140A75290
static int sub_0000000140A75290(Object_140A75290* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    for (int nLocal1 = pArg1->n10 - 1; nLocal1 >= 0; --nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < pArg1->n11; ++nLocal2)
        {
            if (!pArg1->p18[nLocal2 * pArg1->n10 + nLocal1] && sub_0000000140A74E40((Object_140A74E40*)pArg1, nLocal1, nLocal2, nArg4, nArg5))
            {
                *pArg2 = nLocal1;
                *pArg3 = nLocal2;
                return 1;
            }
        }
    }
    return 0;
}

// 0x0000000140A75380
static int sub_0000000140A75380(Object_140A75380* pInventory, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6)
{
#line 1482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory);
    if (!pInventory)
        return 0;
    if (pInventory->p08 && !UnitGetType(pInventory->p08))
        return sub_0000000140A75130((Object_140A74EC0*)pArg2, (int*)pArg3, (int*)pArg4, nArg5, nArg6);
    else
        return sub_0000000140A75290((Object_140A75290*)pArg2, (int*)pArg3, (int*)pArg4, nArg5, nArg6);
}

// 0x0000000140A75450
int sub_0000000140A75450(Object_140A74EC0* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < pArg1->n11; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < pArg1->n10; ++nLocal3)
        {
            if (!pArg1->p18[nLocal2 * pArg1->n10 + nLocal3] && sub_0000000140A74E40((Object_140A74E40*)pArg1, nLocal3, nLocal2, nArg4, nArg5))
            {
                unsigned char nLocal4 = sub_0000000140A74EC0(pArg1, nLocal3, nLocal2, nArg4, nArg5);
                if (nLocal4 > nLocal1)
                {
                    nLocal1 = nLocal4;
                    *pArg2 = nLocal3;
                    *pArg3 = nLocal2;
                    if (nLocal1 == 255)
                        return 1;
                }
            }
        }
    }
    return nLocal1 > 0 ? 1 : 0;
}

// 0x0000000140A755B0
int sub_0000000140A755B0(Object_140A755B0* pArg1, int* pArg2, int* pArg3, unsigned char nArg4, unsigned char nArg5)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n10; ++nLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < pArg1->n11; ++nLocal2)
        {
            if (!pArg1->p18[nLocal2 * pArg1->n10 + nLocal1] && sub_0000000140A74E40((Object_140A74E40*)pArg1, nLocal1, nLocal2, nArg4, nArg5))
            {
                *pArg2 = nLocal1;
                *pArg3 = nLocal2;
                return 1;
            }
        }
    }
    return 0;
}

// 0x0000000140A75910
static void sub_0000000140A75910(Object_140A75910_1* pInventory, UNIT* pArg2, int page, int nArg4, int nArg5)
{
    Object_140A75910* pInvData = (Object_140A75910*)ItemGetInvDataEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x6B0);
#line 1713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return;
#line 1718 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
#line 1724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pInvData->p00 == pInventory, "pInvData->hContainer == (HINVENTORY)pInventory");
    if (pInventory->p40 == pArg2)
        return;
#line 1731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData->nInvPage == page + 1);
    if (page >= 2)
    {
        unsigned char bHeight;
        unsigned char bWidth;
        ITEMS_GetDimensions(pArg2, &bWidth, &bHeight, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0x6C8);
#line 1737 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(bWidth > 0 && bHeight > 0);
#line 1739 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(nArg4 >= UnitGetGameX(pArg2) && nArg4 < UnitGetGameX(pArg2) + bWidth, "x >= (int)UnitGetGameX(hItem) && x < (int)UnitGetGameX(hItem) + bWidth");
#line 1740 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT_TEXT(nArg5 >= UnitGetGameY(pArg2) && nArg5 < UnitGetGameY(pArg2) + bHeight, "y >= (int)UnitGetGameY(hItem) && y < (int)UnitGetGameY(hItem) + bHeight");
        return;
    }
#line 1744 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nArg4 == UnitGetGameX(pArg2), "x == (int)UnitGetGameX(hItem)");
}

// 0x0000000140A75B90
static int sub_0000000140A75B90(void* hInventory, void* pArg2, int nArg3)
{
#line 2815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
#line 2824 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
#line 2830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    if (BC_VERIFY_VALUE(nArg3 >= 0 && nArg3 < 16, "slot >= 0 && slot < MAX_INV_BELT_SLOTS"))
    {
        return ((int(*)(void*, void*, int, int, int, int, int))sub_0000000140A74910)(hInventory, pArg2, nArg3, 0, 1, 0, 0);
    }
    else
    {
        return 0;
    }
}

// 0x0000000140A75CB0
int sub_0000000140A75CB0(Object_140A74310* hInventory, UNIT* hItem)
{
#line 2874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!((Object_140A74310_in75CB0*)hInventory))
        return 0;
    Object_140A74310_in75CB0* pInventory = ((Object_140A74310_in75CB0*)hInventory);
#line 2884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
#line 2890 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    Object_140A75CB0* pLocal1 = (Object_140A75CB0*)sInventoryGetGrid((Object_140A74310*)pInventory, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal1)
        return 0;
    for (int nLocal2 = 0; nLocal2 < 4; ++nLocal2)
    {
        UNIT* pLocal3 = pLocal1->p18[nLocal2];
        if (pLocal3 && sub_0000000140A45500(hItem, pLocal3))
            return 1;
    }
    return 0;
}

// 0x0000000140A75E30
void sub_0000000140A75E30(Object_140A75E30* hInventory, UNIT* hItem, int nArg3)
{
#line 3897 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!hInventory)
        return;
    Object_140A75E30* pInventory = hInventory;
#line 3907 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return;
#line 3913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    if (nArg3 != 0)
    {
        pInventory->n38 = UnitGetIdEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xF50);
        return;
    }
    if (pInventory->n38 == UnitGetIdEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0xF54))
        pInventory->n38 = -1;
}

// 0x0000000140A75F90
void INVENTORY_GetArmorComponents(unsigned char nArg1, int nArg2, unsigned char* pArg3)
{
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nArg1, nArg2);
#line 4381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(ptStats);
    unsigned char* pLocal1 = &ptStats->n125;
    unsigned char* pLocal2 = pArg3;
    for (int nLocal3 = 0; nLocal3 < 6; ++nLocal3)
    {
        pLocal2[nLocal3] = pLocal1[nLocal3];
    }
}

// 0x0000000140A76040
static void sub_0000000140A76040(UNIT* pArg1, void* pArg2)
{
    if (pArg1)
    {
        int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0x112C);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        INVENTORY_GetArmorComponents(nLocal2, nLocal1, (unsigned char*)pArg2);
        return;
    }
    memset(pArg2, 0, 6);
}

// 0x0000000140A760C0
static void INVENTORY_InitializeComponentArray(unsigned char nArg1)
{
    if (g_0000000149E92A24 == 0)
    {
        g_0000000149E92A24 = 1;
        sub_0000000140A7B510(g_0000000149E92090);
        D2ItemsTable* pLocal1 = (D2ItemsTable*)DATATBLS_GetItemsTable(nArg1);
        g_0000000149E92090[1].n00 = 0x2074696C;
        g_0000000149E92090[1].n04 = 3;
        g_0000000149E92090[2].n00 = 0x2064656D;
        g_0000000149E92090[2].n04 = 3;
        g_0000000149E92090[3].n00 = 0x20797668;
        g_0000000149E92090[3].n04 = 3;
        int nLocal2 = 4;
        D2ItemsTable* pLocal3 = pLocal1;
        Object_140A760C0_1* pLocal4 = (Object_140A760C0_1*)sub_0000000140735FB0(pLocal3);
        for (Object_140A760C0_1* pLocal5 = (Object_140A760C0_1*)sub_000000014068AD90(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            Object_140A760C0_1* pLocal6 = pLocal4;
            int nLocal7 = pLocal6->n90 != 0 ? pLocal6->n90 : pLocal6->n80;
            int nLocal8 = 1;
            if (!ITEMS_CheckType(nArg1, pLocal6->n12E, 45) && !ITEMS_CheckType(nArg1, pLocal6->n12E, 3) && !ITEMS_CheckType(nArg1, pLocal6->n12E, 51) && !ITEMS_CheckType(nArg1, pLocal6->n12E, 37) || ITEMS_CheckType(nArg1, pLocal6->n12E, 76))
                nLocal8 = 0;
            for (int nLocal9 = 0; nLocal9 < nLocal2; ++nLocal9)
            {
                if (g_0000000149E92090[nLocal9].n00 == nLocal7)
                {
                    nLocal8 = 0;
                    break;
                }
            }
            if (nLocal8 == 1)
            {
                int nLocal10 = nLocal2;
                while (ITEMS_CheckType(nArg1, g_00000001499A4C50[nLocal10].n04, 45) && ITEMS_CheckType(nArg1, pLocal6->n12E, 45) || ITEMS_CheckType(nArg1, g_00000001499A4C50[nLocal10].n04, 50) && ITEMS_CheckType(nArg1, pLocal6->n12E, 50) || g_0000000149E92090[nLocal10].n00 != 0)
                {
                    ++nLocal10;
                    if (nLocal10 >= 255)
                        break;
                }
                if (nLocal10 >= 255)
                    nLocal10 = nLocal2;
                g_0000000149E92090[nLocal10].n00 = nLocal7;
                g_0000000149E92090[nLocal10].n04 = pLocal6->n12E;
                if (nLocal2 == nLocal10)
                    ++nLocal2;
            }
        }
        g_0000000149E92080 = 255;
    }
}

// 0x0000000140A76450
static int INVENTORY_FindComponentArrayIndex(unsigned char nArg1, int nArg2, int nArg3)
{
    INVENTORY_InitializeComponentArray(nArg1);
    unsigned int nLocal1 = 1;
    for (; nLocal1 < 255; ++nLocal1)
    {
        if (((Object_140A76450*)g_0000000149E92090)[nLocal1].n00 == nArg2 || ((Object_140A76450*)g_0000000149E92090)[nLocal1].n00 == nArg3)
        {
            return nLocal1;
        }
    }
    return 0;
}

// 0x0000000140A764D0
static void INVENTORY_SetBowHandComponents(UNIT* hUnit, unsigned char* anComponents, unsigned char* anColors, UNIT* hItem)
{
#line 4790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hUnit);
#line 4791 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hItem);
    unsigned char nBodyLoc = ItemGetBodyLoc(hItem);
    if (nBodyLoc != 4 && nBodyLoc != 5)
        return;
#line 4799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    void* hInventory = UNITS_GetInventory(hUnit, __FILE__, __LINE__);
    int nClass;
    int nWeaponClass = COMPOSIT_GetWeaponClassId(hUnit, hInventory, &nClass, -1, 1);
    unsigned char nComponent = ((unsigned char(*)(UNIT*))ITEMS_GetComponent)(hItem);
    if (nWeaponClass == ' wbx' && (nComponent == 5 || nComponent == 6))
    {
        if (!hInventory)
            return;
        UNIT* hShield = INVENTORY_GetCompositItem(hInventory, 5);
        if (hShield)
        {
#line 4814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            int nShieldClass = UnitGetClassEx(hShield, __FILE__, __LINE__);
            D2ItemsTxt* ptStats = DataTables_GetItemsTxt(UnitGetGameVersion(hUnit), nShieldClass);
#line 4816 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(ptStats);
            int n80 = ptStats->n80;
            int dwAltCode = ptStats->dwAltCode;
            unsigned char nVersion = UnitGetGameVersion(hUnit);
            int nArrayIndex = INVENTORY_FindComponentArrayIndex(nVersion, dwAltCode, n80);
            if (nArrayIndex <= 0)
            {
                anComponents[6] = 255;
                anColors[6] = 255;
            }
            else
            {
                anComponents[6] = (unsigned char)nArrayIndex;
            }
            return;
        }
        else
        {
#line 4833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(0);
        }
    }
    if (nWeaponClass == ' wob' && nComponent == 6)
    {
        int nQuiverClass;
        D2ItemsTxt* ptQuiver = DataTablesGetItemStatsByCode(UnitGetGameVersion(hUnit), (unsigned int)(' til'), (Object_14095E090_1*)(&nQuiverClass));
        if (ptQuiver)
        {
            int n80 = ptQuiver->n80;
            int dwAltCode = ptQuiver->dwAltCode;
            unsigned char nVersion = UnitGetGameVersion(hUnit);
            int nArrayIndex = INVENTORY_FindComponentArrayIndex(nVersion, dwAltCode, n80);
            if (!nArrayIndex)
            {
                anComponents[5] = 255;
                anColors[5] = 255;
            }
            else
            {
                anComponents[5] = (unsigned char)nArrayIndex;
            }
        }
    }
}

// 0x0000000140A76840
static void INVENTORY_FillItemComponentGfxInfo(UNIT* pArg1, unsigned char* pArg2, unsigned char* pArg3, UNIT* pArg4)
{
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1302);
    if (!pLocal1)
        return;
    UNIT* pLocal2 = (UNIT*)((void*(*)(void*, unsigned char))INVENTORY_GetCompositItem)(pLocal1, 5);
    UNIT* pLocal3 = (UNIT*)((void*(*)(void*, unsigned char))INVENTORY_GetCompositItem)(pLocal1, 6);
    int nLocal4 = UnitGetClassEx(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1309);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), nLocal4);
#line 4875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(ptItemStats);
    unsigned char nLocal5 = ITEMS_GetComponent(pArg4);
    int nLocal6 = ptItemStats->n80;
    int nLocal7 = ptItemStats->dwAltCode;
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal9 = INVENTORY_FindComponentArrayIndex(nLocal8, nLocal7, nLocal6);
    if (nLocal9 == 0)
    {
        if (nLocal5 < 16)
        {
            pArg2[(unsigned long long)(unsigned int)nLocal5] = 255;
            pArg3[(unsigned long long)(unsigned int)nLocal5] = 255;
        }
        return;
    }
    if (pArg4 == pLocal2)
        nLocal5 = 5;
    else if (pArg4 == pLocal3)
        nLocal5 = 6;
    if (nLocal5 < 16)
    {
        pArg2[(unsigned long long)(unsigned int)nLocal5] = (unsigned char)nLocal9;
        ((void(*)(void*, void*, void*, void*))INVENTORY_SetBowHandComponents)(pArg1, pArg2, pArg3, pArg4);
        if (!ITEMS_GetColor(pArg1, pArg4, (void*)((long long)pArg3 + (unsigned long long)(unsigned int)nLocal5), 0))
        {
            pArg3[(unsigned long long)(unsigned int)nLocal5] = 255;
            return;
        }
        ++pArg3[(unsigned long long)(unsigned int)nLocal5];
    }
}

// 0x0000000140A76A70
static int sub_0000000140A76A70(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (pArg3)
    {
        if (pArg4)
        {
            return 5;
        }
        else
        {
            return 1;
        }
    }
    else
    {
        if (pArg4)
        {
            return 3;
        }
    }
    return 0;
}

// 0x0000000140A76AC0
static int sub_0000000140A76AC0(UNIT* pArg1, int nArg2, int nArg3, UNIT* pArg4, UNIT* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    if (pArg4)
    {
        if (pArg5)
        {
            if (ItemsCanStack(pArg5, pArg4))
                return 6;
            if (sub_0000000140A716B0(pArg1, pArg4, (UNIT*)pArg6, nArg2))
            {
                int nLocal1;
                if (nArg8 == 0 || sub_0000000140A6E520(pArg1, pArg4, pArg5, nullptr, (D2ItemCellStrc*)(&nLocal1), nullptr))
                    return 5;
                return 0;
            }
            if (INVENTORY_IsItemBodyLocFree(pArg1, pArg4, pArg5, pArg6, sub_00000001409F8DC0(pArg1, 0, 1), nArg8))
                return 7;
            return 0;
        }
        else if (pArg6)
        {
            if (sub_0000000140A716B0(pArg1, pArg4, (UNIT*)pArg6, nArg2))
                return 1;
            else if (nArg8 == 0)
                return 2;
            else
            {
                int nLocal2;
                if (sub_0000000140A6E520(pArg1, pArg4, pArg6, nullptr, (D2ItemCellStrc*)(&nLocal2), nullptr))
                    return 2;
                return 0;
            }
        }
        else
            return 1;
    }
    else if (pArg5)
        return 3;
    else if (pArg6 && ITEMS_CheckWeaponIfTwoHanded(pArg6))
        return 4;
    return 0;
}

// 0x0000000140A76C90
static int sub_0000000140A76C90(void* hInventory, void* pArg2)
{
#line 5521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A76C90* pLocal1 = (Object_140A76C90*)hInventory;
#line 5527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409F8DC0((UNIT*)pArg2, 0, 1);
    Object_140A76C90_1 tLocal3;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg2), nLocal2, 0, &tLocal3);
    int nLocal4 = 2;
    Object_140A76C90_4* pLocal5 = (Object_140A76C90_4*)sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)(long long)nLocal4, (Object_140A74310_3*)(&tLocal3));
    if (!pLocal5)
    {
        return 0;
    }
    Object_140A76C90_2* pSrcInventory = (Object_140A76C90_2*)UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x15A9);
#line 5546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcInventory, "pSrcInventory");
    if (!pSrcInventory)
    {
        return 0;
    }
#line 5551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcInventory->n00 == 0x1020304, "pSrcInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pSrcInventory->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A76C90_3* pSrcPage = (Object_140A76C90_3*)sInventoryGetGrid((Object_140A74310*)pSrcInventory, (Object_140A74310_1*)(long long)nLocal4, (Object_140A74310_3*)(&tLocal3));
#line 5558 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcPage, "pSrcPage");
    if (!pSrcPage)
    {
        return 0;
    }
#line 5564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcPage->n10 > 0 && pSrcPage->n11 > 0, "pSrcPage->bWidth > 0 && pSrcPage->bHeight > 0");
#line 5565 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcPage->n10 == pLocal5->n10 && pSrcPage->n11 == pLocal5->n11, "pSrcPage->bWidth == pPage->bWidth && pSrcPage->bHeight == pPage->bHeight");
    if (pSrcPage->n10 <= 0 || pSrcPage->n11 <= 0 || pSrcPage->n10 != pLocal5->n10 || pSrcPage->n11 != pLocal5->n11)
    {
        return 0;
    }
#line 5570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pSrcPage->p18 && pLocal5->p18, "pSrcPage->pGrid && pPage->pGrid");
    if (!pSrcPage->p18 || !pLocal5->p18)
    {
        return 0;
    }
    memcpy(pLocal5->p18, pSrcPage->p18, (long long)(pSrcPage->n10 * pSrcPage->n11) << 3);
    return 1;
}

// 0x0000000140A77040
static int sub_0000000140A77040(UNIT* pArg1, void* pArg2, Object_140A74310* hInventory)
{
#line 5588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInventory);
    if (!((Object_140A74310_in77040*)hInventory))
        return 0;
    Object_140A74310_in77040* pInventory = ((Object_140A74310_in77040*)hInventory);
#line 5594 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG);
    if (pInventory->dwDebugMagicTag != 0x1020304)
        return 0;
    int nLocal1 = sub_00000001409F8DC0(pArg1, 0, 1);
    Object_140A74310_3_in77040 tLocal2;
    sub_0000000140B0CE20(UnitGetGameVersion((UNIT const*)pArg1), nLocal1, 0, &tLocal2);
    int nLocal3 = 2;
    Object_140A77040* pLocal4 = (Object_140A77040*)sInventoryGetGrid((Object_140A74310*)pInventory, (Object_140A74310_1*)(long long)nLocal3, (Object_140A74310_3*)(&tLocal2));
    if (!pLocal4)
        return 0;
    int nLocal5;
    int nLocal6;
    if (!INVENTORY_GetFreePosition((Object_140A74310*)((Object_140A74310_in77040*)hInventory), (UNIT*)pArg2, nLocal1, &nLocal5, &nLocal6, 0))
        return 0;
    unsigned char nLocal7;
    unsigned char nLocal8;
    ITEMS_GetDimensions(pArg2, &nLocal7, &nLocal8, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"), 0x15F3);
    if (!nLocal7 || !nLocal8)
        return 0;
    if (nLocal5 < 0 || nLocal5 + nLocal7 > pLocal4->n10 || nLocal6 < 0 || nLocal6 + nLocal8 > pLocal4->n11)
        return 0;
    for (int nLocal9 = nLocal6; nLocal9 < nLocal6 + nLocal8; ++nLocal9)
    {
        for (int nLocal10 = nLocal5; nLocal10 < nLocal5 + nLocal7; ++nLocal10)
        {
            pLocal4->p18[nLocal9 * pLocal4->n10 + nLocal10] = (void*)-1;
        }
    }
    return 1;
}

// 0x0000000140A772D0
static int sub_0000000140A772D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1610));
    while (pLocal1)
    {
        void* pLocal2 = INVENTORY_UnitIsItem((UNIT*)pLocal1);
        void* pLocal3 = ItemGetNextItem((UNIT*)pLocal1);
        if (ItemGetInvPage((UNIT*)pLocal2) == 2 && !sub_0000000140A77040((UNIT*)pArg2, pLocal2, (Object_140A74310*)pArg3))
        {
            return 0;
        }
        pLocal1 = pLocal3;
    }
    return 1;
}

// 0x0000000140A77380
static int sub_0000000140A77380(int nArg1, unsigned int nArg2, unsigned int nArg3, Object_140A77380* pArg4, void* pArg5)
{
    if (!nArg2 || !nArg3)
    {
        return -1;
    }
    if (*(unsigned short*)&nArg1 >= pArg4->n00 || *(unsigned short*)((char*)&nArg1 + 2) >= pArg4->n01)
    {
        return -1;
    }
    if ((unsigned int)(pArg4->n00 - *(unsigned short*)&nArg1) < nArg2 || (unsigned int)(pArg4->n01 - *(unsigned short*)((char*)&nArg1 + 2)) < nArg3)
    {
        return -1;
    }
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        unsigned int nLocal2 = 0;
        for (; nLocal2 < nArg3; ++nLocal2)
        {
            if (((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 + nLocal1]))[*(unsigned short*)((char*)&nArg1 + 2) + nLocal2])
            {
                return -1;
            }
        }
    }
    int nLocal3 = 0;
    if (*(unsigned short*)&nArg1)
    {
        unsigned int nLocal4 = 0;
        for (; nLocal4 < nArg3; ++nLocal4)
        {
            nLocal3 += ((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 - 1]))[*(unsigned short*)((char*)&nArg1 + 2) + nLocal4];
        }
    }
    else
    {
        nLocal3 += nArg3;
    }
    if (pArg4->n00 - *(unsigned short*)&nArg1 != nArg2)
    {
        unsigned int nLocal5 = 0;
        for (; nLocal5 < nArg3; ++nLocal5)
        {
            nLocal3 += ((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 + nArg2]))[*(unsigned short*)((char*)&nArg1 + 2) + nLocal5];
        }
    }
    else
    {
        nLocal3 += nArg3;
    }
    if (*(unsigned short*)((char*)&nArg1 + 2))
    {
        unsigned int nLocal6 = 0;
        for (; nLocal6 < nArg2; ++nLocal6)
        {
            nLocal3 += ((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 + nLocal6]))[*(unsigned short*)((char*)&nArg1 + 2) - 1];
        }
    }
    else
    {
        nLocal3 += nArg2;
    }
    if (pArg4->n01 - *(unsigned short*)((char*)&nArg1 + 2) != nArg3)
    {
        unsigned int nLocal7 = 0;
        for (; nLocal7 < nArg2; ++nLocal7)
        {
            nLocal3 += ((unsigned char*)(&((Object_140A77380_1*)pArg5)[*(unsigned short*)&nArg1 + nLocal7]))[*(unsigned short*)((char*)&nArg1 + 2) + nArg3];
        }
    }
    else
    {
        nLocal3 += nArg2;
    }
    return nLocal3;
}

// 0x0000000140A77670
bool sub_0000000140A77670(unsigned char nArg1, int nArg2, int nArg3)
{
    D2ItemsTxt* pLocal1 = DataTables_GetItemsTxt(nArg1, nArg3);
    if (!pLocal1)
        return false;
    Object_140A77670* pLocal2 = (Object_140A77670*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2));
    if (!pLocal2 || !(pLocal2->an3C[1] & gdwBitMasks[1]))
        return false;
    Object_140A77670_1* pLocal3 = (Object_140A77670_1*)sub_0000000140A8D100(nArg1, nArg2);
    if (!pLocal3 || pLocal3->n18 < 0)
        return false;
    return pLocal1->bSpawnable && (pLocal1->an168[pLocal3->n18] || pLocal1->an18A[pLocal3->n18]) && pLocal1->n1B4;
}

// 0x0000000140A7B010
void* sub_0000000140A7B010(void* pArg1)
{
    Object_140A7B010_1* pLocal1 = (Object_140A7B010_1*)((IAllocator*)sub_0000000141A00430());
    void* pLocal3 = sub_0000000140335550((void*)24, ((void* (*)(void*, int, int))pLocal1->p00->p08)(pLocal1, 24, 16));
    __stosb((unsigned char*)pLocal3, 0, 24);
    void* pLocal4 = pLocal3;
    return pLocal4;
}

// 0x0000000140A7B130
void* sub_0000000140A7B130(void* pArg1)
{
    Object_140A7B130* pLocal1 = (Object_140A7B130*)sub_0000000141A00430();
    Object_140A7B850* pLocal2 = (Object_140A7B850*)sub_0000000140335550((void*)128, pLocal1->Slot1(128, 16));
    __stosb((unsigned char*)pLocal2, 0, 128);
    void* pLocal3 = sub_0000000140A7B850(pLocal2);
    return pLocal3;
}

// 0x0000000140A7B510
void* sub_0000000140A7B510(void* pArg1)
{
    return sub_0000000140A7B4C0(pArg1, (void*)255);
}

// 0x0000000140A7B580
void* sub_0000000140A7B580(Object_140A7B580* pArg1, void* pArg2, Object_140A7B580_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A7B580*)(&pArg1->n02))
    {
        if (pArg1->n00 == pArg3->n00)
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140A7B800
void* sub_0000000140A7B800(Object_140A7B800* pArg1, unsigned char nArg2)
{
    pArg1->n10 = 0;
    return pArg1;
}

// 0x0000000140A7B850
void* sub_0000000140A7B850(Object_140A7B850* pArg1)
{
    sub_0000000140A7B820(&pArg1->n20);
    return pArg1;
}

// 0x0000000140A7F770
int sub_0000000140A7F770(unsigned char nArg1, UNIT* pArg2)
{
    if (!pArg2 || UnitGetType(pArg2) != 4)
        return 0;
    if (ItemGetQuality(pArg2) != 7)
        return 0;
    if (ItemGetFileIndex(pArg2) < 0)
        return 0;
    Object_140A7F770* pLocal1 = (Object_140A7F770*)((void*)sub_000000014040F100(nArg1, ItemGetFileIndex(pArg2)));
    if (!pLocal1)
        return 0;
    if (pLocal1->n30 <= 0)
        return 0;
    return 1;
}

// 0x0000000140A7FD80
void* sub_0000000140A7FD80(Object_140A7FD80_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}

// 0x0000000140A7FFC0
void sub_0000000140A7FFC0(Object_140A7FFC0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (short*)sub_0000000140A7B4A0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014095B030(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140A7B330(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140A7B330(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x0000000140A803A0
void sub_0000000140A803A0(void* pArg1)
{
    Object_140A803A0 tLocal1;
    void* pLocal2 = sub_0000000140A04EC0(&tLocal1);
    sub_0000000140A09BB0(pLocal2, pArg1);
    sub_0000000140A052F0(&tLocal1);
}

