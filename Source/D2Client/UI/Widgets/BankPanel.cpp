// Source/D2Client/UI/Widgets/BankPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 60 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stdarg.h>
#include <new>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014074A950(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct BankPanel;
struct Buffer;
struct D2Array_14074BB00;
struct D2AssertSite;
struct D2ButtonWidgetStrc;
struct D2InventoryStrc;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Interface_140746760;
struct Interface_140746760_1;
struct Interface_140746760_2;
struct Interface_140746760_3;
struct Interface_140746760_4;
struct Interface_140747030;
struct Interface_1407481A0;
struct LootFilterString;
struct Message_140745E00;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160_in459C0;
struct Object_140384160_in49430;
struct Object_14038FF10;
struct Object_140450FA0;
struct Object_140450FA0_1;
struct Object_1406999A0;
struct Object_14069E330;
struct Object_14069E350;
struct Object_1406A3D20;
struct Object_1406A3DD0;
struct Object_140728650;
struct Object_14072C270;
struct Object_14072C2D0;
struct Object_14072C310;
struct Object_1407455E0;
struct Object_1407455E0_1;
struct Object_1407455E0_2;
struct Object_1407455E0_3;
struct Object_1407455E0_4;
struct Object_1407455E0_5;
struct Object_1407455E0_6;
struct Object_1407455E0_7;
struct Object_1407455E0_8;
struct Object_1407455E0_9;
struct Object_1407459C0;
struct Object_1407459C0_1;
struct Object_1407459C0_2;
struct Object_1407459C0_3;
struct Object_1407459C0_4;
struct Object_140746430;
struct Object_140746760;
struct Object_140746760_1;
struct Object_140746D50;
struct Object_140746DF0;
struct Object_140746DF0_1;
struct Object_140746DF0_2;
struct Object_140746DF0_3;
struct Object_140747030;
struct Object_140747030_1;
struct Object_140747220;
struct Object_140747220_1;
struct Object_1407472A0;
struct Object_1407472A0_1;
struct Object_1407472A0_2;
struct Object_1407472A0_3;
struct Object_1407478C0;
struct Object_140747A50;
struct Object_140747CD0;
struct Object_140747CD0_1;
struct Object_140747CD0_2;
struct Object_140747FA0;
struct Object_140747FA0_1;
struct Object_1407481A0;
struct Object_1407481A0_10;
struct Object_1407481A0_11;
struct Object_1407481A0_12;
struct Object_1407481A0_13;
struct Object_1407481A0_14;
struct Object_1407481A0_15;
struct Object_1407481A0_16;
struct Object_1407481A0_17;
struct Object_1407481A0_18;
struct Object_1407481A0_19;
struct Object_1407481A0_1;
struct Object_1407481A0_20;
struct Object_1407481A0_2;
struct Object_1407481A0_3;
struct Object_1407481A0_4;
struct Object_1407481A0_5;
struct Object_1407481A0_6;
struct Object_1407481A0_7;
struct Object_1407481A0_8;
struct Object_1407481A0_9;
struct Object_140748A70;
struct Object_140748C70;
struct Object_140748F30;
struct Object_140748F30_1;
struct Object_140748F30_2;
struct Object_140748F30_3;
struct Object_140749090;
struct Object_140749090_1;
struct Object_1407491F0;
struct Object_14074A6A0;
struct Object_14074A6A0_1;
struct Object_14074B3F0;
struct Object_14074B4B0;
struct Object_14074B510;
struct Object_14074B670;
struct Object_14074B670_1;
struct Object_14074B670_2;
struct Object_14074B6D0;
struct Object_14074B8F0;
struct Object_14074BA00;
struct Object_14074BC70;
struct Object_14074C070;
struct Object_14074C070_1;
struct Object_14074C0B0;
struct Object_14074C0D0;
struct Object_14074C0D0_1;
struct Object_14074C120;
struct Object_14074C620;
struct Object_14088DB70;
struct Object_1408CB310;
struct Object_1415B01F0;
struct Object_1415B02A0_1;
struct Object_1415B5BF0;
struct Object_1415B8980;
struct Object_1415D8460_1;
struct Object_1415DAAE0;
struct Object_1415EB890;
struct Object_1415EB9F0;
struct Object_1415EBAC0;
struct Object_1415EBBA0;
struct Object_1415EC9C0;
struct Object_1415FD020;
struct Owner_141465320;
struct PropertyStore;
struct Reported;
struct Temp_14074B9E0;
struct VCall_18;
struct Value_1407481A0;
struct VerifySite;
struct Widget;
struct sub_0000000140384160_Arg;
struct sub_00000001415FBD30_Object;

enum class Byte : unsigned char {};

typedef void (*Fn_14074C0D0)(void*);
struct BankPanel
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xEF];
    unsigned char n260;                     // 0x260
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2Array_14074BB00
{
    void*& operator[](unsigned long long);   // 0x000000014074BB00
    void* _unk0x00[1];
};
struct Interface_140746760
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
struct Interface_140746760_1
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140746760_2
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
struct Interface_140746760_3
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
    virtual void vf9(unsigned char);
};
struct Interface_140746760_4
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140747030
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_1407481A0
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
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Message_140745E00
{
    char a00[8];                            // 0x00
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_in459C0
{
    Object_140384160_in459C0(void*);   // 0x0000000140384160
    Object_140384160_in459C0(const Object_140384160_in459C0&);
    char _unk0x00[13];
};
struct Object_140384160_in49430
{
    Object_140384160_in49430(void*);   // 0x0000000140384160
    Object_140384160_in49430(const Object_140384160_in49430&);
    void* _unk0x00[2];
};
struct Object_1407455E0
{
    char _unk0x00[0x248];
    void* p248;                         // 0x248
    char _unk0x250[0x28];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x27];
    void* p2A0;                         // 0x2A0
    unsigned char n2A8;                 // 0x2A8
};
struct Object_1407455E0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1407455E0_2
{
    long long _unk0x00[5];
};
struct Object_1407455E0_3
{
    char _unk0x00[0x2];
};
struct Object_1407455E0_4
{
    void* _unk0x00[4];
};
struct Object_1407455E0_5
{
    void* p00;                          // 0x00
};
struct Object_1407455E0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1407455E0_7
{
    void* _unk0x00[5];
};
struct Object_1407455E0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1407455E0_9
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_1407459C0
{
    void* _unk0x00[2];
};
struct Object_1407459C0_1
{
    void* _unk0x00[3];
};
struct Object_1407459C0_2
{
    long long _unk0x00[3];
};
struct Object_1407459C0_3
{
    void* _unk0x00[2];
};
struct Object_1407459C0_4
{
    void* _unk0x00[5];
};
struct Object_140746430
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
};
struct Object_140746760
{
    char _unk0x00[0x278];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x27];
    void* p2A0;                         // 0x2A0
    unsigned char n2A8;                 // 0x2A8
};
struct Object_140746760_1
{
    void* p00;                          // 0x00
};
struct Object_140746D50
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
};
struct Object_140746DF0
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
};
struct Object_140746DF0_1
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
struct Object_140746DF0_2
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
struct Object_140746DF0_3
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
struct Object_140747030_1
{
    long long _unk0x00[5];
};
struct Object_140747030
{
    char _unk0x00[0x178];
    Object_140747030_1 a178[1];
};
struct Object_140747220
{
    char _unk0x00[0x28];
};
struct Object_140747220_1
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};
struct Object_1407472A0
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1407472A0_1
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407472A0_2
{
    long long _unk0x00[3];
};
struct Object_1407472A0_3
{
    void* _unk0x00[2];
};
struct Object_1407478C0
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
struct Object_140747A50
{
    char _unk0x00[0x240];
    float f240;                         // 0x240
    char _unk0x244[0x4];
    void* p248;                         // 0x248
    char _unk0x250[0x8];
    unsigned long long n258;            // 0x258
    unsigned char n260;                 // 0x260
    char _unk0x261[0x7];
    void* p268;                         // 0x268
    unsigned char n270;                 // 0x270
};
struct Object_140747CD0
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_140747CD0_1
{
    Object_140747CD0_1() = default;
    Object_140747CD0_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_140747CD0_2
{
    long long _unk0x00[36];
};
struct Object_140747FA0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140747FA0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1407481A0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_1407481A0_1
{
    int n00;                            // 0x00
};
struct Object_1407481A0_10
{
    void* _unk0x00[5];
};
struct Object_1407481A0_11
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_12
{
    void* _unk0x00[5];
};
struct Object_1407481A0_13
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_14
{
    void* _unk0x00[5];
};
struct Object_1407481A0_15
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_16
{
    void* _unk0x00[5];
};
struct Object_1407481A0_17
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_18
{
    void* _unk0x00[5];
};
struct Object_1407481A0_19
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_2
{
    long long _unk0x00[20];
};
struct Object_1407481A0_20
{
    void* _unk0x00[5];
};
struct Object_1407481A0_3
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_4
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_5
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_6
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_7
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_1407481A0_8
{
    void* _unk0x00[5];
};
struct Object_1407481A0_9
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_140748A70
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140748C70
{
    char _unk0x00[0x240];
    float f240;                         // 0x240
    int n244;                           // 0x244
    char _unk0x248[0x8];
    void* p250;                         // 0x250
    void* p258;                         // 0x258
    unsigned char n260;                 // 0x260
    char _unk0x261[0x7];
    void* p268;                         // 0x268
    unsigned char n270;                 // 0x270
};
struct Object_140748F30
{
    void* _unk0x00[3];
};
struct Object_140748F30_1
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
};
struct Object_140748F30_2
{
    void* _unk0x00[3];
};
struct Object_140748F30_3
{
    void* _unk0x00[3];
};
struct Object_140749090
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    char _unk0x178[0x130];
    unsigned char n2A8;                 // 0x2A8
};
struct Object_140749090_1
{
    int n00;                            // 0x00
};
struct Object_1407491F0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};
struct Object_14074A6A0
{
    unsigned char n00;                  // 0x00
};
struct Object_14074A6A0_1
{
    char _unk0x00[8];
};
struct Object_14074B3F0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14074B4B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14074B510
{
    bool b00;                               // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_14074B670
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14074B670_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14074B670_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14074B6D0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14074B8F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};
struct Object_14074BA00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};
struct Object_14074BC70
{
    void* p00;                          // 0x00
};
struct Object_14074C070
{
    char _unk0x00[0xA0];
};
struct Object_14074C070_1
{
    char _unk0x00[0x7F8];
    Object_14074C070 t7F8;                  // 0x7F8
};
struct Object_14074C0B0
{
    char _unk0x00[0xB88];
    bool bB88;                              // 0xB88
};
struct Object_14074C0D0
{
    Object_14074C0D0_1* p00;                // 0x00
    char _unk0x08[0x40];
    int n48;                                // 0x48
};
struct Object_14074C0D0_1
{
    char _unk0x00[0x18];
    Fn_14074C0D0 p18;                       // 0x18
};
struct Object_14074C120
{
    char _unk0x00[0x633];
    unsigned char n633;                     // 0x633
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
    char _unk0x179[0xC7];
    float f240;                             // 0x240
    int n244;                               // 0x244
    void* p248;                             // 0x248
    void* p250;                             // 0x250
    void* p258;                             // 0x258
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    void* p268;                             // 0x268
    unsigned char n270;                     // 0x270
    char _unk0x271[0x2F];
    void* p2A0;                             // 0x2A0
    unsigned char n2A8;                     // 0x2A8
};
struct Owner_141465320
{
    bool sub_00000001407463E0();   // 0x00000001407463E0
};
struct Reported
{
    char n00;                               // 0x00
    char _unk0x01[0x87];
    char n88;                               // 0x88
    char _unk0x89[0x47F];
    char n508;                              // 0x508
    char _unk0x509[0x32F];
    char n838;                              // 0x838
    char aUnknown839[7];                    // 0x839
    char n840;                              // 0x840
    char _unk0x841[0x51B];
    char nD5C;                              // 0xD5C
};
struct Temp_14074B9E0
{
    Temp_14074B9E0(void*);   // 0x0000000140A6B060
    // iblis: differs a constructor
    ~Temp_14074B9E0();   // 0x000000014074B9E0
    void* aData[3];
};
struct VCall_18 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Call(); };
struct Value_1407481A0
{
    Value_1407481A0(const Value_1407481A0&);
    char _unk0x00[0x8];
    int _unk0x08;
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
    void Draw_1415B0380();   // 0x00000001415B0380
    void* GetBoundingRectOfChildren(void*);   // 0x00000001415B0740
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};

extern char g_000000014997D1B4[];   // 0x000000014997D1B4
extern char g_0000000149E8DA78[];   // 0x0000000149E8DA78
extern char g_0000000149E8DA80[];   // 0x0000000149E8DA80
extern char g_0000000149E8DA90[];   // 0x0000000149E8DA90
extern char g_0000000149E8DAA0[];   // 0x0000000149E8DAA0
extern char g_0000000149E8DB00[];   // 0x0000000149E8DB00
extern char g_0000000145C89108[];   // 0x0000000145C89108
extern char g_000000014997D3C0[];   // 0x000000014997D3C0

namespace By_47CD0
{
Object_140747CD0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_481A0
{
Value_1407481A0 from_c_str(void*);   // 0x0000000140384160
// iblis: differs it returns the record by value
}
namespace By_49280
{
Temp_14074B9E0 sub_0000000140A6AF80(void*, void*);   // 0x0000000140A6AF80
// iblis: differs it returns the record by value
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
int sub_00000001406A2E70(char (&szTo)[20], const char* szFormat, ...);   // 0x00000001406A2E70
// iblis: differs the caller's types
int sub_000000014074B310(char (&szTo)[100], const char* szFormat, ...);   // 0x000000014074B310
// iblis: differs the caller's types



// 0x00000001407455E0
void sub_00000001407455E0(Object_1407455E0* pArg1)
{
    unsigned char nLocal1 = !sub_000000014074AE70(pArg1, (void*)"basicstash_container") ? true : false;
    pArg1->n2A8 = UISystem::GetRenderingToHD() && !nLocal1 ? 1 : 0;
    if (pArg1->n2A8)
    {
        Object_1407455E0_1 tLocal2;
        tLocal2.p00 = sub_000000014074AE70(pArg1, (void*)"basicstash_container");
        tLocal2.p08 = sub_000000014074AE70(pArg1, (void*)"basicstash_container");
        tLocal2.p10 = sub_000000014074AE70(pArg1, (void*)"advancedstash_gems");
        tLocal2.p18 = sub_000000014074AE70(pArg1, (void*)"advancedstash_materials");
        tLocal2.p20 = sub_000000014074AE70(pArg1, (void*)"advancedstash_runes");
        *(Object_1407455E0_2*)(&pArg1->n278) = *(Object_1407455E0_2*)(&tLocal2);
        pArg1->p2A0 = sub_000000014074AE70(pArg1, (void*)"advancedstash_horadriccube");
#line 422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        D2_ASSERT_TEXT(pArg1->p2A0, "m_horadricCube");
        void* pLocal3 = g_000000014997D1B4;
        Object_1407455E0_3* pLocal4 = (Object_1407455E0_3*)sub_000000014074C5A0(pLocal3);
        void* pLocal5 = sub_000000014074C600(pLocal3);
        for (; pLocal4 != pLocal5; pLocal4 = pLocal4 + 1)
        {
            void* pLocal6 = pLocal4;
            Object_1407455E0_4 tLocal7;
            sub_000000014055D2E0(&tLocal7);
            Object_1407455E0_6* pLocal8 = (Object_1407455E0_6*)sub_000000014074B3F0((Object_14074B3F0*)pLocal6);
            Object_1407455E0_8* pLocal9 = (Object_1407455E0_8*)sub_000000014074B3E0(pLocal6);
            void* pLocal10 = &pArg1->n278;
            void* widget = ((Object_1407455E0_5*)&((D2Array_14074BB00*)pLocal10)->operator[]((unsigned long long)(unsigned int)pLocal8->n00))->p00;
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
            D2_ASSERT_TEXT(widget, "widget");
            int nLocal12 = 0;
            for (; (void*)(long long)nLocal12 < sub_000000014069E350((Object_14069E350*)widget); ++nLocal12)
            {
                void* pLocal13 = sub_000000014074AE30(widget, nLocal12);
                int nLocal14 = sub_00000001408CB310((Object_1408CB310*)pLocal13);
                Object_1407455E0_7 tLocal15;
                Insert(&tLocal7, &tLocal15, &nLocal14);
            }
            void* pLocal16 = sub_0000000140473CE0(&tLocal7);
            unsigned char nLocal17 = pLocal9->n00;
            sub_0000000140553940(nLocal17, pLocal16);
            sub_0000000140477390(&tLocal7);
        }
        void* pLocal18 = (void*)TIME_GetNanoseconds();
        pArg1->p248 = pLocal18;
    }
    else
    {
        Object_1407455E0_9 tLocal19;
        tLocal19.p00 = sub_000000014074AE70(pArg1, (void*)"grid");
        tLocal19.p08 = sub_000000014074AE70(pArg1, (void*)"grid");
        __stosb((unsigned char*)(&tLocal19.n10), 0, 24);
        *(Object_1407455E0_2*)(&pArg1->n278) = *(Object_1407455E0_2*)(&tLocal19);
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x00000001407459C0
void sub_00000001407459C0(void* pArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = sub_000000014069D660(pArg1, (void*)"gold_max");
    if (pLocal2)
    {
        Object_1407459C0 tLocal3;
        sub_0000000140384160((Object_140384160*)((Object_140384160_in459C0*)(&tLocal3)), sub_0000000140749430((unsigned char)sub_0000000140748E60(pArg1)));
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal3);
    }
    int nLocal4 = 0;
    if (sub_0000000140748E20(pArg1))
    {
        nLocal4 = StatsGetCurrentStat((UNIT*)pLocal1, 15, 0);
    }
    else
    {
        if (sub_0000000140748E60(pArg1))
        {
            Object_1407459C0_1 tLocal5;
            nLocal4 = sub_00000001405525B0(sub_0000000140749280(pArg1, &tLocal5));
            sub_000000014074B9E0(&tLocal5);
        }
    }
    if (nLocal4 < 0)
    {
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Gold stat was negative.");
        nLocal4 = 0;
    }
    void* pLocal6 = sub_000000014069D660(pArg1, (void*)"gold_amount");
    if (pLocal6)
    {
        Object_1407459C0_2 tLocal7;
        sub_00000001406A2E70(*(char(*)[0x14])&tLocal7, "%u", sub_0000000140571070(nLocal4));
        Object_1407459C0_3 tLocal8;
        sub_0000000140384160((Object_140384160*)((Object_140384160_in459C0*)(&tLocal8)), &tLocal7);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8);
    }
    void* pLocal9 = sub_00000001406A2C30(pArg1, (void*)"gold_withdraw");
    if (pLocal9)
    {
        unsigned char nLocal11;
        void* pLocal10 = sub_0000000140335370(&nLocal11);
        void* pLocal12 = ((void*(*)(Object_140384160_in459C0))StrGetStringByKey)(Object_140384160_in459C0((void*)"disabledGoldWithdraw"));
        Object_1407459C0_4 tLocal13;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal13, pLocal12, (unsigned long long)pLocal10);
        sub_000000014072C2D0((Object_14072C2D0*)pLocal9, &tLocal13);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal13));
        if (!nLocal4)
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal9);
        }
        else
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal9);
        }
    }
    sub_00000001407477E0((BankPanel*)pArg1);
    sub_0000000140746DF0((Object_140746DF0*)pArg1);
    sub_0000000140747A50((Object_140747A50*)pArg1);
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x0000000140745E00
bool sub_0000000140745E00(void* pThis, Message_140745E00* pMessage)
{
    switch (((unsigned long long(*)(void*))sub_0000000140699710)(pMessage->a00))
    {
    case 0x89CA1B1C5996F44E:
        return sub_0000000140747CD0(pThis, (Object_140747CD0*)pMessage);
    case 0x4AE067C6248B6042:
        return ((bool(*)(void*, void*))sub_0000000140747FA0)(pThis, pMessage);
    default:
        return OnMessage(pThis, pMessage);
    }
}

// 0x0000000140745E80
void sub_0000000140745E80(BankPanel* pArg1)
{
    sub_000000014036ADF0();
    sub_00000001407481A0((Object_1407481A0*)pArg1);
    sub_0000000140749090((Object_140749090*)pArg1);
    sub_0000000140746760((Object_140746760*)pArg1, UnitGetControl(UnitGetControlIndex()));
    sub_0000000140746D50((Object_140746D50*)pArg1, UnitGetControl(UnitGetControlIndex()));
    sub_0000000140746DF0((Object_140746DF0*)pArg1);
    sub_00000001404035B0(1, 0);
    if (sub_0000000140336790())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"ControllerOverlay"));
        sub_0000000140356B90(&tLocal1);
        Object_1406999A0* pLocal3 = (Object_1406999A0*)sub_0000000140699590((void*)"ControllerOverlay");
        if (pLocal3)
        {
            sub_00000001406999A0(pLocal3);
            sub_00000001406B4850((Object_1406B4850*)pLocal3);
            sub_00000001406B4580((Object_1406B4580*)pLocal3, 24);
            sub_00000001406B4580((Object_1406B4580*)pLocal3, 1);
        }
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    PropertyStore* pLocal4 = UISystem::GetPropertyStore();
    sub_000000014055F4C0(pLocal4, (void*)0x5C084B9ABBD8DF60);
    OnOpened((D2RLoadingStrc*)pArg1);
}

// 0x00000001407460A0
void sub_00000001407460A0(BankPanel* pArg1)
{
    sub_00000001407491F0((Object_1407491F0*)pArg1);
    sub_0000000140746760((Object_140746760*)pArg1, nullptr);
    sub_0000000140746D50((Object_140746D50*)pArg1, nullptr);
    Object_140356B90 tLocal1;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal1, D2UINameStrc("PlayerInventoryPanelMessage", 27), D2UINameStrc("Close", 5)));
    sub_0000000140356B90(&tLocal1);
    if (sub_0000000140336790())
    {
        sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
        Object_140356B90 tLocal2;
        void* pLocal3 = sub_0000000140355A80(&tLocal2, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"ControllerOverlay"));
        sub_0000000140356B90(&tLocal2);
    }
    sub_000000014074C0D0((Object_14074C0D0*)sub_0000000140749570());
    OnClosed(pArg1);
}

// 0x00000001407463E0
bool sub_00000001407463E0(void* pArg1)
{
    void* pLocal1 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal1)
    {
        return sub_000000014074B420(sub_00000001406A3D20((Object_1406A3D20*)pLocal1));
    }
    return false;
}

// 0x0000000140746430
void* sub_0000000140746430(Object_140746430* pArg1)
{
    return sub_0000000140748EE0(pArg1) ? pArg1->p170 : pArg1->p168;
}

// 0x0000000140746480
bool sub_0000000140746480()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    return sub_0000000140336860() && pLocal1 && sub_0000000140748E60(pLocal1);
}

// 0x00000001407464E0
unsigned char sub_00000001407464E0()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    if (pLocal1)
        return sub_0000000140748EE0(pLocal1);
    return 0;
}

// 0x0000000140746560
bool sub_0000000140746560()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    return sub_0000000140749510() && pLocal1 && ((bool(*)(unsigned char))sub_00000001407494D0)(sub_00000001407463E0(pLocal1));
}

// 0x00000001407465D0
bool sub_00000001407465D0()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    return pLocal1 && sub_00000001407463E0(pLocal1) == 2;
}

// 0x0000000140746620
bool sub_0000000140746620()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    return pLocal1 && sub_00000001407463E0(pLocal1) == 3;
}

// 0x0000000140746670
bool sub_0000000140746670()
{
    void* pLocal1 = sub_000000014074AEB0(24);
    return pLocal1 && sub_00000001407463E0(pLocal1) == 4;
}

// 0x00000001407466C0
void sub_00000001407466C0(unsigned char nArg1)
{
    void* pLocal1 = sub_000000014074AEB0(24);
    if (pLocal1)
    {
        unsigned char nLocal2 = 5;
        switch (Byte(nArg1))
        {
        case Byte(1):
            nLocal2 = 2;
            break;
        case Byte(2):
            nLocal2 = 3;
            break;
        case Byte(3):
            nLocal2 = 4;
        }
        if (nLocal2 < 5)
            sub_0000000140748C70((Object_140748C70*)pLocal1, nLocal2);
    }
}

// 0x0000000140746760
void sub_0000000140746760(Object_140746760* pArg1, UNIT* pArg2)
{
    sub_0000000140747030((Object_140747030*)pArg1);
    unsigned char nLocal1 = (unsigned char)sub_00000001407463E0(pArg1);
    unsigned char nLocal2 = pArg1->n2A8 ? (unsigned char)5 : (unsigned char)2;
    unsigned long long nLocal3 = 0;
    for (; nLocal3 < (unsigned long long)(unsigned int)nLocal2; ++nLocal3)
    {
        void* pLocal4 = &pArg1->n278;
        void* pLocal5 = ((Object_140746760_1*)&((D2Array_14074BB00*)pLocal4)->operator[](nLocal3))->p00;
        ((Interface_140746760*)pLocal5)->vf10(0);
        ((Interface_140746760*)pLocal5)->vf9(0);
    }
    if (pArg1->p2A0)
    {
        unsigned char nLocal6 = sub_00000001407494D0(nLocal1);
        ((Interface_140746760_1*)pArg1->p2A0)->vf10(nLocal6);
        ((Interface_140746760_1*)pArg1->p2A0)->vf9(nLocal6);
        void* pLocal7 = pArg1->p2A0;
        void* pLocal8 = sub_000000014074AD70(pLocal7, (void*)"horadriccube_grid");
        if (pLocal8 && sub_000000014040F370(pLocal8))
        {
            sub_000000014074C120((Object_14074C120*)pLocal8, (unsigned char)sub_0000000140748EA0(pArg1));
        }
    }
    void* pLocal9 = &pArg1->n278;
    void* pLocal10 = ((Object_140746760_1*)&((D2Array_14074BB00*)pLocal9)->operator[]((unsigned long long)(unsigned int)nLocal1))->p00;
    ((Interface_140746760_2*)pLocal10)->vf10(1);
    void* pLocal11 = &pArg1->n278;
    void* pLocal12 = ((Object_140746760_1*)&((D2Array_14074BB00*)pLocal11)->operator[]((unsigned long long)(unsigned int)nLocal1))->p00;
    ((Interface_140746760_3*)pLocal12)->vf9(1);
    void* pLocal13 = sub_000000014074AD70(pArg1, (void*)"grid");
    if (pLocal13 && sub_000000014040F370(pLocal13))
    {
        void* pLocal14 = pArg2;
        void* pLocal15 = UISystem::GetPropertyStore();
        sub_000000014055F4C0(pLocal15, (void*)0x8D4D18A675312BD4ULL);
        if (sub_0000000140748E60(pArg1))
        {
            void* pLocal16 = sub_0000000140748F30((Object_140748F30_1*)pArg1);
            if (pLocal16)
            {
                int nLocal17 = SharedInventoryGetProxyUnitId((int*)pLocal16);
                void* pLocal18 = UnitGetFromId(nLocal17, 0);
                if (pLocal18)
                {
                    pLocal14 = pLocal18;
                    void* pLocal19 = UISystem::GetPropertyStore();
                    sub_000000014057EF20(pLocal19, (void*)0x8D4D18A675312BD4ULL, &nLocal17);
                }
            }
        }
        sub_000000014088DB70((Object_14088DB70*)pLocal13, (UNIT*)pLocal14);
        sub_000000014072C310((Object_14072C310*)pLocal13, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal13, 4);
        sub_0000000140728650((Object_140728650*)pLocal13, 3);
    }
    if (sub_0000000140748EA0(pArg1))
    {
        void* player = UnitGetControl(UnitGetControlIndex());
#line 680 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        D2_ASSERT_TEXT(player, "player");
        unsigned char nLocal21 = (unsigned char)sub_0000000140748EE0(pArg1);
        void* pLocal22 = nLocal21 ? UnitGetAdvancedStashPrevSeasonProxy((UNIT*)player) : UnitGetAdvancedStashProxy((UNIT*)player);
        if (pLocal22)
        {
            void* pLocal23 = UISystem::GetPropertyStore();
            int nLocal24 = UnitGetIdEx((UNIT*)pLocal22, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 685);
            sub_000000014057EF20(pLocal23, (void*)0x8D4D18A675312BD4ULL, &nLocal24);
            void* pLocal25 = sub_000000014074ADF0(pArg1, (void*)"withdraw_button");
            if (pLocal25)
            {
                ((Interface_140746760_4*)pLocal25)->vf9(nLocal21);
                ((Interface_140746760_4*)pLocal25)->vf10(nLocal21);
            }
        }
    }
    unsigned char nLocal26 = 0;
    switch (nLocal1)
    {
    case 2:
    {
        nLocal26 = 1;
        break;
    }
    case 3:
    {
        nLocal26 = 2;
        break;
    }
    case 4:
    {
        nLocal26 = 3;
    }
    }
    void* pLocal27 = UISystem::GetPropertyStore();
    sub_000000014074AEE0(pLocal27, (void*)0xD3CE2DA43E331062ULL, &nLocal26);
    sub_00000001407478C0(pArg1);
}

// 0x0000000140746D50
void sub_0000000140746D50(Object_140746D50* pArg1, void* pArg2)
{
    Object_14072C310* pLocal1;
    if (pArg1->p2A0)
    {
        void* pLocal2 = pArg1->p2A0;
        pLocal1 = (Object_14072C310*)sub_000000014072BAE0(pLocal2, (void*)"horadriccube_grid");
    }
    else
        pLocal1 = nullptr;
    Object_14072C310* pLocal3 = pLocal1;
    if (pLocal3)
    {
        sub_000000014088DB70((Object_14088DB70*)pLocal3, (UNIT*)pArg2);
        sub_000000014072C310(pLocal3, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal3, 3);
    }
}

// 0x0000000140746DF0
void sub_0000000140746DF0(Object_140746DF0* pArg1)
{
    if (!pArg1->p2A0)
        return;
    void* pLocal1 = pArg1->p2A0;
    Object_140746DF0_1* pLocal2 = (Object_140746DF0_1*)sub_000000014072BAE0(pLocal1, (void*)"horadriccube_grid");
    void* pLocal3 = pArg1->p2A0;
    Object_140746DF0_2* pLocal4 = (Object_140746DF0_2*)sub_0000000140699470(pLocal3, (void*)"convert");
    void* pLocal5 = pArg1->p2A0;
    Object_140746DF0_3* pLocal6 = (Object_140746DF0_3*)sub_0000000140366710(pLocal5, (void*)"horadriccube_cover");
    if (!
#line 733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        BC_VERIFIED(pLocal2, "gridWidget") || !
#line 733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        BC_VERIFIED(pLocal4, "transmuteButton") || !
#line 733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        BC_VERIFIED(pLocal6, "cubeCover"))
        return;
    bool bLocal7 = sub_0000000140749510();
    pLocal2->Slot9(bLocal7);
    pLocal2->Slot10(bLocal7);
    pLocal4->Slot9(bLocal7);
    pLocal4->Slot10(bLocal7);
    pLocal6->Slot9(!bLocal7 ? true : false);
    pLocal6->Slot10(!bLocal7 ? true : false);
}

// 0x0000000140747030
void sub_0000000140747030(Object_140747030* pArg1)
{
    void* pLocal1 = sub_0000000140366710(pArg1, (void*)"background");
    if (!pLocal1 || sub_0000000140747220((Object_140747220_1*)pArg1))
    {
        return;
    }
    void* pLocal2 = sub_000000014074ADF0(pArg1, (void*)"SharedStashTabContainer");
    if (pLocal2)
    {
        ((Interface_140747030*)pLocal2)->vf10(0);
        ((Interface_140747030*)pLocal2)->vf9(0);
    }
    switch (sub_00000001407463E0(pArg1))
    {
    case 0:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[0]);
        return;
    case 1:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[1]);
        if (pLocal2)
        {
            ((Interface_140747030*)pLocal2)->vf10(1);
            ((Interface_140747030*)pLocal2)->vf9(1);
            sub_00000001407472A0(pArg1);
        }
        break;
    case 2:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[2]);
        return;
    case 3:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[3]);
        return;
    case 4:
        sub_00000001415B8980((Object_1415B8980*)pLocal1, &pArg1->a178[4]);
    }
}

// 0x0000000140747220
unsigned char sub_0000000140747220(Object_140747220_1* pArg1)
{
    Object_140747220* pLocal1 = (Object_140747220*)(&pArg1->n178);
    Object_140747220* pLocal2 = pLocal1;
    for (Object_140747220* pLocal3 = pLocal1 + 5; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140747220* pLocal4;
        if (!(pLocal4 = pLocal2, sub_00000001403975D0(pLocal4)))
            return 0;
    }
    return 1;
}

// 0x00000001407472A0
void sub_00000001407472A0(void* pArg1)
{
    void* pLocal1 = sub_000000014074ADF0(pArg1, (void*)"StashNavigation");
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_000000014069D660(pLocal1, (void*)"CurrentSharedStashText");
    if (pLocal2)
    {
        void* pLocal3 = sub_00000001407493B0(pArg1);
        unsigned long long nLocal4 = (unsigned long long)(&((Object_1407472A0*)sub_0000000140746430((Object_140746430*)pArg1))->n01);
        Object_1407472A0_1 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"SharedStashPage"));
        Object_1407472A0_2 tLocal8;
        sub_00000001406A2E70(*(char(*)[0x14])&tLocal8, (char const*)pLocal7, (void*)nLocal4, pLocal3);
        Object_1407472A0_3 tLocal9;
        sub_0000000140384160((Object_140384160*)(&tLocal9), &tLocal8);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal2, &tLocal9);
    }
    void* pLocal10 = sub_00000001406A2C30(pLocal1, (void*)"StashLeftArrow");
    if (pLocal10)
    {
        if (sub_0000000140746430((Object_140746430*)pArg1))
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal10);
        }
        else
        {
            sub_00000001415DAAE0((Object_1415DAAE0*)pLocal10);
        }
    }
    void* pLocal11 = sub_00000001406A2C30(pLocal1, (void*)"StashRightArrow");
    if (pLocal11)
    {
        int nLocal12 = (int)(long long)((char*)sub_00000001407493B0(pArg1) - 1);
        if (sub_0000000140746430((Object_140746430*)pArg1) != (void*)(long long)nLocal12)
        {
            sub_00000001415DAB10((D2ButtonWidgetStrc*)pLocal11);
            return;
        }
        sub_00000001415DAAE0((Object_1415DAAE0*)pLocal11);
    }
}

// 0x0000000140747460
void sub_0000000140747460(Object_140748F30_1* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (!pLocal1)
        return;
    LootFilterString tLocal2;
    unsigned char nLocal3;
    ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"stashTabUnavailable")), (unsigned long long)sub_0000000140335370(&nLocal3));
    if (sub_0000000140748EE0(pArg1))
    {
        void* pLocal4 = sub_0000000140748F30(pArg1);
        if (pLocal4 && sub_0000000140A6AC30(pLocal4))
        {
            if (!sub_00000001403975D0(&tLocal2))
                sub_000000014033D8E0(&tLocal2, (void*)"\n");
            sub_000000014033DA40(&tLocal2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"previousLadderSeasonStash")), sub_0000000140A6AC10(pLocal4));
        }
    }
    else
    {
        void* pLocal5 = nullptr;
        int nLocal6 = sub_0000000140369570();
        if (nLocal6 == 0 || nLocal6 == 7 || nLocal6 == 8)
            pLocal5 = sub_0000000140348600() ? (void*)"SharedStashLocalHardcore" : (void*)"SharedStashLocal";
        else if (nLocal6 == 2 || nLocal6 == 1)
        {
            if (sub_000000014036B170())
                pLocal5 = sub_0000000140348600() ? (void*)"SharedStashMPLadderHardcore" : (void*)"SharedStashMPLadder";
            else
                pLocal5 = sub_0000000140348600() ? (void*)"SharedStashMPNonLadderHardcore" : (void*)"SharedStashMPNonLadder";
        }
        if (pLocal5)
            sub_0000000140387B90(&tLocal2, ((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg(pLocal5)));
    }
    if (nArg2)
    {
        Buffer tLocal7;
        unsigned char nLocal8;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal7, (void const*)sub_00000001404D02D0(((void*(*)(sub_0000000140384160_Arg))StrGetStringByKey)(sub_0000000140384160_Arg((void*)"shared"))), (unsigned long long)sub_0000000140335370(&nLocal8));
        sub_000000014033D8E0(&tLocal7, (void*)"\n");
        sub_00000001403C2910(&tLocal7, &tLocal2);
        sub_00000001415EB9F0(pLocal1, 1, &tLocal7);
        ((void(*)(Buffer&))FreeBuffer)(tLocal7);
    }
    else
        sub_00000001415EB9F0(pLocal1, 1, &tLocal2);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
}

// 0x00000001407477E0
void sub_00000001407477E0(BankPanel* pArg1)
{
    Object_14074C0B0* pLocal1 = (Object_14074C0B0*)sub_000000014074ADB0(pArg1, (void*)"ShowPreviousLadderSeasonToggle");
    if (pLocal1 && sub_000000014074C0B0(pLocal1))
    {
        UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
        D2InventoryStrc* pLocal3 = UnitGetInventoryEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"), 137);
        if (sub_0000000140748E60(pArg1) && !sub_0000000140A6AD30(pLocal3) || sub_0000000140748EA0(pArg1) && !sub_0000000140A6AE60(pLocal3))
        {
            sub_00000001415FBDC0((Object_1415FD020*)((sub_00000001415FBD30_Object*)pLocal1), 0);
            sub_0000000140746760((Object_140746760*)pArg1, pLocal2);
        }
    }
}

// 0x00000001407478C0
void sub_00000001407478C0(void* pArg1)
{
    Object_1407478C0* pLocal1 = (Object_1407478C0*)sub_000000014074ADF0(pArg1, (void*)"PreviousSeasonToggleDisplay");
    if (pLocal1)
    {
        unsigned char nLocal2 = 0;
        if (sub_0000000140746480() || sub_0000000140748EA0(pArg1))
        {
            UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
            D2PlayerDataStrc* pLocal4 = pLocal3 ? UnitGetPlayerInfo(pLocal3) : nullptr;
            if (pLocal4 && !sub_000000014036B040())
            {
                if (sub_0000000140746480())
                    nLocal2 = sub_0000000140A6AD30(UnitGetInventoryEx(pLocal3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"), 163)) ? true : false;
                else if (sub_0000000140748EA0(pArg1))
                    nLocal2 = sub_0000000140A6AE60(UnitGetInventoryEx(pLocal3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"), 167)) ? true : false;
            }
        }
        pLocal1->Slot9(*(bool*)&nLocal2);
        pLocal1->Slot10(*(bool*)&nLocal2);
    }
}

// 0x0000000140747A50
void sub_0000000140747A50(Object_140747A50* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = pLocal1;
    void* pLocal3 = (void*)((char*)pLocal2 - (char*)pArg1->p248);
    pArg1->p248 = pLocal2;
    if (pArg1->n260 >= 5)
    {
        return;
    }
    void* pLocal4 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal2 >= (void*)pArg1->n258)
    {
        if (pLocal4)
        {
            sub_00000001415EBAC0((Object_1415EBAC0*)pLocal4, pArg1->n260, 0);
        }
        pArg1->p268 = 0;
        pArg1->n260 = 5;
        return;
    }
    void* pLocal5 = (void*)(unsigned long long)((double)pArg1->f240 * 1000000000.0);
    if (pArg1->n270)
    {
        void* pLocal6 = (void*)((long long)pArg1->p268 + (long long)pLocal3);
        if (pLocal6 >= pLocal5)
        {
            pArg1->n270 = 0;
            pArg1->p268 = pLocal5;
        }
        else
        {
            pArg1->p268 = pLocal6;
        }
    }
    else
    {
        if (pLocal3 >= pArg1->p268)
        {
            pArg1->n270 = 1;
            pArg1->p268 = 0;
        }
        else
        {
            pArg1->p268 = (void*)((char*)pArg1->p268 - (char*)pLocal3);
        }
    }
    float fLocal7 = pLocal5 > (void*)0 ? (float)(unsigned long long)pArg1->p268 / (float)(unsigned long long)pLocal5 : 0.0f;
    sub_00000001415EBBA0((Object_1415EBBA0*)pLocal4, pArg1->n260, fLocal7);
}

// 0x0000000140747CD0
bool sub_0000000140747CD0(void* pArg1, Object_140747CD0* pArg2)
{
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case -5775643128184753129:
    {
        void* pLocal1 = UISystem::GetPropertyStore();
        int nLocal2 = 3;
        sub_000000014072BB50(pLocal1, (void*)0x918FED1164DE6C2DULL, &nLocal2);
            Object_140747CD0_2 tLocal4;
        void* pLocal3 = ((void*(*)(Object_140355A80*, Object_140747CD0_1, Object_140747CD0_1))sub_0000000140355A80)((Object_140355A80*)(&tLocal4), By_47CD0::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_47CD0::sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal3, (void*)"DropGoldModal"));
        return ((bool(*)(Object_140356B90*))sub_0000000140356B90)((Object_140356B90*)(&tLocal4));
    }
    case 6810094627750038563:
        sub_00000001404035E0(24, 0);
        return sub_000000014158F900();
    case -3552552695210913020:
        return ((bool(*)(BankPanel*))sub_0000000140748990)((BankPanel*)pArg1);
    case 7603138321473099645:
        return ((bool(*)(BankPanel*))sub_0000000140748A30)((BankPanel*)pArg1);
    case -2297769903418607600:
        return ((bool(*)(BankPanel*, unsigned char, unsigned char))sub_0000000140748A70)((BankPanel*)pArg1, 0, 0);
    case 909243388236228325:
        return ((bool(*)(BankPanel*, unsigned char, unsigned char))sub_0000000140748A70)((BankPanel*)pArg1, 1, 0);
    case -428861903092069992:
        sub_00000001408C7140();
        return ((bool(*)())sub_00000001408C7230)();
    case -732180332898502976:
        return ((bool(*)(void*))sub_0000000140748BD0)(pArg1);
    default:
#line 883 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2), "false", "\"Unknown bank panel message %ul\"", sub_000000014074AAA0, "Unknown bank panel message %ul", &c0.n88);
    }
}

// 0x0000000140747FA0
void sub_0000000140747FA0(D2UIWidgetStrc* pArg1, Object_140747FA0* pArg2)
{
    unsigned char nLocal1 = 0;
    int nLocal2;
    switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
    {
    case 0x1E439768F7DD4594ULL:
        if (!sub_000000014158EA50())
        {
            Object_140747FA0_1* pLocal3 = (Object_140747FA0_1*)sub_0000000140699530(pArg2);
            Object_14038FF10* pLocal4;
            switch (pLocal3->n10)
            {
            case 5:
                sub_00000001415B5F80(pArg1);
                nLocal1 = 1;
                break;
            case 23:
                if (sub_0000000140536D40() != 5)
                {
                    sub_00000001404035E0(24, 0);
                    nLocal1 = 1;
                }
                break;
            case 10:
                pLocal4 = (Object_14038FF10*)sub_000000014074ADB0(pArg1, (void*)"ShowPreviousLadderSeasonToggle");
                if (pLocal4 && sub_000000014038FF10(pLocal4))
                {
                    sub_00000001415FBDC0((Object_1415FD020*)pLocal4, !sub_000000014074C0B0((Object_14074C0B0*)pLocal4) ? true : false);
                    sub_0000000140748A30((BankPanel*)pArg1);
                }
                break;
            case 19:
                sub_0000000140748A70((BankPanel*)pArg1, 0, 1);
                break;
            case 20:
                sub_0000000140748A70((BankPanel*)pArg1, 1, 1);
            }
        }
        break;
    case 0x4969A1819CF7201AULL:
        nLocal2 = *(int*)sub_0000000140699560(pArg2);
        if (nLocal2 == 59 || sub_00000001404D5100(nLocal2))
        {
            sub_00000001404035E0(24, 0);
            break;
        }
        if (nLocal2 == 61 || nLocal2 == 62)
            sub_0000000140748A70((BankPanel*)pArg1, nLocal2 == 62 ? true : false, 1);
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    ((Widget*)pArg1)->OnMessage(pArg2);
}

// 0x00000001407481A0
void sub_00000001407481A0(Object_1407481A0* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal2)
    {
        ((Interface_1407481A0*)pLocal2)->vf9((unsigned char)sub_0000000140336860());
        ((Interface_1407481A0*)pLocal2)->vf10((unsigned char)sub_0000000140336860());
        if (pArg1->n2A8)
        {
            void* pLocal4;
            Object_1407481A0_1* pLocal3 = (Object_1407481A0_1*)sub_000000014069E460(pLocal2, &pLocal4);
            int nLocal5 = pLocal3->n00 / sub_00000001406A3DD0((Object_1406A3DD0*)pLocal2);
            Object_1407481A0_2 tLocal6;
            sub_000000014074C070((Object_14074C070_1*)pLocal2, (Object_14074C070*)(&tLocal6));
            float fLocal7 = sub_000000014069E380((Object_14069E330*)pLocal2);
            void* pLocal10 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"personal")));
            int nLocal11 = sub_00000001416D2380(pLocal10, &tLocal6, fLocal7);
            float fLocal12 = sub_000000014069E380((Object_14069E330*)pLocal2);
            void* pLocal15 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"shared")));
            int nLocal16 = sub_00000001416D2380(pLocal15, &tLocal6, fLocal12);
            float fLocal17 = sub_000000014069E380((Object_14069E330*)pLocal2);
            void* pLocal20 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"materials")));
            int nLocal21 = sub_00000001416D2380(pLocal20, &tLocal6, fLocal17);
            float fLocal22 = sub_000000014069E380((Object_14069E330*)pLocal2);
            void* pLocal25 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"gems")));
            int nLocal26 = sub_00000001416D2380(pLocal25, &tLocal6, fLocal22);
            if (nLocal11 > nLocal5)
            {
                unsigned char nLocal28;
                void* pLocal27 = sub_0000000140335370(&nLocal28);
                void* pLocal31 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"personalAbbrev")));
                Object_1407481A0_8 tLocal32;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal32, pLocal31, (unsigned long long)pLocal27);
                sub_00000001415EB980(pLocal2, 0, &tLocal32);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal32));
                unsigned char nLocal34;
                void* pLocal33 = sub_0000000140335370(&nLocal34);
                void* pLocal37 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"personal")));
                Object_1407481A0_10 tLocal38;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal38, pLocal37, (unsigned long long)pLocal33);
                ((void*(*)(Object_1415EB9F0*, int, void*))sub_00000001415EB9F0)((Object_1415EB9F0*)pLocal2, 0, &tLocal38);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal38));
            }
            if (nLocal16 > nLocal5)
            {
                unsigned char nLocal40;
                void* pLocal39 = sub_0000000140335370(&nLocal40);
                void* pLocal43 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"sharedAbbrev")));
                Object_1407481A0_12 tLocal44;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal44, pLocal43, (unsigned long long)pLocal39);
                sub_00000001415EB980(pLocal2, 1, &tLocal44);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal44));
                nLocal1 = 1;
            }
            if (nLocal21 > nLocal5)
            {
                unsigned char nLocal46;
                void* pLocal45 = sub_0000000140335370(&nLocal46);
                void* pLocal49 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"materialsAbbrev")));
                Object_1407481A0_14 tLocal50;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal50, pLocal49, (unsigned long long)pLocal45);
                sub_00000001415EB980(pLocal2, 3, &tLocal50);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal50));
                unsigned char nLocal52;
                void* pLocal51 = sub_0000000140335370(&nLocal52);
                void* pLocal55 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"materials")));
                Object_1407481A0_16 tLocal56;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal56, pLocal55, (unsigned long long)pLocal51);
                ((void*(*)(Object_1415EB9F0*, int, void*))sub_00000001415EB9F0)((Object_1415EB9F0*)pLocal2, 3, &tLocal56);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal56));
            }
            if (nLocal26 > nLocal5)
            {
                unsigned char nLocal58;
                void* pLocal57 = sub_0000000140335370(&nLocal58);
                void* pLocal61 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"gemsAbbrev")));
                Object_1407481A0_18 tLocal62;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal62, pLocal61, (unsigned long long)pLocal57);
                sub_00000001415EB980(pLocal2, 2, &tLocal62);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal62));
                char nLocal64;
                void* pLocal63 = sub_0000000140335370(&nLocal64);
                void* pLocal67 = sub_00000001404D02D0(((void*(*)(Value_1407481A0))StrGetStringByKey)(By_481A0::from_c_str((void*)"gems")));
                Object_1407481A0_20 tLocal68;
                ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal68, pLocal67, (unsigned long long)pLocal63);
                ((void*(*)(Object_1415EB9F0*, int, void*))sub_00000001415EB9F0)((Object_1415EB9F0*)pLocal2, 2, &tLocal68);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal68));
            }
        }
        void* pLocal69 = UnitGetControl(UnitGetControlIndex());
        void* pLocal70 = pLocal69 ? UnitGetPlayerInfo((UNIT*)pLocal69) : 0;
        if (pLocal70 && sub_0000000140336860() && !sub_000000014036B040())
        {
            sub_0000000140747460((Object_140748F30_1*)pArg1, nLocal1);
        }
        else
        {
            ((void(*)(Object_1415EBAC0*, int, unsigned char))sub_00000001415EB530)((Object_1415EBAC0*)pLocal2, 1, 0);
        }
        if (!IsFeatureAvailable(GameGetVersion(), 2) && pArg1->n2A8)
        {
            sub_00000001415EB890((Object_1415EB890*)pLocal2, 2);
            sub_00000001415EB890((Object_1415EB890*)pLocal2, 3);
            sub_00000001415EB890((Object_1415EB890*)pLocal2, 4);
        }
    }
    sub_0000000140747460((Object_140748F30_1*)pArg1, nLocal1);
}

// 0x0000000140748990
void sub_0000000140748990(BankPanel* pArg1)
{
    Object_1406A3D20* pLocal1 = (Object_1406A3D20*)sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal1 && sub_00000001406A3D20(pLocal1) == pArg1->n260)
    {
        sub_00000001415EBAC0(pLocal1, sub_00000001406A3D20(pLocal1), 0);
        pArg1->n260 = 5;
    }
    sub_00000001407477E0(pArg1);
    sub_0000000140746760((Object_140746760*)pArg1, UnitGetControl(UnitGetControlIndex()));
}

// 0x0000000140748A30
void sub_0000000140748A30(BankPanel* pPanel)
{
    sub_00000001407481A0((Object_1407481A0*)pPanel);
    sub_0000000140746760((Object_140746760*)pPanel, UnitGetControl(UnitGetControlIndex()));
}

// 0x0000000140748A70
void sub_0000000140748A70(BankPanel* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    if (sub_00000001407463E0(pArg1) != true)
        return;
    void* pLocal1 = nullptr;
    Object_140748A70* pLocal2 = (Object_140748A70*)((char*)sub_00000001407493B0(pArg1) - 1);
    Object_140748A70** pLocal3 = (Object_140748A70**)(sub_0000000140748EE0(pArg1) ? &pArg1->n170 : &pArg1->n168);
    Object_140748A70** pLocal4 = pLocal3;
    Object_140748A70* pLocal5 = *pLocal4;
    if (nArg2)
    {
        if ((void*)(&(*pLocal4)->n01) > (void*)pLocal2)
        {
            if (nArg3)
                pLocal5 = nullptr;
            else
                pLocal5 = pLocal2;
        }
        else
            pLocal5 = (Object_140748A70*)(&(*pLocal4)->n01);
    }
    else if (!*pLocal4)
    {
        if (nArg3)
            pLocal5 = pLocal2;
        else
            pLocal5 = nullptr;
    }
    else
        pLocal5 = (Object_140748A70*)((char*)*pLocal4 - 1);
    if (*pLocal4 != pLocal5)
    {
        *pLocal4 = pLocal5;
        sub_0000000140746760((Object_140746760*)pArg1, UnitGetControl(UnitGetControlIndex()));
    }
}

// 0x0000000140748BD0
void sub_0000000140748BD0(void* pArg1)
{
    void* advancedStashProxy = UnitGetAdvancedStashProxy(UnitGetControl(UnitGetControlIndex()));
    void* advancedStashPrevSeasonProxy = UnitGetAdvancedStashPrevSeasonProxy(UnitGetControl(UnitGetControlIndex()));
#line 1053 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"
    if (!BC_VERIFIED(advancedStashProxy != nullptr && advancedStashPrevSeasonProxy != nullptr, "advancedStashProxy != nullptr && advancedStashPrevSeasonProxy != nullptr"))
        return;
    sub_0000000140552A50((UNIT*)advancedStashProxy, (UNIT*)advancedStashPrevSeasonProxy);
}

// 0x0000000140748C70
void sub_0000000140748C70(Object_140748C70* pArg1, unsigned char nArg2)
{
    if (nArg2 == sub_00000001407463E0(pArg1) || nArg2 == pArg1->n260)
    {
        return;
    }
    pArg1->n260 = nArg2;
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p250 = pLocal1;
    unsigned long long nPeriod = (unsigned long long)((double)pArg1->f240 * 1000000000.0);
    void* pLocal2 = (void*)(nPeriod * (long long)pArg1->n244 << 1);
    pArg1->p258 = (void*)((long long)pArg1->p250 + (long long)pLocal2);
    pArg1->n270 = 1;
    pArg1->p268 = 0;
    void* pLocal3 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
    if (pLocal3)
    {
        unsigned char nLocal4 = 0;
        for (; nLocal4 < 5; ++nLocal4)
        {
            bool nLocal5 = nLocal4 == pArg1->n260;
            sub_00000001415EBAC0((Object_1415EBAC0*)pLocal3, nLocal4, (unsigned char)nLocal5);
        }
    }
}

// 0x0000000140748E20
bool sub_0000000140748E20(void* pThis)
{
    return ((Owner_141465320*)pThis)->sub_00000001407463E0() == 0;
}

// 0x0000000140748E60
bool sub_0000000140748E60(void* pArg1)
{
    return sub_00000001407463E0(pArg1) == true;
}

// 0x0000000140748EA0
bool sub_0000000140748EA0(void* pArg1)
{
    switch (sub_00000001407463E0(pArg1))
    {
    case 2:
    case 3:
    case 4:
        return true;
    }
    return false;
}

// 0x0000000140748EE0
bool sub_0000000140748EE0(void* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014074ADB0(pArg1, (void*)"ShowPreviousLadderSeasonToggle");
    if (pLocal2)
    {
        nLocal1 = (unsigned char)sub_000000014074C0B0((Object_14074C0B0*)pLocal2);
    }
    return *(bool*)&nLocal1;
}

// 0x0000000140748F30
void* sub_0000000140748F30(Object_140748F30_1* pArg1)
{
    Object_140748F30 tLocal1;
    sub_000000014074B750(&tLocal1);
    void* pLocal2;
    if (sub_0000000140748EE0(pArg1))
    {
        Object_140748F30_2 tLocal3;
        sub_000000014074BAA0(&tLocal1, sub_0000000140A6B060(&tLocal3, UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"), 0x46A)));
        sub_000000014074B9E0(&tLocal3);
        pLocal2 = pArg1->p170;
    }
    else
    {
        UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
        D2InventoryStrc* pLocal5 = UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp"), 0x46F);
        Object_140748F30_3 tLocal6;
        sub_000000014074BAA0(&tLocal1, sub_0000000140A6AF80(&tLocal6, pLocal5, pLocal4));
        sub_000000014074B9E0(&tLocal6);
        pLocal2 = pArg1->p168;
    }
    void* pLocal7 = pLocal2 < sub_000000014074C6D0(&tLocal1) ? *(void**)sub_000000014074C510(&tLocal1, pLocal2) : nullptr;
    sub_000000014074B9E0(&tLocal1);
    return pLocal7;
}

// 0x0000000140749090
void sub_0000000140749090(Object_140749090* pArg1)
{
    if (sub_00000001406A37A0(g_0000000149E8DA78))
    {
        void* pLocal1 = sub_00000001406B5E40(pArg1, (void*)"BankTabs");
        if (pLocal1)
        {
            unsigned char nLocal2 = pArg1->n2A8 ? (unsigned char)5 : (unsigned char)2;
            Object_140749090_1* pLocal3 = (Object_140749090_1*)sub_00000001406A3800(g_0000000149E8DA78);
            if (pLocal3->n00 >= nLocal2)
            {
                unsigned char nLocal4 = 0;
                sub_000000014074A730(g_0000000149E8DA78, &nLocal4);
            }
            sub_00000001415EB2B0((Object_1415EC9C0*)pLocal1, pLocal3->n00, 0);
        }
    }
    unsigned char nLocal5 = 0;
    if (sub_000000014074B510((Object_14074B510*)g_0000000149E8DAA0, &nLocal5))
    {
        void* pLocal6 = sub_000000014074ADB0(pArg1, (void*)"ShowPreviousLadderSeasonToggle");
        if (pLocal6)
        {
            sub_00000001415FBDC0((Object_1415FD020*)pLocal6, 1);
        }
    }
    int nLocal7 = 0;
    pArg1->p168 = sub_000000014074B4B0((Object_14074B4B0*)g_0000000149E8DA80, &nLocal7);
    int nLocal8 = 0;
    pArg1->p170 = sub_000000014074B4B0((Object_14074B4B0*)g_0000000149E8DA90, &nLocal8);
    sub_000000014074C660(g_0000000149E8DA78);
}

// 0x00000001407491F0
void sub_00000001407491F0(Object_1407491F0* pArg1)
{
    bool bLocal1 = sub_00000001407463E0(pArg1);
    sub_000000014074A6A0(g_0000000149E8DA78, &bLocal1);
    bool bLocal2 = sub_0000000140748EE0(pArg1);
    sub_000000014074A7C0(g_0000000149E8DAA0, &bLocal2);
    sub_000000014074A610(g_0000000149E8DA80, &pArg1->n168);
    sub_000000014074A610(g_0000000149E8DA90, &pArg1->n170);
}

// 0x0000000140749280
void* sub_0000000140749280(void* pArg1, void* pArg2)
{
    sub_000000014074B6F0(pArg2, (void*)&(const Temp_14074B9E0&)(sub_0000000140748EE0(pArg1) ? Temp_14074B9E0(((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 55)) : By_49280::sub_0000000140A6AF80(((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 56), UnitGetControl(UnitGetControlIndex()))));
    return pArg2;
}

// 0x00000001407493B0
void* sub_00000001407493B0(void* pArg1)
{
    return sub_0000000140748EE0(pArg1) ? sub_0000000140A6B120(UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BankPanel.cpp", 62)) : (void*)(unsigned long long)(unsigned int)sub_0000000140A6AAC0(UnitGetControl(UnitGetControlIndex()));
}

// 0x0000000140749430
void* sub_0000000140749430(unsigned char nArg1)
{
    int nLocal1 = nArg1 ? sub_00000001409FF100(UnitGetControl(UnitGetControlIndex())) : sub_00000001409FF0E0(UnitGetControl(UnitGetControlIndex()));
    sub_000000014074B310(*(char(*)[0x64])g_0000000149E8DB00, (char const*)((void*(*)(Object_140384160_in49430))StrGetStringByKey)(Object_140384160_in49430((void*)"GoldMax")), nLocal1);
    return g_0000000149E8DB00;
}

// 0x00000001407494D0
unsigned char sub_00000001407494D0(unsigned char nArg1)
{
    unsigned char nLocal1 = nArg1;
    if (Byte(nLocal1) != Byte(2) && Byte(nLocal1) != Byte(3) && Byte(nLocal1) != Byte(4))
    {
    }
    else
        return 1;
    return 0;
}

// 0x0000000140749510
bool sub_0000000140749510()
{
    return sub_0000000140A71480(UnitGetControl(UnitGetControlIndex())) ? true : false;
}

// 0x000000014074A6A0
void* sub_000000014074A6A0(void* pArg1, void* pArg2)
{
    int nLocal1 = ((Object_14074A6A0*)sub_00000001404D39D0(pArg2))->n00;
    Object_14074A6A0_1 tLocal3;
    void* pLocal2 = sub_0000000140444380(&tLocal3, &nLocal1);
    sub_0000000140450FA0((Object_140450FA0*)pLocal2, (Object_140450FA0_1*)pArg1);
    sub_0000000140446210(&tLocal3);
    return pArg1;
}

// 0x000000014074A7C0
void* sub_000000014074A7C0(void* pArg1, void* pArg2)
{
    int nLocal2;
    void* pLocal1 = sub_000000014074B670((Object_14074B670*)(&nLocal2), sub_0000000140352CE0(pArg2));
    sub_000000014074C6F0((Object_14074C620*)pLocal1, (Object_14074C620*)pArg1);
    sub_000000014074B9C0(&nLocal2);
    return pArg1;
}

// 0x000000014074B310
int sub_000000014074B310(char (&szTo)[0x64], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = ((int(*)(char*, unsigned long long, const char*, va_list))bcVSPrintf)(szTo, 0x64, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x000000014074B3F0
void* sub_000000014074B3F0(Object_14074B3F0* pArg1)
{
    return &pArg1->n01;
}

// 0x000000014074B4B0
void* sub_000000014074B4B0(Object_14074B4B0* pArg1, void* pArg2)
{
    if (pArg1->n08)
    {
        Object_14074B4B0* pLocal1 = pArg1;
        return pLocal1->p00;
    }
    return (void*)(long long)*sub_0000000140352C80(pArg2);
}

// 0x000000014074B510
bool sub_000000014074B510(Object_14074B510* pArg1, void* pArg2)
{
    if (pArg1->n01)
    {
        Object_14074B510* pLocal1 = pArg1;
        return pLocal1->b00;
    }
    return *(bool*)sub_0000000140352CE0(pArg2);
}

// 0x000000014074B670
void* sub_000000014074B670(Object_14074B670* pArg1, void* pArg2)
{
    pArg1->n01 = 1;
    Object_14074B670_1* pLocal1 = (Object_14074B670_1*)operator new(1, &pArg1->n00);
    pLocal1->n00 = ((Object_14074B670_2*)sub_00000001403EB940(pArg2))->n00;
    return pArg1;
}

// 0x000000014074B6D0
void* sub_000000014074B6D0(Object_14074B6D0* pArg1)
{
    pArg1->n01 = 0;
    return pArg1;
}

// 0x000000014074B780
void* sub_000000014074B780(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C89108;
    pArg1->p168 = nullptr;
    pArg1->p170 = nullptr;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n178, 40, 5, (void(*)(void*))(void*)sub_0000000140339830);
    pArg1->f240 = 0.33f;
    pArg1->n244 = 3;
    pArg1->p248 = nullptr;
    pArg1->p250 = nullptr;
    pArg1->p258 = nullptr;
    pArg1->n260 = 5;
    pArg1->p268 = nullptr;
    pArg1->n270 = 1;
    pArg1->p2A0 = nullptr;
    pArg1->n2A8 = 1;
    return pArg1;
}

// 0x000000014074B8F0
void* sub_000000014074B8F0(Object_14074B8F0* pArg1)
{
    sub_0000000140444460(&pArg1->n00);
    sub_00000001404AAC00(&pArg1->n08);
    sub_00000001404AAC00(&pArg1->n18);
    sub_000000014074B6D0((Object_14074B6D0*)(&pArg1->n28));
    return pArg1;
}

// 0x000000014074BA00
void sub_000000014074BA00(Object_14074BA00* pArg1)
{
    sub_000000014074B9C0(&pArg1->n28);
    sub_00000001404B6510(&pArg1->n18);
    sub_00000001404B6510(&pArg1->n08);
    sub_0000000140446210(&pArg1->n00);
}

// 0x000000014074BC70
bool sub_000000014074BC70(Object_14074BC70* pArg1, ...)
{
    void* pLocal1 = (void*)5;
    return sub_0000000140334FE0((D2AssertSite*)g_000000014997D3C0, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x000000014074C070
void* sub_000000014074C070(Object_14074C070_1* pArg1, Object_14074C070* pArg2)
{
    *pArg2 = pArg1->t7F8;
    return pArg2;
}

// 0x000000014074C0B0
bool sub_000000014074C0B0(Object_14074C0B0* pArg1)
{
    return pArg1->bB88;
}

// 0x000000014074C0D0
void sub_000000014074C0D0(Object_14074C0D0* pArg1)
{
    pArg1->n48 = 0;
    ((VCall_18*)&pArg1->p00)->Call();
}

// 0x000000014074C120
void sub_000000014074C120(Object_14074C120* pArg1, unsigned char nArg2)
{
    pArg1->n633 = nArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140745C60, 0x000000014074BB00, 0x000000014074BF40, 0x000000014074C000
