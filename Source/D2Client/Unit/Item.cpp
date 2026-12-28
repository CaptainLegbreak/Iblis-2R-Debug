// Source/D2Client/Unit/Item.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 75 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Client/UnitPrivate.h"

#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBE90(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2UnitStrc;
struct Object_140356B90;
struct Object_14064AAF0;
struct Object_14064AAF0_1;
struct Object_14064AAF0_2;
struct Object_14064AC50;
struct Object_14064AC50_1;
struct Object_14064AC50_2;
struct Object_14064AFF0;
struct Object_14064AFF0_1;
struct Object_14064AFF0_2;
struct Object_14064AFF0_3;
struct Object_14064B5D0;
struct Object_14064B5D0_1;
struct Object_14064B5D0_2;
struct Object_14064B780;
struct Object_14064B780_1;
struct Object_14064B780_2;
struct Object_14064B9D0;
struct Object_14064B9D0_1;
struct Object_14064B9D0_2;
struct Object_14064BCB0;
struct Object_14064BCB0_1;
struct Object_14064BCB0_2;
struct Object_14064C160;
struct Object_14064C160_1;
struct Object_14064C160_2;
struct Object_14064C790;
struct Object_14064C790_1;
struct Object_14064C790_2;
struct Object_14064CCA0;
struct Object_14064CCA0_1;
struct Object_14064CDA0;
struct Object_14064CDA0_1;
struct Object_14064CE60;
struct Object_14064CFE0;
struct Object_14064CFE0_1;
struct Object_14064CFE0_2;
struct Object_14064CFE0_3;
struct Object_14064D550;
struct Object_14064D550_1;
struct Object_14064D550_2;
struct Object_14064D7E0;
struct Object_14064D7E0_1;
struct Object_14064DA20;
struct Object_14064DA20_1;
struct Object_14064DB60;
struct Object_14064DB60_1;
struct Object_14064DB60_2;
struct Object_14064E050;
struct Object_14064E050_1;
struct Object_14064E050_2;
struct Object_14064E210;
struct Object_14064E210_1;
struct Object_14064E210_2;
struct Object_14064E490;
struct Object_14064E490_1;
struct Object_14064E490_2;
struct Object_14064E8E0;
struct Object_14064E8E0_1;
struct Object_14064E8E0_2;
struct Object_14064F6A0;
struct Object_14064F6A0_1;
struct Object_14064F6A0_2;
struct Object_14064F890;
struct Object_14064F890_1;
struct Object_14064FA50;
struct Object_14064FA50_1;
struct Object_14064FC00;
struct Object_14064FC00_1;
struct Object_14064FC00_2;
struct Object_14064FDE0;
struct Object_14064FF50;
struct Object_14064FF50_1;
struct Object_14064FF50_2;
struct Object_14064FF50_3;
struct Object_14064FF50_4;
struct Object_140650650;
struct Object_1406506D0;
struct Object_140650720;
struct Object_1406507E0;
struct Object_140650A30;
struct Object_140650DB0;
struct Object_140651570;
struct Object_140651570_1;
struct Object_1406516E0;
struct Object_1406516E0_1;
struct Object_1406519D0;
struct Object_140651B00;
struct Object_140651D90;
struct Object_140652590;
struct Object_140652590_1;
struct Object_140652770;
struct Object_140652770_1;
struct Object_140652E60;
struct Object_140652E60_1;
struct Object_140653140;
struct Object_140653140_1;
struct Object_1406534E0;
struct Object_1406534E0_1;
struct Object_140653820;
struct Object_140653820_1;
struct Object_1406539E0;
struct Object_1406539E0_1;
struct Object_140656970;
struct Object_140656C00;
struct Object_140915950;
struct Object_140A6B210;
struct Object_140A6C5F0_1;
struct Object_140A6CA10;
struct Object_140A70680;
struct Object_140A74310;
struct VerifySite;
struct sub_0000000140355A80_Arg;
struct sub_000000014035B680_Value;


struct D2UnitStrc
{
    char _unk0x00[0x10];
    void* pData;                            // 0x10
    char _unk0x18[0x20];
    D2DynamicPathStrc* p38;                 // 0x38
    char _unk0x40[0x50];
    unsigned char n90;                      // 0x90
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14064AAF0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    unsigned char n08;                  // 0x08
};
struct Object_14064AAF0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064AAF0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x10];
};
#pragma pack(push, 1)
struct Object_14064AC50
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064AC50_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064AC50_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
#pragma pack(push, 1)
struct Object_14064AFF0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064AFF0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064AFF0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14064AFF0_3
{
    long long _unk0x00[64];
};
struct Object_14064B5D0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064B5D0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064B5D0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
};
struct Object_14064B780
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064B780_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064B780_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14064B9D0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064B9D0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064B9D0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x10];
};
#pragma pack(push, 1)
struct Object_14064BCB0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064BCB0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064BCB0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
};
#pragma pack(push, 1)
struct Object_14064C160
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064C160_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064C160_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
};
#pragma pack(push, 1)
struct Object_14064C790
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064C790_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064C790_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
};
struct Object_14064CCA0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0xA];
    unsigned char n0D;                      // 0x0D
};
struct Object_14064CCA0_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
};
struct Object_14064CDA0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0xA];
    unsigned char n0D;                      // 0x0D
};
struct Object_14064CDA0_1
{
    char _unk0x00[0x18];
};
struct Object_14064CE60
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_14064CFE0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064CFE0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064CFE0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14064CFE0_3
{
    long long _unk0x00[64];
};
struct Object_14064D550
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064D550_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064D550_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14064D7E0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_14064D7E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_14064DA20
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_14064DA20_1
{
    char _unk0x00[0x18];
};
#pragma pack(push, 1)
struct Object_14064DB60
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064DB60_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064DB60_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
};
struct Object_14064E050
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14064E050_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064E050_2
{
    long long _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_14064E210
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064E210_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064E210_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
#pragma pack(push, 1)
struct Object_14064E490
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064E490_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064E490_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
};
#pragma pack(push, 1)
struct Object_14064E8E0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064E8E0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064E8E0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x6];
};
#pragma pack(push, 1)
struct Object_14064F6A0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064F6A0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064F6A0_2
{
    long long _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_14064F890
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n09;                                // 0x09
    unsigned char n0D;                      // 0x0D
};
#pragma pack(pop)
struct Object_14064F890_1
{
    char _unk0x00[0x18];
};
#pragma pack(push, 1)
struct Object_14064FA50
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    int n09;                                // 0x09
    unsigned char n0D;                      // 0x0D
};
#pragma pack(pop)
struct Object_14064FA50_1
{
    char _unk0x00[0x18];
};
#pragma pack(push, 1)
struct Object_14064FC00
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
    unsigned char n0D;                  // 0x0D
};
#pragma pack(pop)
struct Object_14064FC00_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_14064FC00_2
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    char _unk0x08[0x10];
};
#pragma pack(push, 1)
struct Object_14064FDE0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_14064FF50
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
struct Object_14064FF50_1
{
    int n00;                            // 0x00
};
struct Object_14064FF50_2
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
};
struct Object_14064FF50_3
{
    long long _unk0x00[3];
};
struct Object_14064FF50_4
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_140650650
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    int n09;                                // 0x09
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406506D0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    int n03;                            // 0x03
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140650720
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406507E0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140650A30
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    int n06;                                // 0x06
    int n0A;                                // 0x0A
    int n0E;                                // 0x0E
};
#pragma pack(pop)
struct Object_140650DB0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Object_140651570
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_140651570_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Object_1406516E0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    char _unk0x08[0x5];
    unsigned char n0D;                      // 0x0D
};
struct Object_1406516E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
};
struct Object_1406519D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140651B00
{
    void* _unk0x00[3];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140651D90
{
    bool ab00[1];                           // 0x00
    char _unk0x01[0xF];
};
struct Object_140652590
{
    char _unk0x00[0x88];
    short n88;                              // 0x88
    char _unk0x8A[0xA];
    unsigned char n94;                      // 0x94
};
struct Object_140652590_1
{
    char _unk0x00[0x86];
    short n86;                              // 0x86
    char _unk0x88[0xC];
    unsigned char n94;                      // 0x94
};
struct Object_140652770
{
    char _unk0x00[0x88];
    short n88;                              // 0x88
    short n8A;                              // 0x8A
};
struct Object_140652770_1
{
    char _unk0x00[0x86];
    short n86;                              // 0x86
    short n88;                              // 0x88
};
#pragma pack(push, 1)
struct Object_140652E60
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
};
#pragma pack(pop)
struct Object_140652E60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};
#pragma pack(push, 1)
struct Object_140653140
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
};
#pragma pack(pop)
struct Object_140653140_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};
#pragma pack(push, 1)
struct Object_1406534E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    int n09;                            // 0x09
};
#pragma pack(pop)
struct Object_1406534E0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
};
struct Object_140653820
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140653820_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_1406539E0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1406539E0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_140656970
{
    void* p00;                          // 0x00
};
struct Object_140656C00
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB];
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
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
struct sub_0000000140355A80_Arg
{
    void* _unk0x00[36];
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern short g_0000000149E88914;   // 0x0000000149E88914
extern short g_0000000149E88918;   // 0x0000000149E88918
extern int g_0000000149971460[];   // 0x0000000149971460
extern unsigned int g_0000000149971478;   // 0x0000000149971478
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149971780[];   // 0x0000000149971780



static void sub_0000000140650D80();
static void sub_0000000140650DB0(UNIT* pArg1);
static void ITEM_ApplyItemStats(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4);
static void ITEM_PlaceItem(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6);
static void sub_0000000140651450(void* pArg1, void* pArg2);
static void* ITEM_CreateWorldItem(unsigned char nArg1, Object_140651570* pArg2, Object_140651570_1* pArg3, unsigned short nArg4, unsigned short nArg5);
static void* sUnitItemAddNewUnitEx(unsigned char nArg1, Object_1406516E0* pArg2, Object_1406516E0_1* pArg3, unsigned short nArg4, unsigned short nArg5, void* pArg6, int nArg7);
static void sub_00000001406519D0(UNIT* pArg1, Object_1406519D0* pArg2);
static void sub_0000000140651B00(UNIT* pArg1, Object_140651B00* pArg2);
static void sub_0000000140651C10(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4);
static void sub_0000000140651CB0(UNIT* pArg1, UNIT* pArg2, int nArg3, unsigned char nArg4);
static void sub_0000000140651D90(UNIT* pArg1);
static void sub_0000000140652560(void* pArg1, int nArg2);
static int sub_0000000140652590(UNIT* pArg1, int* pArg2);
int sub_0000000140652770(UNIT* pArg1);
static void sub_00000001406528A0(void* pArg1);
static void ITEM_PlaceItemAt(unsigned short nArg1, unsigned short nArg2, unsigned char nArg3, UNIT* pArg4, UNIT* pArg5);
static void ITEM_StoreHandWeaponClass(void* pArg1, unsigned char nArg2);
static void ITEM_HandleItemToBody(Object_140652E60* pArg1, Object_140652E60_1* pArg2);
static void ITEM_HandleItemFromBody(Object_140653140* pArg1, Object_140653140_1* pArg2);
static void sub_00000001406534E0(Object_1406534E0* pArg1, Object_1406534E0_1* pArg2);
static void sub_0000000140653820(Object_140653820* pArg1, Object_140653820_1* pArg2);
static void sub_00000001406539E0(Object_1406539E0* pArg1, Object_1406539E0_1* pArg2);
static void sub_0000000140653DF0(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4);

extern "C" void exit(int);

// 0x000000014064A1A0
void sub_000000014064A1A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (pArg2)
    {
        int nLocal1 = UnitGetType(pArg2);
        void* pLocal2 = nullptr;
        if (nLocal1 == 0)
        {
            D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 213);
            pLocal2 = INVENTORY_GetLeftHandWeapon(pLocal3);
        }
        int nLocal4 = 1;
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 256, 217, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && nArg3 == 0)
            nLocal4 = 0;
        if (nLocal4 != 0)
            sub_0000000140916380(pArg2, pArg1);
        if (nArg4 != 0)
            sub_00000001409143F0(pArg2);
    }
}

// 0x000000014064A280
void ITEM_SetItemMode(UNIT* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    (void)(nArg5 < 7 || (_wassert((wchar_t const*)L"nMode < NUM_ITEMMODES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 776), 0));
    if (nArg5 >= 7)
        return;
    if ((pArg1->dwAnimMode == 5 || pArg1->dwAnimMode == 3) && nArg5 != 5 && nArg5 != 3)
        UNITS_FreeCollisionPath(pArg1);
    pArg1->dwAnimMode = nArg5;
    sub_0000000140A81CA0((D2UnitStrc*)pArg1);
    switch ((unsigned int)pArg1->dwAnimMode)
    {
    case 5:
        sub_00000001409F84E0(pArg1, pArg2, nArg3, nArg4);
        UNITS_BlockCollisionPath(pArg1, pArg2, nArg3, nArg4);
        sub_0000000140A81540(pArg1, pArg2);
        sub_00000001409F4720(pArg1, 0);
        sub_00000001403A02E0(pArg1);
        sub_00000001406528A0(pArg1);
        break;
    case 3:
        sub_00000001409F84E0(pArg1, pArg2, nArg3, nArg4);
        UNITS_BlockCollisionPath(pArg1, pArg2, nArg3, nArg4);
        sub_0000000140A81540(pArg1, pArg2);
        sub_00000001409F4720(pArg1, 1);
        sub_00000001403A02E0(pArg1);
        break;
    case 0:
    case 1:
    case 2:
    case 6:
        sub_00000001409F4720(pArg1, 0);
        break;
    case 4:
        SOUNDINST_PlaySound(235, nullptr, 0, 0, 0);
        sub_00000001409F4720(pArg1, 0);
        break;
    default:
        return;
    }
    UNITS_SetUnitFlag04(pArg1, 0);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001409F4840(pArg1, 1);
    if (nArg6 != 0)
    {
        ItemSetFlags(pArg1, 16, 1);
        sub_0000000140910DA0(pArg1, 0, nullptr, nullptr);
        void* pLocal1 = sub_0000000140914660(64, 0, 4, UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 836));
        sub_0000000140911120(pArg1, pLocal1, 1);
        if (ITEMS_CheckIfSocketable(pArg1) && !UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 841))
            sub_0000000140A6A5A0(pArg1);
    }
}

// 0x000000014064A530
void ITEM_ReleaseItemUnit(D2UnitStrc* pArg1)
{
    sub_000000014053A070(pArg1);
    if (ITEMS_CheckIfSocketable((UNIT*)pArg1))
    {
        sub_000000014039F5E0((UNIT*)pArg1, 0);
        void* pLocal1 = &pArg1->n90;
        sub_00000001404AD310(pLocal1, nullptr);
    }
    if (gpGlobal_007A0634)
    {
        UNITS_FreeCollisionPath((UNIT*)pArg1);
        ROOM* pLocal2 = UnitGetRoom((UNIT*)pArg1);
        if (sub_0000000140A81BB0(pLocal2, pArg1))
            UNITROOM_RemoveUnitFromRoom((UNIT*)pArg1);
    }
}

// 0x000000014064A5D0
void ITEM_UpdateItemAnim(UNIT* pArg1)
{
    pArg1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 876), 0);
    switch ((unsigned int)pArg1->dwAnimMode)
    {
    case 5:
        if (sub_00000001409FB4E0(pArg1))
        {
            pArg1->dwAnimMode = 3;
            sub_000000014053BCA0(pArg1, 70, 6, 8, 0, 0, 8);
        }
        else
        {
            UNITS_UpdateFrame(pArg1, sub_0000000140369130());
        }
        break;
    case 3:
        sub_00000001409F4720(pArg1, 1);
        if (!GFX_HasOverlay(pArg1, 70))
        {
            sub_000000014053BCA0(pArg1, 70, 6, 8, 0, 0, 8);
        }
        break;
    case 0:
    case 1:
    case 2:
    case 4:
    case 6:
        sub_00000001409F4720(pArg1, 0);
        return;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 907), 0);
    }
}

// 0x000000014064A740
void sub_000000014064A740(UNIT* ptUnit)
{
#line 915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    D2_ASSERT(ptUnit);
    switch ((unsigned int)ptUnit->dwAnimMode)
    {
    case 5:
        if (!sub_00000001409FB4E0(ptUnit))
            UNITS_UpdateFrame(ptUnit, sub_0000000140369130());
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 934), 0));
    }
}

// 0x000000014064A810
void sub_000000014064A810(int nArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = pArg2;
    switch (nArg1)
    {
    case 2:
        sub_00000001403A0330(pLocal1, nArg4);
        sub_00000001409F4720(pLocal1, nArg3);
    }
}

// 0x000000014064A870
void* sub_000000014064A870(Object_140656C00* pArg1, void* pArg2, UNIT* pArg3)
{
    pArg1->n24 = UnitGetGameX(pArg3);
    pArg1->n28 = UnitGetIdEx(pArg3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0xA0D);
    Object_140656C00* pLocal1 = pArg1;
    int nLocal2 = -1;
    sub_0000000140656C00(pLocal1, &nLocal2);
    Object_140656C00* pLocal3 = (Object_140656C00*)(&pArg1->n0C);
    int nLocal4 = 0;
    sub_0000000140656C00(pLocal3, &nLocal4);
    Object_140656C00* pLocal5 = (Object_140656C00*)(&pArg1->n18);
    int nLocal6 = 0;
    sub_0000000140656C00(pLocal5, &nLocal6);
    int* pLocal7 = (int*)(unsigned long long)(pArg1->n24 % 4);
    while ((unsigned long long)pLocal7 < (unsigned long long)pArg1->n24 && sub_0000000140A6E210(pArg2, (int)pLocal7))
    {
        ++pLocal7;
    }
    int* pLocal8 = pLocal7;
    for (long long nLocal9 = 0; pLocal8 < (int*)16; ++pLocal8)
    {
        UNIT* pLocal10 = nullptr;
        if ((unsigned long long)pLocal8 != (unsigned long long)pArg1->n24)
        {
            pLocal10 = (UNIT*)sub_0000000140A6E210(pArg2, (int)pLocal8);
            if (pLocal10)
            {
                int nLocal11 = UnitGetIdEx(pLocal10, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0xA1D);
                Object_140656C00* pLocal12 = pArg1;
                *(int*)sub_0000000140656710(pLocal12, (void*)nLocal9) = nLocal11;
                void* pLocal13 = &pArg1->n0C;
                int nLocal14 = (unsigned char)pLocal8;
                *(int*)sub_0000000140656710(pLocal13, (void*)nLocal9) = nLocal14;
                void* pLocal15 = &pArg1->n18;
                int nLocal16 = (unsigned char)(&pLocal7[nLocal9]);
                *(int*)sub_0000000140656710(pLocal15, (void*)nLocal9) = nLocal16;
                ++nLocal9;
            }
        }
    }
    return pArg1;
}

// 0x000000014064AAE0
int sub_000000014064AAE0(unsigned char nArg1)
{
    return 0;
}

// 0x000000014064AAF0
void sub_000000014064AAF0(Object_14064AAF0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064AAF0_1*)GetGlobalInitParams())->n9CF;
    Object_14064AAF0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = ((void*(*)(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int))ITEM_CreateWorldItem)(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), tLocal3.n04, tLocal3.n06, 0);
    pLocal4 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 966), 0);
    ITEM_ClearUninterruptableState((UNIT*)pLocal4);
    if (UnitGetMode((UNIT const*)pLocal4) == 3 && ITEMSDataTestFlagsDebug((UNIT*)pLocal4, 0x2000, 969, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
    {
        sub_00000001403A0330((UNIT*)pLocal4, 5);
        sub_00000001406528A0(pLocal4);
    }
}

// 0x000000014064AC50
void sub_000000014064AC50(Object_14064AC50* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064AC50_1*)GetGlobalInitParams())->n9CF;
    Object_14064AC50_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
#line 1169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(!pArg1->n08, "ptCmd->bUnitTOU == UNIT_PLAYER"))
    {
        return;
    }
    void* pLocal4 = UnitGetFromId(pArg1->n09, pArg1->n08);
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = UnitGetFromId(pArg1->n04, 4);
    if (pLocal5)
    {
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            void* pLocal6 = sub_0000000140A6B520(UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4A3), (UNIT*)pLocal5);
            if (pLocal6)
            {
                sub_000000014064A1A0(pLocal5, (UNIT*)pLocal4, 0, 0);
            }
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4A9);
            pLocal5 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            pLocal5 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4AC), 0);
            if (!pLocal5)
            {
                return;
            }
        }
        else
        {
            ITEM_PlaceItem(pLocal5, tLocal3.n04, tLocal3.n06, tLocal3.n08, 0, tLocal3.n10);
            ItemSetFlags((UNIT*)pLocal5, -1, 0);
            ItemSetFlags((UNIT*)pLocal5, tLocal3.n0C, 1);
        }
    }
    else
    {
        pLocal5 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 1, 0);
    }
    if (tLocal3.n10 == 255)
    {
        DebugTrace(" Invalid page %d at line %d of file %s\n", tLocal3.n10, 0x4C2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        tLocal3.n10 != 255 || (_wassert(L"tInfo.bPage != INV_NO_PAGE", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4C5), 0);
        return;
    }
    ITEM_PlaceItemAt(tLocal3.n04, tLocal3.n06, tLocal3.n10, (UNIT*)pLocal4, (UNIT*)pLocal5);
    if (sub_0000000140A4A520(pLocal5, pLocal4))
    {
        sub_0000000140651D90((UNIT*)pLocal4);
    }
    ITEM_ClearUninterruptableState((UNIT*)pLocal5);
    sub_00000001404BA7E0(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4D0));
    sub_00000001403AD0B0(UnitGetControlIndex(), pLocal5);
}

// 0x000000014064AFF0
void sub_000000014064AFF0(Object_14064AFF0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064AFF0_1*)GetGlobalInitParams())->n9CF;
    Object_14064AFF0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
#line 1247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(!pArg1->n08, "ptCmd->bUnitTOU == UNIT_PLAYER"))
    {
        return;
    }
    void* pLocal4 = UnitGetFromId(pArg1->n09, pArg1->n08);
    pLocal4 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4E5), 0);
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = UnitGetFromId(pArg1->n04, 4);
    if (!pLocal5)
    {
        DebugTrace("UnitItemRemoveItemInvGrid failed at line %d in file %s\n", 0x4EF, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        return;
    }
    void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4F4);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4F5), 0);
    int nLocal7 = -1;
    void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal5);
    if (!pLocal8 && tLocal3.n10 == 1)
    {
        nLocal7 = sub_00000001406A50C0(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x4FC));
        if (nLocal7 != -1)
        {
            pLocal8 = sub_000000014039C7B0(nLocal7, 4);
            if (pLocal8)
            {
                pLocal5 = pLocal8;
            }
        }
    }
    if (!pLocal8)
    {
        if (tLocal3.n10 == 2 && pLocal4 == UnitGetControl(UnitGetControlIndex()))
        {
            return;
        }
        Object_14064AFF0_3 tLocal9;
        DebugTrace("UnitItemRemoveItemInvGrid failed at line %d in file %s for item %s\n", 0x511, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", sub_0000000140924740(nLocal2, (UNIT*)pLocal5, (unsigned char*)(&tLocal9), 512));
        return;
    }
    pLocal8 == pLocal5 || (_wassert(L"hRemove == hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x515), 0);
    int nLocal10 = sub_0000000140A4A520(pLocal5, pLocal4);
    if (nLocal10)
    {
        sub_000000014064A1A0(pLocal5, (UNIT*)pLocal4, 0, 0);
    }
    if (!ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 32))
    {
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            if (nLocal7 != -1)
            {
                sub_000000014039AB00(nLocal7, 4);
                sub_00000001406A5160(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x524));
            }
            else
            {
                CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x528);
            }
            if (nLocal7 != -1)
            {
                pLocal5 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 1);
                int nLocal11 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x530);
                int nLocal12 = pArg1->n04;
                sub_00000001406A5130(nLocal12, nLocal11);
            }
            else
            {
                pLocal5 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            }
            pLocal5 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x536), 0);
        }
        else
        {
            ITEM_PlaceItem(pLocal5, tLocal3.n04, tLocal3.n04, tLocal3.n08, 0, tLocal3.n10);
        }
        ItemSetInvPage((UNIT*)pLocal5, 255);
        Inventory_SetContainer((D2InventoryStrc*)pLocal6, (UNIT*)pLocal5);
        if (UnitGetControl(UnitGetControlIndex()) == pLocal4)
        {
            CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
        }
        ITEM_ClearUninterruptableState((UNIT*)pLocal5);
    }
    else
    {
        if (nLocal7 != -1)
        {
            sub_000000014039AB00(nLocal7, 4);
            sub_00000001406A5160(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x549));
        }
        else
        {
            CUNIT_RemoveClientSideUnit(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x54D), 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x54D);
        }
        if (pLocal4 == UnitGetControl(UnitGetControlIndex()))
        {
            if (tLocal3.n10 == 1)
            {
                SOUNDINST_PlaySound(1, 0, 0, 0, 0);
            }
            else
            {
                CURSOR_SetCursorItemState(0);
            }
        }
    }
    if (nLocal10)
    {
        sub_0000000140651D90((UNIT*)pLocal4);
    }
    if (pLocal4 == UnitGetControl(UnitGetControlIndex()))
    {
        sub_00000001404BA820(pArg1->n04);
    }
}

// 0x000000014064B5D0
void ITEM_HandleGroundToCursor(Object_14064B5D0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064B5D0_1*)GetGlobalInitParams())->n9CF;
    Object_14064B5D0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    void* pLocal5 = UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 989);
    if (tLocal3.n08 == 4)
    {
        !UnitGetFromId(pArg1->n04, 4) || (_wassert(L"!UnitGetFromId(ptCmd->dwId, UNIT_ITEM)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 992), 0);
        void* pLocal6 = ((void*(*)(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int))ITEM_CreateWorldItem)(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), 0, 0, 0);
        pLocal6 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 994), 0);
        Inventory_SetContainer((D2InventoryStrc*)pLocal5, (UNIT*)pLocal6);
        CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal5));
        ITEM_ClearUninterruptableState((UNIT*)pLocal6);
    }
}

// 0x000000014064B780
void ITEM_HandleDropToGround(Object_14064B780* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064B780_1*)GetGlobalInitParams())->n9CF;
    Object_14064B780_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    void* pLocal5 = UnitGetFromId(pArg1->n04, 4);
    if (pLocal5)
    {
        void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 1019);
        void* pLocal7 = INVENTORYGetHandItem((D2InventoryStrc*)pLocal6);
        if (pLocal7 && pLocal7 == pLocal5)
        {
            Inventory_SetContainer((D2InventoryStrc*)pLocal6, 0);
            CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
        }
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x404);
            pLocal5 = ((void*(*)(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int))ITEM_CreateWorldItem)(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), tLocal3.n04, tLocal3.n06, 0);
        }
    }
    else
    {
        pLocal5 = ((void*(*)(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int))ITEM_CreateWorldItem)(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), tLocal3.n04, tLocal3.n06, 0);
    }
    pLocal5 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x40D), 0);
    ITEM_ClearUninterruptableState((UNIT*)pLocal5);
    ITEM_PlaceItem(pLocal5, tLocal3.n04, tLocal3.n06, 5, 1, tLocal3.n10);
}

// 0x000000014064B9D0
void ITEM_HandleItemOnGround(Object_14064B9D0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064B9D0_1*)GetGlobalInitParams())->n9CF;
    Object_14064B9D0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetFromId(pArg1->n04, 4);
    if (pLocal4)
    {
        switch (UnitGetMode((UNIT const*)pLocal4))
        {
        case 1:
        {
            void* pLocal5 = UnitGetControl(UnitGetControlIndex());
            pLocal5 || (_wassert(L"hPlayer", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x425), 0);
            void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x426);
            int nLocal7 = ItemGetBodyLoc((UNIT*)pLocal4);
            if (nLocal7 == 4 || nLocal7 == 5)
            {
                sub_0000000140650DB0((UNIT*)pLocal5);
            }
            INVENTORY_UpdateWeaponGUIDOnRemoval((D2InventoryStrc*)pLocal6, (UNIT*)pLocal4);
            sub_000000014053B9E0(pLocal5, UNITS_GetItemComponentId((UNIT*)pLocal5, (UNIT*)pLocal4));
            sub_0000000140A6C5F0(pLocal5, pLocal6, (Object_140A6C5F0_1*)(&pLocal4), nLocal7);
            void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal4);
            if (pLocal8)
            {
                sub_0000000140A6C5E0(pLocal6, nLocal7);
                sub_000000014064A1A0(pLocal8, (UNIT*)pLocal5, 0, 0);
            }
            sub_0000000140652560(pLocal5, 1);
            sub_000000014053CA60(pLocal5, 0);
            break;
        }
        case 0:
#line 1084 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "0", "[UnitItemPlaceItemGroundEx] This should never happen!\n");
            exit(-1);
        }
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x43F);
    }
    pLocal4 = ((void*(*)(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int))ITEM_CreateWorldItem)(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), tLocal3.n04, tLocal3.n06, 0);
    pLocal4 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x444), 0);
    ITEM_ClearUninterruptableState((UNIT*)pLocal4);
}

// 0x000000014064BCB0
void ITEM_HandleEquipItem(Object_14064BCB0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064BCB0_1*)GetGlobalInitParams())->n9CF;
    Object_14064BCB0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = UnitGetFromId(pArg1->n09, pArg1->n08);
    if (!pLocal5)
    {
        DebugTrace("UnitItemInsertItemBodyEx() invalid unit type:%d  id:%u", pArg1->n08, pArg1->n09);
        return;
    }
    void* pLocal6 = UnitGetFromId(pArg1->n04, 4);
    if (pLocal6)
    {
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            sub_0000000140651450(pLocal5, pLocal6);
            pLocal6 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            pLocal6 || (_wassert(L"hHandItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x5DA), 0);
        }
        else
        {
            ITEM_PlaceItem(pLocal6, 0, 0, tLocal3.n08, 0, tLocal3.n10);
        }
    }
    else
    {
        pLocal6 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, pLocal5 == pLocal4, 0);
    }
    if (pLocal6)
    {
        ItemSetBodyLoc((UNIT*)pLocal6, tLocal3.n11);
    }
    void* pLocal7 = UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x5EB);
    pLocal7 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x5EC), 0);
    if (!pLocal7)
    {
        return;
    }
    int nLocal8 = 3;
    if (tLocal3.n11 == 11 || tLocal3.n11 == 12)
    {
        nLocal8 = 4;
    }
    if (!Inventory_RemoveItem((Object_140A6B210*)pLocal7, (UNIT*)pLocal6, nLocal8))
    {
        DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
        return;
    }
    if (!sub_0000000140652DC0(pLocal7, pLocal6, tLocal3.n11))
    {
        return;
    }
    if (tLocal3.n11 == 4 || tLocal3.n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal5);
    }
    if (nLocal8 == 3)
    {
        INVENTORY_UpdateWeaponGUIDOnInsert(pLocal7, pLocal6);
    }
    GFX_FillGfxEntries(pLocal5, 0);
    switch (UnitGetType((UNIT*)pLocal5))
    {
    case 0:
    case 1:
        if (!pArg1->n03 || pArg1->n03 == 1)
        {
            sub_000000014053B9E0(pLocal5, pArg1->n03);
        }
        sub_000000014053CA60(pLocal5, 0);
        if (pLocal5 == pLocal4)
        {
            ITEM_StoreHandWeaponClass(pLocal6, tLocal3.n11);
            if (!ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 8))
            {
                Inventory_SetContainer((D2InventoryStrc*)pLocal7, 0);
                CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal7));
            }
        }
        if (tLocal3.n11 < 11)
        {
            ITEM_ApplyItemStats((UNIT*)pLocal6, (UNIT*)pLocal5, 0, 0);
        }
        sub_0000000140652560(pLocal5, 1);
        sub_0000000140652D30(pLocal5, 0);
        break;
    default:
        return;
    }
    ITEM_ClearUninterruptableState((UNIT*)pLocal6);
    sub_00000001404BA7E0(UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x62F));
}

// 0x000000014064C160
void ITEM_HandleIndirectSwapBodyItem(Object_14064C160* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064C160_1*)GetGlobalInitParams())->n9CF;
    Object_14064C160_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    void* pLocal5 = UnitGetFromId(pArg1->n09, pArg1->n08);
    pLocal5 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x63F), 0);
    if (!pLocal5)
    {
        return;
    }
    if (tLocal3.n11 == 4 || tLocal3.n11 == 5 || tLocal3.n11 == 11 || tLocal3.n11 == 12)
    {
        sub_0000000140650DB0((UNIT*)pLocal5);
    }
    int nLocal6;
    switch (tLocal3.n11)
    {
    case 5:
    {
        nLocal6 = 4;
        break;
    }
    case 4:
    {
        nLocal6 = 5;
        break;
    }
    case 12:
    {
        nLocal6 = 4;
        break;
    }
    case 11:
    {
        nLocal6 = 5;
        break;
    }
    default:
        return;
    }
    void* pLocal7 = UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x658);
    void* pLocal8 = sub_0000000140A6C8B0(pLocal7, nLocal6);
    pLocal8 || (_wassert(L"hOpposite", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x65A), 0);
    if (pLocal8)
    {
        INVENTORY_UpdateWeaponGUIDOnRemoval((D2InventoryStrc*)pLocal7, (UNIT*)pLocal8);
        sub_000000014053B9E0(pLocal5, UNITS_GetItemComponentId((UNIT*)pLocal5, (UNIT*)pLocal8));
        sub_0000000140A6C5F0(pLocal5, pLocal7, (Object_140A6C5F0_1*)(&pLocal8), nLocal6);
        void* pLocal9 = sub_0000000140A6B520(pLocal7, (UNIT*)pLocal8);
        pLocal9 && pLocal9 == pLocal8 || (_wassert(L"hRemove && hRemove == hOpposite", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x662), 0);
        sub_000000014064A1A0(pLocal9, (UNIT*)pLocal5, 0, 0);
        sub_0000000140A6C5E0(pLocal7, nLocal6);
        sub_000000014053CA60(pLocal5, 0);
        if (pLocal5 == pLocal4)
        {
            if (tLocal3.n11 == 4)
            {
                g_0000000149E88914 = 0;
            }
            else
            {
                if (tLocal3.n11 == 5)
                {
                    g_0000000149E88918 = 0;
                }
            }
            ITEM_PlaceItem(pLocal8, 0, 0, 4, 0, tLocal3.n10);
            ItemSetBodyLoc((UNIT*)pLocal8, 0);
            Inventory_SetContainer((D2InventoryStrc*)pLocal7, (UNIT*)pLocal8);
            CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal7));
        }
        ITEM_ClearUninterruptableState((UNIT*)pLocal8);
    }
    void* pLocal10 = UnitGetFromId(pArg1->n04, 4);
    if (pLocal10)
    {
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x67F);
            pLocal10 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            pLocal10 || (_wassert(L"hHandItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x681), 0);
        }
        else
        {
            ITEM_PlaceItem(pLocal10, 0, 0, tLocal3.n08, 0, tLocal3.n10);
        }
    }
    else
    {
        pLocal10 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
    }
    ItemSetBodyLoc((UNIT*)pLocal10, tLocal3.n11);
    int nLocal11 = 3;
    if (tLocal3.n11 == 11 || tLocal3.n11 == 12)
    {
        nLocal11 = 4;
    }
    if (!Inventory_RemoveItem((Object_140A6B210*)pLocal7, (UNIT*)pLocal10, nLocal11))
    {
        DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
        return;
    }
    if (!sub_0000000140652DC0(pLocal7, pLocal10, tLocal3.n11))
    {
        return;
    }
    INVENTORY_UpdateWeaponGUIDOnInsert(pLocal7, pLocal10);
    GFX_FillGfxEntries(pLocal5, 0);
    switch (UnitGetType((UNIT*)pLocal5))
    {
    case 0:
    case 1:
        if (!pArg1->n03 || pArg1->n03 == 1)
        {
            sub_000000014053B9E0(pLocal5, pArg1->n03);
        }
        sub_000000014053CA60(pLocal5, 0);
        ITEM_StoreHandWeaponClass(pLocal10, tLocal3.n11);
        ITEM_ApplyItemStats((UNIT*)pLocal10, (UNIT*)pLocal5, 0, 0);
        sub_0000000140652560(pLocal5, 1);
        sub_0000000140652D30(pLocal5, 1);
        break;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6A8), 0);
    }
    ITEM_ClearUninterruptableState((UNIT*)pLocal10);
}

// 0x000000014064C790
void ITEM_HandleUnequipItem(Object_14064C790* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064C790_1*)GetGlobalInitParams())->n9CF;
    Object_14064C790_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    void* pLocal5 = UnitGetFromId(pArg1->n09, pArg1->n08);
    pLocal5 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6BA), 0);
    if (!pLocal5)
    {
        return;
    }
    void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6BF);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6C0), 0);
    void* pLocal7 = sub_0000000140A6C8B0(pLocal6, tLocal3.n11);
    if (!pLocal7)
    {
        return;
    }
    if (tLocal3.n11 == 4 || tLocal3.n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal5);
    }
    INVENTORY_UpdateWeaponGUIDOnRemoval((D2InventoryStrc*)pLocal6, (UNIT*)pLocal7);
    sub_000000014053B9E0(pLocal5, pArg1->n03);
    sub_0000000140A6C5F0(pLocal5, pLocal6, (Object_140A6C5F0_1*)(&pLocal7), tLocal3.n11);
    void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal7);
    pLocal8 && pLocal8 == pLocal7 || (_wassert(L"hRemove && hRemove == hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6CF), 0);
    sub_0000000140A6C5E0(pLocal6, tLocal3.n11);
    sub_0000000140B2A730((UNIT*)pLocal5, (UNIT*)pLocal8, 1, 1);
    sub_000000014064A1A0(pLocal8, (UNIT*)pLocal5, 0, 0);
    sub_0000000140652560(pLocal5, 1);
    sub_000000014053CA60(pLocal5, 0);
    if (pLocal5 == pLocal4)
    {
        sub_00000001404BA820(UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6D8));
        if (tLocal3.n11 == 4)
        {
            g_0000000149E88914 = 0;
        }
        else
        {
            if (tLocal3.n11 == 5)
            {
                g_0000000149E88918 = 0;
            }
        }
        if (!ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 32))
        {
            if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
            {
                CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6E2);
                pLocal7 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
                pLocal7 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6E4), 0);
            }
            else
            {
                ITEM_PlaceItem(pLocal7, 0, 0, tLocal3.n08, 0, tLocal3.n10);
            }
            ItemSetBodyLoc((UNIT*)pLocal7, 0);
            Inventory_SetContainer((D2InventoryStrc*)pLocal6, (UNIT*)pLocal7);
            CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
            sub_0000000140652560(pLocal5, 1);
            sub_0000000140652D30(pLocal5, 1);
        }
        else
        {
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6F0);
            pLocal7 = 0;
        }
    }
    else
    {
        void* pLocal9 = UnitGetFromId(pArg1->n04, 4);
        if (!pLocal9)
        {
            return;
        }
        pLocal9 == pLocal8 || (_wassert(L"hVerify == hRemove", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6FB), 0);
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x6FC);
        pLocal7 = 0;
    }
    if (pLocal7)
    {
        ITEM_ClearUninterruptableState((UNIT*)pLocal7);
        if (ITEMSDataTestFlagsDebug((UNIT*)pLocal7, 0x4000, 0x702, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
        {
            ItemSetFlags((UNIT*)pLocal7, 0x4000, 0);
        }
    }
}

// 0x000000014064CCA0
void ITEM_HandleSwapBodyItem(Object_14064CCA0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_14064CCA0_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 64))
    {
        ITEM_HandleItemToBody((Object_140652E60*)pArg1, (Object_140652E60_1*)(&tLocal3));
        return;
    }
    if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 128))
        ITEM_HandleItemFromBody((Object_140653140*)pArg1, (Object_140653140_1*)(&tLocal3));
}

// 0x000000014064CDA0
void ITEM_HandleWeaponSwitch(Object_14064CDA0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_14064CDA0_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    sub_00000001406534E0((Object_1406534E0*)pArg1, (Object_1406534E0_1*)(&tLocal3));
}

// 0x000000014064CE60
void ITEM_UpdateItemFromPacket(Object_14064CE60* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    void* pLocal2 = UnitGetFromId(pArg1->n04, 4);
    int nLocal3;
    ITEMS_DecodeItemFromBitstream(pLocal2, &pArg1->n08, pLocal1, 0, nullptr, 105, &nLocal3);
    if (nLocal3 != 0)
    {
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x812);
        return;
    }
    UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x817), 0));
    D2InventoryStrc* pLocal5 = UnitGetInventoryEx(pLocal4, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0x819);
    (void)(pLocal5 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x81A), 0));
    if (!ITEMS_CheckIfFlagIsSet(ITEMSDataGetFlags(pLocal2), 8))
    {
        Inventory_SetContainer(pLocal5, nullptr);
        CURSOR_SetCursorItemState(INVENTORYGetHandItem(pLocal5));
    }
    UNIT* pLocal6 = INVENTORYGetHandItem(pLocal5);
    if (pLocal6)
        ITEM_ClearUninterruptableState(pLocal6);
}

// 0x000000014064CFE0
void ITEM_HandleShopItem(Object_14064CFE0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064CFE0_1*)GetGlobalInitParams())->n9CF;
    Object_14064CFE0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    if (tLocal3.n10 == 255)
    {
        DebugTrace("Invalid bpage in file %s\n", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        return;
    }
    int nLocal4;
    void* pLocal5;
    if (sub_00000001404BA380(&nLocal4))
    {
        pLocal5 = UnitGetFromId(nLocal4, 1);
        if (!pLocal5)
        {
            return;
        }
    }
    else
    {
        return;
    }
    void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x848);
    if (!pLocal6)
    {
        DebugTrace("nullptr inventory Error at line %d of file %s\n", 0x84C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        return;
    }
    void* pLocal7 = UnitGetFromId(pArg1->n04, 4);
    if (pArg1->n01 == 12)
    {
        if (!pLocal7)
        {
            return;
        }
        if (!sub_00000001404B96D0())
        {
            DebugTrace("got delete while no menu active at line %d of file %s\n", 0x85A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        }
        void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal7);
        if (!pLocal8)
        {
            if (pLocal7)
            {
                Object_14064CFE0_3 tLocal9;
                DebugTrace("removing item %s\n", sub_0000000140924740(nLocal2, (UNIT*)pLocal7, (unsigned char*)(&tLocal9), 512));
            }
            else
            {
                DebugTrace("got hash to deleted item\n");
            }
            DebugTrace("nullptr hRemove Error of item %p at line %d of file %s\n", pLocal7, 0x86B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
            return;
        }
        unsigned char nLocal10 = ItemGetInvPage((UNIT*)pLocal7);
        if (nLocal10 == 255)
        {
            DebugTrace(" Invalid page %d at line %d of file %s\n", nLocal10, 0x874, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
            return;
        }
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x878);
        sub_00000001404BA860(pArg1->n04);
        return;
    }
    if (tLocal3.n10 == 255)
    {
        DebugTrace(" Invalid page %d at line %d of file %s\n", tLocal3.n10, 0x880, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
        return;
    }
    if (!pLocal7)
    {
        pLocal7 = ((void*(*)(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int))ITEM_CreateWorldItem)(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), 0, 0, 0);
        ItemSetInvPage((UNIT*)pLocal7, tLocal3.n10);
    }
    else
    {
        int nLocal11 = INVENTORYHasItemTest(pLocal6, pLocal7);
        if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
        {
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x894);
            pLocal7 = ((void*(*)(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int))ITEM_CreateWorldItem)(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), 0, 0, 0);
            if (!pLocal7)
            {
                DebugTrace("nullptr Error %d at line %d of file %s\n", nLocal11, 0x899, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
                return;
            }
            if (tLocal3.n10 != ItemGetInvPage((UNIT*)pLocal7))
            {
                int nLocal12 = nLocal11;
                int nLocal13 = ItemGetInvPage((UNIT*)pLocal7);
                DebugTrace(" Add Error page conflict %d:%d  %dat line %d of file %s\n", tLocal3.n10, nLocal13, nLocal12, 0x8A0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
                return;
            }
        }
        else
        {
            ITEM_PlaceItem(pLocal7, 0, 0, 0, 0, tLocal3.n10);
        }
    }
    ItemSetInvPage((UNIT*)pLocal7, tLocal3.n10);
    void* pLocal14;
    int nLocal15;
    if (!INVENTORY_CanItemBePlaced((Object_140A74310*)pLocal6, (UNIT*)pLocal7, tLocal3.n04, tLocal3.n06, sub_00000001409F8DC0((UNIT*)pLocal5, tLocal3.n10, !sub_000000014036B040()), (UNIT**)(&pLocal14), &nLocal15, tLocal3.n10))
    {
        return;
    }
    ITEM_PlaceItemAt(tLocal3.n04, tLocal3.n06, tLocal3.n10, (UNIT*)pLocal5, (UNIT*)pLocal7);
    sub_00000001404BA340();
    ITEM_ClearUninterruptableState((UNIT*)pLocal7);
}

// 0x000000014064D550
void ITEM_HandlePutInBelt(Object_14064D550* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064D550_1*)GetGlobalInitParams())->n9CF;
    Object_14064D550_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    pLocal4 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x8CB), 0);
    void* pLocal5 = UnitGetFromId(pArg1->n04, 4);
    if (pLocal5)
    {
        ITEM_PlaceItem(pLocal5, 0, 0, tLocal3.n08, 0, tLocal3.n10);
    }
    else
    {
        pLocal5 = ((void*(*)(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int))ITEM_CreateWorldItem)(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), 0, 0, 1);
    }
    UNITS_SetXForStaticUnit((UNIT*)pLocal5, tLocal3.n04);
    UNITS_SetYForStaticUnit((UNIT*)pLocal5, tLocal3.n06);
    void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x8DA);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x8DB), 0);
    if (Inventory_RemoveItem((Object_140A6B210*)pLocal6, (UNIT*)pLocal5, 2))
    {
        INVENTORY_PlaceItemInBeltSlot(pLocal6, (UNIT*)pLocal5, UnitGetGameX((UNIT*)pLocal5));
    }
    if (sub_0000000140A4A520(pLocal5, pLocal4))
    {
        ITEM_ApplyItemStats((UNIT*)pLocal5, (UNIT*)pLocal4, 0, 0);
    }
    if (tLocal3.n0C & 0x400)
    {
        ItemSetFlags((UNIT*)pLocal5, 0x400, 1);
    }
    Inventory_SetContainer((D2InventoryStrc*)pLocal6, 0);
    CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
    ITEM_ClearUninterruptableState((UNIT*)pLocal5);
    sub_00000001404BA7E0(UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x8F3));
}

// 0x000000014064D7E0
void ITEM_HandleRemoveFromBelt(Object_14064D7E0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_14064D7E0_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x902), 0));
    UNIT* pLocal5 = (UNIT*)UnitGetFromId(pArg1->n04, 4);
    D2InventoryStrc* pLocal6 = UnitGetInventoryEx(pLocal4, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0x906);
    (void)(pLocal6 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x907), 0));
    UNIT* pLocal7 = (UNIT*)sub_0000000140A6B520(pLocal6, pLocal5);
    if (!pLocal7)
        return;
    (void)(pLocal7 == pLocal5 || (_wassert((wchar_t const*)L"hRemove == hBeltItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x910), 0));
    sub_000000014064A1A0(pLocal5, pLocal4, 0, 0);
    if (!ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 32))
    {
        ITEM_PlaceItem(pLocal5, 0, 0, tLocal3.n08, 0, tLocal3.n10);
        Inventory_SetContainer(pLocal6, pLocal5);
        CURSOR_SetCursorItemState(INVENTORYGetHandItem(pLocal6));
        ITEM_ClearUninterruptableState(pLocal5);
        return;
    }
    CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x91D);
    CURSOR_SetCursorItemState(nullptr);
}

// 0x000000014064DA20
void ITEM_HandleBeltSwap(Object_14064DA20* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_14064DA20_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    UNIT* pLocal4 = (UNIT*)UnitGetFromId(pArg1->n04, 4);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x971), 0));
    if (!pLocal4)
        return;
    if (UnitGetMode((UNIT const*)pLocal4) == 2)
    {
        sub_00000001406539E0((Object_1406539E0*)pArg1, (Object_1406539E0_1*)(&tLocal3));
        return;
    }
    if (UnitGetMode((UNIT const*)pLocal4) == 4)
        sub_0000000140653820((Object_140653820*)pArg1, (Object_140653820_1*)(&tLocal3));
}

// 0x000000014064DB60
void ITEM_HandleAutoUnequip(Object_14064DB60* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064DB60_1*)GetGlobalInitParams())->n9CF;
    Object_14064DB60_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetFromId(pArg1->n09, pArg1->n08);
    pLocal4 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA9D), 0);
    if (!pLocal4)
    {
        return;
    }
    int nLocal5 = sub_00000001409F8DC0((UNIT*)pLocal4, 0, !sub_000000014036B040());
    void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAA5);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAA6), 0);
    void* pLocal7 = sub_0000000140A6C8B0(pLocal6, tLocal3.n11);
    pLocal7 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAA8), 0);
    if (tLocal3.n11 == 4 || tLocal3.n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal4);
    }
    INVENTORY_UpdateWeaponGUIDOnRemoval((D2InventoryStrc*)pLocal6, (UNIT*)pLocal7);
    sub_000000014053B9E0(pLocal4, pArg1->n03);
    sub_0000000140A6C5F0(pLocal4, pLocal6, (Object_140A6C5F0_1*)(&pLocal7), tLocal3.n11);
    void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal7);
    pLocal8 || (_wassert(L"hRemove", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAB3), 0);
    pLocal8 == pLocal7 || (_wassert(L"hRemove == hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAB4), 0);
    sub_000000014064A1A0(pLocal8, (UNIT*)pLocal4, 0, 0);
    sub_0000000140B2A730((UNIT*)pLocal4, (UNIT*)pLocal8, 1, 1);
    ITEM_ClearUninterruptableState((UNIT*)pLocal8);
    sub_0000000140A6C5E0(pLocal6, tLocal3.n11);
    sub_000000014053CA60(pLocal4, 0);
    if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
    {
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xABD);
        if (pLocal4 == UnitGetControl(UnitGetControlIndex()))
        {
            pLocal7 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            pLocal7 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAC1), 0);
        }
    }
    else
    {
        ITEM_PlaceItem(pLocal7, 0, 0, tLocal3.n08, 0, tLocal3.n10);
    }
    if (pLocal4 == UnitGetControl(UnitGetControlIndex()))
    {
        if (tLocal3.n11 == 4)
        {
            g_0000000149E88914 = 0;
        }
        else
        {
            if (tLocal3.n11 == 5)
            {
                g_0000000149E88918 = 0;
            }
        }
        if (INVENTORY_PlaceItemAtInventoryPage(pLocal6, pLocal7, tLocal3.n04, tLocal3.n06, nLocal5, 1, 0))
        {
            if (Inventory_RemoveItem((Object_140A6B210*)pLocal6, (UNIT*)pLocal7, 1))
            {
                ItemSetBodyLoc((UNIT*)pLocal7, 0);
                Inventory_SetContainer((D2InventoryStrc*)pLocal6, 0);
                CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
            }
            else
            {
                DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
                return;
            }
        }
        else
        {
#line 2785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
            BC_VERIFY_WITH(false, "0", "\"Unable to insert item in grid\"", sub_00000001406565B0, "Unable to insert item in grid");
        }
        sub_0000000140652560(pLocal4, 1);
        sub_0000000140652D30(pLocal4, 0);
        ITEM_ClearUninterruptableState((UNIT*)pLocal7);
    }
}

// 0x000000014064E050
void ITEM_HandleItemToCursor(Object_14064E050* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 8);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064E050_1*)GetGlobalInitParams())->n9CF;
    Object_14064E050_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n08, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    pLocal4 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB0F), 0);
    void* pLocal5 = UnitGetFromId(pArg1->n04, 4);
    if (pLocal5)
    {
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB12);
    }
    pLocal5 = ((void*(*)(unsigned char, Object_140651570*, Object_140651570_1*, unsigned short, unsigned short, int))ITEM_CreateWorldItem)(nLocal2, (Object_140651570*)pArg1, (Object_140651570_1*)(&tLocal3), 0, 0, 0);
    void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB15);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB16), 0);
    Inventory_SetContainer((D2InventoryStrc*)pLocal6, (UNIT*)pLocal5);
    CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
}

// 0x000000014064E210
void ITEM_HandleItemToSocket(Object_14064E210* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064E210_1*)GetGlobalInitParams())->n9CF;
    Object_14064E210_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetFromId(pArg1->n09, pArg1->n08);
    if (!pLocal4)
    {
        return;
    }
    void* pLocal5 = UnitGetFromId(pArg1->n04, 4);
    if (pLocal5)
    {
        ITEM_PlaceItem(pLocal5, tLocal3.n04, tLocal3.n06, tLocal3.n08, 0, tLocal3.n10);
    }
    else
    {
        pLocal5 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
    }
    void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB34);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB35), 0);
    if (Inventory_RemoveItem((Object_140A6B210*)pLocal6, (UNIT*)pLocal5, 1))
    {
        if (!ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 8))
        {
            void* pLocal7 = UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB3A);
            pLocal7 || (_wassert(L"hCtrlInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB3B), 0);
            Inventory_SetContainer((D2InventoryStrc*)pLocal7, 0);
            CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal7));
        }
        ITEM_ApplyItemStats((UNIT*)pLocal5, (UNIT*)pLocal4, 1, 0);
    }
    ITEM_ClearUninterruptableState((UNIT*)pLocal5);
}

// 0x000000014064E490
void ITEM_HandleGridItemToBody(Object_14064E490* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064E490_1*)GetGlobalInitParams())->n9CF;
    Object_14064E490_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    void* pLocal5 = UnitGetFromId(pArg1->n09, pArg1->n08);
    pLocal5 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB51), 0);
    if (!pLocal5)
    {
        return;
    }
    void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB57);
    pLocal6 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB58), 0);
    void* pLocal7 = 0;
    if (pLocal5 == pLocal4)
    {
        pLocal7 = UnitGetFromId(pArg1->n04, 4);
        pLocal7 || (_wassert(L"hGridItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB5E), 0);
        if (!pLocal7)
        {
            return;
        }
        void* pLocal8 = sub_0000000140A6B520(pLocal6, (UNIT*)pLocal7);
        if (false)
        {
            sub_00000001403A6290(&pLocal8);
        }
        pLocal7 == pLocal8 || (_wassert(L"hGridItem == hRemove", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB65), 0);
    }
    if (ITEMS_CheckIfFlagIsSet(tLocal3.n0C, 1))
    {
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB69);
        pLocal7 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
        pLocal7 || (_wassert(L"hGridItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB6B), 0);
    }
    else
    {
        if (!pLocal7)
        {
            pLocal7 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
            pLocal7 || (_wassert(L"hGridItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xB70), 0);
        }
        else
        {
            ITEM_PlaceItem(pLocal7, 0, 0, tLocal3.n08, 0, tLocal3.n10);
        }
    }
    ItemSetBodyLoc((UNIT*)pLocal7, tLocal3.n11);
    int nLocal9 = 3;
    if (tLocal3.n11 == 11 || tLocal3.n11 == 12)
    {
        nLocal9 = 4;
    }
    if (!Inventory_RemoveItem((Object_140A6B210*)pLocal6, (UNIT*)pLocal7, nLocal9))
    {
        DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
        return;
    }
    if (!sub_0000000140652DC0(pLocal6, pLocal7, tLocal3.n11))
    {
        return;
    }
    if (tLocal3.n11 == 4 || tLocal3.n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal5);
    }
    INVENTORY_UpdateWeaponGUIDOnInsert(pLocal6, pLocal7);
    sub_000000014053CA60(pLocal5, 0);
    ITEM_ApplyItemStats((UNIT*)pLocal7, (UNIT*)pLocal5, 0, 0);
    sub_0000000140652560(pLocal5, 1);
    sub_0000000140652D30(pLocal5, 1);
    ITEM_ClearUninterruptableState((UNIT*)pLocal7);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558300(&site, message); }() && (__debugbreak(), 0))))
// 0x000000014064E8E0
void* ITEM_HandleBodyGridSwap(Object_14064E8E0* pArg1)
{
    Object_14064E8E0_2 tLocal4 = {};
    void* pLocal2 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal3 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064E8E0_1*)GetGlobalInitParams())->n9CF;
    sub_0000000140A4B390(nLocal3, &pArg1->n0D, pLocal2, 0, &tLocal4);
#line 3000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(!pArg1->n08, "ptCmd->bUnitTOU == UNIT_PLAYER"))
    {
        return 0;
    }
    void* pLocal5 = UnitGetFromId(pArg1->n09, pArg1->n08);
#line 3005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(pLocal5, "hUnit"))
    {
        return 0;
    }
    void* pLocal6 = UnitGetControl(UnitGetControlIndex());
    pLocal6 || (_wassert(L"hCtrlUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBC3), 0);
    void* pLocal7 = UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBC5);
    pLocal7 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBC6), 0);
    void* pLocal1 = 0;
#line 3019 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(!StatsGetState((UNIT*)pLocal5, 7), "!StatsGetState(hUnit, UNIT_STATE_PLAYERBODY)"))
    {
        return 0;
    }
#line 3024 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (StatsGetState((UNIT*)pLocal5, 186) && !BC_VERIFY_VALUE(INVENTORYGetLinkUnitId((Object_140A70680*)UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBD0)) == UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBD0), "!StatsGetState(hUnit, UNIT_STATE_SHAREDSTASH) || INVENTORYGetLinkUnitId(UnitGetInventory(hUnit)) == UnitGetId(hCtrlUnit)"))
    {
        return 0;
    }
    unsigned char nLocal8 = 0;
    if (!tLocal4.n08)
    {
        void* pLocal9 = UnitGetFromId(pArg1->n04, 4);
        if (pLocal9)
        {
            if (tLocal4.n10 == 1 && ItemGetOwnerGUID((UNIT*)pLocal9) != UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBDC))
            {
                nLocal8 = 1;
                int nLocal10 = sub_00000001406A50C0(UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBE2));
                if (nLocal10 != -1)
                {
                    sub_000000014039AB00(nLocal10, 4);
                    sub_00000001406A5160(UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBE6));
                }
            }
            else
            {
                void* pLocal11 = sub_0000000140A6B520(pLocal7, (UNIT*)pLocal9);
#line 3052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
                BC_VERIFY_TEXT(pLocal11 == pLocal9, "hRemove == hGridItem");
                sub_000000014064A1A0(pLocal11, (UNIT*)pLocal5, 0, 0);
                int nLocal12 = UnitGetType((UNIT*)pLocal9);
                int nLocal13 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBEE);
                CUNIT_RemoveClientSideUnit(nLocal13, nLocal12, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xBEE);
            }
        }
#line 3058 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
        if (!BC_VERIFY_VALUE(tLocal4.n10 != 255, "tInfo.bPage != INV_NO_PAGE"))
        {
            return 0;
        }
        pLocal1 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal4), 0, 0, 0, nLocal8);
#line 3063 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
        if (BC_VERIFY_VALUE(pLocal1, "hNewItem = sUnitItemAddNewUnitEx(ver, ptCmd, &tInfo, 0, 0, FALSE, createAsClientUnitForTrade)"))
        {
            ITEM_PlaceItemAt(tLocal4.n04, tLocal4.n06, tLocal4.n10, (UNIT*)pLocal5, (UNIT*)pLocal1);
            if (sub_0000000140A4A520(pLocal1, pLocal5))
            {
                sub_0000000140651D90((UNIT*)pLocal5);
            }
            int nLocal14 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC00);
            int nLocal15 = pArg1->n04;
            sub_00000001406A5130(nLocal15, nLocal14);
        }
    }
    else
    {
        if (tLocal4.n08 == 1)
        {
            void* pLocal16 = sub_0000000140A6C8B0(pLocal7, tLocal4.n11);
            if (!pLocal16)
            {
                return 0;
            }
            if (tLocal4.n11 == 4 || tLocal4.n11 == 5)
            {
                sub_0000000140650DB0((UNIT*)pLocal5);
            }
            INVENTORY_UpdateWeaponGUIDOnRemoval((D2InventoryStrc*)pLocal7, (UNIT*)pLocal16);
            sub_000000014053B9E0(pLocal5, pArg1->n03);
            sub_0000000140A6C5F0(pLocal5, pLocal7, (Object_140A6C5F0_1*)(&pLocal16), tLocal4.n11);
            void* pLocal17 = sub_0000000140A6B520(pLocal7, (UNIT*)pLocal16);
            pLocal17 == pLocal16 || (_wassert(L"hRemove == hBodyItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC11), 0);
            sub_000000014064A1A0(pLocal17, (UNIT*)pLocal5, 0, 0);
            sub_0000000140B2A730((UNIT*)pLocal5, (UNIT*)pLocal17, 1, 1);
            sub_0000000140A6C5E0(pLocal7, tLocal4.n11);
            sub_000000014053CA60(pLocal5, 0);
            int nLocal18 = UnitGetType((UNIT*)pLocal16);
            int nLocal19 = UnitGetIdEx((UNIT*)pLocal16, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC16);
            CUNIT_RemoveClientSideUnit(nLocal19, nLocal18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC16);
            pLocal16 = 0;
            if (pLocal5 == pLocal6)
            {
                if (tLocal4.n11 == 4)
                {
                    g_0000000149E88914 = 0;
                }
                else
                {
                    if (tLocal4.n11 == 5)
                    {
                        g_0000000149E88918 = 0;
                    }
                }
            }
            pLocal1 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal4), 0, 0, 0, 0);
            ItemSetBodyLoc((UNIT*)pLocal1, tLocal4.n11);
            int nLocal20 = 3;
            if (tLocal4.n11 == 11 || tLocal4.n11 == 12)
            {
                nLocal20 = 4;
            }
            if (!Inventory_RemoveItem((Object_140A6B210*)pLocal7, (UNIT*)pLocal1, nLocal20))
            {
                DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
                return 0;
            }
            if (!sub_0000000140652DC0(pLocal7, pLocal1, tLocal4.n11))
            {
                return 0;
            }
            INVENTORY_UpdateWeaponGUIDOnInsert(pLocal7, pLocal1);
            GFX_FillGfxEntries(pLocal5, 0);
            if (!pArg1->n03 || pArg1->n03 == 1)
            {
                sub_000000014053B9E0(pLocal5, pArg1->n03);
            }
            sub_000000014053CA60(pLocal5, 0);
            if (pLocal5 == pLocal6)
            {
                ITEM_StoreHandWeaponClass(pLocal1, tLocal4.n11);
                if (!ITEMS_CheckIfFlagIsSet(tLocal4.n0C, 8))
                {
                    Inventory_SetContainer((D2InventoryStrc*)pLocal7, 0);
                    CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal7));
                }
            }
            ITEM_ApplyItemStats((UNIT*)pLocal1, (UNIT*)pLocal5, 0, 0);
            sub_0000000140652560(pLocal5, 1);
            sub_0000000140652D30(pLocal5, 1);
        }
        else
        {
            if (pLocal5 == pLocal6 && tLocal4.n08 == 2)
            {
                void* pLocal21 = UnitGetFromId(pArg1->n04, 4);
                pLocal21 || (_wassert(L"hBeltItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC47), 0);
                if (pLocal21)
                {
                    void* pLocal22 = sub_0000000140A6B520(pLocal7, (UNIT*)pLocal21);
                    if (false)
                    {
                        sub_00000001403A6290(&pLocal22);
                    }
                    pLocal22 == pLocal21 || (_wassert(L"hRemove == hBeltItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC4C), 0);
                    sub_000000014064A1A0(pLocal21, (UNIT*)pLocal5, 0, 0);
                    int nLocal23 = UnitGetType((UNIT*)pLocal21);
                    int nLocal24 = UnitGetIdEx((UNIT*)pLocal21, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC4E);
                    CUNIT_RemoveClientSideUnit(nLocal24, nLocal23, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC4E);
                    pLocal21 = 0;
                }
                pLocal1 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal4), 0, 0, 0, 0);
                tLocal4.n08 == 2 || (_wassert(L"tInfo.bMode == ITEM_MODE_INVBELT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC54), 0);
                UNITS_SetXForStaticUnit((UNIT*)pLocal1, tLocal4.n04);
                UNITS_SetYForStaticUnit((UNIT*)pLocal1, tLocal4.n06);
                if (Inventory_RemoveItem((Object_140A6B210*)pLocal7, (UNIT*)pLocal1, 2))
                {
                    if (!INVENTORY_PlaceItemInBeltSlot(pLocal7, (UNIT*)pLocal1, UnitGetGameX((UNIT*)pLocal1)))
                    {
                        sub_0000000140650D80();
                        DebugTrace("Unable to insert item in belt at %d in %s.  Quitting game", 0xC5F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
#line 3170 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
                        D2_ASSERT_TEXT_MESSAGE(false, "0", "Unable to insert item in belt.  Quitting game");
                        exit(-1);
                    }
                    if (sub_0000000140A4A520(pLocal1, pLocal5))
                    {
                        ITEM_ApplyItemStats((UNIT*)pLocal1, (UNIT*)pLocal5, 0, 0);
                    }
                }
                else
                {
#line 3179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
                    D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(false, "0", "[RECREATE ITEM BELT] Could not add to inventory!");
                    exit(-1);
                }
                if (ITEMS_CheckIfFlagIsSet(tLocal4.n0C, 0x400))
                {
                    sub_000000014053BCA0(pLocal1, 70, 2, 0, 0, 0, 0);
                }
            }
            else
            {
                if (pLocal5 == pLocal6 && tLocal4.n08 == 4)
                {
                    void* pLocal25 = UnitGetFromId(pArg1->n04, 4);
                    pLocal25 || (_wassert(L"hHandItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC76), 0);
                    if (pLocal25)
                    {
                        int nLocal26 = UnitGetType((UNIT*)pLocal25);
                        int nLocal27 = UnitGetIdEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC79);
                        CUNIT_RemoveClientSideUnit(nLocal27, nLocal26, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC79);
                        pLocal25 = 0;
                    }
                    pLocal1 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal4), 0, 0, 0, 0);
                    UNITS_SetXForStaticUnit((UNIT*)pLocal1, tLocal4.n04);
                    UNITS_SetYForStaticUnit((UNIT*)pLocal1, tLocal4.n06);
                    Inventory_SetContainer((D2InventoryStrc*)pLocal7, (UNIT*)pLocal1);
                    CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal7));
                }
            }
        }
    }
    if (pLocal1)
    {
        ITEM_ClearUninterruptableState((UNIT*)pLocal1);
    }
    return pLocal1;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404DBE90(&site, message); }() && (__debugbreak(), 0))))

// 0x000000014064F6A0
void sub_000000014064F6A0(Object_14064F6A0* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064F6A0_1*)GetGlobalInitParams())->n9CF;
    Object_14064F6A0_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetFromId(pArg1->n09, pArg1->n08);
    pLocal4 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD17), 0);
    if (!pLocal4)
    {
        return;
    }
    CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD1C);
    void* pLocal5 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
    pLocal5 || (_wassert(L"hNewItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD1E), 0);
    STATLIST_SetUnitStat((UNIT*)pLocal5, 70, 1, 0);
    void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD22);
    Inventory_SetContainer((D2InventoryStrc*)pLocal6, (UNIT*)pLocal5);
    CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal6));
}

// 0x000000014064F890
void sub_000000014064F890(Object_14064F890* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_14064F890_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    UNIT* pLocal4 = (UNIT*)UnitGetFromId(pArg1->n09, pArg1->n08);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"proxy", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD3A), 0));
    if (!pLocal4)
        return;
    UNIT* pLocal5 = (UNIT*)UnitGetFromId(pArg1->n04, 4);
    if (!pLocal5)
        pLocal5 = (UNIT*)((void*(*)(unsigned char, void*, void*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, pArg1, &tLocal3, 0, 0, 0, 0);
    int nLocal6 = UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD46);
    if (!sub_0000000140C6BCC0(pLocal4, nLocal6))
    {
        sub_0000000140C6BD10(pLocal4, pLocal5);
        return;
    }
    sub_0000000140C6BE50(pLocal4, nLocal6);
}

// 0x000000014064FA50
void sub_000000014064FA50(Object_14064FA50* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_14064FA50_1 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* proxy = UnitGetFromId(pArg1->n09, pArg1->n08);
#line 3422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFIED(proxy, "proxy"))
        return;
    UNIT* hItem = (UNIT*)UnitGetFromId(pArg1->n04, 4);
#line 3428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFIED(hItem, "hItem"))
        return;
    int nLocal4 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD69);
    if (!sub_0000000140C6BCC0(proxy, nLocal4))
        sub_0000000140C6BD10((UNIT*)proxy, hItem);
    sub_0000000140C6BF30(proxy, nLocal4);
}

// 0x000000014064FC00
void sub_000000014064FC00(Object_14064FC00* pArg1)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg1->n02 - 13);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14064FC00_1*)GetGlobalInitParams())->n9CF;
    Object_14064FC00_2 tLocal3;
    sub_0000000140A4B390(nLocal2, &pArg1->n0D, pLocal1, 0, &tLocal3);
    void* pLocal4 = UnitGetFromId(pArg1->n09, pArg1->n08);
#line 3455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"
    if (!BC_VERIFY_VALUE(pLocal4, "proxy"))
    {
        return;
    }
    void* pLocal5 = UnitGetFromId(pArg1->n04, 4);
    if (!pLocal5)
    {
        pLocal5 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal2, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)(&tLocal3), 0, 0, 0, 0);
    }
    int nLocal6 = UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xD8A);
    if (!sub_0000000140C6BCC0(pLocal4, nLocal6))
    {
        sub_0000000140C6BD10((UNIT*)pLocal4, (UNIT*)pLocal5);
    }
    unsigned char nLocal7 = (unsigned char)sub_0000000140C6C240(tLocal3.n04, tLocal3.n06);
    sub_0000000140C6BC20(pLocal4, nLocal6, nLocal7);
}

// 0x000000014064FDE0
void sub_000000014064FDE0(Object_14064FDE0* pArg1)
{
    UNIT* pLocal1 = (UNIT*)UnitGetFromId(pArg1->n02, pArg1->n01);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAEF), 0));
    if (!pLocal1)
        return;
    if (pLocal1 == UnitGetControl(UnitGetControlIndex()))
    {
        D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0xAF6);
        UNIT* pLocal3 = INVENTORYGetHandItem(pLocal2);
        if (pLocal3)
        {
            int nLocal4 = UnitGetIdEx(pLocal3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0xAFA);
            Inventory_SetContainer(pLocal2, nullptr);
            CURSOR_SetCursorItemState(INVENTORYGetHandItem(pLocal2));
            CUNIT_RemoveClientSideUnit(nLocal4, UnitGetType(pLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xAFD);
            sub_00000001404BA820(nLocal4);
        }
    }
}

// 0x000000014064FF30
void sub_000000014064FF30()
{
    g_0000000149E88914 = 0;
    g_0000000149E88918 = 0;
}

// 0x000000014064FF50
void sub_000000014064FF50(Object_14064FF50* pArg1)
{
    switch ((long long)sub_0000000140536350())
    {
    case 0:
    {
        void* pLocal1 = UnitGetControl(UnitGetControlIndex());
        if (!pLocal1)
        {
            break;
        }
        if (pArg1->n01 == 0xFFFF)
        {
            break;
        }
        void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA4E));
        for (; pLocal2; pLocal2 = ItemGetNextItem((UNIT*)pLocal2))
        {
            if ((unsigned short)sub_0000000140A44420(pLocal2) != pArg1->n01)
            {
                continue;
            }
            if (ITEMSIsA((UNIT*)pLocal2, 18) && StatsGetCurrentStat((UNIT*)pLocal2, 70, 0) <= 0)
            {
                continue;
            }
            if (UnitGetMode((UNIT const*)pLocal2) == 2)
            {
                break;
            }
            if (UnitGetMode((UNIT const*)pLocal2))
            {
                continue;
            }
            if (!ItemGetInvPage((UNIT*)pLocal2))
            {
                break;
            }
        }
        if (!pLocal2)
        {
            break;
        }
        if (sub_0000000140650470((UNIT*)pLocal2))
        {
            break;
        }
        if (UnitGetMode((UNIT const*)pLocal2) != 2)
        {
            Object_14064FF50_1 tLocal5 = {};
            int nLocal3 = sub_00000001409F7610(pLocal2);
            int nLocal4 = tLocal5.n00;
            int nLocal6 = nLocal4;
            int nLocal7 = nLocal6;
            int nLocal8 = nLocal7;
            int nLocal9 = nLocal8;
            int nLocal10 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA75);
            int nLocal11 = nLocal3;
            int nLocal12 = nLocal11;
            int nLocal13 = nLocal12;
            int nLocal14 = nLocal13;
            int nLocal15 = nLocal14;
            int nLocal16 = ItemGetInvPage((UNIT*)pLocal2);
            int nLocal17 = UnitGetMode((UNIT const*)pLocal2);
            int nLocal18 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA73);
            unsigned char nLocal19 = (unsigned char)sub_0000000140923CC0(pLocal2);
            ((void(*)(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*))sub_0000000140482AE0)(nLocal19, nLocal18, nLocal17, nLocal16, nLocal15, nLocal10, 0, 255, nLocal9, 0, 0, 0);
            return;
        }
            Object_14064FF50_2 tLocal20;
        sub_000000014064A870((Object_140656C00*)(&tLocal20), UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA79), (UNIT*)pLocal2);
        Object_14064FF50_4 tLocal27 = {};
        int nLocal21 = sub_00000001409F7610(pLocal2);
            Object_14064FF50_3 tLocal23;
        void* pLocal22 = sub_0000000140560FA0(&tLocal23);
        void* pLocal24 = sub_0000000140560FA0(&tLocal20.n0C);
        void* pLocal25 = sub_0000000140560FA0(&tLocal20);
        int nLocal26 = tLocal27.n00;
        int nLocal28 = nLocal26;
        int nLocal29 = nLocal28;
        int nLocal30 = nLocal29;
        int nLocal31 = nLocal30;
        int nLocal32 = nLocal31;
        int nLocal33 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA7D);
        int nLocal34 = nLocal21;
        int nLocal35 = nLocal34;
        int nLocal36 = nLocal35;
        int nLocal37 = nLocal36;
        int nLocal38 = nLocal37;
        int nLocal39 = nLocal38;
        int nLocal40 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA7B);
        unsigned char nLocal41 = (unsigned char)sub_0000000140923CC0(pLocal2);
        ((void(*)(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*))sub_0000000140482AE0)(nLocal41, nLocal40, 2, 255, nLocal39, nLocal33, 0, 255, nLocal32, pLocal25, pLocal24, pLocal22);
    }
    }
}

// 0x0000000140650470
bool sub_0000000140650470(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA28));
    if (pLocal2->n144 >= 0 && pLocal2->n144 < 10)
    {
        if (!sub_00000001404032B0(1))
        {
            if (sub_0000000140336790())
            {
                Object_140356B90 tLocal3;
                void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
                UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"UISwitcher"));
                sub_0000000140356B90(&tLocal3);
            }
            else
                sub_00000001404035B0(1, 0);
        }
        sub_0000000140536180(pLocal2->n144, pArg1);
        return true;
    }
    return false;
}

// 0x0000000140650650
void sub_0000000140650650(Object_140650650* pArg1)
{
    UNIT* pLocal1 = (UNIT*)UnitGetFromId(pArg1->n01, 4);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"hItem", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xA89), 0));
    if (!pLocal1)
        return;
    ItemSetFlags(pLocal1, pArg1->n05, pArg1->n09);
}

// 0x00000001406506D0
void sub_00000001406506D0(Object_1406506D0* pArg1, int nArg2)
{
    void* pLocal1 = UnitGetFromId(pArg1->n03, pArg1->n01);
    if (pLocal1)
    {
        sub_0000000140652560(pLocal1, nArg2);
    }
}

// 0x0000000140650720
void sub_0000000140650720(Object_140650720* pArg1)
{
    void* pLocal1 = UnitGetFromId(pArg1->n03, pArg1->n01);
    if (pLocal1)
    {
        sub_0000000140652D30(pLocal1, pArg1->n02);
    }
}

// 0x0000000140650790
int sub_0000000140650790(int nArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < g_0000000149971478; ++nLocal1)
    {
        if (nArg1 == g_0000000149971460[(unsigned long long)nLocal1])
            return 4;
    }
    return 3;
}

// 0x00000001406507E0
void sub_00000001406507E0(Object_1406507E0* pArg1)
{
    void* pLocal1 = UnitGetFromId(pArg1->n02, pArg1->n01);
    (void)(pLocal1 || (_wassert((const wchar_t*)L"hItem", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC90), 0));
    if (!pLocal1)
        return;
    ITEM_ClearUninterruptableState((UNIT*)pLocal1);
}

// 0x0000000140650850
void ITEM_ClearUninterruptableState(UNIT* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC9D), 0));
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 54);
    if (pLocal2)
    {
        SKILLS_GetPassiveState(pArg1, 54, 0);
        sub_00000001409160B0(pArg1, pLocal2);
        sub_00000001409147C0(nLocal1, pLocal2);
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xCA8);
    }
}

// 0x0000000140650900
void sub_0000000140650900(D2UnitStrc* pArg1)
{
    D2StatListStrc* pLocal1 = STATLIST_GetStatListFromUnitAndState(pArg1, 54);
    if (!pLocal1)
    {
        int nLocal2 = UnitGetIdEx((UNIT*)pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0xCC1);
        int nLocal3 = UnitGetType((UNIT*)pArg1);
        pLocal1 = (D2StatListStrc*)sub_0000000140914660(2, 12, nLocal3, nLocal2);
        sub_0000000140914A40(pLocal1, 54);
        sub_0000000140915950((Object_140915950*)pLocal1, (void*)sub_0000000140653DF0);
        sub_0000000140911120(pArg1, pLocal1, 1);
        return;
    }
    sub_0000000140914A40(pLocal1, 54);
}

// 0x00000001406509C0
int sub_00000001406509C0(void* pArg1)
{
    void* pLocal1 = sub_0000000140912C50(pArg1, 2);
    if (pLocal1)
        return 1;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (pLocal2 && StatsGetState(pLocal2, 54))
        return 1;
    return 0;
}

// 0x0000000140650A30
void sub_0000000140650A30(Object_140650A30* pArg1)
{
    UNIT* pLocal1 = (UNIT*)UnitGetFromId(pArg1->n06, 4);
    if (pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)UnitGetFromId(pArg1->n02, pArg1->n01);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xCE8), 0));
        if (!pLocal2)
            return;
        unsigned char nLocal3 = UNITS_GetItemComponentId(pLocal2, pLocal1);
        unsigned int nLocal4 = UnitGetMode((UNIT const*)pLocal1);
        if (pArg1->n0A == 256)
        {
            int nLocal5 = ItemGetBodyLoc(pLocal1);
            if (nLocal5 == 4 || nLocal5 == 5)
                sub_0000000140650DB0(pLocal2);
            ItemSetFlags(pLocal1, pArg1->n0A, pArg1->n0E);
            sub_0000000140651C10(pLocal2, pLocal1, nLocal4, nLocal3);
            sub_000000014053CA60(pLocal2, 0);
            sub_0000000140B2A730(pLocal2, pLocal1, 1, 1);
            sub_0000000140652D30(pLocal2, 0);
            return;
        }
        if (pArg1->n0A == 512)
        {
            ItemSetFlags(pLocal1, 256, 0);
            sub_0000000140651CB0(pLocal2, pLocal1, nLocal4, nLocal3);
            sub_0000000140B2A730(pLocal2, pLocal1, 0, 0);
            sub_0000000140652D30(pLocal2, 1);
        }
    }
}

// 0x0000000140650BE0
void sub_0000000140650BE0(int nArg1, unsigned char nArg2, int nArg3, int nArg4, unsigned short nArg5)
{
    UNIT* pLocal1 = (UNIT*)UnitGetFromId(nArg1, 4);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal2);
    if (nArg3 == 204)
    {
        UNIT* pLocal4;
        if (!(pLocal4 = UnitGetControl(UnitGetControlIndex())))
            return;
        int nLocal5 = nArg5 >> pLocal3->nShiftedStuff;
        int nLocal6 = nArg5 & pLocal3->nStuff;
        int nLocal7 = nArg4 & 0xFF;
        sub_0000000140653BA0(pLocal1, nLocal5, nLocal6, nLocal7);
        return;
    }
    if (nArg2 == 1)
        STATLIST_SetUnitStat(pLocal1, nArg3, nArg4, 0);
    else if (nArg2 == 1)
        sub_0000000140912830(pLocal1, nArg3, nArg4, 0);
    if (!UnitGetControl(UnitGetControlIndex()))
        return;
    switch (nArg3)
    {
    case 70:
        if (nArg4 > 0 && ITEMSDataTestFlagsDebug(pLocal1, 0x4000, 0x9FF, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
            ItemSetFlags(pLocal1, 0x4000, 0);
        break;
    default:
        sub_0000000140652D30(UnitGetControl(UnitGetControlIndex()), 0);
    }
}

// 0x0000000140650D80
static void sub_0000000140650D80()
{
    sub_0000000140482E50();
    sub_0000000140348680(0);
    sub_000000014036ADC0(1);
    sub_0000000140368D20();
}

// 0x0000000140650DB0
static void sub_0000000140650DB0(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    bool bLocal1 = true;
    Object_140650DB0* pLocal2;
    D2SkillStrc* pLocal3;
    switch (pArg1->dwAnimMode)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 10:
    case 12:
    case 17:
    case 19:
        bLocal1 = false;
        break;
    case 13:
        pLocal3 = UNITS_GetUsedSkill(pArg1);
        pLocal2 = pLocal3 ? (Object_140650DB0*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal3) : nullptr;
        bLocal1 = !pLocal2 || !(pLocal2->an24[0] & gdwBitMasks[4]);
    }
    if (bLocal1)
        sub_000000014053D890(pArg1);
}

// 0x0000000140650F10
static void ITEM_ApplyItemStats(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (pArg2)
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
        if (ITEMSIsA(pArg1, 20))
        {
            (void)(UnitGetType(pArg2) == 4 || (_wassert((wchar_t const*)L"UnitGetType(hUnit) == UNIT_ITEM", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 106), 0));
            D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 107));
            (void)(pLocal2 || (_wassert((wchar_t const*)L"ptItemStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 108), 0));
            void* pLocal3 = sub_000000014095ED90(nLocal1, pLocal2->nF8);
            (void)(pLocal3 || (_wassert((wchar_t const*)L"ptGemMods", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 110), 0));
            sub_0000000140B1AF00(2, nullptr, pArg1, pLocal3, ITEMS_GetGemApplyTypeFromItemId(pArg2), 0);
        }
        else if (ITEMSIsA(pArg1, 75))
        {
            (void)(UnitGetType(pArg2) == 4 || (_wassert((wchar_t const*)L"UnitGetType(hUnit) == UNIT_ITEM", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 116), 0));
            D2ItemsTxt* pLocal4 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 117));
            (void)(pLocal4 || (_wassert((wchar_t const*)L"ptItemStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 118), 0));
            void* pLocal5 = sub_000000014095ED90(nLocal1, pLocal4->nF8);
            (void)(pLocal5 || (_wassert((wchar_t const*)L"ptGemMods", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 120), 0));
            sub_0000000140B1AF00(5, pArg2, pArg1, pLocal5, ITEMS_GetGemApplyTypeFromItemId(pArg2), 0);
        }
        else
            sub_0000000140B2A730(pArg2, pArg1, 0, 0);
        if (ITEMSDataTestFlagsDebug(pArg1, 0x4000, 130, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
            return;
        int nLocal6 = UnitGetType(pArg2);
        UNIT* pLocal7 = nullptr;
        D2InventoryStrc* pLocal8 = nullptr;
        if (nLocal6 == 0)
            pLocal8 = UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 139);
        if (nLocal6 == 1)
            pLocal8 = sub_0000000140ADD250(pArg2);
        if (pLocal8)
            pLocal7 = (UNIT*)INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal8);
        if ((nLocal6 == 0 || nLocal6 == 1) && sub_00000001409FF3C0(pArg2))
        {
            int nLocal9 = 1;
            int nLocal10 = 1;
            if (pLocal7 && pArg1 != pLocal7 && ITEMSIsA(pArg1, 45))
                nLocal10 = 0;
            if (ITEMSDataTestFlagsDebug(pArg1, 256, 162, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && nArg4 == 0)
                nLocal9 = 0;
            if (nLocal9 != 0)
                sub_0000000140912FC0(pArg2, pArg1, nLocal10);
        }
        else
        {
            int nLocal11 = 1;
            int nLocal12 = 1;
            if (ITEMSDataTestFlagsDebug(pArg1, 256, 176, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && nArg4 == 0)
                nLocal11 = 0;
            if (nLocal11 != 0)
                sub_0000000140912FC0(pArg2, pArg1, nLocal12);
        }
        if (UnitGetPath(pArg2))
            UnitUpdateAnimRateAndVel(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 190);
    }
}

// 0x0000000140651380
static void ITEM_PlaceItem(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    void* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 238), 0));
    void* pLocal2 = nullptr;
    if (nArg5 != 0 && (nArg2 || nArg3))
        pLocal2 = sub_000000014039A910(nArg2, nArg3);
    ITEM_SetItemMode((UNIT*)pLocal1, (ROOM*)pLocal2, nArg2, nArg3, nArg4, 0);
    ItemSetInvPage((UNIT*)pArg1, nArg6);
}

// 0x0000000140651450
static void sub_0000000140651450(void* pArg1, void* pArg2)
{
    void* pLocal1 = UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x79E);
    int nLocal2 = ItemGetBodyLoc((UNIT*)pArg2);
    if (nLocal2 == 4 || nLocal2 == 5)
    {
        INVENTORY_UpdateWeaponGUIDOnRemoval((D2InventoryStrc*)pLocal1, (UNIT*)pArg2);
        sub_000000014053B9E0(pArg1, UNITS_GetItemComponentId((UNIT*)pArg1, (UNIT*)pArg2));
        sub_0000000140A6C5F0(pArg1, pLocal1, &pArg2, nLocal2);
    }
    void* pLocal3 = sub_0000000140A6B520(pLocal1, (UNIT*)pArg2);
    if (pLocal3)
    {
        sub_000000014064A1A0(pLocal3, (UNIT*)pArg1, 0, 0);
        sub_0000000140A6C5E0(pLocal1, nLocal2);
    }
    int nLocal4 = UnitGetType((UNIT*)pArg2);
    int nLocal5 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7B0);
    CUNIT_RemoveClientSideUnit(nLocal5, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7B0);
}

// 0x0000000140651570
static void* ITEM_CreateWorldItem(unsigned char nArg1, Object_140651570* pArg2, Object_140651570_1* pArg3, unsigned short nArg4, unsigned short nArg5)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg2->n02 - 8);
    if (!pArg3)
    {
        Object_140651570_1 tLocal2;
        sub_0000000140A4B390(nArg1, &pArg2->n08, pLocal1, 0, &tLocal2);
        pArg3 = &tLocal2;
    }
    void* pLocal3 = CUNIT_AllocClientUnit(nArg1, pArg2->n04, pArg3->n00, nArg4, nArg5, 4, pArg3->n08);
    int nLocal4;
    ITEMS_DecodeItemFromBitstream(pLocal3, &pArg2->n08, pLocal1, 0, nullptr, 105, &nLocal4);
    if (nLocal4 != 0)
    {
        CUNIT_RemoveClientSideUnit(pArg2->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 273);
        return nullptr;
    }
    return pLocal3;
}

// 0x00000001406516E0
static void* sUnitItemAddNewUnitEx(unsigned char nArg1, Object_1406516E0* pArg2, Object_1406516E0_1* pArg3, unsigned short nArg4, unsigned short nArg5, void* pArg6, int nArg7)
{
    void* pLocal1 = (void*)((unsigned long long)(unsigned int)pArg2->n02 - 13);
    if (!pArg3)
    {
        Object_1406516E0_1 tLocal2;
        sub_0000000140A4B390(nArg1, &pArg2->n0D, pLocal1, 0, &tLocal2);
        pArg3 = &tLocal2;
    }
    void* pLocal3 = nullptr;
    if (nArg7 != 0)
        pLocal3 = sub_000000014039B510(pArg3->n00, nArg4, nArg5, 4, pArg3->n08);
    else
        pLocal3 = CUNIT_AllocClientUnit(nArg1, pArg2->n04, pArg3->n00, nArg4, nArg5, 4, pArg3->n08);
    int nLocal4;
    ITEMS_DecodeItemFromBitstream(pLocal3, &pArg2->n0D, pLocal1, 0, nullptr, 105, &nLocal4);
    if (nLocal4 != 0)
    {
        if (nArg7 != 0)
            sub_000000014039AB00(pArg2->n04, 4);
        else
            CUNIT_RemoveClientSideUnit(pArg2->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 313);
        return nullptr;
    }
    return pLocal3;
}

// 0x00000001406518C0
int sub_00000001406518C0(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = sub_0000000140A42910(pArg2, pArg1, 0, nullptr, nullptr, nullptr, 0);
    if (nLocal1 != 0)
    {
        if (sub_0000000140A45FC0(pArg2))
        {
            D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 333);
            UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 4);
            if (pLocal3 == pArg2)
                pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 5);
            if (!pLocal3 || !ITEMSIsA(pLocal3, sub_0000000140A45FC0(pArg2)))
                nLocal1 = 0;
        }
        if (sub_0000000140A482B0(pArg1, pArg2, 0))
            nLocal1 = 0;
    }
    return nLocal1;
}

// 0x00000001406519D0
static void sub_00000001406519D0(UNIT* pArg1, Object_1406519D0* pArg2)
{
    pArg2->n00 = StatsGetCurrentStat(pArg1, 6, 0);
    pArg2->n08 = StatsGetCurrentStat(pArg1, 8, 0);
    pArg2->n10 = StatsGetCurrentStat(pArg1, 10, 0);
    void* pLocal1 = UNITS_GetLeftSkill(pArg1);
    if (pLocal1)
    {
        pArg2->n24 = SkillsGetItemId(pLocal1);
        pArg2->n1C = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 370);
    }
    else
    {
        pArg2->n24 = -1;
        pArg2->n1C = 0;
    }
    pLocal1 = UNITS_GetRightSkill(pArg1);
    if (pLocal1)
    {
        pArg2->n20 = SkillsGetItemId(pLocal1);
        pArg2->n18 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 382);
        return;
    }
    pArg2->n20 = -1;
    pArg2->n18 = 0;
}

// 0x0000000140651B00
static void sub_0000000140651B00(UNIT* pArg1, Object_140651B00* pArg2)
{
    if (pArg2->n1C != 0)
    {
        void* pLocal1 = sub_00000001409D4A50(pArg1, pArg2->n1C, pArg2->n24);
        if (pLocal1 && pLocal1 != UNITS_GetLeftSkill(pArg1) && sub_00000001409D5A90(pArg1, pLocal1))
            SKILLS_SetLeftActiveSkill(pArg1, pArg2->n1C, pArg2->n24);
    }
    if (pArg2->n18 != 0)
    {
        void* pLocal2 = sub_00000001409D4A50(pArg1, pArg2->n18, pArg2->n20);
        if (pLocal2 && pLocal2 != UNITS_GetRightSkill(pArg1) && sub_00000001409D5A90(pArg1, pLocal2))
            SKILLS_SetRightActiveSkill(pArg1, pArg2->n18, pArg2->n20);
    }
}

// 0x0000000140651C10
static void sub_0000000140651C10(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    if (!pArg1 || !pArg2)
    {
        return;
    }
    void* pLocal1 = UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 435);
    if (!pLocal1)
    {
        return;
    }
    INVENTORY_UpdateWeaponGUIDOnRemoval((D2InventoryStrc*)pLocal1, (UNIT*)pArg2);
    sub_000000014064A1A0(pArg2, (UNIT*)pArg1, 1, 0);
    sub_000000014053B9E0(pArg1, nArg4);
}

// 0x0000000140651CB0
static void sub_0000000140651CB0(UNIT* pArg1, UNIT* pArg2, int nArg3, unsigned char nArg4)
{
    if (!pArg1 || !pArg2)
        return;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 458);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = ItemGetBodyLoc(pArg2);
    if (nLocal2 != 11 && nLocal2 != 12)
    {
        INVENTORY_UpdateWeaponGUIDOnRemoval(pLocal1, pArg2);
        sub_000000014053B9E0(pArg1, nArg4);
        if (nArg3 == 1 && !sub_0000000140913120(pArg2, nullptr))
            ITEM_ApplyItemStats(pArg2, pArg1, 0, 1);
        INVENTORY_UpdateWeaponGUIDOnInsert(pLocal1, pArg2);
    }
}

// 0x0000000140651D90
static void sub_0000000140651D90(UNIT* pArg1)
{
    if (UnitGetType(pArg1) && !sub_00000001409F5900(pArg1))
        return;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 489);
    if (!pLocal1)
        return;
    Object_140651D90 tLocal3;
    for (int nLocal2 = 0; nLocal2 < 11; ++nLocal2)
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal2);
        tLocal3.ab00[nLocal2] = pLocal4 && !ITEMSDataTestFlagsDebug(pLocal4, 0x4000, 500, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
    }
    Object_140651B00 tLocal5;
    sub_00000001406519D0(pArg1, (Object_1406519D0*)(&tLocal5));
    UNIT* pLocal6 = (UNIT*)INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 505));
    UNIT* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal7)
    {
        UNIT* pLocal8 = (UNIT*)INVENTORY_UnitIsItem(pLocal7);
        if (pLocal8 && sub_0000000140A725A0(pLocal7) == 1 && sub_0000000140A4A520(pLocal8, pArg1) && !sub_0000000140913120(pLocal8, nullptr) && sub_00000001406518C0(pArg1, pLocal8))
        {
            ItemSetFlags(pLocal8, 0x4000, 0);
            ITEM_ApplyItemStats(pLocal8, pArg1, 0, 0);
        }
        pLocal7 = (UNIT*)ItemGetNextItem(pLocal7);
    }
    for (int nLocal9 = 1; nLocal9 < 11; ++nLocal9)
    {
        UNIT* pLocal10 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal9);
        if (!pLocal10)
            continue;
        if (ITEMSDataTestFlagsDebug(pLocal10, 256, 538, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && !sub_0000000140913120(pLocal10, nullptr))
            continue;
        if (ITEMSDataTestFlagsDebug(pLocal10, 0x4000, 542, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && !sub_0000000140913120(pLocal10, nullptr))
            continue;
        ItemSetFlags(pLocal10, 0x4000, 1);
        unsigned char nLocal11 = UNITS_GetItemComponentId(pArg1, pLocal10);
        unsigned int nLocal12 = UnitGetMode((UNIT const*)pLocal10);
        UNITS_SetFlag(pArg1, 0x80000000, 1);
        sub_0000000140651C10(pArg1, pLocal10, nLocal12, nLocal11);
        UNITS_SetFlag(pArg1, 0x80000000, 0);
    }
    int nLocal13 = 0;
    int nLocal14;
    do
    {
        nLocal14 = 0;
        for (int nLocal15 = 1; nLocal15 < 11; ++nLocal15)
        {
            UNIT* pLocal16 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal15);
            if (!pLocal16)
                continue;
            if (ITEMSDataTestFlagsDebug(pLocal16, 256, 568, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
                continue;
            if (!ITEMSDataTestFlagsDebug(pLocal16, 0x4000, 572, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") && sub_0000000140913120(pLocal16, nullptr))
                continue;
            if (!sub_00000001406518C0(pArg1, pLocal16))
                continue;
            if (nLocal13 == 0 && pLocal6 && ITEMSIsA(pLocal16, 45) && (nLocal15 == 5 || nLocal15 == 4) && pLocal16 != pLocal6)
                continue;
            ItemSetFlags(pLocal16, 0x4000, 0);
            unsigned char nLocal17 = UNITS_GetItemComponentId(pArg1, pLocal16);
            unsigned int nLocal18 = UnitGetMode((UNIT const*)pLocal16);
            UNITS_SetFlag(pArg1, 0x80000000, 1);
            sub_0000000140651CB0(pArg1, pLocal16, nLocal18, nLocal17);
            UNITS_SetFlag(pArg1, 0x80000000, 0);
            nLocal14 = 1;
        }
        for (int nLocal19 = 1; nLocal19 < 11; ++nLocal19)
        {
            UNIT* pLocal20 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal19);
            if (!pLocal20)
                continue;
            if (ItemGetQuality(pLocal20) != 5 || ITEMSDataTestFlagsDebug(pLocal20, 256, 603, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp") || ITEMSDataTestFlagsDebug(pLocal20, 0x4000, 603, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"))
                continue;
            UNITS_SetFlag(pArg1, 0x80000000, 1);
            sub_000000014064A1A0(pLocal20, pArg1, 1, 0);
            ITEM_ApplyItemStats(pLocal20, pArg1, 1, 0);
            UNITS_SetFlag(pArg1, 0x80000000, 0);
        }
        if (nLocal14 == 0)
            nLocal13 = nLocal13 == 0 ? 1 : 0;
    } while (nLocal14 != 0 || nLocal13 != 0);
    sub_0000000140651B00(pArg1, &tLocal5);
    UNIT* pLocal21 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 4);
    bool bLocal22 = pLocal21 && !ITEMSDataTestFlagsDebug(pLocal21, 0x4000, 624, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
    bool bLocal23 = tLocal3.ab00[4] != bLocal22;
    UNIT* pLocal24 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 5);
    bool bLocal25 = pLocal24 && !ITEMSDataTestFlagsDebug(pLocal24, 0x4000, 628, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
    bool bLocal26 = tLocal3.ab00[5] != bLocal25;
    if (bLocal23 || bLocal26)
    {
        if (!UnitGetType(pArg1))
        {
            sub_0000000140650DB0(pArg1);
            sub_000000014053CA60(pArg1, 0);
            return;
        }
        sub_0000000140611CB0(7, pArg1, nullptr, 0);
    }
}

// 0x0000000140652560
static void sub_0000000140652560(void* pArg1, int nArg2)
{
    sub_0000000140651D90((UNIT*)pArg1);
}

// 0x0000000140652590
static int sub_0000000140652590(UNIT* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    if (pArg2)
        *pArg2 = 12;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 667));
    if (pLocal3 && pLocal3->n134 > 0)
    {
        if (pArg2 && pLocal3->n138 > 0)
            *pArg2 = pLocal3->n138;
        nLocal1 = pLocal3->n134;
    }
    if (ItemGetQuality(pArg1) == 7)
    {
        int nLocal4;
        if ((nLocal4 = ItemGetFileIndex(pArg1)) >= 0)
        {
            Object_140652590* pLocal5 = (Object_140652590*)((void*)sub_000000014040F100(nLocal2, ItemGetFileIndex(pArg1)));
            if (pLocal5 && pLocal5->n88 > 0)
            {
                if (pArg2 && pLocal5->n94 > 0)
                    *pArg2 = pLocal5->n94;
                nLocal1 = pLocal5->n88;
            }
        }
    }
    else if (ItemGetQuality(pArg1) == 5)
    {
        Object_140652590_1* pLocal6 = (Object_140652590_1*)((void*)sub_000000014040F000(nLocal2, ItemGetFileIndex(pArg1)));
        if (pLocal6 && pLocal6->n86 > 0)
        {
            if (pArg2 && pLocal6->n94 > 0)
                *pArg2 = pLocal6->n94;
            nLocal1 = pLocal6->n86;
        }
    }
    return nLocal1;
}

// 0x0000000140652770
int sub_0000000140652770(UNIT* pArg1)
{
    int nLocal1 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 719));
    if (pLocal3 && pLocal3->n134 > 0)
        nLocal1 = pLocal3->n136;
    if (ItemGetQuality(pArg1) == 7)
    {
        Object_140652770* pLocal4 = (Object_140652770*)((void*)sub_000000014040F100(nLocal2, ItemGetFileIndex(pArg1)));
        if (pLocal4 && pLocal4->n88 > 0)
            nLocal1 = pLocal4->n8A;
    }
    else if (ItemGetQuality(pArg1) == 5)
    {
        Object_140652770_1* pLocal5 = (Object_140652770_1*)((void*)sub_000000014040F000(nLocal2, ItemGetFileIndex(pArg1)));
        if (pLocal5 && pLocal5->n86 > 0)
            nLocal1 = pLocal5->n88;
    }
    return nLocal1;
}

// 0x00000001406528A0
static void sub_00000001406528A0(void* pArg1)
{
    int nLocal1 = 12;
    int nLocal2 = sub_0000000140652590((UNIT*)pArg1, (int*)(&nLocal1));
    SOUNDINST_PlaySound(216, (UNIT*)pArg1, 0, 0, 0);
    if (nLocal2 > 0)
    {
        void* pLocal3 = SOUNDINST_PlaySound(nLocal2, (UNIT*)pArg1, nLocal1, 0, 0);
        if (pLocal3)
            SOUNDINST_SetValue(pLocal3, 180);
    }
}

// 0x0000000140652930
static void ITEM_PlaceItemAt(unsigned short nArg1, unsigned short nArg2, unsigned char nArg3, UNIT* pArg4, UNIT* pArg5)
{
    UNITS_SetXForStaticUnit(pArg5, nArg1);
    UNITS_SetYForStaticUnit(pArg5, nArg2);
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg4, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0x44F);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x450), 0));
    if (Inventory_RemoveItem(pLocal1, pArg5, 1))
    {
        int nLocal2 = sub_00000001409F8DC0(pArg4, nArg3, !sub_000000014036B040() ? 1 : 0);
        int nLocal3 = UnitGetGameY(pArg5);
        int nLocal4 = UnitGetGameX(pArg5);
        if (!INVENTORY_PlaceItemAtInventoryPage(pLocal1, pArg5, nLocal4, nLocal3, nLocal2, 1, nArg3))
        {
            DebugTrace((char const*)"sUnitItemInsertItemInvGridBase failed at %d in %s\n", 0x456, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp");
            return;
        }
        if (pArg4 == UnitGetControl(UnitGetControlIndex()))
        {
            if (nArg3 == 1)
                SOUNDINST_PlaySound(sub_000000014064FEF0(pArg5), nullptr, 0, 0, 0);
            else
            {
                Inventory_SetContainer(pLocal1, nullptr);
                CURSOR_SetCursorItemState(INVENTORYGetHandItem(pLocal1));
            }
        }
        if (pArg4 == UnitGetControl(UnitGetControlIndex()) && nArg3 == 3)
        {
            unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg4);
            D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(nLocal5, UnitGetClassEx(pArg5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x46B));
            if (pLocal6->n80 == 0x20747368 || pLocal6->n80 == 0x20326671)
            {
                void* pLocal7 = sub_00000001404BA630();
                if (pLocal6->n80 == 0x20747368)
                {
                    if (!pLocal7 || sub_00000001409A5180(pLocal7, 10, 11))
                        return;
                    sub_00000001409A5220(pLocal7, 10, 11);
                }
                else if (pLocal6->n80 == 0x20326671)
                {
                    if (!pLocal7 || sub_00000001409A5180(pLocal7, 18, 11))
                        return;
                    sub_00000001409A5220(pLocal7, 18, 11);
                }
                sub_0000000140355A80_Arg tLocal8{sub_000000014035B680((void*)"HoradricCubePanelMessage", (void*)24), sub_000000014035B680((void*)"PlayFlourish", (void*)12)};
                UISystem::Broadcast(&tLocal8);
                sub_0000000140356B90((Object_140356B90*)(&tLocal8));
            }
        }
    }
}

// 0x0000000140652D60
static void ITEM_StoreHandWeaponClass(void* pArg1, unsigned char nArg2)
{
    unsigned short nLocal1 = sub_0000000140A48A40((UNIT*)pArg1);
    if (nArg2 == 4)
    {
        g_0000000149E88914 = (short)nLocal1;
        return;
    }
    if (nArg2 == 5)
    {
        g_0000000149E88918 = (short)nLocal1;
    }
}

// 0x0000000140652DC0
int sub_0000000140652DC0(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg2)
    {
        DebugTrace((char const*)"[INVENTORY ERROR] Trying to insert null item into unit's body location!");
        return 0;
    }
    void* pLocal1 = sub_0000000140A6C8B0(pArg1, nArg3);
    if (pLocal1)
    {
        sub_0000000140A6C5E0(pArg1, nArg3);
        DebugTrace((char const*)"[INVENTORY ERROR] Forced an item into unit's body location!");
    }
    if (!sub_0000000140A6C510(pArg1, pArg2, nArg3))
    {
        DebugTrace((char const*)"[INVENTORY ERROR] Unable to insert item into unit's body location!");
        return 0;
    }
    return 1;
}

// 0x0000000140652E60
static void ITEM_HandleItemToBody(Object_140652E60* pArg1, Object_140652E60_1* pArg2)
{
    void* pLocal1 = UnitGetFromId(pArg1->n09, pArg1->n08);
    pLocal1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x70E), 0);
    if (!pLocal1)
    {
        return;
    }
    !UnitGetType((UNIT*)pLocal1) || (_wassert(L"UnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x713), 0);
    void* pLocal2 = UnitGetFromId(pArg1->n04, 4);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    if (ITEMS_CheckIfFlagIsSet(pArg2->n0C, 1))
    {
        CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x719);
        pLocal2 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)pArg2, 0, 0, 0, 0);
        pLocal2 || (_wassert(L"hHandItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x71B), 0);
    }
    else
    {
        ITEM_PlaceItem(pLocal2, 0, 0, pArg2->n08, 0, pArg2->n10);
    }
    ItemSetBodyLoc((UNIT*)pLocal2, pArg2->n11);
    void* pLocal4 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x721);
    pLocal4 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x722), 0);
    int nLocal5 = 3;
    if (pArg2->n11 == 11 || pArg2->n11 == 12)
    {
        nLocal5 = 4;
    }
    if (!Inventory_RemoveItem((Object_140A6B210*)pLocal4, (UNIT*)pLocal2, nLocal5))
    {
        DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
        return;
    }
    if (!sub_0000000140652DC0(pLocal4, pLocal2, pArg2->n11))
    {
        return;
    }
    if (pArg2->n11 == 4 || pArg2->n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal1);
    }
    INVENTORY_UpdateWeaponGUIDOnInsert(pLocal4, pLocal2);
    GFX_FillGfxEntries(pLocal1, 0);
    ITEM_ApplyItemStats((UNIT*)pLocal2, (UNIT*)pLocal1, 0, 0);
    sub_0000000140652560(pLocal1, 1);
    sub_0000000140652D30(pLocal1, 0);
    ITEM_StoreHandWeaponClass(pLocal2, pArg2->n11);
    sub_000000014053CA60(pLocal1, 0);
    if (pLocal2)
    {
        ITEM_ClearUninterruptableState((UNIT*)pLocal2);
    }
}

// 0x0000000140653140
static void ITEM_HandleItemFromBody(Object_140653140* pArg1, Object_140653140_1* pArg2)
{
    void* pLocal1 = UnitGetFromId(pArg1->n09, pArg1->n08);
    pLocal1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x74A), 0);
    if (!pLocal1)
    {
        return;
    }
    !UnitGetType((UNIT*)pLocal1) || (_wassert(L"UnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x74F), 0);
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x750);
    pLocal2 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x751), 0);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    void* pLocal4 = sub_0000000140A6C8B0(pLocal2, pArg2->n11);
    if (pArg2->n11 == 4 || pArg2->n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal1);
    }
    INVENTORY_UpdateWeaponGUIDOnRemoval((D2InventoryStrc*)pLocal2, (UNIT*)pLocal4);
    sub_000000014053B9E0(pLocal1, pArg1->n03);
    sub_0000000140A6C5F0(pLocal1, pLocal2, (Object_140A6C5F0_1*)(&pLocal4), pArg2->n11);
    void* pLocal5 = sub_0000000140A6B520(pLocal2, (UNIT*)pLocal4);
    pLocal5 || (_wassert(L"hRemove", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x75F), 0);
    pLocal5 == pLocal4 || (_wassert(L"hRemove == hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x760), 0);
    sub_000000014064A1A0(pLocal5, (UNIT*)pLocal1, 0, 0);
    sub_0000000140B2A730((UNIT*)pLocal1, (UNIT*)pLocal5, 1, 1);
    sub_0000000140A6C5E0(pLocal2, pArg2->n11);
    if (!ITEMS_CheckIfFlagIsSet(pArg2->n0C, 32))
    {
        if (ITEMS_CheckIfFlagIsSet(pArg2->n0C, 1))
        {
            CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x76B);
            if (pLocal1 == UnitGetControl(UnitGetControlIndex()))
            {
                pLocal4 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal3, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)pArg2, 0, 0, 0, 0);
                pLocal4 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x76F), 0);
            }
        }
        else
        {
            ITEM_PlaceItem(pLocal4, 0, 0, pArg2->n08, 0, pArg2->n10);
        }
        if (pLocal1 == UnitGetControl(UnitGetControlIndex()))
        {
            ItemSetBodyLoc((UNIT*)pLocal4, 0);
            Inventory_SetContainer((D2InventoryStrc*)pLocal2, (UNIT*)pLocal4);
            CURSOR_SetCursorItemState((UNIT*)INVENTORYGetHandItem((D2InventoryStrc*)pLocal2));
            ITEM_ClearUninterruptableState((UNIT*)pLocal4);
        }
        return;
    }
    CUNIT_RemoveClientSideUnit(pArg1->n04, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x77F);
    pLocal4 = 0;
}

// 0x00000001406534E0
static void sub_00000001406534E0(Object_1406534E0* pArg1, Object_1406534E0_1* pArg2)
{
    void* pLocal1 = UnitGetFromId(pArg1->n09, pArg1->n08);
    pLocal1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7B6), 0);
    if (!pLocal1)
    {
        return;
    }
    !UnitGetType((UNIT*)pLocal1) || (_wassert(L"UnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7BB), 0);
    void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7BD);
    pLocal2 || (_wassert(L"hInventory", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7BE), 0);
    ITEMS_CheckIfFlagIsSet(pArg2->n0C, 1) || (_wassert(L"ITEMSTestFlags(ptInfo->dwFlags, ITEM_FLAG_RECREATE)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7C0), 0);
    void* pLocal3 = UnitGetFromId(pArg1->n04, 4);
    if (pLocal3)
    {
        sub_0000000140651450(pLocal1, pLocal3);
    }
    void* pLocal4 = sub_0000000140A6C8B0(pLocal2, pArg2->n11);
    if (pLocal4)
    {
        sub_0000000140651450(pLocal1, pLocal4);
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal1);
    pLocal3 = ((void*(*)(unsigned char, Object_1406516E0*, Object_1406516E0_1*, unsigned short, unsigned short, int, int))sUnitItemAddNewUnitEx)(nLocal5, (Object_1406516E0*)pArg1, (Object_1406516E0_1*)pArg2, 0, 0, 0, 0);
    pLocal3 || (_wassert(L"hItem", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x7CF), 0);
    ItemSetBodyLoc((UNIT*)pLocal3, pArg2->n11);
    int nLocal6 = 3;
    if (pArg2->n11 == 11 || pArg2->n11 == 12)
    {
        nLocal6 = 4;
    }
    if (!Inventory_RemoveItem((Object_140A6B210*)pLocal2, (UNIT*)pLocal3, nLocal6))
    {
        DebugTrace("[INVENTORY ERROR] Trying to add a nullptr item!\n");
        return;
    }
    if (!sub_0000000140A6C510(pLocal2, pLocal3, pArg2->n11))
    {
        return;
    }
    if (pArg2->n11 == 4 || pArg2->n11 == 5)
    {
        sub_0000000140650DB0((UNIT*)pLocal1);
        INVENTORY_UpdateWeaponGUIDOnInsert(pLocal2, pLocal3);
        GFX_FillGfxEntries(pLocal1, 0);
        ITEM_ApplyItemStats((UNIT*)pLocal3, (UNIT*)pLocal1, 0, 0);
        sub_0000000140652560(pLocal1, 1);
        sub_0000000140652D30(pLocal1, 0);
        ITEM_StoreHandWeaponClass(pLocal3, pArg2->n11);
        sub_000000014053CA60(pLocal1, 0);
    }
    else
    {
        sub_0000000140652560(pLocal1, 1);
        sub_0000000140652D30(pLocal1, 0);
    }
    if (pLocal3)
    {
        ITEM_ClearUninterruptableState((UNIT*)pLocal3);
    }
}

// 0x0000000140653820
static void sub_0000000140653820(Object_140653820* pArg1, Object_140653820_1* pArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x927), 0));
    UNIT* pLocal2 = (UNIT*)UnitGetFromId(pArg1->n04, 4);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hHandItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x92A), 0));
    if (!pLocal2)
        return;
    ITEM_PlaceItem(pLocal2, 0, 0, pArg2->n08, 0, pArg2->n10);
    D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0x932);
    (void)(pLocal3 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x933), 0));
    UNITS_SetXForStaticUnit(pLocal2, pArg2->n04);
    UNITS_SetYForStaticUnit(pLocal2, pArg2->n06);
    if (ITEMSIsA(pLocal2, 13))
        ITEM_ApplyItemStats(pLocal2, pLocal1, 0, 0);
    (void)(!Inventory_RemoveItem(pLocal3, pLocal2, 2) || INVENTORY_PlaceItemInBeltSlot(pLocal3, pLocal2, UnitGetGameX(pLocal2)) || 0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x93E), 0));
    ITEM_ClearUninterruptableState(pLocal2);
}

// 0x00000001406539E0
static void sub_00000001406539E0(Object_1406539E0* pArg1, Object_1406539E0_1* pArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x949), 0));
    if (!pLocal1)
        return;
    UNIT* pLocal2 = (UNIT*)UnitGetFromId(pArg1->n04, 4);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x950), 0));
    if (!pLocal2)
        return;
    D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0x956);
    (void)(pLocal3 || (_wassert((wchar_t const*)L"hInventory", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x957), 0));
    UNIT* pLocal4 = (UNIT*)sub_0000000140A6B520(pLocal3, pLocal2);
    if (0)
        sub_00000001403A6290(&pLocal4);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"hRemove", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x95A), 0));
    (void)(pLocal4 == pLocal2 || (_wassert((wchar_t const*)L"hRemove == hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0x95B), 0));
    sub_000000014064A1A0(pLocal2, pLocal1, 0, 0);
    ITEM_PlaceItem(pLocal2, 0, 0, pArg2->n08, 0, pArg2->n10);
    Inventory_SetContainer(pLocal3, pLocal2);
    CURSOR_SetCursorItemState(INVENTORYGetHandItem(pLocal3));
    ITEM_ClearUninterruptableState(pLocal2);
}

// 0x0000000140653BA0
int sub_0000000140653BA0(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    int nLocal3 = (nArg2 << pLocal2->nShiftedStuff) + (nArg3 & pLocal2->nStuff);
    D2StatListStrc* pLocal4 = (D2StatListStrc*)sub_0000000140912C50(pArg1, 64);
    while (pLocal4)
    {
        int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal4, 204, (unsigned short)nLocal3);
        if (nLocal5 != 0)
        {
            int nLocal6 = nLocal5 >> 8;
            if (nLocal6 <= 0 || nLocal6 > 255)
                return 0;
            nArg4 = (nArg4 > 0 ? nArg4 : 0) < nLocal6 ? nArg4 > 0 ? nArg4 : 0 : nLocal6;
            nLocal5 = (nLocal6 << 8) + (nArg4 & 0xFF);
            sub_0000000140914FB0(nLocal1, pLocal4, 204, nLocal5, (unsigned short)nLocal3, pArg1);
            return 1;
        }
        pLocal4 = (D2StatListStrc*)sub_0000000140915440(pLocal4, 64);
    }
    D2InventoryStrc* pLocal7 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp"), 0x9B8);
    if (!pLocal7)
        return 0;
    UNIT* pLocal8 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal7);
    while (pLocal8)
    {
        void* pLocal9;
        if ((pLocal9 = INVENTORY_UnitIsItem(pLocal8), sub_0000000140653BA0((UNIT*)pLocal9, nArg2, nArg3, nArg4)))
            return 1;
        pLocal8 = (UNIT*)ItemGetNextItem(pLocal8);
    }
    return 0;
}

// 0x0000000140653DF0
static void sub_0000000140653DF0(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4)
{
    SKILLS_GetPassiveState(pArg2, nArg3, 0);
}

// 0x0000000140656970
bool sub_0000000140656970(Object_140656970* pArg1, ...)
{
    void* pLocal1 = (void*)3;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149971780, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140656710
