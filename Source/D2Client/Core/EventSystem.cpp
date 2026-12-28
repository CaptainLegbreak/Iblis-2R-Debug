// Source/D2Client/Core/EventSystem.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 72 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <intrin.h>
#include <new>
#include "D2Assert.h"
#include "D2R/Records.h"
#include "intrin.h"
#include "D2Client/CorePrivate.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_1403ED7A0;
struct Array_1403EE010;
struct Buffer;
struct Class_1403EE840;
struct Class_1403EEB40;
struct ControllerInputHandler;
struct D2AssertSite;
struct D2Record140F0C810Strc;
struct Element_1403ED7A0;
struct Element_1403EF2C0;
struct Handlers_1403E8B60;
struct IAllocator_415AEB00;
struct Key_1403E92E0;
struct Object_14033C620;
struct Object_140355A00;
struct Object_140355A00_1;
struct Object_1403E7460;
struct Object_1403E74B0;
struct Object_1403E75A0;
struct Object_1403E75A0_1;
struct Object_1403E75A0_2;
struct Object_1403E75A0_3;
struct Object_1403E76A0;
struct Object_1403E7730;
struct Object_1403E7770;
struct Object_1403E7770_1;
struct Object_1403E7770_2;
struct Object_1403E7770_3;
struct Object_1403E7770_4;
struct Object_1403E7990;
struct Object_1403E7990_1;
struct Object_1403E7990_2;
struct Object_1403E7990_3;
struct Object_1403E7990_4;
struct Object_1403E7B90;
struct Object_1403E7B90_1;
struct Object_1403E7CD0;
struct Object_1403E7DB0;
struct Object_1403E7E40;
struct Object_1403E7E80;
struct Object_1403E7F20;
struct Object_1403E7F20_1;
struct Object_1403E7F20_2;
struct Object_1403E7F20_3;
struct Object_1403E7F20_4;
struct Object_1403E8700;
struct Object_1403E8700_1;
struct Object_1403E8700_2;
struct Object_1403E8700_3;
struct Object_1403E8A00;
struct Object_1403E8A00_1;
struct Object_1403E8A00_2;
struct Object_1403E8B60;
struct Object_1403E8B60_1;
struct Object_1403E8B60_2;
struct Object_1403E8B60_3;
struct Object_1403E8B60_4;
struct Object_1403E8CC0;
struct Object_1403E8CC0_1;
struct Object_1403E8CC0_2;
struct Object_1403E8D40;
struct Object_1403E8D40_1;
struct Object_1403E8D40_2;
struct Object_1403E8D40_3;
struct Object_1403E8F30;
struct Object_1403E9010;
struct Object_1403E9090;
struct Object_1403E9090_1;
struct Object_1403EA020;
struct Object_1403EA020_1;
struct Object_1403EA0D0;
struct Object_1403EAE20;
struct Object_1403EAF10;
struct Object_1403EAF10_1;
struct Object_1403EAF10_2;
struct Object_1403EAF90;
struct Object_1403EB0A0;
struct Object_1403EB0A0_1;
struct Object_1403EB2A0;
struct Object_1403EB2A0_1;
struct Object_1403EB2A0_2;
struct Object_1403EB2A0_3;
struct Object_1403EB2A0_4;
struct Object_1403EB5F0;
struct Object_1403EB5F0_1;
struct Object_1403EB5F0_2;
struct Object_1403EB640;
struct Object_1403EB710;
struct Object_1403EB950;
struct Object_1403EB9C0;
struct Object_1403EB9C0_1;
struct Object_1403EBBF0_Arg3;
struct Object_1403EBE00;
struct Object_1403EC250;
struct Object_1403EC250_1;
struct Object_1403EC490;
struct Object_1403EC500;
struct Object_1403EC690;
struct Object_1403ECB80;
struct Object_1403ECC10;
struct Object_1403ECC10_1;
struct Object_1403ED150;
struct Object_1403ED5A0;
struct Object_1403ED5A0_1;
struct Object_1403EDC20;
struct Object_1403EDC20_1;
struct Object_1403EE260;
struct Object_1403EE260_1;
struct Object_1403EE420;
struct Object_1403EE420_1;
struct Object_1403EE480;
struct Object_1403EE480_1;
struct Object_1403EE820;
struct Object_1403EE820_1;
struct Object_1403EE840;
struct Object_1403EE840_1;
struct Object_1403EE840_2;
struct Object_1403EE840_3;
struct Object_1403EEA50;
struct Object_1403EEA50_1;
struct Object_1403EECA0;
struct Object_1403EECA0_1;
struct Object_1403EECA0_2;
struct Object_1403EECA0_3;
struct Object_1403EED60;
struct Object_1403EED60_1;
struct Object_1403EED60_2;
struct Object_1403EF360;
struct Object_1403EF360_1;
struct ProfilerBuffer;
struct ProfilerContext;
struct Vector_1403EF2C0;
struct VerifySite;
struct sub_0000000140385C90;

typedef unsigned long long size_t;

typedef void (*Fn_1403E8700)();
typedef void (*Fn_1403ED150)(void*, void*, void*);
struct Array_1403ED7A0
{
    Element_1403ED7A0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_1403EE010
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
    char aRoom[1];                          // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Class_1403EE840
{
    Object_1403E8B60_1 sub_00000001403EE840(Object_1403E8B60_1);   // 0x00000001403EE840
    Object_1403E8B60_1 sub_00000001403EE7B0();   // 0x00000001403EE7B0
    void* _unk0x00[4];
};
struct Class_1403EEB40
{
    Object_1403E8B60_1 sub_00000001403EEB40(void*);   // 0x00000001403EEB40
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct ControllerInputHandler
{
    void Update();   // 0x0000000140512AE0
};
struct Element_1403ED7A0
{
    char aData[0x10];
};
struct Element_1403EF2C0
{
    char aData[0x818];
};
struct Handlers_1403E8B60
{
    Class_1403EE840 tMap;               // 0x00
    void* p20;                          // 0x20
};
struct Key_1403E92E0
{
    unsigned int nKey : 31;             // 0x00
    unsigned int bUp : 1;
};
struct Object_140355A00
{
    Object_140355A00(Object_140355A00_1*);   // 0x0000000140355A00
    Object_140355A00(const Object_140355A00&);
    int _unk0x00[1];
};
struct Object_1403E7460
{
    int n00;                            // 0x00
};
struct Object_1403E74B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_1403E75A0
{
    int n00;                            // 0x00
};
struct Object_1403E75A0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1403E75A0_2
{
    void* _unk0x00[2];
};
struct Object_1403E75A0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1403E76A0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403E7730
{
    unsigned char n00;                      // 0x00
};
struct Object_1403E7770
{
    void* _unk0x00[3];
};
struct Object_1403E7770_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};
struct Object_1403E7770_2
{
    void* _unk0x00[2];
};
struct Object_1403E7770_3
{
    void* _unk0x00[2];
};
struct Object_1403E7770_4
{
    void* _unk0x00[2];
};
struct Object_1403E7990
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
};
struct Object_1403E7990_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403E7990_2
{
    void* _unk0x00[2];
};
struct Object_1403E7990_3
{
    void* _unk0x00[2];
};
struct Object_1403E7990_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1403E7B90
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1403E7B90_1
{
    void* _unk0x00[2];
};
struct Object_1403E7CD0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_1403E7DB0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_1403E7E40
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x817];
    unsigned char n840;                 // 0x840
};
struct Object_1403E7E80
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x817];
    unsigned char n840;                     // 0x840
};
struct Object_1403E7F20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    bool n14;                           // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char _unk0x17;
    double f18;                         // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* _unk0x30[1];
};
struct Object_1403E7F20_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1403E7F20_2
{
    unsigned int n00;                   // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1403E7F20_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1403E7F20_4
{
    void* p00;                          // 0x00
};
struct Object_1403E8700
{
    void* _unk0x00[2];
};
struct Object_1403E8700_1
{
    void* _unk0x00[2];
};
struct Object_1403E8700_2
{
    void* _unk0x00[2];
};
struct Object_1403E8700_3
{
    char _unk0x00[0x20];
    Fn_1403E8700 p20;                       // 0x20
};
struct Object_1403E8A00
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1403E8A00_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_1403E8A00_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1403E8B60
{
    void* _unk0x00[3];
};
struct Object_1403E8B60_1
{
    Object_1403E8B60_1() = default;
    Object_1403E8B60_1(int, int, int);
    void* _unk0x00[3];
};
struct Object_1403E8B60_2
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
};
struct Object_1403E8B60_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1403E8B60_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1403E8CC0
{
    void* _unk0x00[3];
};
struct Object_1403E8CC0_1
{
    void* _unk0x00[4];
};
struct Object_1403E8CC0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403E8D40
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403E8D40_1
{
    void* _unk0x00[3];
};
struct Object_1403E8D40_2
{
    char _unk0x00[0x10];
};
struct Object_1403E8D40_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403E8F30
{
    int n00;                            // 0x00
};
struct Object_1403E9010
{
    char _unk0x00[0x398];
    unsigned char n398;                 // 0x398
    unsigned char n399;                 // 0x399
};
struct Object_1403E9090
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1403E9090_1
{
    char _unk0x00[0x110];
};
struct Object_1403EA020
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1403EA020_1
{
    int n00;                            // 0x00
};
struct Object_1403EA0D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1403EAE20
{
    char _unk0x00[0x818];
};
struct Object_1403EAF10
{
    char _unk0x00[0x10];
    unsigned char n06;                  // 0x06
};
struct Object_1403EAF10_1
{
    char _unk0x00[0x10];
    unsigned char n06;                  // 0x06
};
struct Object_1403EAF10_2
{
    char _unk0x00[0x10];
};
struct Object_1403EAF90
{
    char _unk0x00[0x10];
};
struct Object_1403EB0A0
{
    char _unk0x00[0x818];
};
struct Object_1403EB0A0_1
{
    char _unk0x00[0x818];
};
struct Object_1403EB2A0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_1403EB2A0_1
{
    Object_1403EB2A0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1403EB2A0_2
{
    Object_1403EB2A0_1* p00;                // 0x00
};
struct Object_1403EB2A0_3
{
    void* _unk0x00[3];
};
struct Object_1403EB2A0_4
{
    void* _unk0x00[3];
};
struct Object_1403EB5F0
{
    unsigned char n00;                  // 0x00
};
struct Object_1403EB5F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403EB5F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1403EB640
{
    char _unk0x00[0x10];
};
struct Object_1403EB710
{
    char _unk0x00[0x10];
};
struct Object_1403EB950
{
    long long _unk0x00[2];
};
struct Object_1403EB9C0
{
    char _unk0x00[0x10];
};
struct Object_1403EB9C0_1
{
    char _unk0x00[0x10];
};
struct Object_1403EBBF0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1403EBE00
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
};
struct Object_1403EC250
{
    Object_1403EC250_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1403EC250_1
{
    char _unk0x00[0x10];
};
struct Object_1403EC490
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x817];
    unsigned char n840;                 // 0x840
};
struct Object_1403EC500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};
struct Object_1403EC690
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x817];
    unsigned char n840;                 // 0x840
};
struct Object_1403ECB80
{
    void* p00;                          // 0x00
};
struct Object_1403ECC10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1403ECC10_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1403ED150
{
    char _unk0x00[0x8];
    Fn_1403ED150 p08;                       // 0x08
};
struct Object_1403ED5A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1403ED5A0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x7];
    unsigned char n09;                      // 0x09
};
struct Object_1403EDC20
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403EDC20_1
{
    void* _unk0x00[0x103];
};
struct Object_1403EE260
{
    Object_1403EE260_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1403EE260_1
{
    char _unk0x00[0x818];
};
struct Object_1403EE420
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403EE420_1
{
    Object_1403EE420* p00;              // 0x00
};
struct Object_1403EE480
{
    char _unk0x00[0x818];
};
struct Object_1403EE480_1
{
    Object_1403EE480* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403EE820
{
    char _unk0x00[0x10];
};
struct Object_1403EE820_1
{
    Object_1403EE820* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403EE840
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_1403EE840_1
{
    Object_1403EE840_1* p00;                // 0x00
};
struct Object_1403EE840_2
{
    Object_1403EE840_1* p00;                // 0x00
    Object_1403EE840_1* p08;                // 0x08
};
struct Object_1403EE840_3
{
    void* _unk0x00[3];
};
struct Object_1403EEA50
{
    char _unk0x00[0x10];
};
struct Object_1403EEA50_1
{
    Object_1403EEA50* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1403EECA0
{
    void* p00;                          // 0x00
};
struct Object_1403EECA0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[2];
};
struct Object_1403EECA0_2
{
    long long _unk0x00[2];
};
struct Object_1403EECA0_3
{
    long long _unk0x00[2];
};
struct Object_1403EED60
{
    char _unk0x00[0x10];
};
struct Object_1403EED60_1
{
    Object_1403EED60* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1403EED60_2
{
    Object_1403EED60* p00;                  // 0x00
    Object_1403EED60* p08;                  // 0x08
    Object_1403EED60* p10;                  // 0x10
};
struct Object_1403EF360
{
    char _unk0x00[0x818];
};
struct Object_1403EF360_1
{
    Object_1403EF360* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct ProfilerContext
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct Vector_1403EF2C0
{
    Element_1403EF2C0* m_data;              // 0x00
    unsigned long long m_size;              // 0x08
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
struct sub_0000000140385C90
{
    sub_0000000140385C90();   // 0x0000000140385C90
};

extern char g_0000000145BDCE68[];   // 0x0000000145BDCE68
extern char g_0000000145BDCE90[];   // 0x0000000145BDCE90
extern char g_0000000145BDCEB8[];   // 0x0000000145BDCEB8
extern char g_0000000145BDCEE0[];   // 0x0000000145BDCEE0
extern int g_000000014994E96C;   // 0x000000014994E96C
extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000149D35310[];   // 0x0000000149D35310
extern char g_0000000149D35314[];   // 0x0000000149D35314
extern int g_0000000149D35D48;   // 0x0000000149D35D48
extern int g_0000000149D35D4C;   // 0x0000000149D35D4C
extern unsigned char g_0000000149D35D51;   // 0x0000000149D35D51
extern char g_0000000145BDCDF0[];   // 0x0000000145BDCDF0
extern char g_0000000145BDCE18[];   // 0x0000000145BDCE18
extern char g_0000000145BDCE40[];   // 0x0000000145BDCE40
extern unsigned char g_0000000149D35318;   // 0x0000000149D35318
extern char g_0000000149D35D38[];   // 0x0000000149D35D38
extern char g_0000000145BDC2F3[];   // 0x0000000145BDC2F3


void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types

static int sub_00000001403E7430(unsigned long* pIndex, unsigned long long nMask);
static int sub_00000001403E8A00(void* pArg1);
static void sub_00000001403E8B60(int nArg1);
static void* sub_00000001403E8CC0(int nArg1);
static unsigned char sub_00000001403E8D40(Object_1403E8D40* pArg1, int nArg2, void* pArg3);
static bool sub_00000001403E8F30(Object_1403E8F30* pArg1);
static unsigned char sub_00000001403E8F90(int* pArg1);
static bool sub_00000001403E9010(void* pArg1);
static unsigned char sub_00000001403E9090(Object_1403E9090* pArg1, int nArg2, int* pArg3);
static int sub_00000001403E92E0(int nMessage, unsigned long long wParam, void* pArg3, void* pArg4);
static void* sub_00000001403EA020(Object_1403EA020* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5);
static void* sub_00000001403EA0D0(Object_1403EA0D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);
static void* sub_00000001403EA1E0(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4);
static void* sub_00000001403EA260(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
long long sub_00000001403EA440(void* pArg1, void* pArg2);
static void* sub_00000001403EADB0(void* pArg1, void* pArg2, unsigned char nArg3);
static void sub_00000001403EAE20(Object_1403EAE20* pArg1, void* pArg2, unsigned char nArg3);
void* sub_00000001403EAF10(Object_1403EAF10_1* pArg1, void* pArg2, Object_1403EAF10* pArg3, unsigned char nArg4);
void* sub_00000001403EAF90(void* pArg1, void* pArg2, Object_1403EAF90* pArg3, unsigned char nArg4);
static void* sub_00000001403EB0A0(Object_1403EB0A0_1* pArg1, Object_1403EB0A0_1* pArg2, Object_1403EB0A0* pArg3, unsigned char nArg4);
static void* sub_00000001403EB2A0(Object_1403EB2A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);
static void* sub_00000001403EB640(Object_1403EB640* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001403EB710(Object_1403EB710* pArg1, Object_1403EB710* pArg2, int* pArg3, unsigned char nArg4);
static void* sub_00000001403EB950(void* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001403EB9C0(Object_1403EB9C0* pArg1, Object_1403EB9C0* pArg2, Object_1403EB9C0_1* pArg3);
static void* sub_00000001403EBE00(Object_1403EBE00* pArg1, int* pArg2, void** pArg3);
static void* sub_00000001403EC250(void* pArg1, Object_1403EC250* pArg2);
void* sub_00000001403EC490(Object_1403EC490* pArg1);
static void* sub_00000001403EC500(Object_1403EC500* pArg1);
void sub_00000001403EC690(Object_1403EC690* pArg1);
static void sub_00000001403ECB80(Object_1403ECB80* pArg1);
bool sub_00000001403ECC10(Object_1403ECC10_1* pArg1, Object_1403ECC10* pArg2);
bool sub_00000001403ED280(void* pArg1, unsigned int nArg2, unsigned int* pArg3);
static void* sub_00000001403ED320(void* pObject, unsigned int nFlags);
void sub_00000001403ED7A0(Array_1403ED7A0* pThis, Array_1403ED7A0* pOther);
void sub_00000001403EDC20(Object_1403EDC20* pArg1);
static void sub_00000001403EE010(Array_1403EE010* pArray);
void sub_00000001403EE260(Object_1403EE260* pArg1, void* pArg2);
void* sub_00000001403EE420(void* pArg1, void* pArg2);
static void* sub_00000001403EE480(Object_1403EE480_1* pArg1);
static void* sub_00000001403EE820(Object_1403EE820_1* pArg1);
void* sub_00000001403EE840(Object_1403EE840* pArg1, Object_1403EE840_3* pArg2, Object_1403EE840_2* pArg3);
static void* sub_00000001403EEA50(Object_1403EEA50_1* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001403EECA0(Object_1403EECA0* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001403EED60(Object_1403EED60_1* pArg1, Object_1403EED60_2* pArg2, Object_1403EED60* pArg3, long long nArg4);
void* sub_00000001403EF250(void* pArg1);
static void sub_00000001403EF2C0(Vector_1403EF2C0* pThis);
static void sub_00000001403EF360(Object_1403EF360_1* pArg1, void* pArg2);

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001403E7430
static int sub_00000001403E7430(unsigned long* pIndex, unsigned long long nMask)
{
    return _BitScanForward64(pIndex, nMask);
}

// 0x00000001403E7460
void* sub_00000001403E7460(Object_1403E7460* pArg1, void* pArg2)
{
    pArg1->n00 = sub_00000001403E8A00(sub_00000001403EB910(pArg2));
    sub_00000001403EC570(pArg2);
    return pArg1;
}

// 0x00000001403E74B0
void* sub_00000001403E74B0(int* pArg1, void* pArg2)
{
    if (*pArg1 == 0)
    {
        *pArg1 = sub_00000001403E8A00(sub_00000001403EB910(pArg2));
        int* pLocal1 = pArg1;
        sub_00000001403EC570(pArg2);
        return pLocal1;
    }
    Object_1403E74B0* p = (Object_1403E74B0*)sub_00000001403E8CC0(*pArg1);
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT(p != nullptr);
    sub_00000001403EC710(&p->n00, sub_00000001403EB910(pArg2));
    int nLocal2 = 0;
    sub_00000001403E8B60(sub_00000001403EB1D0((int*)(&p->n28), &nLocal2));
    int* pLocal3 = pArg1;
    sub_00000001403EC570(pArg2);
    return pLocal3;
}

// 0x00000001403E75A0
void* sub_00000001403E75A0(Object_1403E75A0* pArg1, Object_1403E75A0_3* pArg2)
{
    if (!pArg1->n00)
    {
        void* pLocal1 = sub_0000000140381F60(sub_0000000140387E10(pArg1, sub_0000000140352900(pArg2)));
        sub_0000000140356B70(pArg2);
        return pLocal1;
    }
    Object_1403E75A0_1* pLocal2 = (Object_1403E75A0_1*)sub_00000001403E8CC0(pArg1->n00);
    Object_1403E75A0_2 tLocal3;
    for (; (sub_00000001403ECB80((Object_1403ECB80*)sub_00000001403EBDD0(&tLocal3, &pLocal2)), pLocal2->n28); pLocal2 = (Object_1403E75A0_1*)sub_00000001403E8CC0(pLocal2->n28))
    {
        sub_00000001403EB1C0(&pLocal2);
    }
    int nLocal4 = 0;
    int nLocal5 = sub_00000001403EB1D0((int*)(&pArg2->n00), &nLocal4);
    pLocal2->n28 = nLocal5;
    void* pLocal6 = sub_0000000140381F60(pArg1);
    sub_0000000140356B70(pArg2);
    return pLocal6;
}

// 0x00000001403E76A0
void* sub_00000001403E76A0(int* pArg1, void* pArg2)
{
    Object_1403E76A0* pLocal1 = (Object_1403E76A0*)sub_00000001403E8CC0(*pArg1);
    if (!pLocal1)
    {
        sub_0000000140355A50((int*)pArg2, nullptr);
        return pArg2;
    }
    int nLocal2;
    ((sub_0000000140385C90*)(&nLocal2))->sub_0000000140385C90::sub_0000000140385C90();
    int nLocal3 = 0;
    nLocal2 = sub_00000001403EB1D0((int*)(&pLocal1->n28), &nLocal3);
    sub_0000000140355A00((Object_140355A00*)pArg2, (Object_140355A00_1*)(&nLocal2));
    sub_0000000140356B70(&nLocal2);
    return pArg2;
}

// 0x00000001403E7730
void sub_00000001403E7730(Object_1403E7730* pArg1)
{
    int nLocal1 = 0;
    sub_00000001403E8B60(sub_0000000140352C00((Object_140352C00_1*)(&pArg1->n00), &nLocal1));
}

// 0x00000001403E7770
void* EventSystemUpdate(void* pArg1, int* pArg2)
{
    Object_1403E7770 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BDCE68, 1);
    do
    {
        Object_1403E7770_1* p = (Object_1403E7770_1*)sub_00000001403E8CC0(*pArg2);
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
        D2_ASSERT(p != nullptr);
        unsigned char nLocal2 = !p->n2C ? true : false;
        if (sub_00000001403EB5F0((Object_1403EB5F0_1*)(&p->n2C), &nLocal2))
            break;
        Object_1403E7770_1* pLocal3 = p;
        int nLocal4;
        void* pLocal5 = &nLocal4;
        int nLocal6;
        void* pLocal7 = sub_00000001403ED150(pLocal3, &nLocal6, sub_0000000140355A00((Object_140355A00*)pLocal5, (Object_140355A00_1*)(sub_0000000140381F60(pArg2))));
        sub_0000000140387E10(pArg2, pLocal7);
        sub_0000000140356B70(&nLocal6);
    } while (sub_00000001403EC890(pArg2, nullptr));
    if (g_000000014994E96C == 0 && gnGameType != 5 && gnGameType != 7)
    {
        Object_1403E7770_2 tLocal8;
        sub_000000014033A3B0(&tLocal8, g_0000000145BDCE90, 1);
        sub_0000000143706BB0(10);
        sub_000000014033AAB0(&tLocal8);
    }
    Object_1403E7770_3 tLocal9;
    sub_000000014033A3B0(&tLocal9, g_0000000145BDCEB8, 1);
    UpdateFileWatch();
    sub_000000014033AAB0(&tLocal9);
    Process();
    if (GetGlobalInitParams()->nB5E)
        sub_0000000143700290();
    Object_1403E7770_4 tLocal10;
    sub_000000014033A3B0(&tLocal10, g_0000000145BDCEE0, 1);
    void* pLocal11 = Get();
    sub_00000001419D0370(pLocal11, 0);
    sub_000000014033AAB0(&tLocal10);
    sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)pArg2);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}

// 0x00000001403E7990
void* sub_00000001403E7990(int nArg1, void* handler)
{
#line 319 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT(handler != nullptr);
    Object_1403E7990 tLocal1;
    sub_00000001403EC460(&tLocal1);
    tLocal1.p08 = handler;
    tLocal1.n00 = nArg1;
    Object_1403E7990_1* pLocal2 = (Object_1403E7990_1*)sub_00000001403E8980();
    Object_1403E7990_2 tLocal3;
    Object_1403E7990_3 tLocal4;
    tLocal4 = *(Object_1403E7990_3*)sub_00000001403EBED0(&tLocal3, &nArg1, &handler);
    Object_1403E7990_3 tLocal5;
    tLocal5 = tLocal4;
    void* pLocal6 = sub_00000001403EE820((Object_1403EE820_1*)(&pLocal2->n28));
    void* pLocal7 = sub_00000001403EE5D0(&pLocal2->n28);
    Object_1403E7990_3 tLocal8;
    tLocal8 = tLocal5;
    void* pLocal9 = sub_00000001403EB640((Object_1403EB640*)pLocal7, pLocal6, &tLocal8);
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal9 == sub_00000001403EE820((Object_1403EE820_1*)(&pLocal2->n28)), "i == manager.handlers.end()", "EventSystem is attempting to register a duplicate id and handler.");
    Object_1403E7990_4 tLocal10 = {};
    unsigned char nLocal11 = tLocal10.n00;
    unsigned char nLocal12 = nLocal11;
    void* pLocal13 = sub_00000001403EE820((Object_1403EE820_1*)(&pLocal2->n28));
    void* pLocal14 = sub_00000001403EE5D0(&pLocal2->n28);
    pLocal9 = sub_00000001403EB7E0(pLocal14, pLocal13, &nArg1, nLocal12);
    void* pLocal15 = &pLocal2->n28;
    return sub_00000001403EECA0((Object_1403EECA0*)pLocal15, pLocal9, &tLocal1);
}

// 0x00000001403E7B90
void sub_00000001403E7B90(int nArg1, void* pArg2)
{
    Object_1403E7B90* pLocal1 = (Object_1403E7B90*)sub_00000001403E8980();
    if (sub_00000001403EE730(&pLocal1->n28))
        return;
    Object_1403EBE00 tLocal2;
    Object_1403E7B90_1 tLocal3;
    tLocal3 = *(Object_1403E7B90_1*)sub_00000001403EBE00(&tLocal2, &nArg1, &pArg2);
    Object_1403E7B90_1 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_00000001403EE820((Object_1403EE820_1*)(&pLocal1->n28));
    void* pLocal6 = sub_00000001403EE5D0(&pLocal1->n28);
    void* pLocal7 = sub_00000001403EBBF0(pLocal6, pLocal5, *(Object_1403EBBF0_Arg3*)(&tLocal4));
    if (pLocal7 == sub_00000001403EE820((Object_1403EE820_1*)(&pLocal1->n28)))
        return;
    Object_1403EEA50_1* pLocal8 = (Object_1403EEA50_1*)(&pLocal1->n28);
    sub_00000001403EEA50(pLocal8, pLocal7, sub_00000001403EE820((Object_1403EE820_1*)(&pLocal1->n28)));
}

// 0x00000001403E7CD0
void sub_00000001403E7CD0(Object_1403E7CD0* pTbl, int nArg2, int nArg3)
{
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT(pTbl);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        sub_00000001403E7990(pTbl[(unsigned long long)nLocal1].n00, pTbl[(unsigned long long)nLocal1].p08);
    }
    switch (nArg3)
    {
    case 0:
        sub_000000014158F930();
        sub_0000000140FFCCC0();
        sub_00000001403F66D0();
        break;
    case 1:
        sub_0000000140FFCCC0();
        sub_00000001403F66D0();
        break;
    case 2:
        sub_00000001403F66D0();
    }
}

// 0x00000001403E7DB0
void sub_00000001403E7DB0(Object_1403E7DB0* pTbl, int nArg2)
{
#line 392 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT(pTbl);
    for (unsigned int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        sub_00000001403E7B90(pTbl[(unsigned long long)nLocal1].n00, pTbl[(unsigned long long)nLocal1].p08);
    }
}

// 0x00000001403E7E40
void sub_00000001403E7E40()
{
    Object_1403E7E40* pLocal1 = (Object_1403E7E40*)sub_00000001403E8980();
    void* pLocal2 = &pLocal1->n840;
    sub_00000001403EF360((Object_1403EF360_1*)pLocal2, &pLocal1->n28);
}

// 0x00000001403E7E80
void sub_00000001403E7E80()
{
    Object_1403E7E80* pLocal1 = (Object_1403E7E80*)sub_00000001403E8980();
#line 409 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    if (!BC_VERIFIED(!sub_00000001403EE770(&pLocal1->n840), "!manager.handlersStack.empty()"))
        return;
    sub_00000001403EC750(&pLocal1->n28, sub_00000001403EB920(sub_00000001403EE480((Object_1403EE480_1*)(&pLocal1->n840))));
    ((void*(*)(void*))sub_00000001403EF2C0)(&pLocal1->n840);
}

// 0x00000001403E7F20
bool sub_00000001403E7F20(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1403E7F20 tLocal1 = {};
    tLocal1.p28 = 0;
    tLocal1.n0C = UnitGetControlIndex();
    tLocal1.n00 = ((int(*)(int, void*, void*, void*, void*))sub_00000001403E92E0)(nArg1, pArg2, pArg3, pArg4, pArg5);
    switch ((unsigned int)nArg1)
    {
    case 0:
        int nLocal2;
        sub_0000000140387E10(g_0000000149D35310, ((void*(*)(void*, Object_140355A00))EventSystemUpdate)(&nLocal2, Object_140355A00((Object_140355A00_1*)((void*(*)(Object_1403E75A0*, Object_140355A00))sub_00000001403E75A0)((Object_1403E75A0*)g_0000000149D35314, Object_140355A00((Object_140355A00_1*)sub_0000000140381F60(g_0000000149D35310))))));
        sub_0000000140356B70(&nLocal2);
        break;
    case 2:
    case 8:
    case 9:
    {
        Object_1403E7F20_1* pLocal3 = (Object_1403E7F20_1*)pArg2;
        tLocal1.n10 = pLocal3->n00 & 0x3FFFFFFF;
        tLocal1.n14 = nArg1 != 9;
        tLocal1.n15 = (unsigned char)(pLocal3->n00 >> 30 & 1);
        tLocal1.n16 = (unsigned char)(pLocal3->n00 >> 31 & 1);
        if (tLocal1.n10 == 162 || tLocal1.n10 == 163)
        {
            tLocal1.n10 = 17;
        }
        else
        {
            if (tLocal1.n10 == 164 || tLocal1.n10 == 165)
            {
                tLocal1.n10 = 18;
            }
            else
            {
                if (tLocal1.n10 == 160 || tLocal1.n10 == 161)
                {
                    tLocal1.n10 = 16;
                }
            }
        }
        break;
    }
    case 10:
    case 14:
        g_0000000149D35D48 = sub_0000000140340BA0(pArg3);
        g_0000000149D35D4C = sub_0000000140340BA0(pArg4);
        tLocal1.n10 = sub_00000001403EBB60(pArg2);
        tLocal1.n14 = nArg1 == 10;
        break;
    case 12:
        tLocal1.n10 = sub_0000000140340BA0(pArg2);
        break;
    case 11:
        g_0000000149D35D48 = sub_0000000140340BA0(pArg3);
        g_0000000149D35D4C = sub_0000000140340BA0(pArg4);
        break;
    case 32:
    case 33:
    case 34:
        g_0000000149D35D48 = sub_0000000140340BA0(pArg2);
        g_0000000149D35D4C = sub_0000000140340BA0(pArg3);
        break;
    case 7:
        *(unsigned char*)((char*)&tLocal1 + 16) = pArg2 != 0 ? 1 : 0;
        g_000000014994E96C = *(unsigned char*)((char*)&tLocal1 + 16);
        break;
    case 3:
        *(long long*)((char*)&tLocal1 + 16) = (long long)pArg2;
        *(void**)&tLocal1.f18 = pArg3;
        tLocal1.p20 = pArg4;
        break;
    case 26:
    {
        void* pLocal4 = sub_000000014038CF00((void*)1);
        void* pLocal5 = sub_00000001403ECA00((long long)pLocal4, 30.0);
        void* pLocal6 = sub_00000001416CC800();
        void* pLocal7 = pLocal5;
        sub_00000001436EE630(pLocal6, pLocal7);
        break;
    }
    case 27:
        sub_00000001436EE6E0(sub_00000001416CC800());
        break;
    case 36:
        tLocal1.n0C = *(int*)&pArg2;
        break;
    case 37:
        tLocal1.n0C = *(int*)&pArg2;
        break;
    case 38:
        tLocal1.n0C = *(int*)&pArg2;
        break;
    case 4:
        tLocal1.n10 = *(int*)&pArg2;
        *(int*)((char*)&tLocal1 + 20) = *(int*)&pArg3;
        break;
    case 41:
        *(unsigned char*)((char*)&tLocal1 + 16) = (unsigned char)((bool(*)(long long))sub_00000001403EBAD0)((long long)pArg2);
        break;
    case 42:
        *(unsigned char*)((char*)&tLocal1 + 16) = (unsigned char)((bool(*)(long long))sub_00000001403EBAD0)((long long)pArg2);
        break;
    case 19:
    {
        void* pLocal8 = sub_00000001437095E0();
        unsigned char nLocal9 = (unsigned char)((bool(*)(long long))sub_00000001403EBAD0)((long long)pArg2);
        tLocal1.n0C = sub_000000014197A8C0(sub_0000000143709340(pLocal8, (char)nLocal9));
        tLocal1.n10 = *(int*)&pArg3;
        tLocal1.n14 = 1;
        break;
    }
    case 20:
    {
        void* pLocal10 = sub_00000001437095E0();
        unsigned char nLocal11 = (unsigned char)((bool(*)(long long))sub_00000001403EBAD0)((long long)pArg2);
        tLocal1.n0C = sub_000000014197A8C0(sub_0000000143709340(pLocal10, (char)nLocal11));
        tLocal1.n10 = *(int*)&pArg3;
        tLocal1.n14 = 0;
        break;
    }
    case 17:
    {
        Object_1403E7F20_2* pLocal12 = (Object_1403E7F20_2*)pArg2;
        tLocal1.n10 = pLocal12->n00 & 0xFFFFFF;
        void* pLocal13 = sub_00000001437095E0();
        unsigned char nLocal14 = (unsigned char)sub_00000001403EBA40(pLocal12->n00 >> 24 & 255);
        tLocal1.n0C = sub_000000014197A8C0(sub_0000000143709340(pLocal13, (char)nLocal14));
        *(float*)&*(int*)((char*)&tLocal1 + 20) = pLocal12->f04;
        *(float*)&*(int*)((char*)&tLocal1 + 24) = pLocal12->f08;
        break;
    }
    case 31:
    {
        tLocal1.n10 = *(int*)&pArg2;
        void* pLocal15 = sub_00000001437095E0();
        unsigned char nLocal16 = (unsigned char)((bool(*)(long long))sub_00000001403EBAD0)((long long)pArg3);
        tLocal1.n0C = sub_000000014197A8C0(sub_0000000143709340(pLocal15, (char)nLocal16));
        break;
    }
    case 43:
        tLocal1.n0C = *(int*)&pArg2;
        break;
    case 44:
        tLocal1.n0C = *(int*)&pArg2;
    }
    Object_1403E7F20_3 tLocal17;
    tLocal17.n00 = g_0000000149D35D48;
    tLocal17.n04 = g_0000000149D35D4C;
    Object_1403E7F20_4 tLocal18;
    tLocal18.p00 = sub_0000000140348910((void*)(*(long long*)((char*)&tLocal17 + 0)));
    tLocal1.n04 = *(int*)((char*)&tLocal18 + 0);
    tLocal1.n08 = *(int*)((char*)&tLocal18 + 4);
    if (!sub_00000001403E9090((Object_1403E9090*)(&tLocal1), nArg1, (int*)pArg2))
    {
        void* pLocal19 = sub_00000001403E8980();
        bool nLocal20 = nArg1 == 2 && g_0000000149D35D51;
        if (!nLocal20)
        {
            g_0000000149D35D51 = sub_00000001403E8D40((Object_1403E8D40*)pLocal19, tLocal1.n00, &tLocal1);
        }
    }
    else
    {
        g_0000000149D35D51 = 1;
    }
    return true;
}

// 0x00000001403E8680
void sub_00000001403E8680(void* pArg1)
{
    int nLocal2;
    void* pLocal1 = &nLocal2;
    sub_00000001403E75A0((Object_1403E75A0*)g_0000000149D35314, (Object_1403E75A0_3*)(sub_0000000140355A00((Object_140355A00*)pLocal1, (Object_140355A00_1*)(sub_0000000140381F60(pArg1)))));
    sub_0000000140356B70(pArg1);
}

// 0x00000001403E8700
void EventSystemRun(void* pArg1)
{
    Object_1403E8700 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BDCDF0, 1);
    Process();
    sub_0000000140387E10(g_0000000149D35310, sub_0000000140381F60(pArg1));
    while (sub_00000001403EC890((int*)g_0000000149D35310, nullptr))
    {
        sub_00000001403ED5A0(nullptr);
        if (0)
            sub_00000001403EAB10(g_0000000149D35D38);
        Object_1403E8700_1 tLocal2;
        sub_000000014033A3B0(&tLocal2, g_0000000145BDCE18, 1);
        sub_00000001436F0410();
        sub_000000014033AAB0(&tLocal2);
        Object_1403E8700_2 tLocal3;
        sub_000000014033A3B0(&tLocal3, g_0000000145BDCE40, 1);
        OsControllerUpdate(sub_00000001416CC800());
        sub_000000014033AAB0(&tLocal3);
        ((ControllerInputHandler*)sub_0000000140512880())->Update();
        void* pLocal4;
        sub_0000000143829200(&pLocal4);
        int nLocal5 = sub_0000000140338E70(sub_0000000140337930(&pLocal4));
        int* pLocal6 = &nLocal5;
        void* pLocal7 = sub_0000000140338E50(sub_0000000140337930(&pLocal4));
        Object_1403E8700_3** pLocal8 = (Object_1403E8700_3**)(&pLocal7);
        if (*pLocal6 != 1)
        {
            (void)(*pLocal6 == 0 || (_wassert((void*)((wchar_t const*)L"status == steamwrap::Status::Success"), (void*)((wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"), 246), 0));
            (void)(*pLocal8 || (_wassert((void*)((wchar_t const*)L"steamApi != nullptr"), (void*)((wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"), 247), 0));
            (*pLocal8)->p20();
        }
        if (g_0000000149D35318)
        {
            g_0000000149D35318 = 0;
            sub_00000001403E7F20(22, nullptr, nullptr, nullptr, nullptr);
        }
        if (sub_00000001403C4C80())
            sub_00000001403C4D30();
        int nLocal9;
        void* pLocal10 = &nLocal9;
        int nLocal11;
        void* pLocal12 = &nLocal11;
        int nLocal13;
        sub_0000000140387E10(g_0000000149D35310, EventSystemUpdate(&nLocal13, (int*)(sub_0000000140355A00((Object_140355A00*)pLocal10, (Object_140355A00_1*)(sub_00000001403E75A0((Object_1403E75A0*)g_0000000149D35314, (Object_1403E75A0_3*)(sub_0000000140355A00((Object_140355A00*)pLocal12, (Object_140355A00_1*)(sub_0000000140381F60(g_0000000149D35310))))))))));
        sub_0000000140356B70(&nLocal13);
    }
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg1);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))
// 0x00000001403E8A00
static int sub_00000001403E8A00(void* pArg1)
{
    Object_1403E8A00* pLocal1 = (Object_1403E8A00*)sub_00000001403E8980();
#line 105 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal1->p20, "manager.idleOpIdMask != 0", "64 simultaneous idle ops ought to be enough for anybody!");
    int nLocal2;
    ((void(*)(void*, void*))sub_00000001403E7430)(&nLocal2, pLocal1->p20);
    pLocal1->p20 = (void*)((long long)pLocal1->p20 & ~((long long)((void*)1) << nLocal2));
    unsigned char nLocal4 = (unsigned char)sub_00000001403EB8B0();
    void* pLocal5 = pLocal1;
    int nLocal6 = nLocal2 + 1;
    Object_1403E8A00_1 tLocal7;
    int nLocal8;
    sub_00000001403EB2A0((Object_1403EB2A0*)pLocal5, &tLocal7, (void*)"", sub_00000001403EB8C0(&nLocal8, &nLocal6), &nLocal4);
#line 112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT_TEXT(tLocal7.n18, "emplaced.second");
    auto pLocal9 = sub_00000001403EB910(pArg1);
    sub_00000001403EC710(&((Object_1403E8A00_2*)sub_00000001403EC8D0(&tLocal7))->n08, pLocal9);
    return ((Object_1403E8A00_2*)sub_00000001403EC8D0(&tLocal7))->n00;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001403E8B60
static void sub_00000001403E8B60(int nArg1)
{
    Handlers_1403E8B60* pLocal1 = (Handlers_1403E8B60*)sub_00000001403E8980();
    Object_1403E8B60 tLocal2;
    sub_00000001403EC1C0(&tLocal2);
L_3E8B81:;
    void* pLocal3 = pLocal1;
    *(Object_1403E8B60_1*)(&tLocal2) = ((Class_1403EEB40*)pLocal3)->sub_00000001403EEB40(&nArg1);
    if (sub_00000001403EC840(&tLocal2, pLocal1->tMap.sub_00000001403EE7B0()))
    {
        pLocal1->p20 = (void*)((long long)pLocal1->p20 | 1ULL << nArg1 - 1);
        int nLocal6 = 0;
        nArg1 = sub_00000001403EB1D0((int*)(&((Object_1403E8B60_4*)sub_00000001403EC8D0(&tLocal2))->n30), &nLocal6);
        Object_1403E8B60_1 tLocal8;
        pLocal1->tMap.sub_00000001403EE840(tLocal8 = *(Object_1403E8B60_1*)(&tLocal2));
        goto L_3E8B81;
    }
}

// 0x00000001403E8CC0
static void* sub_00000001403E8CC0(int nArg1)
{
    void* pLocal1 = sub_00000001403E8980();
    void* pLocal2 = pLocal1;
    Object_1403E8CC0 tLocal3;
    sub_00000001403EEB40(pLocal2, &tLocal3, &nArg1);
    void* pLocal4 = pLocal1;
    Object_1403E8CC0_1 tLocal5;
    if (sub_00000001403EC7F0(&tLocal3, sub_00000001403EE7B0(pLocal4, &tLocal5)))
    {
        return 0;
    }
    return &((Object_1403E8CC0_2*)sub_00000001403EC8D0(&tLocal3))->n08;
}

// 0x00000001403E8D40
static unsigned char sub_00000001403E8D40(Object_1403E8D40* pArg1, int nArg2, void* pArg3)
{
    if (sub_00000001403EE730(&pArg1->n28))
    {
        return 0;
    }
    unsigned char nLocal2;
    unsigned char nLocal1 = nLocal2;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = sub_00000001403EE820((Object_1403EE820_1*)(&pArg1->n28));
    void* pLocal5 = sub_00000001403EE5D0(&pArg1->n28);
    void* pLocal6 = sub_00000001403EB710((Object_1403EB710*)pLocal5, (Object_1403EB710*)pLocal4, &nArg2, nLocal3);
    unsigned char nLocal8;
    unsigned char nLocal7 = nLocal8;
    unsigned char nLocal9 = nLocal7;
    void* pLocal10 = sub_00000001403EE820((Object_1403EE820_1*)(&pArg1->n28));
    void* pLocal11 = sub_00000001403EE5D0(&pArg1->n28);
    void* pLocal12 = sub_00000001403EBD00(pLocal11, pLocal10, &nArg2, nLocal9);
    unsigned char nLocal14;
    Object_1403E8D40_1 tLocal13;
    ((void*(*)(void*, void*, void*, void*, void*))sub_00000001403EA260)(&tLocal13, pLocal6, pLocal12, sub_00000001403EC000(&nLocal14), 0);
    unsigned char nLocal15 = 0;
    void* pLocal16 = &tLocal13;
    Object_1403E8D40_2* pLocal17 = (Object_1403E8D40_2*)sub_00000001403EE5D0(pLocal16);
    void* pLocal18 = sub_00000001403EE820((Object_1403EE820_1*)pLocal16);
    for (; pLocal17 != pLocal18; pLocal17 = pLocal17 + 1)
    {
        Object_1403E8D40_3* pLocal19 = (Object_1403E8D40_3*)pLocal17;
        if (((bool (*)(void*))pLocal19->p08)(pArg3))
        {
            nLocal15 = 1;
            break;
        }
    }
    unsigned char nLocal20 = nLocal15;
    sub_00000001403EC650(&tLocal13);
    return (unsigned char)nLocal20;
}

// 0x00000001403E8F30
static bool sub_00000001403E8F30(Object_1403E8F30* pArg1)
{
    switch (pArg1->n00)
    {
    case 65551:
    case 65552:
    case 65553:
    case 65554:
    case 65555:
        return true;
    default:
        return false;
    }
}

// 0x00000001403E8F90
static unsigned char sub_00000001403E8F90(int* pArg1)
{
    switch ((unsigned int)*pArg1)
    {
    case 65539:
    case 65540:
    case 65541:
    case 65542:
    case 65543:
    case 65544:
    case 65545:
    case 65546:
    case 65547:
        return 1;
    }
    return 0;
}

// 0x00000001403E9010
static bool sub_00000001403E9010(void* pArg1)
{
    sub_00000001439C0110(pArg1);
    if (sub_000000014298EB50())
    {
        Object_1403E9010* pLocal1 = (Object_1403E9010*)sub_000000014298EB80();
        if (pLocal1->n399 && sub_00000001403E8F30((Object_1403E8F30*)pArg1))
        {
            return true;
        }
        if (pLocal1->n398 && ((bool(*)(void*))sub_00000001403E8F90)(pArg1))
        {
            return true;
        }
    }
    return false;
}

// 0x00000001403E9090
static unsigned char sub_00000001403E9090(Object_1403E9090* pArg1, int nArg2, int* pArg3)
{
    if (sub_00000001403E9010(pArg1))
        return 1;
    unsigned char nLocal1 = 0;
    int* pLocal2;
    bool bLocal3;
    unsigned char nLocal4;
    switch (nArg2)
    {
    case 8:
        pLocal2 = pArg3;
        bLocal3 = (*pLocal2 & 0x3FFFFFFF) == 13;
        nLocal4 = OsInputIsKeyDown(18) ? true : false;
        if ((*pLocal2 & 0x3FFFFFFF) == 120)
        {
            Object_1403E9090_1 tLocal5;
            sub_00000001419A95B0(&tLocal5, (unsigned int)260);
            void* pLocal6;
            sub_00000001403EF270(&pLocal6);
            void* pLocal7;
            void* pLocal8;
            void* pLocal9 = sub_0000000140347B40(sub_0000000140381240(&pLocal7, sub_00000001403EFA10(&pLocal6, &pLocal8)));
            Buffer tLocal10;
            InlineString16(&tLocal10);
            sub_000000014033D8E0(&tLocal10, (void*)"\\Screenshot-");
            Buffer tLocal11;
            sub_00000001403C2910(&tLocal10, sub_000000014376F860(&tLocal11, pLocal9));
            FreeBuffer(tLocal11);
            sub_000000014033D8E0(&tLocal10, (void*)".jpg");
            sub_00000001403EA9E0(&tLocal5, c_str(&tLocal10));
            sub_00000001416CCC30(&tLocal5);
            sub_00000001419692F0(g_0000000145BDC2F3, &tLocal5);
            nLocal1 = 1;
            FreeBuffer(tLocal10);
        }
        else if (nLocal4 && bLocal3)
        {
            sub_0000000141000810();
            nLocal1 = 1;
        }
        break;
    case 9:
        if (pArg1->n10 == 44)
        {
            sub_00000001416CCC30(nullptr);
            nLocal1 = 1;
        }
        break;
    case 4:
        sub_0000000141000860(pArg1->n10, pArg1->n14);
    }
    return nLocal1;
}

// 0x00000001403E92E0
static int sub_00000001403E92E0(int nMessage, unsigned long long wParam, void* pArg3, void* pArg4)
{
    switch (nMessage)
    {
    // Three kinds of event have no code of their own; which of the unused numbers they are is not known.
    case 13:
        break;
    case 2:
        return 0x1000F;
    case 3:
        switch (wParam)
        {
        case 0:
            return 0x1001E;
        case 1:
            return 0x1001F;
        case 2:
            return 0x10020;
        case 3:
            return 0x10021;
        case 4:
            return 0x10022;
        case 5:
            return 0x10023;
        case 6:
            return 0x10024;
        case 7:
            return 0x10025;
        case 8:
            return 0x10026;
        case 9:
            return 0x10027;
        case 10:
            return 0x10028;
        }
        break;
    case 4:
        break;
    case 5:
        break;
    case 6:
        return 0x1001C;
    case 7:
        return 0x1001A;
    case 8:
    case 9:
    {
        const Key_1403E92E0* pKey = (const Key_1403E92E0*)wParam;
        if (nMessage == 8)
        {
            if (pKey->bUp)
            {
                return 0x10012;
            }
            else
            {
                return 0x10010;
            }
        }
        else
        {
            if (pKey->bUp)
            {
                return 0x10013;
            }
            else
            {
                return 0x10011;
            }
        }
        break;
    }
    case 10:
        switch (wParam)
        {
        case 1:
            return 0x10004;
        case 4:
            return 0x10005;
        case 2:
            return 0x10006;
        case 8:
        case 16:
            return 0x10007;
        }
        break;
    case 14:
        switch (wParam)
        {
        case 1:
            return 0x10008;
        case 4:
            return 0x10009;
        case 2:
            return 0x1000A;
        case 8:
        case 16:
            return 0x1000B;
        }
        break;
    case 11:
        return 0x10000;
    case 12:
        return 0x10003;
    case 15:
        return 0x10002;
    case 16:
        return 0x10001;
    case 32:
        return 0x1000C;
    case 33:
        return 0x1000D;
    case 34:
        return 0x1000E;
    case 22:
        return 0x1001D;
    case 23:
        return 0x1001B;
    case 36:
        return 0x10029;
    case 37:
        return 0x1002A;
    case 38:
        return 0x1002B;
    case 39:
        return 0x1002C;
    case 40:
        return 0x1002D;
    case 41:
        return 0x10014;
    case 42:
        return 0x10015;
    case 19:
        return 0x10016;
    case 20:
        return 0x10017;
    case 17:
        return 0x10018;
    case 31:
        return 0x10019;
    case 43:
        return 0x1002E;
    case 44:
        return 0x1002F;
    case 46:
        return 0x10030;
    case 45:
        return 0x10031;
    case 47:
        return 0x10032;
    case 48:
        return 0x10033;
    case 49:
        return 0x10034;
    }
    return 0;
}

// 0x00000001403EA020
static void* sub_00000001403EA020(Object_1403EA020* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->n00 = ((Object_1403EA020_1*)sub_0000000140344420(sub_00000001403EB6F0(pArg4)))->n00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 48);
    sub_00000001403EC500((Object_1403EC500*)(&pArg1->n08));
    if (false)
    {
        sub_00000001403EAB00(pArg4);
    }
    if (false)
    {
        sub_00000001403EAAF0(pArg5);
    }
    return pArg1;
}

// 0x00000001403EA0D0
static void* sub_00000001403EA0D0(Object_1403EA0D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2 = *(unsigned char*)sub_00000001403EB6D0(pArg5);
    unsigned char nLocal3 = nLocal2;
    int nLocal4 = *(int*)sub_00000001403EB6E0(pArg4);
    int nLocal5 = nLocal4;
    unsigned char nLocal6 = *(unsigned char*)sub_00000001403EB6B0(pArg3);
    unsigned char nLocal7 = nLocal6;
    sub_00000001403EA1E0(pLocal1, nLocal7, nLocal5, nLocal3);
    return pArg1;
}

// 0x00000001403EA1E0
static void* sub_00000001403EA1E0(void* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403EA020((Object_1403EA020*)pArg1, nLocal1, nLocal2, &nArg3, &nArg4);
    if (0)
        sub_00000001403EAB00(&nArg3);
    if (0)
        sub_00000001403EAAF0(&nArg4);
    return pArg1;
}

// 0x00000001403EA260
static void* sub_00000001403EA260(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001403EBFE0(pArg1, pArg4);
    sub_00000001403EE080(pArg1);
    unsigned char nLocal1;
    sub_00000001403EAB20(pArg1, pArg2, pArg3, nLocal1);
    return pArg1;
}

// 0x00000001403EA440
long long sub_00000001403EA440(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403EE4B0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001403EE4B0(pArg2)) >> 4;
}

// 0x00000001403EADB0
static void* sub_00000001403EADB0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(0x818, pArg1);
    return sub_00000001403EC250(pLocal1, (Object_1403EC250*)pArg2);
}

// 0x00000001403EAE20
static void sub_00000001403EAE20(Object_1403EAE20* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_00000001403ED320(pArg1, 0);
    }
}

// 0x00000001403EAF10
void* sub_00000001403EAF10(Object_1403EAF10_1* pArg1, void* pArg2, Object_1403EAF10* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1403EAF10*)(&pArg3->n06), pArg1 = (Object_1403EAF10_1*)(&pArg1->n06))
    {
        *(Object_1403EAF10_2*)pArg3 = *(Object_1403EAF10_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001403EAF90
void* sub_00000001403EAF90(void* pArg1, void* pArg2, Object_1403EAF90* pArg3, unsigned char nArg4)
{
    for (; sub_00000001403EA3D0(&pArg1, &pArg2); ++pArg3, sub_00000001403EC9D0(&pArg1))
    {
        *pArg3 = *(Object_1403EAF90*)sub_00000001403EC900(&pArg1);
    }
    return pArg3;
}

// 0x00000001403EB0A0
static void* sub_00000001403EB0A0(Object_1403EB0A0_1* pArg1, Object_1403EB0A0_1* pArg2, Object_1403EB0A0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(0x818, sub_00000001403EB170(pArg3));
        void* pLocal2 = sub_00000001403EB920(pArg1);
        sub_00000001403EC1F0(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x00000001403EB1D0
int sub_00000001403EB1D0(int* pArg1, int* pArg2)
{
    int nLocal1 = *pArg1;
    *pArg1 = *pArg2;
    return nLocal1;
}

// 0x00000001403EB2A0
static void* sub_00000001403EB2A0(Object_1403EB2A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned char nLocal1;
    sub_00000001403EDFF0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001403EA2F0(&nLocal3, sub_00000001403ED6B0(pArg1, &nLocal2));
    sub_00000001403EE180(pArg1);
    Object_1403EB2A0_1* pLocal4 = (Object_1403EB2A0_1*)sub_00000001403EE360(&nLocal3, (void*)1);
    Object_1403EA0D0* pLocal5 = (Object_1403EA0D0*)operator new(64, pLocal4);
    void* pLocal6 = sub_00000001403EB6D0(pArg5);
    void* pLocal7 = sub_00000001403EB6E0(pArg4);
    void* pLocal8 = sub_00000001403EB6B0(pArg3);
    sub_00000001403EA0D0(pLocal5, nullptr, pLocal8, pLocal7, pLocal6);
    void* pLocal9 = sub_00000001403EDD80(pArg1, sub_00000001403ED120(&nLocal1, sub_00000001403EB700(&pLocal4->n08)));
    Object_1403EB2A0_2* pLocal10 = (Object_1403EB2A0_2*)sub_00000001403EDCC0(pArg1, pLocal9, sub_00000001403EB700(&pLocal4->n08));
    Object_1403EB2A0_1* pLocal11 = pLocal10->p00;
    if (pLocal11 && 0 != 1)
    {
        sub_00000001403ED2D0(pLocal4, 0);
        sub_00000001403EE640(&nLocal3, pLocal4);
        unsigned char nLocal12 = 0;
        Object_1403EB2A0_3 tLocal13;
        sub_00000001403EA310(pArg2, sub_00000001403EC170(&tLocal13, pLocal11, pLocal9, &pArg1->p08[pArg1->n00]), &nLocal12);
        return pArg2;
    }
    pLocal4->p00 = pLocal11;
    pLocal10->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_00000001403ED980(pArg1))
        pLocal9 = sub_00000001403EDD80(pArg1, sub_00000001403ED120(&nLocal1, sub_00000001403EB700(&pLocal4->n08)));
    unsigned char nLocal14 = 1;
    Object_1403EB2A0_4 tLocal15;
    sub_00000001403EA310(pArg2, sub_00000001403EC170(&tLocal15, pLocal4, pLocal9, &pArg1->p08[pArg1->n00]), &nLocal14);
    return pArg2;
}

// 0x00000001403EB5F0
bool sub_00000001403EB5F0(Object_1403EB5F0_1* pArg1, void* pArg2)
{
    unsigned char nLocal1 = ((Object_1403EB5F0*)sub_00000001403EB940(pArg1))->n00;
    pArg1->n00 = ((Object_1403EB5F0_2*)sub_0000000140352CE0(pArg2))->n00;
    return *(bool*)&nLocal1;
}

// 0x00000001403EB640
static void* sub_00000001403EB640(Object_1403EB640* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_00000001403ED040(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001403EB710
static void* sub_00000001403EB710(Object_1403EB710* pArg1, Object_1403EB710* pArg2, int* pArg3, unsigned char nArg4)
{
    while (pArg1 != pArg2)
    {
        Object_1403EB710* pLocal1 = pArg1;
        sub_00000001403EB180(&pLocal1, (void*)((long long)sub_00000001403EB220(pArg1, pArg2) / 2));
        if (sub_00000001403ED230(&nArg4, pLocal1, *pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}

// 0x00000001403EB950
static void* sub_00000001403EB950(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 4;
    memcpy(pArg3, pArg1, nLocal1 * 16);
    return &((Object_1403EB950*)pArg3)[nLocal1];
}

// 0x00000001403EB9C0
static void* sub_00000001403EB9C0(Object_1403EB9C0* pArg1, Object_1403EB9C0* pArg2, Object_1403EB9C0_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_1403EB9C0_1*)sub_00000001403EB900(pArg2);
    }
    return pArg3;
}

// 0x00000001403EBA40
bool sub_00000001403EBA40(int nArg1)
{
    unsigned char nLocal1 = (unsigned char)nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT(nLocal1 == nArg1 && ((int(*)(void*))sub_00000001403EBCF0)(&nLocal1) == ((int(*)(void*))sub_00000001403A6770)(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return *(bool*)&nLocal1;
}

// 0x00000001403EBE00
static void* sub_00000001403EBE00(Object_1403EBE00* pArg1, int* pArg2, void** pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->p08 = *pArg3;
    return pArg1;
}

// 0x00000001403EC250
static void* sub_00000001403EC250(void* pArg1, Object_1403EC250* pArg2)
{
    sub_00000001403EC3C0(pArg1, pArg2);
    sub_00000001403EE010((Array_1403EE010*)pArg1);
    unsigned char nLocal1;
    sub_00000001403EAA50(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}

// 0x00000001403EC490
void* sub_00000001403EC490(Object_1403EC490* pArg1)
{
    sub_00000001403EC370(&pArg1->n00);
    pArg1->p20 = (void*)0xFFFFFFFFFFFFFFFFULL;
    sub_00000001403EC2D0(&pArg1->n28);
    sub_00000001403EC430(&pArg1->n840);
    return pArg1;
}

// 0x00000001403EC500
static void* sub_00000001403EC500(Object_1403EC500* pArg1)
{
    sub_00000001403EC020(&pArg1->n00);
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    return pArg1;
}

// 0x00000001403EC690
void sub_00000001403EC690(Object_1403EC690* pArg1)
{
    sub_00000001403EC670(&pArg1->n840);
    sub_00000001403EC5E0(&pArg1->n28);
    sub_00000001403EC630(&pArg1->n00);
}

// 0x00000001403EC890
bool sub_00000001403EC890(int* pArg1, void* pArg2)
{
    return *pArg1 != 0;
}

// 0x00000001403ECA00
void* sub_00000001403ECA00(long long nArg1, double dArg2)
{
    void* pLocal1 = (void*)(long long)((double)nArg1 / dArg2);
    return pLocal1;
}

// 0x00000001403ECB80
static void sub_00000001403ECB80(Object_1403ECB80* pArg1)
{
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp"
    D2_ASSERT_TEXT(pArg1->p00, "p != nullptr");
}

// 0x00000001403ECC10
bool sub_00000001403ECC10(Object_1403ECC10_1* pArg1, Object_1403ECC10* pArg2)
{
    return pArg2->n00 == pArg1->n00 && pArg2->p08 == pArg1->p08;
}

// 0x00000001403ED150
void* sub_00000001403ED150(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1403ED150** pLocal1 = (Object_1403ED150**)sub_000000014035E380(pArg1);
    ((*pLocal1)->p08)(pLocal1, pArg2, sub_0000000140352350(pArg3));
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x00000001403ED280
bool sub_00000001403ED280(void* pArg1, unsigned int nArg2, unsigned int* pArg3)
{
    return nArg2 < *pArg3;
}

// 0x00000001403ED320
static void* sub_00000001403ED320(void* pObject, unsigned int nFlags)
{
    sub_00000001403EC5E0(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x818);
    }

    return pObject;
}

// 0x00000001403ED5A0
void sub_00000001403ED5A0(void* pArg1)
{
    if (!pArg1)
    {
        void* pLocal1 = &sub_00000001439DAAE0()->n110;
        ((void*(*)(void*, void*, int))sub_000000014033E4A0)(pLocal1, (void*)1, 0);
    }
    if (!sub_000000014033C620((Object_14033C620*)sub_00000001439DAAE0()))
        return;
    ProfilerBuffer* pLocal2 = sub_00000001439DAAC0();
    void* pLocal3 = sub_000000014033E5F0((D2Record140F0C810Strc*)pLocal2);
    Object_1403ED5A0* pLocal4;
    Object_1403ED5A0_1* pLocal5 = (Object_1403ED5A0_1*)sub_000000014033E0D0(pLocal2, &pLocal4);
    sub_0000000140338050(&pLocal5->n00, 42);
    sub_0000000140338080(&pLocal5->n01, ((void*(*)())sub_000000014033C580)());
    sub_00000001403380C0(&pLocal5->n09, pArg1);
    sub_000000014033F6B0(pLocal3, &pLocal4->n01, 3);
}

// 0x00000001403ED7A0
void sub_00000001403ED7A0(Array_1403ED7A0* pThis, Array_1403ED7A0* pOther)
{
    if (sub_00000001403EA430(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001403EC300(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001403EC300(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001403EAC50(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001403EE1C0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001403EDC20
void sub_00000001403EDC20(Object_1403EDC20* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403EAE20((Object_1403EAE20*)(pArg1->p00), (Object_1403EDC20_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403EDB70(pArg1);
}

// 0x00000001403EE010
static void sub_00000001403EE010(Array_1403EE010* pArray)
{
    pArray->pData = pArray->aRoom;
    pArray->nCapacity = 0x80;
    pArray->bFixed = 1;
}

// 0x00000001403EE260
void sub_00000001403EE260(Object_1403EE260* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001403EB0A0((Object_1403EB0A0_1*)(pArg1->p00), (Object_1403EB0A0_1*)(&pArg1->p00[(long long)pArg1->p08]), (Object_1403EB0A0*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001403EAE20((Object_1403EAE20*)(pArg1->p00), &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_00000001403EDB70(pArg1);
}

// 0x00000001403EE420
void* sub_00000001403EE420(void* pArg1, void* pArg2)
{
    Object_1403EE420_1* pLocal1 = (Object_1403EE420_1*)sub_00000001436E8960();
    return ((void* (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x818), 16);
}

// 0x00000001403EE480
static void* sub_00000001403EE480(Object_1403EE480_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}

// 0x00000001403EE4D0
void* sub_00000001403EE4D0(unsigned long long nArg1)
{
    nArg1 ^= nArg1 >> 33;
    nArg1 *= -49064778989728563LL;
    nArg1 ^= nArg1 >> 33;
    nArg1 *= -4265267296055464877LL;
    nArg1 ^= nArg1 >> 33;
    return (void*)nArg1;
}

// 0x00000001403EE5A0
void* sub_00000001403EE5A0()
{
    void* pLocal1 = ((void*(*)(void*))bcPerfTicksToNanoseconds)((void*)sub_0000000143794D30());
    return pLocal1;
}

// 0x00000001403EE820
static void* sub_00000001403EE820(Object_1403EE820_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001403EE840
void* sub_00000001403EE840(Object_1403EE840* pArg1, Object_1403EE840_3* pArg2, Object_1403EE840_2* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001403EA2F0(&nLocal2, sub_00000001403ED6B0(pArg1, &nLocal1));
    Object_1403EE840_1* pLocal3 = pArg3->p08;
    Object_1403EE840_1* pLocal4 = pLocal3;
    Object_1403EE840_1* pLocal5 = pLocal4->p00;
    while (pLocal5)
    {
        if (pLocal5 == pArg3->p00)
        {
            Object_1403EE840_3 tLocal6;
            sub_00000001403EC170(&tLocal6, pLocal5, pLocal3, &pArg1->p08[pArg1->n00]);
            sub_00000001403EC920(&tLocal6);
            Object_1403EE840_1* pLocal7 = pLocal5->p00;
            sub_00000001403ED2D0(pLocal5, 0);
            sub_00000001403EE640(&nLocal2, pLocal5);
            pLocal4->p00 = pLocal7;
            --pArg1->n10;
            *pArg2 = tLocal6;
            return pArg2;
        }
        pLocal4 = pLocal5;
        pLocal5 = pLocal4->p00;
    }
    sub_00000001403EC170(pArg2, nullptr, &pArg1->p08[pArg1->n00], &pArg1->p08[pArg1->n00]);
    return pArg2;
}

// 0x00000001403EEA50
static void* sub_00000001403EEA50(Object_1403EEA50_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1403EEA50* pLocal3 = (Object_1403EEA50*)sub_00000001403EB950(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_00000001403EAE00(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001403EECA0
static void* sub_00000001403EECA0(Object_1403EECA0* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1->p00) >> 4;
    Object_1403EECA0_1 tLocal2;
    sub_00000001403EED60((Object_1403EED60_1*)pArg1, (Object_1403EED60_2*)(&tLocal2), (Object_1403EED60*)pArg2, 1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        sub_00000001403EAD80(tLocal2.p08, pArg3, nLocal3);
    }
    else
    {
        *(Object_1403EECA0_2*)tLocal2.p00 = *(Object_1403EECA0_2*)pArg3;
    }
    return (Object_1403EECA0_3*)pArg1->p00 + (nLocal1);
}

// 0x00000001403EED60
static void* sub_00000001403EED60(Object_1403EED60_1* pArg1, Object_1403EED60_2* pArg2, Object_1403EED60* pArg3, long long nArg4)
{
    Object_1403EED60* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_1403EED60_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_00000001403EB020((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 16), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_00000001403EB9C0((Object_1403EB9C0*)pLocal1, (Object_1403EB9C0*)((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 16)), (Object_1403EB9C0_1*)(&pArg1->p00[nLocal3]));
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_00000001403EB020(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_00000001403EDE10(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_1403EED60* pLocal9 = (Object_1403EED60*)sub_00000001403EB020(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_00000001403EB020(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_00000001403EAE00(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_00000001403EDB10(pArg1);
        sub_00000001403EE1C0(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}

// 0x00000001403EF250
void* sub_00000001403EF250(void* pArg1)
{
    return (void*)0xFD08E5500FD08;
}

// 0x00000001403EF2C0
static void sub_00000001403EF2C0(Vector_1403EF2C0* pThis)
{
    unsigned char uTag;
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pThis->m_size > 0, "m_size > 0");
    pThis->m_size--;
    sub_00000001403EAE80(&pThis->m_data[pThis->m_size], uTag);
}

// 0x00000001403EF360
static void sub_00000001403EF360(Object_1403EF360_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1403EF360*)sub_00000001403EB150(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001403EF950(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1403EF360* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001403EADB0(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001403EADB0(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

