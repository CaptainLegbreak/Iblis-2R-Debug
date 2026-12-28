// Source/D2Client/Unit/Player.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 88 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnRand.h"
#include "D2UI/UISystem.h"
#include "intrin.h"
#include "D2Client/UnitPrivate.h"

#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2DetailedAssertSite;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2GfxLightStrc;
struct D2InventoryStrc;
struct D2SettingStrc;
struct D2UnitStrc;
struct Group_1404A37F0_1;
struct Made_1403837F0;
struct Object_1403837F0;
struct Object_1403A8960;
struct Object_140468C10;
struct Object_14049F820;
struct Object_14049F820_1;
struct Object_14049FD50;
struct Object_14049FD50_1;
struct Object_14049FF90;
struct Object_1404A0020;
struct Object_1404A00B0;
struct Object_1404A0540_1;
struct Object_1404A07E0_1;
struct Object_1404A07E0_2;
struct Object_1404A07E0_3;
struct Object_1404A07E0_4;
struct Object_1404A0980_1;
struct Object_1404A0980_2;
struct Object_1404A0980_3;
struct Object_1404A0980_4;
struct Object_1404A0B50_1;
struct Object_1404A0B50_2;
struct Object_1404A0B50_3;
struct Object_1404A0B50_4;
struct Object_1404A0B50_5;
struct Object_1404A0D10;
struct Object_1404A1230;
struct Object_1404A1230_2;
struct Object_1404A13E0;
struct Object_1404A1460;
struct Object_1404A1460_1;
struct Object_1404A1940;
struct Object_1404A2B40;
struct Object_1404A2E70;
struct Object_1404A2E70_1;
struct Object_1404A36C0;
struct Object_1404A38E0_1;
struct Object_1404A3AF0;
struct Object_1404A3CF0;
struct Object_1404A3CF0_PLAYER_UseSkillOnTarget;
struct Object_1404A3D30;
struct Object_1404A3D30_inA1AD0;
struct Object_1404A3FE0;
struct Object_1404A4700;
struct Object_1404A4970;
struct Object_1404A4B30;
struct Object_1404A51A0;
struct Object_1404A51A0_1;
struct Object_1404A51A0_2;
struct Object_1404A5CE0;
struct Object_1404A5CE0_2;
struct Object_1404A6170;
struct Object_1404A6270;
struct Object_1404A64A0;
struct Object_1404A6520;
struct Object_1404A6520_4;
struct Object_1404A6520_5;
struct Object_1404A6E70;
struct Object_1404A6E70_inA7260;
struct Object_1404A6E70_PLAYER_CmdLeftSkillMove;
struct Object_1404A7000;
struct Object_1404A7100;
struct Object_1404A7260;
struct Object_1404A7260_1;
struct Object_1404A7260_2;
struct Object_1404A77A0;
struct Object_1404A7830;
struct Object_1404A7910;
struct Object_1404A9BE0;
struct Object_1404A9BE0_1;
struct Object_1404A9F30;
struct Object_1404A9F60;
struct Object_1404A9F60_1;
struct Object_1404A9F60_2;
struct Object_1404A9F60_3;
struct Object_1404A9F60_4;
struct Object_1404AA130;
struct Object_1404AA180;
struct Object_1404AA200;
struct Object_1404AA260;
struct Object_1404AA260_1;
struct Object_1404AA420;
struct Object_1404AA420_1;
struct Object_1404AA420_2;
struct Object_1404AA420_3;
struct Object_1404AA420_4;
struct Object_1404AA9C0;
struct Object_1404AA9C0_1;
struct Object_1404AAA20;
struct Object_1404AAC00;
struct Object_1404AAC00_inA7260;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_1404AAEC0;
struct Object_1404AAEC0_1;
struct Object_1404ABDB0;
struct Object_1404ABF50;
struct Object_1404AC1E0;
struct Object_1404AC2A0;
struct Object_1404AC2C0;
struct Object_1404AC6C0;
struct Object_1404AC6C0_1;
struct Object_1404AC7B0;
struct Object_1404AC7B0_1;
struct Object_1404ACA50;
struct Object_1404ACA50_1;
struct Object_140520240;
struct Object_140703D90;
struct Object_14090BDD0;
struct Object_14090C1E0;
struct Object_14090C1E0_1;
struct Object_14090C1E0_2;
struct Object_1409D4600;
struct Object_1409D5AE0;
struct Object_1409E9480;
struct Object_1409E96E0;
struct Object_1409E97E0;
struct Object_1409E98A0;
struct Object_140A70680;
struct Object_142A47E70;
struct PropertyStore;
struct Room;
struct String_140BBDA90;
struct TargetingController;
struct UNIT_inA1AD0;
struct VerifySite;
struct sub_0000000140388900_UniquePtr;

enum class Byte : unsigned char {};
enum
{
    INVALID_BYTE_LINK = 255,
    SKILL_DODGE = 13,
    SKILL_AVOID = 18,
};

struct Buffer
{
    char _unk0x00[0x28];
};
struct Group_1404A37F0_1
{
    int nLocal1;
    int nLocal2;
};
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Object_14049F820
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    Object_14049F820_1* p10;            // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* _unk0x20[2];
    int n30;                            // 0x30
    int _unk0x34;
};
struct Object_14049F820_1
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_14049FD50
{
    char _unk0x00[0x1];
    E8 n01;                             // 0x01
    int n02;                            // 0x02
    int n06;                            // 0x06
};
#pragma pack(pop)
struct Object_14049FD50_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_14049FF90
{
    char _unk0x00[0x10];
};
struct Object_1404A0020
{
    char _unk0x00[0x10];
};
struct Object_1404A00B0
{
    void* _unk0x00[1];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    void* _unk0x18[1];
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[3];
};
struct Object_1404A0540_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1404A07E0_1
{
    char _unk0x00[0x218];
    void* p218;                         // 0x218
};
struct Object_1404A07E0_2
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    unsigned int nC4;                   // 0xC4
};
struct Object_1404A07E0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_1404A07E0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1404A0980_1
{
    char _unk0x00[0x218];
    void* p218;                         // 0x218
};
struct Object_1404A0980_2
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    unsigned int nC4;                   // 0xC4
};
struct Object_1404A0980_3
{
    int _unk0x00[3];
};
struct Object_1404A0980_4
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1404A0B50_1
{
    char _unk0x00[0x218];
    void* p218;                         // 0x218
};
struct Object_1404A0B50_2
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
};
struct Object_1404A0B50_3
{
    int _unk0x00[3];
};
struct Object_1404A0B50_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1404A0B50_5
{
    int n00;                            // 0x00
};
struct Object_1404A0D10
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};
struct Object_1404A1230
{
    char _unk0x00[0x6C];
    unsigned char n6C;                  // 0x6C
};
struct Object_1404A1230_2
{
    unsigned short n00;                 // 0x00
};
struct Object_1404A13E0
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1404A1460
{
    void* _unk0x00[2];
};
struct Object_1404A1460_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1404A1940
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_1404A2B40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
};
struct Object_1404A2E70
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};
struct Object_1404A2E70_1
{
    char _unk0x00[0x11E];
    unsigned char n11E;                     // 0x11E
};
struct Object_1404A36C0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x2C];
};
struct Object_1404A38E0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x2C];
};
struct Object_1404A3AF0
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
struct Object_1404A3CF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
};
struct Object_1404A3CF0_PLAYER_UseSkillOnTarget
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    void* p28;                              // 0x28
};
struct Object_1404A3D30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
};
struct Object_1404A3D30_inA1AD0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_1404A3FE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_1404A4700
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};
struct Object_1404A4970
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
};
struct Object_1404A4B30
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};
struct Object_1404A51A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_1404A51A0_1
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_1404A51A0_2
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_1404A5CE0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    int* p10;                               // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    int n30;                                // 0x30
};
struct Object_1404A5CE0_2
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_1404A6170
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1404A6270
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1404A64A0
{
    D2SkillsTxt* p00;                       // 0x00
    void* _unk0x08[1];
};
struct Object_1404A6520
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_1404A6520_4
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_1404A6520_5
{
    char _unk0x00[0x3C];
    unsigned char a3C[1];
};
struct Object_1404A6E70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
};
struct Object_1404A6E70_inA7260
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
};
struct Object_1404A6E70_PLAYER_CmdLeftSkillMove
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
};
struct Object_1404A7000
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
};
struct Object_1404A7100
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
};
struct Object_1404A7260
{
    char _unk0x00[0x200];
};
struct Object_1404A7260_1
{
    char _unk0x00[0x200];
};
struct Object_1404A7260_2
{
    void* _unk0x00[6];
};
struct Object_1404A77A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1404A7830
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_1404A7910
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    void* p28;                              // 0x28
};
struct Object_1404A9BE0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1404A9BE0_1
{
    void* p00;                          // 0x00
};
struct Object_1404A9F30
{
    char _unk0x00[0xDD0];
    unsigned char nDD0;                     // 0xDD0
};
struct Object_1404A9F60
{
    void* _unk0x00[3];
};
struct Object_1404A9F60_1
{
    void* _unk0x00[3];
};
struct Object_1404A9F60_2
{
    void* _unk0x00[5];
};
struct Object_1404A9F60_3
{
    void* _unk0x00[3];
};
struct Object_1404A9F60_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1404AA130
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};
struct Object_1404AA180
{
    char _unk0x00[0x70];
};
struct Object_1404AA200
{
    char _unk0x00[0x70];
};
struct Object_1404AA260
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_1404AA260_1
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
};
struct Object_1404AA420
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_1404AA420_1
{
    Object_1404AA420_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1404AA420_2
{
    Object_1404AA420_1* p00;                // 0x00
};
struct Object_1404AA420_3
{
    void* _unk0x00[3];
};
struct Object_1404AA420_4
{
    void* _unk0x00[3];
};
struct Object_1404AA9C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x67];
    int n68;                            // 0x68
};
struct Object_1404AA9C0_1
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
};
struct Object_1404AAA20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x67];
    int n68;                                // 0x68
};
struct Object_1404AAC00
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1404AAC00_inA7260
{
    void* _unk0x00[2];
};
struct Object_1404AAC70
{
    int n00;                                // 0x00
    int _unk0x04;
    unsigned char n08;                      // 0x08
};
struct Object_1404AAC70_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1404AAEC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x67];
    int n68;                               // 0x68
};
struct Object_1404AAEC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x67];
    int n68;                               // 0x68
};
struct Object_1404ABDB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8F];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                      // 0xA8
};
struct Object_1404ABF50
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};
struct Object_1404AC1E0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};
struct Object_1404AC2A0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
};
struct Object_1404AC2C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x8F];
    void* p98;                              // 0x98
    char _unk0xA0[0x8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1404AC6C0
{
    Object_1404AC6C0_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1404AC6C0_1
{
    char _unk0x00[0x70];
};
struct Object_1404AC7B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1404AC7B0_1
{
    Object_1404AC7B0* p00;              // 0x00
};
struct Object_1404ACA50
{
    char _unk0x00[0x70];
};
struct Object_1404ACA50_1
{
    Object_1404ACA50* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct UNIT_inA1AD0
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0xA9];
    unsigned char nB9;                      // 0xB9
    char _unk0xBA[0x1A];
    short nD4;                              // 0xD4
    short nD6;                              // 0xD6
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

extern int g_0000000149D5E174;   // 0x0000000149D5E174
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern unsigned char g_0000000149956D60;   // 0x0000000149956D60
extern int g_0000000149D5E170;   // 0x0000000149D5E170
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs this file reads it as another type
extern Object_1404A1940 g_0000000149956C70[];   // 0x0000000149956C70
extern unsigned char g_0000000149947544;   // 0x0000000149947544
extern char g_0000000145BFC8D0[];   // 0x0000000145BFC8D0
extern Object_1404A3AF0 g_0000000149956D68[];   // 0x0000000149956D68
extern int g_0000000149D5E1C4;   // 0x0000000149D5E1C4
extern int g_0000000149D5E1C8;   // 0x0000000149D5E1C8
extern char g_0000000149D5E110[];   // 0x0000000149D5E110
extern unsigned char g_0000000149D5E178;   // 0x0000000149D5E178
extern char g_00000001499572D0[];   // 0x00000001499572D0


int sub_00000001404E9640(void (*)());   // 0x00000001404E9640

static void sub_00000001404A2D50(void* pArg1);
static void sub_00000001404A3520(void* pArg1);
static void PLAYER_UpdateRoomState(void* pArg1);
static void sub_00000001404A36C0(UNIT* pArg1);
static void PLAYER_PlaceOnFreeCoords(void* pArg1);
static void PLAYER_ReleaseRoomLight(void* pArg1);
static void PLAYER_ResetPlayerState(void* pArg1);
static void PLAYER_RequestSkillString(void* pArg1, int nArg2);
static int PLAYER_CheckSkillUse(UNIT* pArg1, void** pArg2, int* pArg3);
static int PLAYER_CheckCommandSkill(Object_1404A3CF0* pArg1, void* pArg2);
static int PLAYER_RefreshSkillRef(void* pArg1, Object_1404A3D30* pArg2, void* pArg3);
static int PLAYER_ReleaseUsedSkill(UNIT* pArg1, int nArg2);
static bool sub_00000001404A3F70(void* pArg1);
static void PLAYER_SendCommand(Object_1404A3FE0* pArg1, int nArg2);
static int PLAYER_WalkTo(int nArg1, UNIT* pArg2, int nArg3, int nArg4);
static void PLAYER_OperateObject(Object_1404A4700* pArg1, int nArg2);
static void PLAYER_InteractWithTarget(Object_1404A4970* pArg1, int nArg2);
static void PLAYER_ApproachForAura(Object_1404A4B30* pArg1, int nArg2, int nArg3);
static void PLAYER_UseSkillOnTarget(Object_1404A3CF0* pArg1, int nArg2, int nArg3);
static int PLAYER_IsPendingMode(int nArg1, int nArg2);
static void PLAYER_InteractWithUnit(Object_1404A51A0* pArg1, int nArg2, int nArg3);
static int PLAYER_PrepareCommand(Object_1404A5CE0* pArg1);
static void PLAYER_ResumeWalk(void* pArg1);
static int PLAYER_ClampTarget(UNIT* pArg1, Object_1404A6270* pArg2);
static int PLAYER_IsSkillFlagSet(unsigned char nArg1, void* pArg2);
static void PLAYER_ExecuteCommand(Object_1404A6520* pArg1);
static int PLAYER_FilterCommandMessage(Object_1404A6E70* pArg1);
static int sub_00000001404A7000(void* pArg1, void* pArg2);
int sub_00000001404A7100(Object_1404A7100* pArg1, void* pArg2);
static int sub_00000001404A7260(Object_1404A6E70* pArg1);
static int PLAYER_CmdLeftSkillMove(Object_1404A6E70* pArg1);
static int sub_00000001404A7770(void* pObject);
static int sub_00000001404A77A0(Object_1404A77A0* pArg1);
static int sub_00000001404A7830(Object_1404A7830* pArg1);
static int sub_00000001404A7910(Object_1404A7910* pArg1);

extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014049F820
int sub_000000014049F820(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (sub_0000000140403D80() && nArg2 != 6)
    {
        return 0;
    }
    if (g_0000000149D5E174 && !sub_0000000140336790() && (nArg3 || nArg4))
    {
        return 0;
    }
    g_0000000149D5E174 = 1;
    Object_14049F820 tLocal1;
    memset(&tLocal1, 0, 56);
    tLocal1.n00 = 0;
    tLocal1.p08 = pArg1;
    int nLocal2 = sub_000000014039CF70((UNIT*)pArg1);
    void* pLocal3 = sub_000000014051D4C0();
    tLocal1.n30 = nLocal2;
    if (sub_00000001404A02E0(nArg2) && sub_00000001405EFB30(sub_00000001403A8960((Object_1403A8960*)pLocal3)))
    {
        tLocal1.p10 = (Object_14049F820_1*)sub_00000001405EFB30(sub_00000001403A8960((Object_1403A8960*)pLocal3));
    }
    else
    {
        if (sub_0000000140336790() && sub_00000001404A02E0(nArg2))
        {
            if (nLocal2 != -1)
            {
                void* pLocal4 = sub_00000001403A8AB0(pLocal3);
                tLocal1.p10 = (Object_14049F820_1*)sub_00000001405E4FF0(pLocal4, nLocal2);
            }
            else
            {
                tLocal1.p10 = (Object_14049F820_1*)sub_0000000140488E00(nLocal2);
            }
        }
        else
        {
            tLocal1.p10 = (Object_14049F820_1*)sub_0000000140488E00(nLocal2);
            if (!sub_0000000140336790() && sub_0000000140368280() && tLocal1.p10 && tLocal1.p10->n00 != 4)
            {
                SELECT_ClearSelection(nLocal2);
            }
        }
    }
    tLocal1.n18 = nArg3;
    tLocal1.n1C = nArg4;
    if (tLocal1.p10)
    {
        switch (UnitGetType((UNIT*)tLocal1.p10))
        {
        case 2:
        case 4:
            tLocal1.n18 = UnitGetGameX((UNIT*)tLocal1.p10);
            tLocal1.n1C = UnitGetGameY((UNIT*)tLocal1.p10);
        }
    }
    if (*(unsigned char*)((char*)&nArg5 + 1) && StatsGetCurrentStat((UNIT*)tLocal1.p08, 10, 0))
    {
        tLocal1.n00 |= 64;
    }
    if (nArg5)
    {
        tLocal1.n00 |= 32;
    }
    switch (nArg2)
    {
    case 0:
        if (tLocal1.p10)
        {
            SELECT_RefreshHoverUnit(nLocal2, tLocal1.p10);
        }
        else
        {
            SELECT_ClearSelection(nLocal2);
        }
    case 7:
        tLocal1.n00 |= 5;
        return sub_00000001404A7260((Object_1404A6E70*)(&tLocal1));
    case 1:
        tLocal1.n00 |= 9;
        return PLAYER_CmdLeftSkillMove((Object_1404A6E70*)(&tLocal1));
    case 2:
        SELECT_ClearSelection(nLocal2);
        tLocal1.n00 |= 17;
        return sub_00000001404A7770(&tLocal1);
    case 3:
        if (tLocal1.p10)
        {
            SELECT_RefreshHoverUnit(nLocal2, tLocal1.p10);
        }
        else
        {
            SELECT_ClearSelection(nLocal2);
        }
        tLocal1.n00 |= 6;
        return sub_00000001404A77A0((Object_1404A77A0*)(&tLocal1));
    case 4:
        tLocal1.n00 |= 10;
        return sub_00000001404A77D0(&tLocal1);
    case 5:
        SELECT_ClearSelection(nLocal2);
        tLocal1.n00 |= 18;
        return sub_00000001404A7800(&tLocal1);
    case 6:
    {
        if (!UnitIsDead((UNIT*)pArg1))
        {
            int nLocal5 = 1;
                int nLocal6;
            PLAYER_WalkTo(sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal6), &nLocal5)), (UNIT*)pArg1, nArg3, nArg4);
        }
        return 1;
    }
    case 8:
        tLocal1.n00 |= 9;
        return PLAYER_CmdLeftSkillMove((Object_1404A6E70*)(&tLocal1));
    case 9:
        tLocal1.n00 |= 6;
        return sub_00000001404A77A0((Object_1404A77A0*)(&tLocal1));
    case 10:
        tLocal1.n00 |= 10;
        return sub_00000001404A77D0(&tLocal1);
    case 11:
        SELECT_ClearSelection(nLocal2);
        tLocal1.n00 |= 516;
        return sub_00000001404A7910((Object_1404A7910*)(&tLocal1));
    case 12:
        tLocal1.n00 |= 520;
        return sub_00000001404A79A0(&tLocal1);
    case 13:
        SELECT_ClearSelection(nLocal2);
        tLocal1.n00 |= 528;
        return sub_00000001404A7A30(&tLocal1);
    case 14:
        tLocal1.n00 |= 0x405;
        return sub_00000001404A7830((Object_1404A7830*)(&tLocal1));
    case 15:
        tLocal1.n00 |= 0x409;
        return sub_00000001404A78A0(&tLocal1);
    case 16:
        tLocal1.n00 |= 0x406;
        return sub_00000001404A7830((Object_1404A7830*)(&tLocal1));
    case 17:
        tLocal1.n00 |= 0x40A;
        return sub_00000001404A78A0(&tLocal1);
    default:
        return 1;
    }
}

// 0x000000014049FD50
void sub_000000014049FD50(Object_14049FD50* pArg1)
{
    void* pLocal1 = UnitGetFromId(pArg1->n06, 0);
    if (pLocal1)
    {
        int nLocal2 = pArg1->n02;
        void* pLocal3 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xD9F);
        INVENTORY_SetOwnerId((D2InventoryStrc*)pLocal3, nLocal2);
    }
    void* pLocal4 = UnitGetFromId(pArg1->n02, 0);
    if (pLocal4 && (int)pArg1->n01)
    {
        if (!UnitIsDead((UNIT*)pLocal4))
        {
            sub_000000014049CD50(pLocal4, 0);
        }
        pLocal1 || (_wassert(L"hDeadBody", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xDAA), 0);
        if (!pLocal1)
        {
            return;
        }
        void* pLocal5 = UnitGetPath((UNIT*)pLocal1);
        PATH_SetMoveTestCollisionMask((D2DynamicPathStrc*)pLocal5, 0);
        PATH_SetUnitCollisionPattern((UNIT*)pLocal1, 5);
        int nLocal6 = UnitGetGameY((UNIT*)pLocal4);
        unsigned int nLocal7 = UnitGetGameX((UNIT*)pLocal4);
        void* pLocal8 = UnitGetRoom((UNIT*)pLocal4);
        int nLocal9 = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A655B0)((D2DynamicPathStrc*)pLocal5, pLocal1, pLocal8, nLocal7, nLocal6);
#line 3509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
        BC_VERIFY_TEXT(nLocal9, "fRet");
        unsigned char nLocal10 = (unsigned char)((bool(*)(void*))PATH_GetDirection)(UnitGetPath((UNIT*)pLocal4));
        void* pLocal11 = UnitGetPath((UNIT*)pLocal1);
        PATH_SetDirection((D2DynamicPathStrc*)pLocal11, nLocal10);
    }
    if (pLocal1)
    {
        Object_14049FD50_1 tLocal12;
        sub_00000001404AACD0(&tLocal12);
        tLocal12.p00 = pLocal1;
        tLocal12.n08 = pArg1->n01 != E8() ? true : false;
        void* pLocal13 = sub_00000001404AC0C0(sub_0000000140A2E750());
        sub_00000001404ABF90(pLocal13, &tLocal12);
    }
}

// 0x000000014049FF90
int sub_000000014049FF90(void* pArg1, unsigned int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (nArg2 < 16 || !pLocal1)
        return 0;
    memset(pArg1, 255, 16);
    Object_14049FF90 tLocal2;
    sub_0000000140A70CA0(pLocal1, pArg1, &tLocal2);
    return 1;
}

// 0x00000001404A0020
int sub_00000001404A0020(void* pArg1, unsigned int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (nArg2 < 16 || !pLocal1)
        return 0;
    memset(pArg1, 255, 16);
    Object_1404A0020 tLocal2;
    sub_0000000140A70CA0(pLocal1, &tLocal2, pArg1);
    return 1;
}

// 0x00000001404A00B0
void sub_00000001404A00B0(UNIT* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    Object_1404A00B0 tLocal2;
    tLocal2.p10 = pArg1;
    tLocal2.p08 = pLocal1;
    int nLocal3 = 2;
    int nLocal4;
    tLocal2.n24 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
    PLAYER_InteractWithTarget((Object_1404A4970*)(&tLocal2), UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 0x6D1));
}

// 0x00000001404A0140
int PLAYER_IsInAuraRange(void* pArg1, void* pArg2, int* pArg3, int* pArg4)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1 || !pArg1)
        return 0;
    if (!pArg2)
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = SkillsGetLevel(pLocal1, pArg1, 1, 0);
    int nLocal4 = pLocal2->n00;
    int nLocal5 = pLocal2->dwAuraRangeCalc;
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal1);
    *pArg3 = sub_0000000140AE7590(nLocal6, pLocal1, (unsigned int)nLocal5, nLocal4, nLocal3);
    *pArg4 = sub_00000001409A26A0(pLocal1, (UNIT*)pArg2);
    if (*pArg4 > *pArg3)
        return 0;
    return 1;
}

// 0x00000001404A0260
void sub_00000001404A0260(void* pArg1, void* pArg2, float fArg3, unsigned char nArg4)
{
    unsigned short nLocal1 = sub_0000000140AE7010(pArg2, fArg3, nArg4);
    int nLocal2 = 66;
    int nLocal3;
    UNITMODE_DoUnitAction(sub_0000000140381860((int*)sub_00000001403837F0(&nLocal3, &nLocal2)), pArg1, nLocal1, 0);
}

// 0x00000001404A02E0
bool sub_00000001404A02E0(int nArg1)
{
    switch (nArg1)
    {
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        return true;
    default:
        return false;
    }
}

// 0x00000001404A0320
bool sub_00000001404A0320(UNIT* player)
{
#line 3633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT(player && UnitGetType(player) == UNIT_PLAYER);
    bool bLocal1 = false;
    D2SkillsTxt* pLocal2;
    D2SkillsTxt* pLocal3;
    D2SkillStrc* pLocal4;
    switch (player->dwAnimMode)
    {
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
        pLocal4 = UNITS_GetUsedSkill(player);
        if (pLocal4)
        {
            int nLocal5 = sub_00000001409D54B0(pLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xE43);
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)player);
            pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal6, nLocal5);
        }
        else
            pLocal3 = nullptr;
        pLocal2 = pLocal3;
        bLocal1 = pLocal2 && !(((unsigned char*)&pLocal2->anFlags)[3] & gdwBitMasks[7]);
    }
    return bLocal1;
}

// 0x00000001404A04A0
int sub_00000001404A04A0(int nArg1)
{
    switch (nArg1)
    {
    case 19:
    case 22:
    case 43:
    case 47:
    case 64:
    case 65:
        return 1;
    }
    return 0;
}

// 0x00000001404A0540
bool sub_00000001404A0540(UNIT* player, UNIT* townPortal)
{
#line 1956 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT(player && UnitGetType(player) == UNIT_PLAYER);
    if (!townPortal || UnitGetType(townPortal) != 2 || UnitGetClassEx(townPortal, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x7A8) != 59)
        return false;
    int nLocal1 = sub_000000014050E060(UnitGetIdEx(townPortal, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 0x7AD));
    bool bLocal2 = UnitGetIdEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 0x7AE) == nLocal1;
    if (!bLocal2 && sub_000000014050CA20())
        return false;
    if (!bLocal2 && !ROSTER_IsSameParty(UnitGetIdEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 0x7B7), nLocal1))
        return false;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)player);
#line 1982 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT(townPortal->portalDestLevelId != INVALID_BYTE_LINK);
    D2LevelsTxt* pLocal4 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nLocal3, townPortal->portalDestLevelId);
    if (!pLocal4 || sub_000000014036B040() && pLocal4->nAct == 4)
        return false;
    if (!bLocal2)
    {
        Object_1404A0540_1* pLocal5 = (Object_1404A0540_1*)DATATBLS_GetLevelDefRecord(nLocal3, townPortal->portalDestLevelId);
        if (!pLocal5)
            return false;
        int nLocal6 = !sub_000000014036B040() ? pLocal5->n04 : pLocal5->n00;
        if (nLocal6 != 0)
        {
            if (nLocal6 >= 42)
                return false;
            if (!sub_00000001409A5180(sub_00000001404BA630(), nLocal6, 0))
                return false;
        }
    }
    return true;
}

// 0x00000001404A07A0
void* sub_00000001404A07A0(UNIT* pArg1)
{
    return UnitGetFromId(sub_000000014050E060(UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 0x7E7)), 0);
}

// 0x00000001404A07E0
bool sub_00000001404A07E0(UNIT* hUnit, int nArg2)
{
#line 3662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
#line 3663 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT((*(Object_1404A07E0_1**)&hUnit->uTypeData), "hUnit->uTypeData.ptPlrInfo");
    Object_1404A07E0_2* snapshotCollection = (Object_1404A07E0_2*)(*(Object_1404A07E0_1**)&hUnit->uTypeData)->p218;
#line 3666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(snapshotCollection, "snapshotCollection");
    bool nLocal2 = (unsigned int)sub_0000000140367DA0() >= snapshotCollection->nC4;
    if (nLocal2)
    {
        Object_1404A07E0_4* pLocal3 = (Object_1404A07E0_4*)(&((Object_1404A07E0_3*)snapshotCollection)[snapshotCollection->nC0].n00);
        if (pLocal3->n08)
        {
            sub_0000000140912830(hUnit, 8, -pLocal3->n00, 0);
            pLocal3->n08 = 0;
        }
        pLocal3->n00 = nArg2;
        pLocal3->n04 = sub_0000000140367DA0();
        pLocal3->n08 = 1;
        snapshotCollection->nC0 = (snapshotCollection->nC0 + 1) % 16;
    }
    return (bool)nLocal2;
}

// 0x00000001404A0980
void sub_00000001404A0980(UNIT* hUnit, unsigned int nArg2)
{
#line 3691 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
#line 3692 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT((*(Object_1404A0980_1**)&hUnit->uTypeData), "hUnit->uTypeData.ptPlrInfo");
    Object_1404A0980_2* snapshotCollection = (Object_1404A0980_2*)(*(Object_1404A0980_1**)&hUnit->uTypeData)->p218;
#line 3695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(snapshotCollection, "snapshotCollection");
    snapshotCollection->nC4 = nArg2;
    int nLocal2 = StatsGetCurrentStat(hUnit, 8, 0);
    int nLocal3 = nLocal2;
    int nLocal4 = 0;
    for (; nLocal4 < 16; ++nLocal4)
    {
        unsigned char nLocal5 = 0;
        int nLocal6 = (snapshotCollection->nC0 + nLocal4) % 16;
        Object_1404A0980_4* pLocal7 = (Object_1404A0980_4*)(&((Object_1404A0980_3*)snapshotCollection)[nLocal6]);
        if (pLocal7->n08 && pLocal7->n04 >= nArg2 && (pLocal7->n00 > 0 || sub_00000001404AA320(&pLocal7->n00) <= nLocal3))
        {
            nLocal3 += pLocal7->n00;
            nLocal5 = 1;
        }
        pLocal7->n08 = nLocal5;
    }
    if (nLocal3 != nLocal2)
    {
        STATLIST_SetUnitStat(hUnit, 8, nLocal3, 0);
    }
}

// 0x00000001404A0B50
void sub_00000001404A0B50(UNIT* hUnit, unsigned int nArg2)
{
#line 3732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
#line 3733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT((*(Object_1404A0B50_1**)&hUnit->uTypeData), "hUnit->uTypeData.ptPlrInfo");
    Object_1404A0B50_2* snapshotCollection = (Object_1404A0B50_2*)(*(Object_1404A0B50_1**)&hUnit->uTypeData)->p218;
#line 3736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(snapshotCollection, "snapshotCollection");
    int nLocal2 = StatsGetCurrentStat(hUnit, 8, 0);
    int nLocal3 = nLocal2;
    int nLocal4 = 800;
    int nLocal5 = 0;
    for (; nLocal5 < 16; ++nLocal5)
    {
        int nLocal6 = (snapshotCollection->nC0 + nLocal5) % 16;
        Object_1404A0B50_4* pLocal7 = (Object_1404A0B50_4*)(&((Object_1404A0B50_3*)snapshotCollection)[nLocal6]);
        if ((unsigned int)(pLocal7->n04 + 800) >= nArg2)
        {
            break;
        }
        else
        {
            if (pLocal7->n08)
            {
                nLocal3 -= pLocal7->n00;
                pLocal7->n08 = 0;
            }
        }
    }
    int nLocal8 = 0;
    nLocal3 = ((Object_1404A0B50_5*)bcMax((int*)(&nLocal3), (int*)(&nLocal8)))->n00;
    if (nLocal3 != nLocal2)
    {
        STATLIST_SetUnitStat(hUnit, 8, nLocal3, 0);
    }
}

// 0x00000001404A0D10
void PLAYER_InitClientPlayer(UNIT* pArg1, Room* pArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = pArg1;
    sub_00000001404ADB10(pLocal1);
    PATH_AllocDynamicPath(pArg2, (int)nArg3, (int)nArg4, pLocal1, 1);
    if (!UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 301))
        sub_0000000140A6A5A0(pLocal1);
    sub_00000001409F5DC0(pLocal1);
    sub_00000001409D4710(pLocal1);
    sub_0000000140910DA0(pLocal1, 0, (void*)((void(*)(void*, void*, void*, int, void*, int))sub_00000001404A3090), nullptr);
    STATLIST_SetUnitStat(pLocal1, 68, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 67, 100, 0);
    STATLIST_SetUnitStat(pLocal1, 69, 100, 0);
    g_0000000149D5E170 = DungeonTestRoomTown(pArg2);
    sub_00000001403A0330(pLocal1, 5);
    sub_00000001409F4720(pLocal1, 1);
    UNITS_SetUnitFlag04(pLocal1, 1);
    sub_00000001409F47E0(pLocal1, 1);
    sub_00000001409F4840(pLocal1, 0);
    if (UnitGetMode((UNIT const*)pLocal1) == 17 || !UnitGetMode((UNIT const*)pLocal1))
    {
        PATH_RemoveCollisionFootprintForUnit(pLocal1, 1);
        PATH_SetUnitCollisionPattern(pLocal1, 5);
        PATH_SetFootprintCollisionMask(UnitGetPath(pLocal1), 0x8000);
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
    UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
    if (!sub_000000014090D400(pArg2))
    {
        short nLocal4 = ((Object_1404A0D10*)((void*)sub_000000014038E4C0(nLocal2, UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 335))))->n4E;
        void* pLocal5;
        if (!pLocal3 || pLocal1 == pLocal3)
        {
            if (g_0000000149956D60)
                pLocal5 = DLIGHTMAP_MakeLightEntry(pLocal1, 0, nLocal4, 255, 255, 255, 255);
            else
                pLocal5 = nullptr;
        }
        else if (g_0000000149956D60)
            pLocal5 = DLIGHTMAP_MakeLightEntry(pLocal1, 1, nLocal4, 255, 255, 255, 255);
        else
            pLocal5 = nullptr;
        if (pLocal5)
        {
            UnitSetSfxData(pLocal1, pLocal5);
            CUNIT_SetStartLight((Object_14039F580*)pLocal1, DLIGHTMAP_GetLightSize(pLocal5));
        }
    }
    D2PlayerDataStrc_ctor(pLocal1);
    if (pLocal1 != pLocal3)
    {
        D2DynamicPathStrc* pLocal6 = UnitGetPath(pLocal1);
        unsigned char nLocal7 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pLocal1)), 64);
        PATH_SetDirection(pLocal6, nLocal7);
    }
    sub_00000001404A2D50(pLocal1);
}

// 0x00000001404A1040
void PLAYER_FreeClientPlayer(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    sub_00000001404ADB70(pArg1);
    if (StatsGetState(pLocal1, 186))
    {
        UNIT* pLocal2 = (UNIT*)UnitGetFromId(INVENTORYGetLinkUnitId((Object_140A70680*)UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 402)), 0);
        if (pLocal2)
        {
            int nLocal3 = UnitGetIdEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 405);
            D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 405);
            sub_0000000140A6A9A0(pLocal4, nLocal3);
        }
    }
    void* pLocal5;
    while (pLocal5 = sub_0000000140A6AB50(UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 409)))
    {
        int nLocal6 = SharedInventoryGetProxyUnitId((int*)pLocal5);
        D2InventoryStrc* pLocal7 = UnitGetInventoryEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 411);
        sub_0000000140A6A9A0(pLocal7, nLocal6);
    }
    sub_000000014053A070((D2UnitStrc*)pArg1);
    if (gpGlobal_007A0634)
    {
        PATH_RemoveCollisionFootprint(pArg1);
        UNITROOM_RemoveUnitFromRoom((UNIT*)((D2UnitStrc*)pArg1));
    }
    PATH_FreeDynamicPath((*(D2DynamicPathStrc**)&pArg1->pPath));
    UnitSetPath((D2UnitStrc*)pLocal1, nullptr);
    sub_000000014039F5E0(pArg1, 0);
    void* pLocal8 = &pArg1->n90;
    sub_00000001404AD310(pLocal8, nullptr);
    Object_140468C10* pLocal9 = (Object_140468C10*)SKILLS_SwapSkillListLight(pLocal1, nullptr);
    if (pLocal9)
        DLIGHTMAP_ReleaseLight(pLocal9);
    sub_000000014039F370(pArg1);
    if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        sub_000000014039C920(nullptr, 0);
    UNITS_FreePlayerData(pArg1);
    sub_00000001404A2D50(pArg1);
}

// 0x00000001404A1230
void sub_00000001404A1230(UNIT* pArg1)
{
    if (sub_00000001406A5C40() || ((Object_1404A1230*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C)
    {
        return;
    }
#line 580 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT((void*)pArg1 == UnitGetControl(UnitGetControlIndex()), "playerUnit == UnitGetControl()");
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(pArg1->dwAnimMode != 2 && pArg1->dwAnimMode != 3 && pArg1->dwAnimMode != 6, "playerUnit->playerMode != PMODE_WALK && playerUnit->playerMode != PMODE_RUN && playerUnit->playerMode != PMODE_TOWNWALK");
    void* pLocal1 = sub_000000014051D4C0();
    int nLocal2 = UnitGetControlIndex();
    sub_0000000140520240((Object_140520240*)pLocal1, nLocal2);
    Object_1404A1230_2 tLocal3;
    tLocal3.n00 = sub_00000001403682C0();
    int nLocal4 = *(unsigned char*)((char*)&tLocal3 + 1) ? ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(3)) : ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(1));
    unsigned char nLocal5 = 0;
    void* pLocal6 = UnitGetPath(pArg1);
    alignas(2) unsigned short nLocal7 = (unsigned short)UnitGetGameY(pArg1);
    alignas(2) unsigned short nLocal8 = (unsigned short)UnitGetGameX(pArg1);
    sub_00000001404822B0(*(unsigned char*)((char*)&nLocal4 + 0), nLocal8, nLocal7, pLocal6, nLocal5);
}

// 0x00000001404A13E0
bool sub_00000001404A13E0(UNIT* pArg1)
{
    unsigned char nLocal1 = 0;
    if (((Object_1404A13E0*)g_0000000149956C70)[(*(unsigned int*)&pArg1->dwAnimMode)].n00 == 1)
    {
        nLocal1 = 1;
    }
    else
    {
        if (((Object_1404A13E0*)g_0000000149956C70)[(*(unsigned int*)&pArg1->dwAnimMode)].n00 == 2)
        {
            void* pLocal2 = UNITS_GetUsedSkill(pArg1);
            if (pLocal2)
            {
                nLocal1 = (unsigned char)(SKILLS_GetFlags((D2SkillStrc*)pLocal2) & 1);
            }
        }
    }
    return *(bool*)&nLocal1;
}

// 0x00000001404A1460
void UnitProcessPlayerModeSimulation(UNIT* pArg1)
{
    Object_1404A1460 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BFC8D0, 1);
    int nLocal2 = 0;
    void* pLocal3 = UnitGetPath(pArg1);
    if (((Object_1404A1460_1*)g_0000000149956C70)[(*(unsigned int*)&pArg1->dwAnimMode)].n00 == 1)
    {
        nLocal2 = UNITMODE_UpdateUnitPath(pArg1, !sub_0000000140336790() ? true : false);
        if ((void*)pArg1 == UnitGetControl(UnitGetControlIndex()))
        {
            sub_00000001404A3520(pArg1);
        }
        sub_00000001404B0E40(pArg1);
    }
    int nLocal4 = 1;
    if (((Object_1404A1460_1*)g_0000000149956C70)[(*(unsigned int*)&pArg1->dwAnimMode)].n00 == 2)
    {
        void* pLocal5 = UNITS_GetUsedSkill(pArg1);
        if (pLocal5)
        {
            int nLocal6 = SKILLS_GetFlags((D2SkillStrc*)pLocal5);
            if (nLocal6 & 1)
            {
                if (UNITMODE_UpdateUnitPath(pArg1, 1))
                {
                    sub_00000001409D5F20((D2SkillStrc*)pLocal5, nLocal6 | 2);
                    SKILLS_DoUsedSkill(pArg1);
                    nLocal4 = 0;
                }
                if ((void*)pArg1 == UnitGetControl(UnitGetControlIndex()))
                {
                    sub_00000001404A3520(pArg1);
                }
            }
            if (!g_0000000149947544)
            {
                int nLocal7 = ((int(*)(UNIT*))UnitGetActionFrame)(pArg1);
                if (nLocal4 && !sub_00000001409F44C0(pArg1) && (nLocal7 == 1 || nLocal7 == 2 || nLocal7 == 3))
                {
                    SKILLS_DoUsedSkill(pArg1);
                }
            }
        }
    }
    switch (((Object_1404A1460_1*)g_0000000149956C70)[(*(unsigned int*)&pArg1->dwAnimMode)].n04)
    {
    case 0:
        UNITS_StopSequence(pArg1, sub_0000000140369130());
        break;
    case 1:
        if (!sub_00000001409FB4E0(pArg1))
        {
            UNITS_StopSequence(pArg1, sub_0000000140369130());
        }
        break;
    case 2:
        if (sub_00000001409FB4E0(pArg1))
        {
            pArg1->nSeqCurrentFramePrecise = pArg1->dwFrameCountPrecise - 256;
            (*(unsigned short*)&pArg1->wAnimSpeed) = 0;
        }
        else
        {
            UNITS_StopSequence(pArg1, sub_0000000140369130());
        }
        break;
    case 3:
        pArg1->nSeqCurrentFramePrecise = 256;
        (*(unsigned short*)&pArg1->wAnimSpeed) = 0;
    }
    if (g_0000000149947544 && ((Object_1404A1460_1*)g_0000000149956C70)[(*(unsigned int*)&pArg1->dwAnimMode)].n00 == 2)
    {
        void* pLocal8 = UNITS_GetUsedSkill(pArg1);
        if (pLocal8)
        {
            int nLocal9 = ((int(*)(UNIT*))UnitGetActionFrame)(pArg1);
            if (nLocal4 && !sub_00000001409F44C0(pArg1) && (nLocal9 == 1 || nLocal9 == 2 || nLocal9 == 3))
            {
                SKILLS_DoUsedSkill(pArg1);
            }
        }
    }
    if ((*(unsigned int*)&pArg1->dwAnimMode) == 18 && sub_00000001409F54E0(pArg1))
    {
        sub_000000014053CA60(pArg1, 0);
    }
    int nLocal10 = 0;
    switch (((Object_1404A1460_1*)g_0000000149956C70)[(*(unsigned int*)&pArg1->dwAnimMode)].n08)
    {
    case 1:
    {
        nLocal10 = nLocal2;
        break;
    }
    case 2:
    case 3:
    {
        nLocal10 = sub_00000001409FB4E0(pArg1);
    }
    }
    if (nLocal10)
    {
        sub_00000001404A38E0(pArg1, pLocal3);
    }
    if (UNITS_IsCurrentRoomInvalid(pArg1))
    {
        UNITS_SetCurrentRoomInvalid(pArg1, 0);
        if ((void*)pArg1 == UnitGetControl(UnitGetControlIndex()))
        {
            PLAYER_UpdateRoomState(pArg1);
        }
    }
    sub_00000001409E98A0((Object_1409E98A0*)pLocal3, sub_0000000140369130());
    if (UnitGetMode((UNIT const*)pArg1) == 3)
    {
        sub_00000001404A36C0(pArg1);
    }
    if (sub_00000001409D25A0(pArg1))
    {
        sub_00000001407042E0(pArg1);
    }
    PLAYER_PlaceOnFreeCoords(pArg1);
    if (UnitTestFlagEx(pArg1, 0x200000))
    {
        ITEM_RefreshUnitEquipment(pArg1);
        UNITS_SetFlag(pArg1, 0x200000, 0);
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001404A1940
void sub_00000001404A1940(UNIT* pArg1)
{
    if (g_0000000149956C70[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)].n00 == 1)
        sub_000000014049B770(pArg1, !sub_0000000140336790() ? true : false);
    if (g_0000000149956C70[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)].n00 == 2)
    {
        D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
        int nLocal2;
        if (pLocal1 && (nLocal2 = SKILLS_GetFlags(pLocal1)) & 1)
            sub_000000014049B770(pArg1, 1);
    }
    switch (g_0000000149956C70[(unsigned long long)(*(unsigned int*)&pArg1->dwAnimMode)].n04)
    {
    case 0:
        sub_00000001409F9590(pArg1, sub_0000000140369130());
        break;
    case 1:
        if (!sub_00000001409FB4E0(pArg1))
            sub_00000001409F9590(pArg1, sub_0000000140369130());
        break;
    case 2:
        if (sub_00000001409FB4E0(pArg1))
            pArg1->nSeqCurrentFramePrecise = pArg1->dwFrameCountPrecise - 256;
        else
            sub_00000001409F9590(pArg1, sub_0000000140369130());
        break;
    case 3:
        pArg1->nSeqCurrentFramePrecise = 256;
    }
    float fLocal3 = sub_0000000140369130();
    D2DynamicPathStrc* pLocal4 = UnitGetPath(pArg1);
    sub_00000001409E98A0(pLocal4, fLocal3);
}

// 0x00000001404A1AD0
int sub_00000001404A1AD0(int nArg1, UNIT* pArg2, Object_1404A3D30* pArg3, int nArg4)
{
    UNIT_inA1AD0* pLocal1 = ((UNIT_inA1AD0*)pArg2);
    PLAYER_ReleaseRoomLight(((UNIT_inA1AD0*)pArg2));
    int nLocal2 = UnitGetControlIndex();
    UNIT_inA1AD0* pLocal3 = ((UNIT_inA1AD0*(*)(int))UnitGetControl)(nLocal2);
    UNIT_inA1AD0* pLocal4 = (UNIT_inA1AD0*)((void*(*)(int))sub_0000000140488E00)(nLocal2);
    unsigned char nLocal5 = 0;
    if (nArg1 != 19)
    {
        int nLocal6 = pLocal1 == pLocal3 ? 1 : 0;
        if (nLocal6 == 0 && (nArg1 == 22 || nArg1 == 21))
        {
            D2SkillStrc* pLocal7 = ((D2SkillStrc*(*)(UNIT_inA1AD0*))UNITS_GetUsedSkill)(((UNIT_inA1AD0*)pArg2));
            if (pLocal7)
            {
                if (((Object_1404A3D30_inA1AD0*)pArg3)->n00 == sub_00000001409D54B0(pLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x461))
                {
                    D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal7);
                    nLocal5 = (unsigned char)(pLocal8 ? pLocal8->n36 <= 0 ? 1 : 0 : 1);
                }
                else
                    nLocal5 = 1;
            }
        }
        ((int(*)(UNIT_inA1AD0*, int))PLAYER_ReleaseUsedSkill)(pLocal1, nLocal6);
        ((void(*)(void*, void*, int))UNITS_SetUsedSkill)(((UNIT_inA1AD0*)pArg2), nullptr, -1);
    }
    D2DynamicPathStrc* pLocal9 = ((D2DynamicPathStrc*(*)(UNIT_inA1AD0*))UnitGetPath)(((UNIT_inA1AD0*)pArg2));
    if (pLocal1->dwAnimMode == 19)
    {
        if (nArg4 == 0)
            return 1;
        ((void(*)(void*))sub_0000000140A658C0)(pLocal9);
    }
    PATH_ResetToPreviousType(pLocal9);
    int nLocal10;
    int nLocal11;
    if (DungeonTestRoomTown((Room*)((ROOM*(*)(UNIT_inA1AD0*))UnitGetRoom)(((UNIT_inA1AD0*)pArg2))))
    {
        nLocal11 = 5;
        nLocal10 = 6;
    }
    else
    {
        nLocal11 = 1;
        nLocal10 = 2;
    }
    unsigned char nLocal12 = ((unsigned char(*)(const UNIT_inA1AD0*))UnitGetGameVersion)((UNIT_inA1AD0 const*)((UNIT_inA1AD0*)pArg2));
    D2SkillsTxt* pLocal13;
    int nLocal14;
    unsigned int nLocal15;
    int nLocal16;
    int nLocal17;
    int nLocal18;
    int newSkillType;
    bool bLocal19;
    unsigned char nLocal20;
    switch (nArg1)
    {
    case 22:
        nLocal20 = 0;
        newSkillType = ((Object_1404A3D30_inA1AD0*)pArg3)->n00;
        pLocal13 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal12, newSkillType);
        if (pLocal13 && ((unsigned char*)&pLocal13->anFlags)[0] & gdwBitMasks[4])
        {
            nLocal20 = 1;
#line 1175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
            D2_ASSERT(newSkillType == SKILL_DODGE || newSkillType == SKILL_AVOID);
            if (sub_00000001403A9410(nLocal12, newSkillType) == 2 && ((UNIT_inA1AD0*)pArg2) == ((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()) && !sub_000000014039D190(((UNIT_inA1AD0*)pArg2)) && ((unsigned int(*)(const UNIT_inA1AD0*))UnitGetMode)((UNIT_inA1AD0 const*)((UNIT_inA1AD0*)pArg2)) != 1)
                return 0;
        }
        if (nLocal5)
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
        if (((int(*)(void*, Object_1404A3D30_inA1AD0*, void*))PLAYER_RefreshSkillRef)(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3), nullptr) && ((int(*)(UNIT_inA1AD0*, Object_140703D90*))sub_0000000140703D90)(((UNIT_inA1AD0*)pArg2), (Object_140703D90*)((Object_1404A3D30_inA1AD0*)pArg3)))
        {
            if (nLocal20 && ((UNIT_inA1AD0*)pArg2) == ((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()))
                ((void(*)(void*))sub_00000001404A1230)(((UNIT_inA1AD0*)pArg2));
            return 1;
        }
        ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
        if (((UNIT_inA1AD0*)pArg2) == ((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()))
            ((void(*)(void*))sub_00000001404A1230)(((UNIT_inA1AD0*)pArg2));
        return 0;
    case 21:
        if (nLocal5)
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
        if (((int(*)(void*, Object_1404A3D30_inA1AD0*, void*))PLAYER_RefreshSkillRef)(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3), nullptr) && sub_0000000140704010(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3)))
            return 1;
        ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
        if (((UNIT_inA1AD0*)pArg2) == ((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()))
            ((void(*)(void*))sub_00000001404A1230)(((UNIT_inA1AD0*)pArg2));
        return 0;
    case 1:
        if (((int(*)(void*, int, int))UNITMODE_SetPathTargetPos)(pLocal1, ((Object_1404A3D30_inA1AD0*)pArg3)->n00, ((Object_1404A3D30_inA1AD0*)pArg3)->n08))
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal10);
            return 1;
        }
        else
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
            if (((UNIT_inA1AD0*)pArg2) == ((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()))
                ((void(*)(void*))sub_00000001404A1230)(((UNIT_inA1AD0*)pArg2));
            return 0;
        }
        break;
    case 0:
        if (sub_00000001409FF760(pLocal1, UnitGetFromId(((Object_1404A3D30_inA1AD0*)pArg3)->n08, ((Object_1404A3D30_inA1AD0*)pArg3)->n00)))
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
            return 1;
        }
        else if (((int(*)(void*, int, int))UNITMODE_SetPathTargetUnit)(pLocal1, ((Object_1404A3D30_inA1AD0*)pArg3)->n00, ((Object_1404A3D30_inA1AD0*)pArg3)->n08))
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal10);
            return 1;
        }
        else
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
            return 0;
        }
        break;
    case 23:
        if (((int(*)(void*, int, int))UNITMODE_SetPathTargetPos)(pLocal1, ((Object_1404A3D30_inA1AD0*)pArg3)->n00, ((Object_1404A3D30_inA1AD0*)pArg3)->n08))
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), 3);
            return 1;
        }
        else
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
            if (((UNIT_inA1AD0*)pArg2) == ((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()))
                ((void(*)(void*))sub_00000001404A1230)(((UNIT_inA1AD0*)pArg2));
            return 0;
        }
        break;
    case 24:
        if (sub_00000001409FF760(pLocal1, UnitGetFromId(((Object_1404A3D30_inA1AD0*)pArg3)->n08, ((Object_1404A3D30_inA1AD0*)pArg3)->n00)))
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
            return 1;
        }
        else if (((int(*)(void*, int, int))UNITMODE_SetPathTargetUnit)(pLocal1, ((Object_1404A3D30_inA1AD0*)pArg3)->n00, ((Object_1404A3D30_inA1AD0*)pArg3)->n08))
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), 3);
            return 1;
        }
        else
        {
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
            return 0;
        }
        break;
    case 6:
        ((void(*)(UNIT_inA1AD0*, int))UnitSetNodeIndex)(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3)->n10);
        ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), 4);
        if (((UNIT_inA1AD0*)pArg2) == ((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()))
            ((void(*)(void*))sub_00000001404A1230)(((UNIT_inA1AD0*)pArg2));
        else
            ((float(*)(void*, unsigned short, unsigned short, int, int, int))sub_000000014049CF60)(((UNIT_inA1AD0*)pArg2), (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n00, (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n08, 1, 0, 0);
        return 1;
    case 19:
        ((void(*)(UNIT_inA1AD0*, int))UnitSetNodeIndex)(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3)->n10);
        ((void(*)(void*, int))sub_000000014049CDE0)(((UNIT_inA1AD0*)pArg2), 19);
        if (StatsUnitIsDisguised(((UNIT_inA1AD0*)pArg2)))
            sub_00000001404B0730(((UNIT_inA1AD0*)pArg2), 3, 1);
        else
            sub_00000001404B0730(((UNIT_inA1AD0*)pArg2), 19, 1);
        ((float(*)(void*, unsigned short, unsigned short, int, int, int))sub_000000014049CF60)(((UNIT_inA1AD0*)pArg2), (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n00, (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n08, 0, 0, 0);
        return 1;
    case 20:
        ((void(*)(UNIT_inA1AD0*, int))UnitSetNodeIndex)(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3)->n10);
        ((void(*)(void*))sub_0000000140A658C0)(pLocal9);
        ((int(*)(Object_1409E9480*, int))PATH_SetType)((Object_1409E9480*)pLocal9, 11);
        PATH_SetDist((Object_1409E97E0*)pLocal9, 5);
        PATH_SetTargetPos(pLocal9, ((Object_1404A3D30_inA1AD0*)pArg3)->n00, ((Object_1404A3D30_inA1AD0*)pArg3)->n08);
        PATH_CalculatePath(pLocal9, ((UNIT_inA1AD0*)pArg2), 0, 1);
        ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), 19);
        return 1;
    case 18:
        ((void(*)(UNIT_inA1AD0*, int))UnitSetNodeIndex)(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3)->n10);
        nLocal18 = ((int(*)(void*, UNIT_inA1AD0**))INVENTORY_GetEquippedShield)(((D2InventoryStrc*(*)(UNIT_inA1AD0*, const char*, int))UnitGetInventoryEx)(((UNIT_inA1AD0*)pArg2), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x54E), nullptr);
        if (nLocal18 == 0)
        {
            int nLocal21;
            COMPOSIT_GetWeaponClassId(((UNIT_inA1AD0*)pArg2), ((D2InventoryStrc*(*)(UNIT_inA1AD0*, const char*, int))UnitGetInventoryEx)(((UNIT_inA1AD0*)pArg2), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x552), &nLocal21, -1, 1);
            if (nLocal21 == 13)
                nLocal18 = 1;
        }
        if (nLocal18 != 0)
            ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), 9);
        if (((UNIT_inA1AD0*)pArg2) == ((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()))
            ((void(*)(void*))sub_00000001404A1230)(((UNIT_inA1AD0*)pArg2));
        else
            ((float(*)(void*, unsigned short, unsigned short, int, int, int))sub_000000014049CF60)(((UNIT_inA1AD0*)pArg2), (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n00, (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n08, 1, 0, 0);
        return 1;
    case 8:
        if (pLocal3 == ((UNIT_inA1AD0*)pArg2))
            sub_0000000140403640(0, 0);
        ((void(*)(UNIT_inA1AD0*, int))UnitSetNodeIndex)(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3)->n10);
        if (pLocal4 == ((UNIT_inA1AD0*)pArg2))
        {
            bool bLocal22 = false;
            if (sub_000000014036BA00() & 8 || sub_000000014036BA10() & 8)
            {
                D2SkillStrc* pLocal23 = ((D2SkillStrc*(*)(UNIT_inA1AD0*))UNITS_GetUsedSkill)(((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()));
                bLocal22 = !pLocal23 || !(((unsigned char*)&pLocal23->pSkillsTxt->anFlags)[5] & gdwBitMasks[1]);
            }
            if (bLocal22)
            {
                sub_000000014036ADF0();
                SELECT_RefreshHoverUnit(nLocal2, nullptr);
            }
            else
                SELECT_ClearSelection(nLocal2);
        }
        ((float(*)(void*, unsigned short, unsigned short, int, int, int))sub_000000014049CF60)(((UNIT_inA1AD0*)pArg2), (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n00, (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n08, 2, 0, 0);
        ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), 0);
        PLAYER_ResetPlayerState(((UNIT_inA1AD0*)pArg2));
        ((void(*)(UNIT_inA1AD0*))sub_000000014049F190)(((UNIT_inA1AD0*)pArg2));
        bLocal19 = ((bool(*)(UNIT_inA1AD0*))sub_00000001405526A0)(((UNIT_inA1AD0*)pArg2));
        nLocal15 = ((unsigned int(*)(UNIT_inA1AD0*))sub_000000014039CF70)(((UNIT_inA1AD0*)pArg2));
        if (!bLocal19 && nLocal15 != -1)
        {
            void* pLocal24 = sub_000000014051D4C0();
            sub_000000014051F280(pLocal24, nLocal15, 2, -1);
        }
        if (!bLocal19)
            sub_00000001404AC1E0((Object_1404AC1E0*)sub_00000001404A3F40());
        return 1;
    case 9:
        ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), 17);
        PLAYER_ResetPlayerState(((UNIT_inA1AD0*)pArg2));
        return 1;
    case 7:
        nLocal14 = ((int(*)(UNIT_inA1AD0*))UnitIsDead)(((UNIT_inA1AD0*)pArg2));
        ((void(*)(UNIT_inA1AD0*))sub_000000014039EC20)(((UNIT_inA1AD0*)pArg2));
        ((void(*)(UNIT_inA1AD0*, int))sub_00000001409F4720)(((UNIT_inA1AD0*)pArg2), 1);
        ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
        if (((Object_1404A3D30_inA1AD0*)pArg3))
        {
            ((UNIT_inA1AD0*)pArg2)->nD4 = (short)((Object_1404A3D30_inA1AD0*)pArg3)->n00;
            ((UNIT_inA1AD0*)pArg2)->nD6 = (short)((Object_1404A3D30_inA1AD0*)pArg3)->n08;
            ((UNIT_inA1AD0*)pArg2)->nB9 = 1;
            ((void(*)(void*, unsigned int, unsigned int, int))sub_000000014049B0E0)(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3)->n00, ((Object_1404A3D30_inA1AD0*)pArg3)->n08, nLocal14);
        }
        return 1;
    case 2:
        nLocal16 = ((Object_1404A3D30_inA1AD0*)pArg3)->n00;
        nLocal17 = ((Object_1404A3D30_inA1AD0*)pArg3)->n08;
        if (nLocal16 == 2)
        {
            UNIT_inA1AD0* pLocal25 = (UNIT_inA1AD0*)UnitGetFromId(nLocal17, nLocal16);
#line 1483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
            D2_ASSERT_TEXT(((UNIT_inA1AD0*)pArg2) == ((UNIT_inA1AD0*(*)(int))UnitGetControl)(UnitGetControlIndex()), "hUnit == UnitGetControl()");
            unsigned char nLocal26 = ((int(*)(UNIT_inA1AD0*, const char*, int))UnitGetClassEx)(pLocal25, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x5CE) == 59 ? true : false;
            unsigned char nLocal27 = ((int(*)(void*))UnitIsInTown)(((UNIT_inA1AD0*)pArg2)) ? true : false;
            if (nLocal26 && nLocal27 && ((bool(*)(void*, void*))sub_00000001404A0540)(((UNIT_inA1AD0*)pArg2), pLocal25))
            {
                unsigned char nLocal28 = ((int(*)(void*))UnitIsInTown)(pLocal25) ? true : false;
                if (nLocal28)
                {
                    ((int(*)(int, UNIT_inA1AD0*, Object_1404A3D30_inA1AD0*, int))sub_00000001404A1AD0)(7, ((UNIT_inA1AD0*)pArg2), nullptr, 0);
                    ((void(*)(void*))sub_00000001404A1230)(((UNIT_inA1AD0*)pArg2));
                    sub_000000014036A520(nLocal17);
                    return 1;
                }
                else
                {
                    UNITSND_PlayPlayerSpeech(((UNIT_inA1AD0*)pArg2), 25);
                    return 0;
                }
            }
        }
        UNITMODE_InteractWithUnit((unsigned short)nLocal16, nLocal17);
        return 1;
    case 25:
        ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), 13);
        ((float(*)(void*, unsigned short, unsigned short, int, int, int))sub_000000014049CF60)(((UNIT_inA1AD0*)pArg2), (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n00, (unsigned short)((Object_1404A3D30_inA1AD0*)pArg3)->n08, 0, 0, 0);
        return 1;
    case 30:
        ((int(*)(void*, unsigned int))sub_000000014049AF80)(((UNIT_inA1AD0*)pArg2), ((Object_1404A3D30_inA1AD0*)pArg3)->n00);
        return 1;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x5F4), 0));
        ((bool(*)(void*, int))sub_000000014049CD50)(((UNIT_inA1AD0*)pArg2), nLocal11);
        return 1;
    }
}

// 0x00000001404A2A70
bool sub_00000001404A2A70(UNIT* pArg1, unsigned int* pArg2, UNIT* pArg3, int* pArg4, int* pArg5)
{
    bool bLocal1 = false;
    *pArg2 = UnitGetMode((UNIT const*)pArg1);
    pArg3 = UnitGetEnemy(pArg1);
    *pArg4 = 0;
    *pArg5 = 0;
    sub_0000000140704960(pArg1, pArg4, pArg5);
    switch ((int)*pArg2)
    {
    case 2:
    case 3:
    case 6:
        bLocal1 = PATH_GetType((Object_1409E96E0*)UnitGetPath(pArg1)) != 17;
    }
    return bLocal1;
}

// 0x00000001404A2B40
void sub_00000001404A2B40(void* pArg1, int nArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    Object_1404A2B40 tLocal1;
    memset(&tLocal1, 0, 56);
    if (pArg3)
    {
        tLocal1.n00 = UnitGetType(pArg3);
        tLocal1.n08 = UnitGetIdEx(pArg3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 0xE00);
        int nLocal2 = nArg2 == 3 ? 24 : 0;
        sub_00000001404A1AD0(nLocal2, (UNIT*)pArg1, (Object_1404A3D30*)(&tLocal1), 0);
        return;
    }
    tLocal1.n00 = nArg4;
    tLocal1.n08 = nArg5;
    int nLocal3 = nArg2 == 3 ? 23 : 1;
    sub_00000001404A1AD0(nLocal3, (UNIT*)pArg1, (Object_1404A3D30*)(&tLocal1), 0);
}

// 0x00000001404A2C60
void sub_00000001404A2C60(void* pArg1, void* pArg2, unsigned int nArg3, int nArg4)
{
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    void* pLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    unsigned char nLocal5 = (unsigned char)sub_00000001404A2A70((UNIT*)pArg1, &nLocal1, (UNIT*)pLocal2, &nLocal3, &nLocal4);
    void* pLocal6 = UnitGetPath((UNIT*)pArg1);
    ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A65690)((D2DynamicPathStrc*)pLocal6, pArg1, pArg2, nArg3, nArg4);
    if (nLocal5)
    {
        sub_00000001404A2B40(pArg1, nLocal1, (UNIT*)pLocal2, nLocal3, nLocal4);
    }
}

// 0x00000001404A2D50
static void sub_00000001404A2D50(void* pArg1)
{
    if (!UnitGetControl(UnitGetControlIndex()))
        return;
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal1)
        return;
    void** pLocal2;
    unsigned int nLocal3;
    RoomGetClientRooms(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal2[(unsigned long long)nLocal4]);
        while (pLocal5)
        {
            if (UnitGetType(pLocal5) == 1 && StatsGetState(pLocal5, 63))
                sub_000000014053CA60(pLocal5, 0);
            pLocal5 = sub_00000001409F4150(pLocal5);
        }
    }
}

// 0x00000001404A2E70
void sub_00000001404A2E70(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
        return;
    D2GfxLightStrc* pLocal1 = UNITS_GetLight((UNIT const*)pArg1);
    if (!pLocal1)
        return;
    int nLocal2 = 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!UnitGetType(pArg1))
        nLocal2 = ((Object_1404A2E70*)((void*)sub_000000014038E4C0(nLocal3, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 142))))->n4E;
    else
    {
        Object_1404A2E70_1* pLocal4 = (Object_1404A2E70_1*)((void*)sub_00000001403A83B0(nLocal3, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 146)));
        if (!pLocal4)
            return;
        nLocal2 = sub_0000000140ADB9C0(pArg1);
        if (nLocal2 < pLocal4->n11E)
            nLocal2 = pLocal4->n11E;
    }
    nLocal2 += nArg2;
    nLocal2 = nLocal2 > 0 ? nLocal2 : 0;
    DLIGHTMAP_ResetLightSize(pLocal1, nLocal2);
}

// 0x00000001404A2FD0
void sub_00000001404A2FD0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
        return;
    D2GfxLightStrc* pLocal1 = UNITS_GetLight((UNIT const*)pArg1);
    if (!pLocal1)
        return;
    unsigned char nLocal2 = 255;
    unsigned char nLocal3 = 255;
    unsigned char nLocal4 = 255;
    if (nArg2 != 0)
    {
        nLocal2 = (unsigned char)(nArg2 >> 16 & 0xFF);
        nLocal3 = (unsigned char)(nArg2 >> 8 & 0xFF);
        nLocal4 = (unsigned char)(nArg2 & 0xFF);
    }
    sub_0000000140469030(pLocal1, nLocal2, nLocal3, nLocal4);
}

// 0x00000001404A3090
void sub_00000001404A3090(void* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (!pArg2)
        return;
    int nLocal1 = (unsigned int)nArg4 >> 16 & 0xFFFF;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    switch (nLocal1)
    {
    case 89:
        sub_00000001404A2E70(pArg2, nArg6);
        break;
    case 90:
        sub_00000001404A2FD0(pArg2, nArg6);
        break;
    case 97:
    case 107:
        if (!UnitGetType(pArg2))
        {
            int nLocal3 = (unsigned short)(nArg4 & 0xFFFF);
            Object_1409D5AE0* pLocal4 = (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, nLocal3, -1);
            D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal3);
            if (nArg6 == 0)
            {
                if (pLocal4 && SkillsGetLevel(pArg2, pLocal4, 0, 0) <= 0)
                {
                    int nLocal6 = pLocal5->nCharClass == UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 233) ? StatsGetCurrentStat(pArg2, 107, (unsigned short)nLocal3) : 0;
                    int nLocal7 = StatsGetCurrentStat(pArg2, 97, (unsigned short)nLocal3);
                    if (nLocal6 + nLocal7 <= 0)
                        sub_00000001409D4AC0(pArg2, nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 240);
                }
            }
            else if (!pLocal4 && (nLocal1 == 97 || pLocal5 && pLocal5->nCharClass == UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 246)))
                SKILLS_AssignSkill(pArg2, nLocal3, 0, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 248);
        }
        break;
    case 204:
        if (!UnitGetType(pArg2))
        {
            D2DataTablesStrc* pLocal8 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal2);
            int nLocal9 = (unsigned short)(nArg4 & 0xFFFF);
            int nLocal10 = nLocal9 >> pLocal8->nShiftedStuff;
            int nLocal11 = nLocal9 & pLocal8->nStuff;
            if (!pArg3)
                break;
            int nLocal12 = UnitGetIdEx(pArg3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 264);
            nArg6 = StatsGetCurrentStat(pArg3, nLocal1, (unsigned short)nLocal9);
            int nLocal13 = nArg6 & 0xFF;
            if (nLocal13 > 0 && (void*)sub_0000000140913120(pArg3, nullptr) == (void*)pArg2)
                sub_00000001409D4E60(pArg2, nLocal12, nLocal10, nLocal11, nLocal13, 0);
            else
                sub_00000001409D4E60(pArg2, nLocal12, nLocal10, nLocal11, 0, 1);
        }
        break;
    case 203:
    case 209:
        if (!UnitTestFlagEx(pArg2, 0x80000000))
            UNITS_SetFlag(pArg2, 0x200000, 1);
    }
}

// 0x00000001404A3520
static void sub_00000001404A3520(void* pArg1)
{
    int nLocal1 = UnitGetGameX((UNIT*)pArg1);
    int nLocal2 = UnitGetGameY((UNIT*)pArg1);
    void* pLocal3 = UnitGetRoom((UNIT*)pArg1);
    sub_000000014090D630(pLocal3, nLocal1, nLocal2, UNITS_IsCurrentRoomInvalid((UNIT*)pArg1));
}

// 0x00000001404A3580
static void PLAYER_UpdateRoomState(void* pArg1)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
    unsigned int nLocal3 = UnitGetPortalFlags((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    nLocal3 |= sub_000000014090D280(nLocal4, nLocal2);
    UnitSetPortalFlags((UNIT*)pArg1, nLocal3);
    void* pLocal5 = UnitGetRoom((UNIT*)pArg1);
    void* pLocal6 = PATH_GetNextRoom((D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg1));
    void* pLocal7 = gpGlobal_007A0634;
    sub_000000014090C1E0((Object_14090C1E0_2*)pLocal7, (Object_14090C1E0*)pLocal6, (Object_14090C1E0_1*)pLocal5);
    int nLocal8;
    if (DungeonTestRoomTown((Room*)pLocal1))
    {
        nLocal8 = 1;
    }
    else
    {
        nLocal8 = 0;
    }
    if (g_0000000149D5E170 != nLocal8 && !nLocal8)
    {
        sub_00000001404B9730((UNIT*)pArg1);
    }
    g_0000000149D5E170 = nLocal8;
    sub_0000000140491E30(sub_000000014090BDD0((Object_14090BDD0*)pLocal1));
    sub_000000014057C200((ROOM*)pLocal1);
    sub_00000001404E9640((void(*)())pLocal1);
}

// 0x00000001404A36C0
static void sub_00000001404A36C0(UNIT* pArg1)
{
    if (pArg1 != UnitGetControl(UnitGetControlIndex()))
        return;
    if (!StatsGetCurrentStat(pArg1, 10, 0))
    {
        sub_0000000140368220(1);
        Object_1404A36C0 tLocal1;
        memset(&tLocal1, 0, 56);
        D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
        UNIT* pLocal3 = UnitGetEnemy(pArg1);
        if (PATH_GetTargetUnit(pLocal2))
        {
            tLocal1.n00 = UnitGetType(pLocal3);
            tLocal1.n08 = UnitGetIdEx(pLocal3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 522);
            sub_00000001404A1AD0(0, pArg1, (Object_1404A3D30*)(&tLocal1), 0);
            return;
        }
        tLocal1.n00 = sub_00000001409E9060(pLocal2);
        tLocal1.n08 = sub_00000001409E9090(pLocal2);
        sub_00000001404A1AD0(1, pArg1, (Object_1404A3D30*)(&tLocal1), 0);
    }
}

// 0x00000001404A37F0
static void PLAYER_PlaceOnFreeCoords(void* pArg1)
{
    switch (UnitGetMode((UNIT const*)pArg1))
    {
    case 1:
    case 5:
        break;
    default:
        return;
    }
    Group_1404A37F0_1 tGroup1;
    tGroup1.nLocal1 = UnitGetGameX((UNIT*)pArg1);
    tGroup1.nLocal2 = UnitGetGameY((UNIT*)pArg1);
    void* pLocal3 = UnitGetRoom((UNIT*)pArg1);
    int nLocal4 = 0xC01;
    if (!pLocal3)
    {
        return;
    }
    if (sub_0000000140A35740(pLocal3, tGroup1.nLocal1, tGroup1.nLocal2, PATH_GetUnitCollisionPattern((UNIT*)pArg1), nLocal4))
    {
        COLLISION_FindFreeSpotWithStep((ROOM*)pLocal3, (D2CoordStrc*)(&tGroup1.nLocal1), GetCachedSizeX((UNIT*)pArg1), nLocal4, 1);
        sub_000000014039E770(pArg1, tGroup1.nLocal1, tGroup1.nLocal2, 0);
    }
}

// 0x00000001404A38E0
void sub_00000001404A38E0(UNIT* pArg1, void* pArg2)
{
    if (pArg1->dwAnimMode == 19)
    {
        Object_1404A38E0_1 tLocal1;
        memset(&tLocal1, 0, 56);
        tLocal1.n00 = UnitGetGameX(pArg1);
        tLocal1.n08 = UnitGetGameY(pArg1);
        sub_0000000140A658C0((D2DynamicPathStrc*)pArg2);
        PATH_ResetToPreviousType((D2DynamicPathStrc*)pArg2);
        sub_00000001404A1AD0(6, pArg1, (Object_1404A3D30*)(&tLocal1), 1);
        return;
    }
    if (sub_000000014049F2D0(pArg1) == ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(0)))
    {
        sub_00000001404A1AD0(7, pArg1, 0, 1);
        if ((void*)pArg1 == UnitGetControl(UnitGetControlIndex()))
        {
            sub_00000001404A1230(pArg1);
        }
        return;
    }
    sub_00000001404AC0E0(pArg1, 1);
}

// 0x00000001404A3A20
static void PLAYER_ReleaseRoomLight(void* pArg1)
{
    void* pLocal1 = SKILLS_SwapSkillListLight(pArg1, nullptr);
    if (pLocal1)
        DLIGHTMAP_ReleaseLight(pLocal1);
}

// 0x00000001404A3A60
static void PLAYER_ResetPlayerState(void* pArg1)
{
    sub_000000014064FF30();
    sub_00000001409E8340((UNIT*)pArg1, 0);
    CUNIT_MarkUnitDead((UNIT*)pArg1);
    UNITS_SetUnitFlag04((UNIT*)pArg1, 0);
    if (!StatsGetState((UNIT*)pArg1, 7))
    {
        sub_00000001409F4720((UNIT*)pArg1, 0);
    }
    sub_000000014053A170(pArg1);
    GFX_FillGfxEntries(pArg1, 0);
    STATLIST_SetUnitStat((UNIT*)pArg1, 6, 0, 0);
}

// 0x00000001404A3AF0
static void PLAYER_RequestSkillString(void* pArg1, int nArg2)
{
    (void)((unsigned long long)(long long)nArg2 < 10 || (_wassert((wchar_t const*)L"sizeof(sgSndTbl) / sizeof(ESRVSOUND) > eStatus", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 941), 0));
    unsigned short nLocal1 = g_0000000149956D68[nArg2].n00;
    if (nLocal1)
        UNITSND_PlayPlayerSpeech(pArg1, nLocal1);
}

// 0x00000001404A3B60
static int PLAYER_CheckSkillUse(UNIT* pArg1, void** pArg2, int* pArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 955), 0));
    (void)(pArg2 || (_wassert((wchar_t const*)L"phSkill", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 956), 0));
    if (pArg1 != UnitGetControl(UnitGetControlIndex()))
        return 1;
    if (!pArg2 || !*pArg2)
        return 0;
    int nLocal1 = sub_000000014070C7A0(pArg1, *pArg2);
    if (pArg3)
        *pArg3 = nLocal1;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(*pArg2);
    if (!pLocal2)
        return 0;
    switch (nLocal1)
    {
    case 1:
    case 2:
    case 4:
        if (((unsigned char*)&pLocal2->anFlags)[3] & gdwBitMasks[4])
        {
            *pArg2 = SKILLS_GetHighestLevelSkillFromUnitAndId(pArg1, 0, 0);
            nLocal1 = sub_000000014070C7A0(pArg1, *pArg2);
        }
    }
    if (nLocal1 == 5)
        return 1;
    if (nLocal1 != 0)
    {
        PLAYER_RequestSkillString(pArg1, nLocal1);
        return 0;
    }
    return 1;
}

// 0x00000001404A3CF0
static int PLAYER_CheckCommandSkill(Object_1404A3CF0* pArg1, void* pArg2)
{
    return PLAYER_CheckSkillUse((UNIT*)(pArg1->p08), (void**)(&pArg1->n28), (int*)pArg2);
}

// 0x00000001404A3D30
static int PLAYER_RefreshSkillRef(void* pArg1, Object_1404A3D30* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001409D4A50(pArg1, pArg2->n00, pArg2->n08);
    if (pLocal1)
    {
        if (!PLAYER_CheckSkillUse((UNIT*)pArg1, (void**)(&pLocal1), (int*)pArg3))
            return 0;
        int nLocal2 = pArg2->n00;
        pArg2->n00 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x408);
        if (pArg2->n00 != nLocal2)
        {
            pArg2->n08 = -1;
            pArg2->n20 = SkillsGetLevel((UNIT*)pArg1, pLocal1, 1, 0);
        }
    }
    return 1;
}

// 0x00000001404A3E00
static int PLAYER_ReleaseUsedSkill(UNIT* pArg1, int nArg2)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (pLocal1)
    {
        int nLocal2 = SKILLS_GetFlags(pLocal1);
        if (sub_000000014039D190(pArg1))
        {
            nLocal2 |= 0x8000;
            LogWrite((char const*)"\"Player.cpp\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x427, (char const*)"sHandlePrevMode, mode was interrupted on the server, try to cleanup current skill.");
        }
        if (nLocal2 & 1)
            nLocal2 |= 2;
        sub_00000001409D5F20(pLocal1, nLocal2);
        if (nLocal2 & 0x8000)
            sub_0000000140703460(pArg1);
        bool bLocal3 = (unsigned int)(nLocal2 & 1) > 0;
        bool bLocal4 = nArg2 == 0 && !sub_00000001409F44C0(pArg1);
        if (bLocal3 || bLocal4)
            return SKILLS_DoUsedSkill(pArg1);
    }
}

// 0x00000001404A3F70
static bool sub_00000001404A3F70(void* pArg1)
{
    if (!pArg1)
        return false;
    int nLocal1 = sub_00000001409D54B0(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x603);
    return nLocal1 == 107 || nLocal1 == 151;
}

// 0x00000001404A3FE0
static void PLAYER_SendCommand(Object_1404A3FE0* pArg1, int nArg2)
{
    if (!UISystem::GetRenderingToHD() && !sub_0000000140336790() && sub_0000000140536CA0() > INV_GetScreenHeightMinusPanel())
        return;
    void* pLocal1 = pArg1->p08;
    int nLocal2 = 0;
    if (pLocal1 && !sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x616))
    {
        void* pLocal3 = nullptr;
        if (pArg1->n00 & 1)
            pLocal3 = UNITS_GetLeftSkill(pLocal1);
        if (pArg1->n00 & 2)
            pLocal3 = UNITS_GetRightSkill(pLocal1);
        nLocal2 = pLocal3 && !sub_00000001409D54B0(pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x622) ? 0 : 1;
    }
    if (nArg2 == 1)
    {
        int nLocal4 = 0;
        int nLocal5;
        int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
        if (nLocal2 != 0)
        {
            if (pArg1->n00 & 0x20)
            {
                int nLocal7 = 45;
                int nLocal8;
                nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal8, &nLocal7));
            }
            else
            {
                int nLocal9 = 18;
                int nLocal10;
                nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
            }
        }
        else
        {
            if (pArg1->n00 & 1)
            {
                bool bLocal11 = sub_00000001404A3F70(UNITS_GetLeftSkill(pArg1->p08));
                if (pArg1->n00 & 0x20)
                {
                    int nLocal12;
                    if (bLocal11)
                    {
                        int nLocal13 = 10;
                        int nLocal14;
                        nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal14, &nLocal13));
                    }
                    else
                    {
                        int nLocal15 = 7;
                        int nLocal16;
                        nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal16, &nLocal15));
                    }
                    nLocal6 = nLocal12;
                }
                else
                {
                    int nLocal17;
                    if (bLocal11)
                    {
                        int nLocal18 = 9;
                        int nLocal19;
                        nLocal17 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal19, &nLocal18));
                    }
                    else
                    {
                        int nLocal20 = 6;
                        int nLocal21;
                        nLocal17 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal21, &nLocal20));
                    }
                    nLocal6 = nLocal17;
                }
            }
            if (pArg1->n00 & 2)
            {
                bool bLocal22 = sub_00000001404A3F70(UNITS_GetRightSkill(pArg1->p08));
                if (pArg1->n00 & 0x20)
                {
                    int nLocal23;
                    if (bLocal22)
                    {
                        int nLocal24 = 17;
                        int nLocal25;
                        nLocal23 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal25, &nLocal24));
                    }
                    else
                    {
                        int nLocal26 = 14;
                        int nLocal27;
                        nLocal23 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal27, &nLocal26));
                    }
                    nLocal6 = nLocal23;
                }
                else
                {
                    int nLocal28;
                    if (bLocal22)
                    {
                        int nLocal29 = 16;
                        int nLocal30;
                        nLocal28 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal30, &nLocal29));
                    }
                    else
                    {
                        int nLocal31 = 13;
                        int nLocal32;
                        nLocal28 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal32, &nLocal31));
                    }
                    nLocal6 = nLocal28;
                }
            }
        }
        int nLocal33 = 0;
        int nLocal34;
        if (nLocal6 != sub_0000000140381860((int*)sub_00000001403837F0(&nLocal34, &nLocal33)))
        {
            int nLocal35 = UnitGetType(pArg1->p10);
            int nLocal36 = UnitGetIdEx(pArg1->p10, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"), 0x653);
            UNITMODE_DoUnitAction(nLocal6, pArg1->p08, nLocal35, nLocal36);
        }
        return;
    }
    int nLocal37 = 0;
    int nLocal38;
    int nLocal39 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal38, &nLocal37));
    if (nLocal2 != 0)
    {
        int nLocal40 = 11;
        int nLocal41;
        nLocal39 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal41, &nLocal40));
    }
    else
    {
        if (pArg1->n00 & 1)
        {
            int nLocal42;
            if (sub_00000001404A3F70(UNITS_GetLeftSkill(pArg1->p08)))
            {
                int nLocal43 = 8;
                int nLocal44;
                nLocal42 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal44, &nLocal43));
            }
            else
            {
                int nLocal45 = 5;
                int nLocal46;
                nLocal42 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal46, &nLocal45));
            }
            nLocal39 = nLocal42;
        }
        if (pArg1->n00 & 2)
        {
            int nLocal47;
            if (sub_00000001404A3F70(UNITS_GetRightSkill(pArg1->p08)))
            {
                int nLocal48 = 15;
                int nLocal49;
                nLocal47 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal49, &nLocal48));
            }
            else
            {
                int nLocal50 = 12;
                int nLocal51;
                nLocal47 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal51, &nLocal50));
            }
            nLocal39 = nLocal47;
        }
    }
    int nLocal52 = 0;
    int nLocal53;
    if (nLocal39 != sub_0000000140381860((int*)sub_00000001403837F0(&nLocal53, &nLocal52)))
        UNITMODE_DoUnitAction(nLocal39, pArg1->p08, pArg1->n18, pArg1->n1C);
}

// 0x00000001404A4650
static int PLAYER_WalkTo(int nArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg2);
    if (PATH_GetType((Object_1409E96E0*)pLocal1) != 17)
    {
        PATH_SetTargetPos(pLocal1, nArg3, nArg4);
        if (PATH_CalculatePath(pLocal1, pArg2, 0, 1))
        {
            nArg3 = sub_00000001409E90C0(pLocal1);
            nArg4 = sub_00000001409E9110(pLocal1);
        }
    }
    UNITMODE_DoUnitAction(nArg1, pArg2, nArg3, nArg4);
    return 1;
}

// 0x00000001404A4700
static void PLAYER_OperateObject(Object_1404A4700* pArg1, int nArg2)
{
    UNIT* pLocal1 = (UNIT*)UnitGetFromId(nArg2, 2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hObject", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x691), 0));
    if (!pLocal1)
        return;
    int nLocal2 = UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x697);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    (void)(sub_0000000140A82780(nLocal3, (unsigned int)nLocal2) || (_wassert((wchar_t const*)L"DataTablesGetObjectDataByIndex(UnitGetGameVersion(hObject), UnitGetClass(hObject))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x697), 0));
    int nLocal4 = 1;
    if (UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x69A) == 59 && StatsGetState(UnitGetControl(UnitGetControlIndex()), 102))
        nLocal4 = 0;
    int nLocal5 = UnitGetGameY(pArg1->p10);
    int nLocal6 = UnitGetGameX(pArg1->p10);
    UNIT* pLocal7 = pArg1->p08;
    int nLocal8 = pArg1->n20;
    PLAYER_WalkTo(nLocal8, pLocal7, nLocal6, nLocal5);
    sub_0000000140368290(1);
    if (nLocal4 != 0)
    {
        if (!sub_00000001409FF940(pArg1->p08, pArg1->p10) || UNITS_TestCollisionBetweenInteractingUnits(pArg1->p08, pArg1->p10, 0x804))
        {
            UNIT* pLocal9 = pArg1->p08;
            int nLocal10 = 65;
            int nLocal11;
            int nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal11, &nLocal10));
            PLAYER_SetPlayerMode(nLocal12, pLocal9, 2, nArg2, 0);
            return;
        }
        UNIT* pLocal13 = pArg1->p08;
        int nLocal14 = 65;
        int nLocal15;
        int nLocal16 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal15, &nLocal14));
        UNITMODE_DoUnitAction(nLocal16, pLocal13, 2, nArg2);
    }
}

// 0x00000001404A4970
static void PLAYER_InteractWithTarget(Object_1404A4970* pArg1, int nArg2)
{
    sub_000000014036B9E0();
    if ((unsigned int)sub_00000001409A2640(pArg1->p10, pArg1->p08) > 2 || UNITS_TestCollisionBetweenInteractingUnits((UNIT*)(pArg1->p10), (UNIT*)(pArg1->p08), 0x804))
    {
        UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, 0, nArg2);
        sub_0000000140368290(1);
        UNIT* pLocal1 = pArg1->p08;
        int nLocal2;
        if (StatsGetState(pArg1->p08, 7))
        {
            int nLocal3 = 19;
            int nLocal4;
            nLocal2 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
        }
        else
        {
            int nLocal5 = 43;
            int nLocal6;
            nLocal2 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal6, &nLocal5));
        }
        PLAYER_SetPlayerMode(nLocal2, pLocal1, 0, nArg2, 0);
        return;
    }
    UNIT* pLocal7 = pArg1->p08;
    int nLocal8;
    if (StatsGetState(pArg1->p08, 7))
    {
        int nLocal9 = 19;
        int nLocal10;
        nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    }
    else
    {
        int nLocal11 = 43;
        int nLocal12;
        nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal12, &nLocal11));
    }
    UNITMODE_DoUnitAction(nLocal8, pLocal7, 0, nArg2);
}

// 0x00000001404A4B30
static void PLAYER_ApproachForAura(Object_1404A4B30* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    (void)(pArg1->p10 || (_wassert((wchar_t const*)L"ptMouse->hSelected", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x708), 0));
    (void)(pArg1->p08 || (_wassert((wchar_t const*)L"ptMouse->hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x709), 0));
    if (pArg1->n00 & 0x20)
    {
        PLAYER_SendCommand((Object_1404A3FE0*)pArg1, 1);
        return;
    }
    if (PLAYER_IsInAuraRange(pArg1->p28, pArg1->p10, (int*)(&nLocal1), (int*)(&nLocal2)))
    {
        PLAYER_SendCommand((Object_1404A3FE0*)pArg1, 1);
        return;
    }
    int nLocal3 = nLocal2 - nLocal1;
    (void)(nLocal3 > 0 || (_wassert((wchar_t const*)L"nDR > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x71B), 0));
    (void)(nLocal2 != 0 || (_wassert((wchar_t const*)L"nDist", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x71C), 0));
    int nLocal4 = UnitGetGameX(pArg1->p08);
    int nLocal5 = UnitGetGameY(pArg1->p08);
    int nLocal6 = UnitGetGameX(pArg1->p10) - nLocal4;
    int nLocal7 = UnitGetGameY(pArg1->p10) - nLocal5;
    nLocal6 = nLocal6 * nLocal3 / nLocal2;
    nLocal7 = nLocal7 * nLocal3 / nLocal2;
    PLAYER_WalkTo(pArg1->n20, pArg1->p08, nLocal4 + nLocal6, nLocal5 + nLocal7);
    sub_0000000140368290(1);
    if (pArg1->n00 & 1)
    {
        UNIT* pLocal8 = pArg1->p08;
        int nLocal9 = 6;
        int nLocal10;
        int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
        PLAYER_SetPlayerMode(nLocal11, pLocal8, nArg2, nArg3, 0);
    }
    if (pArg1->n00 & 2)
    {
        UNIT* pLocal12 = pArg1->p08;
        int nLocal13 = 13;
        int nLocal14;
        int nLocal15 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal14, &nLocal13));
        PLAYER_SetPlayerMode(nLocal15, pLocal12, nArg2, nArg3, 0);
    }
}

// 0x00000001404A4E30
static void PLAYER_UseSkillOnTarget(Object_1404A3CF0* pArg1, int nArg2, int nArg3)
{
    if (!PLAYER_CheckCommandSkill((Object_1404A3CF0*)((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1), nullptr))
        return;
    int nLocal1 = SKILLS_GetSkillRange((UNIT*)(((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p08), ((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p28);
    void* pLocal2 = UnitGetFromId(nArg3, nArg2);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x742), 0));
    if (!pLocal2)
        return;
    D2SkillsTxt* pLocal3 = nullptr;
    if (((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p28)
        pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p28);
    if (pLocal3 && pLocal3->wSrvDoFunc == 76)
    {
        sub_00000001404A4E10(((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1));
        return;
    }
    int nLocal4 = sub_00000001409F6A00(((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p08, pLocal2);
    if (UNITS_IsInMeleeRange(((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p08, ((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p10, nLocal4, nullptr))
    {
        PLAYER_SendCommand((Object_1404A3FE0*)((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1), 1);
        return;
    }
    if (pLocal3 && pLocal3->wSrvDoFunc == 19)
    {
        PLAYER_ApproachForAura((Object_1404A4B30*)((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1), nArg2, nArg3);
        return;
    }
    switch (nLocal1)
    {
    case 1:
    case 4:
        if (!(((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->n00 & 0x20))
        {
            UNITMODE_DoUnitAction(((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->n24, ((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p08, nArg2, nArg3);
            sub_0000000140368290(1);
            if (((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->n00 & 1)
            {
                UNIT* pLocal5 = ((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p08;
                int nLocal6 = 6;
                int nLocal7;
                int nLocal8 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
                PLAYER_SetPlayerMode(nLocal8, pLocal5, nArg2, nArg3, 0);
            }
            if (((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->n00 & 2)
            {
                UNIT* pLocal9 = ((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1)->p08;
                int nLocal10 = 13;
                int nLocal11;
                int nLocal12 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal11, &nLocal10));
                PLAYER_SetPlayerMode(nLocal12, pLocal9, nArg2, nArg3, 0);
            }
        }
        else
            PLAYER_SendCommand((Object_1404A3FE0*)((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1), 0);
        break;
    default:
        PLAYER_SendCommand((Object_1404A3FE0*)((Object_1404A3CF0_PLAYER_UseSkillOnTarget*)pArg1), 1);
    }
}

// 0x00000001404A5120
static int PLAYER_IsPendingMode(int nArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!sub_00000001404A04A0(sub_000000014049F2D0(pLocal1)))
        return 0;
    int nLocal2 = sub_000000014049F3C0(pLocal1);
    int nLocal3 = sub_000000014049F4B0(pLocal1);
    if (nLocal2 == nArg1 && nLocal3 == nArg2)
        return 1;
    return 0;
}

// 0x00000001404A51A0
static void PLAYER_InteractWithUnit(Object_1404A51A0* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1->p10);
    int nLocal17;
    switch (UnitGetType((UNIT*)pArg1->p10))
    {
    case 2:
    {
        if (pArg1->n00 & 8)
        {
            return;
        }
        void* pLocal3 = sub_0000000140A82780(nLocal2, UnitGetClassEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x80C));
        int nLocal4 = 1;
        if (UnitGetClassEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x80E) == 59 && StatsGetState((UNIT*)pLocal1, 102))
        {
            nLocal4 = 0;
        }
        if (!sub_00000001409FF940((UNIT*)pArg1->p08, (UNIT*)pArg1->p10) || UNITS_TestCollisionBetweenInteractingUnits((UNIT*)pArg1->p08, (UNIT*)pArg1->p10, 0x804))
        {
            if (PLAYER_IsPendingMode(nArg2, nArg3))
            {
                return;
            }
            int nLocal5 = UnitGetGameY((UNIT*)pArg1->p10);
            int nLocal6 = UnitGetGameX((UNIT*)pArg1->p10);
            void* pLocal7 = pArg1->p08;
            int nLocal8 = pArg1->n20;
            PLAYER_WalkTo(nLocal8, (UNIT*)pLocal7, nLocal6, nLocal5);
            sub_0000000140368290(1);
            if (nLocal4)
            {
                void* pLocal9 = pArg1->p08;
                int nLocal10 = 65;
                    int nLocal12;
                int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal12), &nLocal10));
                PLAYER_SetPlayerMode(nLocal11, (UNIT*)pLocal9, nArg2, nArg3, 0);
                sub_000000014036B9E0();
            }
        }
        else
        {
            if (nLocal4)
            {
                void* pLocal13 = pArg1->p08;
                int nLocal14 = 65;
                    int nLocal16;
                int nLocal15 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal16), &nLocal14));
                UNITMODE_DoUnitAction(nLocal15, pLocal13, nArg2, nArg3);
                sub_000000014036B9E0();
            }
        }
        return;
    }
    case 4:
    {
        if (pArg1->n00 & 8)
        {
            return;
        }
        nLocal17 = 4;
        bool nLocal18 = sub_00000001409A2640((UNIT*)pArg1->p10, (UNIT*)pArg1->p08) > nLocal17 || UNITS_TestCollisionBetweenInteractingUnits((UNIT*)pArg1->p08, (UNIT*)pArg1->p10, 0x804);
            int nLocal19;
        if (sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && sub_00000001405EFB30(sub_00000001403A8960((Object_1403A8960*)sub_000000014051D4C0())) == UnitGetFromId(nArg3, nArg2))
        {
            nLocal19 = 1;
        }
        else
        {
            nLocal19 = 0;
        }
        unsigned char nLocal20 = *(unsigned char*)((char*)&nLocal19 + 0);
        if (nLocal18 && !nLocal20)
        {
            if (PLAYER_IsPendingMode(nArg2, nArg3))
            {
                return;
            }
            UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
            sub_0000000140368290(1);
            void* pLocal21 = pArg1->p08;
            int nLocal22 = 22;
                int nLocal24;
            int nLocal23 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal24), &nLocal22));
            PLAYER_SetPlayerMode(nLocal23, (UNIT*)pLocal21, nArg2, nArg3, 0);
            sub_000000014036B9E0();
        }
        else
        {
            void* pLocal25 = pArg1->p08;
            int nLocal26 = 22;
                int nLocal28;
            int nLocal27 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal28), &nLocal26));
            UNITMODE_DoUnitAction(nLocal27, pLocal25, nArg2, nArg3);
            if (!nLocal20)
            {
                sub_000000014036B9E0();
            }
        }
        return;
    }
    case 0:
    {
        nLocal17 = 4;
        if (sub_00000001409A2640((UNIT*)pArg1->p10, (UNIT*)pArg1->p08) > nLocal17 || UNITS_TestCollisionBetweenInteractingUnits((UNIT*)pArg1->p08, (UNIT*)pArg1->p10, 0x804))
        {
            UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
            sub_0000000140368290(1);
            void* pLocal29 = pArg1->p08;
                int nLocal31;
            if (StatsGetState((UNIT*)(pArg1->p08), 7))
            {
                int nLocal30 = 19;
                    int nLocal32;
                nLocal31 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal32), &nLocal30));
            }
            else
            {
                int nLocal33 = 43;
                    int nLocal34;
                nLocal31 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal34), &nLocal33));
            }
            PLAYER_SetPlayerMode(nLocal31, (UNIT*)pLocal29, nArg2, nArg3, 0);
        }
        else
        {
            void* pLocal35 = pArg1->p08;
                int nLocal37;
            if (StatsGetState((UNIT*)(pArg1->p08), 7))
            {
                int nLocal36 = 19;
                    int nLocal38;
                nLocal37 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal38), &nLocal36));
            }
            else
            {
                int nLocal39 = 43;
                    int nLocal40;
                nLocal37 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal40), &nLocal39));
            }
            UNITMODE_DoUnitAction(nLocal37, pLocal35, nArg2, nArg3);
        }
        return;
    }
    case 5:
    {
        nLocal17 = 4;
        if ((unsigned int)sub_0000000140369110() >= (unsigned int)sub_0000000140369150())
        {
            if (sub_00000001409A2640((UNIT*)pArg1->p10, (UNIT*)pArg1->p08) > nLocal17)
            {
                UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
                sub_0000000140368290(1);
                void* pLocal41 = pArg1->p08;
                int nLocal42 = 64;
                    int nLocal44;
                int nLocal43 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal44), &nLocal42));
                PLAYER_SetPlayerMode(nLocal43, (UNIT*)pLocal41, nArg2, nArg3, 0);
            }
            else
            {
                void* pLocal45 = pArg1->p08;
                int nLocal46 = 64;
                    int nLocal48;
                int nLocal47 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal48), &nLocal46));
                UNITMODE_DoUnitAction(nLocal47, pLocal45, nArg2, nArg3);
            }
            sub_0000000140369170(sub_0000000140369110() + 500);
        }
        return;
    }
    case 1:
    {
        Object_1404A51A0_1* pLocal49 = (Object_1404A51A0_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, (short)UnitGetClassEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x877)));
        if (pLocal49 && pLocal49->a3C[1] & ((int*)gdwBitMasks)[1])
        {
            nLocal17 = 2;
        }
        else
        {
            nLocal17 = 5;
        }
        break;
    }
    default:
    {
        nLocal17 = 5;
    }
    }
    if (UnitGetType((UNIT*)pArg1->p10) == 1)
    {
        Object_1404A51A0_2* pLocal50 = (Object_1404A51A0_2*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, (short)UnitGetClassEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x886)));
        if (pLocal50 && pLocal50->a3C[1] & ((int*)gdwBitMasks)[1] && pLocal50->a3C[1] & ((int*)gdwBitMasks)[0])
        {
            sub_0000000140481EC0(77, UnitGetIdEx((UNIT*)pArg1->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x889));
        }
    }
    if (sub_00000001409A2640((UNIT*)pArg1->p10, (UNIT*)pArg1->p08) > nLocal17)
    {
        UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
        sub_0000000140368290(1);
        void* pLocal51 = pArg1->p08;
        int nLocal52 = 47;
        int nLocal54;
        int nLocal53 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal54), &nLocal52));
        PLAYER_SetPlayerMode(nLocal53, (UNIT*)pLocal51, nArg2, nArg3, 0);
        return;
    }
    UNITMODE_DoUnitAction(pArg1->n24, pArg1->p08, nArg2, nArg3);
    sub_0000000140368290(1);
    void* pLocal55 = pArg1->p08;
    int nLocal56 = 47;
    int nLocal58;
    int nLocal57 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal58), &nLocal56));
    UNITMODE_DoUnitAction(nLocal57, pLocal55, nArg2, nArg3);
}

// 0x00000001404A5CE0
static int PLAYER_PrepareCommand(Object_1404A5CE0* pArg1)
{
    bool bLocal1 = sub_0000000142A47E70(sub_00000001404528A0()) && pArg1->p10 && *pArg1->p10 == 4 && ITEMSGetType(pArg1->p10) == 4;
    if (!sub_0000000140336790() && !bLocal1 && sub_0000000140369A60())
        pArg1->n00 |= 32;
    if (pArg1->p28 && (pArg1->n00 & 2 || pArg1->n00 & 0x20 || pArg1->n00 & 0x400))
    {
        D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1->p28);
        if (!pLocal2)
            return 0;
        ROOM* pLocal3 = UnitGetRoom(pArg1->p08);
        if (!(((unsigned char*)&pLocal2->anFlags)[1] & gdwBitMasks[0]) && DungeonTestRoomTown((Room*)pLocal3))
        {
            UNITSND_PlayPlayerSpeech(pArg1->p08, 25);
            return 0;
        }
        else if (SKILLS_GetSkillRange((UNIT*)(pArg1->p08), pArg1->p28) != 1 && ((unsigned char*)&pLocal2->anFlags)[0] & gdwBitMasks[4])
            return 0;
    }
    if (pArg1->n00 & 0x40)
    {
        int nLocal4 = 3;
        int nLocal5;
        pArg1->n20 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
        int nLocal6 = 4;
        int nLocal7;
        pArg1->n24 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal7, &nLocal6));
    }
    else
    {
        int nLocal8 = 1;
        int nLocal9;
        pArg1->n20 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal9, &nLocal8));
        int nLocal10 = 2;
        int nLocal11;
        pArg1->n24 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal11, &nLocal10));
    }
    int nLocal12 = sub_000000014049F2D0(pArg1->p08);
    int nLocal13 = 0;
    int nLocal14;
    if (nLocal12 != sub_0000000140381860((int*)sub_00000001403837F0(&nLocal14, &nLocal13)) && !bLocal1)
    {
        if (sub_00000001404A04A0(nLocal12))
        {
            Object_1404A5CE0_2 tLocal15;
            int nLocal16;
            int nLocal17;
            if (tLocal15.p00 = (nLocal17 = sub_000000014049F3C0(pArg1->p08), (nLocal16 = sub_000000014049F4B0(pArg1->p08), UnitGetFromId(nLocal16, nLocal17))))
                sub_000000014049F190(pArg1->p08);
        }
        else
            sub_000000014049F190(pArg1->p08);
    }
    if (!pArg1->p28)
        return pArg1->n00 & 0x200 ? 1 : 0;
    int nLocal18 = pArg1->n00 & 0x20 ? 1 : 0;
    if (pArg1->n00 & 2 || pArg1->n00 & 0x400)
        nLocal18 = 1;
    pArg1->p10 = (int*)sub_0000000140489040(pArg1->n30, pArg1->p28, pArg1->p10, &pArg1->n18, &pArg1->n1C, pArg1->n00, nLocal18);
    if (sub_0000000140536D40() == 5)
        sub_0000000140403D60();
    return 1;
}

// 0x00000001404A6170
static void PLAYER_ResumeWalk(void* pArg1)
{
    UNIT* pLocal1 = ((Object_1404A6170*)pArg1)->p08;
    if (UnitGetType(pLocal1))
        return;
    sub_0000000140368220(0);
    if (!(unsigned char)sub_00000001403682B0())
        return;
    sub_0000000140368290(0);
    if (UnitGetEnemy(pLocal1))
        return;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6;
    switch ((int)UnitGetMode((UNIT const*)pLocal1))
    {
    case 2:
    case 6:
        nLocal5 = 1;
        nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal3, &nLocal5));
        break;
    case 3:
        nLocal4 = 3;
        nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal2, &nLocal4));
        break;
    default:
        return;
    }
    PLAYER_WalkTo(nLocal6, pLocal1, ((Object_1404A6170*)pArg1)->n18, ((Object_1404A6170*)pArg1)->n1C);
}

// 0x00000001404A6270
static int PLAYER_ClampTarget(UNIT* pArg1, Object_1404A6270* pArg2)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    int nLocal3 = pArg2->n18 - nLocal1;
    int nLocal4 = pArg2->n1C - nLocal2;
    if (sub_000000014041DF40(nLocal3) >= 256 || sub_000000014041DF40(nLocal4) >= 256)
        return 0;
    if (sub_000000014041DF40(nLocal3) < 1 && sub_000000014041DF40(nLocal4) < 1)
        return 0;
    int nLocal5 = sub_00000001404693D0(nLocal3, nLocal4);
    nLocal5 = nLocal5 > 1 ? nLocal5 : 1;
    int nLocal6 = 3;
    if (pArg2->n00 & 4 && pArg2->n00 & 0x40)
        nLocal6 = 5;
    else if (pArg2->n00 & 8)
    {
        if (pArg2->n00 & 0x40)
            nLocal6 = 5;
        else
            nLocal6 = 4;
    }
    else if (pArg2->n00 & 0x10)
        nLocal6 = 0;
    if (nLocal5 < nLocal6)
    {
        float fLocal7 = (float)nLocal6 / (float)nLocal5;
        nLocal3 = (int)((float)nLocal3 * fLocal7);
        nLocal4 = (int)((float)nLocal4 * fLocal7);
    }
    pArg2->n18 = nLocal1 + nLocal3;
    pArg2->n1C = nLocal2 + nLocal4;
    int nLocal8 = sub_0000000140369110();
    if (!UnitGetType(pArg1) && pArg2->n00 & 8)
    {
        switch ((int)UnitGetMode((UNIT const*)pArg1))
        {
        case 2:
        case 3:
        case 6:
            if ((unsigned int)(nLocal8 - g_0000000149D5E1C4) < 280)
                return 0;
        }
    }
    g_0000000149D5E1C4 = nLocal8;
    return 1;
}

// 0x00000001404A64A0
static int PLAYER_IsSkillFlagSet(unsigned char nArg1, void* pArg2)
{
    Object_1404A64A0 tLocal1;
    if (pArg2 && ((unsigned char*)&(tLocal1.p00 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x98A)))->anFlags)[1] & gdwBitMasks[0])
        return 1;
    return 0;
}

// 0x00000001404A6520
static void PLAYER_ExecuteCommand(Object_1404A6520* pArg1)
{
    if (!PLAYER_PrepareCommand((Object_1404A5CE0*)pArg1))
    {
        return;
    }
    void* pLocal1;
    int nLocal2;
    if (!sub_00000001404032B0(24) && (!sub_00000001404032B0(25) || (pLocal1 = UISystem::GetPropertyStore(), !sub_000000014040C970(pLocal1, (void*)0x5C084B9ABBD8DF60ULL))))
    {
        nLocal2 = 0;
    }
    else
    {
        nLocal2 = 1;
    }
    unsigned char nLocal3 = *(unsigned char*)((char*)&nLocal2 + 0);
    if (nLocal3 || sub_00000001404032B0(11))
    {
        void* pLocal4 = UISystem::GetPropertyStore();
        unsigned char nLocal5 = 0;
        sub_00000001404A9F60(pLocal4, (void*)0x5C084B9ABBD8DF60ULL, &nLocal5);
        sub_0000000140403640(0, 0);
    }
    void* pLocal6 = pArg1->p10;
    void* pLocal7 = pArg1->p08;
    int nLocal8 = pArg1->n00;
    int nLocal9 = 0;
    int nLocal10 = SKILLS_GetSkillRange((UNIT*)pArg1->p08, pArg1->p28);
    D2SkillsTxt* pLocal11 = 0;
    if (pArg1->p28)
    {
        pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1->p28);
        pLocal11 || (_wassert(L"ptSkill", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x9B3), 0);
        if (!pLocal11)
        {
            pLocal6 = 0;
        }
    }
    if (pLocal6 && pLocal11)
    {
        if (pArg1->n00 & 0x400 || (pArg1->n00 & 2 && nLocal10 != 1))
        {
            switch (UnitGetType((UNIT*)pLocal6))
            {
            case 2:
            case 4:
            {
                if (((unsigned char*)&pLocal11->anFlags)[3] & ((int*)gdwBitMasks)[3])
                {
                    nLocal9 = 1;
                    break;
                }
                pLocal6 = 0;
                break;
            }
            case 5:
            {
                pLocal6 = 0;
                nLocal8 |= 256;
            }
            }
        }
        if (pLocal6 && UnitGetType((UNIT*)pLocal6) == 1 && UnitIsDead((UNIT*)pLocal6) && !(((unsigned char*)&pLocal11->anFlags)[3] & ((int*)gdwBitMasks)[0]))
        {
            pLocal6 = 0;
        }
    }
    if (!pLocal6)
    {
        if (nLocal8 & 32 || (nLocal8 & 2 && nLocal10 != 1))
        {
            int nLocal12 = 0;
            if (PLAYER_CheckCommandSkill((Object_1404A3CF0*)pArg1, &nLocal12))
            {
                if (pArg1->p28 && !sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0x9E9) && nLocal12 == 1 && !(nLocal8 & 32))
                {
                    if (!PLAYER_ClampTarget((UNIT*)pArg1->p08, (Object_1404A6270*)pArg1))
                    {
                        return;
                    }
                    PLAYER_WalkTo(pArg1->n20, (UNIT*)pLocal7, pArg1->n18, pArg1->n1C);
                    sub_0000000140368290(1);
                    SELECT_RefreshHoverUnit(pArg1->n30, 0);
                    return;
                }
                PLAYER_SendCommand((Object_1404A3FE0*)pArg1, 0);
                if (sub_0000000140336790())
                {
                    void* pLocal13 = sub_00000001403A8AB0(sub_000000014051D4C0());
                    int nLocal14 = pArg1->n30;
                    if (!sub_00000001405E4FF0((TargetingController*)pLocal13, nLocal14))
                    {
                        SELECT_RefreshHoverUnit(pArg1->n30, 0);
                    }
                }
                else
                {
                    SELECT_RefreshHoverUnit(pArg1->n30, 0);
                }
            }
        }
        else
        {
            if (!PLAYER_ClampTarget((UNIT*)pArg1->p08, (Object_1404A6270*)pArg1))
            {
                return;
            }
            D2SkillStrc* pLocal15 = (D2SkillStrc*)UNITS_GetUsedSkill((UNIT*)pArg1->p08);
            if (pLocal15 && ((unsigned char*)&pLocal15->pSkillsTxt->anFlags)[5] & ((int*)gdwBitMasks)[2] && sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA15) == sub_00000001409D54B0(pLocal15, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA15))
            {
                PLAYER_SendCommand((Object_1404A3FE0*)pArg1, 0);
                SELECT_RefreshHoverUnit(pArg1->n30, 0);
            }
            else
            {
                PLAYER_WalkTo(pArg1->n20, (UNIT*)pLocal7, pArg1->n18, pArg1->n1C);
                sub_0000000140368290(1);
                SELECT_RefreshHoverUnit(pArg1->n30, 0);
            }
        }
        return;
    }
    int nLocal16 = UnitGetType((UNIT*)pLocal6);
    int nLocal17 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA2E);
    if (!nLocal9)
    {
        switch (nLocal16)
        {
        case 2:
        case 4:
        case 5:
            if (nLocal8 & 2 && nLocal10 != 1)
            {
                return;
            }
        }
    }
    if (SKILLS_GetSkillModeFromUnit(pLocal7, (Object_1409D4600*)pArg1->p28))
    {
        unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pLocal7);
        Object_1404A6520_4* pLocal19;
        if (pArg1->p28 && (pLocal19 = (Object_1404A6520_4*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1->p28), pLocal19) && pLocal19->a24[3] & ((int*)gdwBitMasks)[3])
        {
            if (PLAYER_CheckCommandSkill((Object_1404A3CF0*)pArg1, 0))
            {
                PLAYER_SendCommand((Object_1404A3FE0*)pArg1, 1);
            }
            return;
        }
        int nLocal20 = sub_00000001409F4750(pLocal6);
        if (nLocal20 && !(((unsigned char*)&pLocal11->anFlags)[3] & ((int*)gdwBitMasks)[1]) && !(((unsigned char*)&pLocal11->anFlags)[3] & ((int*)gdwBitMasks)[2]))
        {
            nLocal20 = CUNIT_IsHostileTo((UNIT*)pLocal7, (UNIT*)pLocal6, -1);
        }
        if (nLocal20)
        {
            if (nLocal16 == 2)
            {
                if (!(nLocal8 & 32))
                {
                    PLAYER_OperateObject((Object_1404A4700*)pArg1, nLocal17);
                }
            }
            else
            {
                if (!nLocal16)
                {
                    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal6)) && DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal7)) && (!pArg1->p28 || sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA66) != 52))
                    {
                        PLAYER_InteractWithTarget((Object_1404A4970*)pArg1, nLocal17);
                    }
                    else
                    {
                        PLAYER_UseSkillOnTarget((Object_1404A3CF0*)pArg1, nLocal16, nLocal17);
                    }
                }
                else
                {
                    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal6)))
                    {
                        if (PLAYER_IsSkillFlagSet(nLocal18, pArg1->p28))
                        {
                            PLAYER_UseSkillOnTarget((Object_1404A3CF0*)pArg1, nLocal16, nLocal17);
                        }
                    }
                    else
                    {
                        PLAYER_UseSkillOnTarget((Object_1404A3CF0*)pArg1, nLocal16, nLocal17);
                    }
                }
            }
            return;
        }
        else
        {
            if (nLocal8 & 32)
            {
                if (PLAYER_CheckCommandSkill((Object_1404A3CF0*)pArg1, 0))
                {
                    PLAYER_SendCommand((Object_1404A3FE0*)pArg1, 0);
                }
                return;
            }
        }
    }
    if (!(nLocal8 & 32))
    {
        if (nLocal16 != 1)
        {
            PLAYER_InteractWithUnit((Object_1404A51A0*)pArg1, nLocal16, nLocal17);
            return;
        }
        if (nLocal8 & 4)
        {
            int nLocal21 = (short)UnitGetClassEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xA94);
            unsigned char nLocal22 = UnitGetGameVersion((UNIT const*)pLocal6);
            Object_1404A6520_5* pLocal23 = (Object_1404A6520_5*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal22, nLocal21));
            if (pLocal23 && pLocal23->a3C[1] & ((int*)gdwBitMasks)[1])
            {
                PLAYER_InteractWithUnit((Object_1404A51A0*)pArg1, nLocal16, nLocal17);
                return;
            }
            UNITMODE_DoUnitAction(pArg1->n24, pLocal7, nLocal16, nLocal17);
            sub_0000000140368290(1);
        }
    }
}

// 0x00000001404A6E70
static int PLAYER_FilterCommandMessage(Object_1404A6E70* pArg1)
{
    if (pArg1->n00 & 0x10)
    {
        g_0000000149D5E1C8 = 0;
        return 0;
    }
    if (pArg1->n00 & 4)
    {
        if (pArg1->p10)
            g_0000000149D5E1C8 = 2;
        else
            g_0000000149D5E1C8 = 1;
        return 1;
    }
    if (pArg1->n00 & 8)
    {
        if (g_0000000149D5E1C8 == 0 && !(pArg1->n00 & 0x200))
            return 0;
        if (pArg1->p10)
        {
            int nLocal1 = UnitGetType(pArg1->p10);
            D2DynamicPathStrc* pLocal2;
            unsigned int nLocal3;
            switch (nLocal1)
            {
            case 0:
            case 1:
            case 5:
                nLocal3 = UnitGetMode((UNIT const*)pArg1->p08);
                pLocal2 = UnitGetPath(pArg1->p08);
                if (PATH_GetType((Object_1409E96E0*)pLocal2) != 17 && (nLocal3 == 2 || nLocal3 == 3 || nLocal3 == 6))
                {
                    return 0;
                    break;
                }
                return 1;
            }
            return 0;
        }
        else
            return 1;
    }
    return 1;
}

// 0x00000001404A7000
static int sub_00000001404A7000(void* pArg1, void* pArg2)
{
    D2SkillsTxt* pLocal1 = nullptr;
    if (!PLAYER_FilterCommandMessage((Object_1404A6E70*)pArg1))
        return 1;
    ((Object_1404A7000*)pArg1)->p28 = pArg2;
    if (sub_000000014039CB00(((Object_1404A7000*)pArg1)->p08, ((Object_1404A7000*)pArg1)->p28))
    {
        int nLocal2 = sub_00000001409D54B0(((Object_1404A7000*)pArg1)->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xBA5);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)((Object_1404A7000*)pArg1)->p08);
        pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, nLocal2);
        switch (Byte((*(unsigned char*)&pLocal1->n34)))
        {
        case Byte(1):
            if (!(((Object_1404A7000*)pArg1)->n00 & 0x40))
                ((Object_1404A7000*)pArg1)->n00 |= 128;
        }
        PLAYER_ExecuteCommand((Object_1404A6520*)pArg1);
        return 1;
    }
    return 1;
}

// 0x00000001404A7100
int sub_00000001404A7100(Object_1404A7100* pArg1, void* pArg2)
{
    D2SkillsTxt* pLocal1 = nullptr;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1->p08);
    if (pArg1->p10 && pLocal2 && ((unsigned char*)&pLocal2->pSkillsTxt->anFlags)[5] & gdwBitMasks[3])
        sub_0000000140489010(sub_000000014039CF70(pArg1->p08));
    if (!PLAYER_FilterCommandMessage((Object_1404A6E70*)pArg1))
        return 1;
    pArg1->p28 = pArg2;
    if (sub_000000014039CB00(pArg1->p08, pArg1->p28))
    {
        int nLocal3 = sub_00000001409D54B0(pArg1->p28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xBC8);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1->p08);
        pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal4, nLocal3);
        switch (Byte((*(unsigned char*)&pLocal1->n34)))
        {
        case Byte(1):
            if (!(pArg1->n00 & 0x40))
                pArg1->n00 |= 128;
        }
        PLAYER_ExecuteCommand((Object_1404A6520*)pArg1);
        return 1;
    }
    return 1;
}

// 0x00000001404A7260
static int sub_00000001404A7260(Object_1404A6E70* pArg1)
{
    if (!PLAYER_FilterCommandMessage((Object_1404A6E70*)((Object_1404A6E70_inA7260*)pArg1)))
        return 1;
    ((Object_1404A6E70_inA7260*)pArg1)->p28 = UNITS_GetLeftSkill(((Object_1404A6E70_inA7260*)pArg1)->p08);
    if (sub_000000014039CB00(((Object_1404A6E70_inA7260*)pArg1)->p08, ((Object_1404A6E70_inA7260*)pArg1)->p28))
    {
        ((Object_1404A6E70_inA7260*)pArg1)->n00 |= 128;
        PLAYER_ExecuteCommand((Object_1404A6520*)((Object_1404A6E70_inA7260*)pArg1));
    }
    else
    {
        if (sub_0000000140536D40() == 5)
            sub_0000000140403D60();
        if (sub_000000014054CAE0())
        {
            if (g_0000000149D5E178)
            {
                int nLocal1 = sub_0000000140536CA0();
                int nLocal2 = sub_0000000140536C90();
                Object_1404A7260 tLocal3;
                sub_0000000140367BA0(&tLocal3, (void*)"Dropping item at %d %d", nLocal2, nLocal1);
                Object_1404A7260_1 tLocal4;
                sub_00000001403BE0F0(&tLocal4, &tLocal3);
                void* pLocal5 = sub_00000001415BA5F0();
                Object_1404AAC00_inA7260 tLocal6;
                Object_1404AAC00_inA7260* pLocal7 = &tLocal6;
                void* pLocal8 = sub_00000001404AAC00((Object_1404AAC00*)pLocal7);
                Object_1404AAC00_inA7260 tLocal9;
                Object_1404AAC00_inA7260* pLocal10 = &tLocal9;
                void* pLocal11 = sub_00000001404AAC00((Object_1404AAC00*)pLocal10);
                Object_1404AAC00_inA7260 tLocal12;
                Object_1404AAC00_inA7260* pLocal13 = &tLocal12;
                void* pLocal14 = sub_00000001404AAC00((Object_1404AAC00*)pLocal13);
                Object_1404AAC00_inA7260 tLocal15;
                Object_1404AAC00_inA7260* pLocal16 = &tLocal15;
                void* pLocal17 = sub_00000001404AAC00((Object_1404AAC00*)pLocal16);
                Object_1404A7260_2 tLocal18;
                Object_1404A7260_2* pLocal19 = &tLocal18;
                void* pLocal20 = sub_00000001404AAC70((Object_1404AAC70*)pLocal19, (Object_1404AAC70_1*)g_0000000149D5E110);
                Buffer tLocal21;
                unsigned char nLocal22;
                String_143E5C680(&tLocal21, (void const*)(&tLocal4), (unsigned long long)Allocator_143E5C680(&nLocal22));
                sub_00000001415BA7C0(pLocal5, &tLocal21, 1, 0, pLocal20, pLocal17, pLocal14, pLocal11, pLocal8, 0);
                FreeBuffer(tLocal21);
            }
            return 0;
        }
    }
    return 1;
}

// 0x00000001404A74F0
static int PLAYER_CmdLeftSkillMove(Object_1404A6E70* pArg1)
{
    int nLocal1 = 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08);
    if (((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p10 && pLocal2 && ((unsigned char*)&pLocal2->pSkillsTxt->anFlags)[5] & gdwBitMasks[3])
        sub_0000000140489010(sub_000000014039CF70(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08));
    if (!PLAYER_FilterCommandMessage((Object_1404A6E70*)((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)))
        return 1;
    ((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p28 = UNITS_GetLeftSkill(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08);
    if (sub_000000014039CB00(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08, ((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p28))
    {
        int nLocal3 = UnitGetClassEx(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xC1F);
        UNIT* pLocal4 = ((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08;
        int nLocal5;
        int nLocal6;
        sub_00000001409FD770(pLocal4, nLocal3, &nLocal6, &nLocal5);
        nLocal6 <<= 8;
        D2DynamicPathStrc* pLocal7 = UnitGetPath(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08);
        int nLocal8 = nLocal6 * StatsGetCurrentStat(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08, 67, 0) / 100;
        if (PATH_GetVelocity(pLocal7) == nLocal8)
        {
            if (((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->n00 & 0x40)
                nLocal1 = 1;
        }
        else if (!(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->n00 & 0x40))
            nLocal1 = 1;
        if (((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p10)
        {
            UNIT* pLocal9;
            if (((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p10 != (pLocal9 = UnitGetEnemy(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08)) || nLocal1 != 0)
            {
                PATH_SetPathTarget(pLocal7, ((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p10);
                ((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->n00 |= 128;
            }
            PLAYER_ExecuteCommand((Object_1404A6520*)((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1));
        }
        else if (((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->n00 & 0x20)
            PLAYER_ExecuteCommand((Object_1404A6520*)((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1));
        else
        {
            int nLocal10 = sub_000000014049F2D0(((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->p08);
            int nLocal11 = 0;
            int nLocal12;
            if (nLocal10 == sub_0000000140381860((int*)sub_00000001403837F0(&nLocal12, &nLocal11)))
            {
                ((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1)->n00 |= 128;
                PLAYER_ExecuteCommand((Object_1404A6520*)((Object_1404A6E70_PLAYER_CmdLeftSkillMove*)pArg1));
            }
        }
    }
    return 1;
}

// 0x00000001404A7770
static int sub_00000001404A7770(void* pObject)
{
    PLAYER_FilterCommandMessage((Object_1404A6E70*)pObject);
    PLAYER_ResumeWalk(pObject);
    return 0;
}

// 0x00000001404A77A0
static int sub_00000001404A77A0(Object_1404A77A0* pArg1)
{
    return sub_00000001404A7000(pArg1, UNITS_GetRightSkill(pArg1->p08));
}

// 0x00000001404A7830
static int sub_00000001404A7830(Object_1404A7830* pArg1)
{
    void* pLocal1 = pArg1->n00 & 1 ? UNITS_GetLeftSkill(pArg1->p08) : UNITS_GetRightSkill(pArg1->p08);
    return sub_00000001404A7000(pArg1, pLocal1);
}

// 0x00000001404A7910
static int sub_00000001404A7910(Object_1404A7910* pArg1)
{
    if (!PLAYER_FilterCommandMessage((Object_1404A6E70*)pArg1))
        return 1;
    pArg1->p28 = nullptr;
    if (sub_000000014039CB00(pArg1->p08, pArg1->p28))
    {
        pArg1->n00 |= 128;
        pArg1->n00 &= -33;
        PLAYER_ExecuteCommand((Object_1404A6520*)pArg1);
    }
    return 1;
}

// 0x00000001404A9BE0
void* sub_00000001404A9BE0(Object_1404A9BE0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_1404A9BE0_1*)sub_00000001404AA750(pArg2))->p00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001404AAC20((void**)pLocal1, sub_00000001404AA780(pArg3));
    return pArg1;
}

// 0x00000001404A9F30
void* sub_00000001404A9F30(Object_1404A9F30* pArg1)
{
    return sub_00000001404ABDB0((Object_1404ABDB0*)(&pArg1->nDD0));
}

// 0x00000001404A9F60
void* sub_00000001404A9F60(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_1404A9F60 tLocal3;
    sub_00000001404ACB40(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_1404A9F60_1 tLocal5;
    if (sub_00000001404AAF40(&tLocal3, sub_00000001404AC9E0(pLocal4, &tLocal5)))
    {
        void* pLocal6 = pArg1;
        void* pLocal7 = sub_00000001437D54F0(288);
        Object_1404A9F60_2 tLocal8;
        void* pLocal9;
        sub_00000001404AA420((Object_1404AA420*)pLocal6, &tLocal8, &pArg2, sub_00000001404A9BA0(&pLocal9, pLocal7 ? sub_0000000140385CB0(pLocal7) : nullptr));
        sub_00000001404AAE60(&pLocal9);
        void* pLocal10 = pArg1;
        void* pLocal11 = pArg2;
        Object_1404A9F60_3 tLocal12;
        tLocal3 = *(Object_1404A9F60*)sub_00000001404ACB40(pLocal10, &tLocal12, &pLocal11);
    }
    void* pLocal13 = sub_000000014040E6D0(&((Object_1404A9F60_4*)sub_00000001404AB080(&tLocal3))->n08);
    return sub_00000001404AA130((Object_1404AA130*)pLocal13, pArg3);
}

// 0x00000001404AA130
void* sub_00000001404AA130(Object_1404AA130* pArg1, void* pArg2)
{
    pArg1->n118 = 0;
    sub_0000000141599C20(pArg1, pArg2, (void*)1);
    return pArg1;
}

// 0x00000001404AA180
void sub_00000001404AA180(Object_1404AA180* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(0x70, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x70);
        sub_00000001404AAA20((Object_1404AAA20*)pLocal1);
    }
}

// 0x00000001404AA200
void sub_00000001404AA200(Object_1404AA200* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_00000001404ABA40(pArg1, 0);
    }
}

// 0x00000001404AA260
void* sub_00000001404AA260(Object_1404AA260_1* pArg1, void* pArg2, Object_1404AA260* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1404AA260*)(&pArg3->n70), pArg1 = (Object_1404AA260_1*)(&pArg1->n70))
    {
        void* pLocal1 = operator new(112, sub_00000001404AA310(pArg3));
        void* pLocal2 = sub_00000001404AA790(pArg1);
        sub_00000001404AA9C0((Object_1404AA9C0_1*)pLocal1, (Object_1404AA9C0*)pLocal2);
    }
    return pArg3;
}

// 0x00000001404AA420
void* sub_00000001404AA420(Object_1404AA420* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_00000001404AC610(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001404A9D00(&nLocal3, sub_00000001404AC3F0(pArg1, &nLocal2));
    sub_00000001404AC630(pArg1);
    Object_1404AA420_1* pLocal4 = (Object_1404AA420_1*)sub_00000001404AC810(&nLocal3, (void*)1);
    void* pLocal5 = operator new(24, pLocal4);
    void* pLocal6 = sub_00000001404AA780(pArg4);
    void* pLocal7 = sub_00000001404AA750(pArg3);
    sub_00000001404A9C50(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_000000014040FC40(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_000000014040D340(&pLocal4->n08)));
    Object_1404AA420_2* pLocal9 = (Object_1404AA420_2*)sub_000000014040FB80(pArg1, pLocal8, sub_000000014040D340(&pLocal4->n08));
    Object_1404AA420_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_00000001404ABA90(pLocal4, 0);
        sub_00000001404AC950(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_1404AA420_3 tLocal12;
        sub_00000001404A9D20(pArg2, sub_00000001404AAB50(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001404AC420(pArg1))
        pLocal8 = sub_000000014040FC40(pArg1, sub_000000014040EF10(&nLocal1, (void**)sub_000000014040D340(&pLocal4->n08)));
    unsigned char nLocal13 = 1;
    Object_1404AA420_4 tLocal14;
    sub_00000001404A9D20(pArg2, sub_00000001404AAB50(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}

// 0x00000001404AA9C0
void* sub_00000001404AA9C0(Object_1404AA9C0_1* pArg1, Object_1404AA9C0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BF5640(pLocal1, &pArg2->n00);
    pArg1->n68 = pArg2->n68;
    return pArg1;
}

// 0x00000001404AAA20
void* sub_00000001404AAA20(Object_1404AAA20* pArg1)
{
    sub_0000000143BF5580(&pArg1->n00);
    pArg1->n68 = 0;
    return pArg1;
}

// 0x00000001404AAC00
void* sub_00000001404AAC00(Object_1404AAC00* pArg1)
{
    pArg1->n08 = 0;
    return pArg1;
}

// 0x00000001404AAC20
void* sub_00000001404AAC20(void** pArg1, void* pArg2)
{
    sub_00000001404AA7A0(pArg2);
    *pArg1 = sub_00000001404AD210(pArg2);
    return pArg1;
}

// 0x00000001404AAC70
void* sub_00000001404AAC70(Object_1404AAC70* pArg1, Object_1404AAC70_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n08);
    return pArg1;
}

// 0x00000001404AAEC0
void* sub_00000001404AAEC0(Object_1404AAEC0* pArg1, Object_1404AAEC0_1* pArg2)
{
    sub_00000001404AAF10((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n68 = pArg2->n68;
    return pArg1;
}

// 0x00000001404AB1B0
void sub_00000001404AB1B0(void* pArg1, ...)
{
    void* pLocal1 = (void*)18;
    sub_000000014034D200((D2AssertSite*)((D2DetailedAssertSite*)g_00000001499572D0), (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001404ABDB0
void* sub_00000001404ABDB0(Object_1404ABDB0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nA0);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404AC9A0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 18);
    if (sub_00000001404AC9A0(&pArg1->n08))
        sub_00000001404ABCF0(pArg1);
    void* pLocal2;
    if (pArg1->nA8)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_00000001404AAF90(pLocal3, pArg1->p98);
    }
    else
        pLocal2 = sub_00000001404AC2C0((Object_1404AC2C0*)pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x00000001404ABF50
int sub_00000001404ABF50(Object_1404ABF50* pArg1)
{
    return pArg1->n68;
}

// 0x00000001404AC1E0
float sub_00000001404AC1E0(Object_1404AC1E0* pArg1)
{
    pArg1->n68 = 2;
    return sub_0000000143E32E70((void*)18);
}

// 0x00000001404AC2A0
void sub_00000001404AC2A0(Object_1404AC2A0* pArg1, int nArg2)
{
    pArg1->n68 = nArg2;
}

// 0x00000001404AC2C0
void* sub_00000001404AC2C0(Object_1404AC2C0* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404AC9A0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 18);
    if (sub_00000001404AC9A0(&pArg1->n08))
        sub_00000001404ABCF0(pArg1);
    void* pLocal1 = &pArg1->n08;
    Object_1404ABF50* pLocal2 = (Object_1404ABF50*)sub_00000001404AAF90(pLocal1, pArg1->p98);
    pArg1->nA8 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001404ABF50(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_00000001404AC2A0((Object_1404AC2A0*)pLocal2, 1);
    return pLocal2;
}

// 0x00000001404AC6C0
void sub_00000001404AC6C0(Object_1404AC6C0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404AA260((Object_1404AA260_1*)(pArg1->p00), &pArg1->p00[(long long)pArg1->p08], (Object_1404AA260*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001404AA200((Object_1404AA200*)(pArg1->p00), &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_00000001404AC480(pArg1);
}

// 0x00000001404AC7B0
void sub_00000001404AC7B0(void* pArg1, void* pArg2)
{
    Object_1404AC7B0_1* pLocal1 = (Object_1404AC7B0_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x70), 16);
}

// 0x00000001404ACA50
void* sub_00000001404ACA50(Object_1404ACA50_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1404ACA50* pLocal3 = (Object_1404ACA50*)sub_00000001404AA7B0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_00000001404AA200((Object_1404AA200*)pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001404ACD40
void* sub_00000001404ACD40(void* pArg1)
{
    return (void*)0x124924924924924;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001404AA7B0, 0x00000001404AAF90
