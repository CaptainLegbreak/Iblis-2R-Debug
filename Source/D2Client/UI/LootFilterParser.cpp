// Source/D2Client/UI/LootFilterParser.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 21 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Buffer;
struct Buffer_inF3EF0;
struct Container_1406F85C0;
struct D2Record1403C3FE0Strc;
struct Element_140473FA0;
struct Element_1406F5E20;
struct Extra1_1406F85C0;
struct Extra2_1406F85C0;
struct Extra3_1406F85C0;
struct FJSONUtils;
struct Object_140350EC0;
struct Object_140354060;
struct Object_140354240_1;
struct Object_140355B40;
struct Object_140355D20;
struct Object_140355DA0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403D32B0_1;
struct Object_1403D3440_1;
struct Object_1403DC950;
struct Object_1403DCC70;
struct Object_1403DEC20;
struct Object_140476010;
struct Object_140476C20;
struct Object_1404774B0;
struct Object_140477AC0;
struct Object_140479C60;
struct Object_140640800_2;
struct Object_140640F60;
struct Object_140640FF0;
struct Object_140641070;
struct Object_1406410F0;
struct Object_140641180;
struct Object_140641200;
struct Object_140641280;
struct Object_140641980_1;
struct Object_140646130;
struct Object_140646180;
struct Object_140646270;
struct Object_1406462C0;
struct Object_140646310;
struct Object_1406463D0;
struct Object_140646EC0_1;
struct Object_1406F24A0;
struct Object_1406F24A0_1;
struct Object_1406F24A0_2;
struct Object_1406F24A0_3;
struct Object_1406F24A0_4;
struct Object_1406F24A0_5;
struct Object_1406F24A0_6;
struct Object_1406F2AF0;
struct Object_1406F2AF0_1;
struct Object_1406F2C60;
struct Object_1406F2C60_1;
struct Object_1406F2C60_2;
struct Object_1406F2C60_3;
struct Object_1406F2C60_4;
struct Object_1406F2C60_5;
struct Object_1406F2C60_6;
struct Object_1406F2FB0;
struct Object_1406F2FB0_10;
struct Object_1406F2FB0_11;
struct Object_1406F2FB0_12;
struct Object_1406F2FB0_13;
struct Object_1406F2FB0_14;
struct Object_1406F2FB0_15;
struct Object_1406F2FB0_16;
struct Object_1406F2FB0_17;
struct Object_1406F2FB0_18;
struct Object_1406F2FB0_19;
struct Object_1406F2FB0_1;
struct Object_1406F2FB0_20;
struct Object_1406F2FB0_21;
struct Object_1406F2FB0_22;
struct Object_1406F2FB0_23;
struct Object_1406F2FB0_24;
struct Object_1406F2FB0_25;
struct Object_1406F2FB0_26;
struct Object_1406F2FB0_27;
struct Object_1406F2FB0_28;
struct Object_1406F2FB0_29;
struct Object_1406F2FB0_2;
struct Object_1406F2FB0_3;
struct Object_1406F2FB0_4;
struct Object_1406F2FB0_5;
struct Object_1406F2FB0_6;
struct Object_1406F2FB0_7;
struct Object_1406F2FB0_8;
struct Object_1406F2FB0_9;
struct Object_1406F3C50;
struct Object_1406F3C50_1;
struct Object_1406F3C50_2;
struct Object_1406F3EF0;
struct Object_1406F3EF0_10;
struct Object_1406F3EF0_11;
struct Object_1406F3EF0_12;
struct Object_1406F3EF0_13;
struct Object_1406F3EF0_14;
struct Object_1406F3EF0_15;
struct Object_1406F3EF0_16;
struct Object_1406F3EF0_17;
struct Object_1406F3EF0_18;
struct Object_1406F3EF0_19;
struct Object_1406F3EF0_1;
struct Object_1406F3EF0_20;
struct Object_1406F3EF0_2;
struct Object_1406F3EF0_3;
struct Object_1406F3EF0_4;
struct Object_1406F3EF0_5;
struct Object_1406F3EF0_6;
struct Object_1406F3EF0_7;
struct Object_1406F3EF0_8;
struct Object_1406F3EF0_9;
struct Object_1406F68E0;
struct Object_1406F7010;
struct Object_1406F7010_1;
struct Object_1406F7010_2;
struct Object_1406F7010_3;
struct Object_1406F79B0;
struct Object_1406F79B0_inF2C60;
struct Object_1406F8890;
struct Object_1406F8890_inF3C50;
struct Object_1406F9770;
struct Object_1406F9770_1;
struct Object_1406FA0A0;
struct Object_1406FA240;
struct Object_1406FA240_1;
struct Object_1406FA240_2;
struct Object_1406FA500;
struct Object_1406FA8A0;
struct Text10;
struct Text11;
struct Text4;
struct Text5;
struct Text6;
struct Text7;
struct VerifySite;
struct sub_0000000140350EC0_Arg;
struct sub_00000001406463F0_Object;
struct sub_00000001406FA4C0_Object;

enum class Byte : unsigned char {};

typedef int (*Fn_1406F3EF0)(void*, void*);
typedef int (*Fn_1406F68E0)(void*, void*);
typedef void (*Fn_1406F9770)(void*, void*);
struct Buffer
{
    char _unk0x00[0x30];
};
struct Buffer_inF3EF0
{
    char _unk0x00[0x28];
};
struct Container_1406F85C0
{
    Container_1406F85C0(std::initializer_list<Element_1406F5E20>, void*, const Extra1_1406F85C0&, const Extra2_1406F85C0&, const Extra3_1406F85C0&);   // 0x00000001406F85C0
    ~Container_1406F85C0();   // 0x00000001406F8D30
    void* _unk0x00[1];
};
struct Element_140473FA0
{
    ~Element_140473FA0();   // 0x0000000140477470
    void* _unk0x00[1];
};
struct Element_1406F5E20
{
    Element_1406F5E20(const Text11*, int&&);   // 0x00000001406F5E20
    Element_1406F5E20(const Text7*, int&&);   // 0x00000001406F5C70
    Element_1406F5E20(const Text10*, int&&);   // 0x00000001406F5D90
    Element_1406F5E20(const Text6*, int&&);   // 0x00000001406F5B50
    Element_1406F5E20(const Text4*, int&&);   // 0x00000001406F59A0
    Element_1406F5E20(const Text5*, int&&);   // 0x00000001406F5A30
    ~Element_1406F5E20();   // 0x00000001406F8CA0
    void* _unk0x00[6];
};
struct Extra1_1406F85C0 {};
struct Extra2_1406F85C0 {};
struct Extra3_1406F85C0
{
    Extra3_1406F85C0();   // 0x00000001406F7CE0
};
struct FJSONUtils
{
    bool LoadDocument(void*, void*, void*);   // 0x00000001419C9420
};
struct Object_140350EC0
{
    Object_140350EC0(void*);   // 0x0000000140350EC0
    Object_140350EC0(const Object_140350EC0&);
    void* _unk0x00[2];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Object_14035E5E0
{
    char _unk0x00[0x10];
};
struct Object_1403D32B0_1
{
    Object_1403D32B0_1(void*, void*);   // 0x00000001403D32B0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_1403D3440_1
{
    Object_1403D3440_1(int);   // 0x00000001403D3440
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_140477AC0
{
    char _unk0x00[0x70];
};
struct Object_1406F24A0
{
    void* _unk0x00[6];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[7];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[7];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[7];
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[7];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[4];
    unsigned char n158;                 // 0x158
    unsigned char _unk0x159;
    unsigned short _unk0x15A;
    int _unk0x15C;
    void* _unk0x160[4];
    unsigned char n180;                 // 0x180
    unsigned char _unk0x181;
    unsigned short _unk0x182;
    int _unk0x184;
    void* _unk0x188[4];
    unsigned char n1A8;                 // 0x1A8
    unsigned char _unk0x1A9;
    unsigned short _unk0x1AA;
    int _unk0x1AC;
    void* _unk0x1B0[4];
    unsigned char n1D0;                 // 0x1D0
    unsigned char _unk0x1D1;
    unsigned short _unk0x1D2;
    int _unk0x1D4;
    void* _unk0x1D8[4];
    unsigned char n1F8;                 // 0x1F8
    unsigned char _unk0x1F9;
    unsigned short _unk0x1FA;
    int _unk0x1FC;
    void* _unk0x200[4];
    unsigned char n220;                 // 0x220
    unsigned char _unk0x221;
    unsigned short _unk0x222;
    int _unk0x224;
    void* _unk0x228[4];
    unsigned char n248;                 // 0x248
    unsigned char _unk0x249;
    unsigned short _unk0x24A;
    int _unk0x24C;
    void* _unk0x250[4];
    unsigned char n270;                 // 0x270
    unsigned char _unk0x271;
    unsigned short _unk0x272;
    int _unk0x274;
    void* _unk0x278[5];
    unsigned char n2A0;                 // 0x2A0
    unsigned char _unk0x2A1;
    unsigned short _unk0x2A2;
    int _unk0x2A4;
    void* _unk0x2A8[7];
};
struct Object_1406F24A0_1
{
    void* _unk0x00[34];
};
struct Object_1406F24A0_2
{
    void* _unk0x00[34];
};
struct Object_1406F24A0_3
{
    void* _unk0x00[34];
};
struct Object_1406F24A0_4
{
    void* _unk0x00[34];
};
struct Object_1406F24A0_6
{
    long long _unk0x00[33];
};
struct Object_1406F24A0_5
{
    Object_1406F24A0_6 a00[10];
};
struct Object_1406F2AF0
{
    void* _unk0x00[6];
};
struct Object_1406F2AF0_1
{
    void* _unk0x00[10];
};
struct Object_1406F2C60
{
    void* _unk0x00[2];
};
struct Object_1406F2C60_1
{
    char _unk0x00[0x10];
};
struct Object_1406F2C60_2
{
    void* _unk0x00[2];
};
struct Object_1406F2C60_3
{
    char _unk0x00[0x10];
};
struct Object_1406F2C60_4
{
    char _unk0x00[0x108];
};
struct Object_1406F2C60_5
{
    char _unk0x00[0x10];
};
struct Object_1406F2C60_6
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_1
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_10
{
    unsigned char n00;                  // 0x00
};
struct Object_1406F2FB0_11
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_12
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1406F2FB0_13
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_14
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_15
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_16
{
    char n00;                           // 0x00
    char n01;                           // 0x01
    char n02;                           // 0x02
    char n03;                           // 0x03
};
struct Object_1406F2FB0_17
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_18
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_19
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_2
{
    long long _unk0x00[5];
};
struct Object_1406F2FB0_20
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_21
{
    unsigned char n00;                  // 0x00
};
struct Object_1406F2FB0_22
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_23
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1406F2FB0_24
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_25
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_26
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_27
{
    char n00;                           // 0x00
    char n01;                           // 0x01
    char n02;                           // 0x02
    char n03;                           // 0x03
};
struct Object_1406F2FB0_28
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_29
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_3
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_4
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_5
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_6
{
    void* _unk0x00[2];
};
struct Object_1406F2FB0_7
{
    long long _unk0x00[2];
};
struct Object_1406F2FB0_8
{
    void* _unk0x00[3];
};
struct Object_1406F2FB0_9
{
    void* _unk0x00[3];
};
struct Object_1406F3C50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3C50_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3C50_2
{
    char _unk0x00[0x10];
};
struct Object_1406F3EF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_12
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_13
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_14
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_15
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_16
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_17
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_18
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_19
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_3
{
    char _unk0x00[0x10];
    Fn_1406F3EF0 p10;                       // 0x10
};
struct Object_1406F3EF0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_7
{
    char _unk0x00[0x28];
};
struct Object_1406F3EF0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1406F3EF0_9
{
    char _unk0x00[0x28];
};
struct Object_1406F68E0
{
    char _unk0x00[0x10];
    Fn_1406F68E0 p10;                       // 0x10
};
struct Object_1406F7010
{
    char _unk0x00[0x10];
};
struct Object_1406F7010_1
{
    void* _unk0x00[3];
};
struct Object_1406F7010_2
{
    void* _unk0x00[3];
};
struct Object_1406F7010_3
{
    char _unk0x00[0x10];
};
struct Object_1406F79B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};
struct Object_1406F79B0_inF2C60
{
    char _unk0x00[0x60];
};
struct Object_1406F8890
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x1F];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x3];
    int n104;                               // 0x104
};
struct Object_1406F8890_inF3C50
{
    char _unk0x00[0x110];
};
struct Object_1406F9770
{
    unsigned char n00;                      // 0x00
};
struct Object_1406F9770_1
{
    char _unk0x00[0x8];
    Fn_1406F9770 p08;                       // 0x08
};
struct Object_1406FA0A0
{
    int n00;                            // 0x00
};
struct Object_1406FA240
{
    void* _unk0x00[3];
};
struct Object_1406FA240_1
{
    void* _unk0x00[3];
};
struct Object_1406FA240_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
};
struct Object_1406FA500
{
    char _unk0x00[0x104];
    int n104;                               // 0x104
};
struct Object_1406FA8A0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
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
struct sub_0000000140350EC0_Arg
{
    sub_0000000140350EC0_Arg(void*);   // 0x0000000140350EC0
    sub_0000000140350EC0_Arg(const sub_0000000140350EC0_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001406FA4C0_Object
{
    char unk0x00[0x98];
    char aField[1];    // +0x98
};

extern char g_0000000145C7AB85[];   // 0x0000000145C7AB85
extern unsigned char g_0000000145C7AB86;   // 0x0000000145C7AB86
extern void* g_0000000145C7B1D8;   // 0x0000000145C7B1D8
extern void* g_0000000145C7B1E8;   // 0x0000000145C7B1E8
extern void* g_0000000145C7B1F8;   // 0x0000000145C7B1F8
extern void* g_0000000145C7B208;   // 0x0000000145C7B208
extern void* g_0000000145C7B218;   // 0x0000000145C7B218
extern void* g_0000000145C7B230;   // 0x0000000145C7B230
extern void* g_0000000145C7B250;   // 0x0000000145C7B250
extern void* g_0000000145C7B268;   // 0x0000000145C7B268
extern void* g_0000000145C7B288;   // 0x0000000145C7B288
extern void* g_0000000145C7B2A8;   // 0x0000000145C7B2A8
extern void* g_0000000145C7B2C8;   // 0x0000000145C7B2C8
extern void* g_0000000145C7B2E0;   // 0x0000000145C7B2E0
extern void* g_0000000145C7B2F8;   // 0x0000000145C7B2F8
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

static void* sub_00000001406F1D20();
static void sub_00000001406F4A90(char* pArg1, char* pArg2);


// 0x00000001406F1D20
static void* sub_00000001406F1D20()
{
    static void* s_t149E8C3C8 = sub_00000001415A73B0((void*)"LootFilterRuleType");
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.h"
    D2_ASSERT_TEXT(s_t149E8C3C8, "enumDesc");
    return s_t149E8C3C8;
}

// 0x00000001406F2270
void* sub_00000001406F2270()
{
    static Container_1406F85C0 s_t149E8C428({ Element_1406F5E20((const Text11*)"lowQuality", 1), Element_1406F5E20((const Text7*)"normal", 2), Element_1406F5E20((const Text10*)"hiQuality", 3), Element_1406F5E20((const Text6*)"magic", 4), Element_1406F5E20((const Text4*)"set", 5), Element_1406F5E20((const Text5*)"rare", 6), Element_1406F5E20((const Text7*)"unique", 7) }, (void*)8, Extra1_1406F85C0(), Extra2_1406F85C0(), Extra3_1406F85C0());
    return &s_t149E8C428;
}

// 0x00000001406F24A0
void sub_00000001406F24A0()
{
    void* pLocal1 = sub_00000001403A8980(sub_0000000140642760());
    Object_1406F24A0 tLocal2;
    sub_0000000140476C20((Object_140476C20*)(&tLocal2.n2A0));
    unsigned char nLocal3;
    String_143E5C680(&tLocal2.n130, (void const*)"Empty Profile", (unsigned long long)Allocator_143E5C680(&nLocal3));
    sub_0000000140641980((Object_140641980_1*)(&tLocal2.n2A0), &tLocal2.n130);
    FreeBuffer(*(Buffer*)(&tLocal2.n130));
    sub_0000000140641F10(pLocal1, (D2Record1403C3FE0Strc*)(&tLocal2.n2A0));
    ((Element_140473FA0*)(&tLocal2.n2A0))->Element_140473FA0::~Element_140473FA0();
    sub_0000000140476C20((Object_140476C20*)(&tLocal2.n70));
    unsigned char nLocal4;
    String_143E5C680(&tLocal2.n158, (void const*)"Hide Normal/Magic Equipment", (unsigned long long)Allocator_143E5C680(&nLocal4));
    sub_0000000140641980((Object_140641980_1*)(&tLocal2.n70), &tLocal2.n158);
    FreeBuffer(*(Buffer*)(&tLocal2.n158));
    Object_1406F24A0_1 tLocal5;
    sub_00000001406F8890((Object_1406F8890*)(&tLocal5));
    unsigned char nLocal6;
    String_143E5C680(&tLocal2.n180, (void const*)"Hide Normal/Magic Equipment", (unsigned long long)Allocator_143E5C680(&nLocal6));
    sub_0000000140640800((Object_140640800_2*)(&tLocal5), &tLocal2.n180);
    FreeBuffer(*(Buffer*)(&tLocal2.n180));
    sub_00000001406FA9C0(&tLocal5, 1);
    sub_0000000140640F60((Object_140640F60*)(&tLocal5), 2);
    sub_0000000140640F60((Object_140640F60*)(&tLocal5), 4);
    sub_0000000140641800(&tLocal2.n70, &tLocal5);
    sub_0000000140641F10(pLocal1, (D2Record1403C3FE0Strc*)(&tLocal2.n70));
    sub_00000001404774B0((Object_1404774B0*)(&tLocal5));
    ((Element_140473FA0*)(&tLocal2.n70))->Element_140473FA0::~Element_140473FA0();
    sub_0000000140476C20((Object_140476C20*)(&tLocal2.nB0));
    unsigned char nLocal7;
    String_143E5C680(&tLocal2.n1A8, (void const*)"OneOfEverything", (unsigned long long)Allocator_143E5C680(&nLocal7));
    sub_0000000140641980((Object_140641980_1*)(&tLocal2.nB0), &tLocal2.n1A8);
    FreeBuffer(*(Buffer*)(&tLocal2.n1A8));
    Object_1406F24A0_2 tLocal8;
    sub_00000001406F8890((Object_1406F8890*)(&tLocal8));
    unsigned char nLocal9;
    String_143E5C680(&tLocal2.n1D0, (void const*)"Rule 1", (unsigned long long)Allocator_143E5C680(&nLocal9));
    sub_0000000140640800((Object_140640800_2*)(&tLocal8), &tLocal2.n1D0);
    FreeBuffer(*(Buffer*)(&tLocal2.n1D0));
    sub_00000001406FA9C0(&tLocal8, 1);
    sub_00000001406FA8A0((Object_1406FA8A0*)(&tLocal8), 1);
    sub_0000000140640F60((Object_140640F60*)(&tLocal8), 2);
    sub_0000000140640F60((Object_140640F60*)(&tLocal8), 4);
    sub_00000001406410F0((Object_1406410F0*)(&tLocal8), 1);
    sub_0000000140640FF0((Object_140640FF0*)(&tLocal8), 7);
    sub_0000000140640FF0((Object_140640FF0*)(&tLocal8), 15);
    sub_0000000140641070_AddEquipmentCode((Object_140641070*)(&tLocal8), 0x20706163);
    sub_0000000140641180((Object_140641180*)(&tLocal8), 45);
    sub_0000000140641200_AddMiscItemCode((Object_140641200*)(&tLocal8), 0x20676667);
    sub_0000000140641200_AddMiscItemCode((Object_140641200*)(&tLocal8), 0x20327068);
    sub_0000000140641280((Object_140641280*)(&tLocal8), 1, 0x1388);
    sub_0000000140641800(&tLocal2.nB0, &tLocal8);
    sub_0000000140641F10(pLocal1, (D2Record1403C3FE0Strc*)(&tLocal2.nB0));
    sub_00000001404774B0((Object_1404774B0*)(&tLocal8));
    ((Element_140473FA0*)(&tLocal2.nB0))->Element_140473FA0::~Element_140473FA0();
    sub_0000000140476C20((Object_140476C20*)(&tLocal2.n30));
    unsigned char nLocal10;
    String_143E5C680(&tLocal2.n1F8, (void const*)"Hide all Potions except LHP", (unsigned long long)Allocator_143E5C680(&nLocal10));
    sub_0000000140641980((Object_140641980_1*)(&tLocal2.n30), &tLocal2.n1F8);
    FreeBuffer(*(Buffer*)(&tLocal2.n1F8));
    Object_1406F24A0_3 tLocal11;
    sub_00000001406F8890((Object_1406F8890*)(&tLocal11));
    unsigned char nLocal12;
    String_143E5C680(&tLocal2.n220, (void const*)"Hide Potions", (unsigned long long)Allocator_143E5C680(&nLocal12));
    sub_0000000140640800((Object_140640800_2*)(&tLocal11), &tLocal2.n220);
    FreeBuffer(*(Buffer*)(&tLocal2.n220));
    sub_00000001406FA9C0(&tLocal11, 1);
    sub_0000000140641180((Object_140641180*)(&tLocal11), 37);
    sub_0000000140641800(&tLocal2.n30, &tLocal11);
    Object_1406F24A0_4 tLocal13;
    sub_00000001406F8890((Object_1406F8890*)(&tLocal13));
    unsigned char nLocal14;
    String_143E5C680(&tLocal2.n248, (void const*)"Show Light Healing Potion", (unsigned long long)Allocator_143E5C680(&nLocal14));
    sub_0000000140640800((Object_140640800_2*)(&tLocal13), &tLocal2.n248);
    FreeBuffer(*(Buffer*)(&tLocal2.n248));
    sub_00000001406FA9C0(&tLocal13, 0);
    sub_0000000140641200_AddMiscItemCode((Object_140641200*)(&tLocal13), 0x20327068);
    sub_0000000140641800(&tLocal2.n30, &tLocal13);
    sub_0000000140641F10(pLocal1, (D2Record1403C3FE0Strc*)(&tLocal2.n30));
    sub_00000001404774B0((Object_1404774B0*)(&tLocal13));
    sub_00000001404774B0((Object_1404774B0*)(&tLocal11));
    ((Element_140473FA0*)(&tLocal2.n30))->Element_140473FA0::~Element_140473FA0();
    sub_0000000140476C20((Object_140476C20*)(&tLocal2.nF0));
    unsigned char nLocal15;
    String_143E5C680(&tLocal2.n270, (void const*)"10 rules", (unsigned long long)Allocator_143E5C680(&nLocal15));
    sub_0000000140641980((Object_140641980_1*)(&tLocal2.nF0), &tLocal2.n270);
    FreeBuffer(*(Buffer*)(&tLocal2.n270));
    Object_1406F24A0_5 tLocal16;
    VectorConstructorIterator((long long)(&tLocal16), 264, 10, (void(*)(void*))sub_00000001406F8890);
    int nLocal17 = 0;
    for (; nLocal17 < 10; ++nLocal17)
    {
        InlineString16(&tLocal2);
        sub_000000014033DA40(&tLocal2, (void*)"Rule %d", nLocal17);
        void* pLocal18 = &tLocal16.a00[nLocal17];
        sub_0000000140640800((Object_140640800_2*)pLocal18, &tLocal2);
        sub_0000000140641800(&tLocal2.nF0, &tLocal16.a00[nLocal17]);
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    sub_0000000140641F10(pLocal1, (D2Record1403C3FE0Strc*)(&tLocal2.nF0));
    VectorDestructorIterator((long long)(&tLocal16), 264, 10, (void(*)(void*))sub_00000001404774B0);
    ((Element_140473FA0*)(&tLocal2.nF0))->Element_140473FA0::~Element_140473FA0();
}

// 0x00000001406F2AF0
void* sub_00000001406F2AF0(void* pArg1)
{
    void* pLocal1 = sub_00000001403A8980(sub_0000000140642760());
    void* pLocal2 = sub_0000000140641D70((Object_140641D70*)pLocal1);
    Object_140477AC0 tLocal3;
    sub_00000001406F2C60((Object_140476010*)(&tLocal3), (D2Record1403C3FE0Strc*)pLocal2);
    if (!sub_0000000140477AC0(&tLocal3))
    {
        unsigned char nLocal4;
        String_143E5C680(pArg1, (void const*)g_0000000145C7AB85, (unsigned long long)Allocator_143E5C680(&nLocal4));
        sub_00000001404772D0(&tLocal3);
        return pArg1;
    }
    Object_1406F2AF0 tLocal5;
    sub_00000001403D3010(&tLocal5, nullptr, (void*)256);
    Object_1406F2AF0_1 tLocal6;
    sub_00000001403D3740(&tLocal6, &tLocal5, nullptr, (void*)32);
    void* pLocal7 = sub_0000000140477B50((Object_140477B50*)(&tLocal3));
    sub_00000001403C6A90(pLocal7, &tLocal6);
    unsigned char nLocal8;
    void* pLocal9 = Allocator_143E5C680(&nLocal8);
    void* pLocal10 = sub_00000001403DC300(&tLocal5);
    String_143E5C680(pArg1, (void const*)pLocal10, (unsigned long long)pLocal9);
    sub_00000001403D4C90(&tLocal6);
    sub_00000001403D4C60(&tLocal5);
    sub_00000001404772D0(&tLocal3);
    return pArg1;
}

// 0x00000001406F2C60
void* sub_00000001406F2C60(Object_140476010* pArg1, D2Record1403C3FE0Strc* pArg2)
{
    Object_1406F79B0_inF2C60 tLocal1;
    sub_00000001406F79B0((Object_1406F79B0*)(&tLocal1), 3, nullptr, (void*)0x400, nullptr);
    if (sub_00000001403975D0(sub_0000000140479AF0(pArg2)))
    {
        sub_0000000140476010(pArg1, g_0000000145C7AB86);
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return pArg1;
    }
    void* pLocal2 = sub_00000001403DBAB0(&tLocal1);
    Object_1406F2C60 tLocal3;
    void* pLocal4 = sub_0000000140357490(sub_0000000140350EC0(&tLocal3, c_str(sub_0000000140479AF0(pArg2))));
    Object_1406F2C60_1 tLocal5;
    sub_00000001403D32B0(&tLocal5, pLocal4, pLocal2);
    void* pLocal6 = sub_00000001403DBAB0(&tLocal1);
    Object_1406F2C60_2 tLocal7;
    Object_1406F2C60_2* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000140350EC0(pLocal8, g_0000000145C7B1D8);
    sub_00000001403D9910(&tLocal1, pLocal9, &tLocal5, pLocal6);
    Object_1406F2C60_3 tLocal10;
    sub_00000001403D3440(&tLocal10, 4);
    Object_140646EC0_1* pLocal11 = (Object_140646EC0_1*)sub_0000000140479BC0(pArg2);
    Object_1406F2C60_4* pLocal12 = (Object_1406F2C60_4*)sub_0000000140646A90(pLocal11);
    for (Object_1406F2C60_4* pLocal13 = (Object_1406F2C60_4*)sub_0000000140646EC0(pLocal11); pLocal12 != pLocal13; ++pLocal12)
    {
        Object_1406F2C60_4* pLocal14 = pLocal12;
        Object_1406F2C60_5 tLocal15;
        sub_00000001403D3440(&tLocal15, 3);
        sub_00000001406F2FB0(pLocal14, &tLocal15, sub_00000001403DBAB0(&tLocal1));
        if (sub_00000001406FA7E0(&tLocal15))
        {
            sub_0000000140476010(pArg1, g_0000000145C7AB86);
            sub_0000000140355DA0(&tLocal15);
            sub_0000000140355DA0(&tLocal10);
            sub_0000000140355DA0(&tLocal5);
            sub_0000000140355D20((Object_140355D20*)(&tLocal1));
            return pArg1;
        }
        sub_00000001403DE840(&tLocal10, &tLocal15, sub_00000001403DBAB0(&tLocal1));
        sub_0000000140355DA0(&tLocal15);
    }
    void* pLocal16 = sub_00000001403DBAB0(&tLocal1);
    Object_1406F2C60_6 tLocal17;
    Object_1406F2C60_6* pLocal18 = &tLocal17;
    void* pLocal19 = sub_0000000140350EC0(pLocal18, g_0000000145C7B1E8);
    sub_00000001403D9910(&tLocal1, pLocal19, &tLocal10, pLocal16);
    sub_0000000140475FA0((Object_140475FA0*)pArg1, &tLocal1);
    sub_0000000140355DA0(&tLocal10);
    sub_0000000140355DA0(&tLocal5);
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    return pArg1;
}

// 0x00000001406F2FB0
void sub_00000001406F2FB0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1406F2FB0_2 tLocal3;
    Object_1406F2FB0_1 tLocal2;
    Object_1406F2FB0 tLocal1;
    ((Object_1403D32B0_1*)(&tLocal1))->Object_1403D32B0_1::Object_1403D32B0_1(sub_0000000140357490(sub_0000000140350EC0(&tLocal2, c_str(sub_0000000140479B10(pArg1, &tLocal3)))), pArg3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    ((void*(*)(void*, Object_140350EC0, void*, void*))sub_00000001403D9910)(pArg2, Object_140350EC0(g_0000000145C7B1F8), &tLocal1, pArg3);
    unsigned char nLocal4 = (unsigned char)sub_00000001406463B0(pArg1);
    Object_1406F2FB0_3 tLocal6;
    void* pLocal5 = &tLocal6;
    void* pLocal7 = sub_0000000140350EC0(pLocal5, g_0000000145C7B208);
    sub_00000001404714D0(pArg2, (Object_140354240_1*)pLocal7, nLocal4, pArg3);
    void* pLocal8 = sub_00000001406F1D20();
    if (pLocal8)
    {
        void* pLocal9 = sub_00000001406FA3C0(pLocal8, sub_00000001406FA680(pArg1));
        Object_1406F2FB0_4 tLocal11;
        void* pLocal10 = &tLocal11;
        void* pLocal12 = sub_0000000140350EC0(pLocal10, pLocal9);
        Object_1406F2FB0_5 tLocal14;
        void* pLocal13 = &tLocal14;
        void* pLocal15 = sub_0000000140350EC0(pLocal13, g_0000000145C7B218);
        sub_00000001404E8E30(pArg2, (Object_140354240_1*)pLocal15, (Object_140354240_1*)pLocal12, pArg3);
    }
    unsigned char nLocal16 = (unsigned char)sub_00000001406463D0((Object_1406463D0*)pArg1);
    Object_1406F2FB0_6 tLocal18;
    void* pLocal17 = &tLocal18;
    void* pLocal19 = sub_0000000140350EC0(pLocal17, g_0000000145C7B230);
    sub_00000001404714D0(pArg2, (Object_140354240_1*)pLocal19, nLocal16, pArg3);
    void* pLocal20 = g_0000000145C7B250;
    void* pLocal21 = sub_00000001406F21C0();
    void* pLocal22 = sub_00000001406FA4E0(pArg1);
    sub_00000001406F7010(pLocal22, pArg3, pLocal21, pArg2, pLocal20);
    void* pLocal23 = g_0000000145C7B268;
    void* pLocal24 = sub_00000001406F1F60();
    void* pLocal25 = sub_00000001406FA4C0((sub_00000001406FA4C0_Object*)pArg1);
    sub_00000001406F7270(pLocal25, pArg3, pLocal24, pArg2, pLocal23);
    if (sub_0000000140646130((Object_140646130*)pArg1))
    {
        Object_1406F2FB0_7 tLocal26;
        ((Object_1403D3440_1*)(&tLocal26))->Object_1403D3440_1::Object_1403D3440_1(4);
        void* pLocal27 = sub_00000001406FA480(pArg1);
        Object_1406F2FB0_8 tLocal28;
        sub_00000001406FBB90(pLocal27, &tLocal28);
        Object_1406F2FB0_9 tLocal29;
        sub_0000000140646E50(pLocal27, &tLocal29);
        for (; sub_00000001404778A0(&tLocal28, &tLocal29); sub_0000000140478170(&tLocal28))
        {
            Object_1406F2FB0_10* pLocal30 = (Object_1406F2FB0_10*)sub_0000000140645BC0(&tLocal28);
            Object_1406F2FB0_12* pLocal31 = (Object_1406F2FB0_12*)sub_000000014095E590(3, pLocal30->n00);
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"
            if (BC_VERIFY_VALUE(pLocal31, "catDetails"))
            {
                Object_1406F2FB0_11 tLocal32;
                ((Object_1403D32B0_1*)(&tLocal32))->Object_1403D32B0_1::Object_1403D32B0_1(&pLocal31->n02, pArg3);
                sub_00000001403DE840((Object_1403DC950*)(&tLocal26), (Object_1403DEC20*)(&tLocal32), pArg3);
                sub_0000000140355DA0((Object_140355DA0*)(&tLocal32));
            }
        }
        ((void*(*)(void*, Object_140350EC0, void*, void*))sub_00000001403D9910)(pArg2, Object_140350EC0(g_0000000145C7B288), &tLocal26, pArg3);
        sub_0000000140355DA0((Object_140355DA0*)(&tLocal26));
    }
    if (sub_0000000140646180((Object_140646180*)pArg1))
    {
        Object_1406F2FB0_13 tLocal33;
        ((Object_1403D3440_1*)(&tLocal33))->Object_1403D3440_1::Object_1403D3440_1(4);
        void* pLocal34 = sub_00000001406FA4A0(pArg1);
        Object_1406F2FB0_14 tLocal35;
        sub_0000000140560C10(pLocal34, &tLocal35);
        Object_1406F2FB0_15 tLocal36;
        sub_0000000140561350(pLocal34, &tLocal36);
        for (; sub_0000000140477760(&tLocal35, &tLocal36); sub_0000000140477EB0(&tLocal35))
        {
            Object_1406F2FB0_16* pLocal37 = (Object_1406F2FB0_16*)sub_000000014055E020(&tLocal35);
            unsigned char aLocal38[5];
            aLocal38[0] = (unsigned char)(pLocal37->n00 != 32 ? pLocal37->n00 : 0);
            aLocal38[1] = (unsigned char)(pLocal37->n01 != 32 ? pLocal37->n01 : 0);
            aLocal38[2] = (unsigned char)(pLocal37->n02 != 32 ? pLocal37->n02 : 0);
            aLocal38[3] = (unsigned char)(pLocal37->n03 != 32 ? pLocal37->n03 : 0);
            aLocal38[4] = 0;
            Object_1406F2FB0_17 tLocal39;
            ((Object_1403D32B0_1*)(&tLocal39))->Object_1403D32B0_1::Object_1403D32B0_1(aLocal38, pArg3);
            sub_00000001403DE840((Object_1403DC950*)(&tLocal33), (Object_1403DEC20*)(&tLocal39), pArg3);
            sub_0000000140355DA0((Object_140355DA0*)(&tLocal39));
        }
        ((void*(*)(void*, Object_140350EC0, void*, void*))sub_00000001403D9910)(pArg2, Object_140350EC0(g_0000000145C7B2A8), &tLocal33, pArg3);
        sub_0000000140355DA0((Object_140355DA0*)(&tLocal33));
    }
    if (sub_00000001406462C0((Object_1406462C0*)pArg1))
    {
        Object_1406F2FB0_18 tLocal40;
        ((Object_1403D3440_1*)(&tLocal40))->Object_1403D3440_1::Object_1403D3440_1(4);
        void* pLocal41 = sub_00000001406FA520(pArg1);
        Object_1406F2FB0_19 tLocal42;
        sub_00000001406FBB90(pLocal41, &tLocal42);
        Object_1406F2FB0_20 tLocal43;
        sub_0000000140646E50(pLocal41, &tLocal43);
        for (; sub_00000001404778A0(&tLocal42, &tLocal43); sub_0000000140478170(&tLocal42))
        {
            Object_1406F2FB0_21* pLocal44 = (Object_1406F2FB0_21*)sub_0000000140645BC0(&tLocal42);
            Object_1406F2FB0_23* pLocal45 = (Object_1406F2FB0_23*)sub_000000014095E590(3, pLocal44->n00);
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"
            if (BC_VERIFY_VALUE(pLocal45, "catDetails"))
            {
                Object_1406F2FB0_22 tLocal46;
                ((Object_1403D32B0_1*)(&tLocal46))->Object_1403D32B0_1::Object_1403D32B0_1(&pLocal45->n02, pArg3);
                sub_00000001403DE840((Object_1403DC950*)(&tLocal40), (Object_1403DEC20*)(&tLocal46), pArg3);
                sub_0000000140355DA0((Object_140355DA0*)(&tLocal46));
            }
        }
        ((void*(*)(void*, Object_140350EC0, void*, void*))sub_00000001403D9910)(pArg2, Object_140350EC0(g_0000000145C7B2C8), &tLocal40, pArg3);
        sub_0000000140355DA0((Object_140355DA0*)(&tLocal40));
    }
    if (sub_0000000140646310((Object_140646310*)pArg1))
    {
        Object_1406F2FB0_24 tLocal47;
        ((Object_1403D3440_1*)(&tLocal47))->Object_1403D3440_1::Object_1403D3440_1(4);
        void* pLocal48 = sub_00000001406FA540(pArg1);
        Object_1406F2FB0_25 tLocal49;
        sub_0000000140560C10(pLocal48, &tLocal49);
        Object_1406F2FB0_26 tLocal50;
        sub_0000000140561350(pLocal48, &tLocal50);
        for (; sub_0000000140477760(&tLocal49, &tLocal50); sub_0000000140477EB0(&tLocal49))
        {
            Object_1406F2FB0_27* pLocal51 = (Object_1406F2FB0_27*)sub_000000014055E020(&tLocal49);
            unsigned char aLocal52[5];
            aLocal52[0] = (unsigned char)(pLocal51->n00 != 32 ? pLocal51->n00 : 0);
            aLocal52[1] = (unsigned char)(pLocal51->n01 != 32 ? pLocal51->n01 : 0);
            aLocal52[2] = (unsigned char)(pLocal51->n02 != 32 ? pLocal51->n02 : 0);
            aLocal52[3] = (unsigned char)(pLocal51->n03 != 32 ? pLocal51->n03 : 0);
            aLocal52[4] = 0;
            Object_1406F2FB0_28 tLocal53;
            ((Object_1403D32B0_1*)(&tLocal53))->Object_1403D32B0_1::Object_1403D32B0_1(aLocal52, pArg3);
            sub_00000001403DE840((Object_1403DC950*)(&tLocal47), (Object_1403DEC20*)(&tLocal53), pArg3);
            sub_0000000140355DA0((Object_140355DA0*)(&tLocal53));
        }
        ((void*(*)(void*, Object_140350EC0, void*, void*))sub_00000001403D9910)(pArg2, Object_140350EC0(g_0000000145C7B2E0), &tLocal47, pArg3);
        sub_0000000140355DA0((Object_140355DA0*)(&tLocal47));
    }
    if (sub_00000001406463F0((sub_00000001406463F0_Object*)pArg1))
    {
        int nLocal54 = sub_00000001406FA500((Object_1406FA500*)pArg1);
        Object_1406F2FB0_29 tLocal56;
        void* pLocal55 = &tLocal56;
        void* pLocal57 = sub_0000000140350EC0(pLocal55, g_0000000145C7B2F8);
        sub_0000000140471370(pArg2, (Object_140354240_1*)pLocal57, nLocal54, pArg3);
    }
    sub_0000000140355DA0((Object_140355DA0*)(&tLocal1));
}

// 0x00000001406F3B50
bool sub_00000001406F3B50(void* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    Object_140354060 tLocal2;
    sub_0000000140354060(&tLocal2, nullptr, (void*)0x400, nullptr);
    void* pLocal3 = sub_000000014033EFC0(pArg1);
    void* pLocal4 = sub_0000000140362620(pArg1);
    if (((FJSONUtils*)(&tLocal2))->LoadDocument(pLocal4, pLocal3, (void*)"unknown file"))
        bLocal1 = sub_00000001406F3C50(&tLocal2, (Object_140641980_1*)pArg2);
    else
        LogWrite((void*)((char const*)"LootFilterParser"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"), 271, (void*)((char const*)"Failed to deserialize profile: Could not parse JSON Document"));
    bool bLocal5 = bLocal1;
    sub_0000000140355D20((Object_140355D20*)(&tLocal2));
    return bLocal5;
}

// 0x00000001406F3C50
bool sub_00000001406F3C50(void* pArg1, Object_140641980_1* pArg2)
{
    bool bLocal1 = false;
    Buffer tLocal2;
    InlineString16(&tLocal2);
    sub_00000001406F6E40(pArg1, g_0000000145C7B1D8, &tLocal2, 0);
    if (!sub_0000000140641980(pArg2, &tLocal2))
        LogWrite((void*)((char const*)"LootFilterParser"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"), 286, (void*)((char const*)"Failed to deserialize profile: <%s> is an invalid profile name"), c_str(&tLocal2));
    else
    {
        void* pLocal3;
        FindMember(pArg1, &pLocal3, g_0000000145C7B1E8);
        void* pLocal4 = &pLocal3;
        void* pLocal5;
        bool bLocal6 = sub_0000000140357020((void**)pLocal4, *(void**)MemberEnd(pArg1, &pLocal5)) ? sub_00000001403DC950((Object_1403DC950*)(&((Object_1406F3C50*)sub_00000001403574B0(pLocal4))->n10)) : false;
        if (bLocal6)
        {
            void* pLocal7 = &((Object_1406F3C50_1*)sub_00000001403574B0(pLocal4))->n10;
            void* pLocal8;
            sub_00000001403DBB70(pLocal7, &pLocal8);
            void* pLocal9 = &pLocal8;
            Object_1406F3C50_2* pLocal10 = (Object_1406F3C50_2*)sub_00000001403E40C0(pLocal9);
            for (Object_1406F3C50_2* pLocal11 = (Object_1406F3C50_2*)sub_00000001403E4670(pLocal9); pLocal10 != pLocal11; ++pLocal10)
            {
                Object_1406F3C50_2* pLocal12 = pLocal10;
                if (sub_0000000140646270((Object_140646270*)pArg2))
                    break;
                Object_1406F8890_inF3C50 tLocal13;
                sub_00000001406F8890((Object_1406F8890*)(&tLocal13));
                if (sub_00000001406F3EF0((Object_14035E5A0*)pLocal12, (Object_1406FA8A0*)(&tLocal13)))
                    sub_0000000140641800(pArg2, &tLocal13);
                sub_00000001404774B0((Object_1404774B0*)(&tLocal13));
            }
            sub_00000001403D4C20(&pLocal8);
            bLocal1 = true;
        }
        else
            LogWrite((void*)((char const*)"LootFilterParser"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"), 315, (void*)((char const*)"Failed to deserialize profile <%s> because there is no rules array"), c_str(sub_0000000140479AF0((D2Record1403C3FE0Strc*)pArg2)));
    }
    bool bLocal14 = bLocal1;
    FreeBuffer(tLocal2);
    return bLocal14;
}

// 0x00000001406F3EF0
bool sub_00000001406F3EF0(Object_14035E5A0* pArg1, Object_1406FA8A0* pArg2)
{
    if (!sub_000000014035E5A0(pArg1))
    {
        LogWrite((void*)((char const*)"LootFilterParser"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"), 326, (void*)((char const*)"Failed to deserialize rule json because it is not an object"));
        return false;
    }
    bool bLocal1 = false;
    Buffer_inF3EF0 tLocal2;
    InlineString16(&tLocal2);
    sub_00000001403CE6C0(pArg1, g_0000000145C7B1F8, &tLocal2, 0);
    if (!sub_0000000140640800((Object_140640800_2*)pArg2, &tLocal2))
        LogWrite((void*)((char const*)"LootFilterParser"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"), 337, (void*)((char const*)"Failed to deserialize rule: <%s> is an invalid rule name"), c_str(&tLocal2));
    else
    {
        bLocal1 = true;
        void* pLocal3;
        FindMember(pArg1, &pLocal3, g_0000000145C7B208);
        void* pLocal4 = &pLocal3;
        void* pLocal5;
        if (sub_0000000140357020((void**)pLocal4, *(void**)MemberEnd(pArg1, &pLocal5)) && sub_0000000140479C60((Object_140479C60*)(&((Object_1406F3EF0*)sub_00000001403574B0(pLocal4))->n10)))
            sub_00000001406FA880((unsigned char*)pArg2, sub_0000000140479A30((Object_140479C60*)(&((Object_1406F3EF0_1*)sub_00000001403574B0(pLocal4))->n10)));
        void* pLocal6;
        FindMember(pArg1, &pLocal6, g_0000000145C7B218);
        void* pLocal7 = &pLocal6;
        void* pLocal8;
        if (sub_0000000140357020((void**)pLocal7, *(void**)MemberEnd(pArg1, &pLocal8)) && sub_000000014035E5E0((Object_14035E5E0*)(&((Object_1406F3EF0_2*)sub_00000001403574B0(pLocal7))->n10)))
        {
            Object_1406F3EF0_3** pLocal9 = (Object_1406F3EF0_3**)sub_00000001406F1D20();
            if (pLocal9)
            {
                int nLocal12 = ((*pLocal9)->p10)(pLocal9, sub_000000014035E1B0(&((Object_1406F3EF0_4*)sub_00000001403574B0(pLocal7))->n10));
                sub_00000001406FA9C0(pArg2, nLocal12);
            }
        }
        void* pLocal13;
        FindMember(pArg1, &pLocal13, g_0000000145C7B230);
        void* pLocal14 = &pLocal13;
        void* pLocal15;
        if (sub_0000000140357020((void**)pLocal14, *(void**)MemberEnd(pArg1, &pLocal15)) && sub_0000000140479C60((Object_140479C60*)(&((Object_1406F3EF0_5*)sub_00000001403574B0(pLocal14))->n10)))
            sub_00000001406FA8A0(pArg2, sub_0000000140479A30((Object_140479C60*)(&((Object_1406F3EF0_6*)sub_00000001403574B0(pLocal14))->n10)));
        void* pLocal16;
        FindMember(pArg1, &pLocal16, g_0000000145C7B250);
        void* pLocal17 = &pLocal16;
        void* pLocal18;
        if (sub_0000000140357020((void**)pLocal17, *(void**)MemberEnd(pArg1, &pLocal18)))
        {
            Object_1406F3EF0_7 tLocal19;
            void* pLocal20;
            sub_00000001406F6310(&tLocal19, *(void**)sub_00000001406F7950(&pLocal20, pArg2));
            void* pLocal21 = sub_00000001406F21C0();
            Object_1403DC950* pLocal22 = (Object_1403DC950*)(&((Object_1406F3EF0_8*)sub_00000001403574B0(pLocal17))->n10);
            sub_00000001406F68E0(pLocal22, (Object_1406F68E0**)pLocal21, &tLocal19);
            sub_00000001406F8C40(&tLocal19);
        }
        void* pLocal23;
        FindMember(pArg1, &pLocal23, g_0000000145C7B268);
        void* pLocal24 = &pLocal23;
        void* pLocal25;
        if (sub_0000000140357020((void**)pLocal24, *(void**)MemberEnd(pArg1, &pLocal25)))
        {
            Object_1406F3EF0_9 tLocal26;
            void* pLocal27;
            sub_00000001406F6200(&tLocal26, *(void**)sub_00000001406F7870(&pLocal27, pArg2));
            void* pLocal28 = sub_00000001406F1F60();
            void* pLocal29 = &((Object_1406F3EF0_10*)sub_00000001403574B0(pLocal24))->n10;
            sub_00000001406F6AA0(pLocal29, pLocal28, &tLocal26);
            sub_00000001406F8C70(&tLocal26);
        }
        void* pLocal30;
        FindMember(pArg1, &pLocal30, g_0000000145C7B288);
        void* pLocal31 = &pLocal30;
        void* pLocal32;
        if (sub_0000000140357020((void**)pLocal31, *(void**)MemberEnd(pArg1, &pLocal32)) && sub_00000001403DC950((Object_1403DC950*)(&((Object_1406F3EF0_11*)sub_00000001403574B0(pLocal31))->n10)))
        {
            void* pLocal33 = &((Object_1406F3EF0_12*)sub_00000001403574B0(pLocal31))->n10;
            void* pLocal34;
            sub_00000001403DBB70(pLocal33, &pLocal34);
            void* pLocal35 = &pLocal34;
            Object_14035E5E0* pLocal36 = (Object_14035E5E0*)sub_00000001403E40C0(pLocal35);
            for (Object_14035E5E0* pLocal37 = (Object_14035E5E0*)sub_00000001403E4670(pLocal35); pLocal36 != pLocal37; ++pLocal36)
            {
                Object_14035E5E0* pLocal38 = pLocal36;
                if (sub_000000014035E5E0(pLocal38))
                {
                    bool bLocal39 = ((bool(*)(unsigned char, void*))sub_000000014095E520)(3, sub_000000014035E1B0(pLocal38));
                    if (Byte(bLocal39) != Byte(0))
                        ((void*(*)(void*, unsigned char))sub_0000000140640FF0)(pArg2, bLocal39);
                    else
                        LogWrite((void*)((char const*)"LootFilterParser"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"), 404, (void*)((char const*)"Failed to deserialize category %s. Either invalid or data table issue."), sub_000000014035E1B0(pLocal38));
                }
            }
            sub_00000001403D4C20(&pLocal34);
        }
        void* pLocal40;
        FindMember(pArg1, &pLocal40, g_0000000145C7B2A8);
        void* pLocal41 = &pLocal40;
        void* pLocal42;
        if (sub_0000000140357020((void**)pLocal41, *(void**)MemberEnd(pArg1, &pLocal42)) && sub_00000001403DC950((Object_1403DC950*)(&((Object_1406F3EF0_13*)sub_00000001403574B0(pLocal41))->n10)))
        {
            void* pLocal43 = &((Object_1406F3EF0_14*)sub_00000001403574B0(pLocal41))->n10;
            void* pLocal44;
            sub_00000001403DBB70(pLocal43, &pLocal44);
            void* pLocal45 = &pLocal44;
            Object_14035E5E0* pLocal46 = (Object_14035E5E0*)sub_00000001403E40C0(pLocal45);
            for (Object_14035E5E0* pLocal47 = (Object_14035E5E0*)sub_00000001403E4670(pLocal45); pLocal46 != pLocal47; ++pLocal46)
            {
                Object_14035E5E0* pLocal48 = pLocal46;
                if (sub_000000014035E5E0(pLocal48))
                {
                    int nLocal49;
                    sub_00000001406F4A90((char*)(sub_000000014035E1B0(pLocal48)), (char*)(&nLocal49));
                    sub_0000000140641070_AddEquipmentCode((Object_140641070*)pArg2, nLocal49);
                }
            }
            sub_00000001403D4C20(&pLocal44);
        }
        void* pLocal50;
        FindMember(pArg1, &pLocal50, g_0000000145C7B2C8);
        void* pLocal51 = &pLocal50;
        void* pLocal52;
        if (sub_0000000140357020((void**)pLocal51, *(void**)MemberEnd(pArg1, &pLocal52)) && sub_00000001403DC950((Object_1403DC950*)(&((Object_1406F3EF0_15*)sub_00000001403574B0(pLocal51))->n10)))
        {
            void* pLocal53 = &((Object_1406F3EF0_16*)sub_00000001403574B0(pLocal51))->n10;
            void* pLocal54;
            sub_00000001403DBB70(pLocal53, &pLocal54);
            void* pLocal55 = &pLocal54;
            Object_14035E5E0* pLocal56 = (Object_14035E5E0*)sub_00000001403E40C0(pLocal55);
            for (Object_14035E5E0* pLocal57 = (Object_14035E5E0*)sub_00000001403E4670(pLocal55); pLocal56 != pLocal57; ++pLocal56)
            {
                Object_14035E5E0* pLocal58 = pLocal56;
                if (sub_000000014035E5E0(pLocal58))
                {
                    bool bLocal59 = ((bool(*)(unsigned char, void*))sub_000000014095E520)(3, sub_000000014035E1B0(pLocal58));
                    if (Byte(bLocal59) != Byte(0))
                        ((void*(*)(void*, unsigned char))sub_0000000140641180)(pArg2, bLocal59);
                    else
                        LogWrite((void*)((char const*)"LootFilterParser"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.cpp"), 444, (void*)((char const*)"Failed to deserialize category %s. Either invalid or data table issue."), sub_000000014035E1B0(pLocal58));
                }
            }
            sub_00000001403D4C20(&pLocal54);
        }
        void* pLocal60;
        FindMember(pArg1, &pLocal60, g_0000000145C7B2E0);
        void* pLocal61 = &pLocal60;
        void* pLocal62;
        if (sub_0000000140357020((void**)pLocal61, *(void**)MemberEnd(pArg1, &pLocal62)) && sub_00000001403DC950((Object_1403DC950*)(&((Object_1406F3EF0_17*)sub_00000001403574B0(pLocal61))->n10)))
        {
            void* pLocal63 = &((Object_1406F3EF0_18*)sub_00000001403574B0(pLocal61))->n10;
            void* pLocal64;
            sub_00000001403DBB70(pLocal63, &pLocal64);
            void* pLocal65 = &pLocal64;
            Object_14035E5E0* pLocal66 = (Object_14035E5E0*)sub_00000001403E40C0(pLocal65);
            for (Object_14035E5E0* pLocal67 = (Object_14035E5E0*)sub_00000001403E4670(pLocal65); pLocal66 != pLocal67; ++pLocal66)
            {
                Object_14035E5E0* pLocal68 = pLocal66;
                if (sub_000000014035E5E0(pLocal68))
                {
                    int nLocal69;
                    sub_00000001406F4A90((char*)(sub_000000014035E1B0(pLocal68)), (char*)(&nLocal69));
                    sub_0000000140641200_AddMiscItemCode((Object_140641200*)pArg2, nLocal69);
                }
            }
            sub_00000001403D4C20(&pLocal64);
        }
        void* pLocal70;
        FindMember(pArg1, &pLocal70, g_0000000145C7B2F8);
        void* pLocal71 = &pLocal70;
        void* pLocal72;
        if (sub_0000000140357020((void**)pLocal71, *(void**)MemberEnd(pArg1, &pLocal72)) && sub_00000001403DCC70((Object_1403DCC70*)(&((Object_1406F3EF0_19*)sub_00000001403574B0(pLocal71))->n10)))
            sub_0000000140641280((Object_140641280*)pArg2, 1, sub_00000001405337A0(&((Object_1406F3EF0_20*)sub_00000001403574B0(pLocal71))->n10));
    }
    bool bLocal73 = bLocal1;
    FreeBuffer((Buffer&)tLocal2);
    return bLocal73;
}

// 0x00000001406F4A90
static void sub_00000001406F4A90(char* pArg1, char* pArg2)
{
    char* pLocal1 = pArg2;
    if (!pArg1[0])
    {
        pLocal1[0] = 32;
        pLocal1[1] = 32;
        pLocal1[2] = 32;
        pLocal1[3] = 32;
        return;
    }
    pLocal1[0] = pArg1[0];
    if (!pArg1[1])
    {
        pLocal1[1] = 32;
        pLocal1[2] = 32;
        pLocal1[3] = 32;
        return;
    }
    pLocal1[1] = pArg1[1];
    if (!pArg1[2])
    {
        pLocal1[2] = 32;
        pLocal1[3] = 32;
        return;
    }
    pLocal1[2] = pArg1[2];
    if (!pArg1[3])
    {
        pLocal1[3] = 32;
        return;
    }
    pLocal1[3] = pArg1[3];
}

// 0x00000001406F68E0
void sub_00000001406F68E0(Object_1403DC950* pArg1, Object_1406F68E0** pArg2, void* pArg3)
{
    if (sub_00000001403DC950(pArg1) && pArg2)
    {
        void* pLocal1;
        sub_00000001403DBB70(pArg1, &pLocal1);
        void* pLocal2 = &pLocal1;
        Object_14035E5E0* pLocal3 = (Object_14035E5E0*)sub_00000001403E40C0(pLocal2);
        for (Object_14035E5E0* pLocal4 = (Object_14035E5E0*)sub_00000001403E4670(pLocal2); pLocal3 != pLocal4; ++pLocal3)
        {
            Object_14035E5E0* pLocal5 = pLocal3;
            if (sub_000000014035E5E0(pLocal5))
            {
                int nLocal8 = ((*pArg2)->p10)(pArg2, sub_000000014035E1B0(pLocal5));
                ((void(*)(void*, int))sub_00000001406F9770)(pArg3, nLocal8);
            }
            else
                ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"LootFilterParser", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.h", 115, (char const*)"Failed to deserialize enum set: json object in array not a string");
        }
        sub_00000001403D4C20(&pLocal1);
        return;
    }
    ((void(*)(const char*, int, const char*, int, const char*, ...))LogWrite)((char const*)"LootFilterParser", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.h", 121, (char const*)"Failed to deserialize enum set: Json Object is not an array, or enum type description is missing");
}

// 0x00000001406F7010
void sub_00000001406F7010(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (!sub_0000000140646BD0(pArg1) && pArg3)
    {
        Object_1406F7010 tLocal1;
        sub_00000001403D3440(&tLocal1, 4);
        void* pLocal2 = pArg1;
        Object_1406F7010_1 tLocal3;
        sub_00000001406FB990(pLocal2, &tLocal3);
        Object_1406F7010_2 tLocal4;
        sub_0000000140646D70(pLocal2, &tLocal4);
        for (; sub_0000000140477800(&tLocal3, &tLocal4); sub_0000000140478010(&tLocal3))
        {
            int* pLocal5 = (int*)sub_0000000140645B80(&tLocal3);
            void* pLocal6 = sub_00000001406FA240(pArg3, *pLocal5);
            if (pLocal6)
            {
                Object_1406F7010_3 tLocal7;
                ((void*(*)(void*, sub_0000000140350EC0_Arg))sub_00000001403542D0)(&tLocal7, sub_0000000140350EC0_Arg(pLocal6));
                sub_00000001403DE840(&tLocal1, &tLocal7, pArg2);
                sub_0000000140355DA0(&tLocal7);
            }
            else
                LogWrite((void*)((char const*)"LootFilterParser"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterParser.h"), 84, (void*)((char const*)"Failed to get string for enum. May need to add enum definition?"));
        }
        if (!sub_00000001406FA0A0((Object_1406FA0A0*)(&tLocal1)))
            ((void*(*)(void*, sub_0000000140350EC0_Arg, void*, void*))sub_00000001403D9910)(pArg4, sub_0000000140350EC0_Arg(pArg5), &tLocal1, pArg2);
        sub_0000000140355DA0(&tLocal1);
    }
}

// 0x00000001406F79B0
void* sub_00000001406F79B0(Object_1406F79B0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_00000001403D3440(pArg1, nArg2);
    pArg1->p10 = pArg3;
    pArg1->p18 = nullptr;
    void* pLocal1 = &pArg1->n20;
    sub_0000000140354A00(pLocal1, pArg5, pArg4);
    sub_0000000140355B40((Object_140355B40*)(&pArg1->n50));
    if (!pArg1->p10)
    {
        void* pLocal2 = sub_00000001437D54F0(40);
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_00000001403543D0(pLocal2, (void*)0x10000, nullptr);
        else
            pLocal3 = nullptr;
        pArg1->p10 = pLocal3;
        pArg1->p18 = pLocal3;
    }
    return pArg1;
}

// 0x00000001406F8890
void* sub_00000001406F8890(Object_1406F8890* pArg1)
{
    pArg1->n00 = 1;
    void* pLocal1 = &pArg1->n08;
    unsigned char nLocal2;
    String_143E5C680(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal2));
    pArg1->n30 = 0;
    sub_00000001406F87A0(&pArg1->n38);
    sub_00000001406F8840(&pArg1->n58);
    sub_000000014055D2E0(&pArg1->n78);
    sub_00000001406F87F0(&pArg1->n98);
    pArg1->nB8 = 0;
    sub_00000001406F8840(&pArg1->nC0);
    sub_000000014055D2E0(&pArg1->nE0);
    pArg1->n100 = 0;
    pArg1->n104 = 1;
    return pArg1;
}

// 0x00000001406F9770
void sub_00000001406F9770(Object_1406F9770* pArg1, int nArg2)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_00000001406FA6A0(&pArg1->n00), "m_func.Impl()");
    Object_1406F9770_1** pLocal1 = (Object_1406F9770_1**)sub_00000001406FA6A0(&pArg1->n00);
    ((*pLocal1)->p08)(pLocal1, sub_0000000140472BD0(&nArg2));
}

// 0x00000001406FA0A0
bool sub_00000001406FA0A0(Object_1406FA0A0* pArg1)
{
#line 1569 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pArg1), "IsArray()");
    return !pArg1->n00;
}

// 0x00000001406FA240
void* sub_00000001406FA240(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001406F2270();
    Object_1406FA240 tLocal2;
    sub_00000001406FB690(pLocal1, &tLocal2);
    Object_1406FA240_1 tLocal3;
    sub_00000001406FBED0(pLocal1, &tLocal3);
    for (; sub_00000001406F8D90(&tLocal2, &tLocal3); sub_00000001406F8EE0(&tLocal2))
    {
        Object_1406FA240_2* pLocal4 = (Object_1406FA240_2*)sub_00000001406F8E80(&tLocal2);
        if (pLocal4->n28 == nArg2)
            return sub_0000000140362620(&pLocal4->n00);
    }
    return gszEmptyAssertText;
}

// 0x00000001406FA4C0
char* sub_00000001406FA4C0(sub_00000001406FA4C0_Object* pObject)
{
    return pObject->aField;
}

// 0x00000001406FA500
int sub_00000001406FA500(Object_1406FA500* pArg1)
{
    return pArg1->n104;
}

// 0x00000001406FA880
void sub_00000001406FA880(unsigned char* pArg1, unsigned char nArg2)
{
    *pArg1 = nArg2;
}

// 0x00000001406FA8A0
void sub_00000001406FA8A0(Object_1406FA8A0* pArg1, unsigned char nArg2)
{
    pArg1->nB8 = nArg2;
}

