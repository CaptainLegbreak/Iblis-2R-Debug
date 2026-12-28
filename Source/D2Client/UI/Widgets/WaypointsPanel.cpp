// Source/D2Client/UI/Widgets/WaypointsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 42 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stdarg.h>
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/WidgetsPrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define TYPE_OF(text) ((false ? [] {}() : (void)0), sub_00000001415A73B0((void*)text))
#define TYPE_NONE(value) ((false ? [] {}() : (void)0), value)
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Array_1406A4100;
struct Buffer;
struct D2Array_1406A36D0;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2RLoadingStrc;
struct D2UIManagerStrc;
struct D2UIWidgetStrc;
struct Element_1406A4100;
struct Handler_1406013D0;
struct Interface_14069F9E0;
struct Interface_1406A0A40;
struct Interface_1406A12C0;
struct LootFilterString;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140385240;
struct Object_14038FF10;
struct Object_14040CB30;
struct Object_140513110;
struct Object_140533650;
struct Object_1406999D0;
struct Object_14069E350;
struct Object_14069F9E0;
struct Object_14069F9E0_1;
struct Object_14069FBC0;
struct Object_14069FBC0_1;
struct Object_14069FBC0_2;
struct Object_14069FBC0_3;
struct Object_14069FBC0_4;
struct Object_14069FBC0_5;
struct Object_14069FBC0_6;
struct Object_14069FBC0_7;
struct Object_14069FBC0_8;
struct Object_14069FBC0_9;
struct Object_1406A07B0;
struct Object_1406A07B0_1;
struct Object_1406A07B0_2;
struct Object_1406A07B0_3;
struct Object_1406A0A40;
struct Object_1406A0A40_10;
struct Object_1406A0A40_1;
struct Object_1406A0A40_2;
struct Object_1406A0A40_3;
struct Object_1406A0A40_4;
struct Object_1406A0A40_5;
struct Object_1406A0A40_6;
struct Object_1406A0A40_7;
struct Object_1406A0A40_8;
struct Object_1406A0A40_9;
struct Object_1406A0EC0;
struct Object_1406A0EC0_1;
struct Object_1406A12C0;
struct Object_1406A12C0_1;
struct Object_1406A12C0_2;
struct Object_1406A12C0_3;
struct Object_1406A12C0_4;
struct Object_1406A18C0;
struct Object_1406A1920;
struct Object_1406A1920_1;
struct Object_1406A1920_2;
struct Object_1406A1920_3;
struct Object_1406A1920_4;
struct Object_1406A1920_5;
struct Object_1406A1CE0;
struct Object_1406A1D80;
struct Object_1406A1E30;
struct Object_1406A2DB0;
struct Object_1406A2F80;
struct Object_1406A3000;
struct Object_1406A31C0;
struct Object_1406A31C0_1;
struct Object_1406A35C0;
struct Object_1406A35C0_1;
struct Object_1406A35C0_2;
struct Object_1406A35C0_3;
struct Object_1406A38F0;
struct Object_1406A38F0_2;
struct Object_1406A3CB0;
struct Object_1406A3D20;
struct Object_1406A3D40;
struct Object_1406A3D60;
struct Object_1406A3D90;
struct Object_1406A3D90_inA0EC0;
struct Object_1406A3DD0;
struct Object_1406A3DF0;
struct Object_1406A3E30;
struct Object_1406A3E60;
struct Object_1406A3E60_1;
struct Object_1406A3EF0;
struct Object_1406A3EF0_1;
struct Object_1406A4190;
struct Object_1406A4190_1;
struct Object_1406A42A0;
struct Object_1406A4300;
struct Object_14074C0B0;
struct Object_1408C77A0_3;
struct Object_140B2B6B0;
struct Object_1415B00B0;
struct Object_1415B01F0;
struct Object_1415B0C20;
struct Object_1415B1300;
struct Object_1415B16D0;
struct Object_1415B5BF0;
struct Object_1415B6180;
struct Object_1415B61E0;
struct Object_1415B7850;
struct Object_1415DAAE0;
struct Object_1415DAC90;
struct Object_1415E7330;
struct Object_143EF3760;
struct Owner_00000001413418C0;
struct PropertyStore;
struct StringView_1406013D0;
struct TypeField;
struct VerifySite;
struct Widget;
struct sub_0000000140384160_Arg;


typedef bool (*Fn_14069FBC0)(void*, void*);
struct Array_1406A4100
{
    Element_1406A4100* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct D2Array_1406A36D0
{
    int& operator[](unsigned long long);   // 0x00000001406A36D0
    void* _unk0x00[1];
};
struct D2UIWidgetStrc
{
    Object_1408C77A0_3* pVTable;            // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xDF];
    int n168;                               // 0x168
    unsigned short* p170;                   // 0x170
    int n178;                               // 0x178
    unsigned char n17C;                     // 0x17C
    unsigned char n17D;                     // 0x17D
    int n180;                               // 0x180
    char _unk0x184[0xCC];
    Object_14038FF10* p250;                 // 0x250
    char _unk0x258[0x48];
    unsigned char n2A0;                     // 0x2A0
    void* p2A8;                             // 0x2A8
    void* p2B0;                             // 0x2B0
    char _unk0x2B8[0x28C];
    int n544;                               // 0x544
    char _unk0x548[0x40];
    Object_143EF3760* p588;                 // 0x588
    char _unk0x590[0x34];
    int n5C4;                               // 0x5C4
    char _unk0x5C8[0x68];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x1];
    bool b632;                              // 0x632
    char _unk0x633[0x47];
    unsigned char n67A;                     // 0x67A
    char _unk0x67B[0x1B5];
    Object_14074C0B0* p830;                 // 0x830
    char _unk0x838[0x10];
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    char _unk0x868[0x8];
    unsigned char n870;                     // 0x870
    char _unk0x871[0x2C7];
    unsigned char nB38;                     // 0xB38
    char _unk0xB39[0xCF];
    int nC08;                               // 0xC08
    int nC0C;                               // 0xC0C
    int nC10;                               // 0xC10
    int nC14;                               // 0xC14
    char _unk0xC18[0x174];
    int nD8C;                               // 0xD8C
};
struct Element_1406A4100
{
    char aData[0x34];
};
struct Interface_14069F9E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_1406A0A40
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1406A12C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(unsigned char);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_14069F9E0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};
struct Object_14069F9E0_1
{
    long long _unk0x00[3];
};
struct Object_14069FBC0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_14069FBC0_1
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x24];
};
struct Object_14069FBC0_3
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_4
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_5
{
    char _unk0x00[0x40];
    Fn_14069FBC0 p40;                       // 0x40
};
struct Object_14069FBC0_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14069FBC0_7
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_8
{
    char _unk0x00[0x90];
};
struct Object_14069FBC0_9
{
    char _unk0x00[0x90];
};
struct Object_1406A07B0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x87];
    unsigned char n110;                     // 0x110
};
struct Object_1406A07B0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_1406A07B0_2
{
    char _unk0x00[0x10];
};
struct Object_1406A07B0_3
{
    char _unk0x00[0x18];
};
struct Object_1406A0A40
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1406A0A40_1
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    int n178;                           // 0x178
};
struct Object_1406A0A40_10
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1406A0A40_2
{
    long long _unk0x00[17];
};
struct Object_1406A0A40_3
{
    long long _unk0x00[18];
};
struct Object_1406A0A40_4
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_1406A0A40_5
{
    long long _unk0x00[18];
};
struct Object_1406A0A40_6
{
    long long _unk0x00[36];
};
struct Object_1406A0A40_7
{
    long long _unk0x00[6];
};
struct Object_1406A0A40_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1406A0A40_9
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1406A0EC0
{
    char _unk0x00[0x18];
};
struct Object_1406A0EC0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_1406A12C0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    char _unk0x178[0x4];
    int a17C[2];
    int a184[2];
    unsigned char n18C;                 // 0x18C
    char _unk0x18D[0xF];
    unsigned char n19C;                 // 0x19C
    char _unk0x19D[0xF];
    unsigned char n1AC;                 // 0x1AC
    char _unk0x1AD[0xF];
    unsigned char n1BC;                 // 0x1BC
};
struct Object_1406A12C0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_1406A12C0_2
{
    long long _unk0x00[2];
};
struct Object_1406A12C0_3
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[1];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[1];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
};
struct Object_1406A12C0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1406A18C0
{
    long long _unk0x00[3];
};
struct Object_1406A1920
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1406A1920_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_1406A1920_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x23];
    unsigned char n28;                  // 0x28
};
struct Object_1406A1920_3
{
    int n00;                            // 0x00
};
struct Object_1406A1920_4
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
};
struct Object_1406A1920_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1406A1CE0
{
    char _unk0x00[0x1CC];
    int a1CC[1];
};
struct Object_1406A1D80
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1406A1E30
{
    unsigned char n00;                      // 0x00
};
struct Object_1406A2DB0
{
    char _unk0x00[0x34];
};
struct Object_1406A2F80
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1406A3000
{
    char _unk0x00[0x8C];
};
struct Object_1406A31C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x23];
    unsigned char n28;                      // 0x28
};
struct Object_1406A31C0_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_1406A35C0_1
{
    char _unk0x00[0x88];
};
struct Object_1406A35C0_3
{
    char _unk0x00[0x88];
};
struct Object_1406A35C0
{
    Object_1406A35C0_1 t00;                 // 0x00
    Object_1406A35C0_3 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct Object_1406A35C0_2
{
    Object_1406A35C0_1 t00;                 // 0x00
    Object_1406A35C0_3 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct Object_1406A38F0
{
    int _unk0x00[35];
};
struct Object_1406A38F0_2
{
    long long _unk0x00[8];
};
struct Object_1406A3CB0
{
    char aData[0x1E0];

    void* operator new(unsigned long long nSize) noexcept;   // 0x0000000140367000

    Object_1406A3CB0(void* pFirst, void* pSecond);   // 0x00000001406A3280
};
struct Object_1406A3D20
{
    char _unk0x00[0x16C4];
    int n16C4;                              // 0x16C4
};
struct Object_1406A3D40
{
    char _unk0x00[0x67A];
    bool b67A;                              // 0x67A
};
struct Object_1406A3D60
{
    char _unk0x00[0x818];
    unsigned char n818;                     // 0x818
};
struct Object_1406A3D90
{
    char _unk0x00[0x160];
    void* p160;                             // 0x160
};
struct Object_1406A3D90_inA0EC0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    Object_1406A3DD0* p170;                 // 0x170
    char _unk0x178[0x54];
    int an1CC[1];                           // 0x1CC
};
struct Object_1406A3DD0
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
};
struct Object_1406A3DF0
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
};
struct Object_1406A3E30
{
    char _unk0x00[0x434];
    int n434;                               // 0x434
};
struct Object_1406A3E60_1
{
    char _unk0x00[0x10];
};
#pragma pack(push, 1)
struct Object_1406A3E60
{
    char _unk0x00[0xA5C];
    Object_1406A3E60_1 tA5C;                // 0xA5C
};
#pragma pack(pop)
struct Object_1406A3EF0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406A3EF0_1
{
    int _unk0x00[13];
};
struct Object_1406A4190
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1406A4190_1
{
    Object_1406A4190* p00;              // 0x00
};
struct Object_1406A42A0
{
    unsigned char n00;                      // 0x00
};
struct Object_1406A4300
{
    Object_1406A2DB0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    void* p170;                             // 0x170
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    int n180;                               // 0x180
    char _unk0x184[0x8];
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
    int n19C;                               // 0x19C
    int n1A0;                               // 0x1A0
    int n1A4;                               // 0x1A4
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    int n1C0;                               // 0x1C0
    int n1C4;                               // 0x1C4
    int n1C8;                               // 0x1C8
    int n1CC;                               // 0x1CC
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
};
struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct TypeField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    unsigned long long nOffset;             // 0x10
    void* pType;                            // 0x18
    int nKind;                              // 0x20
    int nIndex;                             // 0x24
    long long nExtra;                       // 0x28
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
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    Object_14069FBC0_5* p00;                // 0x00
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_00000001406A34B0
{
    sub_00000001406A34B0(void*);   // 0x00000001406A34B0
    ~sub_00000001406A34B0();   // 0x00000001406A3530
    void* _unk0x00[1];
};

extern int g_0000000149E89BA0;   // 0x0000000149E89BA0
extern int g_0000000149E89BB0;   // 0x0000000149E89BB0
extern char g_0000000149E89C20[];   // 0x0000000149E89C20
extern unsigned char g_0000000149974669;   // 0x0000000149974669
extern Object_1406A07B0_1 g_0000000149E89BC0[];   // 0x0000000149E89BC0
extern int g_0000000149E89BB4;   // 0x0000000149E89BB4
extern unsigned char g_0000000145C6EE00;   // 0x0000000145C6EE00
extern void* g_0000000149E89BA8;   // 0x0000000149E89BA8
extern char g_0000000149E89C08[];   // 0x0000000149E89C08
extern char g_0000000145C6F1A0[];   // 0x0000000145C6F1A0


int sub_00000001406A2E70(char (&szTo)[20], const char* szFormat, ...);   // 0x00000001406A2E70
// iblis: differs the caller's types

static void* sub_00000001406A3000(void* pArg1, Object_1406A3000* pArg2, void* pArg3, unsigned char nArg4);
static void sub_00000001406A38F0(void* pArg1, void* pArg2);
Object_1406A3CB0* sub_00000001406A3CB0(void* pOwner, void* pFirst, void* pSecond);


// 0x000000014069F9E0
void sub_000000014069F9E0(Object_14069F9E0* pArg1)
{
    g_0000000149E89BA0 = -1;
    pArg1->p170 = sub_00000001406A2CF0(pArg1, (void*)"Tabs");
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\WaypointsPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(pArg1->p170, "m_tabBar", "\"No tabs specified for waypoints panel\"", sub_000000014046CA40, "No tabs specified for waypoints panel"))
    {
        int nLocal1 = 0;
        for (; nLocal1 < sub_00000001406A3DD0((Object_1406A3DD0*)pArg1->p170); ++nLocal1)
        {
            Object_14069F9E0_1 tLocal2;
            sub_00000001406A2E70(*(char(*)[0x14])&tLocal2, "Tab%d", nLocal1);
            void* pLocal3 = ((void*(*)(void*))sub_0000000140367000)((void*)136);
            sub_00000001415B1300((Object_1415B1300*)pArg1, pLocal3 ? Base_14064A530((Object_1415B00B0*)pLocal3, &tLocal2, pArg1) : 0);
        }
    }
    void* pLocal4 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Templates");
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\WaypointsPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(pLocal4, "templates", "\"Missing waypoints button templates\"", sub_0000000140341060, "Missing waypoints button templates"))
    {
        ((Interface_14069F9E0*)pLocal4)->vf9(0);
        ((Interface_14069F9E0*)pLocal4)->vf10(0);
        sub_00000001406A0A40((Object_1406A0A40_1*)pArg1);
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x000000014069FBC0
void sub_000000014069FBC0(Widget* pArg1, Object_14069FBC0* pArg2)
{
    unsigned char nLocal1 = 0;
    Object_14069FBC0* pLocal2 = pArg2;
    Object_14069FBC0_1 tLocal3;
    if (sub_00000001403670A0(pLocal2, sub_000000014035B680_Arg(&tLocal3, (void*)"InputMessage", (void*)12)))
    {
        Object_14069FBC0_2 tLocal4;
        tLocal4 = *(Object_14069FBC0_2*)sub_0000000140699530(pArg2);
        void* pLocal5 = &pArg2->n88;
        Object_14069FBC0_3 tLocal6;
        Object_14069FBC0_4 tLocal7;
        void* pLocal8;
        if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal7, (void*)"LeftMouseButtonDown", (void*)19)) || (pLocal8 = &pArg2->n88, sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal6, (void*)"RightMouseButtonDown", (void*)20))))
        {
            if (!pArg1->p00->p40(pArg1, (void*)*(long long*)&(const Object_14069FBC0_6&)Object_14069FBC0_6{ tLocal4.n04, tLocal4.n08 }))
                sub_00000001404035E0(19, 1);
        }
        else
        {
            void* pLocal11 = &pArg2->n88;
            Object_14069FBC0_7 tLocal12;
            if (sub_00000001403670A0(pLocal11, sub_000000014035B680_Arg(&tLocal12, (void*)"BindingDown", (void*)11)))
            {
                int nLocal13 = *(int*)sub_0000000140699560(pArg2);
                if (nLocal13 == 59 || sub_00000001404D5100(nLocal13))
                    sub_00000001404035E0(19, 1);
            }
            else
            {
                void* pLocal14 = &pArg2->n88;
                Object_14069FBC0_8 tLocal15;
                if (sub_00000001403670A0(pLocal14, sub_000000014035B680_Arg(&tLocal15, (void*)"ControllerActionBegin", (void*)21)) && tLocal4.n10 == 23)
                    sub_00000001404035E0(19, 0);
            }
        }
    }
    Object_14069FBC0* pLocal16 = pArg2;
    Object_14069FBC0_9 tLocal17;
    if (sub_00000001403670A0(pLocal16, sub_000000014035B680_Arg(&tLocal17, (void*)"Waypoints", (void*)9)))
    {
        sub_00000001406A07B0((Object_1406A3D90*)pArg1, (Object_1406A07B0*)pArg2);
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}

// 0x000000014069FE80
void sub_000000014069FE80(void* pArg1)
{
    if (CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()))
    {
        sub_00000001404035E0(19, 0);
    }
    if (sub_0000000140336790())
    {
        sub_00000001406A0690(pArg1);
    }
    Update_1415B02A0((Object_1415B02A0_1*)((Owner_00000001413418C0*)pArg1));
}

// 0x000000014069FEE0
void sub_000000014069FEE0(D2UIWidgetStrc* pArg1)
{
    sub_0000000140513110((Object_140513110*)sub_0000000140512880());
    sub_00000001406A1CE0((Object_1406A1CE0*)pArg1, sub_00000001406A1C60(pArg1));
    sub_00000001406A0EC0((Object_1406A3D90*)pArg1, g_0000000149E89BB0);
    sub_00000001406A12C0((Object_1406A12C0*)pArg1);
    sub_00000001406A1920(pArg1, pArg1->n168);
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ControllerOverlay"));
        sub_0000000140356B90(&tLocal1);
        Object_1406A3E30* pLocal3 = (Object_1406A3E30*)sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal3)
        {
            sub_00000001406A3E30(pLocal3);
            sub_00000001406B4850((Object_1406B4850*)pLocal3);
            sub_00000001406B4580((Object_1406B4580*)pLocal3, 19);
        }
        sub_00000001415B5F80(pArg1);
    }
    if (sub_00000001406A37A0(g_0000000149E89C20))
    {
        sub_00000001406A0EC0((Object_1406A3D90*)pArg1, *(int*)sub_00000001406A3800(g_0000000149E89C20));
        sub_0000000140450F60(g_0000000149E89C20);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}

// 0x00000001406A0100
void sub_00000001406A0100(D2UIWidgetStrc* pArg1)
{
    sub_0000000140513140(sub_0000000140512880());
    sub_0000000140450F60(g_0000000149E89C20);
    sub_00000001406A1F20();
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0(pArg1);
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ControllerOverlay"));
        sub_0000000140356B90(&tLocal1);
    }
    OnClosed(pArg1);
}

// 0x00000001406A0270
void* sub_00000001406A0270()
{
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\WaypointsPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(("Panel")[0] == '\0' || sub_00000001415A73B0((void*)"Panel"), "(\"Panel\")[0] == '\\0' || TypeDesc::GetTypeDesc(\"Panel\")", "TypeDesc for base type '" "Panel" "' not found! Check the registration order?");
    static TypeField s_aFields[] = {
        { "buttonOffset", TYPE_NONE(0), 376, nullptr, 4, -1, -1 },
        { "selectableFontColor", 4, 396, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "currentFontColor", 4, 412, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "defaultFontColor", 4, 428, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "terrorZoneFontColor", 4, 444, TYPE_OF("D2WinFontColor"), 16, -1, -1 },
        { "selectableFrames", TYPE_NONE(0), 388, nullptr, 4, 2, -1 },
        { nullptr, 0, 0, nullptr },
    };
    static sub_00000001406A34B0 s_tType((void*)s_aFields);
    return &s_tType;
}

// 0x00000001406A0690
void sub_00000001406A0690(void* pArg1)
{
    Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
    if (pLocal1)
    {
        Object_1406A3D40* pLocal2 = (Object_1406A3D40*)sub_00000001406991F0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        if (sub_00000001415B5DE0(pArg1) && pLocal2 && !sub_00000001406A3D40(pLocal2))
        {
            StringView_1406013D0 tLocal3;
            unsigned char nLocal4;
            ((void*(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal3, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"ControllerPromptTravelToWaypoint")), (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal3));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
            return;
        }
        sub_00000001415DE6A0(pLocal1, 0);
    }
}

// 0x00000001406A07B0
void sub_00000001406A07B0(Object_1406A3D90* pArg1, Object_1406A07B0* pArg2)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x5F721683806067AAULL:
        sub_00000001404035E0(19, 0);
        break;
    case 0xCEB2CC255C18D304ULL:
        sub_00000001406A0EC0(pArg1, *(int*)sub_00000001404C5B80(pArg2));
        break;
    case 0x563881B7AF78DE22ULL:
        g_0000000149E89BA0 = sub_00000001406A2980(&pArg2->n110, nullptr) ? -1 : *(int*)sub_00000001404C5B80(pArg2);
        if (g_0000000149E89BA0 != -1)
        {
            int nLocal2 = g_0000000149E89BC0[g_0000000149E89BA0].n00;
            bool bLocal3 = ((bool(*)(int))sub_0000000140906580)(((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal1, nLocal2));
            if (sub_00000001419FC520(bLocal3))
            {
                g_0000000149974669 = 1;
                sub_00000001404035E0(19, 0);
                sub_0000000140481EC0(75, nLocal2);
                SOUNDINST_PlaySound(0x8B7, nullptr, 0, 0, 0);
            }
            else
            {
                Object_140356B90 tLocal4;
                sub_0000000140385CB0(&tLocal4);
                Object_1406A07B0_2 tLocal5;
                Object_1406A07B0_2* pLocal6 = &tLocal5;
                void* pLocal7 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal6, (void*)"strOk"));
                Object_1406A07B0_3 tLocal8;
                Object_1406A07B0_3* pLocal9 = &tLocal8;
                void* pLocal10 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal9, (void*)"DataNotDownloaded"));
                sub_0000000141590370(pLocal10, pLocal7, &tLocal4, 0);
                sub_0000000140356B90(&tLocal4);
            }
        }
        break;
    default:
#line 317 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\WaypointsPanel.cpp"
        D2_ASSERT_MESSAGE(false, "Unknown Waypoints message");
    }
}

// 0x00000001406A0A40
void sub_00000001406A0A40(Object_1406A0A40_1* pArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_1406A0A40*)GetGlobalInitParams())->n9CF;
    void* pLocal2 = sub_00000001406A2C30(pArg1, (void*)"UnselectableButtonTemplate");
    int nLocal3 = 0;
    for (; nLocal3 < sub_00000001406A3DD0((Object_1406A3DD0*)pArg1->p170); ++nLocal3)
    {
        sub_00000001406A1920(pArg1, nLocal3);
        void* pLocal4 = sub_00000001406A18C0(pArg1, nLocal3);
        int nLocal5 = 0;
        for (; nLocal5 < g_0000000149E89BB4; ++nLocal5)
        {
            Object_1406A0A40_4 tLocal7;
            Object_1406A0A40_3 tLocal6;
            *(Object_1406A0A40_2*)(&tLocal7.n10) = *(Object_1406A0A40_2*)sub_000000014035B680_Arg(&tLocal6, (void*)"SelectWaypoint", (void*)14);
            Object_1406A0A40_5 tLocal8;
            *(Object_1406A0A40_2*)(&tLocal7.n98) = *(Object_1406A0A40_2*)sub_000000014035B680_Arg(&tLocal8, (void*)"Waypoints", (void*)9);
            *(Object_1406A0A40_2*)(&tLocal7.n120) = *(Object_1406A0A40_2*)(&tLocal7.n10);
            *(Object_1406A0A40_2*)(&tLocal7.n1B0) = *(Object_1406A0A40_2*)(&tLocal7.n98);
            Object_1406A0A40_6 tLocal9;
            ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal9), (Object_140355A80_3*)(&tLocal7.n1B0), (Object_140355A80_4*)(&tLocal7.n120));
            sub_000000014040CB30((Object_14040CB30*)(&tLocal9), &nLocal5);
            Object_1406A0A40_7 tLocal10;
            sub_0000000140339830(&tLocal10);
            sub_00000001404109E0(&tLocal10, (void*)"Act%d Button%d", nLocal3 + 1, nLocal5);
            void* pLocal11 = sub_00000001406A2B00(pLocal4, pLocal2, c_str(&tLocal10));
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal11);
            sub_00000001415DAC90((Object_1415DAC90*)pLocal11);
            sub_00000001415B0C20((Object_1415B0C20*)pLocal11, sub_000000014069E540(pLocal11) + pArg1->n178 * nLocal5);
            sub_00000001406A3DF0((Object_1406A3DF0*)pLocal11, sub_00000001406A3090(&tLocal9));
            ((Interface_1406A0A40*)pLocal11)->vf1();
            sub_0000000140384160((Object_140384160*)(&tLocal7), sub_0000000140403860(nLocal1, ((Object_1406A0A40_8*)g_0000000149E89BC0)[nLocal5].n00));
            sub_00000001406999D0((Object_1406999D0*)pLocal11, &tLocal7);
            ((Object_1406A0A40_9*)sub_00000001406A3D60((Object_1406A3D60*)pLocal11))->n28 = 0;
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal10));
            sub_0000000140356B90((Object_140356B90*)(&tLocal9));
        }
    }
    if (sub_0000000140336790())
    {
        sub_00000001415B6180((Object_1415B6180*)pArg1);
        int nLocal12 = 0;
        for (; nLocal12 < sub_00000001406A3DD0((Object_1406A3DD0*)pArg1->p170); ++nLocal12)
        {
            void* pLocal13 = sub_00000001406A18C0(pArg1, nLocal12);
            int nLocal14 = 0;
            for (; (void*)(long long)nLocal14 < sub_000000014069E350((Object_14069E350*)pLocal13); ++nLocal14)
            {
                void* pLocal15 = sub_00000001406A2CB0(pLocal13, nLocal14);
                if (nLocal14 > 0)
                {
                    void* pLocal16 = sub_0000000140699950(sub_00000001415B1770(pLocal13, nLocal14 - 1));
                    sub_0000000140387B90((LootFilterString*)sub_00000001406A3DB0(pLocal15), pLocal16);
                }
                if ((void*)(long long)nLocal14 < (char*)sub_000000014069E350((Object_14069E350*)pLocal13) - 1)
                {
                    void* pLocal17 = sub_0000000140699950(sub_00000001415B1770(pLocal13, nLocal14 + 1));
                    sub_0000000140387B90((LootFilterString*)(&((Object_1406A0A40_10*)sub_00000001406A3DB0(pLocal15))->n30), pLocal17);
                }
            }
            sub_00000001415B61E0((Object_1415B61E0*)pArg1, sub_00000001415B1770(pLocal13, 0));
        }
    }
}

// 0x00000001406A0EC0
void sub_00000001406A0EC0(Object_1406A3D90* pArg1, int nArg2)
{
    Object_1406A3DD0* pLocal1 = ((Object_1406A3D90_inA0EC0*)pArg1)->p170;
    sub_00000001415EB530(pLocal1, 0, 1);
    for (int nLocal2 = 1; nLocal2 < sub_00000001406A3DD0(((Object_1406A3D90_inA0EC0*)pArg1)->p170); ++nLocal2)
    {
        unsigned char nLocal3 = 0;
        int nLocal4 = ((Object_1406A3D90_inA0EC0*)pArg1)->an1CC[nLocal2 - 1];
        void* pLocal5 = sub_00000001404BA630();
        if (sub_00000001409A5180(pLocal5, nLocal4, 0))
            nLocal3 = 1;
        Object_1406A3DD0* pLocal6 = ((Object_1406A3D90_inA0EC0*)pArg1)->p170;
        sub_00000001415EB530(pLocal6, nLocal2, nLocal3);
    }
    int nLocal7 = sub_00000001406A3DD0(((Object_1406A3D90_inA0EC0*)pArg1)->p170) - 1;
    nArg2 = *(int*)sub_00000001403BE3A0(&nArg2, &nLocal7);
    Object_1406A3DD0* pLocal8 = ((Object_1406A3D90_inA0EC0*)pArg1)->p170;
    sub_00000001415EB2B0(pLocal8, nArg2, 0);
    if (((Object_1406A3D90_inA0EC0*)pArg1)->n168 != nArg2)
    {
        int nLocal9 = -1;
        for (int nLocal10 = 0; nLocal10 < sub_00000001406A3DD0(((Object_1406A3D90_inA0EC0*)pArg1)->p170); ++nLocal10)
        {
            void* pLocal11 = sub_00000001406A18C0(((Object_1406A3D90_inA0EC0*)pArg1), nLocal10);
            for (int nLocal12 = 0; nLocal12 < g_0000000149E89BB4; ++nLocal12)
            {
                if ((unsigned long long)sub_00000001406A3D90((Object_1406A3D90*)((Object_1406A3D90_inA0EC0*)pArg1)) == (unsigned long long)sub_00000001406A2CB0(pLocal11, nLocal12))
                {
                    nLocal9 = nLocal12;
                    break;
                }
            }
        }
        for (int nLocal13 = 0; nLocal13 < sub_00000001406A3DD0(((Object_1406A3D90_inA0EC0*)pArg1)->p170); ++nLocal13)
        {
            Object_1406A0EC0 tLocal14;
            ((int(*)(void*, void*, ...))sub_00000001406A2E70)(&tLocal14, (void*)"Tab%d", nLocal13);
            Object_1406A0EC0_1* pLocal15 = (Object_1406A0EC0_1*)sub_00000001415B16D0(((Object_1406A3D90_inA0EC0*)pArg1), &tLocal14);
            if (pLocal15)
            {
                pLocal15->Slot9(nLocal13 == nArg2 ? true : false);
                pLocal15->Slot10(nLocal13 == nArg2 ? true : false);
            }
        }
        ((Object_1406A3D90_inA0EC0*)pArg1)->n168 = nArg2;
        sub_00000001406A1920(((Object_1406A3D90_inA0EC0*)pArg1), ((Object_1406A3D90_inA0EC0*)pArg1)->n168);
        if (sub_0000000140336790())
        {
            void* pLocal16 = nullptr;
            if (nLocal9 != -1)
            {
                void* pLocal17 = sub_00000001406A18C0(((Object_1406A3D90_inA0EC0*)pArg1), ((Object_1406A3D90_inA0EC0*)pArg1)->n168);
                for (int nLocal18 = nLocal9; nLocal18 >= 0 && !pLocal16; --nLocal18)
                {
                    pLocal16 = sub_00000001406A2CB0(pLocal17, nLocal18);
                }
            }
            if (pLocal16)
            {
                sub_00000001415E7330(pLocal16);
                return;
            }
            sub_00000001415B5F10(((Object_1406A3D90_inA0EC0*)pArg1), nullptr);
            sub_00000001415B5F80((D2UIWidgetStrc*)((Object_1406A3D90_inA0EC0*)pArg1));
        }
    }
}

// 0x00000001406A12C0
void sub_00000001406A12C0(Object_1406A12C0* pArg1)
{
    void* pLocal1 = FindTile_140496060((Widget*)pArg1, "SelectableButton");
    void* pLocal2 = FindTile_140496060((Widget*)pArg1, "CurrentButton");
    void* pLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < sub_00000001406A3DD0((Object_1406A3DD0*)pArg1->p170); ++nLocal4)
    {
        sub_00000001406A1920(pArg1, nLocal4);
        void* pLocal5 = sub_00000001406A18C0(pArg1, nLocal4);
        int nLocal6 = RoomGetLevelID((ROOM*)(UnitGetRoom(UnitGetControl(UnitGetControlIndex()))));
        int nLocal7 = 0;
        for (; nLocal7 < g_0000000149E89BB4; ++nLocal7)
        {
            void* pLocal8 = sub_00000001406A2CB0(pLocal5, nLocal7);
            if (pLocal8)
            {
                Object_1406A12C0_3 tLocal17;
                if (((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n00 == nLocal6)
                {
                    sub_00000001415DAE80(pLocal8, sub_0000000140367480(pLocal2));
                    void* pLocal10;
                    void* pLocal9 = &pLocal10;
                    void* pLocal11 = sub_0000000140385240((Object_140385240*)pLocal9, g_0000000145C6EE00);
                    void* pLocal13;
                    void* pLocal12 = &pLocal13;
                    void* pLocal14 = sub_0000000140385240((Object_140385240*)pLocal12, g_0000000145C6EE00);
                    int nLocal15 = pArg1->a17C[1];
                    int nLocal16 = pArg1->a17C[0];
                    sub_00000001415DAFF0((D2UIWidgetStrc*)pLocal8, nLocal16, nLocal15, pLocal14, pLocal11);
                    *(Object_1406A12C0_2*)(&tLocal17.n08) = *(Object_1406A12C0_2*)(&pArg1->n19C);
                    *(Object_1406A12C0_2*)(&((Object_1406A12C0_4*)sub_00000001406A3D60((Object_1406A3D60*)pLocal8))->n08) = *(Object_1406A12C0_2*)(&tLocal17.n08);
                    sub_00000001415DAAE0((Object_1415DAAE0*)pLocal8);
                    sub_00000001415DAC90((Object_1415DAC90*)pLocal8);
#line 403 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\WaypointsPanel.cpp"
                    if (BC_VERIFY_VALUE_WITH(!pLocal3, "!currentLevelButton", "\"Found more than one button for the current level.\"", sub_000000014034D0B0, "Found more than one button for the current level."))
                    {
                        pLocal3 = pLocal8;
                    }
                }
                else
                {
                    if (((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n04)
                    {
                        sub_00000001415DAE80(pLocal8, sub_0000000140367480(pLocal1));
                        void* pLocal19;
                        void* pLocal18 = &pLocal19;
                        void* pLocal20 = sub_0000000140385240((Object_140385240*)pLocal18, g_0000000145C6EE00);
                        void* pLocal21 = &tLocal17;
                        void* pLocal22 = sub_0000000140385240((Object_140385240*)pLocal21, g_0000000145C6EE00);
                        int nLocal23 = pArg1->a184[1];
                        int nLocal24 = pArg1->a184[0];
                        sub_00000001415DAFF0((D2UIWidgetStrc*)pLocal8, nLocal24, nLocal23, pLocal22, pLocal20);
                        *(Object_1406A12C0_2*)(&tLocal17.n18) = *(Object_1406A12C0_2*)(&pArg1->n18C);
                        *(Object_1406A12C0_2*)(&((Object_1406A12C0_4*)sub_00000001406A3D60((Object_1406A3D60*)pLocal8))->n08) = *(Object_1406A12C0_2*)(&tLocal17.n18);
                        sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal8);
                    }
                }
                void* pLocal25 = sub_0000000140366710(pLocal8, (void*)"TerrorZone");
                if (pLocal25)
                {
                    if (sub_000000014036B7B0(((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n00))
                    {
                        if (UISystem::GetRenderingToHD())
                        {
                            if (((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n00 == nLocal6)
                            {
                                sub_00000001415B7850((Object_1415B7850*)pLocal25, 1);
                            }
                            else
                            {
                                if (((Object_1406A12C0_1*)g_0000000149E89BC0)[nLocal7].n04)
                                {
                                    sub_00000001415B7850((Object_1415B7850*)pLocal25, 0);
                                }
                                else
                                {
                                    sub_00000001415B7850((Object_1415B7850*)pLocal25, 2);
                                }
                            }
                            *(Object_1406A12C0_2*)(&tLocal17.n28) = *(Object_1406A12C0_2*)(&pArg1->n1BC);
                            *(Object_1406A12C0_2*)(&((Object_1406A12C0_4*)sub_00000001406A3D60((Object_1406A3D60*)pLocal8))->n08) = *(Object_1406A12C0_2*)(&tLocal17.n28);
                            *(Object_1406A12C0_2*)(&tLocal17.n40) = *(Object_1406A12C0_2*)(&pArg1->n1BC);
                            sub_00000001406A3E60((Object_1406A3E60*)pLocal8, (Object_1406A3E60_1*)(&tLocal17.n40));
                            ((Interface_1406A12C0*)pLocal25)->vf10(1);
                        }
                        else
                        {
                            *(Object_1406A12C0_2*)(&tLocal17.n50) = *(Object_1406A12C0_2*)(&pArg1->n1BC);
                            *(Object_1406A12C0_2*)(&((Object_1406A12C0_4*)sub_00000001406A3D60((Object_1406A3D60*)pLocal8))->n08) = *(Object_1406A12C0_2*)(&tLocal17.n50);
                            *(Object_1406A12C0_2*)(&tLocal17.n60) = *(Object_1406A12C0_2*)(&pArg1->n1BC);
                            sub_00000001406A3E60((Object_1406A3E60*)pLocal8, (Object_1406A3E60_1*)(&tLocal17.n60));
                        }
                    }
                    else
                    {
                        *(Object_1406A12C0_2*)(&tLocal17.n70) = *(Object_1406A12C0_2*)(&pArg1->n1AC);
                        sub_00000001406A3E60((Object_1406A3E60*)pLocal8, (Object_1406A3E60_1*)(&tLocal17.n70));
                        ((Interface_1406A12C0*)pLocal25)->vf10(0);
                    }
                }
            }
        }
    }
    if (pLocal3 && sub_0000000140336790())
    {
        sub_00000001415E7330((Object_1415E7330**)pLocal3);
    }
}

// 0x00000001406A18C0
void* sub_00000001406A18C0(void* pArg1, int nArg2)
{
    Object_1406A18C0 tLocal1;
    sub_00000001406A2E70(*(char(*)[0x14])&tLocal1, "Tab%d", nArg2);
    return sub_00000001415B16D0((Object_1415B16D0*)pArg1, &tLocal1);
}

// 0x00000001406A1920
void sub_00000001406A1920(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_1406A1920*)GetGlobalInitParams())->n9CF;
    g_0000000149E89BB4 = 0;
    int nLocal2 = RoomGetLevelID((ROOM*)(UnitGetRoom(UnitGetControl(UnitGetControlIndex()))));
    int nLocal3 = 0;
    for (; nLocal3 < 9; ++nLocal3)
    {
        ((Object_1406A1920_1*)g_0000000149E89BC0)[nLocal3].n00 = 0;
        ((Object_1406A1920_1*)g_0000000149E89BC0)[nLocal3].n04 = 0;
    }
    if (nArg2 > sub_00000001406A45E0(g_0000000149E89C08))
    {
        return;
    }
    if (!((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n00)
    {
        ((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n00 = 1;
        nLocal3 = 0;
        for (; nLocal3 < 9; ++nLocal3)
        {
            void* pLocal4 = &((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n04;
            Object_1406A1920_4 tLocal5;
            if (WaypointRecordConvertLevelId(nLocal1, ((Object_1406A1920_3*)&((D2Array_1406A36D0*)pLocal4)->operator[]((long long)nLocal3))->n00, (unsigned short*)(&tLocal5)))
            {
                void* pLocal6 = &((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n28;
                if (((Object_1406A1920_5*)((void*(*)(void*, void*))sub_00000001406A3670)(pLocal6, (void*)(long long)nLocal3))->n00 == 255)
                {
                    void* pLocal7 = &((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n28;
                    ((Object_1406A1920_5*)((void*(*)(void*, void*))sub_00000001406A3670)(pLocal7, (void*)(long long)nLocal3))->n00 = tLocal5.n00;
                }
            }
        }
    }
    int nLocal8 = 0;
    for (; nLocal8 < 9; ++nLocal8)
    {
        void* pLocal9 = &((Object_1406A1920_2*)sub_00000001406A3730(g_0000000149E89C08, (void*)(long long)nArg2))->n28;
        unsigned short nLocal10 = (unsigned short)((Object_1406A1920_5*)((void*(*)(void*, void*))sub_00000001406A3670)(pLocal9, (void*)(long long)nLocal8))->n00;
        if (nLocal10 == 255)
        {
            continue;
        }
        if (WaypointRecordTestFlag(g_0000000149E89BA8, nLocal10))
        {
            int nLocal11;
            if (sub_0000000140B2B6B0(nLocal1, nLocal10, (Object_140B2B6B0*)(&nLocal11)))
            {
                ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n00 = nLocal11;
                if (nLocal2 != nLocal11)
                {
                    ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n04 = 1;
                }
                else
                {
                    ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n04 = 0;
                }
                ++g_0000000149E89BB4;
            }
        }
        else
        {
            int nLocal12;
            if (sub_0000000140B2B6B0(nLocal1, nLocal10, (Object_140B2B6B0*)(&nLocal12)))
            {
                ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n00 = nLocal12;
                ((Object_1406A1920_1*)g_0000000149E89BC0)[g_0000000149E89BB4].n04 = 0;
                ++g_0000000149E89BB4;
            }
        }
    }
}

// 0x00000001406A1C60
int sub_00000001406A1C60(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        ROOM* pLocal2 = UnitGetRoom(pLocal1);
        if (pLocal2)
        {
            int nLocal3 = RoomGetLevelID(pLocal2);
            if (nLocal3 != 0)
                return ((bool(*)(unsigned char, int))DrlgGetActNum)(UnitGetGameVersion((UNIT const*)pLocal1), nLocal3);
        }
    }
    return 0;
}

// 0x00000001406A1CE0
void sub_00000001406A1CE0(Object_1406A1CE0* pArg1, int nArg2)
{
    if (nArg2 >= sub_00000001406A45E0(g_0000000149E89C08))
    {
        nArg2 = 0;
    }
    int nLocal1 = nArg2;
    for (; nLocal1 > 0; --nLocal1)
    {
        int nLocal2 = pArg1->a1CC[nLocal1 - 1];
        void* pLocal3 = sub_00000001404BA630();
        if (!sub_00000001409A5180(pLocal3, nLocal2, 0))
        {
            --nArg2;
        }
    }
    g_0000000149E89BB0 = nArg2;
}

// 0x00000001406A1D80
void sub_00000001406A1D80(Object_1406A1D80* pArg1)
{
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("UISwitcher");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
            return;
    }
    sub_000000014036ADF0();
    g_0000000149974669 = 0;
    sub_0000000140B2B520((unsigned short*)g_0000000149E89BA8, &pArg1->n01);
    PropertyStore* pLocal2 = UISystem::GetPropertyStore();
    unsigned char nLocal3 = 0;
    ((void(*)(PropertyStore*, unsigned long long, const bool&))sub_00000001404A9F60)(pLocal2, 0x5C084B9ABBD8DF60, *(bool const*)(&nLocal3));
    sub_00000001404035E0(25, 0);
    sub_00000001404035B0(19, 1);
}

// 0x00000001406A1E30
void* sub_00000001406A1E30()
{
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    g_0000000149E89BA8 = sub_0000000140B2B440();
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    Object_1406A1E30 tLocal3 = {};
    unsigned char nLocal4 = tLocal3.n00;
    unsigned char nLocal5 = nLocal4;
    void* pLocal6 = sub_00000001406A4270((unsigned char*)&pLocal2->tbl0100);
    void* pLocal7 = ((void*)pLocal2->tbl0100.data());
    int nLocal8;
    return sub_00000001406A3000(&nLocal8, (Object_1406A3000*)pLocal7, pLocal6, nLocal5);
}

// 0x00000001406A1EE0
void sub_00000001406A1EE0()
{
    sub_00000001406A1F20();
    if (g_0000000149E89BA8)
        sub_0000000140B2B4E0(g_0000000149E89BA8);
    g_0000000149E89BA8 = nullptr;
}

// 0x00000001406A1F20
void sub_00000001406A1F20()
{
    if (!g_0000000149974669 && UnitGetControl(UnitGetControlIndex()) && UnitGetRoom(UnitGetControl(UnitGetControlIndex())))
    {
        g_0000000149974669 = 1;
    }
}

// 0x00000001406A2E70
int sub_00000001406A2E70(char (&szTo)[0x14], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = ((int(*)(char*, unsigned long long, const char*, va_list))bcVSPrintf)(szTo, 0x14, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x00000001406A2F80
void* sub_00000001406A2F80(Object_1406A2F80* pArg1)
{
    return &pArg1->n24;
}

// 0x00000001406A3000
static void* sub_00000001406A3000(void* pArg1, Object_1406A3000* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_00000001406A38F0(&nArg4, (Object_1406A38F0*)pArg2);
    }
    return pArg1;
}

// 0x00000001406A31C0
void* sub_00000001406A31C0(Object_1406A31C0* pArg1, Object_1406A31C0_1* pArg2)
{
    pArg1->n00 = 0;
    void* pLocal1 = sub_00000001406A2EF0(&pArg1->n04);
    void* pLocal2 = sub_00000001406A2F80((Object_1406A2F80*)(&pArg2->n68));
    void* pLocal3 = sub_00000001406A2EE0(&pArg2->n68);
    sub_00000001406A2F10(pLocal3, pLocal2, pLocal1);
    Object_1406A42A0* pLocal4 = (Object_1406A42A0*)(&pArg1->n28);
    unsigned char nLocal5 = 255;
    sub_00000001406A42A0(pLocal4, &nLocal5);
    return pArg1;
}

// 0x00000001406A3280
void* sub_00000001406A3280(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C6F1A0;
    pArg1->n168 = -1;
    pArg1->p170 = nullptr;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->n180 = 0;
    pArg1->n18C = 255;
    pArg1->n190 = 255;
    pArg1->n194 = 255;
    pArg1->n198 = 255;
    pArg1->n19C = 255;
    pArg1->n1A0 = 255;
    pArg1->n1A4 = 255;
    pArg1->n1A8 = 255;
    pArg1->n1AC = 255;
    pArg1->n1B0 = 255;
    pArg1->n1B4 = 255;
    pArg1->n1B8 = 255;
    pArg1->n1BC = 255;
    pArg1->n1C0 = 255;
    pArg1->n1C4 = 255;
    pArg1->n1C8 = 255;
    pArg1->n1CC = 7;
    pArg1->n1D0 = 15;
    pArg1->n1D4 = 23;
    pArg1->n1D8 = 26;
    return pArg1;
}

// 0x00000001406A35C0
void* sub_00000001406A35C0(Object_1406A35C0* pArg1, Object_1406A35C0_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t88 = pArg2->t88;
    sub_00000001406A3560(&pArg1->n110, &pArg2->n110);
    pArg1->n118 = pArg2->n118;
    return pArg1;
}

// 0x00000001406A3670
void* sub_00000001406A3670(void* pArg1, unsigned long long nArg2)
{
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\array.h"
    D2_ASSERT_ARGS(nArg2 < 9, "n < N", "n", sub_0000000140334FE0, nArg2, 9);
    return (char*)pArg1 + nArg2;
}

// 0x00000001406A38F0
static void sub_00000001406A38F0(void* pArg1, void* pArg2)
{
    Object_1406A38F0 tLocal1;
    tLocal1 = *(Object_1406A38F0*)pArg2;
    Object_1406A38F0_2 tLocal2;
    sub_00000001406A31C0((Object_1406A31C0*)(&tLocal2), (Object_1406A31C0_1*)(&tLocal1));
    sub_00000001406A4300((Object_1406A4300*)g_0000000149E89C08, &tLocal2);
}

// 0x00000001406A3CB0
Object_1406A3CB0* sub_00000001406A3CB0(void* pOwner, void* pFirst, void* pSecond)
{
    return new Object_1406A3CB0(pFirst, pSecond);
}

// 0x00000001406A3D20
int sub_00000001406A3D20(Object_1406A3D20* pArg1)
{
    return pArg1->n16C4;
}

// 0x00000001406A3D40
bool sub_00000001406A3D40(Object_1406A3D40* pArg1)
{
    return pArg1->b67A;
}

// 0x00000001406A3D60
void* sub_00000001406A3D60(Object_1406A3D60* pArg1)
{
    return sub_000000014069E520((Object_14069E520*)(&pArg1->n818));
}

// 0x00000001406A3D90
void* sub_00000001406A3D90(Object_1406A3D90* pArg1)
{
    return pArg1->p160;
}

// 0x00000001406A3DD0
int sub_00000001406A3DD0(Object_1406A3DD0* pArg1)
{
    return pArg1->n558;
}

// 0x00000001406A3DF0
void* sub_00000001406A3DF0(Object_1406A3DF0* pArg1, void* pArg2)
{
    return sub_00000001406A35C0((Object_1406A35C0*)(&pArg1->n558), (Object_1406A35C0_2*)(sub_00000001406A3090(pArg2)));
}

// 0x00000001406A3E30
void sub_00000001406A3E30(Object_1406A3E30* pArg1)
{
    sub_00000001406B4980(pArg1, pArg1->n434);
}

// 0x00000001406A3E60
void sub_00000001406A3E60(Object_1406A3E60* pArg1, Object_1406A3E60_1* pArg2)
{
    pArg1->tA5C = *pArg2;
}

// 0x00000001406A3EF0
void sub_00000001406A3EF0(Object_1406A3EF0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406A2D90(pArg1->p00, (Object_1406A3EF0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406A3E90(pArg1);
}

// 0x00000001406A4100
void sub_00000001406A4100(Array_1406A4100* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001406A2DE0(pArray->pData, &pArray->pData[pArray->nSize], pTo, uTag0);
    sub_00000001406A2D90(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_00000001406A3E90(pArray);
}

// 0x00000001406A4190
void sub_00000001406A4190(void* pArg1, void* pArg2)
{
    Object_1406A4190_1* pLocal1 = (Object_1406A4190_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 52), 16);
}

// 0x00000001406A42A0
void* sub_00000001406A42A0(Object_1406A42A0* pArg1, unsigned char* pArg2)
{
    return sub_00000001406A2FA0(&pArg1->n00, (void*)9, *pArg2);
}

// 0x00000001406A42E0
void* sub_00000001406A42E0(void* pArg1)
{
    return (void*)0x276276276276276;
}

// 0x00000001406A4300
void sub_00000001406A4300(Object_1406A4300* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1406A2DB0*)sub_00000001406A2E60(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001406A44B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1406A2DB0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1406A2DB0* pLocal5 = (Object_1406A2DB0*)sub_00000001406A3080(&pArg1->p00[nLocal1]);
        sub_00000001406A2DB0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1406A2DB0* pLocal8 = (Object_1406A2DB0*)sub_00000001406A3080(pArg2);
        sub_00000001406A2DB0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001406A36D0, 0x00000001406A3BF0
