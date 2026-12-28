// Source/D2Game/Game/Game.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 177 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdarg>
#include <cstring>
#include <string.h>
#include <new>
#include <intrin.h>
#include "D2R/Game.h"
#include "D2Assert.h"
#include "stdarg.h"
#include "D2Common/CmnRand.h"
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/GamePrivate.h"

#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define assert(expr) ((void)((!!(expr)) || (_wassert(L"" #expr, L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", (unsigned)(2448)), 0)))
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define SET_FLAG(flags, bit, on) ((!!(on)) ? ((flags) |= (1u << (bit))) : ((flags) &= ~(1u << (bit))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_140BA5570;
struct Array_140BA5750;
struct Buffer;
struct Class_140BA3D00;
struct D2ActArray;
struct D2AssertSite;
struct D2EventClockPtr;
struct D2EventClockStrc;
struct D2GSPacketSrv5A;
struct D2GameServicePtr;
struct D2GameServiceStrc;
struct D2GameStrc_in9A060;
struct D2GameStrc_in9BCF0;
struct D2GameStrc_in9C6C0;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2MonStatsTxt;
struct D2OptionalRealm;
struct D2RealmStrc;
struct D2TelemetryEntryStrc;
struct D2TelemetryPromiseStrc;
struct D2TelemetryQueueStrc;
struct D2UnitStrc;
struct Element_140BA5570;
struct Element_140BA5750;
struct IAllocator_415AEB00;
struct Interface_140B9B330;
struct Interface_140B9B480;
struct Object_140485AA0;
struct Object_14090AF00;
struct Object_14090C2A0;
struct Object_14090C5E0;
struct Object_14090CA40;
struct Object_14090CA40_1;
struct Object_14090D1D0;
struct Object_14090DE40;
struct Object_14090DE70;
struct Object_140A1A010;
struct Object_140A1A010_1;
struct Object_140A3EBC0;
struct Object_140B96C00;
struct Object_140B96E60;
struct Object_140B97BE0;
struct Object_140B97F80;
struct Object_140B97F80_1;
struct Object_140B984F0;
struct Object_140B98550;
struct Object_140B98550_1;
struct Object_140B98640;
struct Object_140B98640_1;
struct Object_140B986E0;
struct Object_140B988A0;
struct Object_140B98EB0;
struct Object_140B99150_1;
struct Object_140B99210;
struct Object_140B99210_1;
struct Object_140B99300;
struct Object_140B99300_1;
struct Object_140B99370;
struct Object_140B993D0;
struct Object_140B997E0;
struct Object_140B99A50;
struct Object_140B99BA0;
struct Object_140B99BA0_1;
struct Object_140B99F20;
struct Object_140B99F20_1;
struct Object_140B99FF0;
struct Object_140B99FF0_1;
struct Object_140B99FF0_2;
struct Object_140B9A2A0;
struct Object_140B9A2A0_1;
struct Object_140B9A2A0_2;
struct Object_140B9A480;
struct Object_140B9A480_1;
struct Object_140B9A480_2;
struct Object_140B9A480_3;
struct Object_140B9A480_4;
struct Object_140B9A480_5;
struct Object_140B9A7F0;
struct Object_140B9A840;
struct Object_140B9A840_1;
struct Object_140B9AD40;
struct Object_140B9AD40_1;
struct Object_140B9ADC0;
struct Object_140B9AF80;
struct Object_140B9AF80_1;
struct Object_140B9AF80_2;
struct Object_140B9AF80_3;
struct Object_140B9B330;
struct Object_140B9B330_1;
struct Object_140B9B330_3;
struct Object_140B9B480;
struct Object_140B9B480_2;
struct Object_140B9B660;
struct Object_140B9B7B0_1;
struct Object_140B9B960;
struct Object_140B9B960_1;
struct Object_140B9BAC0;
struct Object_140B9BAC0_1;
struct Object_140B9BB80;
struct Object_140B9BC10;
struct Object_140B9C500;
struct Object_140B9C500_1;
struct Object_140B9C500_2;
struct Object_140B9C500_3;
struct Object_140B9C9B0;
struct Object_140B9C9B0_1;
struct Object_140B9C9B0_in986E0;
struct Object_140B9CCC0;
struct Object_140B9CF50;
struct Object_140B9ECC0;
struct Object_140B9ECC0_1;
struct Object_140B9ED50;
struct Object_140B9ED50_1;
struct Object_140B9EDE0;
struct Object_140B9EDE0_1;
struct Object_140B9F2C0;
struct Object_140B9F3D0;
struct Object_140B9F3D0_1;
struct Object_140B9F3D0_2;
struct Object_140B9FE90;
struct Object_140B9FE90_1;
struct Object_140B9FF20;
struct Object_140B9FFE0;
struct Object_140BA0620;
struct Object_140BA07E0;
struct Object_140BA0860;
struct Object_140BA0860_1;
struct Object_140BA0B20;
struct Object_140BA0E90;
struct Object_140BA0E90_1;
struct Object_140BA0F80;
struct Object_140BA0F80_1;
struct Object_140BA1140;
struct Object_140BA1140_1;
struct Object_140BA1A80;
struct Object_140BA2140;
struct Object_140BA2140_1;
struct Object_140BA21B0;
struct Object_140BA21D0;
struct Object_140BA2280;
struct Object_140BA2280_1;
struct Object_140BA22F0;
struct Object_140BA22F0_1;
struct Object_140BA2620;
struct Object_140BA2B50;
struct Object_140BA2B50_1;
struct Object_140BA2BA0;
struct Object_140BA2C50;
struct Object_140BA2C50_1;
struct Object_140BA2C50_2;
struct Object_140BA2CC0;
struct Object_140BA2CC0_1;
struct Object_140BA2DD0;
struct Object_140BA37D0;
struct Object_140BA37D0_1;
struct Object_140BA3A40;
struct Object_140BA3A40_1;
struct Object_140BA3BA0;
struct Object_140BA3BA0_1;
struct Object_140BA3D80;
struct Object_140BA3FD0;
struct Object_140BA41A0;
struct Object_140BA41D0;
struct Object_140BA4880;
struct Object_140BA4D10;
struct Object_140BA4D10_1;
struct Object_140BA5150;
struct Object_140BA54F0;
struct Object_140BA69F0;
struct Object_140BA69F0_1;
struct Object_140BA6F50;
struct Object_140BA6F50_1;
struct Object_140BA7010;
struct Object_140BA7010_1;
struct Object_140BA7130;
struct Object_140BA7130_1;
struct Object_140BA7130_2;
struct Object_140BA7F00_Arg3;
struct Object_140BA8790;
struct Object_140BA8790_1;
struct Object_140BA93D0;
struct Object_140BA9EE0;
struct Object_140BAA210;
struct Object_140C7C2D0;
struct Object_140C837D0;
struct Object_140C83E40;
struct Object_140C84C20;
struct Object_140C86120_2;
struct Object_140C872A0;
struct Object_140C872A0_2;
struct Object_140C90050;
struct Object_140C90F40;
struct Object_140C9AB00;
struct Object_140C9BA40;
struct Object_140C9CD50;
struct Object_140C9ED20;
struct Object_140C9ED20_in99410;
struct Object_140D7E210_2;
struct Object_140D81690;
struct Object_140D867D0_3;
struct Object_140D996D0;
struct Object_140D9B790_1;
struct Object_140DAA7A0;
struct Registry_1409A3300;
struct VerifySite;

enum class Byte : unsigned char {};

typedef void (*Fn_140B986E0)(bool, void*, int);
typedef void (*Fn_140B98EB0)(bool, void*, int);
typedef bool (*Fn_140B99210)(void*);
typedef void (*Fn_140B99210_1)(void*, void*);
typedef void* (*Fn_140B99BA0)(void*, int, int);
typedef void (*Fn_140B9A480)(void*, int, int, int, int);
typedef void* (*Fn_140B9C9B0)(void*, int, int);
typedef void (*Fn_140BA4D10)(void*, void*);
struct Array_140BA5570
{
    Element_140BA5570* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_140BA5750
{
    Element_140BA5750* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
struct D2ActArray
{
    void* apActs[5];                        // 0x00

    void*& operator[](unsigned long long nAct);   // 0x0000000140BA3D00
};
struct D2EventClockPtr
{
    D2EventClockStrc* ptClock;              // 0x00

    D2EventClockStrc* operator->();   // 0x0000000140BA3EF0
};
struct D2EventClockStrc
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual unsigned long long GetOldestPending();
    virtual bool GetResult(unsigned long long nId);
    virtual void Update();
};
#pragma pack(push, 1)
struct D2GSPacketSrv5A
{
    unsigned char nHeader;                  // 0x00
    unsigned char nEvent;                   // 0x01
    unsigned char nColor;                   // 0x02
    int nArg;                               // 0x03
    unsigned char n07;                      // 0x07
    unsigned long long nAccountId;          // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long nCharacterId;        // 0x18
    unsigned short n20;                     // 0x20
};
#pragma pack(pop)
struct D2GameServicePtr
{
    D2GameServiceStrc* ptService;           // 0x00

    D2GameServiceStrc* operator->();   // 0x0000000140BA3EF0
};
struct D2GameServiceStrc
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void OnClientJoined(unsigned int nGameId, unsigned long long nSession, const char* szName, unsigned short nClass, unsigned short nLevel, unsigned short nFlags, unsigned long long nAccountId, int n28, unsigned long long n20, bool bHost);
};
struct D2GameStrc_in9A060
{
    char _unk0x000[0x170];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x1A46C];
    int nCrashTest;                         // 0x1A5E0
    char _unk0x1A5E4[0x4AC];
    void* p1AA90;                           // 0x1AA90
    char _unk0x1AA98[0x18];
    D2EventClockPtr ptClock;                // 0x1AAB0
};
struct D2GameStrc_in9BCF0
{
    char _unk0x000[0x8];
    unsigned short nGameId;                 // 0x008
    char _unk0x00A[0x106];
    unsigned long long nHostAccountId;      // 0x110
    char _unk0x118[0x20];
    D2ClientStrc* ptClients;                // 0x138
    char _unk0x140[0x50];
    D2ActArray tActs;                       // 0x190
    char _unk0x1B8[0x54B0];
    unsigned int dwFlags;                   // 0x5668
    char _unk0x566C[0x1A4];
    long long nLastJoinTick;                // 0x5810
    char _unk0x5818[0x14DCC];
    int n1A5E4;                             // 0x1A5E4
    char _unk0x1A5E8[0x4C8];
    D2GameServicePtr ptService;             // 0x1AAB0
};
struct D2TelemetryQueueStrc
{
    void* ap00[5];                          // 0x00

    bool empty();   // 0x0000000140BA7770
};
struct D2GameStrc_in9C6C0
{
    char _unk0x000[0x5818];
    D2TelemetryQueueStrc tEvents;           // 0x5818
    char _unk0x5840[0x15270];
    D2EventClockPtr ptClock;                // 0x1AAB0
};
struct D2ItemsTxt
{
    char _unk0x00[0xFC];
    unsigned short wNameStr;                // 0xFC
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short wNameStr;                // 0x36
};
struct D2OptionalRealm
{
    unsigned char ab00[4];                  // 0x00

    D2OptionalRealm(int nCode);   // 0x0000000140BA5150
    ~D2OptionalRealm();   // 0x0000000140BA3040
    bool has_value() const;   // 0x0000000140BA87F0
    const D2RealmStrc& value() const;   // 0x0000000140BA3FD0
};
struct D2RealmStrc
{
    unsigned char ab00[3];                  // 0x00
};
struct D2TelemetryPromiseStrc
{
    void* p00;                              // 0x00

    void SetResult(bool bResult);   // 0x0000000140BA4D10
};
struct D2TelemetryEntryStrc
{
    unsigned long long nId;                 // 0x00
    D2TelemetryPromiseStrc tResult;         // 0x08
};
struct Element_140BA5570
{
    char aData[0x90];
};
struct Element_140BA5750
{
    char aData[0x790];
};
struct IAllocator_415AEB00
{
    Object_140C86120_2* pVtbl;              // 0x00
};
struct Interface_140B9B330
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, void*);
};
struct Interface_140B9B480
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, void*);
};
struct Object_140B96C00
{
    void* _unk0x00[2];
};
struct Object_140B96E60
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x1A5DD];
    int n1A5E8;                             // 0x1A5E8
};
struct Object_140B97BE0
{
    void* _unk0x00[2];
};
struct Object_140B97F80
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x3C];
    unsigned char n47;                      // 0x47
    char _unk0x48[0x3C];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x7D];
    unsigned char n102;                     // 0x102
    unsigned char n103;                     // 0x103
    char _unk0x104[0x1];
    unsigned char n105;                     // 0x105
    unsigned char n106;                     // 0x106
    char _unk0x107[0x9];
    void* p110;                             // 0x110
    void* p118;                             // 0x118
    char _unk0x120[0xC];
    int n12C;                               // 0x12C
    char _unk0x130[0x10];
    int n140;                               // 0x140
    int n144;                               // 0x144
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    void* p160;                             // 0x160
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    char _unk0x174[0x20C4];
    unsigned char n2238;                    // 0x2238
    char _unk0x2239[0x3FF];
    unsigned char n2638;                    // 0x2638
    char _unk0x2639[0x3FF];
    unsigned char n2A38;                    // 0x2A38
    char _unk0x2A39[0x3FF];
    unsigned char n2E38;                    // 0x2E38
    char _unk0x2E39[0x3FF];
    unsigned char n3238;                    // 0x3238
    char _unk0x3239[0x242F];
    int n5668;                              // 0x5668
    char _unk0x566C[0x4C];
    unsigned int an56B8[1];                 // 0x56B8
};
struct Object_140B97F80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned int n58;                       // 0x58
    int n5C;                                // 0x5C
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3C];
    unsigned char n9D;                      // 0x9D
    char _unk0x9E[0x3C];
    unsigned char nDA;                      // 0xDA
    char _unk0xDB[0x7C];
    unsigned char n157;                     // 0x157
    int n158;                               // 0x158
    char _unk0x15C[0x4];
    void* p160;                             // 0x160
    int n168;                               // 0x168
    unsigned char n16C;                     // 0x16C
    unsigned char n16D;                     // 0x16D
    char _unk0x16E[0x2];
    int n170;                               // 0x170
    unsigned char n174;                     // 0x174
    char _unk0x175[0x7];
    bool b17C;                              // 0x17C
    char _unk0x17D[0x3];
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    char _unk0x190[0x8];
    int n198;                               // 0x198
};
struct Object_140B984F0
{
    char _unk0x00[0x2238];
    unsigned char n2238;                // 0x2238
};
struct Object_140B98550
{
    char _unk0x00[0x2238];
    long long a2238[1];
};
struct Object_140B98550_1
{
    int _unk0x00[25];
};
struct Object_140B98640
{
    void* _unk0x00[4];
};
struct Object_140B98640_1
{
};
struct Object_140B986E0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x2131];
    unsigned char n2238;                    // 0x2238
    char _unk0x2239[0x3FF];
    unsigned char n2638;                    // 0x2638
    char _unk0x2639[0x3FF];
    unsigned char n2A38;                    // 0x2A38
    char _unk0x2A39[0x3FF];
    unsigned char n2E38;                    // 0x2E38
    char _unk0x2E39[0x3FF];
    unsigned char n3238;                    // 0x3238
};
struct Object_140B988A0
{
    char _unk0x00[0x2238];
    void* ap2238[1];                        // 0x2238
    char _unk0x2240[0x3F8];
    void* ap2638[1];                        // 0x2638
};
struct Object_140B98EB0
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x3F];
};
struct Object_140B99150_1
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
};
struct Object_140B99210
{
    char _unk0x00[0x138];
    Object_140B99210_1* p138;               // 0x138
};
struct Object_140B99210_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x620];
    Object_140B99210_1* p628;               // 0x628
};
#pragma pack(push, 1)
struct Object_140B99300
{
    void* _unk0x00[2];
    int _unk0x10;
};
#pragma pack(pop)
struct Object_140B99300_1
{
    char _unk0x00[0x1AAB8];
    unsigned char n1AAB8;                   // 0x1AAB8
};
struct Object_140B99370
{
    char _unk0x00[0x1AAB8];
    unsigned char n1AAB8;               // 0x1AAB8
};
struct Object_140B993D0
{
    char _unk0x00[0x1AAB8];
    unsigned char n1AAB8;                   // 0x1AAB8
};
#pragma pack(push, 1)
struct Object_140B997E0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x1];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    char _unk0x20[0x2];
};
#pragma pack(pop)
struct Object_140B99A50
{
    char _unk0x00[0x138];
    void* p138;                         // 0x138
};
struct Object_140B99BA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char an08[1];                  // 0x08
};
struct Object_140B99BA0_1
{
    char _unk0x00[0x8];
    Fn_140B99BA0 p08;                       // 0x08
};
struct Object_140B99F20
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140B99F20_1
{
    Object_140B99F20* p00;              // 0x00
};
struct Object_140B99FF0
{
    void* _unk0x00[3];
};
struct Object_140B99FF0_1
{
    void* _unk0x00[3];
};
struct Object_140B99FF0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B9A2A0_1
{
    long long _unk0x00[1];
};
struct Object_140B9A2A0
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0xFB];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x47];
    Object_140B9A2A0_1 a1D8[2760];
    unsigned char n5818;                // 0x5818
    char _unk0x5819[0x1525F];
    unsigned char n1AA78;               // 0x1AA78
};
struct Object_140B9A2A0_2
{
    void* p00;                          // 0x00
};
struct Object_140B9A480
{
    void* _unk0x00[3];
};
struct Object_140B9A480_1
{
    void* _unk0x00[3];
};
struct Object_140B9A480_2
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0xFC];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x3D];
    int n144;                               // 0x144
    char _unk0x148[0x28];
    int n170;                               // 0x170
    char _unk0x174[0x1A93C];
    unsigned char n1AAB0;                   // 0x1AAB0
};
struct Object_140B9A480_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140B9A480_4
{
    char _unk0x00[0x8];
    Fn_140B9A480 p08;                       // 0x08
};
struct Object_140B9A480_5
{
    void* _unk0x00[3];
};
struct Object_140B9A7F0
{
    long long _unk0x00[8];
};
struct Object_140B9A840
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0xFE];
};
#pragma pack(push, 1)
struct Object_140B9A840_1
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    char _unk0x08[0xFE];
};
#pragma pack(pop)
struct Object_140B9AD40
{
    int n00;                            // 0x00
    char _unk0x04[0x28];
    unsigned char n2C;                  // 0x2C
};
struct Object_140B9AD40_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
};
struct Object_140B9ADC0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
};
struct Object_140B9AF80
{
    void* _unk0x00[2];
};
struct Object_140B9AF80_1
{
    long long _unk0x00[5];
};
struct Object_140B9AF80_2
{
    void* _unk0x00[2];
};
struct Object_140B9AF80_3
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_140B9B330
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x10C];
};
struct Object_140B9B330_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140B9B330_3
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_140B9B480
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x10C];
};
struct Object_140B9B480_2
{
    void* _unk0x00[3];
};
struct Object_140B9B660
{
    void* p00;                          // 0x00
};
struct Object_140B9B7B0_1
{
    void* p00;                          // 0x00
};
struct Object_140B9B960_1
{
    void* p00;                          // 0x00
};
struct Object_140B9BAC0_1
{
    void* p00;                          // 0x00
};
struct Object_140B9C500_1
{
    void* p00;                          // 0x00
};
struct Object_140B9C500_2
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
};
#pragma pack(push, 1)
struct Object_140B9C500_3
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)
struct Object_140B9C9B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x84];
    Object_140B9C9B0* p90;                  // 0x90
};
struct Object_140B9C9B0_1
{
    char _unk0x00[0x8];
    Fn_140B9C9B0 p08;                       // 0x08
};
struct Object_140B9C9B0_in986E0
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x83];
    Object_140B9C9B0_in986E0* p90;                  // 0x90
};
struct Object_140B9CCC0
{
    char _unk0x00[0x42];
    unsigned char n42;                  // 0x42
};
struct Object_140B9CF50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B9ECC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_140B9ECC0_1
{
    void* _unk0x00[25];
};
struct Object_140B9ED50
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_140B9ED50_1
{
    void* _unk0x00[3];
};
struct Object_140B9EDE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_140B9EDE0_1
{
    int _unk0x00[67];
};
struct Object_140B9F2C0
{
    void* _unk0x00[2];
};
struct Object_140B9F3D0
{
    char _unk0x00[0xA];
    unsigned char n0A;                      // 0x0A
};
struct Object_140B9F3D0_1
{
    unsigned char* p00;                     // 0x00
    void* p08;                              // 0x08
};
struct Object_140B9F3D0_2
{
    char _unk0x00[0x10];
};
struct Object_140B9FE90
{
    char _unk0x00[0x90];
};
struct Object_140B9FE90_1
{
    void* _unk0x00[18];
};
struct Object_140B9FF20
{
    char _unk0x00[0x790];
};
struct Object_140B9FFE0
{
    char _unk0x00[0x20];
};
struct Object_140BA0620
{
    char _unk0x00[0x8];
};
struct Object_140BA07E0
{
    int _unk0x00[33];
};
struct Object_140BA0860
{
    int n00;                            // 0x00
};
struct Object_140BA0860_1
{
    int n00;                            // 0x00
};
struct Object_140BA0B20
{
    char _unk0x00[0x2000];
    unsigned char n2000;                    // 0x2000
};
struct Object_140BA0E90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140BA0E90_1
{
    void* p00;                              // 0x00
    Object_140BA0E90* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_140BA0F80
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140BA0F80_1
{
    void* p00;                              // 0x00
    Object_140BA0F80* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_140BA1140
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140BA1140_1
{
    void* p00;                              // 0x00
    Object_140BA1140* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_140BA1A80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_140BA2140
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
};
struct Object_140BA2140_1
{
    char _unk0x00[0x3];
};
struct Object_140BA21B0
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140BA21D0
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};
struct Object_140BA2280
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140BA2280_1
{
    int n00;                            // 0x00
};
struct Object_140BA22F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140BA22F0_1
{
    void* p00;                          // 0x00
};
struct Object_140BA2620
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140BA2B50
{
    char _unk0x00[0x6F8];
    int n6F8;                           // 0x6F8
};
struct Object_140BA2B50_1
{
    char _unk0x00[0x6F8];
    int n6F8;                           // 0x6F8
};
struct Object_140BA2BA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F07];
    unsigned char n1F08;                // 0x1F08
    char _unk0x1F09[0x12E97];
    int n14DA0;                         // 0x14DA0
    int n14DA4;                         // 0x14DA4
    unsigned char n14DA8;               // 0x14DA8
};
struct Object_140BA2C50
{
    void* _unk0x00[18];
};
struct Object_140BA2C50_1
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140BA2C50_2
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
};
struct Object_140BA2CC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};
struct Object_140BA2CC0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140BA2DD0
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x3687];
    unsigned char n3840;                    // 0x3840
    char _unk0x3841[0x1FB7];
    void* p57F8;                            // 0x57F8
    char _unk0x5800[0x18];
    unsigned char n5818;                    // 0x5818
    char _unk0x5819[0x17];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x14DDF];
    unsigned char n1A610;                   // 0x1A610
    char _unk0x1A611[0x2EF];
    unsigned char n1A900;                   // 0x1A900
    char _unk0x1A901[0x157];
    unsigned char n1AA58;                   // 0x1AA58
    char _unk0x1AA59[0x1F];
    unsigned char n1AA78;                   // 0x1AA78
    char _unk0x1AA79[0x17];
    unsigned char n1AA90;                   // 0x1AA90
    char _unk0x1AA91[0x1F];
    unsigned char n1AAB0;                   // 0x1AAB0
    char _unk0x1AAB1[0x7];
    unsigned char n1AAB8;                   // 0x1AAB8
    char _unk0x1AAB9[0x1F];
    unsigned char n1AAD8;                   // 0x1AAD8
};
struct Object_140BA37D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F07];
    unsigned char n1F08;                // 0x1F08
    char _unk0x1F09[0x12E97];
    int n14DA0;                         // 0x14DA0
    int n14DA4;                         // 0x14DA4
    unsigned char n14DA8;               // 0x14DA8
};
struct Object_140BA37D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F07];
    unsigned char n1F08;                // 0x1F08
    char _unk0x1F09[0x12E97];
    int n14DA0;                         // 0x14DA0
    int n14DA4;                         // 0x14DA4
    unsigned char n14DA8;               // 0x14DA8
};
struct Object_140BA3A40
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140BA3A40_1
{
    char _unk0x00[0xC];
    unsigned char nC0;                      // 0x0C
};
struct Object_140BA3BA0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140BA3BA0_1
{
    char _unk0x00[0x10];
    unsigned char nC0;                      // 0x10
};
struct Object_140BA3D80
{
    char _unk0x00[0x3];
    bool b03;                               // 0x03
};
struct Object_140BA3FD0
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_140BA41A0
{
    char _unk0x00[0x90];
};
struct Object_140BA41D0
{
    char _unk0x00[0x790];
};
struct Object_140BA4880
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
};
struct Object_140BA4D10
{
    unsigned char n00;                      // 0x00
};
struct Object_140BA4D10_1
{
    char _unk0x00[0x8];
    Fn_140BA4D10 p08;                       // 0x08
};
struct Object_140BA5150
{
    unsigned char n00;                      // 0x00
    bool b01;                               // 0x01
    bool b02;                               // 0x02
    char _unk0x03;
};
struct Object_140BA54F0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_140BA69F0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140BA69F0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140BA6F50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140BA6F50_1
{
    Object_140BA6F50* p00;              // 0x00
};
struct Object_140BA7010
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140BA7010_1
{
    Object_140BA7010* p00;              // 0x00
};
struct Object_140BA7130
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140BA7130_1
{
    void* p00;                          // 0x00
};
struct Object_140BA7130_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_140BA7F00_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140BA8790
{
    char _unk0x00[0x8];
    Object_140BA8790_1* p08;                // 0x08
};
struct Object_140BA8790_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140BA93D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_140BA9EE0
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140BAA210
{
    unsigned char n00;                      // 0x00
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C9ED20_in99410
{
    char _unk0x00[0x5704];
    int an5704[1];                          // 0x5704
    char _unk0x5708[0xEC];
    int n57F4;                              // 0x57F4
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

extern unsigned int g_0000000149E93038;   // 0x0000000149E93038
extern void* g_0000000149E93050[];   // 0x0000000149E93050
extern short g_00000001499BFA20;   // 0x00000001499BFA20
extern int g_0000000149E9303C;   // 0x0000000149E9303C
extern void* sgptGameDataTbl;   // 0x0000000149E93040
// iblis: differs this file reads it as another type
extern char g_0000000145D04CE0[];   // 0x0000000145D04CE0
extern void* g_0000000145D03D30;   // 0x0000000145D03D30
extern char g_0000000149E93010[];   // 0x0000000149E93010
extern unsigned char g_0000000145D01E7E;   // 0x0000000145D01E7E
// iblis: differs this file reads it as another type
extern char g_0000000145D01E7F[];   // 0x0000000145D01E7F
extern char g_0000000145D01E8B[];   // 0x0000000145D01E8B
extern Fn_140B986E0 g_00000001499BFA30[];   // 0x00000001499BFA30
// iblis: differs this file reads it as another type
extern char g_0000000149E92FF4[];   // 0x0000000149E92FF4
extern int g_00000001499BFA28;   // 0x00000001499BFA28
extern void* g_0000000149E95050;   // 0x0000000149E95050
extern char g_0000000145D02EE0[];   // 0x0000000145D02EE0
extern int g_00000001499BFA24;   // 0x00000001499BFA24
extern char g_0000000145D04F00[];   // 0x0000000145D04F00
extern char g_0000000145D04F28[];   // 0x0000000145D04F28
extern char g_0000000145D04F50[];   // 0x0000000145D04F50
extern char g_0000000145D01E8F[];   // 0x0000000145D01E8F

struct UNIT;
struct D2QueuedMsgBuffer
{
    void* p00;                              // 0x00
    unsigned long long size();   // 0x000000014050A800
    unsigned char* data();   // 0x0000000140509060
};
struct D2QueuedMsg
{
    int an00[6];                            // 0x00
    D2QueuedMsg(D2QueuedMsg&& tOther);   // 0x0000000140385260
    ~D2QueuedMsg();   // 0x0000000140386ED0
    explicit operator bool() const;   // 0x0000000140388840
    D2QueuedMsgBuffer* operator->();   // 0x0000000140BA3E10
};
struct D2LocalMsgBuffer
{
    void* p00;                              // 0x00
    unsigned long long size();   // 0x000000014039A0F0
    unsigned char* data();   // 0x0000000140486430
};
struct D2LocalMsg
{
    int an00[8];                            // 0x00
    ~D2LocalMsg();   // 0x0000000140386EF0
    explicit operator bool() const;   // 0x0000000140388860
    D2LocalMsgBuffer* operator->();   // 0x0000000140BA3E80
};
struct D2MsgServerStrc
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual D2QueuedMsg GetSystemMessage(unsigned long long& nPosition);
    virtual D2QueuedMsg GetClientMessage(unsigned long long& nPosition);
};
D2MsgServerStrc* sub_0000000140FC3E80();   // 0x0000000140FC3E80
// iblis: differs the server object whose virtual functions are called here
void sub_0000000143C65090(D2QueuedMsg tMessage);   // 0x0000000143C65090
// iblis: differs its classes are written out here
void sub_0000000143C65030(D2QueuedMsg tMessage);   // 0x0000000143C65030
// iblis: differs the message is handed over by value: its move constructor and destructor run here
D2LocalMsg sub_0000000143C65190();   // 0x0000000143C65190
// iblis: differs its classes are written out here
D2LocalMsg sub_0000000143C65150();   // 0x0000000143C65150
// iblis: differs the message it returns has the operators and the destructor called here
struct D2MessageCallback
{
    int an00[10];                           // 0x00
    D2MessageCallback(decltype(nullptr));   // 0x0000000140BA2040
    ~D2MessageCallback();   // 0x0000000140BA3010
};
void ProcessClientMessage(unsigned char* pData, int nSize, bool bKeepTime, const D2MessageCallback& pfnRetry);   // 0x0000000140DA6910
// iblis: differs its classes are written out here
namespace tracy {
struct SourceLocationData;
struct ScopedZone
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    ScopedZone(const SourceLocationData* ptLocation, bool bActive);   // 0x000000014033A3B0
    ~ScopedZone();   // 0x000000014033AAB0
};
}
extern const tracy::SourceLocationData g_0000000145D04CA0;   // 0x0000000145D04CA0
struct UNIT;
struct D2AssertSite;
struct Object_140B9ADC0;
struct Object_140B9AE70;
struct Object_140C84BF0;
struct Object_140C95080;
struct Object_140D7DFD0;
struct Object_140D866F0;
struct Object_140D8A2C0;
struct Object_140D9B510_4;
struct Object_140DAA750;
struct D2VerifySite
{
    const char* szFile;                     // 0x00
    int nLine;                              // 0x08
    const char* szMessage;                  // 0x10
    const char* szTitle;                    // 0x18
    const char* szExpression;               // 0x20
    unsigned char eKind;                    // 0x28
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static D2VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert(reinterpret_cast<D2AssertSite*>(&site)); }() && (__debugbreak(), 0))))
struct D2StringView
{
    const char* szText;                     // 0x00
    unsigned long long nLength;             // 0x08
    D2StringView(const char* szText);   // 0x0000000140384160
    unsigned long long size() const;   // 0x00000001403E5730
};
struct D2GameCallback
{
    void* ap00[4];                          // 0x00
    ~D2GameCallback();   // 0x00000001403873B0
    D2GameCallback& operator=(D2GameCallback&& tOther);   // 0x0000000140BA3770
};
struct D2EventTablePtr
{
    void* p00;                              // 0x00
    ~D2EventTablePtr();   // 0x00000001403870B0
    D2EventTablePtr& operator=(D2EventTablePtr&& tOther);   // 0x0000000140BA3390
    bool IsSet() const;   // 0x0000000140BA3DA0
};
struct D2GamePartA
{
    char ab0000[0x1F08];                    // 0x0000
    D2GamePartA();   // 0x0000000140BA1F80
};
struct D2GamePartB
{
    char ab0000[0x12E98];                   // 0x0000
    D2GamePartB();   // 0x0000000140BA1FB0
};
struct D2NoValue
{
    unsigned char n00;                      // 0x00
};
struct D2GameOptional
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    D2GameOptional(D2NoValue tNone);   // 0x0000000140A197F0
};
struct D2GameParts
{
    D2GamePartA tA;                         // 0x00000
    D2GamePartB tB;                         // 0x01F08
    int n14DA0 = 0;                         // 0x14DA0
    int n14DA4 = 1;                         // 0x14DA4
    D2GameOptional tC = *(const D2NoValue*)&g_0000000145D01E7E;   // 0x14DA8
    D2GameParts& operator=(D2GameParts&& tOther);   // 0x0000000140BA37D0
    ~D2GameParts();   // 0x00000001403876A0
};
struct D2GameListA
{
    void* ap00[3];                          // 0x00
    void clear();   // 0x0000000140BA72B0
    void reserve(unsigned long long nCount);   // 0x0000000140BA9E20
};
struct D2GameListB
{
    void* ap00[3];                          // 0x00
    void reserve(unsigned long long nCount);   // 0x00000001403995F0
};
struct D2PlatformSessionStrc
{
    int nPlatform;                          // 0x00
    char szPlatformSession[128];            // 0x04
};
struct D2NewGameStrc
{
    char _unk0x000[0x4];
    int n04;                                // 0x004
    unsigned short nGameId;                 // 0x008
    char szGameName[61];                    // 0x00A
    char szGamePass[61];                    // 0x047
    char szGameDesc[126];                   // 0x084
    unsigned char n102;                     // 0x102
    unsigned char n103;                     // 0x103
    unsigned char nDifficulty;              // 0x104
    unsigned char nMaxPlayers;              // 0x105
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x1];
    int nField108;                               // 0x108
    char _unk0x10C[0x4];
    unsigned long long nHostAccountId;      // 0x110
    long long nCreated;                     // 0x118
    int n120;                               // 0x120
    int n124;                               // 0x124
    unsigned short n128;                    // 0x128
    char _unk0x12A[0x6];
    int n130;                               // 0x130
    char _unk0x134[0x10];
    int n144;                               // 0x144
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    int nPlatform;                          // 0x15C
    unsigned long long n160;                // 0x160
    char _unk0x168[0x4];
    int n16C;                               // 0x16C
    char _unk0x170[0x54F8];
    unsigned int dwFlags;                   // 0x5668
    char _unk0x566C[0x98];
    int an5704[60];                         // 0x5704
    int n57F4;                              // 0x57F4
    char _unk0x57F8[0x8];
    unsigned long long n5800;               // 0x5800
    unsigned long long n5808;               // 0x5808
    char _unk0x5810[0x20];
    D2GameParts tParts;                     // 0x5830
    char _unk0x1A5E0[0x4];
    int n1A5E4;                             // 0x1A5E4
    char _unk0x1A5E8[0x8];
    int n1A5F0;                             // 0x1A5F0
    int n1A5F4;                             // 0x1A5F4
    int n1A5F8;                             // 0x1A5F8
    int n1A5FC;                             // 0x1A5FC
    int n1A600;                             // 0x1A600
    int n1A604;                             // 0x1A604
    int n1A608;                             // 0x1A608
    int n1A60C;                             // 0x1A60C
    char _unk0x1A610[0xD8];
    int bInMessage;                         // 0x1A6E8
    D2PlatformSessionStrc platformSessions[6];// 0x1A6EC
    char _unk0x1AA04[0x54];
    D2GameCallback pfnCallback;             // 0x1AA58
    D2GameListA tListA;                     // 0x1AA78
    D2GameListB tListB;                     // 0x1AA90
    char _unk0x1AAA8[0x8];
    D2EventTablePtr eventTable;             // 0x1AAB0
};
struct D2TimeStrc
{
    long long nTime;                        // 0x00
};
struct D2DurationStrc
{
    long long nTime;                        // 0x00
};
struct D2TimeSpecStrc
{
    long long nSeconds;                     // 0x00
    int nNanoseconds;                       // 0x08
};
struct D2GameDataTbl;
struct D2GlobalInitParams
{
    char _unk0x00[0xB25];
    bool bB25;                              // 0xB25
};
bool sub_0000000140C54DF0(const D2StringView& tName, void* pOptions);   // 0x0000000140C54DF0
// iblis: differs its classes are written out here
bool sub_0000000140C54EB0(const D2StringView& tName, void* pOptions);   // 0x0000000140C54EB0
// iblis: differs its classes are written out here
bool sub_0000000140C54F70(const D2StringView& tName, void* pOptions);   // 0x0000000140C54F70
// iblis: differs its classes are written out here
D2NewGameStrc* CreateNewGame(D2GameDataTbl*, unsigned long long*);   // 0x0000000140BA3BA0
// iblis: differs the records it takes are written out in this unit
D2EventTablePtr sub_0000000140B965A0(int nGameId);   // 0x0000000140B965A0
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_00000001404853B0(char (&szDest)[61], const char* szSource);   // 0x00000001404853B0
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140BA0840(char (&szDest)[61]);   // 0x0000000140BA0840
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_00000001404853E0(char (&szDest)[126], const char* szSource);   // 0x00000001404853E0
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140BA0850(char (&szDest)[126]);   // 0x0000000140BA0850
// iblis: differs the records it takes are written out in this unit
unsigned long long sub_0000000140366AB0(char (&szDest)[128], const char* szSource);   // 0x0000000140366AB0
// iblis: differs the records it takes are written out in this unit
unsigned int sub_00000001403D2000(char (&szDest)[128]);   // 0x00000001403D2000
// iblis: differs the records it takes are written out in this unit
namespace blz { D2TimeStrc GetSystemTime(); }   // 0x0000000143794CB0
D2TimeSpecStrc sub_00000001437AA980(D2TimeStrc tTime);   // 0x00000001437AA980
// iblis: differs the records it takes are written out in this unit
D2DurationStrc bcFromSeconds(long long nSeconds);   // 0x000000014057FE30
// iblis: differs the records it takes are written out in this unit
D2DurationStrc bcFromNanoseconds(long long nNanoseconds);   // 0x00000001403478B0
// iblis: differs the records it takes are written out in this unit
long long sub_0000000140396220(D2DurationStrc tDuration);   // 0x0000000140396220
// iblis: differs the records it takes are written out in this unit
D2GameCallback&& sub_0000000140BA1380(D2GameCallback& tCallback);   // 0x0000000140BA1380
// iblis: differs its classes are written out here
void sub_0000000140BA07B0(D2PlatformSessionStrc (&atSessions)[6]);   // 0x0000000140BA07B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BA08D0(int (&anValues)[60], const int& nValue);   // 0x0000000140BA08D0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140D99310(D2NewGameStrc*);   // 0x0000000140D99310
// iblis: differs the records it takes are written out in this unit
D2GlobalInitParams* GetGlobalInitParams();   // 0x00000001403341C0
// iblis: differs the records it takes are written out in this unit
namespace bc {
struct IAllocator
{
    virtual ~IAllocator();
    virtual void* Alloc(unsigned long long nSize, unsigned long long nAlign);
};
IAllocator* AllocatorInstance();   // 0x00000001436E8960
// iblis: differs the records it takes are written out in this unit
}

unsigned long long sub_0000000140366AB0(char (&)[128], const char*);   // 0x0000000140366AB0
// iblis: differs the caller's types
int bcCountOf(char (&)[128]);   // 0x00000001403D2000
// iblis: differs the caller's types
unsigned long long sub_00000001404853E0(char (&)[126], const char*);   // 0x00000001404853E0
// iblis: differs the caller's types
void GameIterateClients(Object_140B99210* pArg1, Fn_140B99210_1 pArg2, void* pArg3, Fn_140B99210 pArg4);   // 0x0000000140B99210
// iblis: differs the caller's types
void SUNIT_IterateLivingPlayers(void*, void (*)(void*, void*, void*), void*);   // 0x0000000140C9BA40
// iblis: differs the caller's types
void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types

static void* sub_0000000140B9AA40(void* pArg1, D2ClientStrc* pArg2, int nArg3);
static void sub_0000000140B9AB30(int nArg1, void* pArg2, ...);
void* sub_0000000140B9AB50(void* pArg1, void* pArg2);
void* sub_0000000140B9AB90(void* pArg1);
static void sub_0000000140B9ABF0(long long nArg1, unsigned short nArg2);
static unsigned short GameGetNextId();
static void GAME_InitActs(Object_140B9ADC0* pArg1);
static void GAME_InitSeed(D2GameStrc* pArg1);
static int sub_0000000140B9AF80(void* pArg1);
static void sub_0000000140B9B2D0(void* pArg1);
static void ClientSendSaveSection(D2ClientStrc* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140B9B480(void* pArg1, D2ClientStrc* pArg2);
static void sub_0000000140B9B600(void* pArg1, void* pArg2);
static void sub_0000000140B9B660(void* pArg1, void* pArg2);
static void sub_0000000140B9B6A0(void* pArg1, void** pArg2);
static void GAME_CompressRoomUnits(void* pArg1, void* pArg2);
static void GAME_PopulateRoom(void* pArg1, void* pArg2);
static void sub_0000000140B9B7B0(D2GameStrc* pArg1);
static void GAME_RemoveUntilableRooms(D2GameStrc* pArg1);
static void GAME_FreeInactiveRooms(D2GameStrc* pArg1);
static void GAME_DeleteInactiveItems(D2GameStrc* pArg1);
static void sUpdateClientShares(D2GameStrc* pArg1);
static void SrvJoinAct(D2GameStrc* ptGame);
static void GameUpdateClientPlayerData(void* pArg1, D2ClientStrc* pArg2);
static int GAME_CountUnitsInLists(void** pArg1);
static void sub_0000000140B9C9B0(Object_140B9C9B0* pArg1, int nArg2, int nArg3);
void* GAME_GetPlayerDescription(unsigned char nArg1, void* pArg2, int nArg3);
void GAME_GetMonsterDescription(unsigned char nDataSet, char* szDescription, int nClassId);
void GAME_GetObjectDescription(unsigned char nArg1, void* pArg2, int nArg3);
void GAME_GetItemDescription(unsigned char nArg1, void* pArg2, int nArg3);
int GAME_GetMissileDescription(unsigned char nArg1, void* pArg2, int nArg3);
static void sub_0000000140B9CDF0(D2ClientStrc* pArg1, UNIT* pArg2);
void sub_0000000140B9EA80(void* pArg1, void* pArg2, void* pArg3);
static bool sub_0000000140B9F3D0(Object_140B9F3D0_1* pArg1, void** pArg2);
static bool sub_0000000140BA0620(Object_140BA0620* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140BA4880(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4);
int sub_0000000140BA5250(void* pArg1, void* pArg2);
unsigned char sub_0000000140BA5350(void* pArg1, UNIT* pArg2);
bool sub_0000000140BA53F0(void* pUnused, UNIT* pUnit, int nLevelId);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" char* strcpy(char*, const char*);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B965E0
void sub_0000000140B965E0(int nArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    sub_0000000140B9AB30(nArg1, pArg2, pLocal1);
    va_end(pLocal1);
}

// 0x0000000140B966C0
int sub_0000000140B966C0()
{
    g_0000000149E93038 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 0x400; ++nLocal1)
    {
        ((long long*)g_0000000149E93050)[nLocal1] = 0;
    }
    ClearClientsList();
    return 1;
}

// 0x0000000140B96720
int sub_0000000140B96720()
{
    sub_0000000140C845F0();
    g_00000001499BFA20 = 1;
    sgptGameDataTbl = nullptr;
    g_0000000149E9303C = 0;
    return 1;
}

// 0x0000000140B96760
void sub_0000000140B96760(void* pArg1)
{
    pArg1 || (_wassert(L"ptGameDataTbl", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 473), 0);
    sgptGameDataTbl = pArg1;
}

// 0x0000000140B967B0
void SrvProcessMsgs()
{
    tracy::ScopedZone tZone(&g_0000000145D04CA0, true);
    unsigned char abBuffer[528];
    for (unsigned long long nPosition = 0; D2QueuedMsg tMessage = sub_0000000140FC3E80()->GetSystemMessage(nPosition);)
    {
        if (sub_0000000143C64FF0())
            sub_0000000143C65090(static_cast<D2QueuedMsg&&>(tMessage));
        else
        {
            memcpy(abBuffer, tMessage->data(), tMessage->size());
            ProcessSystemMessage((Object_140DA5BB0*)abBuffer, (int)(tMessage->size() - sizeof(int)));
        }
    }
    for (unsigned long long nPosition = 0; D2QueuedMsg tMessage = sub_0000000140FC3E80()->GetClientMessage(nPosition);)
    {
        if (sub_0000000143C64FF0())
            sub_0000000143C65030(static_cast<D2QueuedMsg&&>(tMessage));
        else
        {
            unsigned long long nSize = tMessage->size();
            memcpy(abBuffer, tMessage->data(), nSize);
            ProcessClientMessage(abBuffer, (int)(nSize - sizeof(int)), false, nullptr);
        }
    }
    while (D2LocalMsg tMessage = sub_0000000143C65190())
    {
        memcpy(abBuffer, tMessage->data(), tMessage->size());
        ProcessSystemMessage((Object_140DA5BB0*)abBuffer, (int)(tMessage->size() - sizeof(int)));
    }
    while (D2LocalMsg tMessage = sub_0000000143C65150())
    {
        unsigned long long nSize = tMessage->size();
        memcpy(abBuffer, tMessage->data(), nSize);
        ProcessClientMessage(abBuffer, (int)(nSize - sizeof(int)), false, nullptr);
    }
    sub_0000000140DA6B90();
}

// 0x0000000140B96C00
int SrvProcessAllGames(int nArg1)
{
    Object_140B96C00 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145D04CE0, 1);
    int nLocal2 = 0;
    if (g_0000000149E93038 <= nArg1)
    {
        for (int nLocal3 = 0; nLocal3 < 0x400; ++nLocal3)
        {
            if (!g_0000000149E93050[nLocal3] || g_0000000149E93050[nLocal3] == (void*)-1)
                continue;
            void* pLocal4 = g_0000000149E93050[nLocal3];
            void* pLocal5 = GAME_LookupByHandleImpl(pLocal4);
            if (pLocal5)
            {
                nLocal2 = 1;
                GAME_GameTick((D2GameStrc*)pLocal5);
            }
        }
        g_0000000149E93038 += 40;
    }
    int nLocal6 = nLocal2;
    sub_000000014033AAB0(&tLocal1);
    return nLocal6;
}

// 0x0000000140B96CF0
void SrvSendAllMsgs(int nArg1)
{
    for (int nLocal1 = 0; nLocal1 < 0x400; ++nLocal1)
    {
        if (!g_0000000149E93050[nLocal1] || g_0000000149E93050[nLocal1] == (void*)-1)
            continue;
        void* pLocal2 = g_0000000149E93050[nLocal1];
        D2GameStrc* pLocal3 = (D2GameStrc*)GAME_LookupByHandleImpl(pLocal2);
        if (pLocal3)
        {
            sub_0000000140B9A240(pLocal3);
            int nLocal4 = 1;
            if (pLocal3->nNumClients == 0)
            {
                if (pLocal3->emptySinceTick == 0)
                    pLocal3->emptySinceTick = (unsigned long long)(unsigned int)nArg1;
                int nLocal5 = (long long)((unsigned long long)(unsigned int)nArg1 - pLocal3->emptySinceTick) > (long long)sub_0000000140396220(g_0000000145D03D30) ? 1 : 0;
                nLocal5 |= pLocal3->n1A5E8;
                if (nLocal5 != 0)
                {
                    SrvPrint(6, (void*)"[SERVER]  Deleting game from SrvSendAllMsgs()");
                    nLocal4 = 0;
                    GAME_DeleteGame(pLocal2);
                }
            }
            else
                pLocal3->emptySinceTick = 0;
        }
    }
}

// 0x0000000140B96E60
int SrvEndAllGames()
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 0x400; ++nLocal2)
    {
        if (!g_0000000149E93050[nLocal2] || g_0000000149E93050[nLocal2] == (void*)-1)
            continue;
        ++nLocal1;
        void* pLocal3 = g_0000000149E93050[nLocal2];
        Object_140B96E60* pLocal4 = (Object_140B96E60*)GAME_LookupByHandleImpl(pLocal3);
        (void)(pLocal4 || (_wassert((wchar_t const*)L"ptGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xBCF), 0));
        sub_0000000140B9A600((D2GameStrc*)pLocal4);
        SrvPrint(6, (void*)"[SERVER]  Deleting game from SrvEndAllGames()");
        LOGMANAGER_LogWritePrefixedLine((char const*)"CLIENT", (char const*)"Destroy %s", &pLocal4->n0A);
        pLocal4->n1A5E8 = 1;
    }
    return nLocal1 == 0 ? 1 : 0;
}

// 0x0000000140B96FA0
int sub_0000000140B96FA0()
{
    D2GameStrc* pLocal1 = (D2GameStrc*)sub_0000000140B9AAF0();
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->dwSeed;
    return nLocal2;
}

// 0x0000000140B97010
void* sub_0000000140B97010()
{
    if (bcIsStrNullOrEmpty((char*)sub_000000014033DC20(g_0000000149E93010)))
    {
        return (void*)"unknown";
    }
    return sub_000000014033DC20(g_0000000149E93010);
}

// 0x0000000140B97060
int GAME_CreateNewEmptyGame(const char* pszName, const char* pszPassword, const char* pszDescription, unsigned int dwFlags, GameVersion eVersion, unsigned char nLevel, unsigned char nMaxPlayers, int nPlatform, const char* pszPlatformSessionId, unsigned long long nHostAccountId, unsigned long long nArg11, unsigned char nArg12, D2GameCallback pfnCallback, unsigned short* pnGameId)
{
    if ((nHostAccountId ? true : false) != ((dwFlags & 0x20000) ? true : false))
        return 0;
    if ((dwFlags & 0xE23800) != dwFlags || eVersion == GameVersion::Invalid)
        return 0;
    if ((dwFlags & 0x3000) > 0x2000)
        return 0;
    if ((dwFlags & 0x800000) && !GetGlobalInitParams()->bB25)
        return 0;
    if (*pszName && (!sub_0000000140C54DF0(pszName, nullptr) || !((int(*)(const char*))sub_0000000140B9AF80)(pszName)))
        return 0;
    if (!sub_0000000140C54EB0(pszPassword, nullptr))
        return 0;
    if (!sub_0000000140C54F70(pszDescription, nullptr))
        return 0;
    if (D2StringView(pszPlatformSessionId).size() >= sizeof(D2PlatformSessionStrc::szPlatformSession))
        return 0;
    if (nLevel >= 98 && nLevel != 255)
        return 0;
    if (nMaxPlayers != ((const int&(*)(const int&, const int&, const int&))sub_0000000140BA0710)(nMaxPlayers, 1, nPlatform == 'Swch' ? 4 : 8))
        return 0;
    (void)((!!((*(D2GameDataTbl**)&sgptGameDataTbl) != nullptr)) || (_wassert(L"sgptGameDataTbl != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 747), 0));
    if (!(*(D2GameDataTbl**)&sgptGameDataTbl))
        return 0;
    unsigned short nGameId = GameGetNextId();
    if (!nGameId)
        return 0;
    unsigned long long hGame = nGameId;
    D2NewGameStrc& game = *CreateNewGame((*(D2GameDataTbl**)&sgptGameDataTbl), &hGame);
    game.eventTable = sub_0000000140B965A0(nGameId);
    (void)((!!(game.eventTable.IsSet())) || (_wassert(L"game.eventTable", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 769), 0));
    game.n04 = 1;
    game.nGameId = nGameId;
#undef bcStrCopy
#undef bcCountOf
#define bcStrCopy sub_00000001404853B0
#define bcCountOf sub_0000000140BA0840
#line 774 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY(bcStrCopy(game.szGameName, pszName) < bcCountOf(game.szGameName));
    game.nHostAccountId = nHostAccountId;
#undef bcStrCopy
#undef bcCountOf
#define bcStrCopy sub_00000001404853B0
#define bcCountOf sub_0000000140BA0840
#line 777 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY(bcStrCopy(game.szGamePass, pszPassword) < bcCountOf(game.szGamePass));
#undef bcStrCopy
#undef bcCountOf
#define bcStrCopy sub_00000001404853E0
#define bcCountOf sub_0000000140BA0850
#line 778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY(bcStrCopy(game.szGameDesc, pszDescription) < bcCountOf(game.szGameDesc));
    game.n102 = 255;
    game.nPlatform = nPlatform;
    game.n160 = nArg11;
    game.n103 = nLevel;
    game.nMaxPlayers = nMaxPlayers;
    game.gameVersion = eVersion;
    game.n128 = game.gameVersion == GameVersion::Original ? 2 : 101;
    game.nField108 = (dwFlags & 0x200000) ? true : false;
    game.n124 = (dwFlags & 0x400000) ? true : false;
    game.n120 = nArg12;
    D2TimeSpecStrc tNow = sub_00000001437AA980(blz::GetSystemTime());
    D2DurationStrc tSeconds = bcFromSeconds(tNow.nSeconds);
    D2DurationStrc tNanoseconds = bcFromNanoseconds(tNow.nNanoseconds);
    game.nCreated = sub_0000000140396220(tSeconds) + sub_0000000140396220(tNanoseconds);
    game.n144 = 0;
    game.n148 = 0;
    game.n14C = 0;
    game.n150 = 0;
    game.n154 = 0;
    game.n158 = 0;
    game.n16C = 0;
    game.tParts = D2GameParts{};
    game.n1A5E4 = 0;
    game.n1A5F0 = 0;
    game.n1A5F4 = 0;
    game.n1A5F8 = 0;
    game.n1A5FC = 0;
    game.n1A600 = 0;
    game.n1A604 = 0;
    game.n1A608 = 0;
    game.n1A60C = 0;
    if (dwFlags & 0x2000)
        game.nDifficulty = 2;
    else if (dwFlags & 0x1000)
        game.nDifficulty = 1;
    else
        game.nDifficulty = 0;
    game.bInMessage = 0;
    game.pfnCallback = sub_0000000140BA1380(pfnCallback);
    sub_0000000140BA07B0(game.platformSessions);
    game.platformSessions[0].nPlatform = nPlatform;
#undef bcStrCopy
#undef bcCountOf
#define bcStrCopy sub_0000000140366AB0
#define bcCountOf sub_00000001403D2000
#line 873 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY(bcStrCopy(game.platformSessions[0].szPlatformSession, pszPlatformSessionId) < bcCountOf(game.platformSessions[0].szPlatformSession));
    GAME_InitActs((Object_140B9ADC0*)&game);
    ((void(*)(Object_140B9AE70*))GAME_InitSeed)((Object_140B9AE70*)&game);
    ((void(*)(Object_140C95080*))GAME_InitEvents)((Object_140C95080*)&game);
    game.dwFlags = dwFlags;
    GAME_ClearClientList((Object_140C84BF0*)&game);
    GAME_InitParty((Object_140D866F0*)&game);
    GAME_InitDRLG((Object_140D8A2C0*)&game);
    game.n130 = sub_0000000140D99310(&game);
    GAME_InitMonsterData((Object_140D7DFD0*)&game);
    GAME_InitQuestManager((Object_140D9B510_4*)&game);
    sub_0000000140BA08D0(game.an5704, -1);
    game.n57F4 = 0;
    ((void(*)(unsigned long long, unsigned short))sub_0000000140B9ABF0)(hGame, nGameId);
    unsigned long long nNow = TIME_GetNanoseconds();
    game.n5800 = nNow;
    game.n5808 = nNow;
    game.tListA.clear();
    game.tListA.reserve(64);
    game.tListB.reserve(100);
    GAME_InitDebugData((Object_140DAA750*)&game);
    *pnGameId = game.nGameId;
    return 1;
#undef bcStrCopy
#undef bcCountOf
#undef BC_VERIFY
}

// 0x0000000140B97BE0
void sub_0000000140B97BE0(int nArg1)
{
    Object_140B97BE0 tLocal1;
    sub_0000000140BA5150((Object_140BA21B0*)(&tLocal1), nArg1);
    if (!sub_0000000140BA3D80((Object_140BA3D80*)(&tLocal1)))
    {
        sub_0000000140BA3040(&tLocal1);
        return;
    }
    sub_0000000140B99BA0(2, nArg1, g_0000000145D01E7F);
    sub_0000000140BA3040(&tLocal1);
}

// 0x0000000140B97C40
void sub_0000000140B97C40()
{
    sub_0000000140B99BA0(3, 0, g_0000000145D01E8B);
}

// 0x0000000140B97C70
int sub_0000000140B97C70()
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 0x400; ++nLocal2)
    {
        if (((long long*)g_0000000149E93050)[nLocal2] && ((long long*)g_0000000149E93050)[nLocal2] != -1)
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}

// 0x0000000140B97CE0
int sub_0000000140B97CE0()
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 0x400; ++nLocal2)
    {
        void* pLocal3 = (void*)((long long*)g_0000000149E93050)[nLocal2];
        if (!pLocal3 || pLocal3 == (void*)-1)
        {
            continue;
        }
        D2GameStrc* pLocal4 = (D2GameStrc*)GAME_LookupByHandleImpl(pLocal3);
        if (!pLocal4)
        {
            continue;
        }
        if ((*(E8*)&pLocal4->gameVersion) != (E8)1)
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}

// 0x0000000140B97DB0
void sub_0000000140B97DB0(unsigned short* pArg1, int nArg2)
{
    ((void*(*)(void*, void*))sub_0000000140B2BB00)(pArg1, (void*)(long long)(nArg2 + 1));
    for (int nLocal1 = 0; nLocal1 < 0x400; ++nLocal1)
    {
        void* pLocal2 = g_0000000149E93050[nLocal1];
        if (!pLocal2 || pLocal2 == (void*)-1)
            continue;
        D2GameStrc* pLocal3 = (D2GameStrc*)GAME_LookupByHandleImpl(pLocal2);
        if (!pLocal3)
            continue;
        int nLocal4 = pLocal3->nNumClients;
        if (nLocal4 > nArg2)
            nLocal4 = nArg2;
        pArg1[nLocal4] = (unsigned short)(pArg1[nLocal4] + 1);
    }
}

// 0x0000000140B97E90
void sub_0000000140B97E90(unsigned short* pArg1, int nArg2)
{
    ((void*(*)(void*, void*))sub_0000000140B2BB00)(pArg1, (void*)(long long)nArg2);
    for (int nLocal1 = 0; nLocal1 < 0x400; ++nLocal1)
    {
        void* pLocal2 = g_0000000149E93050[nLocal1];
        if (!pLocal2 || pLocal2 == (void*)-1)
            continue;
        D2GameStrc* pLocal3 = (D2GameStrc*)GAME_LookupByHandleImpl(pLocal2);
        if (!pLocal3)
            continue;
        int nLocal4 = pLocal3->nFrame / 25;
        int nLocal5 = nLocal4 / 300;
        if (nLocal5 >= nArg2)
            nLocal5 = nArg2 - 1;
        pArg1[nLocal5] = (unsigned short)(pArg1[nLocal5] + 1);
    }
}

// 0x0000000140B97F80
int sub_0000000140B97F80(unsigned short nArg1, Object_140B97F80_1* pArg2)
{
    void* pLocal1 = GAME_IDToHandle(nArg1);
    Object_140B97F80* pLocal2 = (Object_140B97F80*)GAME_LookupByHandleImpl(pLocal1);
    if (!pLocal2)
        return 0;
    pArg2->n00 = pLocal2->n08;
    pArg2->n04 = pLocal2->n12C;
    pArg2->n08 = pLocal2->n140;
    pArg2->n28 = pLocal2->n144;
    pArg2->n2C = pLocal2->n148;
    pArg2->n30 = pLocal2->n14C;
    pArg2->n34 = pLocal2->n150;
    pArg2->n38 = pLocal2->n154;
    pArg2->n3C = pLocal2->n158;
    pArg2->n40 = pLocal2->n16C;
    pArg2->n0C = GAME_CountUnitsInLists((void**)(&pLocal2->n2238));
    pArg2->n10 = GAME_CountUnitsInLists((void**)(&pLocal2->n2638));
    pArg2->n14 = GAME_CountUnitsInLists((void**)(&pLocal2->n2A38));
    pArg2->n18 = GAME_CountUnitsInLists((void**)(&pLocal2->n2E38));
    pArg2->n1C = GAME_CountUnitsInLists((void**)(&pLocal2->n3238));
    if (pLocal2->an56B8[18] != 0)
    {
        pArg2->n44 = pLocal2->an56B8[2] * 100 / pLocal2->an56B8[18];
        pArg2->n48 = pLocal2->an56B8[5] * 100 / pLocal2->an56B8[18];
        pArg2->n4C = pLocal2->an56B8[6] * 100 / pLocal2->an56B8[18];
        pArg2->n50 = pLocal2->an56B8[1] * 100 / pLocal2->an56B8[18];
        pArg2->n54 = pLocal2->an56B8[15] * 100 / pLocal2->an56B8[18];
        pArg2->n58 = pLocal2->an56B8[18];
        if (pLocal2->an56B8[18] > 200 && pArg2->n58 != 0)
            memset(pLocal2->an56B8, 0, 76);
    }
    SStrCopySafe(&pArg2->n60, &pLocal2->n0A, (void*)61);
    pArg2->n5C = pLocal2->n170 / 100;
    pArg2->n157 = pLocal2->n102;
    pArg2->n158 = pLocal2->n15C;
    pArg2->n168 = pLocal2->n168;
    pArg2->n16C = pLocal2->n103;
    pArg2->n16D = pLocal2->n105;
    sub_000000014037ECD0(&pArg2->n9D, &pLocal2->n47);
    sub_0000000140B9F540(&pArg2->nDA, &pLocal2->n84);
    pArg2->n170 = pLocal2->n5668;
    pArg2->n174 = pLocal2->n106;
    pArg2->b17C = sub_0000000140B990D0();
    pArg2->p180 = pLocal2->p118;
    pArg2->p188 = pLocal2->p110;
    pArg2->p160 = pLocal2->p160;
    pArg2->n198 = sub_0000000140C90050((D2GameStrc*)pLocal2);
    return 1;
}

// 0x0000000140B98420
int sub_0000000140B98420(short* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 0x400 && nLocal1 < nArg2; ++nLocal2)
    {
        if (!g_0000000149E93050[nLocal2] || g_0000000149E93050[nLocal2] == (void*)-1)
            continue;
        void* pLocal3 = g_0000000149E93050[nLocal2];
        D2GameStrc* pLocal4 = (D2GameStrc*)GAME_LookupByHandleImpl(pLocal3);
        if (pLocal4)
        {
            pArg1[nLocal1] = pLocal4->wGameID;
            ++nLocal1;
        }
    }
    return nLocal1;
}

// 0x0000000140B984F0
int sub_0000000140B984F0(unsigned short nArg1)
{
    void* pLocal2 = GAME_IDToHandle(nArg1);
    Object_140B984F0* pLocal3 = (Object_140B984F0*)GAME_LookupByHandleImpl(pLocal2);
    int nLocal1 = 0;
    if (pLocal3)
    {
        nLocal1 = GAME_CountUnitsInLists((void**)(&pLocal3->n2238));
    }
    return nLocal1;
}

// 0x0000000140B98550
int sub_0000000140B98550(unsigned short nArg1, void* pArg2, int nArg3)
{
    void* pLocal2 = GAME_IDToHandle(nArg1);
    Object_140B98550* pLocal3 = (Object_140B98550*)GAME_LookupByHandleImpl(pLocal2);
    int nLocal1 = 0;
    if (pLocal3)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 128 && nLocal1 < nArg3; ++nLocal4)
        {
            void* pLocal5 = (void*)pLocal3->a2238[nLocal4];
            while (pLocal5 && nLocal1 < nArg3)
            {
                SUNIT_FillUnitInfo((UNIT*)pLocal5, (Object_140C9CD50*)(&((Object_140B98550_1*)pArg2)[nLocal1++]));
                pLocal5 = SUNIT_GetNextUnitFromList((UNIT*)pLocal5);
            }
        }
    }
    return nLocal1;
}

// 0x0000000140B98640
int sub_0000000140B98640(unsigned short nArg1, void* pArg2)
{
    void* pLocal2 = GAME_IDToHandle(nArg1);
    void* pLocal3 = GAME_LookupByHandleImpl(pLocal2);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal1 = 0;
    int nLocal4 = 8;
    Object_140B98640 tLocal5;
    sub_0000000140BA15D0(&tLocal5, &nLocal1, &nLocal4, &pArg2);
    Object_140B98640_1 tLocal6 = {};
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pLocal3, (void(*)(void*,void*,void*))sub_0000000140BA3D70(&tLocal6), &tLocal5);
    return nLocal1;
}

// 0x0000000140B986E0
void sub_0000000140B986E0(unsigned short nArg1, Object_140B9C9B0* pArg2, int nArg3)
{
    void* pLocal1 = GAME_IDToHandle(nArg1);
    Object_140B986E0* pLocal2 = (Object_140B986E0*)GAME_LookupByHandleImpl(pLocal1);
    UNIT** pLocal3 = nullptr;
    if (pLocal2)
    {
        switch (nArg3)
        {
        case 0:
            pLocal3 = (UNIT**)(&pLocal2->n2238);
            break;
        case 1:
            pLocal3 = (UNIT**)(&pLocal2->n2638);
            break;
        case 2:
            pLocal3 = (UNIT**)(&pLocal2->n2A38);
            break;
        case 3:
            pLocal3 = (UNIT**)(&pLocal2->n2E38);
            break;
        case 4:
            pLocal3 = (UNIT**)(&pLocal2->n3238);
        }
        for (int nLocal4 = 0; nLocal4 < 128; ++nLocal4)
        {
            UNIT* pLocal5 = pLocal3[nLocal4];
            while (pLocal5)
            {
                sub_0000000140B9C9B0((Object_140B9C9B0*)((Object_140B9C9B0_in986E0*)pArg2), UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xE0E), 1);
                pLocal5 = (UNIT*)SUNIT_GetNextUnitFromList(pLocal5);
            }
        }
        pArg2 = (Object_140B9C9B0*)(((Object_140B9C9B0_in986E0*)pArg2)->p90);
        for (; ((Object_140B9C9B0_in986E0*)pArg2); pArg2 = (Object_140B9C9B0*)(((Object_140B9C9B0_in986E0*)pArg2)->p90))
        {
            g_00000001499BFA30[nArg3](*(bool*)&pLocal2->n106, &((Object_140B9C9B0_in986E0*)pArg2)->n0C, ((Object_140B9C9B0_in986E0*)pArg2)->n00);
        }
    }
}

// 0x0000000140B988A0
void sub_0000000140B988A0(int* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        pArg1[nLocal1] = 0;
    }
    for (int nLocal2 = 0; nLocal2 < 0x400; ++nLocal2)
    {
        if (!g_0000000149E93050[nLocal2] || g_0000000149E93050[nLocal2] == (void*)-1)
            continue;
        void* pLocal3 = g_0000000149E93050[nLocal2];
        Object_140B988A0* pLocal4 = (Object_140B988A0*)GAME_LookupByHandleImpl(pLocal3);
        if (pLocal4)
        {
            nLocal1 = 0;
            for (; nLocal1 < 128; ++nLocal1)
            {
                void* pLocal5 = pLocal4->ap2638[nLocal1];
                while (pLocal5)
                {
                    ++pArg1[1];
                    pLocal5 = SUNIT_GetNextUnitFromList((UNIT*)pLocal5);
                }
                pLocal5 = pLocal4->ap2238[nLocal1];
                while (pLocal5)
                {
                    ++pArg1[3];
                    pLocal5 = SUNIT_GetNextUnitFromList((UNIT*)pLocal5);
                }
            }
            ++pArg1[0];
        }
    }
}

// 0x0000000140B98A60
void sub_0000000140B98A60_NotifyGames(int eKind, int nArg, const char* szMessage)
{
    void* ptZone = nullptr;
    bool bChanged = false;
    if (eKind == 3)
        ptZone = DesecrateGetCurrentScheduledZone(&bChanged);
    for (int i = 0; i < 1024; i++)
    {
        if (((unsigned long long*)g_0000000149E93050)[i] == 0 || ((unsigned long long*)g_0000000149E93050)[i] == -1)
            continue;
        unsigned long long hGame = ((unsigned long long*)g_0000000149E93050)[i];
        D2GameStrc* ptGame = ((D2GameStrc*(*)(unsigned long long))GAME_LookupByHandleImpl)(hGame);
        (void)((!!(ptGame)) || (_wassert(L"ptGame", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 3712), 0));
        if (!ptGame)
            continue;
        switch (eKind)
        {
        case 1:
        {
            D2GSPacketSrv5A tMessage = {};
            tMessage.nHeader = 0x5A;
            tMessage.nEvent = 15;
            tMessage.nColor = 4;
            tMessage.nArg = nArg;
            GameBroadcastSystemMessage(ptGame, &tMessage);
            break;
        }
        case 2:
        {
            if (sub_0000000140336850())
            {
                D2OptionalRealm tWanted(nArg);
                D2RealmStrc tRealm = sub_0000000140ADDB10(ptGame);
                if (tWanted.has_value() && ((bool(*)(const D2RealmStrc&, const D2RealmStrc&))sub_0000000140BA38E0)(tWanted.value(), tRealm) && ptGame->dcloneSpawnState == 0 && ptGame->bDifficultyLevel > 1 && sub_0000000140BE24C0(ptGame) > 0)
                {
                    ptGame->dcloneSpawnState = 1;
                    D2GSPacketSrv5A tMessage = {};
                    tMessage.nHeader = 0x5A;
                    tMessage.nEvent = 18;
                    tMessage.nColor = 4;
                    tMessage.nArg = 5;
                    GameBroadcastSystemMessage(ptGame, &tMessage);
                }
            }
            break;
        }
        case 3:
            sub_0000000140C90480((Object_140C903A0*)ptGame, 1);
            if (sub_0000000140C90050(ptGame))
            {
                if (ptZone)
                {
                    if (bChanged)
                        sub_00000001403999F0(&ptGame->p1A5D8);
                    sub_0000000140C900A0((Object_140C900A0*)ptGame, (Object_140C900A0_3*)ptZone, (E8)1);
                }
                sub_0000000140CCBC20(ptGame);
            }
            break;
        default:
            if (strlen(szMessage) > 255)
            {
                char szText[256];
                ((void(*)(char*, const char*, unsigned long long))sub_00000001403810B0)(szText, szMessage, sizeof(szText));
                sub_0000000140CCBAE0(ptGame, szText, 3);
            }
            else
                sub_0000000140CCBAE0(ptGame, szMessage, 3);
            break;
        }
    }
}

// 0x0000000140B98DB0
void sub_0000000140B98DB0(unsigned short nArg1, char* pArg2)
{
    void* pLocal1 = GAME_IDToHandle(nArg1);
    D2GameStrc* pLocal2 = (D2GameStrc*)GAME_LookupByHandleImpl(pLocal1);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xEE9), 0));
    pArg2[255] = 0;
    if (!strncmp("<ABEND> ", pArg2, 8))
    {
        int nLocal3 = pArg2[8] & 0xF;
        pLocal2->nCrashTest = nLocal3;
    }
    sub_0000000140CCBAE0(pLocal2, (char const*)pArg2, 1);
}

// 0x0000000140B98E80
void sub_0000000140B98E80(int nArg1)
{
    sub_0000000140BAA210((Object_140BAA210*)g_0000000149E92FF4, nArg1, 3);
}

// 0x0000000140B98EB0
int sub_0000000140B98EB0(unsigned short nArg1, int nArg2, Object_140B98EB0* pArg3, int* pArg4, int* pArg5)
{
    void* pLocal1 = GAME_IDToHandle(nArg1);
    Object_140C9ED20* pLocal2 = (Object_140C9ED20*)GAME_LookupByHandleImpl(pLocal1);
    int nLocal3 = 0;
    if (!pLocal2)
        return 0;
    for (int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pLocal2, pArg4[nLocal4], pArg5[nLocal4]);
        if (pLocal5)
        {
            SUNIT_FillUnitInfo(pLocal5, &pArg3[nLocal3]);
            if (pArg4[nLocal4] != 0)
            {
                ((Fn_140B98EB0*)g_00000001499BFA30)[pArg4[nLocal4]](*(bool*)&pLocal2->n106, &pArg3[nLocal3].n24, UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xE31));
            }
            ++nLocal3;
        }
    }
    return nLocal3;
}

// 0x0000000140B99020
int sub_0000000140B99020(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = ClientGetIDFromBattlenetAccountID(pArg1);
    if (nLocal1 == 0)
        return 0;
    D2ClientStrc* pLocal2 = (D2ClientStrc*)ClientOpenFromId(nLocal1);
    if ((*(void**)&pLocal2->nSession) != pArg2 && (*(void**)&pLocal2->nSession))
        return 0;
    sub_0000000140B997E0(nLocal1, nArg3);
    return 1;
}

// 0x0000000140B990B0
void sub_0000000140B990B0(int nValue)
{
    g_0000000149E9303C = nValue;
    g_00000001499BFA28 = nValue;
}

// 0x0000000140B99150
void SrvSendActInit(Object_140B99150_1* pArg1, D2ClientStrc* pArg2)
{
    D2ClientStrc* pLocal1 = pArg2;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 534), 0));
    sub_0000000140C8F7D0((D2GameStrc*)pArg1, pLocal1->n2B8);
    sub_0000000140C910D0((D2GameStrc*)pArg1, pArg2);
    ClientSetState(pArg2, 2);
    SrvPrint(6, (void*)"[SERVER]  SrvSendActInit:        Sent act init to client %u '%s' for game %d '%s'", pLocal1->nId, (unsigned char*)&pLocal1->szName, pArg1->n08, &pArg1->n0A);
}

// 0x0000000140B99210
void GameIterateClients(Object_140B99210* pArg1, Fn_140B99210_1 pArg2, void* pArg3, Fn_140B99210 pArg4)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptsGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF18), 0));
    Object_140B99210_1* pLocal1 = pArg1->p138;
    while (pLocal1)
    {
        unsigned char nLocal2 = (unsigned char)(pArg4 ? pArg4(pLocal1) : pLocal1->n04 == 4 ? 1 : 0);
        if (nLocal2)
            pArg2(pLocal1, pArg3);
        pLocal1 = pLocal1->p628;
    }
}

// 0x0000000140B99300
void GameHirelingCache_Insert(Object_140B99300_1* pArg1, int nArg2, Object_140B99300* pArg3)
{
    Object_140B99300 tLocal1;
    tLocal1 = *pArg3;
    void* pLocal2 = &pArg1->n1AAB8;
    *(Object_140B99300*)sub_0000000140BA3A40((Object_140BA3A40*)pLocal2, &nArg2) = tLocal1;
}

// 0x0000000140B99370
int GameHirelingCache_Find(Object_140B99370* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1AAB8;
    if (!sub_0000000140BA7310(pLocal1, &nArg2))
    {
        return 0;
    }
    void* pLocal2 = &pArg1->n1AAB8;
    return sub_0000000140BA7130((Object_140BA7130*)pLocal2, &nArg2);
}

// 0x0000000140B993D0
int GameHirelingCache_Erase(Object_140B993D0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n1AAB8;
    return sub_0000000140BA7C50(pLocal1, &nArg2);
}

// 0x0000000140B99410
void sub_0000000140B99410(Object_140C9ED20* pArg1, UNIT* pArg2)
{
    if (!((Object_140C9ED20_in99410*)pArg1) || !pArg2)
        return;
    int nLocal1 = 0;
    if (!UnitIsDead(pArg2) || SkillsCheckRaisableCorpse(pArg2, 0))
        return;
    int nLocal2 = ((Object_140C9ED20_in99410*)pArg1)->an5704[((Object_140C9ED20_in99410*)pArg1)->n57F4];
    UNIT* pLocal3 = nullptr;
    if (nLocal2 != -1)
        pLocal3 = (UNIT*)((void*(*)(Object_140C9ED20_in99410*, int, int))SUNIT_GetServerUnit)(((Object_140C9ED20_in99410*)pArg1), 1, nLocal2);
    if (pLocal3)
    {
        (void)(UnitIsDead(pLocal3) && !SkillsCheckRaisableCorpse(pLocal3, 0) || (_wassert((wchar_t const*)L"UnitIsDead(oldMonsterCorpse) && !SkillsCheckRaisableCorpse(oldMonsterCorpse, allowDeathMode)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x101E), 0));
        if (UnitIsDead(pLocal3) && !SkillsCheckRaisableCorpse(pLocal3, 0))
        {
            sub_0000000140CC45A0(((Object_140C9ED20_in99410*)pArg1), pLocal3, -1, 1, 0, 0);
            DUNGEON_AllocDrlgDelete(UnitGetRoom(pLocal3), 1, nLocal2);
            ((void(*)(void*, void*))GameFreeUnit)(((Object_140C9ED20_in99410*)pArg1), pLocal3);
        }
    }
    int nLocal4 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x1027);
    ((Object_140C9ED20_in99410*)pArg1)->an5704[((Object_140C9ED20_in99410*)pArg1)->n57F4] = nLocal4;
    ((Object_140C9ED20_in99410*)pArg1)->n57F4 = (((Object_140C9ED20_in99410*)pArg1)->n57F4 + 1) % 60;
}

// 0x0000000140B995C0
bool sub_0000000140B995C0(D2GameStrc* pArg1, short nArg2, short nArg3)
{
    if ((*(E8*)&pArg1->nGameType) != E8())
    {
        return true;
    }
    unsigned char nLocal1 = (unsigned char)sub_0000000140B990D0();
    if (nArg2 && (!nArg3 || nArg3 >= nLocal1))
    {
        if (!pArg1->bIsLadderGame)
        {
            return false;
        }
        if (nArg2 > nLocal1)
        {
            return false;
        }
    }
    return true;
}

// 0x0000000140B99640
int GameGetNextCastId(D2GameStrc* pArg1)
{
    if (!pArg1)
    {
        return -1;
    }
    int nLocal1 = pArg1->n16C + 1;
    if (nLocal1 == 0x7FFFFFFF)
    {
        nLocal1 = 1;
    }
    pArg1->n16C = nLocal1;
    return nLocal1;
}

// 0x0000000140B996A0
bool sub_0000000140B996A0(D2GameStrc* pArg1)
{
    return Byte(pArg1->gameVersion) == Byte(3);
}

// 0x0000000140B996F0
void sub_0000000140B996F0(void* pArg1, void* pArg2)
{
    GameIterateClients((Object_140B99210*)pArg2, (Fn_140B99210_1)((void(*)(void*,void*))sub_0000000140B9CDF0), pArg1, 0);
    GameFreeUnit((D2GameStrc*)pArg2, (D2UnitStrc*)pArg1);
}

// 0x0000000140B99740
void GAME_ActivateRoom(void* pArg1, void* pArg2)
{
    sub_0000000140D8CA10(pArg1, pArg2);
    if (!sub_000000014090DD60(pArg2))
    {
        GAME_PopulateRoom(pArg1, pArg2);
        sub_000000014090DDC0(pArg2, 1);
        DUNGEON_SetRoomUnitsActive(pArg2, 1);
        return;
    }
    if (!sub_000000014090CDF0(pArg2))
    {
        SUNITINACTIVE_RestoreInactiveUnits(pArg1, pArg2);
        DUNGEON_SetRoomUnitsActive(pArg2, 1);
    }
}

// 0x0000000140B997E0
void sub_0000000140B997E0(int nArg1, int nArg2)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)ClientOpenFromId(nArg1);
    if (pLocal1)
    {
        sub_0000000140B99990(nArg1);
        void* pLocal2 = ClientGetGame(pLocal1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"pGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x629), 0));
        if (ClientGetControlUnit(pLocal1, 0) && ClientGetState(pLocal1) >= 4)
        {
            void* pLocal3 = nullptr;
            void* pLocal4 = nullptr;
            ClientGetCharacterId(pLocal1, &pLocal3);
            ClientGetAccountId(pLocal1, &pLocal4);
            Object_140B997E0 tLocal5 = {};
            tLocal5.n00 = 90;
            tLocal5.n01 = 3;
            tLocal5.n02 = 4;
            tLocal5.n03 = 0;
            tLocal5.p08 = pLocal4;
            tLocal5.p18 = pLocal3;
            GameBroadcastSystemMessage((D2GameStrc*)pLocal2, &tLocal5);
        }
        ClientDeallocate((Object_140C86120*)pLocal2, nArg1);
    }
    sub_0000000140B99F20(nArg1);
}

// 0x0000000140B99950
void sub_0000000140B99950(D2GameStrc* pArg1)
{
    GameSaveClients(pArg1, 0);
    pArg1->qwLastSaveTicks = sub_0000000143701610();
}

// 0x0000000140B99990
void sub_0000000140B99990(int nArg1)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)ClientOpenFromId(nArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"pClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x57D), 0));
    D2GameStrc* pLocal2 = (D2GameStrc*)ClientGetGame(pLocal1);
    (void)(pLocal2 || (_wassert((wchar_t const*)L"pGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x57F), 0));
    if (ClientGetControlUnit(pLocal1, 0))
    {
        GameSaveClients(pLocal2, ClientGetControlUnit(pLocal1, 0));
        pLocal2->qwLastSaveTicks = (void*)((unsigned long long(*)())sub_0000000143701610)();
    }
}

// 0x0000000140B99A50
void sub_0000000140B99A50(Object_140B99A50* pArg1)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)pArg1->p138;
    while (pLocal1)
    {
        void* pLocal2 = (*(void**)&pLocal1->pNext);
        void* pLocal3 = ClientGetControlUnit(pLocal1, 0);
        if (pLocal3)
        {
            sub_0000000140B9B600(pArg1, pLocal1);
        }
        pLocal1 = (D2ClientStrc*)pLocal2;
    }
}

// 0x0000000140B99AD0
void sub_0000000140B99AD0(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    ((int(*)(void*, int (*)(void*, void*), void*, void*))GameIterateClients)(pArg1, (int(*)(void*,void*))sub_0000000140B9B660, &pLocal1, nullptr);
    if (pLocal1)
    {
        ClientEndGame(ClientGetID((int*)pLocal1), 0);
        return;
    }
    if (!pArg2)
    {
        void* pLocal2 = nullptr;
        ((int(*)(void*, int (*)(void*, void*), void*, void*))GameIterateClients)(pArg1, (int(*)(void*,void*))sub_0000000140B9B6A0, &pLocal2, nullptr);
        if (!pLocal2)
            return;
        ClientEndGame(ClientGetID((int*)pLocal2), 0);
        return;
    }
    ClientEndGame(ClientGetID((int*)pArg2), 0);
}

// 0x0000000140B99BA0
void sub_0000000140B99BA0(int nArg1, int nArg2, void* pArg3)
{
    IAllocator_415AEB00* pLocal1 = ((IAllocator_415AEB00*)FOG_GetAllocator());
    Object_140B99BA0* pLocal2 = (Object_140B99BA0*)(*(Object_140B99BA0_1**)&pLocal1->pVtbl)->p08(pLocal1, 264, 16);
    if (!pLocal2)
        return;
    pLocal2->n00 = nArg1;
    pLocal2->n04 = nArg2;
    sub_00000001403810B0(pLocal2->an08, pArg3, (void*)255);
    pLocal2->an08[255] = 0;
    sub_0000000140B9CF50(pLocal2);
}

// 0x0000000140B99C50
bool sub_0000000140B99C50(D2GameStrc* pArg1)
{
    return (pArg1 ? pArg1->bProcessingClientMessage : 0) ? true : false;
}

// 0x0000000140B99CF0
void SrvPrint(int nArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    unsigned char aLocal3[4096];
    int nLocal2 = sub_0000000140BA0920(aLocal3, pArg2, pLocal1) >= sub_0000000140BA0830(aLocal3);
    pLocal1 = 0;
    sub_0000000140B965E0(nArg1, (void*)"%s", aLocal3);
    if (nLocal2)
    {
        aLocal3[200] = 0;
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
        BC_VERIFY_WITH(false, "false", "\"Excessively long message sent to SrvPrint\"", sub_000000014040C4B0, "Excessively long message sent to SrvPrint");
        LOGMANAGER_LogWritePrefixedLine("WARN", "Excessively long message starting with: %s", aLocal3);
    }
}

// 0x0000000140B99E30
void sub_0000000140B99E30(int nArg1, void* pArg2, int nArg3)
{
    sub_0000000140B997E0(nArg1, 1);
}

// 0x0000000140B99E60
void sub_0000000140B99E60(void* pArg1, int nArg2, void* pArg3, int nArg4)
{
    sub_0000000140B997E0(nArg2, 1);
}

// 0x0000000140B99E90
void ClientEndGame(int nArg1, int nArg2)
{
    void* pLocal1 = GameOpenFromClientID(nArg1);
    if (pLocal1)
    {
        int nLocal2 = sub_0000000140C87460(GameGetClientByID((D2GameStrc*)pLocal1, nArg1));
        sub_0000000140B997E0(nArg1, 3);
        if (nLocal2)
        {
            void* pLocal3 = sub_0000000140C83BB0((D2GameStrc*)pLocal1);
            for (; pLocal3; pLocal3 = CLIENTS_GetNext((D2ClientStrc*)pLocal3))
            {
                sub_0000000140B99F20(nArg1);
            }
        }
    }
}

// 0x0000000140B99F20
void sub_0000000140B99F20(int nArg1)
{
    ClientSend_D2SRVSYS_DISCONNECT(nArg1);
    Object_140B99F20_1* pLocal1 = (Object_140B99F20_1*)sub_0000000140FC3E80();
    ((void (*)(void*, int))pLocal1->p00->p30)(pLocal1, nArg1);
}

// 0x0000000140B99F70
D2GameStrc* GameOpenFromClientID(int nArg1)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)ClientOpenFromId(nArg1);
    void* pLocal2 = 0;
    if (pLocal1)
    {
        if ((*(void**)&pLocal1->ptGame) && GameHasClientById((Object_140C86880*)((*(void**)&pLocal1->ptGame)), nArg1))
        {
            pLocal2 = (*(void**)&pLocal1->ptGame);
        }
        sub_0000000140C847F0(nArg1);
    }
    return (D2GameStrc*)(pLocal2);
}

// 0x0000000140B99FF0
D2GameStrc* GAME_LookupByHandleImpl(void* pArg1)
{
    if (!sgptGameDataTbl)
    {
        return 0;
    }
    Object_140B99FF0 tLocal1;
    sub_0000000140BA8450(sgptGameDataTbl, &tLocal1, &pArg1);
    Object_140B99FF0_1 tLocal2;
    if (sub_0000000140BA3890(&tLocal1, sub_0000000140BA77B0(sgptGameDataTbl, &tLocal2)))
    {
        return 0;
    }
    return (D2GameStrc*)(&((Object_140B99FF0_2*)sub_0000000140BA3DE0(&tLocal1))->n08);
}

// 0x0000000140B9A060
void GAME_GameTick(D2GameStrc* ptGame)
{
    ((D2GameStrc_in9A060*)ptGame)->dwGameFrame++;
    if (((D2GameStrc_in9A060*)ptGame)->nCrashTest == 1)
        *(char*)nullptr = 0;
    else if (((D2GameStrc_in9A060*)ptGame)->nCrashTest == 2)
        *(char*)0xC0000001ull = 0;
    else if (((D2GameStrc_in9A060*)ptGame)->nCrashTest == 3)
        assert(0);
    else if (((D2GameStrc_in9A060*)ptGame)->nCrashTest == 4)
        void* pMemory = ((bc::IAllocator*)FOG_GetAllocator())->Alloc(0x70000000, 16);
    ((D2GameStrc_in9A060*)ptGame)->ptClock->Update();
    sub_00000001409A2380(&((D2GameStrc_in9A060*)ptGame)->p1AA90, ((D2GameStrc_in9A060*)ptGame)->dwGameFrame);
    GAME_ProcessTelemetryEvents((D2GameStrc*)((D2GameStrc_in9A060*)ptGame));
    GAME_UpdateEnvironment((D2GameStrc*)((Object_140B9C500*)((D2GameStrc_in9A060*)ptGame)));
    sub_0000000140B9B7B0((D2GameStrc*)((D2GameStrc_in9A060*)ptGame));
    sub_0000000140C94E70((D2GameStrc*)((D2GameStrc_in9A060*)ptGame));
    SrvJoinAct((D2GameStrc*)((D2GameStrc_in9A060*)ptGame));
    LEVEL_UpdateQueuedUnitsInAllActs((D2GameStrc*)((Object_140C90F40*)((D2GameStrc_in9A060*)ptGame)));
    sub_0000000140C90E70((D2GameStrc*)((D2GameStrc_in9A060*)ptGame));
    if (((D2GameStrc_in9A060*)ptGame)->dwGameFrame % 20 == 0)
        QUESTS_RunTimers((D2GameStrc*)((D2GameStrc_in9A060*)ptGame));
    if (((D2GameStrc_in9A060*)ptGame)->dwGameFrame % 12 == 0)
        GAME_RemoveUntilableRooms((D2GameStrc*)((Object_140B9B960*)((D2GameStrc_in9A060*)ptGame)));
    if (((D2GameStrc_in9A060*)ptGame)->dwGameFrame % 11 == 0)
        GAME_FreeInactiveRooms((D2GameStrc*)((Object_140B9BAC0*)((D2GameStrc_in9A060*)ptGame)));
    GAME_DeleteInactiveItems((D2GameStrc*)((Object_140B9BB80*)((D2GameStrc_in9A060*)ptGame)));
    sUpdateClientShares((D2GameStrc*)((Object_140B9BC10*)((D2GameStrc_in9A060*)ptGame)));
}

// 0x0000000140B9A240
void sub_0000000140B9A240(D2GameStrc* pArg1)
{
    D2ClientStrc* pLocal1 = (D2ClientStrc*)(*(void**)&pArg1->pClientList);
    while (pLocal1)
    {
        void* pLocal2 = (*(void**)&pLocal1->pNext);
        sub_0000000140B9AA40(pArg1, pLocal1, 1);
        pLocal1 = (D2ClientStrc*)pLocal2;
    }
}

// 0x0000000140B9A2A0
void SrvFreeGame(void* pArg1, Object_140B9A2A0* pArg2)
{
    if (pArg2)
    {
        SrvPrint(6, (void*)"[SERVER]  SrvFreeGame:           freeing game %d '%s'", (unsigned short)pArg2->n08, &pArg2->n0A);
    }
    sub_0000000140396610(&pArg2->n5818);
    sub_0000000140BA72B0(&pArg2->n1AA78);
    sub_0000000140B9B2D0(pArg1);
    MonsterRegion_FreeActRegions(pArg2->n106, (void**)(&pArg2->a1D8[0]));
    GameFree_ObjectControl((Object_140D996D0*)pArg2);
    GameFree_QuestControl((Object_140D9B790_1*)pArg2);
    sub_0000000140D7E210((Object_140D7E210_2*)pArg2);
    GameDeallocateClients((Object_140C84C20*)pArg2);
    LEVEL_RemoveAllUnits(pArg2);
    GameFree_InactiveUnitLists(pArg2);
    sub_0000000140C95120((D2GameStrc*)pArg2);
    PARTY_FreePartyControl((Object_140D867D0_3*)pArg2);
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg2->n106); ++nLocal1)
    {
        void* pLocal2 = &pArg2->n190;
        if (((Object_140B9A2A0_2*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            void* pLocal3 = &pArg2->n190;
            void* pLocal4 = ((Object_140B9A2A0_2*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00;
            unsigned char nLocal5 = pArg2->n106;
            D2DrlgActStrc_dtor(nLocal5, (Object_14090AF00*)pLocal4);
            void* pLocal6 = &pArg2->n190;
            ((Object_140B9A2A0_2*)((Class_140BA3D00*)pLocal6)->operator[]((void*)(long long)nLocal1))->p00 = 0;
        }
    }
    GAME_FreeDebugData((Object_140DAA7A0*)pArg2);
    sub_0000000141969E50((void*)"Deallocate game: %p\n", pArg2);
}

// 0x0000000140B9A480
void GAME_DeleteGame(void* pArg1)
{
    if (!sgptGameDataTbl)
        return;
    Object_140B9A480 tLocal1;
    sub_0000000140BA8450(sgptGameDataTbl, &tLocal1, &pArg1);
    Object_140B9A480_1 tLocal2;
    if (sub_0000000140BA3990(&tLocal1, sub_0000000140BA77B0(sgptGameDataTbl, &tLocal2)))
    {
        Object_140B9A480_2* pLocal3 = (Object_140B9A480_2*)(&((Object_140B9A480_3*)sub_0000000140BA3DE0(&tLocal1))->n08);
        Object_140B9A480_4** pLocal4 = (Object_140B9A480_4**)sub_0000000140BA3EF0(&pLocal3->n1AAB0);
        int nLocal9;
        (*pLocal4)->p08(pLocal4, nLocal9 = pLocal3->n08, Byte(pLocal3->n106) == Byte(1) ? 0x44324456 : 0x44325850, pLocal3->n144, pLocal3->n170 / 25);
        SrvFreeGame(pArg1, (Object_140B9A2A0*)pLocal3);
        Object_140B9A480 tLocal10;
        tLocal10 = tLocal1;
        Object_140B9A480_5 tLocal11;
        sub_0000000140BA7F00(sgptGameDataTbl, &tLocal11, *(Object_140BA7F00_Arg3*)(&tLocal10));
    }
}

// 0x0000000140B9A600
void sub_0000000140B9A600(D2GameStrc* pArg1)
{
    D2ClientStrc* pLocal1 = nullptr;
    for (D2ClientStrc* pLocal2 = pArg1->pClientList; pLocal2; pLocal2 = pLocal1)
    {
        pLocal1 = pLocal2->pNext;
        int nLocal3 = pLocal2->nId;
        if (!GameGetClientByID(pArg1, nLocal3))
            continue;
        ClientSend_SCMD_ENDGAME(pLocal2->nId);
        sub_0000000140B997E0(ClientGetID((int*)pLocal2), 11);
    }
}

// 0x0000000140B9A6A0
void* GAME_IDToHandle(unsigned short nArg1)
{
    if ((unsigned long long)(unsigned int)nArg1 > 0x400 || !nArg1)
    {
        return 0;
    }
    if (((long long*)g_0000000149E93050)[nArg1 - 1] && ((long long*)g_0000000149E93050)[nArg1 - 1] != -1)
    {
        return (void*)((long long*)g_0000000149E93050)[nArg1 - 1];
    }
    return 0;
}

// 0x0000000140B9A750
void GameSendRemoveClient(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = ClientGetControlUnit((D2ClientStrc*)pArg2, 0);
    if (!pLocal1)
    {
        return;
    }
    D2ClientStrc* pLocal2 = (D2ClientStrc*)(*(void**)&pArg1->pClientList);
    while (pLocal2)
    {
        if (pLocal2->eState == 4)
        {
            ClientSend_SCMD_REMOVECLIENT(pLocal2, UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x421));
        }
        pLocal2 = (D2ClientStrc*)(*(void**)&pLocal2->pNext);
    }
}

// 0x0000000140B9A7F0
int sub_0000000140B9A7F0(int nArg1)
{
    Object_140B9A7F0 tLocal1;
    if (!ClientSetName(nArg1, &tLocal1))
    {
        return 0;
    }
    return 1;
}

// 0x0000000140B9A840
void sSendClientShare(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg2 || !pArg3 || !ClientGetControlUnit((D2ClientStrc*)pArg2, 0) || !ClientGetControlUnit((D2ClientStrc*)pArg3, 0))
    {
        LOGMANAGER_LogWritePrefixedLine((char const*)pArg1, "sSendClientShare: Failing to send share, source or target isn't valid");
        return;
    }
    void* pLocal1 = 0;
    unsigned char nLocal2 = 0;
    ClientGetShareData(pArg3, (Object_140C872A0*)(&pLocal1), (Object_140C872A0_2*)(&nLocal2));
    int nLocal3 = UnitGetIdEx(ClientGetControlUnit((D2ClientStrc*)pArg3, 0), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x81B);
    if (!nLocal2)
    {
        LOGMANAGER_LogWritePrefixedLine((char const*)pArg1, "sSendClientShare: Failing to send share, source has no share data");
        return;
    }
    Object_140B9A840 tLocal4 = {};
    memcpy(&tLocal4, pLocal1, (unsigned long long)(unsigned int)nLocal2);
    Object_140B9A840_1 tLocal5 = {};
    tLocal5.n00 = 120;
    tLocal5.n01 = nLocal3;
    tLocal5.n05 = tLocal4.n01;
    tLocal5.n06 = tLocal4.n02;
    void* pLocal6 = sub_0000000140BA0960(&tLocal5.n07);
    void* pLocal7 = (char*)sub_0000000140BA0960(&tLocal4.n03) + tLocal4.n02;
    void* pLocal8 = sub_0000000140BA0960(&tLocal4.n03);
    sub_00000001405032F0(pLocal8, pLocal7, pLocal6);
    sub_0000000140C7C2D0(pArg2, (Object_140C7C2D0*)(&tLocal5));
}

// 0x0000000140B9AA40
static void* sub_0000000140B9AA40(void* pArg1, D2ClientStrc* pArg2, int nArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xA69), 0));
    (void)(pArg2 || (_wassert((wchar_t const*)L"ptClient", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xA6A), 0));
    if (nArg3 != 0 && pArg2->eState == 4)
        GameUpdateClientPlayerData(pArg1, pArg2);
    int nLocal1 = pArg2->nId;
    sub_0000000140B9B480(pArg1, pArg2);
    return GameGetClientByID((D2GameStrc*)pArg1, nLocal1);
}

// 0x0000000140B9AAF0
void* sub_0000000140B9AAF0()
{
    void* pLocal1 = GAME_IDToHandle(1);
    g_0000000149E95050 = GAME_LookupByHandleImpl(pLocal1);
    return g_0000000149E95050;
}

// 0x0000000140B9AB30
static void sub_0000000140B9AB30(int nArg1, void* pArg2, ...)
{
}

// 0x0000000140B9AB50
void* sub_0000000140B9AB50(void* pArg1, void* pArg2)
{
    if (false)
    {
        sub_0000000140B9F5C0(&pArg2);
    }
    sub_0000000140BA21D0((Object_140BA21D0*)pArg1);
    return pArg1;
}

// 0x0000000140B9AB90
void* sub_0000000140B9AB90(void* pArg1)
{
    sub_0000000140BA0E90(pArg1, g_0000000145D02EE0);
    return pArg1;
}

// 0x0000000140B9ABF0
static void sub_0000000140B9ABF0(long long nArg1, unsigned short nArg2)
{
    ((long long*)g_0000000149E93050)[nArg2 - 1] == -1 || (_wassert(L"hGameArray[wGameId - 1] == HSGAMEDATA::RESERVED_SLOT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 486), 0);
    ((long long*)g_0000000149E93050)[nArg2 - 1] = nArg1;
}

// 0x0000000140B9AC60
static unsigned short GameGetNextId()
{
    __declspec(align(2)) unsigned short nStartId = (*(unsigned short*)&g_00000001499BFA20);
    __declspec(align(2)) unsigned short nNextId = (*(unsigned short*)&g_00000001499BFA20);
    ++(*(unsigned short*)&g_00000001499BFA20);
    __declspec(align(4)) unsigned short nGameId = nNextId;
    if ((*(unsigned short*)&g_00000001499BFA20) > 0x400)
        (*(unsigned short*)&g_00000001499BFA20) = 1;
    while (((long long*)g_0000000149E93050)[nGameId - 1] != 0)
    {
        __declspec(align(2)) unsigned short nCandidateId = (*(unsigned short*)&g_00000001499BFA20);
        ++(*(unsigned short*)&g_00000001499BFA20);
        nGameId = nCandidateId;
        if ((*(unsigned short*)&g_00000001499BFA20) > 0x400)
            (*(unsigned short*)&g_00000001499BFA20) = 1;
        if (nGameId == nStartId)
            return 0;
    }
    ((long long*)g_0000000149E93050)[nGameId - 1] = -1;
    return nGameId;
}

// 0x0000000140B9AD40
void SrvSendGameInit(void* pArg1, Object_140B9AD40_1* pArg2)
{
    sub_0000000140C75110(pArg1, 1, (D2GameStrc*)pArg2);
    D2GAME_PACKETS_SendHeaderOnlyPacket(pArg1, 0);
    Object_140B9AD40* pLocal1 = (Object_140B9AD40*)pArg1;
    SrvPrint(6, (void*)"[SERVER]  sSrvSendGameInit:      Sent game init to client %u '%s' for game %d '%s'", pLocal1->n00, &pLocal1->n2C, pArg2->n08, &pArg2->n0A);
}

// 0x0000000140B9ADC0
static void GAME_InitActs(Object_140B9ADC0* pArg1)
{
    int nLocal1 = (int)DataTablesGetNumActs(pArg1->n106);
    void* pLocal2 = &pArg1->n190;
    void* pLocal3 = nullptr;
    sub_0000000140BA9F90(pLocal2, (void*)(long long)nLocal1, &pLocal3);
    void* pLocal4 = &pArg1->n1B8;
    void* pLocal5 = nullptr;
    sub_0000000140BAA0B0(pLocal4, (void*)(long long)nLocal1, &pLocal5);
    if (g_0000000149E9303C > nLocal1 - 1)
        g_0000000149E9303C = nLocal1 - 1;
}

// 0x0000000140B9AE70
static void GAME_InitSeed(D2GameStrc* pArg1)
{
    if (g_00000001499BFA24 == -1)
    {
        pArg1->dwSeedForced = 0;
        void* pLocal1 = (void*)sub_0000000143794D30();
        sub_0000000140A3EBC0((Object_140A3EBC0*)sub_0000000140BA5230(pArg1));
        int nLocal2 = sub_0000000140A3EBA0((int)pLocal1);
        D2SeedStrc* pLocal3 = (D2SeedStrc*)sub_0000000140BA5230(pArg1);
        sub_0000000140A3EC10(pLocal3, nLocal2);
        pArg1->dwSeed = sub_0000000140A3EBA0(SEED_RollRandomNumber((D2SeedStrc*)sub_0000000140BA5230(pArg1)));
    }
    else
    {
        pArg1->dwSeedForced = 1;
        pArg1->dwSeed = g_00000001499BFA24;
        sub_0000000140A3EBC0((Object_140A3EBC0*)sub_0000000140BA5230(pArg1));
        int nLocal4 = g_00000001499BFA24;
        D2SeedStrc* pLocal5 = (D2SeedStrc*)sub_0000000140BA5230(pArg1);
        sub_0000000140A3EC10(pLocal5, nLocal4);
    }
    DebugTrace((char const*)"Setting game seed to: %08x\n", pArg1->dwSeed);
}

// 0x0000000140B9AF80
static int sub_0000000140B9AF80(void* pArg1)
{
    unsigned char nLocal3 = 0;
    Object_140B9AF80 tLocal4;
    sub_0000000140384160((Object_140384160*)(&tLocal4), pArg1);
    Object_140B9AF80_1 tLocal5;
    sub_0000000140C54930(&tLocal5, &tLocal4, &nLocal3);
    if (nLocal3)
    {
        int nLocal1 = 0;
        FreeBuffer(*(Buffer*)(&tLocal5));
        return nLocal1;
    }
    Object_140B9AF80_2 tLocal7;
    Object_140B9AF80_3 tLocal6;
    tLocal7 = *(Object_140B9AF80_2*)sub_0000000140BA16D0(&tLocal6, &nLocal3, &tLocal5);
    Object_140B9AF80_2 tLocal8;
    tLocal8 = tLocal7;
    void* pLocal9 = sub_0000000140BA0B20((Object_140BA0B20*)g_0000000149E93050);
    void* pLocal10 = sub_0000000140BA0970(g_0000000149E93050);
    Object_140B9AF80_2 tLocal11;
    tLocal11 = tLocal8;
    int nLocal2 = sub_0000000140BA0620((Object_140BA0620*)pLocal10, pLocal9, &tLocal11);
    FreeBuffer(*(Buffer*)(&tLocal5));
    return nLocal2;
}

// 0x0000000140B9B0F0
void SrvSendClients(D2GameStrc* pArg1, D2ClientStrc* pArg2)
{
    UNIT* pLocal1 = ClientGetControlUnit(pArg2, 0);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hNewUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 987), 0));
    D2ClientStrc* pLocal2 = pArg1->pClientList;
    while (pLocal2)
    {
        if (pLocal2 != pArg2)
        {
            UNIT* pLocal3 = ClientGetControlUnit(pLocal2, 0);
            if (pLocal3)
            {
                ((void(*)(void*, void*, void*))ClientSend_SCMD_NEWCLIENT)(pArg2, pLocal3, pLocal2);
                ((void(*)(void*, void*, void*))ClientSend_SCMD_NEWCLIENT)(pLocal2, pLocal1, pArg2);
                D2InventoryStrc* pLocal4 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 1005);
                if (pLocal4)
                {
                    void* pLocal5 = INVENTORY_GetFirstCorpse(pLocal4);
                    while (pLocal5)
                    {
                        int nLocal6 = sub_0000000140A728E0(pLocal5);
                        if (nLocal6 != -1)
                            D2GAME_PACKETS_SendPacket0x8E(pArg2, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 1013), nLocal6, 1);
                        pLocal5 = sub_0000000140A72870(pLocal5);
                    }
                }
            }
        }
        pLocal2 = pLocal2->pNext;
    }
    ((void(*)(void*, void*, void*))ClientSend_SCMD_NEWCLIENT)(pArg2, pLocal1, pArg2);
    for (D2ClientStrc* pLocal7 = pArg1->pClientList; pLocal7; pLocal7 = pLocal7->pNext)
    {
        if (pLocal7 == pArg2)
            continue;
        if (!ClientGetControlUnit(pLocal7, 0))
            continue;
        sSendClientShare((void*)"SrvSendClients", pArg2, pLocal7);
    }
}

// 0x0000000140B9B2D0
static void sub_0000000140B9B2D0(void* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 0x400; ++nLocal1)
    {
        if ((void*)((long long*)g_0000000149E93050)[nLocal1] == pArg1)
        {
            ((long long*)g_0000000149E93050)[nLocal1] = 0;
        }
    }
}

// 0x0000000140B9B330
static void ClientSendSaveSection(D2ClientStrc* pArg1, void* pArg2, void* pArg3)
{
    Object_140B9B330 tLocal1;
    tLocal1.n00 = 179;
    tLocal1.n01 = 0;
    tLocal1.n02 = 1;
    __stosb((unsigned char*)(&tLocal1.n03), 0, 255);
    while (pArg3)
    {
        void* pLocal2 = (void*)255;
        tLocal1.n01 = ((Object_140B9B330_1*)sub_00000001404856B0(&pLocal2, &pArg3))->n00;
        memcpy(&tLocal1.n03, pArg2, (unsigned long long)(unsigned int)tLocal1.n01);
        void* pLocal3 = sub_0000000140FC3E80();
        Object_140B9B330_3 tLocal4;
        ((Interface_140B9B330*)pLocal3)->vf5(pArg1->nId, sub_0000000140485AA0((Object_140485AA0*)(&tLocal4), (long long)(&tLocal1), (unsigned long long)(unsigned int)tLocal1.n01 + 3));
        tLocal1.n02 = 0;
        pArg3 = (char*)pArg3 - (unsigned long long)(unsigned int)tLocal1.n01;
        pArg2 = &((char*)pArg2)[tLocal1.n01];
    }
}

// 0x0000000140B9B480
static void sub_0000000140B9B480(void* pArg1, D2ClientStrc* pArg2)
{
    if (!ClientHasSaveData(pArg2))
    {
        return;
    }
    unsigned long long nLocal1 = 0;
    void* pLocal2;
    while ((pLocal2 = ClientGetSaveSectionData(pArg2, (void*)nLocal1), pLocal2))
    {
        void* pLocal3 = (void*)nLocal1;
        ++nLocal1;
        ClientSendSaveSection(pArg2, pLocal2, (void*)(long long)sub_0000000140C841C0(pArg2, pLocal3));
    }
    Object_140B9B480 tLocal4;
    tLocal4.n00 = 179;
    tLocal4.n01 = 0;
    tLocal4.n02 = 0;
    __stosb((unsigned char*)(&tLocal4.n03), 0, 255);
    void* pLocal5 = sub_0000000140FC3E80();
    Object_140B9B480_2 tLocal6;
    ((Interface_140B9B480*)pLocal5)->vf5(pArg2->nId, sub_0000000140485AA0((Object_140485AA0*)(&tLocal6), (long long)(&tLocal4), (unsigned long long)(unsigned int)tLocal4.n01 + 3));
    ClientClearSaveData(pArg2);
    ClientHasSaveData(pArg2);
}

// 0x0000000140B9B5E0
void sub_0000000140B9B5E0(unsigned char nArg1, int nArg2, void* pArg3)
{
}

// 0x0000000140B9B600
static void sub_0000000140B9B600(void* pArg1, void* pArg2)
{
    int nLocal1 = ClientGetID((int*)pArg2);
    while (GameGetClientByID((D2GameStrc*)pArg1, nLocal1) && ClientHasSaveData(pArg2))
    {
        sub_0000000140B9B480(pArg1, (D2ClientStrc*)pArg2);
    }
}

// 0x0000000140B9B660
static void sub_0000000140B9B660(void* pArg1, void* pArg2)
{
    Object_140B9B660* pLocal1 = (Object_140B9B660*)pArg2;
    if (sub_0000000140C87460(pArg1))
    {
        pLocal1->p00 = pArg1;
    }
}

// 0x0000000140B9B6A0
static void sub_0000000140B9B6A0(void* pArg1, void** pArg2)
{
    void** pLocal1 = pArg2;
    if (!*pLocal1)
        *pLocal1 = pArg1;
}

// 0x0000000140B9B6E0
static void GAME_CompressRoomUnits(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg2);
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = sub_00000001409F4150((UNIT*)pLocal1);
        sub_0000000140D80700((D2GameStrc*)pArg1, (UNIT*)pLocal1);
        pLocal1 = pLocal2;
    }
}

// 0x0000000140B9B750
static void GAME_PopulateRoom(void* pArg1, void* pArg2)
{
    sub_0000000140C9AB00((Object_140C9AB00*)pArg1, (ROOM*)pArg2);
    SUNITINACTIVE_RestoreInactiveUnits(pArg1, pArg2);
    sub_0000000140D8EE70(pArg1, pArg2);
    sub_0000000140D8C5E0(pArg1, pArg2);
}

// 0x0000000140B9B7B0
static void sub_0000000140B9B7B0(D2GameStrc* pArg1)
{
#line 1958 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY_TEXT(pArg1, "ptGame");
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        void* pLocal2 = &pArg1->tActs;
        if (!((Object_140B9B7B0_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            continue;
        }
        void* pLocal3 = 0;
        void* pLocal4;
        while ((pLocal4 = &pArg1->tActs, sub_000000014090DE40((Object_14090DE40*)((Object_140B9B7B0_1*)((Class_140BA3D00*)pLocal4)->operator[]((void*)(long long)nLocal1))->p00)))
        {
            void* pLocal5 = &pArg1->tActs;
            sub_000000014090DE70((Object_14090DE70*)((Object_140B9B7B0_1*)((Class_140BA3D00*)pLocal5)->operator[]((void*)(long long)nLocal1))->p00, 0);
            void* pLocal6 = &pArg1->tActs;
            void* pLocal7 = DUNGEON_GetRoomFromAct((Object_14090C5E0*)((Object_140B9B7B0_1*)((Class_140BA3D00*)pLocal6)->operator[]((void*)(long long)nLocal1))->p00);
            pLocal3 != pLocal7 || (_wassert(L"firstPopulatedRoom != firstRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x7BC), 0);
            void* pLocal8 = pLocal7;
            while (pLocal8 && pLocal8 != pLocal3)
            {
                GAME_ActivateRoom(pArg1, pLocal8);
                pLocal8 = sub_000000014090DF40(pLocal8);
            }
            pLocal3 = pLocal7;
        }
    }
}

// 0x0000000140B9B960
static void GAME_RemoveUntilableRooms(D2GameStrc* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        void* pLocal2 = &pArg1->tActs;
        if (((Object_140B9B960_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            void* pLocal3 = &pArg1->tActs;
            void* pLocal4 = DUNGEON_GetRoomFromAct((Object_14090C5E0*)((Object_140B9B960_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00);
            while (pLocal4)
            {
                void* pLocal5 = sub_000000014090DF40(pLocal4);
                int nLocal6 = sub_000000014090D1D0((Object_14090D1D0*)pLocal4);
                if (nLocal6 > 10)
                {
                    void* pLocal7 = &pArg1->tActs;
                    if (sub_000000014090CA40((Object_14090CA40_1*)((Object_140B9B960_1*)((Class_140BA3D00*)pLocal7)->operator[]((void*)(long long)nLocal1))->p00, (Object_14090CA40*)pLocal4))
                    {
                        GAME_CompressRoomUnits(pArg1, pLocal4);
                        void* pLocal8 = &pArg1->tActs;
                        sub_000000014090C2A0((Object_14090C2A0*)((Object_140B9B960_1*)((Class_140BA3D00*)pLocal8)->operator[]((void*)(long long)nLocal1))->p00, (ROOM*)pLocal4);
                    }
                }
                pLocal4 = pLocal5;
            }
        }
    }
}

// 0x0000000140B9BAC0
static void GAME_FreeInactiveRooms(D2GameStrc* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        void* pLocal2 = &pArg1->tActs;
        if (((Object_140B9BAC0_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            void* pLocal3 = &pArg1->tActs;
            void* pLocal4 = ((Object_140B9BAC0_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00;
            unsigned char nLocal5 = pArg1->gameVersion;
            DungeonRemovePastLevels(nLocal5, pLocal4);
        }
    }
}

// 0x0000000140B9BB80
static void GAME_DeleteInactiveItems(D2GameStrc* pArg1)
{
    if (pArg1->nFrame % 1500 != 0)
        return;
    for (int nLocal1 = 0; nLocal1 < (int)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        sub_0000000140C09B00(pArg1, nLocal1);
        sub_0000000140D81690((Object_140D81690*)pArg1, nLocal1);
    }
}

// 0x0000000140B9BC10
static void sUpdateClientShares(D2GameStrc* pArg1)
{
    for (D2ClientStrc* pLocal1 = pArg1->pClientList; pLocal1; pLocal1 = pLocal1->pNext)
    {
        if (ClientGetHasShareData(pLocal1))
        {
            if (ClientGetControlUnit(pLocal1, 0))
            {
                for (D2ClientStrc* pLocal2 = pArg1->pClientList; pLocal2; pLocal2 = pLocal2->pNext)
                {
                    if (pLocal2 == pLocal1)
                        continue;
                    if (!ClientGetControlUnit(pLocal2, 0))
                        continue;
                    sSendClientShare((void*)"sUpdateClientShares", pLocal2, pLocal1);
                }
            }
            ClientSetClientHasShareData(pLocal1, 0);
        }
    }
}

// 0x0000000140B9BCF0
static void SrvJoinAct(D2GameStrc* ptGame)
{
    int bTimeout = 0;
    if (((D2GameStrc_in9BCF0*)ptGame)->nLastJoinTick)
    {
        long long nElapsed = ((unsigned long long(*)())sub_0000000143701610)() - ((D2GameStrc_in9BCF0*)ptGame)->nLastJoinTick;
        if (nElapsed > 300000)
            bTimeout = 1;
    }
    else
        ((D2GameStrc_in9BCF0*)ptGame)->nLastJoinTick = ((unsigned long long(*)())sub_0000000143701610)();
    sub_0000000140B9BC00((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame));
    if (bTimeout)
    {
        for (D2ClientStrc* ptWaiting = sub_0000000140C83BB0((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame)); ptWaiting; ptWaiting = CLIENTS_GetNext(ptWaiting))
        {
            if (ClientGetControlUnit(ptWaiting, 0))
            {
                sub_0000000140B99950((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame));
                break;
            }
        }
    }
    D2ClientStrc* ptCurrent = ((D2GameStrc_in9BCF0*)ptGame)->ptClients;
    while (ptCurrent)
    {
        D2ClientStrc* ptClient = ptCurrent;
        D2ClientStrc* pNext = ptCurrent->pNext;
        switch (ptCurrent->eState)
        {
        case 1:
            if (!ClientGetControlUnit(ptCurrent, 0) && ((*(unsigned int*)&ptCurrent->dwFlags) & 8))
            {
                if (!ClientAddPlayerToGame(ptClient, (Object_140C84FB0_1*)((D2GameStrc_in9BCF0*)ptGame)))
                {
                    SrvSendActInit((Object_140B99150_1*)((D2GameStrc_in9BCF0*)ptGame), ptClient);
                    sub_0000000140C821E0(ptClient, ClientGetControlUnit(ptClient, 1), (Object_140C9ED20*)((D2GameStrc_in9BCF0*)ptGame), nullptr, 0, 0);
                    unsigned char nAct = ClientGetAct((D2ClientStrc*)((Object_140C837D0*)ptClient));
                    sub_0000000140C91190(((D2GameStrc_in9BCF0*)ptGame)->tActs[nAct], ptClient);
                    sub_0000000140C86B70((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), ptCurrent);
                    ClientSetState(ptClient, 3);
                    SET_FLAG(((D2GameStrc_in9BCF0*)ptGame)->dwFlags, 17, 0);
                    SrvPrint(6, "[JOIN 5] %u clientid, SrvJoinAct: Added to game.", ClientGetID((int*)ptClient));
                }
                else
                {
                    ClientSetState(ptClient, 2);
                    sub_0000000140B99F20(ClientGetID((int*)ptClient));
                }
            }
            break;
        case 4:
            sub_0000000140C86B70((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), ptCurrent);
            break;
        case 5:
            sub_0000000140C86B70((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), ptCurrent);
            if (sub_000000014090CD40(ptCurrent->hRoom))
            {
                D2GAME_PACKETS_SendHeaderOnlyPacket(ptClient, 4);
                ClientSetState(ptClient, 4);
                UNIT* hPlayer = ClientGetControlUnit(ptClient, 0);
                if (hPlayer)
                    D2GAME_ITEMS_UpdateInventoryItems((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), hPlayer, 0, 1);
            }
            break;
        case 3:
            sub_0000000140C86B70((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), ptCurrent);
            if (sub_000000014090CD40(ptCurrent->hRoom) && ClientGetControlUnit(ptClient, 0))
            {
                SrvPrint(6, "[JOIN 6] %u clientid, sUpdateClients: SCMD_STARTACT - Player(%s)", ptCurrent->nId, ((char*)&ptCurrent->szName));
                D2GAME_PACKETS_SendHeaderOnlyPacket(ptClient, 4);
                ClientSetState(ptClient, 4);
                UNIT* hPlayer = ClientGetControlUnit(ptClient, 0);
                if (hPlayer)
                    D2GAME_ITEMS_UpdateInventoryItems((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), hPlayer, 0, 1);
                SrvSendClients((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), ptClient);
                sub_0000000140B9B0C0((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), ptClient);
                PLAYERLIST_InitializePlayerRelations((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), ClientGetControlUnit(ptClient, 1));
                UNIT* hHireling = sub_0000000140D78200((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), hPlayer, 7, 1);
                if (hHireling && UnitIsDead(hHireling))
                    sub_0000000140D76CE0((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), hPlayer, hHireling);
                UNIT* hJoined = ClientGetControlUnit(ptClient, 0);
                if (hJoined)
                    ((D2GameStrc_in9BCF0*)ptGame)->ptService->OnClientJoined(((D2GameStrc_in9BCF0*)ptGame)->nGameId, ptCurrent->nSession, ((char*)&ptCurrent->szName), ptCurrent->nClass, STATLIST_GetUnitBaseStat(hJoined, 12, 0), ptCurrent->nCharFlags, ptCurrent->nAccountId, ptCurrent->n28, ptCurrent->n20, ptCurrent->nAccountId == ((D2GameStrc_in9BCF0*)ptGame)->nHostAccountId ? true : false);
                D2GSPacketSrv5A msg = {};
                msg.nHeader = 0x5A;
                msg.nEvent = 2;
                msg.nColor = 4;
                msg.nArg = 0;
                ClientGetCharacterId((D2ClientStrc*)((Object_140C83E40*)ptClient), (void**)&msg.nCharacterId);
                msg.nAccountId = ptClient->nAccountId;
                GameBroadcastSystemMessage((D2GameStrc*)((D2GameStrc_in9BCF0*)ptGame), &msg);
                if (sub_0000000140C90050((D2GameStrc*)((Object_140C90050*)((D2GameStrc_in9BCF0*)ptGame))))
                    sub_0000000140C76590(ptCurrent);
                sub_0000000140C7C280(ptClient);
                if (sub_0000000140336850() && (((D2GameStrc_in9BCF0*)ptGame)->n1A5E4 == 1 || ((D2GameStrc_in9BCF0*)ptGame)->n1A5E4 == 2))
                {
                    msg = D2GSPacketSrv5A{};
                    msg.nHeader = 0x5A;
                    msg.nEvent = 18;
                    msg.nColor = 4;
                    msg.nArg = 5;
                    sub_0000000140C78770(ptCurrent, &msg);
                }
            }
            break;
        }
        ptCurrent = pNext;
    }
}

// 0x0000000140B9C500
void GAME_UpdateEnvironment(D2GameStrc* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->gameVersion); ++nLocal1)
    {
        void* pLocal2 = &pArg1->tActs;
        if (!((Object_140B9C500_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            continue;
        }
        void* pLocal3 = &pArg1->tActs;
        if (sub_0000000140A09D70(((Object_140B9C500_1*)((Class_140BA3D00*)pLocal3)->operator[]((void*)(long long)nLocal1))->p00, nLocal1))
        {
            void* pLocal4 = &pArg1->tActs;
            int nLocal6;
            int nLocal5;
            Object_140B9C500_2 tLocal7;
            sub_0000000140A0A630(((Object_140B9C500_1*)((Class_140BA3D00*)pLocal4)->operator[]((void*)(long long)nLocal1))->p00, &nLocal5, &nLocal6, (int*)(&tLocal7));
            Object_140B9C500_3 tLocal8;
            tLocal8.n00 = 83;
            tLocal8.n01 = nLocal5;
            tLocal8.n05 = nLocal6;
            tLocal8.n09 = tLocal7.n00;
            D2ClientStrc* pLocal9 = (D2ClientStrc*)(*(void**)&pArg1->pClientList);
            while (pLocal9)
            {
                void* pLocal10 = ClientGetControlUnit(pLocal9, 0);
                if (pLocal10)
                {
                    D2GAME_UpdatePlayerItems(pArg1, pLocal10, 1);
                    if (pLocal9->eState == 4 && pLocal9->n2B8 == nLocal1)
                    {
                        D2GAME_SendPacket0x53(pLocal9, &tLocal8);
                    }
                }
                pLocal9 = (D2ClientStrc*)(*(void**)&pLocal9->pNext);
            }
        }
    }
}

// 0x0000000140B9C6C0
void GAME_ProcessTelemetryEvents(D2GameStrc* ptGame)
{
    while (!((D2GameStrc_in9C6C0*)ptGame)->tEvents.empty() && CleanupList_Front((Object_140BA8790*)(&((D2GameStrc_in9C6C0*)ptGame)->tEvents))->nId <= ((D2GameStrc_in9C6C0*)ptGame)->ptClock->GetOldestPending())
    {
        bool bResult = ((D2GameStrc_in9C6C0*)ptGame)->ptClock->GetResult(CleanupList_Front((Object_140BA8790*)(&((D2GameStrc_in9C6C0*)ptGame)->tEvents))->nId);
        CleanupList_Front((Object_140BA8790*)(&((D2GameStrc_in9C6C0*)ptGame)->tEvents))->tResult.SetResult(bResult);
        CleanupList_PopFront((Object_140BA93D0*)(&((D2GameStrc_in9C6C0*)ptGame)->tEvents));
    }
}

// 0x0000000140B9C7E0
static void GameUpdateClientPlayerData(void* pArg1, D2ClientStrc* pArg2)
{
    void* pLocal1 = sub_0000000140C83E10(pArg2);
    int nLocal2 = 0;
    UNIT* pLocal3 = ClientGetControlUnit(pArg2, 0);
    if (!pLocal3)
        return;
    if (pLocal1 && pArg2->n2BC >= 10)
        nLocal2 = 1;
    if (pArg2->n2BC >= 20)
        nLocal2 = 1;
    (void)(!UnitGetType(pLocal3) || (_wassert((wchar_t const*)L"UnitGetType(hControl) == UNIT_PLAYER", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xA35), 0));
    if (UnitSendPlayerDataUpdate(pLocal3, pLocal3, nLocal2))
        pArg2->n2BC = 0;
}

// 0x0000000140B9C8C0
static int GAME_CountUnitsInLists(void** pArg1)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 128; ++nLocal2)
    {
        if (pArg1[nLocal2])
        {
            ++nLocal1;
            void* pLocal3 = pArg1[nLocal2];
            void* pLocal4 = SUNIT_GetNextUnitFromList((UNIT*)pLocal3);
            while (pLocal4)
            {
                ++nLocal1;
                pLocal3 = pLocal4;
                pLocal4 = SUNIT_GetNextUnitFromList((UNIT*)pLocal3);
            }
        }
    }
    return nLocal1;
}

// 0x0000000140B9C9B0
static void sub_0000000140B9C9B0(Object_140B9C9B0* pArg1, int nArg2, int nArg3)
{
    Object_140B9C9B0* pLocal1 = pArg1;
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptList", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xD66), 0));
    while (pArg1)
    {
        if (pArg1->n00 == nArg2)
        {
            if (nArg3 != 0)
                ++pArg1->n04;
            else
                ++pArg1->n08;
            return;
        }
        pArg1 = pArg1->p90;
    }
    IAllocator_415AEB00* pLocal2 = ((IAllocator_415AEB00*)FOG_GetAllocator());
    pArg1 = (Object_140B9C9B0*)(*(Object_140B9C9B0_1**)&pLocal2->pVtbl)->p08(pLocal2, 152, 16);
    if (pArg1)
    {
        memset(pArg1, 0, 152);
        pArg1->n00 = nArg2;
        pArg1->n04 = 0;
        pArg1->n08 = 0;
        if (nArg3 != 0)
            ++pArg1->n04;
        else
            ++pArg1->n08;
        pArg1->p90 = pLocal1->p90;
        pLocal1->p90 = pArg1;
    }
}

// 0x0000000140B9CB20
void* GAME_GetPlayerDescription(unsigned char nArg1, void* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
        return strcpy((char*)pArg2, "Amazon");
    case 1:
        return strcpy((char*)pArg2, "Sorceress");
    case 2:
        return strcpy((char*)pArg2, "Necromancer");
    case 3:
        return strcpy((char*)pArg2, "Paladin");
    case 4:
        return strcpy((char*)pArg2, "Barbarian");
    case 5:
        return strcpy((char*)pArg2, "Druid");
    case 6:
        return strcpy((char*)pArg2, "Assassin");
    case 7:
        return strcpy((char*)pArg2, "Warlock");
    }
    return strcpy((char*)pArg2, "Invalid Class");
}

// 0x0000000140B9CC40
void GAME_GetMonsterDescription(unsigned char nDataSet, char* szDescription, int nClassId)
{
    const D2MonStatsTxt* pMonStatsTxtRecord = DATATBLS_GetMonStatsTxtRecord(nDataSet, nClassId);
    if (pMonStatsTxtRecord)
    {
        const unsigned short* pName = ((const unsigned short*)StrGetStringById(pMonStatsTxtRecord->wNameStr));
        bcStrCopy(szDescription, (unsigned long long)64, (const char*)pName);
    }
    else
        sub_0000000140367BA0(szDescription, "Monster %d", nClassId);
}

// 0x0000000140B9CCC0
void GAME_GetObjectDescription(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_140B9CCC0* pLocal1 = 0;
    pLocal1 = (Object_140B9CCC0*)sub_0000000140A82780(nArg1, (unsigned int)nArg3);
    if (pLocal1)
    {
        strcpy((char*)pArg2, (const char*)(&pLocal1->n42));
        return;
    }
    sub_0000000140367BA0(pArg2, (void*)"Object %d", nArg3);
}

// 0x0000000140B9CD30
void GAME_GetItemDescription(unsigned char nArg1, void* pArg2, int nArg3)
{
    D2ItemsTxt* pLocal1 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, nArg3);
    if (pLocal1)
    {
        void* pLocal2 = StrGetStringById(pLocal1->wNameStr);
        bcStrCopy((char*)((Registry_1409A3300*)pArg2), (unsigned long long)64, (const char*)pLocal2);
        return;
    }
    sub_0000000140367BA0(pArg2, (void*)"Item %d", nArg3);
}

// 0x0000000140B9CDB0
int GAME_GetMissileDescription(unsigned char nArg1, void* pArg2, int nArg3)
{
    return sub_0000000140367BA0(pArg2, (void*)"Missile %d", nArg3);
}

// 0x0000000140B9CDF0
static void sub_0000000140B9CDF0(D2ClientStrc* pArg1, UNIT* pArg2)
{
    UNIT* pLocal1 = pArg2;
    if (pLocal1)
    {
        D2ClientStrc* pLocal2 = pArg1;
        ROOM* pLocal3 = UnitGetRoom(pLocal1);
        (void)(pLocal2->hRoom || (_wassert((wchar_t const*)L"ptClient->hRoom", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF59), 0));
        ROOM** pLocal4;
        unsigned int nLocal5;
        RoomGetClientRooms(pLocal2->hRoom, &pLocal4, (int*)(&nLocal5));
        for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
        {
            (void)(pLocal4[(unsigned long long)nLocal6] || (_wassert((wchar_t const*)L"phClientRooms[i]", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF5E), 0));
            if (pLocal3 == pLocal4[(unsigned long long)nLocal6])
            {
                int nLocal7 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF61);
                unsigned char nLocal8 = UnitGetType(pLocal1);
                ClientSend_SCMD_REMOVEUNIT(pArg1, 10, nLocal8, nLocal7);
                return;
            }
        }
        return;
    }
    (void)(!pLocal1 || (_wassert((wchar_t const*)L"hUnit == nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xF68), 0));
}

// 0x0000000140B9CF50
int sub_0000000140B9CF50(void* pArg1)
{
    sub_000000014378FA70((void*)"D2Game:SrvBroadcastMessageThread");
    Object_140B9CF50* pLocal1 = (Object_140B9CF50*)pArg1;
    sub_0000000140B98A60_NotifyGames(pLocal1->n00, pLocal1->n04, (const char*)(&pLocal1->n08));
    return 1;
}

// 0x0000000140B9EA80
void sub_0000000140B9EA80(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140BA4880(nullptr, pArg1, (UNIT*)pArg2, pArg3);
}

// 0x0000000140B9ECC0
void* sub_0000000140B9ECC0(Object_140B9ECC0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145D04F00;
    void* pLocal1 = operator new(200, &pArg1->n10);
    *(Object_140B9ECC0_1*)pLocal1 = *(Object_140B9ECC0_1*)sub_0000000140BA0CB0(pArg2);
    return pArg1;
}

// 0x0000000140B9ED50
void* sub_0000000140B9ED50(Object_140B9ED50* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145D04F28;
    void* pLocal1 = operator new(24, &pArg1->n10);
    *(Object_140B9ED50_1*)pLocal1 = *(Object_140B9ED50_1*)sub_0000000140BA0CC0(pArg2);
    return pArg1;
}

// 0x0000000140B9EDE0
void* sub_0000000140B9EDE0(Object_140B9EDE0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145D04F50;
    void* pLocal1 = operator new(268, &pArg1->n10);
    *(Object_140B9EDE0_1*)pLocal1 = *(Object_140B9EDE0_1*)sub_0000000140BA0CD0(pArg2);
    return pArg1;
}

// 0x0000000140B9F1B0
long long sub_0000000140B9F1B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BA7250(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140BA7250(pArg2)) / 144;
}

// 0x0000000140B9F210
long long sub_0000000140B9F210(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BA7270(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140BA7270(pArg2)) / 0x790;
}

// 0x0000000140B9F2C0
void* sub_0000000140B9F2C0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(16, sub_0000000140BA0600(sub_0000000140B9FD30(pArg3)));
    *(Object_140B9F2C0*)pLocal1 = *(Object_140B9F2C0*)sub_0000000140BA0D50(sub_0000000140BA1350(pArg4));
    return pArg3;
}

// 0x0000000140B9F3D0
static bool sub_0000000140B9F3D0(Object_140B9F3D0_1* pArg1, void** pArg2)
{
    if (!*pArg2 || *pArg2 == (void*)-1)
        return true;
    Object_140B9F3D0* pLocal1 = (Object_140B9F3D0*)GAME_LookupByHandleImpl(*pArg2);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGame", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 703), 0));
    unsigned char* pLocal2 = pArg1->p00;
    Object_140B9F3D0_2 tLocal3;
    sub_0000000140384160((Object_140384160*)(&tLocal3), &pLocal1->n0A);
    Buffer tLocal4;
    sub_0000000140C54930(&tLocal4, &tLocal3, pLocal2);
    (void)(!*pArg1->p00 || (_wassert((wchar_t const*)L"!err", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 705), 0));
    bool bLocal5 = sub_000000014066A300(&tLocal4, pArg1->p08);
    FreeBuffer(tLocal4);
    return bLocal5;
}

// 0x0000000140B9F540
void sub_0000000140B9F540(void* pArg1, void* pArg2)
{
    ((void(*)(void*, void*, int))SStrCopySafe)(pArg1, pArg2, 125);
}

// 0x0000000140B9FE90
void* sub_0000000140B9FE90(void* pArg1, void* pArg2, Object_140B9FE90* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B9F060(&pArg1, &pArg2); pArg3 = pArg3 + 1, sub_0000000140BA41A0((Object_140BA41A0**)(&pArg1)))
    {
        *(Object_140B9FE90_1*)pArg3 = *(Object_140B9FE90_1*)sub_0000000140BA3F70(&pArg1);
    }
    return pArg3;
}

// 0x0000000140B9FF20
void* sub_0000000140B9FF20(void* pArg1, void* pArg2, Object_140B9FF20* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B9F0C0(&pArg1, &pArg2); pArg3 = pArg3 + 1, sub_0000000140BA41D0((Object_140BA41D0**)(&pArg1)))
    {
        void* pLocal1 = operator new(1936, sub_0000000140BA05E0(pArg3));
        void* pLocal2 = sub_0000000140BA3F90(&pArg1);
        sub_0000000140BA2C50((Object_140BA2C50_1*)pLocal1, (Object_140BA2C50_2*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140B9FFE0
void* sub_0000000140B9FFE0(void* pArg1, void* pArg2, Object_140B9FFE0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B9F120(&pArg1, &pArg2); pArg3 = pArg3 + 1, sub_0000000140BA4200(&pArg1))
    {
        void* pLocal1 = operator new(32, sub_0000000140BA05F0(pArg3));
        void* pLocal2 = sub_0000000140BA3FB0(&pArg1);
        sub_0000000140BA2CC0((Object_140BA2CC0_1*)pLocal1, (Object_140BA2CC0*)pLocal2);
    }
    return pArg3;
}

// 0x0000000140BA0620
static bool sub_0000000140BA0620(Object_140BA0620* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (!sub_0000000140B9F3D0((Object_140B9F3D0_1*)pArg3, (void**)pArg1))
        {
            return false;
        }
    }
    return true;
}

// 0x0000000140BA06B0
void sub_0000000140BA06B0_Store(int* pnTarget, const int* pnValue, int eOrder)
{
    int nCopy = *pnValue;
    int nValue = nCopy;
    if (eOrder != 5)
        *pnTarget = nValue;
    else
        _InterlockedExchange((volatile long*)pnTarget, nValue);
}

// 0x0000000140BA0710
void* sub_0000000140BA0710(unsigned int* pArg1, unsigned int* pArg2, unsigned int* pArg3)
{
    unsigned int* pLocal1;
    if (*pArg1 < *pArg2)
        pLocal1 = pArg2;
    else
    {
        unsigned int* pLocal2 = *pArg1 > *pArg3 ? pArg3 : pArg1;
        pLocal1 = pLocal2;
    }
    unsigned int* pLocal3 = pLocal1;
    return pLocal3;
}

// 0x0000000140BA07B0
void* sub_0000000140BA07B0(void* pArg1)
{
    return ((void*(*)(void*, void*))sub_0000000140BA07E0)(pArg1, (void*)4);
}

// 0x0000000140BA07E0
void* sub_0000000140BA07E0(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 * 132);
    return &((Object_140BA07E0*)pArg1)[nArg2];
}

// 0x0000000140BA0830
int sub_0000000140BA0830(void* pArg1)
{
    return 0x1000;
}

// 0x0000000140BA0840
int sub_0000000140BA0840(void* pArg1)
{
    return 61;
}

// 0x0000000140BA0850
int sub_0000000140BA0850(void* pArg1)
{
    return 125;
}

// 0x0000000140BA0860
void* sub_0000000140BA0860(Object_140BA0860* pArg1, Object_140BA0860_1* pArg2, unsigned long long nArg3)
{
    void* pLocal1;
    while ((pLocal1 = (void*)nArg3, --nArg3, pLocal1 > (void*)0))
    {
        pArg1->n00 = pArg2->n00;
        pArg1 = pArg1 + 1;
    }
    return pArg1;
}

// 0x0000000140BA08D0
void* sub_0000000140BA08D0(void* pArg1, void* pArg2)
{
    return ((void*(*)(void*, void*, void*))sub_0000000140BA0860)(pArg1, pArg2, (void*)60);
}

// 0x0000000140BA0920
int sub_0000000140BA0920(void* pArg1, void* pArg2, void* pArg3)
{
    return bcVSNPrintf(pArg1, (void*)0x1000, pArg2, pArg3);
}

// 0x0000000140BA0B20
void* sub_0000000140BA0B20(Object_140BA0B20* pArg1)
{
    return &pArg1->n2000;
}

// 0x0000000140BA0E90
void* sub_0000000140BA0E90(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437D54F0(216);
    Object_140BA0E90* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140BA0CB0(pArg2);
        pLocal2 = (Object_140BA0E90*)sub_0000000140B9ECC0((Object_140B9ECC0*)pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_140BA0E90* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_140BA0E90_1 tLocal6;
    sub_0000000140BA23D0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000140BAA1D0(&tLocal6, pLocal5);
    sub_0000000140BA2360(pArg1, &tLocal6);
    sub_0000000140BA3060(&tLocal6);
    return pArg1;
}

// 0x0000000140BA0F80
void* sub_0000000140BA0F80(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437D54F0(40);
    Object_140BA0F80* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140BA0CC0(pArg2);
        pLocal2 = (Object_140BA0F80*)sub_0000000140B9ED50((Object_140B9ED50*)pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_140BA0F80* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_140BA0F80_1 tLocal6;
    sub_0000000140BA2480(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000140BAA1E0(&tLocal6, pLocal5);
    sub_0000000140BA2410(pArg1, &tLocal6);
    sub_0000000140BA30A0(&tLocal6);
    return pArg1;
}

// 0x0000000140BA1140
void* sub_0000000140BA1140(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001437D54F0(288);
    Object_140BA1140* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140BA0CD0(pArg2);
        pLocal2 = (Object_140BA1140*)sub_0000000140B9EDE0((Object_140B9EDE0*)pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_140BA1140* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_140BA1140_1 tLocal6;
    sub_0000000140BA25E0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000140BAA200(&tLocal6, pLocal5);
    sub_0000000140BA2570(pArg1, &tLocal6);
    sub_0000000140BA3120(&tLocal6);
    return pArg1;
}

// 0x0000000140BA1230
void* EventTable_Construct(void* pArg1)
{
    void* pLocal1 = sub_00000001437D54F0(8);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 8);
        pLocal2 = sub_0000000140BA2D50(pLocal1);
    }
    else
        pLocal2 = nullptr;
    sub_0000000140B9EC10(pArg1, pLocal2);
    return pArg1;
}

// 0x0000000140BA1900
void* sub_0000000140BA1900(void* pArg1, void* pArg2)
{
    sub_0000000140BA1930(pArg1);
    return pArg1;
}

// 0x0000000140BA1A80
void* sub_0000000140BA1A80(Object_140BA1A80* pArg1, void* pArg2)
{
    sub_0000000140BA1B00(&pArg1->n00);
    pArg1->p10 = (void*)0xFFFFFFFFFFFFFFFFULL;
    sub_0000000140BA69F0((Object_140BA69F0*)pArg1, (Object_140BA69F0_1*)(sub_0000000140BA6AF0(sub_0000000140BA12D0(pArg2))));
    return pArg1;
}

// 0x0000000140BA1BC0
void* sub_0000000140BA1BC0(void* pArg1, int nArg2)
{
    sub_0000000140BA0690(pArg1, &nArg2);
    return pArg1;
}

// 0x0000000140BA2040
void* sub_0000000140BA2040(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140BA1BF0(pLocal1, nullptr);
    return pArg1;
}

// 0x0000000140BA2140
void* sub_0000000140BA2140(Object_140BA2140* pArg1, void* pArg2)
{
    pArg1->n03 = 1;
    void* pLocal1 = operator new(3, &pArg1->n00);
    *(Object_140BA2140_1*)pLocal1 = *(Object_140BA2140_1*)sub_0000000140BA1300(pArg2);
    return pArg1;
}

// 0x0000000140BA21B0
void* sub_0000000140BA21B0(Object_140BA21B0* pArg1, unsigned char nArg2)
{
    pArg1->n03 = 0;
    return pArg1;
}

// 0x0000000140BA21D0
void* sub_0000000140BA21D0(Object_140BA21D0* pArg1)
{
    pArg1->n170 = 0;
    return pArg1;
}

// 0x0000000140BA2280
void* sub_0000000140BA2280(Object_140BA2280* pArg1, unsigned char nArg2, Object_140BA2280_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 20);
    sub_0000000140485BD0(&pArg1->n04);
    return pArg1;
}

// 0x0000000140BA22F0
void* sub_0000000140BA22F0(Object_140BA22F0* pArg1, unsigned char nArg2, Object_140BA22F0_1* pArg3)
{
    pArg1->p00 = pArg3->p00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 109304);
    sub_0000000140BA2DD0((Object_140BA2DD0*)(&pArg1->n08));
    return pArg1;
}

// 0x0000000140BA2620
void* sub_0000000140BA2620(Object_140BA2620* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140BA26B0(pArg1, pArg3, pArg4);
    pArg1->p10 = pArg2;
    return pArg1;
}

// 0x0000000140BA2B50
void* sub_0000000140BA2B50(Object_140BA2B50* pArg1, Object_140BA2B50_1* pArg2)
{
    sub_0000000140A1A010((Object_140A1A010*)pArg1, (Object_140A1A010_1*)pArg2);
    pArg1->n6F8 = pArg2->n6F8;
    return pArg1;
}

// 0x0000000140BA2BA0
void* sub_0000000140BA2BA0(Object_140BA2BA0* pArg1)
{
    sub_0000000140BA1F80(&pArg1->n00);
    sub_0000000140BA1FB0(&pArg1->n1F08);
    pArg1->n14DA0 = 0;
    pArg1->n14DA4 = 1;
    void* pLocal1 = &pArg1->n14DA8;
    sub_0000000140A197F0(pLocal1, g_0000000145D01E7E);
    return pArg1;
}

// 0x0000000140BA2C50
void* sub_0000000140BA2C50(Object_140BA2C50_1* pArg1, Object_140BA2C50_2* pArg2)
{
    *(Object_140BA2C50*)pArg1 = *(Object_140BA2C50*)pArg2;
    void* pLocal1 = &pArg1->n90;
    sub_0000000140BA2B50((Object_140BA2B50*)pLocal1, (Object_140BA2B50_1*)(&pArg2->n90));
    return pArg1;
}

// 0x0000000140BA2CC0
void* sub_0000000140BA2CC0(Object_140BA2CC0_1* pArg1, Object_140BA2CC0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140BA27F0(pLocal1, &pArg2->n00);
    pArg1->p18 = pArg2->p18;
    return pArg1;
}

// 0x0000000140BA2DD0
void* sub_0000000140BA2DD0(Object_140BA2DD0* pArg1)
{
    sub_0000000140BA2820(&pArg1->n190);
    sub_0000000140BA2850(&pArg1->n1B8);
    sub_0000000140BA2D20(&pArg1->n3840);
    pArg1->p57F8 = nullptr;
    sub_0000000140BA2080(&pArg1->n5818);
    sub_0000000140BA2BA0((Object_140BA2BA0*)(&pArg1->n5830));
    sub_0000000140BA29A0(&pArg1->n1A610);
    sub_0000000140BA1FE0(&pArg1->n1A900);
    sub_0000000140BA2940(&pArg1->n1AA58);
    sub_0000000140BA28E0(&pArg1->n1AA78);
    sub_0000000140385830(&pArg1->n1AA90);
    sub_0000000140B9EBD0(&pArg1->n1AAB0);
    sub_0000000140BA2750(&pArg1->n1AAB8);
    sub_0000000140BA2700(&pArg1->n1AAD8);
    return pArg1;
}

// 0x0000000140BA37D0
void* sub_0000000140BA37D0(Object_140BA37D0* pArg1, Object_140BA37D0_1* pArg2)
{
    sub_0000000140BA3280(&pArg1->n00, &pArg2->n00);
    sub_0000000140BA32C0(&pArg1->n1F08, &pArg2->n1F08);
    pArg1->n14DA0 = pArg2->n14DA0;
    pArg1->n14DA4 = pArg2->n14DA4;
    sub_0000000140BA3300(&pArg1->n14DA8, &pArg2->n14DA8);
    return pArg1;
}

// 0x0000000140BA38E0
bool sub_0000000140BA38E0(void* pArg1, void* pArg2)
{
    return sub_0000000140BA54F0((Object_140BA54F0*)pArg1) == sub_0000000140BA54F0((Object_140BA54F0*)pArg2);
}

// 0x0000000140BA3A40
void* sub_0000000140BA3A40(Object_140BA3A40* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001406B1010(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001403788C0(&nLocal3, sub_0000000140391F70(pArg1, &nLocal2));
    sub_0000000140BA6970(pArg1);
    Object_140BA3A40_1** pLocal4 = (Object_140BA3A40_1**)sub_0000000140BA5F30(pArg1, sub_00000001406B00D0(&nLocal1, pArg2));
    Object_140BA3A40_1** pLocal5 = (Object_140BA3A40_1**)sub_0000000140BA5DB0(pArg1, pLocal4, pArg2);
    Object_140BA3A40_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140BA3A40_1*)sub_0000000140BA6EF0(&nLocal3, (void*)1);
        void* pLocal7 = operator new(32, pLocal6);
        sub_0000000140B9EE70(pLocal7, *pLocal4, g_0000000145D01E8F, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140BA5B10(pArg1);
    }
    return &pLocal6->nC0;
}

// 0x0000000140BA3BA0
D2NewGameStrc* CreateNewGame(Object_140BA3BA0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140BA6350(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001403789B0(&nLocal3, sub_0000000140391FD0(pArg1, &nLocal2));
    sub_0000000140BA69B0(pArg1);
    Object_140BA3BA0_1** pLocal4 = (Object_140BA3BA0_1**)sub_0000000140BA5FC0(pArg1, sub_0000000140BA4C20(&nLocal1, pArg2));
    Object_140BA3BA0_1** pLocal5 = (Object_140BA3BA0_1**)sub_0000000140BA5E70(pArg1, pLocal4, pArg2);
    Object_140BA3BA0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140BA3BA0_1*)((void*(*)(void*, void*))sub_0000000140BA6F50)(&nLocal3, (void*)1);
        void* pLocal7 = operator new(109320, pLocal6);
        sub_0000000140B9EF00(pLocal7, *pLocal4, g_0000000145D01E8F, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140BA5B70(pArg1);
    }
    return (D2NewGameStrc*)(&pLocal6->nC0);
}

// 0x0000000140BA3D80
bool sub_0000000140BA3D80(Object_140BA3D80* pArg1)
{
    return pArg1->b03;
}

// 0x0000000140BA3FD0
void* sub_0000000140BA3FD0(Object_140BA3FD0* pArg1)
{
#line 236 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n03, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x0000000140BA41A0
void* sub_0000000140BA41A0(Object_140BA41A0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140BA41D0
void* sub_0000000140BA41D0(Object_140BA41D0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140BA4880
static void sub_0000000140BA4880(void* pArg1, void* pArg2, UNIT* pArg3, void* pArg4)
{
    void* pLocal1 = pArg4;
    void* pLocal2 = pLocal1;
    int* pLocal3 = (int*)sub_0000000140BA0DE0(pLocal2);
    int* pLocal4 = (int*)sub_0000000140BA0D30(pLocal2);
    Object_140BA4880** pLocal5 = (Object_140BA4880**)sub_0000000140BA0DC0(pLocal2);
    (void)(*pLocal3 < *pLocal4 || (_wassert((wchar_t const*)L"currentPlayerIdx < maxPlayers", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xCF1), 0));
    (void)(!UnitGetType(pArg3) || (_wassert((wchar_t const*)L"UnitGetType(ptUnit) == UNIT_PLAYER", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xCF2), 0));
    D2ClientStrc* pLocal6 = UnitGetClient(pArg3);
    Object_140BA4880* pLocal7 = &(*pLocal5)[*pLocal3];
    ++*pLocal3;
    Object_140BA4880* pLocal8 = pLocal7;
    sub_000000014037ECD0(&pLocal8->n28, (unsigned char*)&pLocal6->szName);
    pLocal8->n00 = StatsGetCurrentStat(pArg3, 12, 0);
    pLocal8->n01 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0xCF9);
    pLocal8->p08 = (*(void**)&pLocal6->nSession);
    pLocal8->n04 = pLocal6->nCharFlags;
    pLocal8->p10 = (*(void**)&pLocal6->nAccountId);
    pLocal8->n18 = pLocal6->n28;
    pLocal8->p20 = (*(void**)&pLocal6->n20);
}

// 0x0000000140BA4D10
void CleanupList_SetEntryResult(void* pArg1, unsigned char nArg2)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_000000014035E360(&((Object_140BA4D10*)pArg1)->n00), "m_func.Impl()");
    Object_140BA4D10_1** pLocal1 = (Object_140BA4D10_1**)sub_000000014035E360(&((Object_140BA4D10*)pArg1)->n00);
    ((*pLocal1)->p08)(pLocal1, sub_0000000140352CE0(&nArg2));
}

// 0x0000000140BA4EB0
void* sub_0000000140BA4EB0(void* pObject, unsigned int nFlags)
{
    sub_0000000140BA2FB0(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, (size_t)0x120);
    }

    return pObject;
}

// 0x0000000140BA5150
void* sub_0000000140BA5150(Object_140BA21B0* pArg1, int nArg2)
{
    unsigned int nLocal1 = (unsigned int)(nArg2 & 0xC) >> 2;
    if (nLocal1 >= 3)
    {
        sub_0000000140BA21B0(pArg1, g_0000000145D01E7E);
        return pArg1;
    }
    Object_140BA5150 tLocal2;
    sub_0000000140ADE6F0(&tLocal2);
    tLocal2.b01 = (nArg2 & 1) != 0;
    tLocal2.b02 = (nArg2 & 2) != 0;
    tLocal2.n00 = (unsigned char)nLocal1;
    sub_0000000140BA2140((Object_140BA2140*)pArg1, &tLocal2);
    return pArg1;
}

// 0x0000000140BA5250
int sub_0000000140BA5250(void* pArg1, void* pArg2)
{
    D2GameStrc* pLocal2 = (D2GameStrc*)SUNIT_GetGameFromUnit((UNIT*)pArg2);
    if (pLocal2)
    {
        int nLocal1 = -1;
        if (sub_0000000140BC6950(&nLocal1))
        {
            return nLocal1;
        }
        return pLocal2->bDifficultyLevel;
    }
    return -1;
}

// 0x0000000140BA5350
unsigned char sub_0000000140BA5350(void* pArg1, UNIT* pArg2)
{
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg2);
    if (pLocal1)
        return sub_0000000140C90050(pLocal1);
    return 0;
}

// 0x0000000140BA53F0
bool sub_0000000140BA53F0(void* pUnused, UNIT* pUnit, int nLevelId)
{
    return GameLevelIsDesecrated(SUNIT_GetGameFromUnit(pUnit), nLevelId);
}

// 0x0000000140BA54F0
int sub_0000000140BA54F0(Object_140BA54F0* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->n01)
    {
        nLocal1 |= 1;
    }
    if (pArg1->n02)
    {
        nLocal1 |= 2;
    }
    nLocal1 |= pArg1->n00 << 2 & 12;
    return nLocal1;
}

// 0x0000000140BA5570
void sub_0000000140BA5570(Array_140BA5570* pThis, Array_140BA5570* pOther)
{
    if (sub_0000000140B9F180(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140BA20B0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140BA20B0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B9F6F0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140BA6BA0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140BA5750
void sub_0000000140BA5750(Array_140BA5750* pThis, Array_140BA5750* pOther)
{
    if (sub_0000000140B9F190(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;                     // an empty object, passed on by value
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_0000000140BA20E0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_0000000140BA20E0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_0000000140B9F820(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_0000000140BA6BF0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x0000000140BA69F0
void sub_0000000140BA69F0(Object_140BA69F0* pArg1, Object_140BA69F0_1* pArg2)
{
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\variant.h"
    D2_ASSERT_TEXT(pArg1->p10 == (void*)-1, "m_index == variant_npos");
    if (pArg2->p10 == (void*)-1)
    {
        sub_0000000140BA6AE0(pArg1);
        return;
    }
    void* pLocal1 = sub_0000000140BA1350(pArg2);
    void* pLocal2 = sub_0000000140BA6AE0(pArg1);
    void* pLocal3 = pArg2->p10;
    unsigned char nLocal4;
    sub_0000000140BA04C0(pLocal3, &nLocal4, pLocal2, pLocal1);
    pArg1->p10 = pArg2->p10;
    sub_0000000140BA6AE0(pArg1);
}

// 0x0000000140BA6F50
void sub_0000000140BA6F50(void* pArg1, void* pArg2)
{
    Object_140BA6F50_1* pLocal1 = (Object_140BA6F50_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x1AB08), 16);
}

// 0x0000000140BA7010
void sub_0000000140BA7010(void* pArg1, void* pArg2)
{
    Object_140BA7010_1* pLocal1 = (Object_140BA7010_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x790), 16);
}

// 0x0000000140BA7130
int sub_0000000140BA7130(Object_140BA7130* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001406B1010(pArg1, &nLocal1);
    unsigned char nLocal2;
    sub_00000001406B07F0(pArg1, &nLocal2);
    unsigned long long nLocal3 = (long long)sub_00000001406B00D0(&nLocal1, pArg2) & (long long)((char*)pArg1->p00 - 1);
    Object_140BA7130_1* pLocal4 = (Object_140BA7130_1*)((void**)pArg1->p08 + (nLocal3));
    Object_140BA7130_2* pLocal5 = (Object_140BA7130_2*)pLocal4->p00;
    for (; pLocal5; pLocal5 = (Object_140BA7130_2*)pLocal5->p00)
    {
        if (sub_00000001406B0100(&nLocal2, pArg2, &pLocal5->n08))
        {
            return (int)(long long)(&pLocal5->n0C);
        }
    }
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\unordered_map.h"
    D2_ASSERT_TEXT(0, "false");
    __assume(0);
}

// 0x0000000140BA85F0
void sub_0000000140BA85F0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
}

// 0x0000000140BA86A0
void sub_0000000140BA86A0(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
}

// 0x0000000140BA86C0
void EventTable_slot2_GetInfo(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    sub_0000000140BA2FF0(pArg3);
}

// 0x0000000140BA8750
void sub_0000000140BA8750(void* pArg1, void* pArg2, short nArg3, short nArg4)
{
}

// 0x0000000140BA8770
void sub_0000000140BA8770(void* pArg1, int nArg2, void* pArg3, short nArg4)
{
}

// 0x0000000140BA8790
D2TelemetryEntryStrc* CleanupList_Front(Object_140BA8790* pArg1)
{
    return (D2TelemetryEntryStrc*)(&pArg1->p08->n10);
}

// 0x0000000140BA93D0
void CleanupList_PopFront(Object_140BA93D0* pArg1)
{
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(pArg1->n10 > 0, "m_size > 0");
    sub_0000000140BA5CC0(pArg1, pArg1->p08);
}

// 0x0000000140BA9EE0
void sub_0000000140BA9EE0(Object_140BA9EE0* pArg1)
{
    if (pArg1->n03 != 0 && 0 != 0)
        Object_140BA9EE0* pLocal1 = pArg1;
    pArg1->n03 = 0;
}

// 0x0000000140BAA210
void sub_0000000140BAA210(Object_140BAA210* pArg1, int nArg2, int nArg3)
{
    sub_0000000140BA06B0_Store((int*)(&pArg1->n00), (const int*)(&nArg2), nArg3);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140BA29A0
