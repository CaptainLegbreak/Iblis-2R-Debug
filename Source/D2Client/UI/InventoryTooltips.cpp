// Source/D2Client/UI/InventoryTooltips.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 36 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2UI/UISystem.h"
#include "D2R/Records.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/UIPrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))

struct ACT;
struct Buffer;
struct D2AssertSite;
struct D2InventoryStrc;
struct Object_140384160_inAF790;
struct Object_140600FA0;
struct Object_1408AF330;
struct Object_1408AF330_1;
struct Object_1408AF330_2;
struct Object_1408AF330_3;
struct Object_1408AF540;
struct Object_1408AF540_1;
struct Object_1408AF540_2;
struct Object_1408AF790;
struct Object_1408AF790_10;
struct Object_1408AF790_12;
struct Object_1408AF790_13;
struct Object_1408AF790_14;
struct Object_1408AF790_15;
struct Object_1408AF790_16;
struct Object_1408AF790_17;
struct Object_1408AF790_18;
struct Object_1408AF790_19;
struct Object_1408AF790_1;
struct Object_1408AF790_20;
struct Object_1408AF790_2;
struct Object_1408AF790_3;
struct Object_1408AF790_4;
struct Object_1408AF790_5;
struct Object_1408AF790_6;
struct Object_1408AF790_7;
struct Object_1408AF790_8;
struct Object_1408AF790_9;
struct Object_1408B0910;
struct Object_1408B0910_11;
struct Object_1408B0910_12;
struct Object_1408B0910_13;
struct Object_1408B0910_14;
struct Object_1408B0910_15;
struct Object_1408B0910_16;
struct Object_1408B0910_17;
struct Object_1408B0910_18;
struct Object_1408B0910_19;
struct Object_1408B0910_1;
struct Object_1408B0910_20;
struct Object_1408B0910_21;
struct Object_1408B0910_2;
struct Object_1408B0910_3;
struct Object_1408B0910_4;
struct Object_1408B0910_5;
struct Object_1408B0910_6;
struct Object_1408B0910_7;
struct Object_1408B0910_8;
struct Object_1408B0910_9;
struct Object_1408B1550;
struct Object_1408B1550_1;
struct Object_1408B1550_2;
struct Object_1408B1A40;
struct Object_1408B1A40_10;
struct Object_1408B1A40_11;
struct Object_1408B1A40_1;
struct Object_1408B1A40_2;
struct Object_1408B1A40_3;
struct Object_1408B1A40_4;
struct Object_1408B1A40_5;
struct Object_1408B1A40_6;
struct Object_1408B1A40_7;
struct Object_1408B1A40_8;
struct Object_1408B1A40_9;
struct Object_1408B2010;
struct Object_1408B2010_1;
struct Object_1408B2010_2;
struct Object_1408B2150;
struct Object_1408B2150_1;
struct Object_1408B2150_2;
struct Object_1408B2210_1;
struct Object_1408B2210_2;
struct Object_1408B2210_3;
struct Object_1408B2310_1;
struct Object_1408B2310_2;
struct Object_1408B2310_3;
struct Object_1408B24A0;
struct Object_1408B24A0_1;
struct Object_1408B24A0_2;
struct Object_1408B2870;
struct Object_1408B2870_1;
struct Object_1408B2870_2;
struct Object_1408B2870_3;
struct Object_1408B3210;
struct Object_1408B3210_1;
struct Object_1408B3210_2;
struct Object_1408B3210_4;
struct Object_1408B3210_5;
struct Object_1408B3450;
struct Object_1408B3450_2;
struct Object_1408B3450_3;
struct Object_1408B3450_4;
struct Object_1408B36A0;
struct Object_1408B36A0_1;
struct Object_1408B3B30;
struct Object_1408B3B30_1;
struct Object_1408B3B30_2;
struct Object_1408B3B30_3;
struct Object_1408B3D90;
struct Object_1408B3D90_1;
struct Object_1408B3D90_2;
struct Object_1408B3EC0;
struct Object_1408B3EC0_1;
struct Object_1408B3EC0_2;
struct Object_1408B3EC0_3;
struct Object_1408B3EC0_4;
struct Object_1408B4150;
struct Object_1408B4150_1;
struct Object_1408B4150_2;
struct Object_1408B4150_3;
struct Object_1408B4150_4;
struct Object_1408B4150_5;
struct Object_1408B45C0;
struct Object_1408B4670;
struct Object_1408B4670_1;
struct Object_1408B46F0;
struct Object_1408B46F0_1;
struct Object_1408B46F0_2;
struct Object_1408B46F0_3;
struct Object_1408B4960;
struct Object_1408B4A10;
struct Object_1408B4A10_1;
struct Object_1408B4B10;
struct Object_1408B4B10_1;
struct Object_1408B4B10_2;
struct Object_1408B4B10_3;
struct Object_1408B4B10_4;
struct Object_1408B4B10_5;
struct Object_1408B4B10_6;
struct Object_1408B4B10_7;
struct Object_1408B4B10_8;
struct Object_1408B5030;
struct Object_1408B5030_1;
struct Object_1408B5030_2;
struct Object_1408B5030_3;
struct Object_1408B5030_5;
struct Object_1408B5030_6;
struct Object_1408B7E90_Arg3;
struct Object_1408B80D0;
struct Object_1408B80D0_1;
struct Object_1408B80D0_2;
struct Object_1408B80D0_3;
struct Object_1409D5AE0;
struct PropertyStore;
struct Registry_1409A3300;
struct Registry_1409A3300_inB46F0;
struct Static_1404AAC00;
struct VerifySite;
struct sub_0000000140384160_Arg;

enum class Byte : unsigned char {};
enum
{
    ITEMTYPE_SOCKETFILLER_TYPE = 53,
};

struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140384160_inAF790
{
    Object_140384160_inAF790(void*);   // 0x0000000140384160
    Object_140384160_inAF790(const Object_140384160_inAF790&);
    void* _unk0x00[2];
};
struct Object_140600FA0
{
    Object_140600FA0(void*);   // 0x0000000140600FA0
    Object_140600FA0(const Object_140600FA0&);
    void* _unk0x00[2];
};
struct Object_1408AF330
{
    char _unk0x00[0x18];
};
struct Object_1408AF330_1
{
    char _unk0x00[0x400];
};
struct Object_1408AF330_2
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3FF];
};
struct Object_1408AF330_3
{
    char _unk0x00[0x400];
};
struct Object_1408AF540
{
    char _unk0x00[0x400];
};
struct Object_1408AF540_1
{
    char _unk0x00[0x400];
};
struct Object_1408AF540_2
{
    char _unk0x00[0x400];
};
struct Object_1408AF790
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[67];
};
struct Object_1408AF790_1
{
    void* _unk0x00[128];
};
struct Object_1408AF790_10
{
    void* _unk0x00[128];
};
struct Object_1408AF790_12
{
    void* _unk0x00[128];
};
struct Object_1408AF790_13
{
    void* _unk0x00[128];
};
struct Object_1408AF790_14
{
    void* _unk0x00[128];
};
struct Object_1408AF790_15
{
    void* _unk0x00[128];
};
struct Object_1408AF790_16
{
    void* _unk0x00[128];
};
struct Object_1408AF790_17
{
    void* _unk0x00[128];
};
struct Object_1408AF790_18
{
    void* _unk0x00[128];
};
struct Object_1408AF790_19
{
    void* _unk0x00[128];
};
struct Object_1408AF790_2
{
    void* _unk0x00[128];
};
struct Object_1408AF790_20
{
    void* _unk0x00[128];
};
struct Object_1408AF790_3
{
    void* _unk0x00[128];
};
struct Object_1408AF790_4
{
    void* _unk0x00[128];
};
struct Object_1408AF790_5
{
    void* _unk0x00[128];
};
struct Object_1408AF790_6
{
    void* _unk0x00[128];
};
struct Object_1408AF790_7
{
    void* _unk0x00[128];
};
struct Object_1408AF790_8
{
    long long _unk0x00[128];
};
struct Object_1408AF790_9
{
    void* _unk0x00[128];
};
struct Object_1408B0910
{
    long long _unk0x00[6];
};
struct Object_1408B0910_1
{
    long long _unk0x00[128];
};
struct Object_1408B0910_11
{
    long long _unk0x00[128];
};
struct Object_1408B0910_12
{
    long long _unk0x00[128];
};
struct Object_1408B0910_13
{
    long long _unk0x00[128];
};
struct Object_1408B0910_14
{
    long long _unk0x00[128];
};
struct Object_1408B0910_15
{
    long long _unk0x00[128];
};
struct Object_1408B0910_16
{
    int _unk0x00[133];
};
struct Object_1408B0910_17
{
    long long _unk0x00[128];
};
struct Object_1408B0910_18
{
    long long _unk0x00[128];
};
struct Object_1408B0910_19
{
    long long _unk0x00[128];
};
struct Object_1408B0910_2
{
    long long _unk0x00[128];
};
struct Object_1408B0910_20
{
    long long _unk0x00[128];
};
struct Object_1408B0910_21
{
    long long _unk0x00[128];
};
struct Object_1408B0910_3
{
    long long _unk0x00[128];
};
struct Object_1408B0910_4
{
    long long _unk0x00[128];
};
struct Object_1408B0910_5
{
    long long _unk0x00[128];
};
struct Object_1408B0910_6
{
    long long _unk0x00[128];
};
struct Object_1408B0910_7
{
    long long _unk0x00[128];
};
struct Object_1408B0910_8
{
    long long _unk0x00[128];
};
struct Object_1408B0910_9
{
    long long _unk0x00[128];
};
struct Object_1408B1550
{
    void* _unk0x00[2];
};
struct Object_1408B1550_1
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3FF];
};
struct Object_1408B1550_2
{
    void* _unk0x00[2];
};
struct Object_1408B1A40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1408B1A40_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xD];
    unsigned char n2E;                      // 0x2E
};
struct Object_1408B1A40_10
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_11
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_2
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_3
{
    char _unk0x00[0x400];
};
struct Object_1408B1A40_4
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_5
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_6
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_7
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_8
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_9
{
    char _unk0x00[0x10];
};
struct Object_1408B2010
{
    char _unk0x00[0x10];
};
struct Object_1408B2010_1
{
    char _unk0x00[0x400];
};
struct Object_1408B2010_2
{
    char _unk0x00[0x10];
};
struct Object_1408B2150
{
    char _unk0x00[0x10];
};
struct Object_1408B2150_1
{
    char _unk0x00[0x400];
};
struct Object_1408B2150_2
{
    char _unk0x00[0x10];
};
struct Object_1408B2210_1
{
    char _unk0x00[0x10];
};
struct Object_1408B2210_2
{
    char _unk0x00[0x400];
};
struct Object_1408B2210_3
{
    char _unk0x00[0x18];
};
struct Object_1408B2310_1
{
    char _unk0x00[0x10];
};
struct Object_1408B2310_2
{
    char _unk0x00[0x400];
};
struct Object_1408B2310_3
{
    char _unk0x00[0x18];
};
struct Object_1408B24A0
{
    int n00;                            // 0x00
};
struct Object_1408B24A0_1
{
    int n00;                            // 0x00
};
struct Object_1408B24A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1408B2870
{
    void* _unk0x00[128];
};
struct Object_1408B2870_1
{
    void* _unk0x00[128];
};
struct Object_1408B2870_2
{
    long long _unk0x00[128];
};
struct Object_1408B2870_3
{
    void* _unk0x00[128];
};
struct Object_1408B3210
{
    char _unk0x00[0x45];
    unsigned char n45;                      // 0x45
};
struct Object_1408B3210_1
{
    char _unk0x00[0x10];
};
struct Object_1408B3210_2
{
    char _unk0x00[0x400];
};
struct Object_1408B3210_4
{
    char _unk0x00[0x400];
};
struct Object_1408B3210_5
{
    char _unk0x00[0x10];
};
struct Object_1408B3450
{
    char _unk0x00[0x400];
};
struct Object_1408B3450_2
{
    char _unk0x00[0x10];
};
struct Object_1408B3450_3
{
    char _unk0x00[0x10];
};
struct Object_1408B3450_4
{
    char _unk0x00[0x18];
};
struct Object_1408B36A0
{
    void* _unk0x00[128];
};
struct Object_1408B36A0_1
{
    long long _unk0x00[128];
};
struct Object_1408B3B30
{
    char _unk0x00[0x400];
};
struct Object_1408B3B30_1
{
    char _unk0x00[0x10];
};
struct Object_1408B3B30_2
{
    char _unk0x00[0x400];
};
struct Object_1408B3B30_3
{
    char _unk0x00[0x18];
};
struct Object_1408B3D90
{
    char _unk0x00[0x10];
};
struct Object_1408B3D90_1
{
    char _unk0x00[0x100];
};
struct Object_1408B3D90_2
{
    char _unk0x00[0x10];
};
struct Object_1408B3EC0
{
    int _unk0x00[5];
};
struct Object_1408B3EC0_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};
struct Object_1408B3EC0_2
{
    long long _unk0x00[128];
};
struct Object_1408B3EC0_3
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};
struct Object_1408B3EC0_4
{
    void* _unk0x00[32];
};
struct Object_1408B4150
{
    char _unk0x00[0x9E];
    short an9E[1];                          // 0x9E
    char _unk0xA0[0x4];
    int anA4[1];                            // 0xA4
    char _unk0xA8[0xC];
    unsigned char nB4;                      // 0xB4
    char _unk0xB5[0x1];
    unsigned short nB6;                     // 0xB6
    unsigned short nB8;                     // 0xB8
    char _unk0xBA[0x6];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x79];
    unsigned char n13A;                     // 0x13A
};
struct Object_1408B4150_1
{
    char _unk0x00[0x10];
};
struct Object_1408B4150_2
{
    char _unk0x00[0x10];
};
struct Object_1408B4150_3
{
    char _unk0x00[0x200];
};
struct Object_1408B4150_4
{
    char _unk0x00[0x200];
};
struct Object_1408B4150_5
{
    char _unk0x00[0x20];
};
struct Object_1408B45C0
{
    void* _unk0x00[2];
};
struct Object_1408B4670
{
    void* _unk0x00[2];
};
struct Object_1408B4670_1
{
    void* _unk0x00[2];
};
struct Object_1408B46F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1408B46F0_1
{
    void* _unk0x00[2];
};
struct Object_1408B46F0_2
{
    void* _unk0x00[2];
};
struct Object_1408B46F0_3
{
    void* _unk0x00[2];
};
struct Object_1408B4960
{
    char _unk0x00[0x214];
};
struct Object_1408B4A10
{
    char _unk0x00[0x10];
};
struct Object_1408B4A10_1
{
    char _unk0x00[0x220];
};
struct Object_1408B4B10
{
    void* _unk0x00[2];
};
struct Object_1408B4B10_1
{
    void* _unk0x00[2];
};
struct Object_1408B4B10_2
{
    void* _unk0x00[2];
};
struct Object_1408B4B10_3
{
    void* _unk0x00[2];
};
struct Object_1408B4B10_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x21F];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x21F];
};
struct Object_1408B4B10_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1408B4B10_6
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1408B4B10_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1408B4B10_8
{
    void* _unk0x00[2];
};
struct Object_1408B5030
{
    long long _unk0x00[5];
};
struct Object_1408B5030_1
{
    long long _unk0x00[68];
};
struct Object_1408B5030_2
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
};
struct Object_1408B5030_3
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    char _unk0x04[0x8];
    int n0C;                            // 0x0C
    char _unk0x10[0x120];
    long long a130[1];
};
struct Object_1408B5030_5
{
    long long _unk0x00[128];
};
struct Object_1408B5030_6
{
    short n00;                          // 0x00
    char _unk0x02[0x22];
    unsigned short n24;                 // 0x24
};
struct Object_1408B7E90_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1408B80D0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1408B80D0_1
{
    void* p00;                          // 0x00
};
struct Object_1408B80D0_2
{
    Object_1408B80D0_1* p00;            // 0x00
    Object_1408B80D0_3* p08;            // 0x08
};
struct Object_1408B80D0_3
{
    int n00;                            // 0x00
};
struct Registry_1409A3300
{
    char _unk0x00[0x20];
};
struct Registry_1409A3300_inB46F0
{
    char _unk0x00[0x8];
};
struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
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
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern char g_0000000145CA6C87[];   // 0x0000000145CA6C87
extern unsigned char g_0000000145CA6CDF;   // 0x0000000145CA6CDF
extern char g_000000014998CEA0[];   // 0x000000014998CEA0
extern char g_000000014998CF18[];   // 0x000000014998CF18
extern char g_000000014998CF50[];   // 0x000000014998CF50
extern char g_000000014998D0C0[];   // 0x000000014998D0C0
extern char g_0000000145CA6C83[];   // 0x0000000145CA6C83


int sub_000000014040CFF0(char (&szTo)[3], const char* szFormat, ...);   // 0x000000014040CFF0
// iblis: differs the caller's types
int sub_00000001404C72F0(char (&szTo)[1024], const char* szFormat, ...);   // 0x00000001404C72F0
// iblis: differs the caller's types

static void sub_00000001408B1A40(UNIT* pArg1, void* pArg2, Object_1408B1A40* pArg3, void* pArg4);
static void sub_00000001408B2010(UNIT* pArg1, void* pArg2, void* pArg3);
static void sub_00000001408B2150(void* pArg1, int nArg2);
static void sub_00000001408B2210(unsigned char* pArg1, D2ItemsTxt* pArg2, int nArg3);
static void sub_00000001408B2310(unsigned char* pArg1, D2ItemsTxt* pArg2, int nArg3);
static void sub_00000001408B24A0(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_1408B24A0* pArg5, Object_1408B24A0_1* pArg6, Object_1408B24A0_2* pArg7);
static void sub_00000001408B2870(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4);
static void sub_00000001408B3210(UNIT* pArg1, void* pArg2, D2ItemsTxt* pArg3);
static void sub_00000001408B3450(unsigned char nArg1, UNIT* pArg2, void* pArg3, D2ItemsTxt* pArg4);
static void sub_00000001408B36A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
static int sub_00000001408B3AB0(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4);
static void sub_00000001408B3B30(void* pArg1, UNIT* pArg2, void* pArg3, void* pArg4);
static void sub_00000001408B3D90(UNIT* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001408B3EC0(void* pArg1, void* pArg2, void* pArg3);
static void sub_00000001408B4150(unsigned char nArg1, void* pArg2, void* pArg3, Object_1408B4150* pArg4, int nArg5);
static void* sub_00000001408B45C0(UNIT* item, void* pArg2);
static void* sub_00000001408B4670(void* pArg1);
static void sub_00000001408B46F0(UNIT* pArg1, void* pArg2, void* pArg3);
static void sub_00000001408B4960(void* pArg1, char* pArg2);
static void* sub_00000001408B4A10(char* pArg1, int nArg2);
static void sub_00000001408B4B10(void* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001408B4EF0(D2InventoryStrc* pArg1, int nArg2);
static void* sub_00000001408B7E90(short* pArg1, short* pArg2, void* pArg3);
static bool sub_00000001408B80D0(Object_1408B80D0_2* pArg1, short nArg2);


// 0x00000001408AF330
void sub_00000001408AF330(void* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    if (pArg2)
    {
        Object_1408AF330 tLocal1;
        Object_1408AF330* pLocal2 = &tLocal1;
        void* pLocal3 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, (void*)"newline"));
        PropertyStore* pLocal4 = UISystem::GetPropertyStore();
        bool bLocal5 = sub_00000001404C5AB0(pLocal4, (void*)-8967185856902753998LL) == 3;
        if (bLocal5 && ITEMSDataTestFlagsDebug(pArg2, 0x400000, 0x4F4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            Object_1408AF330_1 tLocal6;
            sub_000000014040D2A0(&tLocal6, StrGetStringById(0x58DA));
            sub_000000014033D8E0(pArg1, pLocal3);
            sub_000000014033D8E0(pArg1, sub_0000000140406C30((char*)(&tLocal6), 1));
        }
        Object_1408AF330_2 tLocal7 = {};
        int nLocal8;
        if (sub_00000001404B8890(pArg2, nArg3, (Object_1404B8890*)(&nLocal8), &tLocal7, bLocal5))
        {
            if (tLocal7.ac00[0])
            {
                sub_000000014033D8E0(pArg1, pLocal3);
                sub_000000014033D8E0(pArg1, &tLocal7);
            }
            return;
        }
        if (!bLocal5)
        {
            Object_1408AF330_3 tLocal9;
            sub_000000014040D2A0(&tLocal9, StrGetStringById(0xD05));
            sub_000000014033D8E0(pArg1, pLocal3);
            sub_000000014033D8E0(pArg1, sub_0000000140406C30((char*)(&tLocal9), 1));
        }
    }
}

// 0x00000001408AF540
void* sub_00000001408AF540(void* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    if (pArg3 && !INVENTORYGetHandItem((D2InventoryStrc*)pArg3) && pArg4)
    {
        Object_1408AF540 tLocal2 = {};
        Object_1408AF540_1 tLocal3 = {};
        Object_1408AF540_2 tLocal4 = {};
        void* pLocal5 = ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"newline"));
        int nLocal6 = 0;
        sub_000000014040D2A0(&tLocal2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ItemStats1b")));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal2), 1));
        sub_000000014033D8E0(&tLocal1, pLocal5);
        int nLocal7 = ITEMS_GetClassOfClassSpecificItem(pArg4);
        if (nLocal7 != 8)
        {
            sub_000000014040D210(&tLocal3, StrGetStringById((unsigned short)(nLocal7 + 0x2AA5)));
            sub_000000014040D210(&tLocal3, pLocal5);
            if (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x641) != nLocal7)
                nLocal6 = 1;
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal3), nLocal6));
        sub_00000001404CE460(pArg4, &tLocal4);
        sub_0000000140406C30((char*)(&tLocal4), 0);
        sub_000000014033D8E0(&tLocal1, &tLocal4);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}

// 0x00000001408AF790
void* sub_00000001408AF790(void* pArg1, void* wearer, void* requirementsUnit, void* selectedItem, int nArg5, unsigned char nArg6, unsigned char nArg7, void* pArg8, void* pArg9)
{
#line 1620 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT_TEXT_MESSAGE(wearer, "wearer", "Tooltip cannot be generated without a target unit.");
#line 1621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(requirementsUnit, "requirementsUnit", "Tooltip cannot be generated without a requirements unit.");
#line 1622 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT_TEXT_MESSAGE(selectedItem, "selectedItem", "Tooltip cannot be generated without a target item.");
    Object_1408AF790 tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = UnitGetInventoryEx((UNIT*)wearer, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x65A);
    int nLocal3 = UnitGetClassEx((UNIT*)selectedItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x65B);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)selectedItem);
    D2ItemsTxt* pLocal5 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal4, nLocal3);
    if (pLocal2 && !INVENTORYGetHandItem((D2InventoryStrc*)pLocal2) && pLocal5)
    {
        int nLocal6 = 0;
        int nLocal7 = 0;
        int nLocal8 = 0;
        int nLocal9 = 0;
        int nLocal10 = 0;
        int nLocal11 = 0;
        Object_1408AF790_2 tLocal17 = {};
        Object_1408AF790_8 tLocal30 = {};
        Object_1408AF790_18 tLocal42 = {};
        Object_1408AF790_17 tLocal41 = {};
        Object_1408AF790_16 tLocal40 = {};
        Object_1408AF790_14 tLocal38 = {};
        Object_1408AF790_1 tLocal16 = {};
        Object_1408AF790_9 tLocal31 = {};
        Object_1408AF790_7 tLocal29 = {};
        Object_1408AF790_3 tLocal20 = {};
        Object_1408AF790_5 tLocal23 = {};
        Object_1408AF790_4 tLocal22 = {};
        Object_1408AF790_12 tLocal36 = {};
        Object_1408AF790_13 tLocal37 = {};
        Object_1408AF790_6 tLocal28 = {};
        Object_1408AF790_15 tLocal39 = {};
        Object_1408AF790_20 tLocal44 = {};
        Object_1408AF790_19 tLocal43 = {};
        Object_1408AF790_10 tLocal32 = {};
        __stosb((unsigned char*)(&tLocal1.n30), 0, 532);
        void* pLocal12 = ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"newline"));
        int nLocal13 = ItemGetQuality((UNIT*)selectedItem);
        if (nLocal13 == 5 && ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 16, 0x680, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            ((void(*)(void*, void*, void*, void*, Object_140600FA0))sub_00000001408B5030)(pArg1, wearer, selectedItem, pArg8, Object_140600FA0(pArg9));
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg9)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        unsigned char nLocal14 = (unsigned char)sub_0000000140A406E0(selectedItem);
        unsigned char nLocal15 = (unsigned char)sub_0000000140A40730(selectedItem);
        if (ITEMSGetType(selectedItem) == 18)
        {
            sub_00000001408B3D90((UNIT*)selectedItem, &tLocal16, pLocal5);
            sub_000000014033D8E0(&tLocal1, &tLocal16);
            if (nArg5 & 1)
            {
                if (!sub_0000000140336790())
                {
                    sub_000000014033D8E0(&tLocal1, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"UseItem")));
                    sub_000000014033D8E0(&tLocal1, pLocal12);
                }
                sub_000000014033D8E0(&tLocal1, StrGetStringById(0x89E));
                sub_000000014033D8E0(&tLocal1, pLocal12);
            }
            sub_00000001404CE460(selectedItem, &tLocal17);
            sub_000000014033D8E0(&tLocal1, &tLocal17);
            sub_0000000140335390(pArg1, &tLocal1);
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg9)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        if (ITEMSGetType(selectedItem) == 19)
        {
            int nLocal18 = sub_00000001409F8A90((UNIT*)selectedItem);
#line 1699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal18 >= 0 && nLocal18 < 7, "beltType >= 0 && beltType < NUM_PANELBELTS", "\"Unknown belt type %s\"", sub_0000000140558090, "Unknown belt type %s", &nLocal18))
            {
                int nLocal19 = ((int(*)(unsigned char, int))sub_0000000140B108F0)(nLocal4, nLocal18) - ((int(*)(unsigned char, int))sub_0000000140B108F0)(nLocal4, 2);
                if (nLocal19)
                {
                    sub_00000001404C72F0(*(char(*)[0x400])&tLocal20, (char const*)((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"BeltStorageModifierInfo")), nLocal19);
                    sub_000000014040D210(&tLocal20, pLocal12);
                }
            }
        }
        int nLocal21 = ITEMS_GetClassOfClassSpecificItem((UNIT*)selectedItem);
        if (nLocal21 < 8)
        {
            sub_000000014040D210(&tLocal22, sub_00000001408B2410(nLocal21));
            sub_000000014040D210(&tLocal22, pLocal12);
            if (UnitGetClassEx((UNIT*)requirementsUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x6B3) != nLocal21)
            {
                nLocal10 = 1;
            }
        }
        if (!sub_0000000140A45FC0(selectedItem))
        {
            sub_00000001408B2010((UNIT*)selectedItem, &tLocal23, pLocal5);
        }
        int nLocal25;
        int nLocal24;
        int nLocal26;
        sub_0000000140A42910((UNIT*)selectedItem, (UNIT*)requirementsUnit, 0, &nLocal24, &nLocal25, &nLocal26, 0);
        if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 16, 0x6C2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            int nLocal27 = sub_0000000140A42F60(selectedItem, requirementsUnit);
            if (nLocal27 > 1)
            {
                if (!nLocal26)
                {
                    nLocal7 = 1;
                }
                sub_00000001408B2150(&tLocal28, nLocal27);
            }
        }
        if (ITEMSIsA((UNIT*)selectedItem, 53))
        {
            sub_00000001408B45C0((UNIT*)selectedItem, &tLocal29);
        }
        if (ITEMS_CheckIfSocketable((UNIT*)selectedItem))
        {
            sub_00000001408B46F0((UNIT*)selectedItem, &tLocal30, pLocal5);
        }
        if (ITEMSIsA((UNIT*)selectedItem, 13))
        {
            sub_00000001408B4670(&tLocal31);
        }
        if (ITEMSIsA((UNIT*)selectedItem, 45) || ITEMSIsA((UNIT*)selectedItem, 50))
        {
            ((void(*)(UNIT*, void*, Object_1408B1A40*, Object_140600FA0))sub_00000001408B1A40)((UNIT*)selectedItem, &tLocal32, (Object_1408B1A40*)pArg8, Object_140600FA0(pArg9));
            int nLocal33 = 0;
            int nLocal34 = 0;
            int nLocal35 = sub_0000000140A428C0(requirementsUnit, selectedItem);
            if (nLocal35)
            {
                nLocal33 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(pLocal5->n11A, nLocal35, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x6E5);
                nLocal34 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(pLocal5->n11C, nLocal35, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x6E6);
            }
            if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x400000, 0x6E8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                nLocal33 -= 10;
                nLocal34 -= 10;
            }
            if (pLocal5->n11C > 0)
            {
                if (!nLocal25)
                {
                    nLocal9 = 1;
                }
                sub_00000001408B2310((unsigned char*)(&tLocal36), pLocal5, nLocal34);
            }
            if (pLocal5->n11A > 0)
            {
                if (!nLocal24)
                {
                    nLocal8 = 1;
                }
                sub_00000001408B2210((unsigned char*)(&tLocal37), pLocal5, nLocal33);
            }
            if (ITEMSIsA((UNIT*)selectedItem, 45))
            {
                if (sub_0000000140916200(selectedItem, 0) >= 0 && sub_00000001409161B0(selectedItem, 0) >= 0)
                {
                    sub_00000001408B2870(nLocal4, selectedItem, &tLocal38, pLocal5);
                }
                sub_00000001408B3EC0(selectedItem, &tLocal39, pLocal5);
            }
            if (ITEMSIsA((UNIT*)selectedItem, 51))
            {
                if (UnitGetClassEx((UNIT*)requirementsUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x70A) == 3 && (!sub_0000000140A41570((UNIT*)selectedItem) || ITEMS_GetClassOfClassSpecificItem((UNIT*)selectedItem) == 3))
                {
                    sub_00000001408B3450(nLocal4, (UNIT*)selectedItem, &tLocal40, pLocal5);
                }
                sub_00000001408B3210((UNIT*)selectedItem, &tLocal41, pLocal5);
            }
            else
            {
                if (ITEMSIsA((UNIT*)selectedItem, 15) && UnitGetClassEx((UNIT*)requirementsUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x711) == 6)
                {
                    sub_00000001408B3450(nLocal4, (UNIT*)selectedItem, &tLocal40, pLocal5);
                }
            }
            if (ITEMSIsA((UNIT*)selectedItem, 50) && sub_00000001409162B0((UNIT*)selectedItem) > 0)
            {
                if (nLocal14 && !nLocal15)
                {
                    sub_00000001408B3B30(requirementsUnit, (UNIT*)selectedItem, &tLocal42, pLocal5);
                }
                else
                {
                    sub_00000001408B36A0(requirementsUnit, selectedItem, &tLocal42, pLocal5);
                }
            }
        }
        nLocal6 = sub_00000001408B18E0((UNIT*)selectedItem, pLocal5, nLocal13);
        if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x10000000, 0x726, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            sub_00000001408B4B10(&tLocal1.n30, selectedItem, wearer);
        }
        if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 16, 0x72C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            if (!ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x800, 0x72F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                sub_00000001408B3D90((UNIT*)selectedItem, &tLocal16, pLocal5);
            }
            ((void(*)(void*, void*, int, unsigned char, void*, void*, Object_140600FA0))sub_00000001408E03F0)(selectedItem, &tLocal43, 0x400, 1, 0, pArg8, Object_140600FA0(pArg9));
        }
        else
        {
            sub_000000014040D2A0(&tLocal44, StrGetStringById(0xD7F));
            sub_000000014040D210(&tLocal44, pLocal12);
        }
        if (!nArg7)
        {
            sub_00000001408B4150(nLocal4, selectedItem, &tLocal16, (Object_1408B4150*)pLocal5, nArg5);
        }
        sub_00000001404CE460(selectedItem, &tLocal17);
        if (!nLocal15)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal32), 3));
        }
        if (nArg6)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal43), 3));
        }
        else
        {
            sub_000000014040D2A0(&tLocal43, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"BrokenSocketInfo")));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal43), 1));
        }
        if (!nLocal14)
        {
            sub_000000014033D8E0(&tLocal1, sub_00000001408B4A10((char*)(&tLocal1.n30), 2));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal44), 1));
        }
        if (!nLocal15)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal39), 0));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal28), nLocal14 ? 0 : nLocal7));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal37), nLocal14 ? 0 : nLocal8));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal36), nLocal14 ? 0 : nLocal9));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal22), nLocal14 ? 0 : nLocal10));
        }
        if (!nLocal14)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal23), 0));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal20), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal29), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal31), nLocal11));
        if (!nLocal14)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal16), 0));
        }
        if (!nLocal15)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal38), 0));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal40), 0));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal41), 0));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal42), 0));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal30), 4));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal17), nLocal6));
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    ((Static_1404AAC00*)pArg9)->Static_1404AAC00::~Static_1404AAC00();
    return pArg1;
}

// 0x00000001408B0910
void* sub_00000001408B0910(void* pArg1, void* selectedItem, int nArg3, unsigned char nArg4, void* pArg5, void* pArg6)
{
#line 1922 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT_TEXT_MESSAGE(selectedItem, "selectedItem", "Tooltip cannot be generated without a target item.");
    Object_1408B0910 tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = UnitGetClassEx((UNIT*)selectedItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x786);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)selectedItem);
    D2ItemsTxt* pLocal4 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal3, nLocal2);
    if (pLocal4)
    {
        int nLocal5 = 0;
        int nLocal6 = 0;
        int nLocal7 = 0;
        int nLocal8 = 0;
        int nLocal9 = 0;
        int nLocal10 = 0;
        Object_1408B0910_2 tLocal15 = {};
        Object_1408B0910_7 tLocal26 = {};
        Object_1408B0910_21 tLocal41 = {};
        Object_1408B0910_13 tLocal33 = {};
        Object_1408B0910_20 tLocal40 = {};
        Object_1408B0910_19 tLocal39 = {};
        Object_1408B0910_1 tLocal14 = {};
        Object_1408B0910_8 tLocal27 = {};
        Object_1408B0910_6 tLocal25 = {};
        Object_1408B0910_3 tLocal18 = {};
        Object_1408B0910_5 tLocal21 = {};
        Object_1408B0910_4 tLocal20 = {};
        Object_1408B0910_11 tLocal31 = {};
        Object_1408B0910_12 tLocal32 = {};
        Object_1408B0910_18 tLocal38 = {};
        Object_1408B0910_17 tLocal37 = {};
        Object_1408B0910_14 tLocal34 = {};
        Object_1408B0910_15 tLocal35 = {};
        Object_1408B0910_9 tLocal28 = {};
        Object_1408B0910_16 tLocal36 = {};
        void* pLocal11 = ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"newline"));
        int nLocal12 = ItemGetQuality((UNIT*)selectedItem);
        unsigned char nLocal13 = (unsigned char)sub_0000000140A406E0(selectedItem);
        if (ITEMSGetType(selectedItem) == 18)
        {
            sub_00000001408B3D90((UNIT*)selectedItem, &tLocal14, pLocal4);
            sub_000000014033D8E0(&tLocal1, &tLocal14);
            if (nArg3 & 1)
            {
                if (!sub_0000000140336790())
                {
                    sub_000000014033D8E0(&tLocal1, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"UseItem")));
                    sub_000000014033D8E0(&tLocal1, pLocal11);
                }
                sub_000000014033D8E0(&tLocal1, StrGetStringById(0x89E));
                sub_000000014033D8E0(&tLocal1, pLocal11);
            }
            sub_00000001404CE460(selectedItem, &tLocal15);
            sub_000000014033D8E0(&tLocal1, &tLocal15);
            sub_0000000140335390(pArg1, &tLocal1);
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg6)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        if (ITEMSGetType(selectedItem) == 19)
        {
            int nLocal16 = sub_00000001409F8A90((UNIT*)selectedItem);
#line 1992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal16 >= 0 && nLocal16 < 7, "beltType >= 0 && beltType < NUM_PANELBELTS", "\"Unknown belt type %s\"", sub_0000000140558090, "Unknown belt type %s", &nLocal16))
            {
                int nLocal17 = ((int(*)(unsigned char, int))sub_0000000140B108F0)(nLocal3, nLocal16) - ((int(*)(unsigned char, int))sub_0000000140B108F0)(nLocal3, 2);
                if (nLocal17)
                {
                    sub_00000001404C72F0(*(char(*)[0x400])&tLocal18, (char const*)((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"BeltStorageModifierInfo")), nLocal17);
                    sub_000000014040D210(&tLocal18, pLocal11);
                }
            }
        }
        int nLocal19 = ITEMS_GetClassOfClassSpecificItem((UNIT*)selectedItem);
        if (nLocal19 < 8)
        {
            sub_000000014040D210(&tLocal20, sub_00000001408B2410(nLocal19));
            sub_000000014040D210(&tLocal20, pLocal11);
        }
        if (!sub_0000000140A45FC0(selectedItem))
        {
            sub_00000001408B2010((UNIT*)selectedItem, &tLocal21, pLocal4);
        }
        int nLocal22 = 0;
        int nLocal23 = 0;
        int nLocal24 = 0;
        if (ITEMSIsA((UNIT*)selectedItem, 53))
        {
            sub_00000001408B45C0((UNIT*)selectedItem, &tLocal25);
        }
        if (ITEMS_CheckIfSocketable((UNIT*)selectedItem))
        {
            sub_00000001408B46F0((UNIT*)selectedItem, &tLocal26, pLocal4);
        }
        if (ITEMSIsA((UNIT*)selectedItem, 13))
        {
            sub_00000001408B4670(&tLocal27);
        }
        if (ITEMSIsA((UNIT*)selectedItem, 45) || ITEMSIsA((UNIT*)selectedItem, 50))
        {
            ((void(*)(UNIT*, void*, Object_1408B1A40*, Object_140600FA0))sub_00000001408B1A40)((UNIT*)selectedItem, &tLocal28, (Object_1408B1A40*)pArg5, Object_140600FA0(pArg6));
            int nLocal29 = 0;
            int nLocal30 = 0;
            if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x400000, 0x7F8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                nLocal29 -= 10;
                nLocal30 -= 10;
            }
            if (pLocal4->n11C > 0)
            {
                if (!nLocal23)
                {
                    nLocal8 = 1;
                }
                sub_00000001408B2310((unsigned char*)(&tLocal31), pLocal4, nLocal30);
            }
            if (pLocal4->n11A > 0)
            {
                if (!nLocal22)
                {
                    nLocal7 = 1;
                }
                sub_00000001408B2210((unsigned char*)(&tLocal32), pLocal4, nLocal29);
            }
            if (ITEMSIsA((UNIT*)selectedItem, 51))
            {
                sub_00000001408B3210((UNIT*)selectedItem, &tLocal33, pLocal4);
            }
        }
        nLocal5 = sub_00000001408B18E0((UNIT*)selectedItem, pLocal4, nLocal12);
        if (ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 16, 0x817, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            if (!ITEMSDataTestFlagsDebug((UNIT*)selectedItem, 0x800, 0x81A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                sub_00000001408B3D90((UNIT*)selectedItem, &tLocal14, pLocal4);
            }
        }
        else
        {
            sub_000000014040D2A0(&tLocal34, StrGetStringById(0xD7F));
            sub_000000014040D210(&tLocal34, pLocal11);
        }
        sub_00000001408B4150(nLocal3, selectedItem, &tLocal14, (Object_1408B4150*)pLocal4, nArg3);
        sub_00000001404CE460(selectedItem, &tLocal15);
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal28), 3));
        if (nArg4)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal35), 3));
        }
        else
        {
            sub_000000014040D2A0(&tLocal35, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"BrokenSocketInfo")));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal35), 1));
        }
        if (!nLocal13)
        {
            sub_000000014033D8E0(&tLocal1, sub_00000001408B4A10((char*)(&tLocal36), 2));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal34), 1));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal37), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal38), nLocal13 ? 0 : nLocal6));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal32), nLocal13 ? 0 : nLocal7));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal31), nLocal13 ? 0 : nLocal8));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal20), nLocal13 ? 0 : nLocal9));
        if (!nLocal13)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal21), 0));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal18), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal25), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal27), nLocal10));
        if (!nLocal13)
        {
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal14), 0));
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal39), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal40), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal33), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal41), 0));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal26), 4));
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)(&tLocal15), nLocal5));
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    ((Static_1404AAC00*)pArg6)->Static_1404AAC00::~Static_1404AAC00();
    return pArg1;
}

// 0x00000001408B1550
void* sub_00000001408B1550(void* pArg1, int nArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, const void*, unsigned long long))String_143E5C680)(&tLocal1, (void const*)g_0000000145CA6C87, (unsigned long long)Allocator_143E5C680(&nLocal2));
    UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
    bool bLocal4 = sub_00000001404032B0(30) && sub_00000001408B1890(nArg2);
    int nLocal5 = ((int(*)(void*, int, int))ROSTERPETS_FindPetIdByOwner)(UnitGetControl(UnitGetControlIndex()), 7, 0);
    UNIT* pLocal6 = nLocal5 != -1 ? (UNIT*)UnitGetFromId(nLocal5, 1) : nullptr;
    D2InventoryStrc* pLocal7 = bLocal4 ? ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x866) : ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x866);
    if (nArg2 > 0 && nArg2 < 11)
    {
        void* pLocal8 = sub_0000000140A6C8B0(pLocal7, nArg2);
        if (pLocal8)
        {
            UNIT* pLocal9 = bLocal4 ? pLocal6 : pLocal3;
            Object_1408B1550 tLocal10;
            Object_1408B1550* pLocal11 = &tLocal10;
            Buffer tLocal12;
            String_000000014005D040(&tLocal1, sub_00000001408AF790(&tLocal12, pLocal9, pLocal9, pLocal8, 0, 1, 0, nullptr, sub_00000001407279C0(pLocal11, g_0000000145CA6CDF)));
            FreeBuffer(tLocal12);
            if (sub_00000001404032B0(11))
            {
                Object_1408B1550_1 tLocal13 = {};
                int nLocal14;
                if (((int(*)(void*, int, void*, void*, unsigned char))sub_00000001404B8890)(pLocal8, 1, &nLocal14, &tLocal13, 0) && tLocal13.ac00[0])
                {
                    Object_1408B1550_2 tLocal15;
                    Object_1408B1550_2* pLocal16 = &tLocal15;
                    sub_000000014033D8E0(&tLocal1, StrGetStringByKey(((void*(*)(void*, void*))sub_0000000140384160)(pLocal16, (void*)"newline")));
                    sub_000000014033D8E0(&tLocal1, &tLocal13);
                }
            }
        }
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}

// 0x00000001408B1890
bool sub_00000001408B1890(int nArg1)
{
    return nArg1 != 1 && nArg1 != 3 && nArg1 != 4 && nArg1 != 5 ? 0 : 1;
}

// 0x00000001408B18E0
int sub_00000001408B18E0(UNIT* pArg1, D2ItemsTxt* pArg2, int nArg3)
{
    int nLocal1 = 0;
    switch (nArg3)
    {
    case 7:
        nLocal1 = 4;
        break;
    case 4:
        nLocal1 = 3;
        break;
    case 6:
        nLocal1 = 9;
        break;
    case 8:
        nLocal1 = 8;
        break;
    case 9:
        nLocal1 = 10;
        break;
    case 5:
        nLocal1 = 2;
        break;
    default:
        if (ITEMSDataTestFlagsDebug(pArg1, 0x800, 0x8A2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp") || ITEMSDataTestFlagsDebug(pArg1, 0x400000, 0x8A2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            nLocal1 = 5;
    }
    if (ITEMSDataTestFlagsDebug(pArg1, 256, 0x8A9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        nLocal1 = 1;
    else if (pArg2->n156)
        nLocal1 = 28;
    if (ITEMSIsA(pArg1, 75))
        nLocal1 = 26;
    return nLocal1;
}

// 0x00000001408B1A40
static void sub_00000001408B1A40(UNIT* pArg1, void* pArg2, Object_1408B1A40* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (sub_0000000140A406E0(pArg1) && pArg3 && sub_00000001406011D0(pArg4) && ITEMSDataTestFlagsDebug(pArg1, 0x800, 236, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        for (int nLocal5 = 0; (unsigned long long)(long long)nLocal5 < *(unsigned long long*)sub_0000000140601460(pArg4); ++nLocal5)
        {
            if (!ITEMMODSIsMagicProperty(&pArg3[nLocal5]))
                break;
            Object_1408B1A40_1* pLocal6 = (Object_1408B1A40_1*)sub_00000001408B8430(nLocal4, pArg3[nLocal5].n00);
            if (!pLocal6)
                break;
            Object_1408B1A40_2 tLocal7;
            void* pLocal8 = ((void*(*)(void*, void*, Object_1408B7E90_Arg3))sub_00000001408B7E90)(&pLocal6->n20, &pLocal6->n2E, *(Object_1408B7E90_Arg3*)sub_00000001408B7F30(&tLocal7, &pArg3, &nLocal5));
            if (pLocal8 != (void*)(&pLocal6->n2E))
            {
                nLocal2 = pArg3[nLocal5].n08;
                nLocal3 = ITEMS_GetMaxSockets(pArg1) < pArg3[nLocal5].n0C ? ITEMS_GetMaxSockets(pArg1) : pArg3[nLocal5].n0C;
                nLocal1 = 1;
                break;
            }
        }
    }
    Object_1408B1A40_3 tLocal9;
    if (ITEMSDataTestFlagsDebug(pArg1, 0x800, 269, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp") && ITEMSDataTestFlagsDebug(pArg1, 0x400000, 269, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        if (nLocal1)
        {
            Object_1408B1A40_4 tLocal10;
            Object_1408B1A40_4* pLocal11 = &tLocal10;
            sub_00000001408E0C50(&tLocal9, 0x400, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"strItemModEtherealSocketed")), nLocal2, nLocal3, 0, 0);
        }
        else
        {
            int nLocal12 = ((bool(*)(void*))ITEMS_GetSockets)(pArg1);
            Object_1408B1A40_5 tLocal13;
            Object_1408B1A40_5* pLocal14 = &tLocal13;
            void* pLocal15 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal14, (void*)"strItemModEtherealSocketed"));
            ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal9, pLocal15, nLocal12);
        }
        sub_000000014040D210(pArg2, &tLocal9);
        Object_1408B1A40_6 tLocal16;
        Object_1408B1A40_6* pLocal17 = &tLocal16;
        sub_000000014040D210(pArg2, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal17, (void*)"newline")));
    }
    else if (ITEMSDataTestFlagsDebug(pArg1, 0x800, 283, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        if (nLocal1)
        {
            Object_1408B1A40_7 tLocal18;
            Object_1408B1A40_7* pLocal19 = &tLocal18;
            sub_00000001408E0C50(&tLocal9, 0x400, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal19, (void*)"Socketable")), nLocal2, nLocal3, 0, 0);
        }
        else
        {
            int nLocal20 = ((bool(*)(void*))ITEMS_GetSockets)(pArg1);
            Object_1408B1A40_8 tLocal21;
            Object_1408B1A40_8* pLocal22 = &tLocal21;
            void* pLocal23 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal22, (void*)"Socketable"));
            ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal9, pLocal23, nLocal20);
        }
        sub_000000014040D210(pArg2, &tLocal9);
        Object_1408B1A40_9 tLocal24;
        Object_1408B1A40_9* pLocal25 = &tLocal24;
        sub_000000014040D210(pArg2, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal25, (void*)"newline")));
    }
    else if (ITEMSDataTestFlagsDebug(pArg1, 0x400000, 297, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        Object_1408B1A40_10 tLocal26;
        Object_1408B1A40_10* pLocal27 = &tLocal26;
        ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal9, (void*)"%s", StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal27, (void*)"strethereal")));
        sub_000000014040D210(pArg2, &tLocal9);
        Object_1408B1A40_11 tLocal28;
        Object_1408B1A40_11* pLocal29 = &tLocal28;
        sub_000000014040D210(pArg2, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal29, (void*)"newline")));
    }
    sub_00000001404B6510(pArg4);
}

// 0x00000001408B2010
static void sub_00000001408B2010(UNIT* pArg1, void* pArg2, void* pArg3)
{
    if (ITEMS_HasDurability(pArg1) && StatsGetCurrentMaxDurability(pArg1) > 0 && !ITEMS_CheckIfThrowable(pArg1))
    {
        int nLocal1 = StatsGetCurrentMaxDurability(pArg1);
        int nLocal2 = StatsGetCurrentStat(pArg1, 72, 0);
        Object_1408B2010 tLocal3;
        Object_1408B2010* pLocal4 = &tLocal3;
        void* pLocal5 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal4, (void*)"ItemStats1d"));
        Object_1408B2010_1 tLocal6;
        ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal6, pLocal5, nLocal2, nLocal1);
        sub_000000014040D210(pArg2, &tLocal6);
        Object_1408B2010_2 tLocal7;
        Object_1408B2010_2* pLocal8 = &tLocal7;
        sub_000000014040D210(pArg2, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"newline")));
    }
}

// 0x00000001408B2150
static void sub_00000001408B2150(void* pArg1, int nArg2)
{
    Object_1408B2150 tLocal1;
    Object_1408B2150* pLocal2 = &tLocal1;
    Object_1408B2150_1 tLocal3;
    ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, (void*)"ItemStats1p")), nArg2);
    sub_000000014040D210(pArg1, &tLocal3);
    Object_1408B2150_2 tLocal4;
    Object_1408B2150_2* pLocal5 = &tLocal4;
    sub_000000014040D210(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"newline")));
}

// 0x00000001408B2210
static void sub_00000001408B2210(unsigned char* pArg1, D2ItemsTxt* pArg2, int nArg3)
{
    int nLocal1 = pArg2->n11A + nArg3;
    if (nLocal1 <= 0)
    {
        pArg1[0] = 0;
        return;
    }
    Object_1408B2210_1 tLocal2;
    Object_1408B2210_1* pLocal3 = &tLocal2;
    Object_1408B2210_2 tLocal4;
    ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"ItemStats1e")), nLocal1);
    sub_000000014040D210(pArg1, &tLocal4);
    Object_1408B2210_3 tLocal5;
    Object_1408B2210_3* pLocal6 = &tLocal5;
    sub_000000014040D210(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"newline")));
}

// 0x00000001408B2310
static void sub_00000001408B2310(unsigned char* pArg1, D2ItemsTxt* pArg2, int nArg3)
{
    int nLocal1 = pArg2->n11C + nArg3;
    if (nLocal1 <= 0)
    {
        pArg1[0] = 0;
        return;
    }
    Object_1408B2310_1 tLocal2;
    Object_1408B2310_1* pLocal3 = &tLocal2;
    Object_1408B2310_2 tLocal4;
    ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal4, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"ItemStats1f")), nLocal1);
    sub_000000014040D210(pArg1, &tLocal4);
    Object_1408B2310_3 tLocal5;
    Object_1408B2310_3* pLocal6 = &tLocal5;
    sub_000000014040D210(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"newline")));
}

// 0x00000001408B2410
void* sub_00000001408B2410(int nArg1)
{
    unsigned short aLocal1[] = { 0x2AA5, 0x2AA6, 0x2AA7, 0x2AA8, 0x2AA9, 0x2AAA, 0x2AAB, 0x6BD2 };
    return StrGetStringById(aLocal1[nArg1]);
}

// 0x00000001408B24A0
static void sub_00000001408B24A0(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_1408B24A0* pArg5, Object_1408B24A0_1* pArg6, Object_1408B24A0_2* pArg7)
{
    pArg5->n00 = 1;
    pArg6->n00 = 2;
    if (pArg1 && pArg2)
    {
        int nLocal2;
        void* pLocal1 = sub_0000000140913120((UNIT*)pArg2, &nLocal2);
        if (pLocal1 && pLocal1 != pArg1)
        {
            pArg1 = pLocal1;
        }
        sub_0000000140912FC0((UNIT*)pArg1, (UNIT*)pArg2, 1);
        int nLocal3 = StatsGetCurrentStat((UNIT*)pArg2, nArg3, 0);
        int nLocal4 = StatsGetCurrentStat((UNIT*)pArg2, nArg4, 0);
        if (!pLocal1)
        {
            sub_0000000140916380(pArg1, pArg2);
        }
        else
        {
            sub_0000000140912FC0((UNIT*)pArg1, (UNIT*)pArg2, nLocal2);
        }
        int nLocal5 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, nArg3, 0);
        int nLocal6 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, nArg4, 0);
        if (nLocal5 < nLocal3 || nLocal6 < nLocal4)
        {
            pArg7->n00 = 1;
        }
        nLocal4 = nLocal4 > nLocal3 ? nLocal4 : nLocal3;
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
        int nLocal8 = StatsGetCurrentStat((UNIT*)pArg2, 272, 0);
        if (nLocal8)
        {
            void* pLocal9 = (void*)(DataTablesGetItemStatCost(nLocal7, 272));
            if (pLocal9)
            {
                void* pLocal10 = UnitGetDrlgAct((UNIT*)pArg1);
                if (pLocal10)
                {
                    int nLocal11 = 0;
                    int nLocal12 = sub_0000000140A0A6C0(pLocal10, &nLocal11);
                    int nLocal13 = sub_0000000140B1ACA0(nLocal8, nLocal12, nLocal11, 0, 0, 0);
                    nLocal4 += nLocal13;
                    if (nLocal13)
                    {
                        pArg7->n00 = 1;
                    }
                }
            }
        }
        int nLocal14 = StatsGetCurrentStat((UNIT*)pArg2, 273, 0);
        if (nLocal14)
        {
            void* pLocal15 = (void*)(DataTablesGetItemStatCost(nLocal7, 273));
            if (pLocal15)
            {
                void* pLocal16 = UnitGetDrlgAct((UNIT*)pArg1);
                if (pLocal16)
                {
                    int nLocal17 = 0;
                    int nLocal18 = sub_0000000140A0A6C0(pLocal16, &nLocal17);
                    int nLocal19 = sub_0000000140B1ACA0(nLocal14, nLocal18, nLocal17, 0, 0, 0);
                    nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal19, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 454);
                    if (nLocal19)
                    {
                        pArg7->n00 = 1;
                    }
                }
            }
        }
        pArg5->n00 = nLocal3;
        pArg6->n00 = nLocal4;
        if (sub_0000000140A406E0(pArg2) && pLocal1)
        {
            sub_0000000140916380(pArg1, pArg2);
        }
    }
}

// 0x00000001408B2870
static void sub_00000001408B2870(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = 0;
    void* pLocal4 = ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"newline"));
    void* pLocal5 = UnitGetControl(UnitGetControlIndex());
    Object_1408B2870_1 tLocal14;
    if (ITEMSIsA((UNIT*)pArg2, 38))
    {
        int nLocal6 = ITEMS_GetMissileType((UNIT*)pArg2);
        int nLocal7 = 0;
        nLocal1 = MISSILE_GetMinElemDamage(nArg1, 0, pLocal5, nLocal6, 1);
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, 0, pLocal5, nLocal6, 1);
        switch (sub_0000000140AF3C80(nArg1, nLocal6))
        {
        case 5:
        {
            nLocal7 = 2;
            int nLocal8 = MISSILE_GetElementalLength(nArg1, 0, pLocal5, nLocal6, 1) / 25;
            if (nLocal8 <= 0)
            {
                nLocal8 = 1;
            }
            nLocal1 = nLocal1 / nLocal8;
            nLocal2 = nLocal2 / nLocal8;
            break;
        }
        case 4:
        {
            nLocal7 = 3;
            break;
        }
        case 1:
        {
            nLocal7 = 1;
            break;
        }
        case 2:
        {
            nLocal7 = 4;
        }
        }
        int nLocal9 = MISSILE_GetMinDamage(nArg1, 0, pLocal5, nLocal6, 1);
        int nLocal10 = nLocal1;
        nLocal1 = nLocal10 + nLocal9;
        int nLocal11 = MISSILE_GetMaxDamage(nArg1, 0, pLocal5, nLocal6, 1);
        int nLocal12 = nLocal2;
        nLocal2 = nLocal12 + nLocal11;
        nLocal1 >>= 8;
        nLocal2 >>= 8;
        nLocal2 = nLocal2 > nLocal1 ? nLocal2 : nLocal1;
        Object_1408B2870 tLocal13;
        if (nLocal1 == nLocal2)
        {
            sub_000000014040D2A0(&tLocal13, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"ItemStats1n")));
            sub_0000000140406C30((char*)(&tLocal13), 0);
            pLocal3 = sub_0000000143776810(&tLocal13, (void*)"%d");
            sub_0000000140406D30((char*)pLocal3, nLocal7);
            sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal13), nLocal1);
        }
        else
        {
            sub_000000014040D2A0(&tLocal13, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"strItemStatThrowDamageRange")));
            sub_0000000140406C30((char*)(&tLocal13), 0);
            pLocal3 = sub_0000000143776810(&tLocal13, (void*)"%d");
            sub_0000000140406D30((char*)pLocal3, nLocal7);
            sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal13), nLocal1, nLocal2);
        }
        sub_000000014040D2A0(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
        return;
    }
    bool nLocal15 = 0;
    unsigned char nLocal16 = 0;
    Object_1408B2870_3 tLocal18;
    if (ITEMS_Is1Or2Handed((UNIT*)pLocal5, (UNIT*)pArg2, 0) == 3)
    {
        sub_00000001408B24A0(pLocal5, pArg2, 23, 24, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
        Object_1408B2870_2 tLocal17;
        sub_000000014040D2A0(&tLocal17, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"ItemStats1m")));
        sub_0000000140406C30((char*)(&tLocal17), 0);
        pLocal3 = sub_0000000143776810(&tLocal17, (void*)"%d");
        if (nLocal15 && pLocal3)
        {
            sub_0000000140406D30((char*)pLocal3, 3);
        }
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal17), nLocal1, nLocal2);
        sub_000000014040D210(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
        sub_00000001408B24A0(pLocal5, pArg2, 21, 22, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
        sub_000000014040D2A0(&tLocal18, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"ItemStats1l")));
        sub_0000000140406C30((char*)(&tLocal18), 0);
        pLocal3 = sub_0000000143776810(&tLocal18, (void*)"%d");
        if (nLocal15 && pLocal3)
        {
            sub_0000000140406D30((char*)pLocal3, 3);
        }
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal18), nLocal1, nLocal2);
        sub_000000014040D210(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
    }
    else
    {
        if (ITEMS_CheckWeaponIfTwoHanded(pArg2))
        {
            sub_00000001408B24A0(pLocal5, pArg2, 23, 24, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
            sub_000000014040D2A0(&tLocal18, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"ItemStats1m")));
        }
        else
        {
            sub_00000001408B24A0(pLocal5, pArg2, 21, 22, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
            sub_000000014040D2A0(&tLocal18, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"ItemStats1l")));
        }
        nLocal2 = nLocal2 > nLocal1 + 1 ? nLocal2 : nLocal1 + 1;
        pLocal3 = sub_0000000143776810(&tLocal18, (void*)"%d");
        if (nLocal15 && pLocal3)
        {
            sub_0000000140406D30((char*)pLocal3, 3);
        }
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal18), nLocal1, nLocal2);
        sub_000000014040D210(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
    }
    if (ITEMS_CheckIfThrowable((UNIT*)pArg2))
    {
        nLocal15 = sub_0000000140912A20(pArg2, 18, 0) || sub_0000000140912A20(pArg2, 17, 0) || sub_0000000140912A20(pArg2, 159, 0) || sub_0000000140912A20(pArg2, 160, 0);
        sub_00000001408B24A0(pLocal5, pArg2, 159, 160, (Object_1408B24A0*)(&nLocal1), (Object_1408B24A0_1*)(&nLocal2), (Object_1408B24A0_2*)(&nLocal15));
        sub_000000014040D2A0(&tLocal18, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"strItemStatThrowDamageRange")));
        sub_0000000140406C30((char*)(&tLocal18), 0);
        pLocal3 = sub_0000000143776810(&tLocal18, (void*)"%d");
        if (nLocal15 && pLocal3)
        {
            sub_0000000140406D30((char*)pLocal3, 3);
        }
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal14, (char const*)(&tLocal18), nLocal1, nLocal2);
        sub_000000014040D210(pArg3, &tLocal14);
        sub_000000014040D210(pArg3, pLocal4);
    }
}

// 0x00000001408B3210
static void sub_00000001408B3210(UNIT* pArg1, void* pArg2, D2ItemsTxt* pArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 20, 0);
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (pLocal2)
    {
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal2);
        Object_1408B3210* pLocal4 = (Object_1408B3210*)((void*)sub_000000014038E4C0(nLocal3, UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 633)));
        nLocal1 += pLocal4->n45;
        Object_1409D5AE0* pLocal5 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal2, 117, 0);
        if (pLocal5 && StatsGetState(pLocal2, 101))
        {
            int nLocal6 = SkillsGetLevel(pLocal2, pLocal5, 1, 0);
            nLocal1 += sub_00000001409D94A0(nLocal3, nLocal6, 117);
        }
        if (nLocal1 > 75)
            nLocal1 = 75;
    }
    if (nLocal1 != 0)
    {
        void* pLocal7 = nullptr;
        Object_1408B3210_1 tLocal8;
        Object_1408B3210_1* pLocal9 = &tLocal8;
        Object_1408B3210_2 tLocal10;
        sub_000000014040D2A0(&tLocal10, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"ItemStats1r")));
        pLocal7 = sub_0000000143776810(&tLocal10, (void*)"%d");
        if (nLocal1 > pArg3->n120 && pLocal7)
            sub_0000000140406D30((char*)pLocal7, 3);
        Object_1408B3210_4 tLocal11;
        ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal11, &tLocal10, nLocal1);
        sub_000000014040D210(pArg2, &tLocal11);
        Object_1408B3210_5 tLocal12;
        Object_1408B3210_5* pLocal13 = &tLocal12;
        sub_000000014040D210(pArg2, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal13, (void*)"newline")));
    }
}

// 0x00000001408B3450
static void sub_00000001408B3450(unsigned char nArg1, UNIT* pArg2, void* pArg3, D2ItemsTxt* pArg4)
{
    Object_1408B3450 tLocal1 = {};
    int nLocal2 = pArg4->nMinDamage;
    int nLocal3 = pArg4->nMaxDamage;
    if (ITEMSIsA(pArg2, 51))
    {
        UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
        Object_1409D5AE0* pLocal5 = (Object_1409D5AE0*)SKILLS_GetHighestLevelSkillFromUnitAndId(pLocal4, 117, 0);
        if (pLocal5 && StatsGetState(pLocal4, 101))
        {
            int nLocal6 = SkillsGetLevel(pLocal4, pLocal5, 1, 0);
            nLocal2 += SKILLS_GetMinPhysDamage(nArg1, pLocal4, 117, nLocal6, 1) >> 8;
            nLocal3 += SKILLS_GetMaxPhysDamage(nArg1, pLocal4, 117, nLocal6, 1) >> 8;
        }
        Object_1408B3450_2 tLocal7;
        Object_1408B3450_2* pLocal8 = &tLocal7;
        ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"ItemStats1o")), nLocal2, nLocal3);
    }
    if (ITEMSIsA(pArg2, 15))
    {
        Object_1408B3450_3 tLocal9;
        Object_1408B3450_3* pLocal10 = &tLocal9;
        ((int(*)(void*, void*, ...))sub_00000001404C72F0)(&tLocal1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal10, (void*)"ModStre10k")), nLocal2, nLocal3);
    }
    sub_000000014040D210(pArg3, &tLocal1);
    Object_1408B3450_4 tLocal11;
    Object_1408B3450_4* pLocal12 = &tLocal11;
    sub_000000014040D210(pArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal12, (void*)"newline")));
}

// 0x00000001408B36A0
static void sub_00000001408B36A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1)
    {
        Object_1408B36A0_1 tLocal20 = {};
        void* pLocal1 = 0;
        int nLocal3;
        void* pLocal2 = sub_0000000140913120((UNIT*)pArg2, &nLocal3);
        if (pLocal2 && pArg1 != pLocal2)
        {
            pArg1 = pLocal2;
        }
        sub_0000000140912FC0((UNIT*)pArg1, (UNIT*)pArg2, 1);
        int nLocal4 = sub_00000001409162B0((UNIT*)pArg2);
        if (!pLocal2)
        {
            sub_0000000140916380(pArg1, pArg2);
        }
        else
        {
            sub_0000000140912FC0((UNIT*)pLocal2, (UNIT*)pArg2, nLocal3);
        }
        unsigned char nLocal5 = 0;
        if (STATLIST_GetUnitBaseStat((UNIT*)pArg2, 31, 0) != nLocal4)
        {
            nLocal5 = 1;
        }
        unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg2);
        int nLocal7 = StatsGetCurrentStat((UNIT*)pArg2, 268, 0);
        if (nLocal7)
        {
            void* pLocal8 = (void*)(DataTablesGetItemStatCost(nLocal6, 268));
            if (pLocal8)
            {
                void* pLocal9 = UnitGetDrlgAct((UNIT*)pArg1);
                if (pLocal9)
                {
                    int nLocal10 = 0;
                    int nLocal11 = sub_0000000140A0A6C0(pLocal9, &nLocal10);
                    int nLocal12 = sub_0000000140B1ACA0(nLocal7, nLocal11, nLocal10, 0, 0, 0);
                    nLocal4 += nLocal12;
                    if (nLocal12)
                    {
                        nLocal5 = 1;
                    }
                }
            }
        }
        int nLocal13 = StatsGetCurrentStat((UNIT*)pArg2, 269, 0);
        if (nLocal13)
        {
            void* pLocal14 = (void*)(DataTablesGetItemStatCost(nLocal6, 269));
            if (pLocal14)
            {
                void* pLocal15 = UnitGetDrlgAct((UNIT*)pArg1);
                if (pLocal15)
                {
                    int nLocal16 = 0;
                    int nLocal17 = sub_0000000140A0A6C0(pLocal15, &nLocal16);
                    int nLocal18 = sub_0000000140B1ACA0(nLocal13, nLocal17, nLocal16, 0, 0, 0);
                    nLocal4 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal4, nLocal18, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 768);
                    if (nLocal18)
                    {
                        nLocal5 = 1;
                    }
                }
            }
        }
        Object_1408B36A0 tLocal19;
        sub_000000014040D2A0(&tLocal19, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"ItemStats1h")));
        pLocal1 = sub_0000000143776810(&tLocal19, (void*)"%d");
        if (nLocal5 && pLocal1)
        {
            sub_0000000140406D30((char*)pLocal1, 3);
        }
        sub_00000001404C72F0(*(char(*)[0x400])&tLocal20, (char const*)(&tLocal19), nLocal4);
        sub_000000014040D210(pArg3, &tLocal20);
        sub_000000014040D210(pArg3, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"newline")));
        if (sub_0000000140A406E0(pArg2) && pLocal2)
        {
            sub_0000000140916380(pArg1, pArg2);
        }
    }
}

// 0x00000001408B3AB0
static int sub_00000001408B3AB0(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    sub_0000000140912FC0((UNIT*)pArg1, pArg2, 1);
    int nLocal1 = sub_00000001409162B0(pArg2);
    if (!pArg3)
        sub_0000000140916380(pArg1, pArg2);
    else
        sub_0000000140912FC0((UNIT*)pArg3, pArg2, nArg4);
    return nLocal1;
}

// 0x00000001408B3B30
static void sub_00000001408B3B30(void* pArg1, UNIT* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1)
    {
        Object_1408B3B30 tLocal1 = {};
        int nLocal2;
        void* pLocal3 = sub_0000000140913120(pArg2, &nLocal2);
        if (pLocal3 && pArg1 != pLocal3)
            pArg1 = pLocal3;
        sub_0000000140911060_FreeStats(pArg2);
        sub_0000000140910DA0(pArg2, 0, nullptr, nullptr);
        ItemSetFlags(pArg2, 0x10000000, 1);
        sub_0000000140B1B580(pArg1, pArg2);
        int nLocal4 = sub_00000001408B3AB0(pArg1, pArg2, pLocal3, nLocal2);
        sub_0000000140911060_FreeStats(pArg2);
        sub_0000000140910DA0(pArg2, 0, nullptr, nullptr);
        ItemSetFlags(pArg2, 0x10000000, 0);
        sub_0000000140B1B580(pArg1, pArg2);
        int nLocal5 = sub_00000001408B3AB0(pArg1, pArg2, pLocal3, nLocal2);
        if (nLocal5 >= nLocal4)
        {
            sub_00000001408B36A0(pArg1, pArg2, pArg3, pArg4);
            return;
        }
        Object_1408B3B30_1 tLocal6;
        Object_1408B3B30_1* pLocal7 = &tLocal6;
        Object_1408B3B30_2 tLocal8;
        sub_000000014040D2A0(&tLocal8, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal7, (void*)"ItemStats1hRange")));
        sub_00000001408B7DB0(&tLocal1, &tLocal8, nLocal5, nLocal4);
        sub_000000014040D210(pArg3, &tLocal1);
        Object_1408B3B30_3 tLocal9;
        Object_1408B3B30_3* pLocal10 = &tLocal9;
        sub_000000014040D210(pArg3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal10, (void*)"newline")));
    }
}

// 0x00000001408B3D90
static void sub_00000001408B3D90(UNIT* pArg1, void* pArg2, void* pArg3)
{
    if (StatsGetCurrentStat(pArg1, 70, 0) > 0 || ITEMSGetMaxStack(pArg1) > 0)
    {
        int nLocal1 = ITEMSGetMaxStack(pArg1);
        int nLocal2 = StatsGetCurrentStat(pArg1, 70, 0);
        Object_1408B3D90 tLocal3;
        Object_1408B3D90* pLocal4 = &tLocal3;
        void* pLocal5 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal4, (void*)"ItemStats1i"));
        Object_1408B3D90_1 tLocal6;
        sub_0000000140381040(&tLocal6, pLocal5, nLocal2, nLocal1);
        sub_000000014040D210(pArg2, &tLocal6);
        Object_1408B3D90_2 tLocal7;
        Object_1408B3D90_2* pLocal8 = &tLocal7;
        sub_000000014040D210(pArg2, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"newline")));
    }
}

// 0x00000001408B3EC0
static void* sub_00000001408B3EC0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = ITEMS_GetWeaponAttackSpeed(pLocal1, pArg1);
    int nLocal3 = 5;
    unsigned char nLocal4 = sub_0000000140912A20(pArg1, 93, 0) ? true : false;
    if (nLocal2 >= 28)
    {
        nLocal3 = 5;
    }
    else
    {
        if (nLocal2 < 10)
        {
            nLocal3 = 1;
        }
        else
        {
            int nLocal5 = ITEMSIsA((UNIT*)pArg1, 35) || ITEMSIsA((UNIT*)pArg1, 27);
            int nLocal6 = ((int*)((void**)g_000000014998D0C0 + (unsigned int)UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 895)))[nLocal5];
            nLocal3 = ((int*)((Object_1408B3EC0*)g_000000014998CF50 + (nLocal2 - 10)))[nLocal6];
        }
    }
    int nLocal7 = -1;
    int nLocal8 = 0;
    for (; nLocal8 < 15; ++nLocal8)
    {
        if (ITEMSIsA((UNIT*)pArg1, ((Object_1408B3EC0_1*)g_000000014998CEA0)[nLocal8].n00))
        {
            nLocal7 = nLocal8;
            break;
        }
    }
    Object_1408B3EC0_2 tLocal9;
    sub_000000014040D2A0(&tLocal9, StrGetStringById(((Object_1408B3EC0_3*)g_000000014998CF18)[nLocal3].n04));
    if (nLocal4)
    {
        sub_0000000140406C30((char*)(&tLocal9), 3);
    }
    if (nLocal7 >= 0)
    {
        Object_1408B3EC0_4 tLocal10;
        ((int(*)(char (&)[256], const char*, ...))sub_0000000140381040)(*(char(*)[0x100])&tLocal10, (char const*)StrGetStringById(((Object_1408B3EC0_1*)g_000000014998CEA0)[nLocal7].n04), &tLocal9);
        sub_000000014040D210(pArg2, &tLocal10);
    }
    else
    {
        sub_000000014040D210(pArg2, &tLocal9);
    }
    return sub_000000014040D210(pArg2, ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"newline")));
}

// 0x00000001408B4150
static void sub_00000001408B4150(unsigned char nArg1, void* pArg2, void* pArg3, Object_1408B4150* pArg4, int nArg5)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pArg2 || !pLocal1 || !pArg4 || !pArg4->nB4 || pArg4->nB6 == 0x1506)
        return;
    Object_1408B4150_1 tLocal2;
    Object_1408B4150_1* pLocal3 = &tLocal2;
    void* pLocal4 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"space"));
    Object_1408B4150_2 tLocal5;
    Object_1408B4150_2* pLocal6 = &tLocal5;
    void* pLocal7 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"newline"));
    Object_1408B4150_3 tLocal8;
    Object_1408B4150_4 tLocal9;
    Registry_1409A3300 tLocal10;
    Object_1408B4150_5 tLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    switch (Byte(pArg4->nB4))
    {
    case Byte(1):
        if (pArg4->n13A && !(nArg5 & 2))
            break;
        else if (sub_0000000140336790() && pArg4->nB8 != 0x1506)
        {
            if (sub_0000000140536D40() == 5)
                break;
            else
                sub_000000014040D2A0(pArg3, StrGetStringById(pArg4->nB8));
        }
        else
            sub_000000014040D2A0(pArg3, StrGetStringById(pArg4->nB6));
        sub_000000014040D210(pArg3, pLocal7);
        break;
    case Byte(2):
        nLocal14 = sub_0000000140AE77B0(nArg1, pLocal1, pArg2, (unsigned int)(pArg4->anA4[0]));
        switch (pArg4->an9E[0])
        {
        case 6:
        case 74:
            nLocal14 = sub_0000000140A4A610(pLocal1, nLocal14);
            break;
        case 8:
        case 26:
            nLocal14 = sub_0000000140A4A6C0(pLocal1, nLocal14);
        }
        sub_00000001404C7210(&tLocal9, StrGetStringById(pArg4->nB6), nLocal14);
        sub_000000014040D210(pArg3, &tLocal9);
        sub_000000014040D210(pArg3, pLocal7);
        break;
    case Byte(3):
        nLocal13 = sub_0000000140AE77B0(nArg1, pLocal1, pArg2, (unsigned int)(pArg4->anA4[0]));
        sub_000000014040D2A0(pArg3, StrGetStringById(pArg4->nB6));
        bcSPrintf(&tLocal11, (void*)32, (void*)"%d", nLocal13);
        sub_000000014060AA00(&tLocal10, &tLocal11);
        sub_000000014040D210(pArg3, pLocal4);
        sub_000000014040D210(pArg3, &tLocal10);
        sub_000000014040D210(pArg3, pLocal7);
        break;
    case Byte(4):
        nLocal12 = sub_0000000140AE77B0(nArg1, pLocal1, pArg2, (unsigned int)(pArg4->anA4[0]));
        sub_00000001404C7210(&tLocal8, StrGetStringById(pArg4->nB6), nLocal12);
        sub_000000014040D210(pArg3, &tLocal8);
        sub_000000014040D210(pArg3, pLocal7);
    }
    if (pArg4->nC0)
        sub_0000000140406C30((char*)pArg3, pArg4->nC0);
}

// 0x00000001408B45C0
static void* sub_00000001408B45C0(UNIT* item, void* pArg2)
{
#line 1031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
    D2_ASSERT(ITEMSIsA(item, ITEMTYPE_SOCKETFILLER_TYPE));
    sub_00000001408DF8A0(item, (unsigned char*)pArg2, 0x400);
    sub_000000014040D210(pArg2, StrGetStringById(0x2B48));
    Object_1408B45C0 tLocal1;
    Object_1408B45C0* pLocal2 = &tLocal1;
    return sub_000000014040D210(pArg2, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, (void*)"newline")));
}

// 0x00000001408B4670
static void* sub_00000001408B4670(void* pArg1)
{
    Object_1408B4670 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_000000014040D210(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal1, (void*)"Charmdes")));
    Object_1408B4670_1 tLocal4;
    void* pLocal3 = &tLocal4;
    return sub_000000014040D210(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal3, (void*)"newline")));
}

// 0x00000001408B46F0
static void sub_00000001408B46F0(UNIT* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"), 0x41A);
    if (pLocal2)
    {
        unsigned char nLocal3 = 0;
        UNIT* pLocal4 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
        while (pLocal4)
        {
            UNIT* pLocal5 = (UNIT*)INVENTORY_UnitIsItem(pLocal4);
            if (!pLocal5)
                break;
            if (ITEMSIsA(pLocal5, 75))
            {
                D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(nLocal1, UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x428));
                if (pLocal6->nF8 > 0)
                {
                    Object_1408B46F0* pLocal7 = (Object_1408B46F0*)sub_000000014095ED90(nLocal1, pLocal6->nF8);
                    if (pLocal7)
                    {
                        if (!nLocal3)
                        {
                            nLocal3 = 1;
                            sub_000000014040D210(pArg2, StrGetStringById(0x501A));
                        }
                        Object_1408B46F0_1 tLocal8;
                        Object_1408B46F0_1* pLocal9 = &tLocal8;
                        void* pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, &pLocal7->n20));
                        Object_1408B46F0_2 tLocal11;
                        Object_1408B46F0_2* pLocal12 = &tLocal11;
                        if (pLocal10 == StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal12, (void*)"strMissingString")))
                        {
                            Registry_1409A3300_inB46F0 tLocal13;
                            sub_00000001408B7E30((Registry_1409A3300*)(&tLocal13), &pLocal7->n20);
                            sub_000000014040D210(pArg2, &tLocal13);
                        }
                        else
                            sub_000000014040D210(pArg2, pLocal10);
                    }
                }
            }
            pLocal4 = (UNIT*)ItemGetNextItem(pLocal4);
        }
        if (nLocal3)
        {
            sub_000000014040D210(pArg2, StrGetStringById(0x501A));
            Object_1408B46F0_3 tLocal14;
            Object_1408B46F0_3* pLocal15 = &tLocal14;
            sub_000000014040D210(pArg2, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal15, (void*)"newline")));
        }
    }
}

// 0x00000001408B4960
static void sub_00000001408B4960(void* pArg1, char* pArg2)
{
    if (!pArg2[0])
        return;
    Object_1408B4960 tLocal1 = {};
    sub_00000001408B7E60(&tLocal1, pArg1);
    sub_00000001408B7E60(pArg1, pArg2);
    sub_00000001408B7E00(pArg1, &tLocal1);
}

// 0x00000001408B4A10
static void* sub_00000001408B4A10(char* pArg1, int nArg2)
{
    if (!pArg1[0])
        return pArg1;
    Object_1408B4A10 tLocal1;
    Object_1408B4A10* pLocal2 = &tLocal1;
    Object_1408B4A10_1 tLocal3;
    sub_00000001408B7E60(&tLocal3, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, (void*)"colorcode")));
    char cLocal4 = (char)(nArg2 + 48);
    int nLocal5;
    ((int(*)(void*, void*, ...))sub_000000014040CFF0)(&nLocal5, (void*)"%c", cLocal4);
    sub_00000001408B7E00(&tLocal3, &nLocal5);
    sub_00000001408B7E00(&tLocal3, pArg1);
    sub_00000001408B7E60(pArg1, &tLocal3);
    return pArg1;
}

// 0x00000001408B4B10
static void sub_00000001408B4B10(void* pArg1, void* pArg2, void* pArg3)
{
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 16, 0x475, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        return;
    }
    Object_1408B4B10_5* pLocal1 = (Object_1408B4B10_5*)ItemGetChronicleData(pArg2);
    if (pLocal1)
    {
        Object_1408B4B10 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal2, (void*)"newline"));
        Object_1408B4B10_1 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"KeyComma"));
        Object_1408B4B10_2 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"space"));
        if (!sub_0000000143C5C740())
        {
            Object_1408B4B10_3 tLocal12;
            void* pLocal11 = &tLocal12;
            sub_00000001408B7E00(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal11, (void*)"ChronicleEligibilityNotice")));
            sub_00000001408B7E00(pArg1, pLocal4);
            return;
        }
        if (!sub_0000000140C04FF0(pArg3, pArg2))
        {
            return;
        }
        Object_1408B4B10_4 tLocal13;
        __stosb((unsigned char*)(&tLocal13.n30), 0, 532);
        __stosb((unsigned char*)(&tLocal13.n250), 0, 532);
        int nLocal14 = 0;
        Object_1408B4B10_6* pLocal15 = (Object_1408B4B10_6*)(&pLocal1->n08);
        Object_1408B4B10_7* pLocal16 = (Object_1408B4B10_7*)pLocal15;
        void* pLocal17 = &pLocal15->n40;
        for (; pLocal16 != pLocal17; pLocal16 = (Object_1408B4B10_7*)(&pLocal16->n08))
        {
            void* pLocal18 = pLocal16->p00;
            if (pLocal18 == (void*)0xFFFFFFFFLL)
            {
                continue;
            }
            InlineString16(&tLocal13);
            sub_0000000143C5CBC0(pLocal18, &tLocal13);
            if (!sub_00000001403975D0(&tLocal13))
            {
                if (nLocal14 > 0)
                {
                    if (!(nLocal14 % 4))
                    {
                        sub_00000001408B7E00(&tLocal13.n30, pLocal7);
                        sub_00000001408B4960(&tLocal13.n250, (char*)(&tLocal13.n30));
                        sub_00000001408B4960(&tLocal13.n250, (char*)pLocal4);
                        sub_00000001408B7E60(&tLocal13.n30, g_0000000145CA6C83);
                    }
                    else
                    {
                        sub_00000001408B7E00(&tLocal13.n30, pLocal7);
                        sub_00000001408B7E00(&tLocal13.n30, pLocal10);
                    }
                }
                sub_00000001408B7E00(&tLocal13.n30, c_str(&tLocal13));
                ++nLocal14;
            }
            FreeBuffer(*(Buffer*)(&tLocal13));
        }
        sub_00000001408B4960(&tLocal13.n250, (char*)(&tLocal13.n30));
        if (nLocal14 > 1 || !sub_0000000140C04FF0(pArg3, pArg2))
        {
            sub_00000001408B7E60(pArg1, &tLocal13.n250);
            sub_00000001408B7E00(pArg1, pLocal4);
        }
        if (nLocal14 > 0)
        {
            Object_1408B4B10_8 tLocal20;
            void* pLocal19 = &tLocal20;
            sub_00000001408B7E00(pArg1, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal19, (void*)"ChronicleEligibilityNotice")));
            sub_00000001408B7E00(pArg1, pLocal4);
        }
    }
}

// 0x00000001408B4EF0
static void* sub_00000001408B4EF0(D2InventoryStrc* pArg1, int nArg2)
{
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)INVENTORY_UnitIsItem(pLocal1);
        if (ItemGetQuality(pLocal2) == 5 && ITEMSDataTestFlagsDebug(pLocal2, 16, 0x4D3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            unsigned char nLocal3 = ItemGetInvPage(pLocal2);
            if (!nLocal3 || nLocal3 == 3 || nLocal3 == 4 || nLocal3 == 255)
            {
                int nLocal4 = sub_0000000140A725A0(pLocal1);
                if (nLocal4 == 1 || nLocal4 == 3 || nLocal4 == 4)
                {
                    int nLocal5 = ItemGetFileIndex(pLocal2);
                    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal2);
                    short* pLocal7 = (short*)((void*)sub_000000014040F000(nLocal6, nLocal5));
                    if (pLocal7 && *pLocal7 == nArg2)
                        return pLocal2;
                }
            }
        }
        pLocal1 = (UNIT*)ItemGetNextItem(pLocal1);
    }
    return nullptr;
}

// 0x00000001408B5030
void* sub_00000001408B5030(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1408B5030 tLocal1;
    InlineString16(&tLocal1);
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    char aLocal6[1024];
    __stosb((unsigned char*)aLocal6, 0, 1024);
    char aLocal7[1024];
    __stosb((unsigned char*)aLocal7, 0, 1024);
    char aLocal8[1024];
    __stosb((unsigned char*)aLocal8, 0, 1024);
    char aLocal9[1024];
    __stosb((unsigned char*)aLocal9, 0, 1024);
    char aLocal10[1024];
    __stosb((unsigned char*)aLocal10, 0, 1024);
    char aLocal11[1024];
    __stosb((unsigned char*)aLocal11, 0, 1024);
    char aLocal12[1024];
    __stosb((unsigned char*)aLocal12, 0, 1024);
    char aLocal13[1024];
    __stosb((unsigned char*)aLocal13, 0, 1024);
    char aLocal14[1024];
    __stosb((unsigned char*)aLocal14, 0, 1024);
    char aLocal15[1024];
    __stosb((unsigned char*)aLocal15, 0, 1024);
    char aLocal16[1024];
    __stosb((unsigned char*)aLocal16, 0, 1024);
    Object_1408B5030_5 tLocal42 = {};
    char aLocal17[1024];
    __stosb((unsigned char*)aLocal17, 0, 1024);
    char aLocal18[1024];
    __stosb((unsigned char*)aLocal18, 0, 1024);
    unsigned char aLocal19[1024];
    __stosb((unsigned char*)aLocal19, 0, 1024);
    unsigned char aLocal20[1024];
    __stosb((unsigned char*)aLocal20, 0, 1024);
    unsigned char aLocal21[1024];
    __stosb((unsigned char*)aLocal21, 0, 1024);
    char aLocal22[1024];
    __stosb((unsigned char*)aLocal22, 0, 1024);
    Object_1408B5030_1 tLocal23;
    __stosb((unsigned char*)(&tLocal23), 0, 532);
    void* pLocal24 = ((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"newline"));
    void* pLocal25 = pArg2;
    if ((UnitGetType((UNIT*)pLocal25) == 1 && !MonsterIsHireable((UNIT*)pLocal25)) || StatsGetState((UNIT*)pLocal25, 186))
    {
        pLocal25 = UnitGetControl(UnitGetControlIndex());
    }
    int nLocal26 = UnitGetClassEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x536);
    unsigned char nLocal27 = UnitGetGameVersion((UNIT const*)pArg3);
    D2ItemsTxt* pLocal28 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal27, nLocal26);
    if (pLocal28)
    {
        Object_1408B5030_2* pLocal29 = (Object_1408B5030_2*)sub_000000014040F000(nLocal27, ItemGetFileIndex((UNIT*)pArg3));
        if (!pLocal29)
        {
            sub_0000000140335390(pArg1, &tLocal1);
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg5)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        Object_1408B5030_3* pLocal30 = (Object_1408B5030_3*)sub_00000001408B8550(nLocal27, pLocal29->n30);
        if (!pLocal30)
        {
            sub_0000000140335390(pArg1, &tLocal1);
            FreeBuffer(*(Buffer*)(&tLocal1));
            ((Static_1404AAC00*)pArg5)->Static_1404AAC00::~Static_1404AAC00();
            return pArg1;
        }
        unsigned char nLocal31 = (unsigned char)sub_0000000140A406E0(pArg3);
        sub_000000014040D2A0(aLocal7, StrGetStringById(pLocal30->n02));
        sub_000000014040D210(aLocal7, pLocal24);
        int nLocal32;
        int nLocal33;
        int nLocal34;
        sub_0000000140A42910((UNIT*)pArg3, (UNIT*)pLocal25, 0, &nLocal32, &nLocal33, &nLocal34, 0);
        sub_00000001408B2010((UNIT*)pArg3, aLocal9, pLocal28);
        if (ITEMSGetType(pArg3) == 19)
        {
            int nLocal35 = sub_00000001409F8A90((UNIT*)pArg3);
#line 1366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal35 >= 0 && nLocal35 < 7, "beltType >= 0 && beltType < NUM_PANELBELTS", "\"Unknown belt type %s\"", sub_0000000140558090, "Unknown belt type %s", &nLocal35))
            {
                int nLocal36 = ((int(*)(unsigned char, int))sub_0000000140B108F0)(nLocal27, nLocal35);
                int nLocal37 = nLocal36 - ((int(*)(unsigned char, int))sub_0000000140B108F0)(nLocal27, 2);
                if (nLocal37)
                {
                    sub_00000001404C72F0(*(char(*)[0x400])aLocal8, (char const*)((void*(*)(Object_140384160_inAF790))StrGetStringByKey)(Object_140384160_inAF790((void*)"BeltStorageModifierInfo")), nLocal37);
                    sub_000000014040D210(aLocal8, pLocal24);
                }
            }
        }
        int nLocal38 = sub_0000000140A42F60(pArg3, pLocal25);
        if (nLocal38 > 1)
        {
            if (!nLocal34)
            {
                nLocal2 = 1;
            }
            sub_00000001408B2150(aLocal10, nLocal38);
        }
        if (ITEMSIsA((UNIT*)pArg3, 45) || ITEMSIsA((UNIT*)pArg3, 50))
        {
            int nLocal39 = 0;
            int nLocal40 = 0;
            int nLocal41 = sub_0000000140A428C0(pLocal25, pArg3);
            if (nLocal41)
            {
                nLocal39 = ((int(*)(int, int, int, void*, int))sub_000000014040F460)(pLocal28->n11A, nLocal41, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x574);
                nLocal40 = ((int(*)(int, int, int, void*, int))sub_000000014040F460)(pLocal28->n11C, nLocal41, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x575);
            }
            if (ITEMSDataTestFlagsDebug((UNIT*)pArg3, 0x400000, 0x577, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
            {
                nLocal39 -= 10;
                nLocal40 -= 10;
            }
            if (pLocal28->n11A > 0)
            {
                if (!nLocal32)
                {
                    nLocal3 = 1;
                }
                sub_00000001408B2210((unsigned char*)aLocal11, pLocal28, nLocal39);
            }
            if (pLocal28->n11C > 0)
            {
                if (!nLocal33)
                {
                    nLocal4 = 1;
                }
                sub_00000001408B2310((unsigned char*)aLocal12, pLocal28, nLocal40);
            }
        }
        sub_000000014040D2A0(&tLocal42, sub_0000000140406C30((char*)aLocal10, nLocal31 ? 0 : nLocal2));
        sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal11, nLocal31 ? 0 : nLocal3));
        sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal12, nLocal31 ? 0 : nLocal4));
        int nLocal43 = ITEMS_GetClassOfClassSpecificItem((UNIT*)pArg3);
        if (nLocal43 < 8)
        {
            sub_000000014040D210(aLocal22, sub_00000001408B2410(nLocal43));
            sub_000000014040D210(aLocal22, pLocal24);
            if (!UnitGetType((UNIT*)pLocal25) && UnitGetClassEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x599) != nLocal43)
            {
                nLocal5 = 1;
            }
            sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal22, nLocal31 ? 0 : nLocal5));
        }
        sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal9, 0));
        sub_000000014040D210(&tLocal42, sub_0000000140406C30((char*)aLocal8, 0));
        if (ITEMSIsA((UNIT*)pArg3, 45))
        {
            sub_00000001408B3EC0(pArg3, aLocal17, pLocal28);
            sub_0000000140406C30((char*)aLocal17, 0);
            sub_000000014040D210(&tLocal42, aLocal17);
            if (sub_0000000140916200(pArg3, 0) >= 0 && sub_00000001409161B0(pArg3, 0) >= 0)
            {
                sub_00000001408B2870(nLocal27, pArg3, aLocal13, pLocal28);
                sub_0000000140406C30((char*)aLocal13, 0);
                sub_000000014040D210(&tLocal42, aLocal13);
            }
        }
        if (ITEMSIsA((UNIT*)pArg3, 51))
        {
            if (!UnitGetType((UNIT*)pLocal25) && UnitGetClassEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x5B4) == 3 && (!sub_0000000140A41570((UNIT*)pArg3) || ITEMS_GetClassOfClassSpecificItem((UNIT*)pArg3) == 3))
            {
                sub_00000001408B3450(nLocal27, (UNIT*)pArg3, aLocal15, pLocal28);
                sub_0000000140406C30((char*)aLocal15, 0);
                sub_000000014040D210(&tLocal42, aLocal15);
            }
            sub_00000001408B3210((UNIT*)pArg3, aLocal14, pLocal28);
            sub_0000000140406C30((char*)aLocal14, 0);
            sub_000000014040D210(&tLocal42, aLocal14);
        }
        if (ITEMSIsA((UNIT*)pArg3, 50) && sub_00000001409162B0((UNIT*)pArg3) > 0)
        {
            if (nLocal31)
            {
                sub_00000001408B3B30(pLocal25, (UNIT*)pArg3, aLocal16, pLocal28);
            }
            else
            {
                sub_00000001408B36A0(pLocal25, pArg3, aLocal16, pLocal28);
            }
            sub_0000000140406C30((char*)aLocal16, 0);
            sub_000000014040D210(&tLocal42, aLocal16);
        }
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg3, 0x10000000, 0x5D0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            sub_00000001408B4B10(&tLocal23, pArg3, pArg2);
        }
        sub_00000001404CE460(pArg3, aLocal6);
        sub_0000000140406C30((char*)aLocal6, ITEMSDataTestFlagsDebug((UNIT*)pArg3, 256, 0x5D7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp") ? 1 : 2);
        sub_000000014040D210(&tLocal42, aLocal6);
        aLocal19[0] = 0;
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg3, 0x800, 0x5DC, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
        {
            char aLocal44[1024];
            __stosb((unsigned char*)aLocal44, 0, 1024);
            ((void(*)(UNIT*, void*, Object_1408B1A40*, Object_140600FA0))sub_00000001408B1A40)((UNIT*)pArg3, aLocal44, (Object_1408B1A40*)pArg4, Object_140600FA0(pArg5));
            sub_000000014040D2A0(aLocal19, aLocal44);
        }
        ((void(*)(void*, void*, int, unsigned char, void*, void*, Object_140600FA0))sub_00000001408E03F0)(pArg3, aLocal19, 0x400, 1, 0, pArg4, Object_140600FA0(pArg5));
        aLocal20[0] = 0;
        sub_00000001408E07A0(pLocal25, pArg3, aLocal20, 0x400);
        aLocal21[0] = 0;
        if (UnitGetMode((UNIT const*)pArg3) == 1)
        {
            sub_00000001408E0AB0((UNIT*)pLocal25, (UNIT*)pArg3, aLocal21, 0x400);
        }
        int nLocal45 = 0;
        for (; nLocal45 < pLocal30->n0C; ++nLocal45)
        {
            Object_1408B5030_6* pLocal46 = (Object_1408B5030_6*)pLocal30->a130[nLocal45];
            if (!pLocal46)
            {
                break;
            }
            int nLocal47 = pLocal46->n00;
            void* pLocal48 = UnitGetInventoryEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp", 0x5F8);
            void* pLocal49 = sub_00000001408B4EF0((D2InventoryStrc*)pLocal48, nLocal47);
            char aLocal50[1024];
            __stosb((unsigned char*)aLocal50, 0, 1024);
            if (pLocal46->n24)
            {
                void* pLocal51 = StrGetStringById(pLocal46->n24);
                void* pLocal52 = StrGetStringById(0x2769);
                sub_0000000140ADADD0(aLocal50, pLocal52, pLocal51, 0);
                sub_000000014040D210(aLocal50, pLocal24);
            }
            if (pLocal49)
            {
                sub_0000000140406C30((char*)aLocal50, 2);
            }
            else
            {
                sub_0000000140406C30((char*)aLocal50, 1);
            }
            sub_000000014040D210(aLocal18, aLocal50);
        }
        if (!nLocal31)
        {
            sub_000000014033D8E0(&tLocal1, sub_00000001408B4A10((char*)(&tLocal23), 2));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal18, 2));
            sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal7, 4));
            if ((char)aLocal21[0])
            {
                sub_000000014033D8E0(&tLocal1, pLocal24);
                sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal21, 4));
            }
            sub_000000014033D8E0(&tLocal1, pLocal24);
            if ((char)aLocal20[0])
            {
                sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal20, 2));
            }
        }
        sub_000000014033D8E0(&tLocal1, sub_0000000140406C30((char*)aLocal19, 3));
        sub_000000014033D8E0(&tLocal1, &tLocal42);
    }
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    ((Static_1404AAC00*)pArg5)->Static_1404AAC00::~Static_1404AAC00();
    return pArg1;
}

// 0x00000001408B7DB0
int sub_00000001408B7DB0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    return sub_0000000141610D90(pArg1, (void*)1024, pArg2, nArg3, nArg4);
}

// 0x00000001408B7E00
void* sub_00000001408B7E00(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)532, pArg2);
}

// 0x00000001408B7E30
void sub_00000001408B7E30(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)6, (const char*)pArg2);
}

// 0x00000001408B7E90
static void* sub_00000001408B7E90(short* pArg1, short* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001408B80D0((Object_1408B80D0_2*)pArg3, *pArg1))
            break;
    }
    return pArg1;
}

// 0x00000001408B80D0
static bool sub_00000001408B80D0(Object_1408B80D0_2* pArg1, short nArg2)
{
    return nArg2 == 194 && ((Object_1408B80D0*)pArg1->p00->p00)[pArg1->p08->n00].n08 < ((Object_1408B80D0*)pArg1->p00->p00)[pArg1->p08->n00].n0C;
}

