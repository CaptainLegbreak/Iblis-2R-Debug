// Source/D2Client/Core/WinMain.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 261 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <initializer_list>
#include <new>
#include <stdarg.h>
#include <intrin.h>
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/CorePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Array_140360130;
struct Bits64_0_63;
struct Bits8_1_1;
struct Buffer;
struct Container_140355700;
struct D2AssertArgsStrc;
struct D2AssertSite;
struct D2DetailedAssertSite;
struct D2Record14131BB30Strc;
struct Element_14034B9C0;
struct Element_140360130;
struct Extra1_140355700;
struct Extra2_140355700;
struct Extra3_140355700;
struct FJSONUtils;
struct Function_14005FB40;
struct Hook_14005FB40;
struct IAllocator_415AEB00;
struct ICallable_14005FB40;
struct ItemRef_14047D860;
struct Item_140CB4170;
struct Object_14005FB40;
struct Object_14033A630;
struct Object_140348780;
struct Object_1403487C0;
struct Object_140348800;
struct Object_140348860;
struct Object_140348910;
struct Object_140348910_1;
struct Object_140348A60;
struct Object_140348BD0;
struct Object_140348D30;
struct Object_140348D30_1;
struct Object_140348D30_2;
struct Object_140348D30_3;
struct Object_140348D30_4;
struct Object_140348EF0;
struct Object_140348EF0_1;
struct Object_140348EF0_2;
struct Object_140348EF0_3;
struct Object_140349160;
struct Object_140349160_1;
struct Object_140349160_2;
struct Object_140349160_3;
struct Object_140349500;
struct Object_140349500_1;
struct Object_140349500_2;
struct Object_140349500_3;
struct Object_140349500_4;
struct Object_140349500_5;
struct Object_140349500_6;
struct Object_140349500_7;
struct Object_140349500_8;
struct Object_1403498C0;
struct Object_140349960;
struct Object_1403499E0;
struct Object_1403499E0_1;
struct Object_1403499E0_2;
struct Object_1403499E0_3;
struct Object_140349BD0;
struct Object_140349BD0_1;
struct Object_140349BD0_2;
struct Object_140349BD0_3;
struct Object_140349BD0_4;
struct Object_140349BD0_5;
struct Object_140349BD0_6;
struct Object_140349BD0_7;
struct Object_140349BD0_8;
struct Object_140349E90;
struct Object_140349F90;
struct Object_140349F90_10;
struct Object_140349F90_11;
struct Object_140349F90_1;
struct Object_140349F90_2;
struct Object_140349F90_3;
struct Object_140349F90_4;
struct Object_140349F90_5;
struct Object_140349F90_6;
struct Object_140349F90_7;
struct Object_140349F90_8;
struct Object_140349F90_9;
struct Object_14034B9C0;
struct Object_14034B9C0_1;
struct Object_14034BAE0;
struct Object_14034BCB0;
struct Object_14034BDA0;
struct Object_14034BFD0;
struct Object_14034C9D0;
struct Object_14034CA90;
struct Object_14034CA90_1;
struct Object_14034CA90_2;
struct Object_14034D040;
struct Object_14034D170;
struct Object_14034D200;
struct Object_14034D200_1;
struct Object_14034D690;
struct Object_14034D850;
struct Object_14034D8D0;
struct Object_14034DD50;
struct Object_14034DD50_1;
struct Object_14034DD50_2;
struct Object_14034DD50_3;
struct Object_14034EB50;
struct Object_14034EB50_1;
struct Object_14034EB50_2;
struct Object_14034FF90;
struct Object_1403500F0;
struct Object_140350120;
struct Object_140350150;
struct Object_140350180;
struct Object_1403501B0;
struct Object_1403501E0;
struct Object_140350210;
struct Object_140350240;
struct Object_140350270;
struct Object_140350270_1;
struct Object_1403502F0;
struct Object_1403502F0_1;
struct Object_140350370;
struct Object_140350370_1;
struct Object_140350670;
struct Object_140350670_1;
struct Object_140350880;
struct Object_140350AB0;
struct Object_140350B20;
struct Object_140350C50;
struct Object_140350C50_1;
struct Object_140350F30;
struct Object_140350FB0;
struct Object_140351030;
struct Object_1403511B0;
struct Object_140351230;
struct Object_1403512B0;
struct Object_140351330;
struct Object_140351460;
struct Object_1403514C0;
struct Object_140351520;
struct Object_140351640;
struct Object_1403516A0;
struct Object_140351700;
struct Object_140351760;
struct Object_1403518B0;
struct Object_140351970;
struct Object_140351970_1;
struct Object_140351A20;
struct Object_140351A20_1;
struct Object_140351AD0;
struct Object_140351AD0_1;
struct Object_140351CE0;
struct Object_140351CE0_1;
struct Object_140351D90;
struct Object_140351D90_1;
struct Object_140351E40;
struct Object_140351E40_1;
struct Object_140351EF0;
struct Object_140351EF0_1;
struct Object_140352C00;
struct Object_140352C00_1;
struct Object_140352C00_2;
struct Object_140352D00;
struct Object_140352D00_1;
struct Object_140353270;
struct Object_140354060;
struct Object_140354240;
struct Object_140354240_1;
struct Object_140354280;
struct Object_1403543D0;
struct Object_140354440;
struct Object_140354440_1;
struct Object_1403544A0;
struct Object_1403544E0;
struct Object_1403544E0_1;
struct Object_140354540;
struct Object_140354580;
struct Object_140354580_1;
struct Object_1403545E0;
struct Object_140354760;
struct Object_140354760_1;
struct Object_1403547C0;
struct Object_140354800;
struct Object_140354800_1;
struct Object_140354860;
struct Object_1403548A0;
struct Object_1403548A0_1;
struct Object_140354960;
struct Object_1403549C0;
struct Object_140354A00;
struct Object_140355080;
struct Object_140355080_1;
struct Object_140355080_2;
struct Object_140355120;
struct Object_140355410;
struct Object_140355410_1;
struct Object_140355450;
struct Object_1403554F0;
struct Object_140355830;
struct Object_1403558F0;
struct Object_1403558F0_in49160;
struct Object_1403559D0;
struct Object_140355A00;
struct Object_140355A00_1;
struct Object_140355A80;
struct Object_140355A80_1;
struct Object_140355A80_2;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140355B40;
struct Object_140355B70;
struct Object_140355B70_1;
struct Object_140355C80;
struct Object_140355CC0;
struct Object_140355D20;
struct Object_140355D60;
struct Object_140355DA0;
struct Object_140355DA0_1;
struct Object_140355DA0_2;
struct Object_140355DA0_3;
struct Object_140355F60;
struct Object_1403564C0;
struct Object_140356580;
struct Object_140356600;
struct Object_1403569B0;
struct Object_140356B00;
struct Object_140356B90;
struct Object_140356BE0;
struct Object_140356BE0_1;
struct Object_140356C30;
struct Object_140356C30_1;
struct Object_140356C80;
struct Object_140356C80_1;
struct Object_140356D70;
struct Object_140356D70_1;
struct Object_140356DC0;
struct Object_140356DC0_1;
struct Object_140356E10;
struct Object_140356E10_1;
struct Object_1403574F0;
struct Object_1403575C0;
struct Object_1403575C0_1;
struct Object_1403575C0_2;
struct Object_140357610;
struct Object_140357640;
struct Object_140357670;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140357740;
struct Object_140357740_1;
struct Object_140357740_2;
struct Object_140357790;
struct Object_140357790_1;
struct Object_1403577E0;
struct Object_1403579F0;
struct Object_140357A90;
struct Object_140357A90_1;
struct Object_140357E20;
struct Object_1403586E0;
struct Object_14035A260;
struct Object_14035A260_1;
struct Object_14035A770;
struct Object_14035C1C0;
struct Object_14035C1C0_1;
struct Object_14035C3D0;
struct Object_14035C400;
struct Object_14035C520;
struct Object_14035C520_1;
struct Object_14035C5D0;
struct Object_14035C5D0_1;
struct Object_14035C5D0_2;
struct Object_14035C9C0;
struct Object_14035CA20;
struct Object_14035CB50;
struct Object_14035CC50;
struct Object_14035CC50_in5D2E0;
struct Object_14035CD90;
struct Object_14035CD90_in5D920;
struct Object_14035CE10;
struct Object_14035CE10_in5DBA0;
struct Object_14035CE50;
struct Object_14035CE50_1;
struct Object_14035CEF0;
struct Object_14035D420;
struct Object_14035D560;
struct Object_14035DA60;
struct Object_14035DCE0;
struct Object_14035E150;
struct Object_14035E170;
struct Object_14035E1B0;
struct Object_14035E550;
struct Object_14035E5A0;
struct Object_14035E5A0_View;
struct Object_14035E5E0;
struct Object_14035E5E0_in5E250;
struct Object_14035E6F0;
struct Object_14035EE50;
struct Object_14035EE80;
struct Object_14035EEB0;
struct Object_14035EEE0;
struct Object_14035EF10;
struct Object_14035EF40;
struct Object_14035EF70;
struct Object_14035EFA0;
struct Object_1403621C0_1;
struct Object_1403635A0;
struct Object_1403A9760;
struct Object_1403E7CD0;
struct Object_140906290;
struct Object_14102D080;
struct Object_1419753B0;
struct Object_141985790;
struct Object_1419CFA70;
struct Object_1419CFAF0;
struct Object_143777E80;
struct Owner_140CB4170;
struct Reported;
struct SaveSystem;
struct Selection_14047D860;
struct Setting_0000000140093760;
struct String_140BBDA90;
struct Text10;
struct Text8;
struct Vector_140363AB0;
struct sub_0000000140064930_Slot;
struct sub_00000001403568A0_Object;
struct sub_0000000140362550_Pair;

enum class Byte : unsigned char {};

typedef void* (*Fn_140357E20)(void*);
typedef void (*Fn_14035C3D0)();
struct Bits64_0_63 { unsigned long long b : 63; };
struct Bits8_1_1 { unsigned char : 1; unsigned char b : 1; };
struct Buffer
{
    char _unk0x00[0x28];
};
struct Container_140355700
{
    Container_140355700(std::initializer_list<Element_14034B9C0>, void*, const Extra1_140355700&, const Extra2_140355700&, const Extra3_140355700&);   // 0x0000000140355700
    // iblis: differs a constructor
    ~Container_140355700();   // 0x0000000140356A50
    void* _unk0x00[1];
};
struct D2DetailedAssertSite
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct D2Record14131BB30Strc
{
    unsigned char pad0x00[0x68];        // 0x00
    void* nField;                       // 0x68
};
struct Element_14034B9C0
{
    Element_14034B9C0(const Text8*, int&&);   // 0x000000014034B9C0
    // iblis: differs a constructor
    Element_14034B9C0(const Text10*, int&&);   // 0x000000014034BA50
    ~Element_14034B9C0();   // 0x0000000140356980
    char _unk0x00[0x30];
};
struct Extra1_140355700 {};
struct Extra2_140355700 {};
struct Extra3_140355700
{
    Extra3_140355700();   // 0x0000000140354E80
};
struct Function_14005FB40
{
	IAllocator_415AEB00* pAllocator;   // 0x00
	ICallable_14005FB40* pCallable;    // 0x08
	char aStorage[0x18];               // 0x10

	void Reset();   // 0x0000000140356260
};
struct Hook_14005FB40
{
	Hook_14005FB40* pNext;     // 0x00
	Hook_14005FB40** ppPrev;   // 0x08

	void Unlink();   // 0x0000000140356BC0
};
struct IAllocator_415AEB00 { virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Free(void* pMemory); };
struct ICallable_14005FB40
{
	virtual void Destroy(bool bDelete);
};
struct ItemRef_14047D860
{
    int nMode;                      // 0x00
    unsigned long long nIndex;      // 0x08
};
struct Object_14005FB40
{
	char unk0x00[0x08];
	Function_14005FB40 tFunction;   // 0x08
	Hook_14005FB40 tHook;           // 0x30
};
#pragma pack(push, 1)
struct Object_140348780
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1403487C0
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
};
#pragma pack(pop)
struct Object_140348800
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140348860
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* _unk0x28[1];
};
struct Object_140348910
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140348910_1
{
    int n00;                            // 0x00
};
struct Object_140348A60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* _unk0x48[1];
};
struct Object_140348BD0
{
    char _unk0x00[0x40];
};
struct Object_140348D30
{
    void* _unk0x00[3];
};
struct Object_140348D30_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140348D30_2
{
    void* _unk0x00[5];
};
struct Object_140348D30_3
{
    void* _unk0x00[5];
};
struct Object_140348D30_4
{
    void* _unk0x00[4];
};
struct Object_140348EF0
{
    long long _unk0x00[6];
};
struct Object_140348EF0_1
{
    void* _unk0x00[3];
};
struct Object_140348EF0_2
{
    void* _unk0x00[3];
};
struct Object_140348EF0_3
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140349160
{
    long long _unk0x00[12];
};
struct Object_140349160_1
{
    char _unk0x00[0x628];
    unsigned char a628[78];
    unsigned char n676;                 // 0x676
    char _unk0x677[0xFF];
    unsigned char n776;                 // 0x776
};
struct Object_140349160_2
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xFF];
};
struct Object_140349160_3
{
    long long _unk0x00[64];
};
struct Object_140349500
{
    void* _unk0x00[2];
};
struct Object_140349500_1
{
    void* _unk0x00[2];
};
struct Object_140349500_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140349500_3
{
    void* _unk0x00[5];
};
struct Object_140349500_4
{
    unsigned char n00;                      // 0x00
};
struct Object_140349500_5
{
    void* _unk0x00[5];
};
struct Object_140349500_6
{
    unsigned char n00;                      // 0x00
};
struct Object_140349500_7
{
    void* _unk0x00[6];
};
struct Object_140349500_8
{
    unsigned char n00;                      // 0x00
};
struct Object_1403498C0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140349960
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1403499E0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1403499E0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403499E0_2
{
    Object_1403499E0_2() = default;
    Object_1403499E0_2(int, int, int);
    long long _unk0x00[17];
};
struct Object_1403499E0_3
{
    long long _unk0x00[36];
};
struct Object_140349BD0
{
    char _unk0x00;
};
struct Object_140349BD0_1
{
    char _unk0x00;
};
struct Object_140349BD0_2
{
    char _unk0x00;
};
struct Object_140349BD0_3
{
    char _unk0x00;
};
struct Object_140349BD0_4
{
    char _unk0x00;
};
struct Object_140349BD0_5
{
    char _unk0x00;
};
struct Object_140349BD0_6
{
    char _unk0x00;
};
struct Object_140349BD0_7
{
    char _unk0x00;
};
struct Object_140349BD0_8
{
    char _unk0x00;
};
struct Object_140349E90
{
    char _unk0x00[0xF7];
    unsigned char nF7;                      // 0xF7
    char _unk0xF8[0x548];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x524];
    unsigned char nB65;                     // 0xB65
};
struct Object_140349F90
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140349F90_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xED];
    unsigned char nF6;                  // 0xF6
    char _unk0xF7[0x6];
    unsigned char nFD;                  // 0xFD
    E8 nFE;                             // 0xFE
    unsigned char nFF;                  // 0xFF
    char _unk0x100[0x528];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x520];
    int nB49;                           // 0xB49
    char _unk0xB4D[0x16];
    unsigned char nB63;                 // 0xB63
};
#pragma pack(pop)
struct Object_140349F90_10
{
    unsigned char n00;                  // 0x00
};
struct Object_140349F90_11
{
    long long _unk0x00[5];
};
struct Object_140349F90_2
{
    char _unk0x00[0xF7];
    unsigned char nF7;                  // 0xF7
    char _unk0xF8[0x6];
    unsigned char nFE;                  // 0xFE
};
struct Object_140349F90_3
{
};
struct Object_140349F90_4
{
    void* _unk0x00[2];
};
struct Object_140349F90_5
{
};
struct Object_140349F90_6
{
    void* _unk0x00[2];
};
struct Object_140349F90_7
{
};
struct Object_140349F90_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140349F90_9
{
    void* _unk0x00[5];
};
struct Object_14034B9C0
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_14034B9C0_1
{
    int n00;                            // 0x00
};
struct Object_14034BAE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14034BCB0
{
    unsigned char n00;                      // 0x00
};
struct Object_14034BDA0
{
    void* _unk0x00[5];
};
struct Object_14034BFD0
{
    unsigned char n00;                  // 0x00
};
struct Object_14034C9D0
{
    char _unk0x00[0x8];
};
struct Object_14034CA90
{
    long long _unk0x00[3];
};
struct Object_14034CA90_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14034CA90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14034D040
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14034D170
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14034D200
{
    char _unk0x00[0x1000];
};
struct Object_14034D200_1
{
    char _unk0x00[0x20];
};
struct Object_14034D690
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14034D850
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14034D8D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_14034DD50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_14034DD50_1
{
    void* _unk0x00[3];
};
struct Object_14034DD50_2
{
    void* _unk0x00[1];
};
struct Object_14034DD50_3
{
    void* _unk0x00[2];
};
struct Object_14034EB50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x19F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_14034EB50_1
{
    char _unk0x00[0x2B];
    unsigned char n2B;                      // 0x2B
};
struct Object_14034EB50_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14034FF90
{
    void* _unk0x00[2];
};
struct Object_1403500F0
{
    char _unk0x00[0x2AA0];
    unsigned char n2AA0;                    // 0x2AA0
};
struct Object_140350120
{
    char _unk0x00[0x27E0];
    unsigned char n27E0;                    // 0x27E0
};
struct Object_140350150
{
    char _unk0x00[0x3240];
    unsigned char n3240;                    // 0x3240
};
struct Object_140350180
{
    char _unk0x00[0x2FD0];
    unsigned char n2FD0;                    // 0x2FD0
};
struct Object_1403501B0
{
    char _unk0x00[0x2D10];
    unsigned char n2D10;                    // 0x2D10
};
struct Object_1403501E0
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct Object_140350210
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
};
struct Object_140350240
{
    char _unk0x00[0x420];
    unsigned char n420;                     // 0x420
};
struct Object_140350270
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_140350270_1
{
    long long _unk0x00[3];
};
struct Object_1403502F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1403502F0_1
{
    long long _unk0x00[3];
};
struct Object_140350370
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_140350370_1
{
    long long _unk0x00[3];
};
struct Object_140350670
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    virtual void Slot3(void*);
};
struct Object_140350670_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_140350880
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140350AB0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140350B20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140350C50
{
    void* _unk0x00[2];
};
struct Object_140350C50_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140350F30
{
    char _unk0x00[0x38];
};
struct Object_140350FB0
{
    char _unk0x00[0x40];
};
struct Object_140351030
{
    char _unk0x00[0x48];
};
struct Object_1403511B0
{
    char _unk0x00[0x88];
};
struct Object_140351230
{
    char _unk0x00[0x90];
};
struct Object_1403512B0
{
    char _unk0x00[0x30];
};
struct Object_140351330
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_140351460
{
    char _unk0x00[0x38];
};
struct Object_1403514C0
{
    char _unk0x00[0x40];
};
struct Object_140351520
{
    char _unk0x00[0x48];
};
struct Object_140351640
{
    char _unk0x00[0x88];
};
struct Object_1403516A0
{
    char _unk0x00[0x90];
};
struct Object_140351700
{
    char _unk0x00[0x30];
};
struct Object_140351760
{
    char _unk0x00[0x28];
};
struct Object_1403518B0
{
    char _unk0x00[0x28];
};
struct Object_140351970
{
    char _unk0x00[0x38];
    unsigned char n90;                  // 0x38
};
struct Object_140351970_1
{
    char _unk0x00[0x38];
    unsigned char n90;                  // 0x38
};
struct Object_140351A20
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140351A20_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_140351AD0
{
    char _unk0x00[0x48];
    unsigned char n90;                  // 0x48
};
struct Object_140351AD0_1
{
    char _unk0x00[0x48];
    unsigned char n90;                  // 0x48
};
struct Object_140351CE0
{
    char _unk0x00[0x88];
};
struct Object_140351CE0_1
{
    char _unk0x00[0x88];
};
struct Object_140351D90
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140351D90_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140351E40
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140351E40_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140351EF0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140351EF0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_140352C00
{
    int n00;                            // 0x00
};
struct Object_140352C00_1
{
    int n00;                            // 0x00
};
struct Object_140352C00_2
{
    int n00;                            // 0x00
};
struct Object_140352D00
{
    char _unk0x00[0x30];
};
struct Object_140352D00_1
{
    void* _unk0x00[4];
};
struct Object_140353270
{
    char _unk0x00[0x4];
};
struct Object_140354060
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};
struct Object_140354240
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_140354240_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_140354280
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};
struct Object_1403543D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_140354440
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    int n30;                            // 0x30
};
struct Object_140354440_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1403544A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    int n30;                                // 0x30
};
struct Object_1403544E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    int n38;                            // 0x38
};
struct Object_1403544E0_1
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};
struct Object_140354540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                                // 0x38
};
struct Object_140354580
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    int n40;                            // 0x40
};
struct Object_140354580_1
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};
struct Object_1403545E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    int n40;                                // 0x40
};
struct Object_140354760
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7F];
    int n80;                            // 0x80
};
struct Object_140354760_1
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_1403547C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                                // 0x80
};
struct Object_140354800
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x87];
    int n88;                            // 0x88
};
struct Object_140354800_1
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};
struct Object_140354860
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    int n88;                                // 0x88
};
struct Object_1403548A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
};
struct Object_1403548A0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140354960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
};
struct Object_1403549C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140354A00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_140355080_1
{
    char _unk0x00[0x8];
};
struct Object_140355080
{
    Object_140355080_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140355080_2
{
    Object_140355080_1 t00;                 // 0x00
};
struct Object_140355120
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140355450
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_1403554F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140355830
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1];
    unsigned char n2A;                  // 0x2A
    unsigned char n2B;                  // 0x2B
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
};
struct Object_1403558F0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x47];
    unsigned char n108;                     // 0x108
};
struct Object_1403558F0_in49160
{
    Object_1403558F0_in49160(void*);   // 0x00000001403558F0
    Object_1403558F0_in49160(const Object_1403558F0_in49160&);
    void* _unk0x00[39];
};
struct Object_1403559D0
{
    unsigned char n00;                      // 0x00
};
struct Object_140355A00
{
    int n00;                            // 0x00
};
struct Object_140355A00_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140355A80_1
{
    char _unk0x00[0x88];
};
struct Object_140355A80_2
{
    char _unk0x00[0x88];
};
struct Object_140355A80
{
    Object_140355A80_1 t00;                 // 0x00
    Object_140355A80_2 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct Object_140355A80_3
{
    Object_140355A80_1 t00;                 // 0x00
};
struct Object_140355A80_4
{
    Object_140355A80_2 t00;                 // 0x00
};
struct Object_140355B40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140355B70
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140355B70_1
{
};
struct Object_140355C80
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140355CC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140355D20
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140355D60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_140355DA0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                 // 0x0E
};
struct Object_140355DA0_1
{
    char _unk0x00[0x10];
};
struct Object_140355DA0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_140355DA0_3
{
    void* p00;                          // 0x00
};
struct Object_140355F60
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1403564C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140356580
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140356600
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1403569B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140356B00
{
    unsigned char n00;                  // 0x00
};
struct Object_140356B90
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct Object_140356BE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    int n30;                               // 0x30
};
struct Object_140356BE0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    int n30;                               // 0x30
};
struct Object_140356C30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                               // 0x38
};
struct Object_140356C30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x37];
    int n38;                               // 0x38
};
struct Object_140356C80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    int n40;                               // 0x40
};
struct Object_140356C80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    int n40;                               // 0x40
};
struct Object_140356D70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                               // 0x80
};
struct Object_140356D70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                               // 0x80
};
struct Object_140356DC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    int n88;                               // 0x88
};
struct Object_140356DC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    int n88;                               // 0x88
};
struct Object_140356E10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                               // 0x28
};
struct Object_140356E10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                               // 0x28
};
struct Object_1403574F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1403575C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403575C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403575C0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357610
{
    char _unk0x00[0x20];
};
struct Object_140357640
{
    char _unk0x00[0x28];
};
struct Object_140357670
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357670_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357670_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403576C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403576C0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403576C0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357740
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357740_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357740_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357790
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140357790_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403577E0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1403579F0
{
    void* _unk0x00[3];
};
struct Object_140357A90
{
    unsigned char n00;                  // 0x00
};
struct Object_140357A90_1
{
    Object_140357A90* p00;              // 0x00
};
struct Object_140357E20
{
    void* _unk0x00[2];
};
struct Object_1403586E0
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_14035A260
{
    char _unk0x00[0x39];
    int n39;                            // 0x39
};
#pragma pack(pop)
struct Object_14035A260_1
{
    Object_14035A260* p00;              // 0x00
};
struct Object_14035A770
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_14035C1C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14035C1C0_1
{
    void* p00;                          // 0x00
};
struct Object_14035C3D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14035C400
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14035C520
{
    Object_14035C520_1* p00;                // 0x00
    char _unk0x08[0x8];
    Object_14035C520_1* p10;                // 0x10
};
struct Object_14035C520_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_14035C520_1* p10;                // 0x10
};
struct Object_14035C5D0
{
    Object_14035C5D0_2* p00;                // 0x00
    Object_14035C5D0_1* p08;                // 0x08
};
struct Object_14035C5D0_1
{
    virtual void Slot0(int);
};
struct Object_14035C5D0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14035C9C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14035CA20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14035CB50
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14035CC50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14035CC50_in5D2E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x24F];
    void* p258;                             // 0x258
    unsigned char n260;                     // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                     // 0x268
};
struct Object_14035CD90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14035CD90_in5D920
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xA7];
    void* pB0;                              // 0xB0
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};
struct Object_14035CE10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14035CE10_in5DBA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x19F];
    void* p1A8;                             // 0x1A8
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x7];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_14035CE50
{
    void* _unk0x00[2];
};
struct Object_14035CE50_1
{
    char _unk0x00[0x10];
};
struct Object_14035CEF0
{
    void* _unk0x00[2];
};
struct Object_14035D420
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x29F];
    void* p2A8;                             // 0x2A8
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x7];
    unsigned char n2B8;                     // 0x2B8
};
struct Object_14035D560
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2EF];
    void* p2F8;                             // 0x2F8
    unsigned char n300;                     // 0x300
    char _unk0x301[0x7];
    unsigned char n308;                     // 0x308
};
struct Object_14035DA60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xAF];
    void* pB8;                              // 0xB8
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    unsigned char nC8;                      // 0xC8
};
struct Object_14035DCE0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};
struct Object_14035E150
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_14035E170
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
};
struct Object_14035E1B0
{
    char _unk0x00[0xE];
    unsigned short n0E;                 // 0x0E
};
struct Object_14035E550
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_14035E5A0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_14035E5A0_View
{
    unsigned int n00;                       // 0x00
};
struct Object_14035E5E0
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};
struct Object_14035E5E0_in5E250
{
    int n00;                                // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                     // 0x0E
};
struct Object_14035E6F0
{
    char _unk0x00[0x20];
};
struct Object_14035EFA0
{
    char _unk0x00[0x30];
};
struct Reported
{
    char n00;                               // 0x00
};
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};
struct Selection_14047D860
{
    unsigned long long nIndex;                         // 0x00
    bool bValid;                                       // 0x08
};
struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
struct sub_00000001403568A0_Object
{
    char unk0x00[0x8];
    char aMember[1];    // +0x8
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_00000001499557E8;   // 0x00000001499557E8
extern int g_00000001499557EC;   // 0x00000001499557EC
extern int g_0000000149D566EC;   // 0x0000000149D566EC
extern void* const g_0000000145B96070[];   // 0x0000000145B96070
extern int g_0000000149945170;   // 0x0000000149945170
extern int g_0000000149945174;   // 0x0000000149945174
extern char g_0000000145B96228[];   // 0x0000000145B96228
extern char g_0000000145B96250[];   // 0x0000000145B96250
extern char g_0000000149945180[];   // 0x0000000149945180
extern void* g_0000000149D2B808;   // 0x0000000149D2B808
extern void* g_0000000145B95D08[];   // 0x0000000145B95D08
extern char g_0000000149945310[];   // 0x0000000149945310
extern char g_0000000149945990[];   // 0x0000000149945990
extern char g_0000000149945290[];   // 0x0000000149945290
extern char g_00000001499458D0[];   // 0x00000001499458D0
extern char g_0000000149945410[];   // 0x0000000149945410
extern char g_0000000149945690[];   // 0x0000000149945690
extern char g_0000000149945510[];   // 0x0000000149945510
extern char g_0000000149945810[];   // 0x0000000149945810
extern unsigned char g_0000000149D2B810;   // 0x0000000149D2B810
extern void* g_000000014B12A3F0;   // 0x000000014B12A3F0

namespace bcDebugArgs {
void Truncate(void*);   // 0x0000000143777E80
// iblis: differs this caller does not show the class behind the pointer
}

int sub_0000000140352920(char (&szTo)[61], const char* szFormat, ...);   // 0x0000000140352920
// iblis: differs the caller's types
int bcVSNPrintf(char*, unsigned long long, const char*, va_list);   // 0x0000000143782AF0
// iblis: differs the caller's types
void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types

static int sub_0000000140348BD0(void* pArg1);
static void sub_0000000140348C90(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);
static void* sub_0000000140348D30(void* pArg1, Object_140348D30_1* pArg2);
static int sub_0000000140348EF0(int nArg1, void* pArg2);
static void sub_0000000140349160();
static void sub_0000000140349330();
bool sUserLogin(Object_140349500_2* pArg1);
static void* sub_0000000140349810();
unsigned char sub_0000000140349870(void* pArg1);
unsigned char sub_00000001403498C0(Object_1403498C0* pArg1);
bool sub_0000000140349920(void* pArg1);
bool sub_0000000140349940(void* pArg1);
unsigned char sub_0000000140349960(Object_140349960* pArg1);
bool sub_00000001403499E0(Object_1403499E0* pArg1);
static void sub_0000000140349BB0();
static int sub_0000000140349E90(Object_140349E90* pArg1);
void* sub_000000014034AA10(unsigned long long nArg1);
bool sub_000000014034AA70(void* pArg1);
void* sub_000000014034B710(void* pArg1, void* pArg2);
void* sub_000000014034BCB0(Object_14034BCB0* pArg1, void* pArg2);
static void* sub_000000014034BDA0(void* pArg1, void* pArg2);
static void* sub_000000014034BFD0(Object_14034BFD0* pArg1, unsigned char nArg2);
void* sub_000000014034C9D0(Object_14034C9D0* pArg1, void* pArg2);
static void sub_000000014034CBD0(void* pArg1, void* pArg2);
void sub_000000014034D8D0(Object_14034D8D0* pArg1, void* pArg2);
void sub_000000014034E070(void* pArg1, void* pArg2);
void sub_000000014034E0D0(void* pArg1, void* pArg2);
static void* sub_000000014034EB50(Object_14034EB50* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5);
void* sub_00000001403502F0(void* pArg1);
void* sub_0000000140350370(void* pArg1);
void sub_0000000140350880(Object_140350880* pArg1, void* pArg2);
void sub_0000000140350B20(Object_140350B20* pArg1, void* pArg2);
void* sub_0000000140355080(Object_140355080* pArg1, void* pArg2);
static void* sub_0000000140355120(Object_140355120* pArg1, void* pArg2);
void sub_00000001403564C0(Object_1403564C0* pArg1);
void sub_0000000140356580(Object_140356580* pArg1);
static int sub_0000000140356600(Object_140356600* pArg1);
bool sub_00000001403577E0(void* pArg1, Object_1403577E0* pArg2);
bool sub_00000001403579F0(void* pArg1, unsigned char nArg2);
void sub_0000000140357A90(Object_140357A90_1* pArg1);
static int sub_0000000140357DA0(void* pArg1);
static void* sub_0000000140357E20(void** pArg1, void* pArg2, void* pArg3);
Item_140CB4170* sub_0000000140358050(Owner_140CB4170*);
void sub_0000000140358560(void* pArg1);
static unsigned char sub_00000001403586E0(void* pArg1, unsigned char nArg2);
void sub_0000000140358A40(void* pArg1);
static void sub_0000000140358A70(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
void sub_00000001403598C0(void* pArg1, int nArg2);
void sub_0000000140359F40(void* pArg1, void* pArg2, int nArg3, int nArg4);
float sub_000000014035A190(void* pArg1, unsigned char nArg2);
void* sub_000000014035A260(Object_14035A260_1* pArg1, void* pArg2, void* pArg3);
void sub_000000014035C1C0(Object_14035C1C0* pArg1, void* pArg2, void* pArg3, void* pArg4);
void* sub_000000014035C400(Object_14035C400* pArg1, void* pArg2, void* pArg3);
static void sub_000000014035CB50(Object_14035CB50* pArg1);

// iblis: differs the object is seen here through a placeholder type of this unit
namespace bcDebugArgs {
void Truncate(Object_143777E80*);   // 0x0000000143777E80
}
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
extern int g_0000000141C814A4;
extern Selection_14047D860 g_0000000141D26548;
extern Selection_14047D860 g_0000000141D26570;
extern void** g_0000000141D26558;
extern unsigned long long g_0000000141D26560;
extern void** g_0000000141D26598;
extern unsigned long long g_0000000141D265A0;
inline int GetList(int nMode)
{
    if (nMode == 1)
        return 0;
    return 1;
}
inline const Selection_14047D860& GetSelection(int nMode)
{
    if (nMode == 1)
        return g_0000000141D26548;
    return g_0000000141D26570;
}
inline unsigned long long GetCount(int nList)
{
    return nList == 0 ? g_0000000141D26560 : g_0000000141D265A0;
}
inline void** GetData(int nList)
{
    return nList == 0 ? g_0000000141D26558 : g_0000000141D26598;
}
inline bool IsValid(ItemRef_14047D860 tRef)
{
    return !(GetCount(tRef.nMode) <= tRef.nIndex);
}
inline Item_140CB4170* GetEntry(int nMode, unsigned long long nIndex)
{
    return (Item_140CB4170*)GetData(nMode)[nIndex];
}
inline Item_140CB4170* Find(ItemRef_14047D860 tRef)
{
    Item_140CB4170* pResult = nullptr;
    if (IsValid(tRef))
    {
        if (Item_140CB4170* pEntry = GetEntry(tRef.nMode, tRef.nIndex))
            pResult = pEntry;
    }
    return pResult;
}
inline ItemRef_14047D860 MakeRef(int nMode, const Selection_14047D860& tSelection)
{
    ItemRef_14047D860 tRef = {nMode, tSelection.nIndex};
    return tRef;
}

// 0x0000000140348450
void* sub_0000000140348450(void* pArg1, int nArg2, void* pArg3)
{
    if (nArg2 != 0)
    {
        void* pLocal1;
        switch (nArg2)
        {
        case 1:
            pLocal1 = (void*)"D2Client";
            break;
        case 2:
            pLocal1 = (void*)"D2Launch";
            break;
        default:
            pLocal1 = (void*)"**Unknown**";
        }
        LogWrite((char const*)"Modstate", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 583, (char const*)"--------------\nSwitching to %s\n-------------", pLocal1);
    }
    switch (nArg2)
    {
    case 1:
        sub_0000000140348D30(pArg1, (Object_140348D30_1*)pArg3);
        return pArg1;
    case 2:
        sub_0000000140F4DBE0(pArg1, pArg3);
        return pArg1;
    }
    sub_0000000140355A50((int*)pArg1, nullptr);
    return pArg1;
}

// 0x0000000140348540
void* sub_0000000140348540()
{
    if (strlen((const char*)(&GetGlobalInitParams()->n45)) >= 1)
        return &GetGlobalInitParams()->n45;
    return nullptr;
}

// 0x0000000140348580
void* sub_0000000140348580()
{
    if (strlen((const char*)(&GetGlobalInitParams()->n9EA)) >= 1)
        return &GetGlobalInitParams()->n9EA;
    return nullptr;
}

// 0x00000001403485C0
void* sub_00000001403485C0()
{
    if (strlen((const char*)(&GetGlobalInitParams()->n21)) >= 1)
        return &GetGlobalInitParams()->n21;
    return nullptr;
}

// 0x0000000140348600
int sub_0000000140348600()
{
    return (GetGlobalInitParams()->wFlags65C & 4) != 0 ? 1 : 0;
}

// 0x0000000140348640
void sub_0000000140348640()
{
    GetGlobalInitParams()->wFlags65C |= 8;
}

// 0x00000001403486C0
void sub_00000001403486C0(int nArg1)
{
    if (nArg1 == sub_00000001416CC840())
        return;
    switch (nArg1)
    {
    case 0:
        g_00000001499557E0 = 640;
        g_00000001499557E4 = 480;
        g_0000000149D566EC = 0;
        break;
    case 1:
        g_00000001499557E0 = 800;
        g_00000001499557E4 = 600;
        g_0000000149D566EC = 1;
    }
    g_00000001499557E8 = g_00000001499557E0;
    g_00000001499557EC = g_00000001499557E4 - 40;
    sub_00000001416CC580(nArg1);
    sub_00000001403F2EE0(sub_00000001403F2ED0());
    sub_0000000140412150(1);
    sub_0000000140405880(nArg1);
}

// 0x0000000140348780
int sub_0000000140348780()
{
    Object_140348780 tLocal1;
    if (UISystem::GetRenderingToHD())
    {
        tLocal1.p04 = sub_0000000140FFD0A0();
        tLocal1.n00 = *(int*)((char*)&tLocal1 + 4);
    }
    else
    {
        tLocal1.n00 = g_00000001499557E0;
    }
    return tLocal1.n00;
}

// 0x00000001403487C0
int sub_00000001403487C0()
{
    Object_1403487C0 tLocal1;
    if (UISystem::GetRenderingToHD())
    {
        tLocal1.p04 = sub_0000000140FFD0A0();
        tLocal1.n00 = *(int*)((char*)&tLocal1 + 8);
    }
    else
    {
        tLocal1.n00 = g_00000001499557E4;
    }
    return tLocal1.n00;
}

// 0x0000000140348800
void* sub_0000000140348800()
{
    long long nLocal1;
    if (UISystem::GetRenderingToHD())
    {
        long long nLocal2 = (long long)sub_0000000140FFD0A0();
        nLocal1 = nLocal2;
    }
    else
    {
        Object_140348800 tLocal3;
        tLocal3.n00 = g_00000001499557E0;
        tLocal3.n04 = g_00000001499557E4;
        nLocal1 = *(long long*)&tLocal3;
    }
    return (void*)nLocal1;
}

// 0x0000000140348860
void* sub_0000000140348860()
{
    Object_140348860 tLocal1;
    tLocal1.p00 = sub_0000000140FFD0A0();
    tLocal1.p08 = sub_0000000140348800();
    *(int*)((char*)&tLocal1 + 16) = 0;
    *(int*)((char*)&tLocal1 + 20) = 0;
    if (*(int*)((char*)&tLocal1 + 0) && *(int*)((char*)&tLocal1 + 4) && *(int*)((char*)&tLocal1 + 8) && *(int*)((char*)&tLocal1 + 12))
    {
        if (*(int*)((char*)&tLocal1 + 0) >= *(int*)((char*)&tLocal1 + 4))
        {
            tLocal1.n18 = *(int*)((char*)&tLocal1 + 4) * *(int*)((char*)&tLocal1 + 8) / *(int*)((char*)&tLocal1 + 12);
            tLocal1.n1C = *(int*)((char*)&tLocal1 + 4);
            tLocal1.p10 = (void*)(*(long long*)((char*)&tLocal1 + 24));
        }
        else
        {
            tLocal1.n20 = *(int*)((char*)&tLocal1 + 0);
            tLocal1.n24 = *(int*)((char*)&tLocal1 + 0) * *(int*)((char*)&tLocal1 + 12) / *(int*)((char*)&tLocal1 + 8);
            tLocal1.p10 = (void*)(*(long long*)((char*)&tLocal1 + 32));
        }
    }
    return tLocal1.p10;
}

// 0x0000000140348910
void* sub_0000000140348910(void* pArg1)
{
    void* pLocal1 = sub_0000000140FFD0A0();
    Object_140348910 tLocal2;
    tLocal2.p20 = sub_0000000140348800();
    tLocal2.p10 = sub_0000000140348860();
    void* pLocal3 = sub_0000000140357670((Object_140357670_1*)(&pLocal1), (Object_140357670_2*)(&tLocal2.p10));
    void* pLocal4 = sub_0000000140357790((Object_140357790_1*)(&pLocal3), 2);
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    if (*(int*)((char*)&tLocal2 + 16) && *(int*)((char*)&tLocal2 + 20))
    {
        void* pLocal5 = sub_0000000140357670((Object_140357670_1*)(&pArg1), (Object_140357670_2*)(&pLocal4));
        void* pLocal6 = sub_00000001403575C0((Object_1403575C0_1*)(&pLocal5), (Object_1403575C0_2*)(&tLocal2.p20));
        void* pLocal7 = sub_0000000140357740((Object_140357740_1*)(&pLocal6), (Object_140357740_2*)(&tLocal2.p10));
        *(long long*)((char*)&tLocal2 + 0) = (long long)pLocal7;
    }
    if (UISystem::GetRenderingToHD())
    {
        tLocal2.f08 = (float)(*(int*)((char*)&tLocal2 + 36)) * 2.11111116f;
        tLocal2.f0C = ((float)(*(int*)((char*)&tLocal2 + 32)) - tLocal2.f08) / 2.0f;
        tLocal2.n18 = (int)(tLocal2.f08 + tLocal2.f0C);
        tLocal2.n1C = (int)tLocal2.f0C;
        tLocal2.n28 = ((Object_140348910_1*)sub_0000000140352A80(&tLocal2, &tLocal2.n1C, &tLocal2.n18))->n00;
        tLocal2.n2C = tLocal2.n04;
        *(long long*)((char*)&tLocal2 + 0) = *(long long*)((char*)&tLocal2 + 40);
    }
    return (void*)(*(long long*)((char*)&tLocal2 + 0));
}

// 0x0000000140348A60
void* sub_0000000140348A60(void* pArg1)
{
    Object_140348A60 tLocal1;
    tLocal1.p18 = sub_0000000140FFD0A0();
    tLocal1.p00 = sub_0000000140348800();
    tLocal1.p10 = sub_0000000140348860();
    tLocal1.p20 = sub_0000000140357670((Object_140357670_1*)(&tLocal1.p18), (Object_140357670_2*)(&tLocal1.p10));
    tLocal1.p30 = sub_0000000140357790((Object_140357790_1*)(&tLocal1.p20), 2);
    *(int*)((char*)&tLocal1 + 8) = 0;
    *(int*)((char*)&tLocal1 + 12) = 0;
    if (*(int*)((char*)&tLocal1 + 0) && *(int*)((char*)&tLocal1 + 4))
    {
        tLocal1.p28 = sub_00000001403575C0((Object_1403575C0_1*)(&pArg1), (Object_1403575C0_2*)(&tLocal1.p10));
        tLocal1.p38 = sub_0000000140357740((Object_140357740_1*)(&tLocal1.p28), (Object_140357740_2*)(&tLocal1));
        tLocal1.p40 = sub_00000001403576C0((Object_1403576C0_1*)(&tLocal1.p38), (Object_1403576C0_2*)(&tLocal1.p30));
        tLocal1.p08 = tLocal1.p40;
    }
    return tLocal1.p08;
}

// 0x0000000140348B30
void* sub_0000000140348B30(void* pArg1)
{
    void* pLocal1 = sub_0000000140348800();
    void* pLocal2 = sub_0000000140348860();
    void* pLocal3 = sub_00000001403575C0((Object_1403575C0_1*)(&pArg1), (Object_1403575C0_2*)(&pLocal2));
    void* pLocal4 = sub_0000000140357740((Object_140357740_1*)(&pLocal3), (Object_140357740_2*)(&pLocal1));
    return pLocal4;
}

// 0x0000000140348B90
void* sub_0000000140348B90(int nIndex)
{
    return g_0000000145B96070[nIndex];
}

// 0x0000000140348BD0
static int sub_0000000140348BD0(void* pArg1)
{
    if (!sub_00000001403688D0(pArg1))
        return 0;
    int nLocal1 = UnitGetControlIndex();
    char* pLocal2 = (char*)sub_0000000140367FA0(nLocal1);
    if (!pLocal2[0])
    {
        int nLocal3 = 60;
        Object_140348BD0 tLocal4;
        if (!sub_0000000143705DD0(&tLocal4, &nLocal3))
            ((int(*)(void*, void*, ...))sub_0000000140352920)(&tLocal4, (void*)"%s", "noname");
        sub_0000000140367FD0(nLocal1, &tLocal4);
    }
    return 1;
}

// 0x0000000140348C90
static void sub_0000000140348C90(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (!sub_0000000140404390() && sub_000000014036B460(1))
    {
        sub_00000001403F5A20(nArg1, pArg2, pArg3, pArg4, pArg5);
    }
    if (!sub_00000001403F5BA0() || nArg1 == 6)
    {
        sub_00000001403E7F20(nArg1, pArg2, pArg3, pArg4, pArg5);
    }
}

// 0x0000000140348D30
static void* sub_0000000140348D30(void* pArg1, Object_140348D30_1* pArg2)
{
    Object_140348D30 tLocal1;
    sub_00000001403559D0((Object_1403559D0*)(&tLocal1));
    switch (pArg2->n9CF)
    {
    case 1:
    case 2:
    case 3:
        break;
    default:
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp"
        D2_ASSERT_TEXT(!"Unknown game version", "!\"Unknown game version\"");
        sub_0000000140355A50((int*)pArg1, 0);
        sub_0000000140356B00((Object_140356B00*)(&tLocal1));
        return pArg1;
    }
    sub_0000000140923AC0();
    Object_140348D30_2 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_000000014035EE00(&tLocal1, sub_000000014034B670(pLocal2, (void*)sub_0000000140923AD0));
    sub_0000000140B92B10();
    Object_140348D30_3 tLocal5;
    void* pLocal4 = &tLocal5;
    sub_000000014035EE00(&tLocal1, sub_000000014034B670(pLocal4, (void*)sub_0000000140B92C60));
    if (!sub_0000000140348BD0(pArg2))
    {
        sub_0000000140355A50((int*)pArg1, 0);
        sub_0000000140356B00((Object_140356B00*)(&tLocal1));
        return pArg1;
    }
    sub_00000001416CC420();
    sub_00000001416CC400((void*)sub_0000000140348C90);
    g_0000000149945170 = 2;
    g_0000000149945174 = 1;
    sub_0000000142B780A0((void*)((void(*)(void*))sub_00000001404687D0));
    Object_140348D30_4 tLocal6;
    sub_000000014034BDA0(pArg1, sub_00000001403536A0(&tLocal6, pArg2, sub_0000000140352E60(&tLocal1)));
    sub_0000000140355CF0(&tLocal6);
    sub_0000000140356B00((Object_140356B00*)(&tLocal1));
    return pArg1;
}

// 0x0000000140348EF0
static int sub_0000000140348EF0(int nArg1, void* pArg2)
{
    static Container_140355700 s_t149D2B888({ Element_14034B9C0((const Text8*)"-client", 1), Element_14034B9C0((const Text10*)"-launcher", 2) }, (void*)8, Extra1_140355700(), Extra2_140355700(), Extra3_140355700());
    int nLocal1 = 0;
    int nLocal2 = 1;
    for (; nLocal2 < nArg1; ++nLocal2)
    {
        unsigned char nLocal4;
        void* pLocal3 = sub_0000000140335370(&nLocal4);
        void* pLocal5 = (void*)((long long*)pArg2)[nLocal2];
        Object_140348EF0 tLocal6;
        String_143E5C680(&tLocal6, pLocal5, (unsigned long long)pLocal3);
        Object_140348EF0_1 tLocal7;
        sub_0000000140363420(&s_t149D2B888, &tLocal7, &tLocal6);
        FreeBuffer(*(Buffer*)(&tLocal6));
        Object_140348EF0_2 tLocal8;
        if (sub_00000001403570C0((void**)(&tLocal7), (void**)sub_0000000140362BF0(&s_t149D2B888, &tLocal8)))
        {
            nLocal1 = ((Object_140348EF0_3*)sub_00000001403574F0((Object_1403574F0**)(&tLocal7)))->n28;
        }
    }
    return nLocal1;
}

// 0x0000000140349160
static void sub_0000000140349160()
{
    unsigned char nLocal1 = 0;
    Object_140349160 tLocal2;
    sub_0000000140354060((Object_140354060*)(&tLocal2), 0, (void*)1024, 0);
    Object_140349160_1* pLocal3 = (Object_140349160_1*)GetGlobalInitParams();
    if (((bool(*)(FJSONUtils*, Object_1403558F0_in49160))sub_00000001419C9270)((FJSONUtils*)(&tLocal2), Object_1403558F0_in49160((void*)"modinfo.json")) && sub_0000000140350C00(&tLocal2, (void*)"name", &pLocal3->n676, 0) && sub_0000000140350C00(&tLocal2, (void*)"savepath", &pLocal3->n776, 0))
    {
        nLocal1 = 1;
        char aLocal4[256];
        sub_00000001403520D0(aLocal4, (void*)"mods", &pLocal3->n776);
        sub_00000001419A9240(aLocal4);
    }
    if (!nLocal1)
    {
        LogWrite("ModConfig", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 623, "Mod contained malformed configuration, unloading");
        sub_0000000140906550();
        Object_140349160_2 tLocal5;
        __stosb((unsigned char*)(&tLocal5), 0, 256);
        __stosb((unsigned char*)(&tLocal5.n100), 0, 256);
        *(Object_140349160_3*)(&pLocal3->n676) = *(Object_140349160_3*)(&tLocal5);
        pLocal3->a628[0] = 48;
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal2));
}

// 0x0000000140349330
static void sub_0000000140349330()
{
    D2ClientGlobalsStrc* pLocal1 = GetGlobalInitParams();
    unsigned char nLocal2 = 0;
    if (sub_00000001403624E0(&pLocal1->nDCD, (void*)"ultra"))
        nLocal2 = 4;
    else if (sub_00000001403624E0(&pLocal1->nDCD, (void*)"high"))
        nLocal2 = 3;
    else if (sub_00000001403624E0(&pLocal1->nDCD, (void*)"med"))
        nLocal2 = 2;
    else if (sub_00000001403624E0(&pLocal1->nDCD, (void*)"low"))
        nLocal2 = 1;
    else
        nLocal2 = 0;
    if (sub_00000001403624E0(&pLocal1->nC6A, (void*)"PS5") || sub_00000001403624E0(&pLocal1->nC6A, (void*)"XBSX"))
        nLocal2 = 3;
    else if (sub_00000001403624E0(&pLocal1->nC6A, (void*)"PS4") || sub_00000001403624E0(&pLocal1->nC6A, (void*)"XB1"))
        nLocal2 = 2;
    else if (sub_00000001403624E0(&pLocal1->nC6A, (void*)"Switch"))
        nLocal2 = 1;
    if (Byte(nLocal2) != Byte(0))
        sub_00000001416CCB60(nLocal2);
}

// 0x00000001403494C0
void sub_00000001403494C0()
{
    sub_00000001419983E0(sub_0000000141998340());
    void* pLocal1 = sub_00000001403622E0((void*)1);
    sub_000000014378FC30(pLocal1);
}

// 0x0000000140349500
bool sUserLogin(Object_140349500_2* pArg1)
{
    Object_140349500 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145B96228, 1);
    sub_000000014199A3D0((void*)sub_00000001403494C0);
    void* pLocal2 = Get();
    Object_140349500_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000145B96250, 1);
    while (!sub_00000001419D0650(pLocal2, (unsigned int)(UnitGetControlIndex())))
    {
        sub_00000001419983E0(sub_0000000141998340());
        void* pLocal4 = sub_00000001403622E0((void*)1);
        sub_000000014378FC30(pLocal4);
    }
    sub_000000014033AAB0(&tLocal3);
    if (pArg1->n0C == UnitGetControlIndex())
    {
        Object_140349500_3 tLocal5;
        Object_140349500_3* pLocal6 = &tLocal5;
        Object_140349500_4 tLocal7 = {};
        Object_1419CFA70* pLocal8 = (Object_1419CFA70*)Get();
        void* pLocal9 = sub_000000014034C8A0(pLocal6, tLocal7.n00);
        sub_00000001419CFA70(pLocal8, pLocal9);
        sub_00000001419C57E0();
        int nLocal10 = 0;
        if (sub_00000001419C66D0((void*)"AssetTestMode", &nLocal10))
        {
            int nLocal11 = nLocal10;
            unsigned char* pLocal12 = &GetGlobalInitParams()->nB42;
            unsigned char nLocal13 = *pLocal12;
            *pLocal12 = (unsigned char)(nLocal13 | nLocal11);
        }
        LoadAndApplySettings();
        sub_000000014046E160();
        if (!sub_0000000140336690() && !sub_00000001419C6CA0())
        {
            sub_000000014042C060();
            sub_000000014042C170();
            sub_00000001404511B0();
            sub_0000000142A48950();
        }
        if (sub_0000000140481490())
        {
            Setting_0000000140093760* pLocal14 = sub_0000000140451B30();
            sub_0000000142A47C40(pLocal14, 1);
            void* pLocal15 = sub_0000000140451970();
            sub_0000000142A47C40(pLocal15, 3);
            void* pLocal16 = sub_00000001404526C0();
            sub_0000000142A47C40(pLocal16, 0);
            void* pLocal17 = sub_00000001404527B0();
            sub_0000000142A47C40(pLocal17, 0);
            void* pLocal18 = sub_000000014042DE90();
            sub_0000000142A47C40(pLocal18, 60);
        }
        if (GetGlobalInitParams()->n00)
        {
            void* pLocal19 = sub_000000014042CFB0();
            sub_0000000142A48630(pLocal19, 0);
            GetGlobalInitParams()->n00 = 0;
        }
        sub_0000000140349330();
        Object_140349500_5 tLocal20;
        Object_140349500_5* pLocal21 = &tLocal20;
        Object_140349500_6 tLocal22 = {};
        sub_0000000142A489D0(sub_000000014034C7A0(pLocal21, tLocal22.n00));
        Object_140349500_7 tLocal23;
        Object_140349500_7* pLocal24 = &tLocal23;
        Object_140349500_8 tLocal25 = {};
        sub_0000000142A48A00(sub_000000014034C2E0(pLocal24, tLocal25.n00));
        sub_000000014035EF70((Object_14035EF70*)sub_0000000140349840());
        if (!sub_00000001403AC7B0())
        {
            Load();
            sub_00000001403AC830();
        }
    }
    bool bLocal26 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal26;
}

// 0x0000000140349810
static void* sub_0000000140349810()
{
    return sub_0000000140350240((Object_140350240*)(sub_000000014035E090((D2Record14131BB30Strc*)sub_0000000143E33980())));
}

// 0x0000000140349870
unsigned char sub_0000000140349870(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
        sub_0000000140368E80();
    else
        sub_000000014197AA20(UnitGetControlIndex());
    sub_0000000140368F60();
    return 1;
}

// 0x00000001403498C0
unsigned char sub_00000001403498C0(Object_1403498C0* pArg1)
{
    if (g_0000000149945174 == 0)
    {
        void* pLocal1 = SaveSystem::Get();
        int nLocal2 = pArg1->n0C;
        sub_00000001419D01F0(pLocal1, (unsigned int)nLocal2);
    }
    sub_00000001403AC8C0();
    sub_000000014199DB70();
    sub_0000000140368F60();
    return 1;
}

// 0x0000000140349920
bool sub_0000000140349920(void* pArg1)
{
    sub_000000014199BFF0();
    return true;
}

// 0x0000000140349940
bool sub_0000000140349940(void* pArg1)
{
    sub_000000014199DBA0();
    sub_0000000143C5C5C0();
    return true;
}

// 0x0000000140349960
unsigned char sub_0000000140349960(Object_140349960* pArg1)
{
    LogWrite((char const*)"Platform", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 892, (char const*)"sPlatformNetworkConnected triggered for user index %d", pArg1->n0C);
    if (pArg1->n0C == UnitGetControlIndex() && sub_000000014199DC00(pArg1->n0C))
        sub_000000014199C0A0(pArg1->n0C);
    return 1;
}

// 0x00000001403499E0
bool sub_00000001403499E0(Object_1403499E0* pArg1)
{
    LogWrite("Platform", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 909, "sPlatformNetworkDisconnected triggered for user index %d", pArg1->n0C);
    if (pArg1->n0C == UnitGetControlIndex())
    {
        Object_1403499E0_1* pLocal1 = (Object_1403499E0_1*)sub_000000014197C4D0(pArg1->n0C);
        if (pLocal1 && ((Bits8_1_1*)&pLocal1->n00)->b)
        {
        }
        else
        {
            if (!GameIsSinglePlayer())
            {
                GAME_ShowLoadingMessage(8);
            }
            if (UISystem::InFrontEnd())
            {
                Object_1403499E0_3 tLocal2;
                UISystem::Broadcast(((void*(*)(Object_140355A80*, Object_1403499E0_2, Object_1403499E0_2))sub_0000000140355A80)((Object_140355A80*)(&tLocal2), sub_000000014035B680_Arg((void*)"SystemMessage", (void*)13), sub_000000014035B680_Arg((void*)"PlatformDisconnect", (void*)18)));
                sub_0000000140356B90((Object_140356B90*)(&tLocal2));
            }
            if (sub_000000014197B870())
            {
                sub_000000014197BD80();
            }
        }
    }
    return true;
}

// 0x0000000140349BB0
static void sub_0000000140349BB0()
{
    sub_000000014036ACF0();
    sub_0000000140B99CA0();
}

// 0x0000000140349BD0
void sub_0000000140349BD0()
{
    Object_140349BD0 tLocal1 = {};
    void* pLocal2 = sub_0000000141974FF0();
    void* pLocal3;
    sub_000000014034ED90(pLocal2, &pLocal3, &tLocal1, 1, 1);
    sub_0000000140356950(&pLocal3);
    Object_140349BD0_1 tLocal4 = {};
    void* pLocal5 = sub_0000000141974FF0();
    void* pLocal6;
    sub_000000014034FB10(pLocal5, &pLocal6, &tLocal4, 1, 1);
    sub_0000000140356950(&pLocal6);
    Object_140349BD0_2 tLocal7 = {};
    void* pLocal8 = sub_0000000141974FF0();
    void* pLocal9;
    sub_000000014034F450(pLocal8, &pLocal9, &tLocal7, 1, 1);
    sub_0000000140356950(&pLocal9);
    Object_140349BD0_3 tLocal10 = {};
    void* pLocal11 = sub_0000000141974FF0();
    void* pLocal12;
    sub_000000014034EFD0(pLocal11, &pLocal12, &tLocal10, 1, 1);
    sub_0000000140356950(&pLocal12);
    Object_140349BD0_4 tLocal13 = {};
    void* pLocal14 = sub_0000000141974FF0();
    void* pLocal15;
    sub_000000014034F8D0(pLocal14, &pLocal15, &tLocal13, 1, 1);
    sub_0000000140356950(&pLocal15);
    Object_140349BD0_5 tLocal16 = {};
    void* pLocal17 = sub_0000000141974FF0();
    void* pLocal18;
    sub_000000014034F210(pLocal17, &pLocal18, &tLocal16, 1, 1);
    sub_0000000140356950(&pLocal18);
    Object_140349BD0_6 tLocal19 = {};
    void* pLocal20 = sub_0000000141974FF0();
    void* pLocal21;
    sub_000000014034FD50(pLocal20, &pLocal21, &tLocal19, 1, 1);
    sub_0000000140356950(&pLocal21);
    Object_140349BD0_7 tLocal22 = {};
    void* pLocal23 = sub_0000000141974FF0();
    void* pLocal24;
    sub_000000014034EB50((Object_14034EB50*)pLocal23, &pLocal24, &tLocal22, 1, 1);
    sub_0000000140356950(&pLocal24);
    Object_140349BD0_8 tLocal25 = {};
    void* pLocal26 = sub_0000000141974FF0();
    void* pLocal27;
    sub_000000014034F690(pLocal26, &pLocal27, &tLocal25, 1, 1);
    sub_0000000140356950(&pLocal27);
}

// 0x0000000140349E90
static int sub_0000000140349E90(Object_140349E90* pArg1)
{
    if (!pArg1->nF7)
    {
        LogWrite((char const*)"D2Win", 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 1011, (char const*)"-direct is required with the use of -buildbins.");
        return 1;
    }
    sub_00000001437D7620(1);
    LogWrite((char const*)"D2Win", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 1018, (char const*)"Generating .bins...");
    pArg1->n640 = 1;
    pArg1->nB65 = 1;
    sub_0000000140F444C0();
    sub_0000000140923D30();
    sub_00000001404211E0();
    DataTablesInitAll(0);
    sub_000000014095EEC0();
    sub_0000000140923E00(0);
    sub_0000000140F44AC0();
    LogWrite((char const*)"D2Win", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x41E, (char const*)".bins generation complete");
    return 0;
}

// 0x0000000140349F90
int sub_0000000140349F90(int nArg1, void* pArg2, Object_140349F90_1* pArg3)
{
    sub_00000001419A9300((void*)"Diablo II Resurrected");
    g_0000000149D2B808 = (void*)sub_000000014378F9F0();
    sub_00000001403425F0();
    Object_140349F90 tLocal1;
    sub_0000000140338940(&tLocal1, (void*)sub_00000001403426A0);
    sub_0000000141969830(!bcIsStrNullOrEmpty((char*)(&pArg3->n628)) ? true : false);
    if (!sub_0000000140906290((Object_140906290*)pArg3))
    {
        sub_0000000141969E50((void*)"Quitting program because we could not find .mpqs.\n");
        int nLocal2 = 1;
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal2;
    }
    sub_0000000141969850(c_str(sub_0000000140906570()), (((Object_140349F90_2*)GetGlobalInitParams())->nF7 || sub_0000000140906520()) && !sub_0000000140362490((void*)"91923", c_str(sub_0000000140906570())) ? true : false);
    if (pArg3->nB63)
    {
        int nLocal3 = sub_0000000140349E90((Object_140349E90*)pArg3);
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal3;
    }
    if (sub_0000000140906520())
    {
        sub_0000000140349160();
    }
    int nLocal4 = 1;
    if (!sub_00000001416CC2E0(nLocal4))
    {
        int nLocal5 = 1;
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal5;
    }
    sub_00000001403E7CD0((Object_1403E7CD0*)g_0000000149945180, 7, 0);
    Object_140349F90_3 tLocal7 = {};
    unsigned short nLocal6;
    sub_00000001403524C0(&nLocal6, &tLocal7);
    sub_000000014199BF60();
    Object_140349F90_4 tLocal8;
    sub_0000000140338940(&tLocal8, (void*)sub_000000014199DBE0);
    sub_000000014199BFC0();
    Object_140349F90_5 tLocal10 = {};
    unsigned short nLocal9;
    sub_0000000140355120((Object_140355120*)(&nLocal9), &tLocal10);
    if (!((int(*)(int))sub_00000001416CC1D0)(!pArg3->nFD))
    {
        LogWrite("D2Win", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x473, "Fatal failure during initialization.");
        int nLocal11 = 1;
        sub_0000000140356600((Object_140356600*)(&nLocal9));
        sub_000000014033A630((Object_14033A630*)(&tLocal8));
        sub_0000000140356700(&nLocal6);
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal11;
    }
    sub_00000001403F66D0();
    unsigned char nLocal12 = 0;
    Object_140349F90_6 tLocal13;
    void* pLocal14;
    sub_00000001403523C0(&tLocal13, sub_00000001403535D0(&pLocal14, &nLocal12));
    if (pArg3->n02)
    {
        sub_00000001416CC9F0(1);
    }
    if (!sub_00000001416CC370())
    {
        int nLocal15 = 1;
        sub_00000001403565C0(&tLocal13);
        sub_0000000140356600((Object_140356600*)(&nLocal9));
        sub_000000014033A630((Object_14033A630*)(&tLocal8));
        sub_0000000140356700(&nLocal6);
        sub_000000014033A630((Object_14033A630*)(&tLocal1));
        return nLocal15;
    }
    sub_00000001403B1C60();
    sub_00000001403B8650();
    if (pArg3->n03)
    {
        sub_00000001416CCA70();
    }
    if (pArg3->n04)
    {
        sub_00000001416CCAE0(pArg3->n04);
    }
    sub_0000000140349BD0();
    if (!pArg3->nF6)
    {
        sub_000000014155CCB0(pArg3->nFE != E8() ? true : false);
        int nLocal16 = sub_000000014155CF40();
        if (nLocal16 == 3 || nLocal16 == 4)
        {
            LogWrite("D2Sound", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x4A4, "Audio device failed to initialize, please check system audio settings and drivers.");
            sub_00000001436E8C80(sub_00000001416CC800(), 0, 1, (void*)"Audio device failed to initialize, please check system audio settings and drivers.", (void*)"Warning");
        }
        else
        {
            nLocal12 = 1;
        }
    }
    else
    {
        sub_000000014155CE10();
    }
    sub_0000000140923D30();
    sub_00000001404210C0(((Object_140349F90_2*)GetGlobalInitParams())->nFE);
    Object_140349F90_7 tLocal18 = {};
    unsigned short nLocal17;
    sub_0000000140352400(&nLocal17, &tLocal18);
    sub_00000001419A96B0(sub_0000000140F4C340(sub_0000000140F4C250()));
    sub_0000000140F444C0();
    sub_00000001416D0BD0();
    sub_0000000141590A60();
    sub_00000001403486C0(1);
    sub_00000001416CCB20(pArg3->n08);
    sub_00000001416CCB90(pArg3->nB49);
    sub_00000001408F6EB0(sub_00000001408F6DE0());
    sub_0000000143C5C130();
    Object_140349F90_8 tLocal19 = {};
    Object_140349F90_9 tLocal20;
    sub_000000014034C490(&tLocal20, tLocal19.n00);
    sub_0000000143C63000(&tLocal20);
    sub_00000001403568F0(&tLocal20);
    sub_0000000143C62290((void*)"Client.Aurora.GameUtil.Filter", &pArg3->nFF);
    sub_0000000143C62290((void*)"Client.Locale", sub_0000000140F4C340(sub_0000000140F4C250()));
    Object_140349F90_10 tLocal21 = {};
    Object_140349F90_11 tLocal22;
    sub_000000014034BFD0((Object_14034BFD0*)(&tLocal22), tLocal21.n00);
    sub_0000000143C5C8E0(&tLocal22);
    ((sub_0000000140064930_Slot*)(&tLocal22))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
    DataTablesInitAll(0);
    sub_000000014102D010(sub_000000014102CF90());
    sub_0000000143E313D0(0);
    sub_0000000143E312C0();
    int nLocal23 = sub_0000000140348EF0(nArg1, pArg2);
    if (!nLocal23)
    {
        nLocal23 = 2;
    }
    sub_00000001403C4C60();
    sub_00000001436F0FF0(OsGetMainWindow(), 36, 0, 0, 0, 0);
    sub_00000001436F0FF0(OsGetMainWindow(), 39, 0, 0, 0, 0);
    sub_0000000140349BB0();
    sub_00000001403A9750(sub_00000001403A96D0());
    sub_000000014035CB50((Object_14035CB50*)(&nLocal9));
    int nLocal25;
    void* pLocal24 = &nLocal25;
    EventSystemRun(sub_0000000140348450(pLocal24, nLocal23, pArg3));
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x51B, "Shutting down...");
    sub_00000001403A9760((Object_1403A9760*)sub_00000001403A96D0());
    sub_000000014102D080((Object_14102D080*)sub_000000014102CF90());
    sub_000000014035EF40((Object_14035EF40*)sub_000000014034A940());
    sub_0000000143E32EC0();
    sub_00000001436F0FF0(OsGetMainWindow(), 40, 0, 0, 0, 0);
    sub_00000001436F0FF0(OsGetMainWindow(), 38, 0, 0, 0, 0);
    sub_000000014159A3F0();
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x52F, "Shutting down backend services...");
    sub_0000000143C5C160();
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x532, "Shutting down command system...");
    sub_00000001408F6F20(sub_00000001408F6DE0());
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x535, "Flushing down job system...");
    sub_00000001419753B0((Object_1419753B0*)sub_0000000141974FF0());
    sub_0000000141985790((Object_141985790*)sub_00000001419855E0());
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x539, "Shutting down save system...");
    sub_00000001419CFAF0((Object_1419CFAF0*)Get());
    sub_0000000140923E00(0);
    sub_0000000143E93ED0();
    sub_0000000143EA7890();
    sub_000000014046D550();
    LogWrite("Main", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp", 0x543, "DONE");
    int nLocal26 = 0;
    sub_0000000140356640(&nLocal17);
    sub_00000001403565C0(&tLocal13);
    sub_0000000140356600((Object_140356600*)(&nLocal9));
    sub_000000014033A630((Object_14033A630*)(&tLocal8));
    sub_0000000140356700(&nLocal6);
    sub_000000014033A630((Object_14033A630*)(&tLocal1));
    return nLocal26;
}

// 0x000000014034A990
int sub_000000014034A990()
{
    return 0;
}

// 0x000000014034AA10
void* sub_000000014034AA10(unsigned long long nArg1)
{
    void* pLocal1 = (void*)8;
    return (void*)(nArg1 + (8 - nArg1 % 8) % 8);
}

// 0x000000014034AA70
bool sub_000000014034AA70(void* pArg1)
{
    return false;
}

// 0x000000014034B540
void* sub_000000014034B540(void** pArg1, void* pArg2)
{
    *pArg1 = nullptr;
    return pArg1;
}

// 0x000000014034B5E0
void* sub_000000014034B5E0(void** pArg1, void* pArg2)
{
    *pArg1 = sub_0000000140338850(pArg2);
    return pArg1;
}

// 0x000000014034B620
void* sub_000000014034B620(void* pArg1, void* pArg2)
{
    sub_0000000140354D90(pArg1);
    sub_000000014034DD50(pArg1, sub_0000000140338850(pArg2));
    return pArg1;
}

// 0x000000014034B710
void* sub_000000014034B710(void* pArg1, void* pArg2)
{
    sub_0000000140352110(pArg2);
    return pArg1;
}

// 0x000000014034B9C0
void* sub_000000014034B9C0(Object_14034B9C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    int nLocal3;
    void* pLocal2 = sub_0000000140335370(&nLocal3);
    void* pLocal4 = sub_0000000140352C50(pArg2);
    String_143E5C680(pLocal1, pLocal4, (unsigned long long)pLocal2);
    pArg1->n28 = ((Object_14034B9C0_1*)sub_0000000140352CD0(pArg3))->n00;
    return pArg1;
}

// 0x000000014034BAE0
void* sub_000000014034BAE0(Object_14034BAE0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403556A0(pLocal1, sub_0000000140352C70(pArg3));
    return pArg1;
}

// 0x000000014034BBC0
void* sub_000000014034BBC0(void** pArg1, void* pArg2)
{
    *pArg1 = *(void**)sub_0000000140352170(pArg2);
    return pArg1;
}

// 0x000000014034BC00
void* sub_000000014034BC00(void* pArg1, void* pArg2)
{
    return pArg1;
}

// 0x000000014034BCB0
void* sub_000000014034BCB0(Object_14034BCB0* pArg1, void* pArg2)
{
    *pArg1 = *(Object_14034BCB0*)sub_00000001403521A0(pArg2);
    return pArg1;
}

// 0x000000014034BDA0
static void* sub_000000014034BDA0(void* pArg1, void* pArg2)
{
    Object_14034BDA0 tLocal1;
    Object_14034BDA0* pLocal2 = &tLocal1;
    sub_00000001403E7460((Object_1403E7460*)pArg1, sub_000000014034BF00(pLocal2, sub_0000000140352C90(pArg2)));
    return pArg1;
}

// 0x000000014034BFD0
static void* sub_000000014034BFD0(Object_14034BFD0* pArg1, unsigned char nArg2)
{
    sub_0000000140355020(&pArg1->n00);
    if (!sub_000000014034AAB0(&nArg2))
    {
        sub_000000014034CBD0(&pArg1->n00, sub_0000000140352DF0(&nArg2));
    }
    return pArg1;
}

// 0x000000014034C9D0
void* sub_000000014034C9D0(Object_14034C9D0* pArg1, void* pArg2)
{
    *pArg1 = *(Object_14034C9D0*)sub_0000000140352330(pArg2);
    return pArg1;
}

// 0x000000014034CA90
void* sub_000000014034CA90(Object_14034CA90_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_14034CA90*)pArg1 = *(Object_14034CA90*)sub_0000000140352CC0(pArg2);
    pArg1->n18 = ((Object_14034CA90_2*)sub_0000000140352CE0(pArg3))->n00;
    return pArg1;
}

// 0x000000014034CBD0
static void sub_000000014034CBD0(void* pArg1, void* pArg2)
{
    sub_000000014035C6E0(pArg1);
    sub_000000014034E130(pArg1, sub_0000000140352220(pArg2));
}

// 0x000000014034CF20
bool sub_000000014034CF20(void* pArg1, void* pArg2)
{
    return !sub_0000000140362550((sub_0000000140362550_Pair const*)pArg1, (sub_0000000140362550_Pair const*)pArg2);
}

// 0x000000014034CF70
bool sub_000000014034CF70(void* pArg1, void* pArg2)
{
    return (unsigned long long)sub_00000001403621F0(pArg1) != (unsigned long long)sub_00000001403621F0(pArg2);
}

// 0x000000014034CFD0
bool sub_000000014034CFD0(void* pArg1, void* pArg2)
{
    return false;
}

// 0x000000014034CFE0
long long sub_000000014034CFE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001403621F0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001403621F0(pArg2)) / 40;
}

// 0x000000014034D040
void* sub_000000014034D040(Object_14034D040* pArg1, void* pArg2)
{
    if (pArg1->n08 > 0 && !(char)((unsigned char*)pArg1->p00)[0])
    {
        sub_000000014034D690((Object_14034D690*)pArg1, pArg2);
        bcDebugArgs::Truncate((Object_143777E80*)pArg1);
    }
    return pArg1->p00;
}

// 0x000000014034D170
void* sub_000000014034D170(Object_14034D170* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_000000014034D700(pArg1, pArg2);
        sub_00000001403350B0(pArg1, pArg3);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}

// 0x000000014034D200
void sub_000000014034D200(D2DetailedAssertSite* pArg1, void* pArg2, void* pArg3)
{
    Object_14034D200 tLocal1;
    Object_14034D200_1 tLocal2;
    void* pLocal3 = sub_0000000140335480((Object_140335480*)(&tLocal2), &tLocal1, (void*)0x1000, pArg1->p10);
    void* pLocal4 = sub_000000014034D170((Object_14034D170*)pLocal3, pArg2, pArg3);
    _bcCallHandleError(pArg1, (D2AssertArgsStrc const*)(&pLocal4));
}

// 0x000000014034D690
void sub_000000014034D690(Object_14034D690* pArg1, void* pArg2)
{
    sub_0000000143777CD0(pArg1);
    sub_0000000143777530((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), pArg2);
    sub_0000000143777E20(pArg1);
}

// 0x000000014034D850
void sub_000000014034D850(Object_14034D850* pArg1, void** pArg2)
{
    sub_0000000143777CD0(pArg1);
    sub_0000000143777530((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    sub_0000000143777E20(pArg1);
}

// 0x000000014034D8D0
void sub_000000014034D8D0(Object_14034D8D0* pArg1, void* pArg2)
{
    sub_000000014035C5D0((Object_14035C5D0*)pArg1);
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = operator new(16, pLocal1);
    void* pLocal3 = sub_00000001403521A0(pArg2);
    pArg1->p08 = sub_000000014034BC40(pLocal2, pLocal3);
}

// 0x000000014034DD50
void* sub_000000014034DD50(void* pArg1, void* pArg2)
{
#line 978 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_000000014035E3A0(pArg1), "Impl() == nullptr");
    Object_14034DD50 tLocal1;
    Object_14034DD50_1 tLocal2;
    tLocal1 = *(Object_14034DD50*)sub_0000000140350270(&tLocal2);
    void* pLocal3 = sub_000000014035BD20(pArg1, tLocal1.p00, tLocal1.p08, tLocal1.n10);
    Object_14034DD50_2 tLocal4;
    Object_14034DD50_3 tLocal5;
    sub_0000000140352580(&tLocal5, sub_0000000140353CD0(&tLocal4, pArg1));
    ((void*(*)(void*, void*))sub_000000014034DEB0)(pLocal3, sub_0000000140338850(pArg2));
    sub_000000014035CBF0(&tLocal5);
    void* pLocal6 = sub_000000014035F030(pArg1);
    sub_00000001403567C0(&tLocal5);
    return pLocal6;
}

// 0x000000014034DEB0
void sub_000000014034DEB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(16, pArg1);
    void* pLocal2 = sub_0000000140338850(pArg2);
    sub_000000014034B570(pLocal1, pLocal2);
}

// 0x000000014034E070
void sub_000000014034E070(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(40, pArg1);
    void* pLocal2 = sub_00000001403521E0(pArg2);
    sub_000000014034BE00(pLocal1, pLocal2);
}

// 0x000000014034E0D0
void sub_000000014034E0D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(8, pArg1);
    void* pLocal2 = sub_0000000140352220(pArg2);
    sub_000000014034BF30(pLocal1, pLocal2);
}

// 0x000000014034EB50
static void* sub_000000014034EB50(Object_14034EB50* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014033AD00(&pArg1->n00), "!m_shutdown", "Cannot enqueue a job before initializing the job system or while shutting down!");
#line 267 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\Jobs.h"
    D2_ASSERT_ARGS(sub_0000000140356FE0(sub_0000000140357720(nArg5, 2)) || nArg4 == 0, "!(flags & JobMask::FileOperation) || pri == JobPriority::Normal", "\"FileOperation jobs may never be higher priority than normal or they may starve other critical work!\\n\" \"Ensure that all calls to EnqueueJob in code do not violate this rule!\"", sub_000000014034D470, "FileOperation jobs may never be higher priority than normal or they may starve other critical work!\nEnsure that all calls to EnqueueJob in code do not violate this rule!");
    if (sub_0000000140357710(sub_0000000140357720(nArg5, 2)))
        nArg4 = 0;
    void* pLocal1 = sub_0000000141974F10((void*)72, (void*)8);
    void* pLocal2 = operator new(72, pLocal1);
    void* pLocal3;
    sub_0000000140355620((void**)(&pLocal3), sub_0000000140354380(pLocal2, &pArg1->n1A8));
    ((Object_14034EB50_1*)sub_0000000140357520(&pLocal3))->n2B = nArg5;
    unsigned char nLocal4;
    void* pLocal5 = sub_00000001403538B0(&nLocal4, sub_00000001403526D0(pArg3));
    sub_000000014034CC20(&((Object_14034EB50_2*)sub_0000000140357520(&pLocal3))->n08, pLocal5);
    void* pLocal6 = sub_0000000140357540(&pArg1->n1A0);
    void* pLocal7 = sub_0000000140363580(&pLocal3);
    sub_0000000141975770(pLocal6, pLocal7, nArg4);
    sub_00000001403555E0((void**)pArg2, &pLocal3);
    sub_0000000140356950(&pLocal3);
    return pArg2;
}

// 0x000000014034FF90
void* sub_000000014034FF90(Object_14035E5A0* pArg1, void* pArg2, Object_14035E5E0* pArg3)
{
#line 1255 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
#line 1256 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0(pArg3), "name.IsString()");
    void* pLocal1;
    sub_000000014035E670(pArg1, &pLocal1);
    Object_14034FF90 tLocal2;
    void* pLocal3;
    void* pLocal4;
    for (; sub_0000000140357070(&pLocal1, *(void**)sub_00000001403541B0((void**)(pLocal4 = &pLocal3), (void**)View_14035E6F0(pArg1, &tLocal2))); sub_0000000140357610((Object_140357610**)(&pLocal1)))
    {
        if (sub_0000000140350D70(pArg3, (Object_14035E5E0*)(sub_00000001403574D0(&pLocal1))))
            break;
    }
    sub_0000000140354210(pArg2, &pLocal1);
    return pArg2;
}

// 0x00000001403500F0
void* sub_00000001403500F0(Object_1403500F0* pArg1)
{
    return sub_000000014035D2E0((Object_14035CC50*)(&pArg1->n2AA0));
}

// 0x0000000140350120
void* sub_0000000140350120(Object_140350120* pArg1)
{
    return sub_000000014035D420((Object_14035D420*)(&pArg1->n27E0));
}

// 0x0000000140350150
void* sub_0000000140350150(Object_140350150* pArg1)
{
    return sub_000000014035D560((Object_14035D560*)(&pArg1->n3240));
}

// 0x0000000140350180
void* sub_0000000140350180(Object_140350180* pArg1)
{
    return sub_000000014035D6A0(&pArg1->n2FD0);
}

// 0x00000001403501B0
void* sub_00000001403501B0(Object_1403501B0* pArg1)
{
    return sub_000000014035D7E0(&pArg1->n2D10);
}

// 0x00000001403501E0
void* sub_00000001403501E0(Object_1403501E0* pArg1)
{
    return sub_000000014035D920((Object_14035CD90*)(&pArg1->n208));
}

// 0x0000000140350210
void* sub_0000000140350210(Object_140350210* pArg1)
{
    return sub_000000014035DA60((Object_14035DA60*)(&pArg1->n2D0));
}

// 0x0000000140350240
void* sub_0000000140350240(Object_140350240* pArg1)
{
    return sub_000000014035DBA0((Object_14035CE10*)(&pArg1->n420));
}

// 0x0000000140350270
void* sub_0000000140350270(void* pArg1)
{
    Object_140350270 tLocal1;
    tLocal1.p00 = (void*)16;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_140350270_1*)pArg1 = *(Object_140350270_1*)(&tLocal1);
    return pArg1;
}

// 0x00000001403502F0
void* sub_00000001403502F0(void* pArg1)
{
    Object_1403502F0 tLocal1;
    tLocal1.p00 = (void*)40;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_1403502F0_1*)pArg1 = *(Object_1403502F0_1*)(&tLocal1);
    return pArg1;
}

// 0x0000000140350370
void* sub_0000000140350370(void* pArg1)
{
    Object_140350370 tLocal1;
    tLocal1.p00 = (void*)8;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_140350370_1*)pArg1 = *(Object_140350370_1*)(&tLocal1);
    return pArg1;
}

// 0x0000000140350670
void sub_0000000140350670(void* pArg1, void* pArg2)
{
#line 935 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_000000014035E3A0(pArg1), "Impl() == nullptr");
    Object_140350670* pLocal1 = (Object_140350670*)sub_000000014035E3A0(pArg2);
    if (!pLocal1)
    {
        sub_000000014035F030(pArg1);
        return;
    }
    Object_140350670_1 tLocal2;
    pLocal1->Slot2(&tLocal2);
    if (tLocal2.n10 && (tLocal2.p00 <= (void*)40 && tLocal2.p08 <= (void*)8 || !sub_000000014035E500(pArg2)))
    {
        void* pLocal3 = sub_000000014035BD20(pArg1, tLocal2.p00, tLocal2.p08, 1);
        pLocal1->Slot3(pLocal3);
        sub_000000014035C780(pArg2);
    }
    else
    {
#line 950 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
        D2_ASSERT_TEXT(sub_000000014035E500(pArg2), "x.IsDynamic()");
        sub_000000014035F340(pArg1, sub_000000014035E3A0(pArg2));
        sub_000000014035F340(pArg2, nullptr);
    }
    sub_000000014035F030(pArg1);
}

// 0x0000000140350880
void sub_0000000140350880(Object_140350880* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(8, pArg2);
    void* pLocal2 = sub_0000000140352740(sub_000000014035D280(&pArg1->n08));
    sub_000000014034BF30(pLocal1, pLocal2);
}

// 0x0000000140350AB0
void sub_0000000140350AB0(Object_140350AB0* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(16, pArg2);
    void* pLocal2 = sub_0000000140338BD0(sub_000000014035D260(&pArg1->n08));
    sub_000000014034BB50(pLocal1, pLocal2);
}

// 0x0000000140350B20
void sub_0000000140350B20(Object_140350B20* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(40, pArg2);
    void* pLocal2 = sub_0000000140352700(sub_000000014035D270(&pArg1->n08));
    sub_000000014034BE00(pLocal1, pLocal2);
}

// 0x0000000140350C00
bool sub_0000000140350C00(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    return sub_0000000140350C50(pArg1, pArg2, (unsigned char*)pArg3, (void*)256, nArg4);
}

// 0x0000000140350C50
bool sub_0000000140350C50(void* pArg1, void* pArg2, unsigned char* pArg3, void* pArg4, int nArg5)
{
    void* pLocal1;
    FindMember_14035CEF0(pArg1, &pLocal1, pArg2);
    Object_140350C50 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        int nLocal3;
        return (nLocal3 = bcSNPrintf((char*)pArg3, (unsigned long long)pArg4, (char const*)"%s", sub_000000014035E1B0((Object_14035E1B0*)(&((Object_140350C50_1*)sub_00000001403574B0(&pLocal1))->n10)))) != 0;
    }
    if (nArg5 == 0)
        pArg3[0] = 0;
    return false;
}

// 0x0000000140350D70
bool sub_0000000140350D70(Object_14035E5E0* pArg1, Object_14035E5E0* pArg2)
{
#line 2092 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0(pArg1), "IsString()");
#line 2093 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0(pArg2), "rhs.IsString()");
    unsigned int nLocal1 = sub_000000014035E250(pArg1);
    int nLocal2 = sub_000000014035E250(pArg2);
    if (nLocal1 != nLocal2)
        return false;
    void* pLocal3 = sub_000000014035E1B0((Object_14035E1B0*)pArg1);
    void* pLocal4 = sub_000000014035E1B0((Object_14035E1B0*)pArg2);
    if (pLocal3 == pLocal4)
        return true;
    return !memcmp(pLocal3, pLocal4, nLocal1);
}

// 0x0000000140350EF0
void sub_0000000140350EF0(int** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x0000000140350F30
void sub_0000000140350F30(Object_140350F30* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(56, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 56);
        sub_00000001403544A0((Object_1403544A0*)pLocal1);
    }
}

// 0x0000000140350FB0
void sub_0000000140350FB0(Object_140350FB0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(64, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 64);
        sub_0000000140354540((Object_140354540*)pLocal1);
    }
}

// 0x0000000140351030
void sub_0000000140351030(Object_140351030* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(72, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 72);
        sub_00000001403545E0((Object_1403545E0*)pLocal1);
    }
}

// 0x00000001403511B0
void sub_00000001403511B0(Object_1403511B0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(0x88, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x88);
        sub_00000001403547C0((Object_1403547C0*)pLocal1);
    }
}

// 0x0000000140351230
void sub_0000000140351230(Object_140351230* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(0x90, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x90);
        sub_0000000140354860((Object_140354860*)pLocal1);
    }
}

// 0x00000001403512B0
void sub_00000001403512B0(Object_1403512B0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(48, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 48);
        sub_0000000140354960((Object_140354960*)pLocal1);
    }
}

// 0x0000000140351330
void sub_0000000140351330(Object_140351330* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_0000000140352BC0(pArg2, pArg3);
    if (pLocal1 > (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL) || !(pArg1->n10 >> 63 & 1))
    {
        void* pLocal2 = sub_0000000140361FF0(pArg1, pLocal1);
        sub_00000001403616B0((Array_140360130*)pArg1, (Element_140360130*)pLocal2);
        ((Bits64_0_63*)&pArg1->n10)->b = (long long)pLocal1;
    }
    unsigned char nLocal3;
    sub_00000001403518B0(pArg2, pArg3, (Object_1403518B0*)pArg1->p00, nLocal3);
    pArg1->p08 = pLocal1;
}

// 0x0000000140351460
void sub_0000000140351460(Object_140351460* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014035AA00(pArg1, 0);
    }
}

// 0x00000001403514C0
void sub_00000001403514C0(Object_1403514C0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014035AA50(pArg1, 0);
    }
}

// 0x0000000140351520
void sub_0000000140351520(Object_140351520* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014035AAA0(pArg1, 0);
    }
}

// 0x0000000140351640
void sub_0000000140351640(Object_140351640* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014035AB90(pArg1, 0);
    }
}

// 0x00000001403516A0
void sub_00000001403516A0(Object_1403516A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014035ABE0(pArg1, 0);
    }
}

// 0x0000000140351700
void sub_0000000140351700(Object_140351700* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014035AC30(pArg1, 0);
    }
}

// 0x0000000140351760
void sub_0000000140351760(Object_140351760* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014035B590(pArg1, 0);
    }
}

// 0x00000001403517C0
void* sub_00000001403517C0(void* pArg1, unsigned char nArg2)
{
    return sub_000000014035B590(pArg1, 0);
}

// 0x00000001403517F0
void* sub_00000001403517F0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    return (void*)((long long)pArg2 - (long long)pArg1 >> 2);
}

// 0x0000000140351820
void sub_0000000140351820(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_000000014034CFE0(&pArg2, &pArg1);
}

// 0x0000000140351850
void sub_0000000140351850(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(40, pArg1);
    void* pLocal2 = sub_0000000140352CB0(pArg2);
    sub_0000000140355410((Object_140355410*)pLocal1, (Object_140355410_1*)pLocal2);
}

// 0x00000001403518B0
void* sub_00000001403518B0(void* pArg1, void* pArg2, Object_1403518B0* pArg3, unsigned char nArg4)
{
    for (; sub_000000014034CF70(&pArg1, &pArg2); pArg3 = pArg3 + 1, sub_0000000140357640((Object_140357640**)(&pArg1)))
    {
        void* pLocal1 = operator new(40, sub_0000000140352030(pArg3));
        void* pLocal2 = sub_00000001403575A0(&pArg1);
        sub_0000000140355410(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000140351970
void* sub_0000000140351970(Object_140351970_1* pArg1, void* pArg2, Object_140351970* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351970*)(&pArg3->n90), pArg1 = (Object_140351970_1*)(&pArg1->n90))
    {
        void* pLocal1 = operator new(56, sub_0000000140351FA0(pArg3));
        void* pLocal2 = sub_0000000140352D70(pArg1);
        sub_0000000140354440((Object_140354440_1*)pLocal1, (Object_140354440*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140351A20
void* sub_0000000140351A20(Object_140351A20_1* pArg1, void* pArg2, Object_140351A20* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351A20*)(&pArg3->n40), pArg1 = (Object_140351A20_1*)(&pArg1->n40))
    {
        void* pLocal1 = operator new(64, sub_0000000140351FB0(pArg3));
        void* pLocal2 = sub_0000000140352D80(pArg1);
        sub_00000001403544E0((Object_1403544E0_1*)pLocal1, (Object_1403544E0*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140351AD0
void* sub_0000000140351AD0(Object_140351AD0_1* pArg1, void* pArg2, Object_140351AD0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351AD0*)(&pArg3->n90), pArg1 = (Object_140351AD0_1*)(&pArg1->n90))
    {
        void* pLocal1 = operator new(0x48, sub_0000000140351FC0(pArg3));
        void* pLocal2 = sub_0000000140352D90(pArg1);
        sub_0000000140354580((Object_140354580_1*)pLocal1, (Object_140354580*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140351CE0
void* sub_0000000140351CE0(Object_140351CE0_1* pArg1, Object_140351CE0_1* pArg2, Object_140351CE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(136, sub_0000000140351FF0(pArg3));
        void* pLocal2 = sub_0000000140352DC0(pArg1);
        sub_0000000140354760((Object_140354760_1*)pLocal1, (Object_140354760*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140351D90
void* sub_0000000140351D90(Object_140351D90_1* pArg1, void* pArg2, Object_140351D90* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351D90*)(&pArg3->n90), pArg1 = (Object_140351D90_1*)(&pArg1->n90))
    {
        void* pLocal1 = operator new(144, sub_0000000140352000(pArg3));
        void* pLocal2 = sub_0000000140352DD0(pArg1);
        sub_0000000140354800((Object_140354800_1*)pLocal1, (Object_140354800*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140351E40
void* sub_0000000140351E40(Object_140351E40_1* pArg1, void* pArg2, Object_140351E40* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351E40*)(&pArg3->n30), pArg1 = (Object_140351E40_1*)(&pArg1->n30))
    {
        void* pLocal1 = operator new(48, sub_0000000140352010(pArg3));
        void* pLocal2 = sub_0000000140352DE0(pArg1);
        sub_00000001403548A0((Object_1403548A0_1*)pLocal1, (Object_1403548A0*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140351EF0
void* sub_0000000140351EF0(Object_140351EF0_1* pArg1, void* pArg2, Object_140351EF0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140351EF0*)(&pArg3->n28), pArg1 = (Object_140351EF0_1*)(&pArg1->n28))
    {
        void* pLocal1 = operator new(40, sub_0000000140352030(pArg3));
        void* pLocal2 = sub_0000000140352E40(pArg1);
        sub_0000000140355410(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000140352040
void sub_0000000140352040(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140350EF0((int**)pArg1, pArg2, nLocal1);
}

// 0x0000000140352080
void sub_0000000140352080(short* pArg1, short* pArg2)
{
    *pArg1 = *pArg2;
}

// 0x00000001403520B0
void sub_00000001403520B0(unsigned char* pArg1, unsigned char* pArg2)
{
    *pArg1 = *pArg2;
}

// 0x00000001403520D0
void* sub_00000001403520D0(void* pArg1, void* pArg2, void* pArg3)
{
    return PathJoin(pArg1, (void*)0x100, pArg2, pArg3);
}

// 0x0000000140352640
void* sub_0000000140352640(void** pArg1, void** pArg2)
{
    void** pLocal1 = *pArg1 < *pArg2 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x0000000140352920
int sub_0000000140352920(char (&szTo)[0x3D], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSNPrintf(szTo, 0x3D, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x0000000140352990
void* sub_0000000140352990(unsigned char* pArg1, unsigned char* pArg2)
{
    unsigned char* pLocal1 = pArg1;
    unsigned char* pLocal2 = pArg2;
    void* pLocal3 = (void*)127;
    void* pLocal4 = sub_0000000140362290(pLocal2);
    unsigned long long nLocal5 = *(unsigned long long*)sub_0000000140352640((void**)(&pLocal4), (void**)(&pLocal3));
    while (nLocal5-- > 0)
    {
        unsigned char nLocal6 = *pLocal2;
        ++pLocal2;
        *pLocal1 = nLocal6;
        ++pLocal1;
    }
    *pLocal1 = 0;
    return (void*)nLocal5;
}

// 0x0000000140352AC0
void* sub_0000000140352AC0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1;
    if (sub_000000014035A840(&nArg4, pArg1, pArg2))
        pLocal1 = pArg2;
    else
    {
        void* pLocal2 = sub_000000014035A840(&nArg4, pArg3, pArg1) ? pArg3 : pArg1;
        pLocal1 = pLocal2;
    }
    void* pLocal3 = pLocal1;
    return pLocal3;
}

// 0x0000000140352C00
int sub_0000000140352C00(Object_140352C00_1* pArg1, void* pArg2)
{
    int nLocal1 = ((Object_140352C00*)sub_0000000140352D60(pArg1))->n00;
    pArg1->n00 = ((Object_140352C00_2*)sub_0000000140352C80(pArg2))->n00;
    return nLocal1;
}

// 0x0000000140352D00
void sub_0000000140352D00(void* pArg1, Object_140352D00* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        Object_140352D00_1 tLocal1;
        sub_00000001403635A0((Object_1403635A0*)pArg1, &tLocal1, pArg2);
    }
}

// 0x0000000140353270
void* sub_0000000140353270(Object_140353270* pArg1, Object_140353270* pArg2, Object_140353270* pArg3)
{
    Object_140353270* pLocal1 = pArg1;
    sub_0000000140352040(&pLocal1, sub_0000000140352B80(pArg2, pArg3));
    if (pArg1 == pArg2 || pArg2 == pArg3)
        return pLocal1;
    Object_140353270* pLocal2 = pArg2;
    for (;;)
    {
        sub_00000001403534A0(pArg1, pLocal2);
        ++pArg1;
        ++pLocal2;
        if (pArg1 == pArg2)
        {
            if (pLocal2 == pArg3)
                break;
            else
                pArg2 = pLocal2;
        }
        else if (pLocal2 == pArg3)
            pLocal2 = pArg2;
    }
    return pLocal1;
}

// 0x0000000140353380
int sub_0000000140353380(long long nArg1, long long nArg2, long long nArg3, unsigned long long nArg4, void* pArg5, unsigned long long nArg6)
{
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\algo_string.h"
    D2_ASSERT_ARGS((unsigned long long)nArg3 <= nArg2, "pos1 <= s1_size", "pos1", sub_0000000140334FE0, *(const unsigned long long*)&nArg3, *(const unsigned long long*)&nArg2);
    unsigned long long nLocal1 = nArg2 - nArg3;
    if (nArg4 < nLocal1)
        nLocal1 = nArg4;
    unsigned long long nLocal2 = nLocal1;
    if (nArg6 < nLocal2)
        nLocal2 = nArg6;
    int nLocal3 = sub_00000001403625C0((void*)(nArg1 + nArg3), pArg5, (void*)nLocal2);
    if (nLocal3 != 0)
        return nLocal3;
    return (int)nLocal1 - *(int*)&nArg6;
}

// 0x0000000140354060
void* sub_0000000140354060(Object_140354060* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140354340(pArg1);
    pArg1->p10 = pArg2;
    pArg1->p18 = nullptr;
    void* pLocal1 = &pArg1->n20;
    sub_0000000140354A00((Object_140354A00*)pLocal1, pArg4, pArg3);
    sub_0000000140355B40((Object_140355B40*)(&pArg1->n50));
    if (!pArg1->p10)
    {
        void* pLocal2 = sub_00000001437D54F0(40);
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_00000001403543D0((Object_1403543D0*)pLocal2, (void*)0x10000, nullptr);
        else
            pLocal3 = nullptr;
        pArg1->p10 = pLocal3;
        pArg1->p18 = pLocal3;
    }
    return pArg1;
}

// 0x00000001403541B0
void* sub_00000001403541B0(void** pArg1, void** pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140354240
void* sub_0000000140354240(Object_140354240* pArg1, Object_140354240_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    return pArg1;
}

// 0x0000000140354280
void* sub_0000000140354280(Object_140354280* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = sub_000000014035EDA0(pArg1, pArg2);
    return pArg1;
}

// 0x00000001403543D0
void* sub_00000001403543D0(Object_1403543D0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = pArg2;
    pArg1->p10 = nullptr;
    pArg1->p18 = pArg3;
    pArg1->p20 = nullptr;
    return pArg1;
}

// 0x0000000140354440
void* sub_0000000140354440(Object_140354440_1* pArg1, Object_140354440* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BD93E0(pLocal1, &pArg2->n00);
    pArg1->n30 = pArg2->n30;
    return pArg1;
}

// 0x00000001403544A0
void* sub_00000001403544A0(Object_1403544A0* pArg1)
{
    sub_0000000143BD9340(&pArg1->n00);
    pArg1->n30 = 0;
    return pArg1;
}

// 0x00000001403544E0
void* sub_00000001403544E0(Object_1403544E0_1* pArg1, Object_1403544E0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BDAE80(pLocal1, &pArg2->n00);
    pArg1->n38 = pArg2->n38;
    return pArg1;
}

// 0x0000000140354540
void* sub_0000000140354540(Object_140354540* pArg1)
{
    sub_0000000143BDADE0(&pArg1->n00);
    pArg1->n38 = 0;
    return pArg1;
}

// 0x0000000140354580
void* sub_0000000140354580(Object_140354580_1* pArg1, Object_140354580* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BDCC20(pLocal1, &pArg2->n00);
    pArg1->n40 = pArg2->n40;
    return pArg1;
}

// 0x00000001403545E0
void* sub_00000001403545E0(Object_1403545E0* pArg1)
{
    sub_0000000143BDCB80(&pArg1->n00);
    pArg1->n40 = 0;
    return pArg1;
}

// 0x0000000140354760
void* sub_0000000140354760(Object_140354760_1* pArg1, Object_140354760* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BC8800(pLocal1, &pArg2->n00);
    pArg1->n80 = pArg2->n80;
    return pArg1;
}

// 0x00000001403547C0
void* sub_00000001403547C0(Object_1403547C0* pArg1)
{
    sub_0000000143BC8760(&pArg1->n00);
    pArg1->n80 = 0;
    return pArg1;
}

// 0x0000000140354800
void* sub_0000000140354800(Object_140354800_1* pArg1, Object_140354800* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BD0B80(pLocal1, &pArg2->n00);
    pArg1->n88 = pArg2->n88;
    return pArg1;
}

// 0x0000000140354860
void* sub_0000000140354860(Object_140354860* pArg1)
{
    sub_0000000143BD0AE0(&pArg1->n00);
    pArg1->n88 = 0;
    return pArg1;
}

// 0x00000001403548A0
void* sub_00000001403548A0(Object_1403548A0_1* pArg1, Object_1403548A0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BD6ED0(pLocal1, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    return pArg1;
}

// 0x0000000140354960
void* sub_0000000140354960(Object_140354960* pArg1)
{
    sub_0000000143BD6E30(&pArg1->n00);
    pArg1->n28 = 0;
    return pArg1;
}

// 0x00000001403549C0
void* sub_00000001403549C0(Object_1403549C0* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    return pArg1;
}

// 0x0000000140354A00
void* sub_0000000140354A00(Object_140354A00* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->p10 = nullptr;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = pArg3;
    return pArg1;
}

// 0x0000000140354A80
void* sub_0000000140354A80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140354AF0(pArg1, pArg2, pArg3);
    return pArg1;
}

// 0x0000000140354AF0
void* sub_0000000140354AF0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140354AD0(pArg1, pArg2);
    return pArg1;
}

// 0x0000000140354EC0
void* sub_0000000140354EC0(void* pArg1, short nArg2)
{
    sub_0000000140352080((short*)pArg1, &nArg2);
    return pArg1;
}

// 0x0000000140354EF0
void* sub_0000000140354EF0(void* pArg1, unsigned char nArg2)
{
    sub_00000001403520B0((unsigned char*)pArg1, &nArg2);
    return pArg1;
}

// 0x0000000140354F20
void* sub_0000000140354F20(void* pArg1, void* pArg2, void* pArg3)
{
    ((void*(*)(void*, void*))sub_00000001403397F0)(pArg1, pArg3);
    void* pLocal1 = sub_0000000140336310(pArg2);
    sub_00000001403612A0(pArg1, pArg2, pLocal1);
    return pArg1;
}

// 0x0000000140355080
void* sub_0000000140355080(Object_140355080* pArg1, void* pArg2)
{
    pArg1->t00 = ((Object_140355080_2*)sub_00000001403526B0(pArg2))->t00;
    pArg1->n08 = 1;
    return pArg1;
}

// 0x0000000140355120
static void* sub_0000000140355120(Object_140355120* pArg1, void* pArg2)
{
    sub_00000001403526F0(pArg2);
    pArg1->n01 = 1;
    return pArg1;
}

// 0x0000000140355450
void* sub_0000000140355450(Object_140355450* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140354A80(pArg1, pArg3, pArg4, pArg5);
    pArg1->p00 = pArg2;
    pArg1->p10 = 0;
    pArg1->p08 = 0;
    pArg1->f18 = 1.0f;
    return pArg1;
}

// 0x00000001403554F0
void* sub_00000001403554F0(Object_1403554F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    return pArg1;
}

// 0x0000000140355550
void* sub_0000000140355550(void* pThis, void* p1, void* p2, void* p3)
{
    sub_00000001403554F0((Object_1403554F0*)pThis, p1, p2, p3);
    return pThis;
}

// 0x00000001403555E0
void* sub_00000001403555E0(void** pArg1, void** pArg2)
{
    *pArg1 = *pArg2;
    *pArg2 = nullptr;
    return pArg1;
}

// 0x0000000140355620
void* sub_0000000140355620(void** pArg1, void* pArg2)
{
    *pArg1 = pArg2;
    if (*pArg1)
        sub_0000000141974E60(*pArg1);
    return pArg1;
}

// 0x0000000140355700
void* sub_0000000140355700(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    sub_0000000140355450((Object_140355450*)pArg1, pArg3, pArg4, pArg5, pArg6);
    void* pLocal1 = sub_0000000140362C60(pArg2);
    void* pLocal2 = sub_0000000140362530(pArg2);
    sub_0000000140352D00(pArg1, (Object_140352D00*)pLocal2, pLocal1);
    return pArg1;
}

// 0x00000001403557A0
void* sub_00000001403557A0(void* pArg1, void* pArg2)
{
    sub_0000000140354E90(pArg1, pArg2);
    sub_0000000140361370(pArg1);
    sub_0000000140360130(pArg1, sub_0000000140352E50(pArg2));
    return pArg1;
}

// 0x0000000140355800
void* sub_0000000140355800(void* pArg1)
{
    sub_0000000140354EB0(pArg1);
    sub_0000000140361370(pArg1);
    return pArg1;
}

// 0x0000000140355830
void* sub_0000000140355830(Object_140355830* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000145B95D08;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403549C0((Object_1403549C0*)pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    sub_0000000140354EC0(pLocal2, 0);
    void* pLocal3 = &pArg1->n2A;
    sub_0000000140354EF0(pLocal3, 0);
    pArg1->n2B = 1;
    sub_0000000140355CC0((Object_140355CC0*)(&pArg1->n30));
    return pArg1;
}

// 0x00000001403558F0
void* sub_00000001403558F0(Object_1403558F0* pArg1, void* pArg2)
{
    Object_1403558F0* pLocal1 = pArg1;
    int nLocal2;
    sub_0000000140354F20(pLocal1, pArg2, sub_0000000140335370(&nLocal2));
    pArg1->nB8 = 100;
    sub_0000000140354FC0(&pArg1->nC0);
    sub_0000000140354F90(&pArg1->n108);
    return pArg1;
}

// 0x0000000140355980
void* Storage_14006E5A0_140355980(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001403557A0(pLocal1, sub_0000000140352E60(pArg2));
    return pArg1;
}

// 0x00000001403559D0
void* sub_00000001403559D0(Object_1403559D0* pArg1)
{
    sub_0000000140355800(&pArg1->n00);
    return pArg1;
}

// 0x0000000140355A00
void* sub_0000000140355A00(Object_140355A00* pArg1, Object_140355A00_1* pArg2)
{
    int nLocal1 = 0;
    pArg1->n00 = sub_0000000140352C00((Object_140352C00_1*)(&pArg2->n00), &nLocal1);
    return pArg1;
}

// 0x0000000140355A50
void* sub_0000000140355A50(int* pArg1, void* pArg2)
{
    *pArg1 = 0;
    return pArg1;
}

// 0x0000000140355A80
void* sub_0000000140355A80(Object_140355A80* pArg1, Object_140355A80_3* pArg2, Object_140355A80_4* pArg3)
{
    sub_0000000140355C80((Object_140355C80*)(&pArg1->t00));
    sub_0000000140355C80((Object_140355C80*)(&pArg1->t88));
    void* pLocal1 = &pArg1->n110;
    sub_000000014034B540((void**)pLocal1, nullptr);
    pArg1->n118 = 1;
    pArg1->t00 = pArg2->t00;
    pArg1->t88 = pArg3->t00;
    return pArg1;
}

// 0x0000000140355B40
void* sub_0000000140355B40(Object_140355B40* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
    return pArg1;
}

// 0x0000000140355B70
void* sub_0000000140355B70(Object_140355B70* pArg1, void* pArg2)
{
    pArg1->p00 = 0;
    __stosb((unsigned char*)(&pArg1->n08), 0, 128);
    if (!bcIsStrNullOrEmpty((char*)pArg2))
    {
        Object_140355B70_1 tLocal1 = {};
        pArg1->p00 = sub_000000014035A890(&tLocal1, pArg2);
    }
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\include\\D2UI\\Message.h"
    BC_ASSERT_HAND((bcIsStrNullOrEmpty((char*)pArg2) || sub_000000014035E630(pArg1)), (&c0 = *(const char*)(&pArg2), &c1 = *(const Reported*)pArg1), "bcIsStrNullOrEmpty(str) || IsValid()", "str\0hash", sub_000000014034D5C0, &c0, &c1.n00);
    sub_0000000140352990(&pArg1->n08, (unsigned char*)pArg2);
    return pArg1;
}

// 0x0000000140355C80
void* sub_0000000140355C80(Object_140355C80* pArg1)
{
    pArg1->p00 = nullptr;
    __stosb((unsigned char*)(&pArg1->n08), 0, 128);
    return pArg1;
}

// 0x0000000140355CC0
void* sub_0000000140355CC0(Object_140355CC0* pArg1)
{
    pArg1->p08 = nullptr;
    pArg1->p00 = nullptr;
    return pArg1;
}

// 0x0000000140355D20
void sub_0000000140355D20(Object_140355D20* pArg1)
{
    sub_000000014035C9C0((Object_14035C9C0*)pArg1);
    sub_0000000140356280(&pArg1->n20);
    sub_0000000140355DA0((Object_140355DA0*)pArg1);
}

// 0x0000000140355D60
void sub_0000000140355D60(Object_140355D60* pArg1)
{
    sub_0000000140355DA0((Object_140355DA0*)(&pArg1->n10));
    sub_0000000140355DA0((Object_140355DA0*)(&pArg1->n00));
}

// 0x0000000140355DA0
void sub_0000000140355DA0(Object_140355DA0* pArg1)
{
    if (false)
    {
        switch ((int)pArg1->n0E)
        {
        case 4:
        {
            void* pLocal1 = sub_000000014035DCE0((Object_14035DCE0*)pArg1);
            Object_140355DA0_1* pLocal2 = (Object_140355DA0_1*)pLocal1;
            for (; pLocal2 != (void*)(&((Object_140355DA0_2*)pLocal1)[pArg1->n00].n00); pLocal2 = pLocal2 + 1)
            {
                sub_000000014035A910(pLocal2, 0);
            }
            sub_000000014035CF40(pLocal1);
            return;
        }
        case 3:
        {
                void* pLocal3;
            sub_000000014035E670((Object_14035E5A0*)pArg1, &pLocal3);
                void* pLocal6;
                void* pLocal5;
                void* pLocal4;
            for (; (pLocal4 = &pLocal5, sub_0000000140357070(&pLocal3, ((Object_140355DA0_3*)sub_00000001403541B0((void**)pLocal4, (void**)View_14035E6F0((Object_14035E5A0*)pArg1, &pLocal6)))->p00)); sub_0000000140357610((Object_140357610**)(&pLocal3)))
            {
                void* pLocal7 = sub_00000001403574D0(&pLocal3);
                sub_000000014035A8C0(pLocal7, 0);
            }
            sub_000000014035CF40(sub_000000014035DD90(pArg1));
            return;
        }
        case 3077:
            sub_000000014035CF40(sub_000000014035E2F0(pArg1));
        }
    }
}

// 0x0000000140355F60
void sub_0000000140355F60(Object_140355F60* pArg1)
{
    sub_000000014035C520((Object_14035C520*)pArg1);
    void* pLocal1 = pArg1->p20;
    sub_00000001437D55F0(pLocal1, (size_t)1);
}

// 0x0000000140356130
void sub_0000000140356130(void* pArg1)
{
}

// 0x00000001403564C0
void sub_00000001403564C0(Object_1403564C0* pArg1)
{
    sub_0000000140356520(&pArg1->n08);
    sub_0000000140356440(pArg1);
}

// 0x0000000140356580
void sub_0000000140356580(Object_140356580* pArg1)
{
    if (pArg1->n08 != 0)
        sub_0000000140357860(&pArg1->n00);
}

// 0x0000000140356600
static int sub_0000000140356600(Object_140356600* pArg1)
{
    if (pArg1->n01 != 0)
        return sub_0000000140357DA0(&pArg1->n00);
}

// 0x00000001403568A0
void sub_00000001403568A0(sub_00000001403568A0_Object* pObject)
{
    OnDone(pObject->aMember);
}

// 0x00000001403569B0
void sub_00000001403569B0(Object_1403569B0* pArg1)
{
    if (pArg1->p08)
        Decref(pArg1->p08);
}

// 0x00000001403569F0
void sub_00000001403569F0(void** pArg1)
{
    if (*pArg1)
    {
        void* pLocal1 = sub_00000001403609E0(pArg1);
        void* pLocal2 = *pArg1;
        sub_0000000141599B80(pLocal1, pLocal2);
    }
}

// 0x0000000140356A90
void sub_0000000140356A90(Object_14005FB40* pThis)
{
	pThis->tHook.Unlink();
	pThis->tFunction.Reset();
}

// 0x0000000140356B00
void sub_0000000140356B00(Object_140356B00* pArg1)
{
    while (!sub_0000000140362BB0(&pArg1->n00))
    {
        void* pLocal1 = sub_00000001403621C0((Object_1403621C0_1*)(&pArg1->n00));
        sub_000000014035A770(pLocal1);
        sub_0000000140363AB0((Vector_140363AB0*)(&pArg1->n00));
    }
    sub_0000000140356A70(&pArg1->n00);
}

// 0x0000000140356B90
void sub_0000000140356B90(Object_140356B90* pArg1)
{
    sub_00000001403569F0((void**)(&pArg1->n110));
}

// 0x0000000140356BE0
void* sub_0000000140356BE0(Object_140356BE0* pArg1, Object_140356BE0_1* pArg2)
{
    sub_0000000140356E60((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n30 = pArg2->n30;
    return pArg1;
}

// 0x0000000140356C30
void* sub_0000000140356C30(Object_140356C30* pArg1, Object_140356C30_1* pArg2)
{
    sub_0000000140356E90((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n38 = pArg2->n38;
    return pArg1;
}

// 0x0000000140356C80
void* sub_0000000140356C80(Object_140356C80* pArg1, Object_140356C80_1* pArg2)
{
    sub_0000000140356EC0((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n40 = pArg2->n40;
    return pArg1;
}

// 0x0000000140356D70
void* sub_0000000140356D70(Object_140356D70* pArg1, Object_140356D70_1* pArg2)
{
    sub_0000000140356F50((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n80 = pArg2->n80;
    return pArg1;
}

// 0x0000000140356DC0
void* sub_0000000140356DC0(Object_140356DC0* pArg1, Object_140356DC0_1* pArg2)
{
    sub_0000000140356F80((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n88 = pArg2->n88;
    return pArg1;
}

// 0x0000000140356E10
void* sub_0000000140356E10(Object_140356E10* pArg1, Object_140356E10_1* pArg2)
{
    sub_0000000140356FB0((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n28 = pArg2->n28;
    return pArg1;
}

// 0x0000000140356FE0
bool sub_0000000140356FE0(unsigned char nArg1)
{
    return Byte(nArg1) == Byte(0);
}

// 0x0000000140357020
bool sub_0000000140357020(void** pArg1, void* pArg2)
{
    return *pArg1 != pArg2;
}

// 0x00000001403570C0
bool sub_00000001403570C0(void** pArg1, void** pArg2)
{
    return *pArg1 != *pArg2;
}

// 0x00000001403574F0
void* sub_00000001403574F0(Object_1403574F0** pArg1)
{
    return sub_0000000140352020(&(*pArg1)->n08);
}

// 0x00000001403575C0
void* sub_00000001403575C0(Object_1403575C0_1* pArg1, Object_1403575C0_2* pArg2)
{
    Object_1403575C0 tLocal1;
    tLocal1.n00 = pArg1->n00 * pArg2->n00;
    tLocal1.n04 = pArg1->n04 * pArg2->n04;
    return (void*)*(long long*)&tLocal1;
}

// 0x0000000140357610
void* sub_0000000140357610(Object_140357610** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140357640
void* sub_0000000140357640(Object_140357640** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140357670
void* sub_0000000140357670(Object_140357670_1* pArg1, Object_140357670_2* pArg2)
{
    Object_140357670 tLocal1;
    tLocal1.n00 = pArg1->n00 - pArg2->n00;
    tLocal1.n04 = pArg1->n04 - pArg2->n04;
    return (void*)*(long long*)&tLocal1;
}

// 0x00000001403576C0
void* sub_00000001403576C0(Object_1403576C0_1* pArg1, Object_1403576C0_2* pArg2)
{
    Object_1403576C0 tLocal1;
    tLocal1.n00 = pArg1->n00 + pArg2->n00;
    tLocal1.n04 = pArg1->n04 + pArg2->n04;
    return (void*)*(long long*)&tLocal1;
}

// 0x0000000140357720
int sub_0000000140357720(unsigned char nArg1, unsigned char nArg2)
{
    return nArg1 & nArg2;
}

// 0x0000000140357740
void* sub_0000000140357740(Object_140357740_1* pArg1, Object_140357740_2* pArg2)
{
    Object_140357740 tLocal1;
    tLocal1.n00 = pArg1->n00 / pArg2->n00;
    tLocal1.n04 = pArg1->n04 / pArg2->n04;
    return (void*)*(long long*)&tLocal1;
}

// 0x0000000140357790
void* sub_0000000140357790(Object_140357790_1* pArg1, int nArg2)
{
    Object_140357790 tLocal1;
    tLocal1.n00 = pArg1->n00 / nArg2;
    tLocal1.n04 = pArg1->n04 / nArg2;
    return (void*)*(long long*)&tLocal1;
}

// 0x00000001403577E0
bool sub_00000001403577E0(void* pArg1, Object_1403577E0* pArg2)
{
    void* pLocal1 = pArg1;
    return ((bool(*)(void*, unsigned char))sub_00000001403586E0)(pLocal1, pArg2->n40);
}

// 0x00000001403579F0
bool sub_00000001403579F0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000142B63A00();
    Object_1403579F0 tLocal2;
    LoadShaderFile(pLocal1, &tLocal2, 6, (void*)"popcorn_uber_shadows_p");
    sub_00000001403569B0((Object_1403569B0*)(&tLocal2));
    return true;
}

// 0x0000000140357A90
void sub_0000000140357A90(Object_140357A90_1* pArg1)
{
    sub_00000001416CC4A0();
    if (pArg1->p00->n00)
    {
        sub_000000014155CE80();
        pArg1->p00->n00 = 0;
    }
    PrismClose();
    sub_00000001403F66F0();
}

// 0x0000000140357BA0
void sub_0000000140357BA0(void* pArg1, ...)
{
    void* pLocal1 = (void*)37;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149945310, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x0000000140357CD0
void sub_0000000140357CD0(void* pArg1, ...)
{
    void* pLocal1 = (void*)2;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149945990, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x0000000140357DA0
static int sub_0000000140357DA0(void* pArg1)
{
    sub_000000014199DB70();
    sub_0000000143C5C160();
    return sub_00000001408F6F20(sub_00000001408F6DE0());
}

// 0x0000000140357DD0
void sub_0000000140357DD0(void* pArg1, ...)
{
    void* pLocal1 = (void*)39;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149945290, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x0000000140357E20
static void* sub_0000000140357E20(void** pArg1, void* pArg2, void* pArg3)
{
    if (g_0000000149945170 != 0)
    {
        Fn_140357E20 pLocal1 = (Fn_140357E20)sub_0000000140348B90(g_0000000149945170);
        (void)(pLocal1 || (_wassert((void*)((wchar_t const*)L"appMode != nullptr"), (void*)((wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\WinMain.cpp"), 359), 0));
        int nLocal2;
        void* pLocal3 = pLocal1(&nLocal2);
        int nLocal4;
        void* pLocal5 = &nLocal4;
        void* pLocal6 = sub_0000000140355A00((Object_140355A00*)pLocal5, (Object_140355A00_1*)(sub_0000000140352900(pArg3)));
        sub_0000000140355A00((Object_140355A00*)pArg2, (Object_140355A00_1*)(sub_00000001403E75A0((Object_1403E75A0*)pLocal3, (Object_1403E75A0_3*)pLocal6)));
        sub_0000000140356B70(&nLocal2);
        sub_0000000140356B70(pArg3);
        return pArg2;
    }
    sub_00000001416CC470();
    PROFCORE_WriteProfileCounters();
    sub_00000001403EFD50();
    sub_0000000142B780A0(nullptr);
    if (g_0000000149945174 != 0)
    {
        sub_00000001403E76A0((int*)pArg3, pArg2);
        sub_0000000140356B70(pArg3);
        return pArg2;
    }
    Object_140357E20 tLocal7;
    int nLocal8;
    void* pLocal9 = sub_000000014034C900(&nLocal8, sub_0000000140353FC0(&tLocal7, *pArg1));
    int nLocal10;
    void* pLocal11 = &nLocal10;
    void* pLocal12 = sub_00000001403E76A0((int*)pArg3, pLocal11);
    sub_0000000140355A00((Object_140355A00*)pArg2, (Object_140355A00_1*)(sub_00000001403E75A0((Object_1403E75A0*)pLocal9, (Object_1403E75A0_3*)pLocal12)));
    sub_0000000140356B70(&nLocal8);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x0000000140358050
Item_140CB4170* sub_0000000140358050(struct Owner_140CB4170*)
{
    return FindSelected();
}

// 0x00000001403581E0
void sub_00000001403581E0(void* pArg1, ...)
{
    void* pLocal1 = (void*)4;
    sub_000000014034D200((D2DetailedAssertSite*)g_00000001499458D0, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001403582D0
void sub_00000001403582D0(void* pArg1, ...)
{
    void* pLocal1 = (void*)1;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149945410, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x0000000140358560
void sub_0000000140358560(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    int nLocal2 = STATLIST_GetUnitBaseStat(pLocal1, 12, 0);
    GetGlobalInitParams()->n658 = (unsigned char)nLocal2;
    sub_0000000140348680(0);
    sub_00000001436ED4A0(sub_00000001416CC800());
    sub_000000014036ADC0(1);
}

// 0x00000001403586E0
static unsigned char sub_00000001403586E0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_0000000142B63A00();
    Object_1403586E0 tLocal2;
    LoadShaderFile(pLocal1, &tLocal2, 0, (void*)"popcorn_uber_mesh_v");
    sub_00000001403569B0((Object_1403569B0*)(&tLocal2));
    return 1;
}

// 0x0000000140358820
void sub_0000000140358820(void* pArg1, ...)
{
    void* pLocal1 = (void*)38;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149945690, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x0000000140358A40
void sub_0000000140358A40(void* pArg1)
{
    sub_00000001403E7DB0((Object_1403E7DB0*)g_0000000149945180, 7);
}

// 0x0000000140358A70
static void sub_0000000140358A70(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14035EFA0 tLocal1;
    sub_0000000140354900(&tLocal1, sub_0000000140349810());
    void* pLocal2 = sub_0000000140363A20(sub_000000014035C7D0(&tLocal1));
    sub_0000000140365510(pLocal2, pArg2);
    sub_0000000140365460(pLocal2, pArg3);
    sub_0000000140365300(pLocal2, pArg4);
    sub_000000014035EFA0(&tLocal1);
    sub_0000000140356100(&tLocal1);
}

// 0x0000000140359660
void sub_0000000140359660(void* pArg1, ...)
{
    void* pLocal1 = (void*)40;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149945510, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001403598C0
void sub_00000001403598C0(void* pArg1, int nArg2)
{
    switch (nArg2)
    {
    case 0:
        sub_000000014035EE80((Object_14035EE80*)sub_000000014034A850());
        break;
    case 1:
        sub_000000014035EE50((Object_14035EE50*)sub_000000014034A880());
        break;
    case 2:
        sub_000000014035EF10((Object_14035EF10*)sub_000000014034A8B0());
        break;
    case 3:
        sub_000000014035EEE0((Object_14035EEE0*)sub_000000014034A8E0());
        break;
    case 4:
        sub_000000014035EEB0((Object_14035EEB0*)sub_000000014034A910());
    }
}

// 0x0000000140359F40
void sub_0000000140359F40(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_14035EFA0* pLocal1 = (Object_14035EFA0*)sub_0000000140349810();
    void* pLocal2 = sub_0000000140363A20(sub_000000014035C7D0(pLocal1));
    sub_0000000140365510(pLocal2, pArg2);
    Buffer tLocal3;
    sub_00000001403653B0(pLocal2, sub_000000014376F6D0(&tLocal3, nArg3));
    FreeBuffer(tLocal3);
    Buffer tLocal4;
    sub_0000000140365250(pLocal2, sub_000000014376F6D0(&tLocal4, nArg4));
    FreeBuffer(tLocal4);
    sub_000000014035EFA0(pLocal1);
}

// 0x000000014035A110
void sub_000000014035A110(void* pArg1, ...)
{
    void* pLocal1 = (void*)36;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149945810, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x000000014035A190
float sub_000000014035A190(void* pArg1, unsigned char nArg2)
{
    if (nArg2 != 0)
        return sub_0000000141591E70(1);
    return sub_0000000141591E70(2);
}

// 0x000000014035A260
void* sub_000000014035A260(Object_14035A260_1* pArg1, void* pArg2, void* pArg3)
{
    switch (pArg1->p00->n39)
    {
    case 0:
    case 3:
    case 4:
    case 7:
    case 8:
    default:
    {
        if (g_0000000149D2B810)
        {
            g_0000000149D2B810 = 0;
                int nLocal2;
            void* pLocal1 = sub_0000000140348450(&nLocal2, 1, pArg1->p00);
                int nLocal4;
            void* pLocal3 = &nLocal4;
            void* pLocal5 = sub_00000001403E76A0((int*)pArg3, pLocal3);
            sub_0000000140355A00((Object_140355A00*)pArg2, (Object_140355A00_1*)(sub_00000001403E75A0((Object_1403E75A0*)pLocal1, (Object_1403E75A0_3*)pLocal5)));
            sub_0000000140356B70(&nLocal2);
            sub_0000000140356B70(pArg3);
            return pArg2;
        }
            int nLocal7;
        void* pLocal6 = sub_0000000140348450(&nLocal7, 2, pArg1->p00);
            int nLocal9;
        void* pLocal8 = &nLocal9;
        void* pLocal10 = sub_00000001403E76A0((int*)pArg3, pLocal8);
        sub_0000000140355A00((Object_140355A00*)pArg2, (Object_140355A00_1*)(sub_00000001403E75A0((Object_1403E75A0*)pLocal6, (Object_1403E75A0_3*)pLocal10)));
        sub_0000000140356B70(&nLocal7);
        sub_0000000140356B70(pArg3);
        return pArg2;
    }
    case 1:
    case 2:
    case 5:
    case 6:
    {
            int nLocal12;
        void* pLocal11 = sub_0000000140348450(&nLocal12, 2, pArg1->p00);
            int nLocal14;
        void* pLocal13 = &nLocal14;
        void* pLocal15 = sub_00000001403E76A0((int*)pArg3, pLocal13);
        sub_0000000140355A00((Object_140355A00*)pArg2, (Object_140355A00_1*)(sub_00000001403E75A0((Object_1403E75A0*)pLocal11, (Object_1403E75A0_3*)pLocal15)));
        sub_0000000140356B70(&nLocal12);
        sub_0000000140356B70(pArg3);
        return pArg2;
        return sub_0000000140356B70(pArg3);
    }
    }
}

// 0x000000014035A770
void sub_000000014035A770(void* pArg1)
{
    Object_14035A770* pLocal1 = (Object_14035A770*)sub_000000014035E3A0(pArg1);
    pLocal1->Slot1();
}

// 0x000000014035A7E0
void* sub_000000014035A7E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140363840(pArg2);
    void* pLocal2 = sub_0000000140362620(pArg2);
    return sub_0000000140362360(pLocal2, pLocal1, 0);
}

// 0x000000014035A890
void* sub_000000014035A890(void* pArg1, void* pArg2)
{
    return (void*)CUNIT_GetPlayerUnit((char const*)pArg2, -3750763034362895579LL);
}

// 0x000000014035C1C0
void sub_000000014035C1C0(Object_14035C1C0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014035D290(&pArg1->n08);
    void* pLocal2 = ((Object_14035C1C0_1*)sub_0000000140352190(pArg4))->p00;
    void* pLocal3 = ((Object_14035C1C0_1*)sub_0000000140352190(pArg3))->p00;
    void* pLocal4 = ((Object_14035C1C0_1*)sub_0000000140352190(pArg2))->p00;
    sub_0000000140358A70(pLocal1, pLocal4, pLocal3, pLocal2);
}

// 0x000000014035C3D0
void sub_000000014035C3D0(Object_14035C3D0* pArg1)
{
    (*(Fn_14035C3D0*)sub_000000014035D260(&pArg1->n08))();
}

// 0x000000014035C400
void* sub_000000014035C400(Object_14035C400* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014035D270(&pArg1->n08);
    int nLocal2;
    void* pLocal3 = &nLocal2;
    void* pLocal4 = sub_0000000140355A00((Object_140355A00*)pLocal3, (Object_140355A00_1*)(sub_0000000140352350(pArg3)));
    sub_0000000140357E20((void**)pLocal1, pArg2, pLocal4);
    return pArg2;
}

// 0x000000014035C520
void sub_000000014035C520(Object_14035C520* pArg1)
{
    while (pArg1->p00 && pArg1->p00 != pArg1->p10)
    {
        Object_14035C520_1* pLocal1 = pArg1->p00->p10;
        sub_00000001419C9240(pArg1->p00);
        pArg1->p00 = pLocal1;
    }
    if (pArg1->p00 && pArg1->p00 == pArg1->p10)
        pArg1->p00->p08 = nullptr;
}

// 0x000000014035C5D0
void sub_000000014035C5D0(Object_14035C5D0* pArg1)
{
    if (pArg1->p08)
    {
        pArg1->p08->Slot0(0);
        if (!sub_000000014035E550((Object_14035E550*)pArg1))
            pArg1->p00->Slot4(pArg1->p08);
        pArg1->p08 = nullptr;
    }
}

// 0x000000014035C9C0
void sub_000000014035C9C0(Object_14035C9C0* pArg1)
{
    void* pLocal1 = pArg1->p18;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_000000014035A9B0(pLocal1, 1);
        return;
    }
    pLocal2 = 0;
}

// 0x000000014035CA20
void sub_000000014035CA20(Object_14035CA20* pArg1)
{
    sub_00000001419C9240(pArg1->p10);
    void* pLocal1 = pArg1->p08;
    sub_00000001437D55F0(pLocal1, (size_t)1);
}

// 0x000000014035CB50
static void sub_000000014035CB50(Object_14035CB50* pArg1)
{
    pArg1->n01 = 0;
}

// 0x000000014035CC50
void sub_000000014035CC50(Object_14035CC50* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000140364830(pLocal1, (void*)10);
}

// 0x000000014035CD90
void sub_000000014035CD90(Object_14035CD90* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000140364DD0(pLocal1, (void*)1);
}

// 0x000000014035CE10
void sub_000000014035CE10(Object_14035CE10* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000140365030(pLocal1, (void*)8);
}

// 0x000000014035CE50
void* sub_000000014035CE50(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14035CE50 tLocal1;
    Object_14035CE50* pLocal2 = &tLocal1;
    Object_14035CE50_1 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140350EC0(pLocal2, pArg3));
    sub_000000014034FF90((Object_14035E5A0*)pArg1, pArg2, (Object_14035E5E0*)(&tLocal3));
    sub_0000000140355DA0((Object_140355DA0*)(&tLocal3));
    return pArg2;
}

// 0x000000014035CEF0
void* FindMember_14035CEF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14035CEF0 tLocal1;
    sub_00000001403541B0((void**)pArg2, (void**)(sub_000000014035CE50(pArg1, &tLocal1, pArg3)));
    return pArg2;
}

// 0x000000014035D2E0
void* sub_000000014035D2E0(Object_14035CC50* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &((Object_14035CC50_in5D2E0*)pArg1)->n260);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001403629B0(&((Object_14035CC50_in5D2E0*)pArg1)->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 37);
    if (sub_00000001403629B0(&((Object_14035CC50_in5D2E0*)pArg1)->n08))
        sub_000000014035CC50((Object_14035CC50*)((Object_14035CC50_in5D2E0*)pArg1));
    void* pLocal2;
    if (((Object_14035CC50_in5D2E0*)pArg1)->n268)
    {
        void* pLocal3 = &((Object_14035CC50_in5D2E0*)pArg1)->n08;
        pLocal2 = sub_0000000140357110(pLocal3, ((Object_14035CC50_in5D2E0*)pArg1)->p258);
    }
    else
        pLocal2 = sub_000000014035F580(((Object_14035CC50_in5D2E0*)pArg1));
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x000000014035D420
void* sub_000000014035D420(Object_14035D420* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n2B0);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001403629F0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 36);
    if (sub_00000001403629F0(&pArg1->n08))
        sub_000000014035CC90(pArg1);
    void* pLocal2;
    if (pArg1->n2B8)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_0000000140357180(pLocal3, pArg1->p2A8);
    }
    else
        pLocal2 = sub_000000014035F6B0(pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x000000014035D560
void* sub_000000014035D560(Object_14035D560* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n300);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140362A30(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 40);
    if (sub_0000000140362A30(&pArg1->n08))
        sub_000000014035CCD0(pArg1);
    void* pLocal2;
    if (pArg1->n308)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_00000001403571F0(pLocal3, pArg1->p2F8);
    }
    else
        pLocal2 = sub_000000014035F7E0(pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x000000014035D920
void* sub_000000014035D920(Object_14035CD90* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &((Object_14035CD90_in5D920*)pArg1)->nB8);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140362AF0(&((Object_14035CD90_in5D920*)pArg1)->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 1);
    if (sub_0000000140362AF0(&((Object_14035CD90_in5D920*)pArg1)->n08))
        sub_000000014035CD90((Object_14035CD90*)((Object_14035CD90_in5D920*)pArg1));
    void* pLocal2;
    if (((Object_14035CD90_in5D920*)pArg1)->nC0)
    {
        void* pLocal3 = &((Object_14035CD90_in5D920*)pArg1)->n08;
        pLocal2 = sub_0000000140357340(pLocal3, ((Object_14035CD90_in5D920*)pArg1)->pB0);
    }
    else
        pLocal2 = sub_000000014035FB70(((Object_14035CD90_in5D920*)pArg1));
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x000000014035DA60
void* sub_000000014035DA60(Object_14035DA60* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->nC0);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140362B30(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 2);
    if (sub_0000000140362B30(&pArg1->n08))
        sub_000000014035CDD0(pArg1);
    void* pLocal2;
    if (pArg1->nC8)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_00000001403573B0(pLocal3, pArg1->pB8);
    }
    else
        pLocal2 = sub_000000014035FCA0(pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x000000014035DBA0
void* sub_000000014035DBA0(Object_14035CE10* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &((Object_14035CE10_in5DBA0*)pArg1)->n1B0);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140362B70(&((Object_14035CE10_in5DBA0*)pArg1)->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 4);
    if (sub_0000000140362B70(&((Object_14035CE10_in5DBA0*)pArg1)->n08))
        sub_000000014035CE10((Object_14035CE10*)((Object_14035CE10_in5DBA0*)pArg1));
    void* pLocal2;
    if (((Object_14035CE10_in5DBA0*)pArg1)->n1B8)
    {
        void* pLocal3 = &((Object_14035CE10_in5DBA0*)pArg1)->n08;
        pLocal2 = sub_0000000140357420(pLocal3, ((Object_14035CE10_in5DBA0*)pArg1)->p1A8);
    }
    else
        pLocal2 = sub_000000014035FDD0(((Object_14035CE10_in5DBA0*)pArg1));
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x000000014035DCE0
void* sub_000000014035DCE0(Object_14035DCE0* pArg1)
{
    return (void*)(pArg1->n08 & 0xFFFFFFFFFFFF);
}

// 0x000000014035DD10
void* sub_000000014035DD10()
{
    (void)(g_000000014B12A3F0 || (_wassert((void*)L"empty_string_ != NULL", (void*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\protobuf_blz\\2.6.0.31\\include\\google\\protobuf\\generated_message_util.h", (unsigned int)80), 0));
    return g_000000014B12A3F0;
}

// 0x000000014035DD60
int sub_000000014035DD60(char* pArg1)
{
    return 13 - pArg1[13];
}

// 0x000000014035E090
void** sub_000000014035E090(D2Record14131BB30Strc* pRecord)
{
    return &pRecord->nField;
}

// 0x000000014035E0B0
int sub_000000014035E0B0(char* pThis)
{
    return *(int*)(pThis + 48);
}

// 0x000000014035E0D0
int sub_000000014035E0D0(char* pThis)
{
    return *(int*)(pThis + 56);
}

// 0x000000014035E150
int sub_000000014035E150(Object_14035E150* pArg1)
{
    return pArg1->n80;
}

// 0x000000014035E170
int sub_000000014035E170(Object_14035E170* pArg1)
{
    return pArg1->n88;
}

// 0x000000014035E190
int sub_000000014035E190(char* pThis)
{
    return *(int*)(pThis + 40);
}

// 0x000000014035E1B0
void* sub_000000014035E1B0(Object_14035E1B0* pArg1)
{
#line 1773 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0((Object_14035E5E0*)pArg1), "IsString()");
    return pArg1->n0E & 0x1000 ? pArg1 : sub_000000014035E2F0(pArg1);
}

// 0x000000014035E250
int sub_000000014035E250(Object_14035E5E0* pArg1)
{
#line 1778 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5E0((Object_14035E5E0*)((Object_14035E5E0_in5E250*)pArg1)), "IsString()");
    return ((Object_14035E5E0_in5E250*)pArg1)->n0E & 0x1000 ? sub_000000014035DD60((char*)(&((Object_14035E5E0_in5E250*)pArg1)->n00)) : ((Object_14035E5E0_in5E250*)pArg1)->n00;
}

// 0x000000014035E550
bool sub_000000014035E550(Object_14035E550* pArg1)
{
    return (void*)pArg1->p08 == (void*)(&pArg1->n10);
}

// 0x000000014035E5A0
bool sub_000000014035E5A0(Object_14035E5A0* pArg1)
{
    return pArg1->n0E == 3;
}

// 0x000000014035E5E0
bool sub_000000014035E5E0(Object_14035E5E0* pArg1)
{
    return (pArg1->n0E & 0x400) != 0;
}

// 0x000000014035E670
void* sub_000000014035E670(Object_14035E5A0* pArg1, void* pArg2)
{
#line 1167 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5A0(pArg1), "IsObject()");
    sub_00000001403541E0(pArg2, sub_000000014035DD90(pArg1));
    return pArg2;
}

// 0x000000014035E6F0
void* View_14035E6F0(Object_14035E5A0* pArg1, void* pArg2)
{
#line 1170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    D2_ASSERT_TEXT(sub_000000014035E5A0((Object_14035E5A0*)((Object_14035E5A0_View*)pArg1)), "IsObject()");
    sub_00000001403541E0(pArg2, ((Object_14035E6F0*)sub_000000014035DD90(((Object_14035E5A0_View*)pArg1))) + (unsigned long long)((Object_14035E5A0_View*)pArg1)->n00);
    return pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140352E70, 0x0000000140352EF0, 0x0000000140352F70, 0x00000001403530F0, 0x0000000140353170, 0x00000001403531F0, 0x00000001403534A0, 0x0000000140353640, 0x00000001403542D0, 0x0000000140354340, 0x0000000140357110, 0x0000000140357180, 0x00000001403571F0, 0x0000000140357340, 0x00000001403573B0, 0x0000000140357420
