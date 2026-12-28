// Source/D2Common/DataTbls/LvlTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 202 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include <intrin.h>
#include <stdarg.h>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "Fog/NarrowCast.h"
#include "intrin.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Array_1409C8CC0;
struct Array_1409C8EA0;
struct Array_1409C9080;
struct Array_1409C9260;
struct Array_1409C9440;
struct Array_1409C9800;
struct Array_1409C99E0;
struct BinField;
struct Buffer;
struct Class_1409B3F10_1409C4C20;
struct Class_1409B3F10_1409CF290;
struct D2AssertSite;
struct D2SubstTxt;
struct D2TaskHandle;
struct Element_1409C4DE0;
struct Element_1409C4FA0;
struct Element_1409C8CC0;
struct Element_1409C8EA0;
struct Element_1409C9080;
struct Element_1409C9260;
struct Element_1409C9440;
struct Element_1409C9800;
struct Element_1409C99E0;
struct FixedString_14052EE20;
struct Handle_14052F3F0;
struct IAllocator_415AEB00;
struct JobSystem_141974FF0;
struct Object_1403558F0;
struct Object_1409AF180;
struct Object_1409AF270;
struct Object_1409AF320;
struct Object_1409AF3D0;
struct Object_1409AF480;
struct Object_1409AF530;
struct Object_1409AF590;
struct Object_1409AF610;
struct Object_1409AF610_1;
struct Object_1409AF610_2;
struct Object_1409AF8E0;
struct Object_1409AFAC0;
struct Object_1409AFDA0;
struct Object_1409AFE00_1;
struct Object_1409AFE00_2;
struct Object_1409AFE00_3;
struct Object_1409AFE00_4;
struct Object_1409AFE00_5;
struct Object_1409B01A0;
struct Object_1409B01A0_1;
struct Object_1409B01A0_2;
struct Object_1409B01A0_3;
struct Object_1409B01A0_4;
struct Object_1409B01A0_5;
struct Object_1409B2A20_1;
struct Object_1409B3580;
struct Object_1409B3580_1;
struct Object_1409B3580_2;
struct Object_1409B3580_3;
struct Object_1409B3EC0;
struct Object_1409B3F10_1;
struct Object_1409B3F10_2;
struct Object_1409B3F10_3;
struct Object_1409B3F10_4;
struct Object_1409B4810_1;
struct Object_1409B4CA0_1;
struct Object_1409B4F50_10;
struct Object_1409B4F50_11;
struct Object_1409B4F50_12;
struct Object_1409B4F50_1;
struct Object_1409B4F50_2;
struct Object_1409B4F50_3;
struct Object_1409B4F50_4;
struct Object_1409B4F50_5;
struct Object_1409B4F50_6;
struct Object_1409B4F50_7;
struct Object_1409B4F50_8;
struct Object_1409B4F50_9;
struct Object_1409B58F0;
struct Object_1409B5A50;
struct Object_1409B5A50_1;
struct Object_1409B5A50_2;
struct Object_1409B5A50_3;
struct Object_1409B5A50_4;
struct Object_1409B5A50_5;
struct Object_1409B5C60;
struct Object_1409B5CB0;
struct Object_1409B5CB0_1;
struct Object_1409B5CB0_2;
struct Object_1409B5CB0_3;
struct Object_1409B5CB0_4;
struct Object_1409B62D0;
struct Object_1409B6450;
struct Object_1409B6450_1;
struct Object_1409B6540;
struct Object_1409BA470;
struct Object_1409BA470_1;
struct Object_1409BB960;
struct Object_1409BB960_1;
struct Object_1409BB960_2;
struct Object_1409BB960_3;
struct Object_1409BBC10;
struct Object_1409BBC10_1;
struct Object_1409BBC10_2;
struct Object_1409BBC10_3;
struct Object_1409BBEC0;
struct Object_1409BBEC0_1;
struct Object_1409BBEC0_2;
struct Object_1409BBEC0_3;
struct Object_1409BC170;
struct Object_1409BC170_1;
struct Object_1409BC170_2;
struct Object_1409BC170_3;
struct Object_1409BC420;
struct Object_1409BC420_1;
struct Object_1409BC420_2;
struct Object_1409BC420_3;
struct Object_1409BC6D0;
struct Object_1409BC6D0_1;
struct Object_1409BC6D0_2;
struct Object_1409BC6D0_3;
struct Object_1409BC910;
struct Object_1409BC910_1;
struct Object_1409BC910_2;
struct Object_1409BC910_3;
struct Object_1409BCBF0;
struct Object_1409BCBF0_1;
struct Object_1409BCBF0_2;
struct Object_1409BCBF0_3;
struct Object_1409BCE30;
struct Object_1409BCE30_1;
struct Object_1409BCE30_2;
struct Object_1409BCE30_3;
struct Object_1409BD240;
struct Object_1409BD240_1;
struct Object_1409BD710;
struct Object_1409BDA30;
struct Object_1409BDB90;
struct Object_1409BDC00;
struct Object_1409BDC70;
struct Object_1409BDCE0;
struct Object_1409BDD50;
struct Object_1409BDDC0;
struct Object_1409BDE40;
struct Object_1409BDEB0;
struct Object_1409BDF20;
struct Object_1409BED30;
struct Object_1409BED60;
struct Object_1409BED90;
struct Object_1409BEDC0;
struct Object_1409BEDF0;
struct Object_1409BEE20;
struct Object_1409BEE50;
struct Object_1409BEE80;
struct Object_1409BEFA0;
struct Object_1409BF030;
struct Object_1409BF0C0;
struct Object_1409BF150;
struct Object_1409BF1E0;
struct Object_1409BF1E0_1;
struct Object_1409BF270;
struct Object_1409BF300;
struct Object_1409BF300_1;
struct Object_1409BF390;
struct Object_1409BF590;
struct Object_1409BF590_1;
struct Object_1409BF590_2;
struct Object_1409BF610;
struct Object_1409BF610_1;
struct Object_1409BF610_2;
struct Object_1409BF710;
struct Object_1409BF710_1;
struct Object_1409BF710_2;
struct Object_1409BF790;
struct Object_1409BF790_1;
struct Object_1409BF790_2;
struct Object_1409BF810;
struct Object_1409BF810_1;
struct Object_1409BF810_2;
struct Object_1409BF890;
struct Object_1409BF890_1;
struct Object_1409BF890_2;
struct Object_1409BF910;
struct Object_1409BF910_1;
struct Object_1409BF910_2;
struct Object_1409BF990;
struct Object_1409BF990_1;
struct Object_1409BF990_2;
struct Object_1409BFA10;
struct Object_1409BFA10_1;
struct Object_1409BFA10_2;
struct Object_1409C07F0;
struct Object_1409C0A30;
struct Object_1409C0AA0;
struct Object_1409C0E30;
struct Object_1409C0EB0;
struct Object_1409C0EB0_1;
struct Object_1409C0FB0;
struct Object_1409C1030;
struct Object_1409C1030_1;
struct Object_1409C10B0;
struct Object_1409C1130;
struct Object_1409C1130_1;
struct Object_1409C11B0;
struct Object_1409C11B0_1;
struct Object_1409C1230;
struct Object_1409C1230_1;
struct Object_1409C1400;
struct Object_1409C1400_1;
struct Object_1409C1400_2;
struct Object_1409C1AB0;
struct Object_1409C1AB0_1;
struct Object_1409C1AB0_2;
struct Object_1409C1B60;
struct Object_1409C1B60_1;
struct Object_1409C2300;
struct Object_1409C2300_1;
struct Object_1409C23C0;
struct Object_1409C23C0_1;
struct Object_1409C2C10;
struct Object_1409C2CB0;
struct Object_1409C2CB0_1;
struct Object_1409C3C30;
struct Object_1409C3C30_1;
struct Object_1409C3C30_2;
struct Object_1409C3C80;
struct Object_1409C3CD0;
struct Object_1409C3CF0;
struct Object_1409C3CF0_1;
struct Object_1409C3CF0_2;
struct Object_1409C3CF0_3;
struct Object_1409C3CF0_4;
struct Object_1409C3CF0_5;
struct Object_1409C3CF0_6;
struct Object_1409C4050;
struct Object_1409C4D70;
struct Object_1409C5360;
struct Object_1409C5390;
struct Object_1409C53C0;
struct Object_1409C53F0;
struct Object_1409C5420;
struct Object_1409C5450;
struct Object_1409C5480;
struct Object_1409C54B0;
struct Object_1409C5580;
struct Object_1409C56E0;
struct Object_1409C5B20;
struct Object_1409C5E90;
struct Object_1409C60B0;
struct Object_1409C61E0;
struct Object_1409C6490;
struct Object_1409C6510;
struct Object_1409C65C0;
struct Object_1409C6980;
struct Object_1409C6980_1;
struct Object_1409C7090;
struct Object_1409C71A0;
struct Object_1409C7300;
struct Object_1409C74E0;
struct Object_1409C79A0;
struct Object_1409C79A0_1;
struct Object_1409C7F60;
struct Object_1409C8200;
struct Object_1409CB440;
struct Object_1409CB440_1;
struct Object_1409CB4E0;
struct Object_1409CB4E0_1;
struct Object_1409CB610;
struct Object_1409CB610_1;
struct Object_1409CB6B0;
struct Object_1409CB6B0_1;
struct Object_1409CB7E0;
struct Object_1409CB7E0_1;
struct Object_1409CB880;
struct Object_1409CB880_1;
struct Object_1409CB920;
struct Object_1409CB920_1;
struct Object_1409CBC00;
struct Object_1409CBC00_1;
struct Object_1409CBC60;
struct Object_1409CBC60_1;
struct Object_1409CBD20;
struct Object_1409CBD20_1;
struct Object_1409CBD80;
struct Object_1409CBD80_1;
struct Object_1409CBEA0;
struct Object_1409CBEA0_1;
struct Object_1409CBF00;
struct Object_1409CBF00_1;
struct Object_1409CCA30;
struct Object_1409CCA30_1;
struct Object_1409CCA60;
struct Object_1409CCA60_1;
struct Object_1409CCAB0;
struct Object_1409CCAB0_1;
struct Object_1409CCB00;
struct Object_1409CCB00_1;
struct Object_1409CCB30;
struct Object_1409CCB30_1;
struct Object_1409CCE50;
struct Object_1409CCE50_1;
struct Object_1409CCF50;
struct Object_1409CCF50_1;
struct Object_1409CD140;
struct Object_1409CD140_1;
struct Object_1409CD240;
struct Object_1409CD240_1;
struct Object_1409CD340;
struct Object_1409CD340_1;
struct Object_1409CD430;
struct Object_1409CD430_1;
struct Object_1409CD430_1_inB5A50;
struct Object_1409CD520;
struct Object_1409CD520_1;
struct Object_1409CDB30;
struct Object_1409CDCA0;
struct Object_1409CDE10;
struct Object_1409CDF80;
struct Object_1409CE0F0;
struct Object_1409CE3D0;
struct Object_140A3EBC0;
struct Object_140B3EEC0_1;
struct Object_140B75D30;
struct Object_141321170_1404270D0;
struct Registry_1409A3300;
struct Reported;
struct Reported_inB01A0;
struct Row_1409B5A50;
struct Streamer;
struct TerrorZoneLevelGroupTxt;
struct Vector_1409C4DE0;
struct Vector_1409C4FA0;
struct VerifySite;

enum { NUM_LEVEL_TYPES = 36 };
enum { NUM_BASE_TILES = 20 };
enum class Owner_1409C60B0 : long long { None };

struct Array_1409C8CC0
{
    Element_1409C8CC0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_1409C8EA0
{
    Element_1409C8EA0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_1409C9080
{
    Element_1409C9080* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_1409C9260
{
    Element_1409C9260* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_1409C9440
{
    Element_1409C9440* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_1409C9800
{
    Element_1409C9800* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_1409C99E0
{
    Element_1409C99E0* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct Class_1409B3F10_1409C4C20
{
    void* sub_00000001409C4C20(void*);   // 0x00000001409C4C20
};
struct Class_1409B3F10_1409CF290
{
    void sub_00000001409CF290(void*);   // 0x00000001409CF290
};
struct D2SubstTxt
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct D2TaskHandle
{
    ~D2TaskHandle();   // 0x0000000140356950
    void* p00;
};
struct Element_1409C8CC0
{
    char aData[0x9C];
};
struct Element_1409C8EA0
{
    char aData[0x781];
};
struct Element_1409C9080
{
    char aData[0x1C];
};
struct Element_1409C9260
{
    char aData[0x1AC];
};
struct Element_1409C9440
{
    char aData[0x18C];
};
struct Element_1409C9800
{
    char aData[0x2F0];
};
struct Element_1409C99E0
{
    char aData[0x60];
};
struct FixedString_14052EE20
{
    FixedString_14052EE20(FixedString_14052EE20 const&);   // 0x000000014052EE20
    ~FixedString_14052EE20();   // 0x0000000140366EE0
    char _unk0x00[0xB8];
};
struct Handle_14052F3F0
{
    Handle_14052F3F0(Handle_14052F3F0 const&);   // 0x000000014052F3F0
    ~Handle_14052F3F0();   // 0x0000000140427010
    void* _unk0x00[2];
};
struct JobSystem_141974FF0
{
    template <class Job>
    D2TaskHandle Enqueue(Job const& tJob, int nPriority, unsigned char nFlags);   // 0x00000001409BCE30
};
struct Object_1409AF180
{
    char _unk0x00[0x1460];
    unsigned char n1460;                // 0x1460
};
struct Object_1409AF270
{
    char _unk0x00[0xF];
    unsigned char n0F;                      // 0x0F
};
struct Object_1409AF320
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};
struct Object_1409AF3D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1409AF480
{
    char _unk0x00[0x18];
    short an18[1];                          // 0x18
    char _unk0x1A[0x4];
    short an1E[1];                          // 0x1E
};
struct Object_1409AF530
{
    char _unk0x00[0x780];
    unsigned char n780;                     // 0x780
};
struct Object_1409AF590
{
    char _unk0x00[0x3C];
};
struct Object_1409AF610
{
    int n00;                            // 0x00
};
struct Object_1409AF610_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409AF610_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
    int n1C;                            // 0x1C
};
struct Object_1409AF8E0
{
    char _unk0x00[0x1878];
    unsigned char n1878;                // 0x1878
};
struct Object_1409AFAC0
{
    void* _unk0x00[2];
};
struct Object_1409AFDA0
{
    char _unk0x00[0x2F0];
};
struct Object_1409AFE00_1
{
    void* _unk0x00[4];
};
struct Object_1409AFE00_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1409AFE00_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1409AFE00_4
{
    int n00;                            // 0x00
};
struct Object_1409AFE00_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_1409B01A0
{
    char _unk0x00[0xF70];
    unsigned char nF70;                 // 0xF70
    char _unk0xF71[0x4EF];
    unsigned char n1460;                // 0x1460
    char _unk0x1461[0x17];
    void* p1478;                        // 0x1478
    char _unk0x1480[0x18];
    unsigned char n1498;                // 0x1498
};
struct Object_1409B01A0_1
{
    void* _unk0x00[4];
};
struct Object_1409B01A0_2
{
    char _unk0x00[0x18C];
    unsigned char n18C;                 // 0x18C
};
struct Object_1409B01A0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1409B01A0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x2F];
    unsigned char n3B;                  // 0x3B
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x31];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x31];
    unsigned char nA2;                  // 0xA2
};
struct Object_1409B01A0_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_1409B2A20_1
{
    void* _unk0x00[3];
};
struct Object_1409B3580
{
    char _unk0x00[0x1878];
    unsigned char n1878;                // 0x1878
};
struct Object_1409B3580_1
{
    void* _unk0x00[4];
};
struct Object_1409B3580_2
{
    char _unk0x00[0x781];
    unsigned char n781;                 // 0x781
};
struct Object_1409B3580_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3B];
};
struct Object_1409B3EC0
{
    char _unk0x00[0x1878];
    unsigned char n1878;                // 0x1878
};
struct Object_1409B3F10_1
{
    void* _unk0x00[3];
};
struct Object_1409B3F10_3
{
    int _unk0x00[15];
};
struct Object_1409B3F10_2
{
    char _unk0x00[0x40];
    Object_1409B3F10_3 a40[6];
    char _unk0x1A8[0x4];
    unsigned char n1AC;                 // 0x1AC
};
struct Object_1409B3F10_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1409B4810_1
{
    void* _unk0x00[3];
};
struct Object_1409B4CA0_1
{
    void* _unk0x00[3];
};
struct Object_1409B4F50_1
{
    void* _unk0x00[3];
};
struct Object_1409B4F50_10
{
    unsigned char n00;                  // 0x00
};
struct Object_1409B4F50_11
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
};
struct Object_1409B4F50_12
{
    Object_1409B4F50_11* p00;           // 0x00
};
struct Object_1409B4F50_2
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409B4F50_3
{
    int n00;                            // 0x00
};
struct Object_1409B4F50_4
{
    int n00;                            // 0x00
};
struct Object_1409B4F50_5
{
    void* p00;                          // 0x00
};
struct Object_1409B4F50_6
{
    void* _unk0x00[132];
};
struct Object_1409B4F50_7
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x2EB];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409B4F50_8
{
    void* _unk0x00[38];
};
struct Object_1409B4F50_9
{
    void* _unk0x00[2];
};
struct Object_1409B58F0
{
    char _unk0x00[0x8];
};
struct Object_1409B5A50
{
    char _unk0x00[0x1878];
    unsigned char n1878;                // 0x1878
    char _unk0x1879[0x8F];
    unsigned char n1908;                // 0x1908
};
struct Object_1409B5A50_1
{
    int _unk0x00[15];
};
struct Object_1409B5A50_2
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[13];
};
struct Object_1409B5A50_3
{
    long long _unk0x00[24];
};
struct Object_1409B5A50_4
{
    void* _unk0x00[2];
};
struct Object_1409B5A50_5
{
    char _unk0x00[0x2000];
    unsigned char n2000;                // 0x2000
};
struct Object_1409B5C60
{
    char _unk0x00[0x1908];
    unsigned char n1908;                    // 0x1908
};
struct Object_1409B5CB0
{
    void* _unk0x00[3];
};
struct Object_1409B5CB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int a0C[4];
    int n1C;                            // 0x1C
};
struct Object_1409B5CB0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x1];
    int a1C[1];
};
struct Object_1409B5CB0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409B5CB0_4
{
    int n00;                            // 0x00
};
struct Object_1409B62D0
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
    char _unk0x90[0xC];
};
struct Object_1409B6450
{
    char n00;                           // 0x00
};
struct Object_1409B6450_1
{
    long long _unk0x00[8];
};
struct Object_1409B6540
{
    char _unk0x00[0x10];
};
struct Object_1409BA470
{
    Object_1409BA470_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1409BA470_1
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_1409BB960
{
    void* _unk0x00[3];
};
struct Object_1409BB960_1
{
    void* _unk0x00[6];
};
struct Object_1409BB960_2
{
    void* _unk0x00[3];
};
struct Object_1409BB960_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BBC10
{
    void* _unk0x00[3];
};
struct Object_1409BBC10_1
{
    void* _unk0x00[6];
};
struct Object_1409BBC10_2
{
    void* _unk0x00[3];
};
struct Object_1409BBC10_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BBEC0
{
    void* _unk0x00[3];
};
struct Object_1409BBEC0_1
{
    void* _unk0x00[6];
};
struct Object_1409BBEC0_2
{
    void* _unk0x00[3];
};
struct Object_1409BBEC0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BC170
{
    void* _unk0x00[3];
};
struct Object_1409BC170_1
{
    void* _unk0x00[6];
};
struct Object_1409BC170_2
{
    void* _unk0x00[3];
};
struct Object_1409BC170_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BC420
{
    void* _unk0x00[3];
};
struct Object_1409BC420_1
{
    void* _unk0x00[6];
};
struct Object_1409BC420_2
{
    void* _unk0x00[3];
};
struct Object_1409BC420_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BC6D0
{
    void* _unk0x00[3];
};
struct Object_1409BC6D0_1
{
    void* _unk0x00[6];
};
struct Object_1409BC6D0_2
{
    void* _unk0x00[3];
};
struct Object_1409BC6D0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BC910
{
    void* _unk0x00[3];
};
struct Object_1409BC910_1
{
    void* _unk0x00[6];
};
struct Object_1409BC910_2
{
    void* _unk0x00[3];
};
struct Object_1409BC910_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BCBF0
{
    void* _unk0x00[3];
};
struct Object_1409BCBF0_1
{
    void* _unk0x00[6];
};
struct Object_1409BCBF0_2
{
    void* _unk0x00[3];
};
struct Object_1409BCBF0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1409BCE30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x19F];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1409BCE30_1
{
    char _unk0x00[0x2B];
    unsigned char n2B;                      // 0x2B
};
struct Object_1409BCE30_2
{
    char _unk0x00[0xD0];
};
struct Object_1409BCE30_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1409BD240
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1409BD240_1
{
    long long _unk0x00[3];
};
struct Object_1409BD710
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1409BDA30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1409BDB90
{
    char _unk0x00[0x9C];
    unsigned char n9C;                  // 0x9C
};
struct Object_1409BDC00
{
    char _unk0x00[0x781];
    unsigned char n30;                  // 0x781
};
struct Object_1409BDC70
{
    char _unk0x00[0x1C];
    unsigned char n30;                  // 0x1C
};
struct Object_1409BDCE0
{
    char _unk0x00[0x1AC];
};
struct Object_1409BDD50
{
    char _unk0x00[0x18C];
};
struct Object_1409BDDC0
{
    char _unk0x00[0x18];
    unsigned char n1C0;                 // 0x18
};
struct Object_1409BDE40
{
    char _unk0x00[0x100];
};
struct Object_1409BDEB0
{
    char _unk0x00[0x158];
};
struct Object_1409BDF20
{
    char _unk0x00[0x60];
    unsigned char n30;                  // 0x60
};
struct Object_1409BED30
{
    char _unk0x00[0x9C];
};
struct Object_1409BED60
{
    char _unk0x00[0x781];
};
struct Object_1409BED90
{
    char _unk0x00[0x1C];
};
struct Object_1409BEDC0
{
    char _unk0x00[0x1AC];
};
struct Object_1409BEDF0
{
    char _unk0x00[0x18C];
};
struct Object_1409BEE20
{
    char _unk0x00[0x18];
};
struct Object_1409BEE50
{
    char _unk0x00[0x2F0];
};
struct Object_1409BEE80
{
    char _unk0x00[0x60];
};
struct Object_1409BEFA0
{
    char _unk0x00[0x9C];
};
struct Object_1409BF030
{
    char _unk0x00[0x781];
};
struct Object_1409BF0C0
{
    char _unk0x00[0x1C];
};
struct Object_1409BF150
{
    char _unk0x00[0x1AC];
};
struct Object_1409BF1E0
{
    char _unk0x00[0x18C];
    unsigned char n18C;                 // 0x18C
};
struct Object_1409BF1E0_1
{
    int _unk0x00[99];
};
struct Object_1409BF270
{
    char _unk0x00[0x18];
};
struct Object_1409BF300
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409BF300_1
{
    void* _unk0x00[94];
};
struct Object_1409BF390
{
    char _unk0x00[0x60];
};
struct Object_1409BF590
{
    char _unk0x00[0x9C];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF590_1
{
    char _unk0x00[0x9C];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF590_2
{
    char _unk0x00[0x9C];
};
struct Object_1409BF610
{
    char _unk0x00[0x781];
    unsigned char n781;                 // 0x781
};
struct Object_1409BF610_1
{
    char _unk0x00[0x781];
    unsigned char n781;                 // 0x781
};
struct Object_1409BF610_2
{
    char _unk0x00[0x781];
};
struct Object_1409BF710
{
    char _unk0x00[0x1AC];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF710_1
{
    char _unk0x00[0x1AC];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF710_2
{
    char _unk0x00[0x1AC];
};
struct Object_1409BF790
{
    char _unk0x00[0x18C];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF790_1
{
    char _unk0x00[0x18C];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF790_2
{
    char _unk0x00[0x18C];
};
struct Object_1409BF810
{
    char _unk0x00[0x18];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF810_1
{
    char _unk0x00[0x18];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF810_2
{
    char _unk0x00[0x18];
};
struct Object_1409BF890
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_1409BF890_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_1409BF890_2
{
    void* _unk0x00[32];
};
struct Object_1409BF910
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409BF910_1
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_1409BF910_2
{
    void* _unk0x00[94];
};
struct Object_1409BF990
{
    char _unk0x00[0x158];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF990_1
{
    char _unk0x00[0x158];
    unsigned char n06;                  // 0x06
};
struct Object_1409BF990_2
{
    char _unk0x00[0x158];
};
struct Object_1409BFA10
{
    char _unk0x00[0x60];
    unsigned char n06;                  // 0x06
};
struct Object_1409BFA10_1
{
    char _unk0x00[0x60];
    unsigned char n06;                  // 0x06
};
struct Object_1409BFA10_2
{
    char _unk0x00[0x60];
};
struct Object_1409C07F0
{
    char _unk0x00[0x32];
    unsigned char n32;                      // 0x32
};
struct Object_1409C0A30
{
    char _unk0x00[0x1AC];
    unsigned char n1AC;                 // 0x1AC
};
struct Object_1409C0AA0
{
    char _unk0x00[0x60];
    unsigned char n60;                     // 0x60
};
struct Object_1409C0E30
{
    int _unk0x00[39];
};
struct Object_1409C0EB0
{
    char _unk0x00[0x781];
};
struct Object_1409C0EB0_1
{
    char _unk0x00[0x781];
};
struct Object_1409C0FB0
{
    int _unk0x00[107];
};
struct Object_1409C1030
{
    char _unk0x00[0x18C];
};
struct Object_1409C1030_1
{
    char _unk0x00[0x18C];
};
struct Object_1409C10B0
{
    void* _unk0x00[3];
};
struct Object_1409C1130
{
    char _unk0x00[0x100];
};
struct Object_1409C1130_1
{
    char _unk0x00[0x100];
};
struct Object_1409C11B0
{
    char _unk0x00[0x158];
};
struct Object_1409C11B0_1
{
    char _unk0x00[0x158];
};
struct Object_1409C1230
{
    char _unk0x00[0x60];
};
struct Object_1409C1230_1
{
    char _unk0x00[0x60];
};
struct Object_1409C1400
{
    char _unk0x00[0x28];
};
struct Object_1409C1400_1
{
    char _unk0x00[0x14];
};
struct Object_1409C1400_2
{
    char _unk0x00[0x28];
};
struct Object_1409C1AB0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1409C1AB0_1
{
    void* _unk0x00[3];
};
struct Object_1409C1AB0_2
{
    void* p00;                          // 0x00
};
struct Object_1409C1B60
{
    char _unk0x00[0x158];
};
struct Object_1409C1B60_1
{
    char _unk0x00[0x2F0];
};
struct Object_1409C2300
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB7];
    void* pB8;                              // 0xB8
};
struct Object_1409C2300_1
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};
struct Object_1409C23C0
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};
struct Object_1409C23C0_1
{
    void* p00;                          // 0x00
};
struct Object_1409C2C10
{
    void* p00;                              // 0x00
    char a08[0xB8];                         // 0x08
    char aC0[0x8];                          // 0xC0
};
struct Object_1409C2CB0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
};
struct Object_1409C2CB0_1
{
    void* p00;                          // 0x00
};
struct Object_1409C3C30_1
{
    char _unk0x00[0x14];
};
struct Object_1409C3C30
{
    Object_1409C3C30_1 t00;                 // 0x00
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1409C3C30_2
{
    Object_1409C3C30_1 t00;                 // 0x00
};
struct Object_1409C3C80
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1409C3CD0
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_1409C3CF0
{
    long long _unk0x00[43];
};
struct Object_1409C3CF0_1
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x4F];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x4F];
    unsigned char nF4;                  // 0xF4
    char _unk0xF5[0x13];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x4F];
    void* p158;                         // 0x158
    unsigned char n160;                 // 0x160
    char _unk0x161[0x9F];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x9F];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                 // 0x2C8
};
struct Object_1409C3CF0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1409C3CF0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1409C3CF0_4
{
    long long _unk0x00[5];
};
struct Object_1409C3CF0_5
{
    long long _unk0x00[5];
};
struct Object_1409C3CF0_6
{
    long long _unk0x00[5];
};
struct Object_1409C4050
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                      // 0xC0
};
struct Object_1409C5360
{
    char _unk0x00[0x9C];
};
struct Object_1409C5390
{
    char _unk0x00[0x781];
};
struct Object_1409C53C0
{
    char _unk0x00[0x1C];
};
struct Object_1409C53F0
{
    char _unk0x00[0x1AC];
};
struct Object_1409C5420
{
    char _unk0x00[0x18C];
};
struct Object_1409C5450
{
    char _unk0x00[0x18];
};
struct Object_1409C5480
{
    char _unk0x00[0x2F0];
};
struct Object_1409C54B0
{
    char _unk0x00[0x60];
};
struct Object_1409C5580
{
    char _unk0x00[0x1C];
};
struct Object_1409C56E0
{
    char _unk0x00[0x18C];
};
struct Object_1409C5B20
{
    char _unk0x00[0x1AC];
};
struct Object_1409C5E90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1409C60B0
{
    FixedString_14052EE20 t00;          // 0x00
    Owner_1409C60B0 tB8;                // 0xB8
};
struct Object_1409C61E0
{
    char _unk0x00[0x9C];
};
struct Object_1409C6510
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1409C65C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_1409C6980
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x2C];
    char c5C;                               // 0x5C
};
struct Object_1409C6980_1
{
    int n00;                                // 0x00
    char c04;                               // 0x04
};
struct Object_1409C7090
{
    char _unk0x00[0x781];
};
struct Object_1409C71A0
{
    char _unk0x00[0x18];
};
struct Object_1409C7300
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
};
struct Object_1409C74E0
{
    char _unk0x00[0x60];
};
struct Object_1409C79A0
{
    char _unk0x00[0xD0];
};
struct Object_1409C79A0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1409C7F60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1409C8200
{
    char _unk0x00[0x1480];
    unsigned char n1480;                    // 0x1480
};
struct Object_1409CB440
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB440_1
{
    int _unk0x00[39];
};
struct Object_1409CB4E0
{
    Object_1409CB4E0_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1409CB4E0_1
{
    char _unk0x00[0x781];
};
struct Object_1409CB610
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB610_1
{
    int _unk0x00[0x6B];
};
struct Object_1409CB6B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB6B0_1
{
    int _unk0x00[0x63];
};
struct Object_1409CB7E0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB7E0_1
{
    void* _unk0x00[32];
};
struct Object_1409CB880
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB880_1
{
    void* _unk0x00[0x5E];
};
struct Object_1409CB920
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB920_1
{
    void* _unk0x00[43];
};
struct Object_1409CBC00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1409CBC00_1
{
    Object_1409CBC00* p00;              // 0x00
};
struct Object_1409CBC60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1409CBC60_1
{
    Object_1409CBC60* p00;              // 0x00
};
struct Object_1409CBD20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1409CBD20_1
{
    Object_1409CBD20* p00;              // 0x00
};
struct Object_1409CBD80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1409CBD80_1
{
    Object_1409CBD80* p00;              // 0x00
};
struct Object_1409CBEA0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1409CBEA0_1
{
    Object_1409CBEA0* p00;              // 0x00
};
struct Object_1409CBF00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1409CBF00_1
{
    Object_1409CBF00* p00;              // 0x00
};
struct Object_1409CCA30
{
    char _unk0x00[0x9C];
};
struct Object_1409CCA30_1
{
    Object_1409CCA30* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1409CCA60
{
    char _unk0x00[0x781];
};
struct Object_1409CCA60_1
{
    Object_1409CCA60* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1409CCAB0
{
    char _unk0x00[0x1AC];
};
struct Object_1409CCAB0_1
{
    Object_1409CCAB0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1409CCB00
{
    char _unk0x00[0x2F0];
};
struct Object_1409CCB00_1
{
    Object_1409CCB00* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1409CCB30
{
    char _unk0x00[0x158];
};
struct Object_1409CCB30_1
{
    Object_1409CCB30* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1409CCE50
{
    char _unk0x00[0x9C];
};
struct Object_1409CCE50_1
{
    Object_1409CCE50* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CCF50
{
    char _unk0x00[0x781];
};
struct Object_1409CCF50_1
{
    Object_1409CCF50* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CD140
{
    char _unk0x00[0x1AC];
};
struct Object_1409CD140_1
{
    Object_1409CD140* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CD240
{
    char _unk0x00[0x18C];
};
struct Object_1409CD240_1
{
    Object_1409CD240* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CD340
{
    char _unk0x00[0x18];
};
struct Object_1409CD340_1
{
    Object_1409CD340* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CD430
{
    char _unk0x00[0x100];
};
struct Object_1409CD430_1
{
    Object_1409CD430* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CD430_1_inB5A50
{
    void sub_00000001409CFD00(void*);   // 0x00000001409CFD00
    void* _unk0x00[1];
};
struct Object_1409CD520
{
    char _unk0x00[0x158];
};
struct Object_1409CD520_1
{
    Object_1409CD520* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_1409CDB30
{
    Object_1409BED30* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1409CDCA0
{
    Object_1409BED60* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1409CDE10
{
    Object_1409BED90* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1409CDF80
{
    Object_1409BEDC0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1409CE0F0
{
    Object_1409BEDF0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1409CE3D0
{
    Object_1409BEE50* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140B75D30
{
    char _unk0x00[0x2F0];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct Reported
{
    char n00;
    char aUnknown01[3];
    char n04;
};
struct Reported_inB01A0
{
    char n00;                               // 0x00
    char aUnknown01[7];                     // 0x01
    char n08;                               // 0x08
    char _unk0x09[0x47];
    char n50;                               // 0x50
};
struct Row_1409B5A50 { char a[32][60]; };
struct Vector_1409C4DE0
{
    Element_1409C4DE0& operator[](unsigned long long);   // 0x00000001409C4DE0
    void* _unk0x00[1];
};
struct Vector_1409C4FA0
{
    Element_1409C4FA0& operator[](unsigned long long);   // 0x00000001409C4FA0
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

extern void* g_00000001499973B0;   // 0x00000001499973B0
extern char g_0000000149E90FF0[];   // 0x0000000149E90FF0
extern char g_0000000149E91010[];   // 0x0000000149E91010
extern Object_1409B6540 g_0000000145CCC220[];   // 0x0000000145CCC220
extern void* g_0000000145CCC460[];   // 0x0000000145CCC460
extern char g_0000000149997070[];   // 0x0000000149997070
extern char g_0000000149996FB0[];   // 0x0000000149996FB0


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
int sub_00000001409C03F0(char (&szTo)[60], const char* szFormat, ...);   // 0x00000001409C03F0
int bcVSNPrintf(char*, unsigned long long, const char*, va_list);   // 0x0000000143782AF0
// iblis: differs the caller's types

static void sub_00000001409B62D0(unsigned char nArg1, Object_1409B62D0* pArg2);
static void sub_00000001409B6450(void* pArg1, void* pArg2);
static int sub_00000001409B6540(char* pArg1);
static int sub_00000001409B65E0(char* pArg1);
void sub_00000001409BA470(Object_1409BA470* pArg1, void* pArg2);
void sub_00000001409BAA70(void* pArg1, void* pArg2);
void* sub_00000001409BCE30(Object_1409BCE30* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5);
void* sub_00000001409BD240(void* pArg1);
void sub_00000001409BD710(Object_1409BD710* pArg1, void* pArg2);
static void* sub_00000001409C0950(short* pArg1, short* pArg2, unsigned char nArg3);
static void* sub_00000001409C09C0(D2SubstTxt* pArg1, void* pArg2, int nArg3);
static void* sub_00000001409C0A30(Object_1409C0A30* pArg1, void* pArg2, int nArg3);
static void* sub_00000001409C0AA0(Object_1409C0AA0* pArg1, void* pArg2, void* pArg3);
void* sub_00000001409C2300(Object_1409C2300_1* pArg1, Object_1409C2300* pArg2);
static void* sub_00000001409C23C0(Object_1409C23C0* pArg1, void* pArg2, Object_1409C23C0_1* pArg3);
void* sub_00000001409C2C10(Object_1409C2C10* pThis, Object_1409C2C10* pOther);
void* sub_00000001409C2CB0(Object_1409C2CB0* pArg1, Object_1409C2CB0_1* pArg2, void* pArg3, void* pArg4);
void sub_00000001409C4050(Object_1409C4050* pArg1);
void sub_00000001409C5E90(Object_1409C5E90** pArg1, ...);
void sub_00000001409C60B0(Object_1409C60B0* pArg1, const Handle_14052F3F0& pArg2, int nArg3);
static bool sub_00000001409C6510(int* pArg1, Object_1409C6510* pArg2);
void sub_00000001409C65C0(Object_1409C65C0** pArg1, ...);
static bool sub_00000001409C6980(Object_1409C6980_1* pArg1, Object_1409C6980* pArg2);
static bool sub_00000001409C70D0(void* pArg1, short nArg2);
bool sub_00000001409C7300(Object_1409C7300* pArg1, unsigned char nArg2);
bool sub_00000001409C79A0(Object_1409C79A0_1* pArg1, void* pArg2);
void sub_00000001409C7F60(Object_1409C7F60* pArg1, void* pArg2);

extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001409AF0D0
TerrorZoneLevelGroupTxt const* sub_00000001409AF0D0(unsigned char ver, int eLevelGroup)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(eLevelGroup > 0 && eLevelGroup < DataTablesGetNumLevelGroups(ver));
    if (eLevelGroup <= 0 || eLevelGroup >= DataTablesGetNumLevelGroups(ver))
        return nullptr;
    return (TerrorZoneLevelGroupTxt const*)((void*)&pLocal1->tbl1480[eLevelGroup]);
}

// 0x00000001409AF180
void* DATATBLS_GetLevelsTxtRecord(unsigned char nArg1, int nArg2)
{
    Object_1409AF180* pLocal1 = (Object_1409AF180*)DataTablesGetInstance(nArg1);
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(nArg2 > 0 && nArg2 < DataTablesGetNumLevels(nArg1), "eLevelId > 0 && eLevelId < DataTablesGetNumLevels(ver)");
    if (nArg2 <= 0 || nArg2 >= DataTablesGetNumLevels(nArg1))
    {
        return 0;
    }
    return ((void*)&((D2DataTablesStrc*)pLocal1)->levelDataTbl[nArg2]);
}

// 0x00000001409AF230
void* sub_00000001409AF230(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return ((void*)pLocal1->levelDataTbl.size());
}

// 0x00000001409AF270
unsigned char sub_00000001409AF270(unsigned char ver, int eLevelId)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
#line 305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(eLevelId > 0 && eLevelId < DataTablesGetNumLevels(ver));
    if (eLevelId <= 0 || eLevelId >= DataTablesGetNumLevels(ver))
        return 0;
    return ((Object_1409AF270*)((void*)&pLocal1->levelDataTbl[eLevelId]))->n0F;
}

// 0x00000001409AF320
unsigned char sub_00000001409AF320(unsigned char ver, int eLevelId)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
#line 318 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(eLevelId > 0 && eLevelId < DataTablesGetNumLevels(ver));
    if (eLevelId <= 0 || eLevelId >= DataTablesGetNumLevels(ver))
        return 0;
    return ((Object_1409AF320*)((void*)&pLocal1->levelDataTbl[eLevelId]))->n11;
}

// 0x00000001409AF3D0
unsigned char sub_00000001409AF3D0(unsigned char ver, int eLevelId)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(eLevelId > 0 && eLevelId < DataTablesGetNumLevels(ver));
    if (eLevelId <= 0 || eLevelId >= DataTablesGetNumLevels(ver))
        return 0;
    return ((Object_1409AF3D0*)((void*)&pLocal1->levelDataTbl[eLevelId]))->n10;
}

// 0x00000001409AF480
int sub_00000001409AF480(unsigned char nArg1, int nArg2, unsigned char bDifficultyLevel, int nArg4)
{
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(bDifficultyLevel < (3));
    if (bDifficultyLevel >= 3)
        return 1;
    Object_1409AF480* pLocal1 = (Object_1409AF480*)DATATBLS_GetLevelsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
        return 1;
    if (nArg4 != 0)
        return pLocal1->an1E[(unsigned long long)(unsigned int)bDifficultyLevel];
    else
        return pLocal1->an18[(unsigned long long)(unsigned int)bDifficultyLevel];
}

// 0x00000001409AF530
int sub_00000001409AF530(unsigned char nArg1, int nArg2, unsigned char nArg3)
{
    Object_1409AF530* pLocal1 = (Object_1409AF530*)sub_00000001409AF8E0(nArg1, nArg2);
    if (pLocal1 && pLocal1->n780 == nArg3)
        return 1;
    return 0;
}

// 0x00000001409AF590
void* sub_00000001409AF590(unsigned char nArg1, int nArg2, int nArg3, unsigned char* pArg4)
{
    Object_1409AF590* pLocal1 = (Object_1409AF590*)sub_00000001409AF8E0(nArg1, nArg2);
    pArg4[0] = 0;
    if (pLocal1 && nArg3 < 32)
        return strcpy((char*)pArg4, (const char*)(&pLocal1[nArg3]));
}

// 0x00000001409AF610
int sub_00000001409AF610(int nArg1, int nArg2, int nArg3, int nArg4)
{
    if (!nArg1)
    {
        return -1;
    }
    int nLocal4 = ((Object_1409AF610_1*)g_0000000149E91010)[nArg1].n00;
    int nLocal5 = ((Object_1409AF610_1*)g_0000000149E91010)[nArg1].n04;
    int nLocal1 = -1;
    if (nLocal4 == -1)
    {
        return nLocal1;
    }
#line 1306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(nLocal5 != -1, "nEnd != -1");
    int nLocal6 = nLocal4;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        if (((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n00 == nArg1 && ((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n04 == nArg2 && (((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n08 == 255 || ((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n08 == nArg3) && (((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n09 == 255 || (((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n09 <= nArg4 && ((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n0A >= nArg4)))
        {
            void* pLocal2 = &((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n0C;
            int nLocal7 = ((Object_1409AF610_2*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(long long)nLocal6))->n1C;
            void* pLocal8 = g_00000001499973B0;
            unsigned long long nLocal3 = (unsigned long long)(unsigned int)sub_0000000140491100(pLocal8, nLocal7) << 2;
            return ((Object_1409AF610*)((char*)pLocal2 + nLocal3))->n00;
        }
    }
    return nLocal1;
}

// 0x00000001409AF830
void* DATATBLS_GetLevelDefRecord(unsigned char ver, int eLevelId)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(eLevelId >= 0 && eLevelId < DataTablesGetNumLevels(ver));
    if (eLevelId < 0 || eLevelId >= DataTablesGetNumLevels(ver))
        return nullptr;
    void* pLocal2 = (unsigned char*)&pLocal1->tbl14A0;
    return sub_00000001409C4D70((Object_1409C4D70*)pLocal2, eLevelId);
}

// 0x00000001409AF8E0
void* sub_00000001409AF8E0(unsigned char nArg1, int nArg2)
{
    Object_1409AF8E0* pLocal1 = (Object_1409AF8E0*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1878;
    return &((Vector_1409C4DE0*)pLocal2)->operator[]((long long)nArg2);
}

// 0x00000001409AF930
void* DATATBLS_GetLvlPrestTxtRecord(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 730 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)((void*)pLocal1->drlgPresetDefs.size()), "ePresetDef >= 0 && size_t(ePresetDef) < dataTable->drlgPresetDefs.size()");
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->drlgPresetDefs.size()))
        return nullptr;
    return ((void*)&pLocal1->drlgPresetDefs[nArg2]);
}

// 0x00000001409AFA00
void* sub_00000001409AFA00(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2;
    int nLocal3 = *(int*)sub_00000001409C25E0(&nLocal2, &nArg2);
    int nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001409CCAB0((Object_1409CCAB0_1*)((unsigned char*)&pLocal1->drlgPresetDefs));
    void* pLocal6 = ((void*)pLocal1->drlgPresetDefs.begin());
    void* pLocal7 = sub_00000001409C0A30((Object_1409C0A30*)pLocal6, pLocal5, nLocal4);
    return pLocal7 == sub_00000001409CCAB0((Object_1409CCAB0_1*)((unsigned char*)&pLocal1->drlgPresetDefs)) ? nullptr : pLocal7;
}

// 0x00000001409AFAC0
void* sub_00000001409AFAC0(unsigned char nArg1, int nArg2, unsigned char nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(!sub_00000001409CC9A0((unsigned char*)&pLocal1->tbl1890), "!dataTable->warpDefs.empty()");
    Object_1409AFAC0 tLocal2;
    void* pLocal3 = *(void**)sub_00000001409C27C0(&tLocal2, &nArg2, &nArg3);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_00000001409CCB60((unsigned char*)&pLocal1->tbl1890);
    void* pLocal6 = ((void*)pLocal1->tbl1890.data());
    void* pLocal7 = sub_00000001409C0AA0((Object_1409C0AA0*)pLocal6, pLocal5, pLocal4);
#line 817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal7 != sub_00000001409CCB60((unsigned char*)&pLocal1->tbl1890), "i != dataTable->warpDefs.end()", "Error in DRLG related to stairs that connect levels");
    return pLocal7 == sub_00000001409CCB60((unsigned char*)&pLocal1->tbl1890) ? nullptr : pLocal7;
}

// 0x00000001409AFC20
void* sub_00000001409AFC20(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2;
    int nLocal3 = *(int*)sub_00000001409C2580(&nLocal2, &nArg2);
    int nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001409CCA90((unsigned char*)&pLocal1->tbl18C0);
    void* pLocal6 = ((void*)pLocal1->tbl18C0.data());
    void* pLocal7 = sub_00000001409C09C0((D2SubstTxt*)pLocal6, pLocal5, nLocal4);
#line 864 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(pLocal7 != sub_00000001409CCA90((unsigned char*)&pLocal1->tbl18C0), "i != dataTable->mazeDefs.end()");
    return pLocal7;
}

// 0x00000001409AFD00
void* sub_00000001409AFD00(unsigned char nArg1, int nType)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(nType >= 0);
    return ((void*)&pLocal1->tbl18D8[*(unsigned long long*)((void*)&pLocal1->tbl18F0[nType])]);
}

// 0x00000001409AFDA0
void* sub_00000001409AFDA0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    return (Object_1409AFDA0*)((void*)pLocal1->tbl18D8.data()) + (long long)((void*)pLocal1->tbl18D8.size());
}

// 0x00000001409AFE00
void sub_00000001409AFE00(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"LevelGroupId", 18, 0, 0, &pLocal1->p1498},
        {"ParentLevelGroupId", 21, 0, 4, &pLocal1->p1498},
        {"CompleteThreshold", 2, 0, 8, nullptr},
        {"Effect", 2, 0, 12, nullptr},
        {"NameString", 24, 0, 16, (void*)sub_0000000140924FB0},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1498 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp", 48);
    Object_1409AFE00_1 tLocal2;
    sub_00000001409C4B00((unsigned char*)&pLocal1->tbl1480, sub_00000001409BC660(&tLocal2, nArg1, (void*)"LevelGroups", aLocal3));
    sub_0000000140947D30(&tLocal2);
    void* pLocal4 = (unsigned char*)&pLocal1->tbl1480;
    Object_1409AFE00_2* pLocal5 = (Object_1409AFE00_2*)sub_00000001409CC200(pLocal4);
    void* pLocal6 = sub_00000001409CCAE0(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1409AFE00_2*)(&pLocal5->n18))
    {
        Object_1409AFE00_3* pLocal7 = (Object_1409AFE00_3*)pLocal5;
        int nLocal8 = 100;
        int nLocal9 = 0;
        pLocal7->n08 = ((Object_1409AFE00_4*)sub_0000000140502C70(&pLocal7->n08, &nLocal9, &nLocal8))->n00;
        if (pLocal7->n04 > 0 && pLocal7->n04 < DataTablesGetNumLevelGroups(nArg1))
        {
            Object_1409AFE00_5* pLocal10 = (Object_1409AFE00_5*)sub_00000001409AF0D0(nArg1, pLocal7->n04);
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
            if (BC_VERIFY_HAND(pLocal10, (&c0 = *(const Reported*)pLocal7), "parent", "\"Invalid parent level group.\"", sub_00000001409BA200, "Invalid parent level group.", &c0.n00, &c0.n04))
            {
                ++pLocal10->n14;
            }
        }
    }
}

// 0x00000001409B0140
void sub_00000001409B0140(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409CC520((unsigned char*)&pLocal1->tbl1480);
    sub_00000001409D0A70((unsigned char*)&pLocal1->tbl1480);
    sub_00000001419D8B70(pLocal1->p1498);
}

// 0x00000001409B01A0
void sub_00000001409B01A0(unsigned char nArg1)
{
    Object_1409B01A0* pLocal1 = (Object_1409B01A0*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Name", 17, 0, 0, &pLocal1->p1478},
        {"Id", 4, 0, 4, nullptr},
        {"Pal", 4, 0, 12, nullptr},
        {"Act", 4, 0, 13, nullptr},
        {"Teleport", 4, 0, 14, nullptr},
        {"Rain", 4, 0, 15, nullptr},
        {"Mud", 4, 0, 16, nullptr},
        {"NoPer", 4, 0, 17, nullptr},
        {"DrawEdges", 4, 0, 18, nullptr},
        {"WarpDist", 2, 0, 20, nullptr},
        {"MonLvl", 3, 0, 24, nullptr},
        {"MonLvl(N)", 3, 0, 26, nullptr},
        {"MonLvl(H)", 3, 0, 28, nullptr},
        {"MonLvlEx", 3, 0, 30, nullptr},
        {"MonLvlEx(N)", 3, 0, 32, nullptr},
        {"MonLvlEx(H)", 3, 0, 34, nullptr},
        {"MonDen", 2, 0, 36, nullptr},
        {"MonDen(N)", 2, 0, 40, nullptr},
        {"MonDen(H)", 2, 0, 44, nullptr},
        {"MonUMin", 4, 0, 48, nullptr},
        {"MonUMax", 4, 0, 51, nullptr},
        {"MonUMin(N)", 4, 0, 49, nullptr},
        {"MonUMax(N)", 4, 0, 52, nullptr},
        {"MonUMin(H)", 4, 0, 50, nullptr},
        {"MonUMax(H)", 4, 0, 53, nullptr},
        {"MonWndr", 4, 0, 54, nullptr},
        {"MonSpcWalk", 4, 0, 55, nullptr},
        {"ObjGrp0", 4, 0, 237, nullptr},
        {"ObjGrp1", 4, 0, 238, nullptr},
        {"ObjGrp2", 4, 0, 239, nullptr},
        {"ObjGrp3", 4, 0, 240, nullptr},
        {"ObjGrp4", 4, 0, 241, nullptr},
        {"ObjGrp5", 4, 0, 242, nullptr},
        {"ObjGrp6", 4, 0, 243, nullptr},
        {"ObjGrp7", 4, 0, 244, nullptr},
        {"ObjPrb0", 4, 0, 245, nullptr},
        {"ObjPrb1", 4, 0, 246, nullptr},
        {"ObjPrb2", 4, 0, 247, nullptr},
        {"ObjPrb3", 4, 0, 248, nullptr},
        {"ObjPrb4", 4, 0, 249, nullptr},
        {"ObjPrb5", 4, 0, 250, nullptr},
        {"ObjPrb6", 4, 0, 251, nullptr},
        {"ObjPrb7", 4, 0, 252, nullptr},
        {"Quest", 4, 0, 56, nullptr},
        {"NumMon", 4, 0, 58, nullptr},
        {"mon1", 22, 0, 62, &pLocal1->nF70},
        {"mon2", 22, 0, 64, &pLocal1->nF70},
        {"mon3", 22, 0, 66, &pLocal1->nF70},
        {"mon4", 22, 0, 68, &pLocal1->nF70},
        {"mon5", 22, 0, 70, &pLocal1->nF70},
        {"mon6", 22, 0, 72, &pLocal1->nF70},
        {"mon7", 22, 0, 74, &pLocal1->nF70},
        {"mon8", 22, 0, 76, &pLocal1->nF70},
        {"mon9", 22, 0, 78, &pLocal1->nF70},
        {"mon10", 22, 0, 80, &pLocal1->nF70},
        {"mon11", 22, 0, 82, &pLocal1->nF70},
        {"mon12", 22, 0, 84, &pLocal1->nF70},
        {"mon13", 22, 0, 86, &pLocal1->nF70},
        {"mon14", 22, 0, 88, &pLocal1->nF70},
        {"mon15", 22, 0, 90, &pLocal1->nF70},
        {"mon16", 22, 0, 92, &pLocal1->nF70},
        {"mon17", 22, 0, 94, &pLocal1->nF70},
        {"mon18", 22, 0, 96, &pLocal1->nF70},
        {"mon19", 22, 0, 98, &pLocal1->nF70},
        {"mon20", 22, 0, 100, &pLocal1->nF70},
        {"mon21", 22, 0, 102, &pLocal1->nF70},
        {"mon22", 22, 0, 104, &pLocal1->nF70},
        {"mon23", 22, 0, 106, &pLocal1->nF70},
        {"mon24", 22, 0, 108, &pLocal1->nF70},
        {"mon25", 22, 0, 110, &pLocal1->nF70},
        {"rangedspawn", 4, 0, 57, nullptr},
        {"nmon1", 22, 0, 112, &pLocal1->nF70},
        {"nmon2", 22, 0, 114, &pLocal1->nF70},
        {"nmon3", 22, 0, 116, &pLocal1->nF70},
        {"nmon4", 22, 0, 118, &pLocal1->nF70},
        {"nmon5", 22, 0, 120, &pLocal1->nF70},
        {"nmon6", 22, 0, 122, &pLocal1->nF70},
        {"nmon7", 22, 0, 124, &pLocal1->nF70},
        {"nmon8", 22, 0, 126, &pLocal1->nF70},
        {"nmon9", 22, 0, 128, &pLocal1->nF70},
        {"nmon10", 22, 0, 130, &pLocal1->nF70},
        {"nmon11", 22, 0, 132, &pLocal1->nF70},
        {"nmon12", 22, 0, 134, &pLocal1->nF70},
        {"nmon13", 22, 0, 136, &pLocal1->nF70},
        {"nmon14", 22, 0, 138, &pLocal1->nF70},
        {"nmon15", 22, 0, 140, &pLocal1->nF70},
        {"nmon16", 22, 0, 142, &pLocal1->nF70},
        {"nmon17", 22, 0, 144, &pLocal1->nF70},
        {"nmon18", 22, 0, 146, &pLocal1->nF70},
        {"nmon19", 22, 0, 148, &pLocal1->nF70},
        {"nmon20", 22, 0, 150, &pLocal1->nF70},
        {"nmon21", 22, 0, 152, &pLocal1->nF70},
        {"nmon22", 22, 0, 154, &pLocal1->nF70},
        {"nmon23", 22, 0, 156, &pLocal1->nF70},
        {"nmon24", 22, 0, 158, &pLocal1->nF70},
        {"nmon25", 22, 0, 160, &pLocal1->nF70},
        {"umon1", 22, 0, 162, &pLocal1->nF70},
        {"umon2", 22, 0, 164, &pLocal1->nF70},
        {"umon3", 22, 0, 166, &pLocal1->nF70},
        {"umon4", 22, 0, 168, &pLocal1->nF70},
        {"umon5", 22, 0, 170, &pLocal1->nF70},
        {"umon6", 22, 0, 172, &pLocal1->nF70},
        {"umon7", 22, 0, 174, &pLocal1->nF70},
        {"umon8", 22, 0, 176, &pLocal1->nF70},
        {"umon9", 22, 0, 178, &pLocal1->nF70},
        {"umon10", 22, 0, 180, &pLocal1->nF70},
        {"umon11", 22, 0, 182, &pLocal1->nF70},
        {"umon12", 22, 0, 184, &pLocal1->nF70},
        {"umon13", 22, 0, 186, &pLocal1->nF70},
        {"umon14", 22, 0, 188, &pLocal1->nF70},
        {"umon15", 22, 0, 190, &pLocal1->nF70},
        {"umon16", 22, 0, 192, &pLocal1->nF70},
        {"umon17", 22, 0, 194, &pLocal1->nF70},
        {"umon18", 22, 0, 196, &pLocal1->nF70},
        {"umon19", 22, 0, 198, &pLocal1->nF70},
        {"umon20", 22, 0, 200, &pLocal1->nF70},
        {"umon21", 22, 0, 202, &pLocal1->nF70},
        {"umon22", 22, 0, 204, &pLocal1->nF70},
        {"umon23", 22, 0, 206, &pLocal1->nF70},
        {"umon24", 22, 0, 208, &pLocal1->nF70},
        {"umon25", 22, 0, 210, &pLocal1->nF70},
        {"cmon1", 22, 0, 212, &pLocal1->nF70},
        {"cmon2", 22, 0, 214, &pLocal1->nF70},
        {"cmon3", 22, 0, 216, &pLocal1->nF70},
        {"cmon4", 22, 0, 218, &pLocal1->nF70},
        {"cpct1", 3, 0, 220, nullptr},
        {"cpct2", 3, 0, 222, nullptr},
        {"cpct3", 3, 0, 224, nullptr},
        {"cpct4", 3, 0, 226, nullptr},
        {"camt1", 3, 0, 228, nullptr},
        {"camt2", 3, 0, 230, nullptr},
        {"camt3", 3, 0, 232, nullptr},
        {"camt4", 3, 0, 234, nullptr},
        {"Themes", 2, 0, 376, nullptr},
        {"FloorFilter", 2, 0, 380, nullptr},
        {"BlankScreen", 2, 0, 384, nullptr},
        {"SoundEnv", 4, 0, 392, nullptr},
        {"Waypoint", 4, 0, 236, nullptr},
        {"LevelName", 1, 39, 253, nullptr},
        {"LevelWarp", 1, 39, 293, nullptr},
        {"LevelEntry", 1, 39, 333, nullptr},
        {"LevelGroup", 21, 0, 8, &pLocal1->n1498},
        {"PreventTownPortal", 2, 0, 388, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1478 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp", 251);
    Object_1409B01A0_1 tLocal2;
    sub_00000001409C4AA0(&pLocal1->n1460, sub_00000001409BC3B0(&tLocal2, nArg1, (void*)"Levels", aLocal3));
    sub_0000000140947D10(&tLocal2);
#line 253 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT_TEXT(((void*)((D2DataTablesStrc*)pLocal1)->levelDataTbl.size()) < (void*)0x400, "dataTable->levelDataTbl.size() < MAX_LEVEL_ID");
    void* pLocal4 = &pLocal1->n1460;
    Object_1409B01A0_2* pLocal5 = (Object_1409B01A0_2*)sub_0000000140396420(pLocal4);
    void* pLocal6 = sub_0000000140397890((Object_140397890_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1409B01A0_2*)(&pLocal5->n18C))
    {
        Object_1409B01A0_4* pLocal7 = (Object_1409B01A0_4*)pLocal5;
        Object_1409B01A0_3 tLocal9 = {};
        unsigned char nLocal8 = tLocal9.n00;
        unsigned char nLocal10 = nLocal8;
        void* pLocal11 = sub_00000001409C07F0((Object_1409C07F0*)(&pLocal7->n3E));
        void* pLocal12 = sub_00000001409C0460(&pLocal7->n3E);
        void* pLocal13 = sub_00000001409C0950((short*)pLocal12, (short*)pLocal11, nLocal10);
        pLocal7->n3B = (unsigned char)((bool(*)(long long))sub_00000001403EBAD0)((long long)sub_000000014041B590(sub_00000001409C0460(&pLocal7->n3E), pLocal13));
        unsigned char nLocal14 = tLocal9.n00;
        unsigned char nLocal15 = nLocal14;
        void* pLocal16 = sub_00000001409C07F0((Object_1409C07F0*)(&pLocal7->n70));
        void* pLocal17 = sub_00000001409C0460(&pLocal7->n70);
        pLocal13 = sub_00000001409C0950((short*)pLocal17, (short*)pLocal16, nLocal15);
        pLocal7->n3C = (unsigned char)((bool(*)(long long))sub_00000001403EBAD0)((long long)sub_000000014041B590(sub_00000001409C0460(&pLocal7->n70), pLocal13));
        unsigned char nLocal18 = tLocal9.n00;
        unsigned char nLocal19 = nLocal18;
        void* pLocal20 = sub_00000001409C07F0((Object_1409C07F0*)(&pLocal7->nA2));
        void* pLocal21 = sub_00000001409C0460(&pLocal7->nA2);
        pLocal13 = sub_00000001409C0950((short*)pLocal21, (short*)pLocal20, nLocal19);
        pLocal7->n3D = (unsigned char)((bool(*)(long long))sub_00000001403EBAD0)((long long)sub_000000014041B590(sub_00000001409C0460(&pLocal7->nA2), pLocal13));
        if (pLocal7->n08 > 0 && pLocal7->n08 < DataTablesGetNumLevelGroups(nArg1))
        {
            Object_1409B01A0_5* pLocal22 = (Object_1409B01A0_5*)sub_00000001409AF0D0(nArg1, pLocal7->n08);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
            if (BC_VERIFY_HAND(pLocal22, (&c0 = *(const Reported_inB01A0*)pLocal7), "levelGroupData", "\"Invalid level group for level.\"", sub_00000001409BA390, "Invalid level group for level.", &c0.n08, &c0.n00))
            {
                ++pLocal22->n14;
            }
        }
    }
}

// 0x00000001409B29C0
void sub_00000001409B29C0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409CC4C0((unsigned char*)&pLocal1->levelDataTbl);
    sub_00000001409D0930((unsigned char*)&pLocal1->levelDataTbl);
    sub_00000001419D8B70(pLocal1->p1478);
}

// 0x00000001409B2A20
void DATATBLS_LoadLevelDefsBin(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"QuestFlag", 2, 0, 0, nullptr},
        {"QuestFlagEx", 2, 0, 4, nullptr},
        {"Layer", 2, 0, 8, nullptr},
        {"SizeX", 2, 0, 12, nullptr},
        {"SizeY", 2, 0, 24, nullptr},
        {"SizeX(N)", 2, 0, 16, nullptr},
        {"SizeY(N)", 2, 0, 28, nullptr},
        {"SizeX(H)", 2, 0, 20, nullptr},
        {"SizeY(H)", 2, 0, 32, nullptr},
        {"OffsetX", 2, 0, 36, nullptr},
        {"OffsetY", 2, 0, 40, nullptr},
        {"Depend", 2, 0, 44, nullptr},
        {"DrlgType", 2, 0, 48, nullptr},
        {"LevelType", 2, 0, 52, nullptr},
        {"SubType", 2, 0, 56, nullptr},
        {"SubTheme", 2, 0, 60, nullptr},
        {"SubWaypoint", 2, 0, 64, nullptr},
        {"SubShrine", 2, 0, 68, nullptr},
        {"Vis0", 2, 0, 72, nullptr},
        {"Vis1", 2, 0, 76, nullptr},
        {"Vis2", 2, 0, 80, nullptr},
        {"Vis3", 2, 0, 84, nullptr},
        {"Vis4", 2, 0, 88, nullptr},
        {"Vis5", 2, 0, 92, nullptr},
        {"Vis6", 2, 0, 96, nullptr},
        {"Vis7", 2, 0, 100, nullptr},
        {"Warp0", 2, 0, 104, nullptr},
        {"Warp1", 2, 0, 108, nullptr},
        {"Warp2", 2, 0, 112, nullptr},
        {"Warp3", 2, 0, 116, nullptr},
        {"Warp4", 2, 0, 120, nullptr},
        {"Warp5", 2, 0, 124, nullptr},
        {"Warp6", 2, 0, 128, nullptr},
        {"Warp7", 2, 0, 132, nullptr},
        {"Intensity", 4, 0, 136, nullptr},
        {"Red", 4, 0, 137, nullptr},
        {"Green", 4, 0, 138, nullptr},
        {"Blue", 4, 0, 139, nullptr},
        {"Portal", 2, 0, 140, nullptr},
        {"Position", 2, 0, 144, nullptr},
        {"SaveMonsters", 2, 0, 148, nullptr},
        {"LOSDraw", 2, 0, 152, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_1409B2A20_1 tLocal2;
    sub_00000001409C4920((unsigned char*)&pLocal1->tbl14A0, sub_00000001409BB960(&tLocal2, nArg1, (void*)"Levels", aLocal3, (void*)"leveldefs", (void*)"leveldefs"));
    sub_0000000140947C10(&tLocal2);
    sub_00000001409B62D0(nArg1, (Object_1409B62D0*)((void*)pLocal1->tbl14A0.data()));
}

// 0x00000001409B3510
void sub_00000001409B3510(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409CC340((unsigned char*)&pLocal1->tbl14A0);
    sub_00000001409D0430((unsigned char*)&pLocal1->tbl14A0);
    sub_0000000140396740((Object_140396740*)((unsigned char*)&pLocal1->tbl18A8));
    sub_00000001409D0F70((unsigned char*)&pLocal1->tbl18A8);
}

// 0x00000001409B3580
void DATATBLS_LoadLevelTypesTxt(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"File 1", 1, 59, 0, nullptr},
        {"File 2", 1, 59, 60, nullptr},
        {"File 3", 1, 59, 120, nullptr},
        {"File 4", 1, 59, 180, nullptr},
        {"File 5", 1, 59, 240, nullptr},
        {"File 6", 1, 59, 300, nullptr},
        {"File 7", 1, 59, 360, nullptr},
        {"File 8", 1, 59, 420, nullptr},
        {"File 9", 1, 59, 480, nullptr},
        {"File 10", 1, 59, 540, nullptr},
        {"File 11", 1, 59, 600, nullptr},
        {"File 12", 1, 59, 660, nullptr},
        {"File 13", 1, 59, 720, nullptr},
        {"File 14", 1, 59, 780, nullptr},
        {"File 15", 1, 59, 840, nullptr},
        {"File 16", 1, 59, 900, nullptr},
        {"File 17", 1, 59, 960, nullptr},
        {"File 18", 1, 59, 1020, nullptr},
        {"File 19", 1, 59, 0x438, nullptr},
        {"File 20", 1, 59, 0x474, nullptr},
        {"File 21", 1, 59, 0x4B0, nullptr},
        {"File 22", 1, 59, 0x4EC, nullptr},
        {"File 23", 1, 59, 0x528, nullptr},
        {"File 24", 1, 59, 0x564, nullptr},
        {"File 25", 1, 59, 0x5A0, nullptr},
        {"File 26", 1, 59, 0x5DC, nullptr},
        {"File 27", 1, 59, 0x618, nullptr},
        {"File 28", 1, 59, 0x654, nullptr},
        {"File 29", 1, 59, 0x690, nullptr},
        {"File 30", 1, 59, 0x6CC, nullptr},
        {"File 31", 1, 59, 0x708, nullptr},
        {"File 32", 1, 59, 0x744, nullptr},
        {"Act", 4, 0, 0x780, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409B3580* pLocal1 = (Object_1409B3580*)DataTablesGetInstance(nArg1);
    Object_1409B3580_1 tLocal2;
    sub_00000001409C4980(&pLocal1->n1878, sub_00000001409BBBA0(&tLocal2, nArg1, (void*)"LvlTypes", aLocal3));
    sub_0000000140947C30(&tLocal2);
    void* pLocal4 = &pLocal1->n1878;
    Object_1409B3580_2* pLocal5 = (Object_1409B3580_2*)sub_00000001409CC1A0(pLocal4);
    void* pLocal6 = sub_00000001409CCA60((Object_1409CCA60_1*)pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_1409B3580_2*)(&pLocal5->n781))
    {
        void* pLocal7 = pLocal5;
        int nLocal8 = 0;
        for (; nLocal8 < 32; ++nLocal8)
        {
            sub_00000001409B6450((void*)"data\\global\\tiles", &((Object_1409B3580_3*)pLocal7)[nLocal8].n00);
        }
    }
}

// 0x00000001409B3EC0
void sub_00000001409B3EC0(unsigned char nArg1)
{
    Object_1409B3EC0* pLocal1 = (Object_1409B3EC0*)DataTablesGetInstance(nArg1);
    sub_00000001409CC3A0(&pLocal1->n1878);
    sub_00000001409D0570(&pLocal1->n1878);
}

// 0x00000001409B3F10
void sub_00000001409B3F10(unsigned char nArg1, unsigned char nArg2)
{
    BinField aLocal3[] = 
    {
        {"Def", 2, 0, 0, nullptr},
        {"LevelId", 2, 0, 4, nullptr},
        {"Populate", 2, 0, 8, nullptr},
        {"Logicals", 2, 0, 12, nullptr},
        {"Outdoors", 2, 0, 16, nullptr},
        {"Animate", 2, 0, 20, nullptr},
        {"KillEdge", 2, 0, 24, nullptr},
        {"FillBlanks", 2, 0, 28, nullptr},
        {"SizeX", 2, 0, 36, nullptr},
        {"SizeY", 2, 0, 40, nullptr},
        {"AutoMap", 2, 0, 44, nullptr},
        {"Scan", 2, 0, 48, nullptr},
        {"Pops", 2, 0, 52, nullptr},
        {"PopPad", 2, 0, 56, nullptr},
        {"Files", 2, 0, 60, nullptr},
        {"File1", 1, 59, 64, nullptr},
        {"File2", 1, 59, 124, nullptr},
        {"File3", 1, 59, 184, nullptr},
        {"File4", 1, 59, 244, nullptr},
        {"File5", 1, 59, 304, nullptr},
        {"File6", 1, 59, 364, nullptr},
        {"Dt1Mask", 2, 0, 424, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_1409B3F10_1 tLocal2;
    sub_00000001409C4A40((unsigned char*)&pLocal1->drlgPresetDefs, sub_00000001409BC100(&tLocal2, nArg1, (void*)"LvlPrest", aLocal3));
    sub_0000000140947C70(&tLocal2);
    Object_1409B3F10_2* pLocal4 = (Object_1409B3F10_2*)((void*)pLocal1->drlgPresetDefs.data());
    unsigned long long nLocal5 = 0;
    for (; (void*)nLocal5 < ((void*)pLocal1->drlgPresetDefs.size()); ++nLocal5, pLocal4 = (Object_1409B3F10_2*)(&pLocal4->n1AC))
    {
        unsigned int nLocal6 = 0;
        for (; nLocal6 < 6; ++nLocal6)
        {
            sub_00000001409B6450((void*)"data\\global\\tiles", &pLocal4->a40[nLocal6]);
        }
    }
    if (nArg2)
    {
        pLocal4 = (Object_1409B3F10_2*)((void*)pLocal1->drlgPresetDefs.data());
        ((Class_1409B3F10_1409CF290*)((unsigned char*)&pLocal1->tbl1920))->sub_00000001409CF290((void*)((long long)((void*)pLocal1->drlgPresetDefs.size()) * 6));
        unsigned long long nLocal8 = 0;
        for (; (void*)nLocal8 < ((void*)pLocal1->drlgPresetDefs.size()); ++nLocal8, pLocal4 = (Object_1409B3F10_2*)(&pLocal4->n1AC))
        {
            unsigned int nLocal9 = 0;
            for (; nLocal9 < 6; ++nLocal9)
            {
                if (strlen((const char*)(&pLocal4->a40[nLocal9])) > 1)
                {
                    sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)((Class_1409B3F10_1409C4C20*)((unsigned char*)&pLocal1->tbl1920))->sub_00000001409C4C20((void*)(nLocal8 * 6 + (unsigned long long)nLocal9)), &((Object_1409B3F10_4*)(&pLocal4->a40[nLocal9]))->n00);
                }
            }
        }
    }
}

// 0x00000001409B4700
void sub_00000001409B4700(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (!sub_00000001409CC960((unsigned char*)&pLocal1->tbl1920))
    {
        for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (long long)((void*)pLocal1->drlgPresetDefs.size()) * 6; ++nLocal2)
        {
            void* pLocal3;
            if (*(void**)(pLocal3 = (unsigned char*)&pLocal1->tbl1920, sub_00000001409C4C20(pLocal3, (void*)nLocal2)))
            {
                sub_0000000140B3F080(((void*)&pLocal1->tbl1920[nLocal2]));
            }
        }
        sub_00000001409CC280((unsigned char*)&pLocal1->tbl1920);
        sub_00000001409D01B0((unsigned char*)&pLocal1->tbl1920);
    }
    sub_00000001409CC460((unsigned char*)&pLocal1->drlgPresetDefs);
    sub_00000001409D07F0((unsigned char*)&pLocal1->drlgPresetDefs);
}

// 0x00000001409B4810
void sub_00000001409B4810(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"Name", 1, 39, 0, nullptr},
        {"Id", 2, 0, 44, nullptr},
        {"SelectX", 2, 0, 48, nullptr},
        {"SelectY", 2, 0, 52, nullptr},
        {"SelectDX", 2, 0, 56, nullptr},
        {"SelectDY", 2, 0, 60, nullptr},
        {"ExitWalkX", 2, 0, 64, nullptr},
        {"ExitWalkY", 2, 0, 68, nullptr},
        {"OffsetX", 2, 0, 72, nullptr},
        {"OffsetY", 2, 0, 76, nullptr},
        {"LitVersion", 2, 0, 80, nullptr},
        {"Tiles", 2, 0, 84, nullptr},
        {"NoInteract", 2, 0, 88, nullptr},
        {"Direction", 1, 1, 92, nullptr},
        {"UniqueId", 2, 0, 40, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_1409B4810_1 tLocal2;
    sub_00000001409C4BC0((unsigned char*)&pLocal1->tbl1890, sub_00000001409BCB80(&tLocal2, nArg1, (void*)"LvlWarp", aLocal3));
    sub_00000001409483D0(&tLocal2);
}

// 0x00000001409B4C50
void sub_00000001409B4C50(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409CC640((unsigned char*)&pLocal1->tbl1890);
    sub_00000001409D0E30((unsigned char*)&pLocal1->tbl1890);
}

// 0x00000001409B4CA0
void DATATBLS_LoadLvlMazeTxt(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"Level", 2, 0, 0, nullptr},
        {"Rooms", 2, 0, 4, nullptr},
        {"Rooms(N)", 2, 0, 8, nullptr},
        {"Rooms(H)", 2, 0, 12, nullptr},
        {"SizeX", 2, 0, 16, nullptr},
        {"SizeY", 2, 0, 20, nullptr},
        {"Merge", 2, 0, 24, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_1409B4CA0_1 tLocal2;
    sub_00000001409C49E0((unsigned char*)&pLocal1->tbl18C0, sub_00000001409BBE50(&tLocal2, nArg1, (void*)"LvlMaze", aLocal3));
    sub_0000000140947C50(&tLocal2);
}

// 0x00000001409B4F00
void sub_00000001409B4F00(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_00000001409CC400((unsigned char*)&pLocal1->tbl18C0);
    sub_00000001409D06B0((unsigned char*)&pLocal1->tbl18C0);
}

// 0x00000001409B4F50
void DATATBLS_LoadLvlSubTxt(unsigned char nArg1)
{
    BinField aLocal3[] = 
    {
        {"Type", 2, 0, 0, nullptr},
        {"File", 1, 59, 4, nullptr},
        {"CheckAll", 2, 0, 64, nullptr},
        {"BordType", 2, 0, 68, nullptr},
        {"GridSize", 2, 0, 76, nullptr},
        {"Dt1Mask", 2, 0, 72, nullptr},
        {"Prob0", 2, 0, 284, nullptr},
        {"Trials0", 2, 0, 304, nullptr},
        {"Max0", 2, 0, 324, nullptr},
        {"Prob1", 2, 0, 288, nullptr},
        {"Trials1", 2, 0, 308, nullptr},
        {"Max1", 2, 0, 328, nullptr},
        {"Prob2", 2, 0, 292, nullptr},
        {"Trials2", 2, 0, 312, nullptr},
        {"Max2", 2, 0, 332, nullptr},
        {"Prob3", 2, 0, 296, nullptr},
        {"Trials3", 2, 0, 316, nullptr},
        {"Max3", 2, 0, 336, nullptr},
        {"Prob4", 2, 0, 300, nullptr},
        {"Trials4", 2, 0, 320, nullptr},
        {"Max4", 2, 0, 340, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_1409B4F50_1 tLocal2;
    sub_00000001409C4B60((unsigned char*)&pLocal1->tbl18D8, sub_00000001409BCB10(&tLocal2, nArg1, (void*)"LvlSub", aLocal3));
    sub_0000000140948010(&tLocal2);
    int nLocal4 = 0;
    void* pLocal5 = (unsigned char*)&pLocal1->tbl18D8;
    Object_1409B4F50_2* pLocal6 = (Object_1409B4F50_2*)sub_00000001409CC220(pLocal5);
    void* pLocal7 = sub_00000001409CCB00((Object_1409CCB00_1*)pLocal5);
    for (; pLocal6 != pLocal7; pLocal6 = (Object_1409B4F50_2*)(&pLocal6->n2F0))
    {
        Object_1409B4F50_3* pLocal8 = (Object_1409B4F50_3*)pLocal6;
        if (pLocal8->n00 > nLocal4)
        {
            nLocal4 = pLocal8->n00;
        }
    }
    if (nLocal4)
    {
        void* pLocal9 = (unsigned char*)&pLocal1->tbl18F0;
        sub_00000001409D0080(pLocal9, (void*)(long long)(nLocal4 + 1));
        int nLocal10 = 0;
        unsigned long long nLocal11 = 0;
        for (; (void*)nLocal11 < ((void*)pLocal1->tbl18D8.size()); ++nLocal11)
        {
            void* pLocal12 = (unsigned char*)&pLocal1->tbl18D8;
            if (((Object_1409B4F50_4*)&((Vector_1409C4FA0*)pLocal12)->operator[](nLocal11))->n00 != nLocal10)
            {
                void* pLocal13 = (unsigned char*)&pLocal1->tbl18D8;
                nLocal10 = ((Object_1409B4F50_4*)&((Vector_1409C4FA0*)pLocal13)->operator[](nLocal11))->n00;
                ((Object_1409B4F50_5*)((void*)&pLocal1->tbl18F0[nLocal10]))->p00 = (void*)nLocal11;
            }
        }
    }
    Object_1409B4F50_6 tLocal15;
    sub_00000001409C3630(&tLocal15);
    Object_1409B4F50_7* pLocal16 = (Object_1409B4F50_7*)((void*)pLocal1->tbl18D8.data());
    unsigned long long nLocal17 = 0;
    for (; (void*)nLocal17 < ((void*)pLocal1->tbl18D8.size()); ++nLocal17, pLocal16 = (Object_1409B4F50_7*)(&pLocal16->n2F0))
    {
        sub_00000001409B6450((void*)"data\\global\\tiles", &pLocal16->n04);
        void* pLocal18 = sub_00000001419855E0();
        Object_1409B4F50_8 tLocal19;
        sub_00000001403558F0((Object_1403558F0*)(&tLocal19), &pLocal16->n04);
        Object_1409B4F50_9 tLocal20;
        sub_00000001409CE6B0(&tLocal15, sub_0000000141985900((Streamer*)pLocal18, &tLocal20, &tLocal19, 1));
        ReleaseBuffer(*(Buffer*)(&tLocal20));
        ((Object_141321170_1404270D0*)(&tLocal19))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    }
    pLocal16 = (Object_1409B4F50_7*)((void*)pLocal1->tbl18D8.data());
    void* pLocal21 = (unsigned char*)&pLocal1->tbl1938;
    sub_00000001409CF290(pLocal21, ((void*)pLocal1->tbl18D8.size()));
    unsigned long long nLocal22 = 0;
    for (; (void*)nLocal22 < ((void*)pLocal1->tbl18D8.size()); ++nLocal22, pLocal16 = (Object_1409B4F50_7*)(&pLocal16->n2F0))
    {
        sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)((void*)&pLocal1->tbl1938[nLocal22]), &((Object_1409B4F50_10*)(&pLocal16->n04))->n00);
#line 945 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
        D2_ASSERT_TEXT(((Object_1409B4F50_12*)((void*)&pLocal1->tbl1938[nLocal22]))->p00->n88, "dataTable->subsFiles[ii]->nClusters");
    }
    sub_00000001409C4520(&tLocal15);
}

// 0x00000001409B58F0
void sub_00000001409B58F0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    void* pLocal2 = (unsigned char*)&pLocal1->tbl1938;
    Object_1409B58F0* pLocal3 = (Object_1409B58F0*)sub_00000001409CC140(pLocal2);
    for (Object_1409B58F0* pLocal4 = (Object_1409B58F0*)sub_00000001409CC9E0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_1409B58F0* pLocal5 = pLocal3;
        sub_0000000140B3F080((void**)pLocal5);
    }
    sub_00000001409CC280((unsigned char*)&pLocal1->tbl1938);
    sub_00000001409D01B0((unsigned char*)&pLocal1->tbl1938);
    Object_1409CCB00_1* pLocal6 = (Object_1409CCB00_1*)((unsigned char*)&pLocal1->tbl18D8);
    Object_140B75D30* pLocal7 = (Object_140B75D30*)sub_00000001409CC220(pLocal6);
    for (Object_140B75D30* pLocal8 = (Object_140B75D30*)sub_00000001409CCB00(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_140B75D30* pLocal9 = pLocal7;
        sub_0000000140B75D30(pLocal9);
    }
    sub_00000001409CC5E0((unsigned char*)&pLocal1->tbl18D8);
    sub_00000001409D0CF0((unsigned char*)&pLocal1->tbl18D8);
    sub_00000001406C2E80((unsigned char*)&pLocal1->tbl18F0);
    sub_00000001409D10B0((unsigned char*)&pLocal1->tbl18F0);
}

// 0x00000001409B5A50
void sub_00000001409B5A50(unsigned char nArg1)
{
    Object_1409B5A50* pLocal1 = (Object_1409B5A50*)DataTablesGetInstance(nArg1);
    void* pLocal2 = &pLocal1->n1908;
    ((Object_1409CD430_1_inB5A50*)pLocal2)->sub_00000001409CFD00((void*)((long long)((void*)((D2DataTablesStrc*)pLocal1)->tbl1878.size()) * 32));
    Object_1409B5A50_5* pLocal3 = (Object_1409B5A50_5*)((void*)((D2DataTablesStrc*)pLocal1)->tbl1908.data());
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal4 < ((void*)((D2DataTablesStrc*)pLocal1)->tbl1878.size()); ++nLocal4)
    {
        int nLocal5 = 0;
        for (; nLocal5 < 32; ++nLocal5)
        {
            if (!strcmp(((Row_1409B5A50*)&((Vector_1409C4DE0*)&pLocal1->n1878)->operator[](nLocal4))->a[nLocal5], "0"))
            {
                break;
            }
            void* pLocal7 = &pLocal1->n1878;
            Object_1409B5A50_2 tLocal8;
            sub_00000001403558F0((Object_1403558F0*)(&tLocal8), (Object_1409B5A50_1*)&((Vector_1409C4DE0*)pLocal7)->operator[](nLocal4) + nLocal5);
            tLocal8.nB8 = 0;
            Object_1409B5A50_3 tLocal9;
            sub_00000001409B9790(&tLocal8.nC0, sub_00000001409C23C0((Object_1409C23C0*)(&tLocal9), &tLocal8, (Object_1409C23C0_1*)(&pLocal3)));
            sub_00000001409C4020(&tLocal9);
            void* pLocal10 = sub_00000001419855E0();
            Object_1409B5A50_4 tLocal11;
            sub_0000000141985900((Streamer*)pLocal10, &tLocal11, &tLocal8, 1);
            ReleaseBuffer(*(Buffer*)(&tLocal11));
            ((Object_141321170_1404270D0*)(&tLocal8))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        }
        pLocal3 = (Object_1409B5A50_5*)(&pLocal3->n2000);
    }
}

// 0x00000001409B5C60
void sub_00000001409B5C60(unsigned char nArg1)
{
    Object_1409B5C60* pLocal1 = (Object_1409B5C60*)DataTablesGetInstance(nArg1);
    sub_00000001409CC580(&pLocal1->n1908);
    sub_00000001409D0BB0(&pLocal1->n1908);
}

// 0x00000001409B5CB0
void DATATBLS_LoadAutomapTxt(unsigned char nArg1)
{
    sub_0000000140A3EBC0((Object_140A3EBC0*)g_00000001499973B0);
    sub_0000000140A3EC10((D2SeedStrc*)g_00000001499973B0, 0);
    BinField aLocal2[] = 
    {
        {"LevelName", 1, 15, 0, nullptr},
        {"TileName", 1, 7, 16, nullptr},
        {"Style", 4, 0, 24, nullptr},
        {"StartSequence", 4, 0, 25, nullptr},
        {"EndSequence", 4, 0, 26, nullptr},
        {"Cel1", 2, 0, 28, nullptr},
        {"Cel2", 2, 0, 32, nullptr},
        {"Cel3", 2, 0, 36, nullptr},
        {"Cel4", 2, 0, 40, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1409B5CB0 tLocal1;
    sub_00000001409BB6B0(&tLocal1, nArg1, (void*)"AutoMap", aLocal2);
    sub_00000001409CF4E0(g_0000000149E90FF0, sub_00000001409D11F0(&tLocal1));
    unsigned long long nLocal3 = 0;
    for (; (void*)nLocal3 < sub_00000001409D11F0(&tLocal1); ++nLocal3)
    {
        Object_1409B5CB0_2* pLocal4 = (Object_1409B5CB0_2*)sub_00000001409C4C90(&tLocal1, (void*)nLocal3);
        Object_1409B5CB0_1* pLocal5 = (Object_1409B5CB0_1*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)nLocal3);
        pLocal5->n00 = sub_00000001409B6540((char*)(&pLocal4->n00));
        pLocal5->n04 = sub_00000001409B65E0((char*)(&pLocal4->n10));
        pLocal5->n08 = pLocal4->n18;
        pLocal5->n09 = pLocal4->n19;
        pLocal5->n0A = pLocal4->n1A;
        pLocal5->a0C[0] = pLocal4->a1C[0];
        pLocal5->a0C[1] = pLocal4->a1C[1];
        pLocal5->a0C[2] = pLocal4->a1C[2];
        pLocal5->a0C[3] = pLocal4->a1C[3];
        pLocal5->n1C = 0;
        int nLocal6 = 0;
        for (; nLocal6 < 4 && pLocal5->a0C[nLocal6] != -1; ++nLocal6)
        {
            ++pLocal5->n1C;
        }
#line 1264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
        D2_ASSERT_TEXT(pLocal5->n1C, "sub.nCelNum");
    }
    sub_00000001409C4540(&tLocal1);
    int nLocal7 = 0;
    for (; nLocal7 < 36; ++nLocal7)
    {
        ((Object_1409B5CB0_3*)g_0000000149E91010)[nLocal7].n00 = -1;
        ((Object_1409B5CB0_3*)g_0000000149E91010)[nLocal7].n04 = -1;
    }
    unsigned long long nLocal8 = 0;
    for (; (void*)nLocal8 < sub_00000001409D1210(g_0000000149E90FF0); ++nLocal8)
    {
        int nLocal9 = ((Object_1409B5CB0_4*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)nLocal8))->n00;
        ((Object_1409B5CB0_3*)g_0000000149E91010)[nLocal9].n00 = sub_0000000140382210((unsigned long long)((void*)nLocal8));
        while ((void*)(nLocal8 + 1) < sub_00000001409D1210(g_0000000149E90FF0) && nLocal9 == ((Object_1409B5CB0_4*)sub_00000001409C4D00(g_0000000149E90FF0, (void*)(nLocal8 + 1)))->n00)
        {
            ++nLocal8;
        }
        ((Object_1409B5CB0_3*)g_0000000149E91010)[nLocal9].n04 = sub_0000000140382210((unsigned long long)((void*)(nLocal8 + 1)));
    }
}

// 0x00000001409B62A0
void sub_00000001409B62A0(unsigned char nArg1)
{
    sub_00000001409CC2E0(g_0000000149E90FF0);
    sub_00000001409D02F0(g_0000000149E90FF0);
}

// 0x00000001409B62D0
static void sub_00000001409B62D0(unsigned char nArg1, Object_1409B62D0* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    long long nLocal2 = 0;
    Object_1409B62D0* pLocal3 = pArg2;
    for (int nLocal4 = 0; nLocal4 < DataTablesGetNumLevels(nArg1); ++nLocal4)
    {
        if (pLocal3->n8C != 0)
            ++nLocal2;
        ++pLocal3;
    }
    void* pLocal5 = (unsigned char*)&pLocal1->tbl18A8;
    sub_0000000140399770(pLocal5, (void*)nLocal2);
    pLocal3 = pArg2;
    for (int nLocal6 = 0; nLocal6 < DataTablesGetNumLevels(nArg1); ++nLocal6)
    {
        int nLocal7 = nLocal6;
        if (pLocal3->n8C != 0)
        {
            void* pLocal8 = (unsigned char*)&pLocal1->tbl18A8;
            sub_00000001403987F0(pLocal8, &nLocal7);
        }
        ++pLocal3;
    }
}

// 0x00000001409B63F0
void* sub_00000001409B63F0(unsigned char nArg1, int* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    *pArg2 = sub_0000000140382210((unsigned long long)(((void*)pLocal1->tbl18A8.size())));
    return ((void*)pLocal1->tbl18A8.data());
}

// 0x00000001409B6450
static void sub_00000001409B6450(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg2);
    if (nLocal1)
    {
        unsigned long long nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            if (((Object_1409B6450*)((char*)pArg2 + nLocal2))->n00 == 47)
            {
                ((Object_1409B6450*)((char*)pArg2 + nLocal2))->n00 = 92;
            }
        }
    }
    if (nLocal1 > 1)
    {
        Object_1409B6450_1 tLocal3;
        ((void(*)(void*, void*, void*, void*))sub_00000001409C03F0)(&tLocal3, (void*)"%s\\%s", pArg1, pArg2);
        bcStrCopy((Registry_1409A3300*)pArg2, 60, &tLocal3);
    }
}

// 0x00000001409B6540
static int sub_00000001409B6540(char* pArg1)
{
    if (*pArg1 == 48)
        return 0;
    int ii = 0;
    for (; ii < 36; ++ii)
    {
        if (!strcmp(pArg1, (const char*)(&g_0000000145CCC220[ii])))
            return ii;
    }
#line 1161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(ii < NUM_LEVEL_TYPES);
    return 0;
}

// 0x00000001409B65E0
static int sub_00000001409B65E0(char* pArg1)
{
    if (*pArg1 == 48)
        return 0;
    int ii = 0;
    for (; ii < 20; ++ii)
    {
        if (!strcmp(pArg1, (const char*)(&g_0000000145CCC460[ii])))
            return ii;
    }
#line 1208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\LvlTbls.cpp"
    D2_ASSERT(ii < NUM_BASE_TILES);
    return 0;
}

// 0x00000001409B9E50
long long sub_00000001409B9E50(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC040(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC040(pArg2)) / 0x9C;
}

// 0x00000001409B9EB0
long long sub_00000001409B9EB0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC060(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC060(pArg2)) / 0x781;
}

// 0x00000001409B9F10
long long sub_00000001409B9F10(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC080(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC080(pArg2)) / 28;
}

// 0x00000001409B9F70
long long sub_00000001409B9F70(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC0A0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC0A0(pArg2)) / 428;
}

// 0x00000001409B9FD0
long long sub_00000001409B9FD0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC0C0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC0C0(pArg2)) / 0x18C;
}

// 0x00000001409BA030
long long sub_00000001409BA030(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC0E0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC0E0(pArg2)) / 24;
}

// 0x00000001409BA090
long long sub_00000001409BA090(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC100(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC100(pArg2)) / 0x2F0;
}

// 0x00000001409BA0F0
long long sub_00000001409BA0F0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409CC120(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409CC120(pArg2)) / 0x60;
}

// 0x00000001409BA470
void sub_00000001409BA470(Object_1409BA470* pArg1, void* pArg2)
{
    sub_000000014035C5D0(pArg1);
    void* pLocal1 = pArg1->p00->Slot1(216, 8);
    void* pLocal2 = operator new(216, pLocal1);
    void* pLocal3 = sub_00000001409BFFE0(pArg2);
    pArg1->p08 = sub_00000001409B94E0(pLocal2, pLocal3);
}

// 0x00000001409BAA70
void sub_00000001409BAA70(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0xC8, pArg1);
    void* pLocal2 = sub_00000001409BFF30(pArg2);
    sub_00000001409B8EE0(pLocal1, pLocal2);
}

// 0x00000001409BB960
void* sub_00000001409BB960(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BB960 tLocal1;
    sub_00000001409457D0(&tLocal1);
    Object_1409BB960_1 tLocal2;
    Object_1409BB960_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)156, sub_00000001409B8D70(pLocal3, *(void**)sub_00000001409C20B0(&pLocal4, &tLocal1)));
    sub_00000001409C38D0(pArg1, &tLocal1);
    sub_0000000140947C10(&tLocal1);
    return pArg1;
    Object_1409BB960_2 tLocal5;
    sub_00000001409457D0(&tLocal5);
    sub_00000001409CEA50(&tLocal5, sub_00000001409D1230(&tLocal1));
    Object_1409BB960_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFCA0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C0850(&tLocal1);
    void* pLocal15 = sub_00000001409C04B0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409C15A0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C38D0(pArg1, &tLocal5);
    sub_0000000140947C10(&tLocal5);
    sub_0000000140947C10(&tLocal1);
    return pArg1;
}

// 0x00000001409BBC10
void* sub_00000001409BBC10(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BBC10 tLocal1;
    sub_0000000140945800(&tLocal1);
    Object_1409BBC10_1 tLocal2;
    Object_1409BBC10_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)0x781, sub_00000001409B9480(pLocal3, *(void**)sub_00000001409C2BE0(&pLocal4, &tLocal1)));
    sub_00000001409C3930(pArg1, &tLocal1);
    sub_0000000140947C30(&tLocal1);
    return pArg1;
    Object_1409BBC10_2 tLocal5;
    sub_0000000140945800(&tLocal5);
    sub_00000001409CEB10(&tLocal5, sub_00000001409D1250(&tLocal1));
    Object_1409BBC10_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFCD0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C0870(&tLocal1);
    void* pLocal15 = sub_00000001409C04D0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409C16B0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3930(pArg1, &tLocal5);
    sub_0000000140947C30(&tLocal5);
    sub_0000000140947C30(&tLocal1);
    return pArg1;
}

// 0x00000001409BBEC0
void* sub_00000001409BBEC0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BBEC0 tLocal1;
    sub_0000000140945830(&tLocal1);
    Object_1409BBEC0_1 tLocal2;
    Object_1409BBEC0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)28, sub_00000001409B9370(pLocal3, *(void**)sub_00000001409C2BB0(&pLocal4, &tLocal1)));
    sub_00000001409C3990(pArg1, &tLocal1);
    sub_0000000140947C50(&tLocal1);
    return pArg1;
    Object_1409BBEC0_2 tLocal5;
    sub_0000000140945830(&tLocal5);
    sub_00000001409CEBD0(&tLocal5, sub_00000001409D1270(&tLocal1));
    Object_1409BBEC0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFD00(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C0890(&tLocal1);
    void* pLocal15 = sub_00000001409C04F0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409C17C0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3990(pArg1, &tLocal5);
    sub_0000000140947C50(&tLocal5);
    sub_0000000140947C50(&tLocal1);
    return pArg1;
}

// 0x00000001409BC170
void* sub_00000001409BC170(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BC170 tLocal1;
    sub_0000000140945860(&tLocal1);
    Object_1409BC170_1 tLocal2;
    Object_1409BC170_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)428, sub_00000001409B9260(pLocal3, *(void**)sub_00000001409C2B10(&pLocal4, &tLocal1)));
    sub_00000001409C39F0(pArg1, &tLocal1);
    sub_0000000140947C70(&tLocal1);
    return pArg1;
    Object_1409BC170_2 tLocal5;
    sub_0000000140945860(&tLocal5);
    sub_00000001409CEC90(&tLocal5, sub_00000001404E9990(&tLocal1));
    Object_1409BC170_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFD30(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C08B0(&tLocal1);
    void* pLocal15 = sub_00000001409C0510(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409C1890)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C39F0(pArg1, &tLocal5);
    sub_0000000140947C70(&tLocal5);
    sub_0000000140947C70(&tLocal1);
    return pArg1;
}

// 0x00000001409BC420
void* sub_00000001409BC420(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BC420 tLocal1;
    sub_0000000140945980(&tLocal1);
    Object_1409BC420_1 tLocal2;
    Object_1409BC420_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)396, sub_00000001409B9040(pLocal3, *(void**)sub_00000001409C2420(&pLocal4, &tLocal1)));
    sub_00000001409C3A50(pArg1, &tLocal1);
    sub_0000000140947D10(&tLocal1);
    return pArg1;
    Object_1409BC420_2 tLocal5;
    sub_0000000140945980(&tLocal5);
    sub_00000001409CED50(&tLocal5, sub_000000014039A150(&tLocal1));
    Object_1409BC420_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFD60(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C08D0(&tLocal1);
    void* pLocal15 = sub_00000001409C0530(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409C19A0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3A50(pArg1, &tLocal5);
    sub_0000000140947D10(&tLocal5);
    sub_0000000140947D10(&tLocal1);
    return pArg1;
}

// 0x00000001409BC6D0
void* sub_00000001409BC6D0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BC6D0 tLocal1;
    sub_00000001409459B0(&tLocal1);
    Object_1409BC6D0_1 tLocal2;
    Object_1409BC6D0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)24, sub_00000001409B9640(pLocal3, *(void**)sub_00000001409C2F10(&pLocal4, &tLocal1)));
    sub_00000001409C3AB0(pArg1, &tLocal1);
    sub_0000000140947D30(&tLocal1);
    return pArg1;
    Object_1409BC6D0_2 tLocal5;
    sub_00000001409459B0(&tLocal5);
    sub_00000001409CEE10(&tLocal5, sub_00000001409D1290(&tLocal1));
    Object_1409BC6D0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFD90(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C08F0(&tLocal1);
    void* pLocal15 = sub_00000001409C0550(&tLocal1);
    void* pLocal16;
    ((void*(*)(void*, void*, void*, void*, unsigned char))sub_00000001409C1AB0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3AB0(pArg1, &tLocal5);
    sub_0000000140947D30(&tLocal5);
    sub_0000000140947D30(&tLocal1);
    return pArg1;
}

// 0x00000001409BC910
void* sub_00000001409BC910(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BC910 tLocal1;
    sub_00000001409C3B70(&tLocal1);
    Object_1409BC910_1 tLocal2;
    Object_1409BC910_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)344, sub_00000001409B9150(pLocal3, *(void**)sub_00000001409C2880(&pLocal4, &tLocal1)));
    Object_1409BC910_2 tLocal5;
    sub_0000000140945FE0(&tLocal5);
    sub_00000001409CEF90(&tLocal5, sub_00000001409D12D0(&tLocal1));
    Object_1409BC910_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFDC0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C0910(&tLocal1);
    void* pLocal15 = sub_00000001409C0570(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409C1B60)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3B10(pArg1, &tLocal5);
    sub_0000000140948010(&tLocal5);
    sub_00000001409C4580(&tLocal1);
    return pArg1;
}

// 0x00000001409BCBF0
void* sub_00000001409BCBF0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1409BCBF0 tLocal1;
    sub_00000001409465B0(&tLocal1);
    Object_1409BCBF0_1 tLocal2;
    Object_1409BCBF0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)96, sub_00000001409B8C60(pLocal3, *(void**)sub_00000001409C1F90(&pLocal4, &tLocal1)));
    sub_00000001409C3BA0(pArg1, &tLocal1);
    sub_00000001409483D0(&tLocal1);
    return pArg1;
    Object_1409BCBF0_2 tLocal5;
    sub_00000001409465B0(&tLocal5);
    sub_00000001409CF110(&tLocal5, sub_00000001409D12F0(&tLocal1));
    Object_1409BCBF0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001409BFDF0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409C0930(&tLocal1);
    void* pLocal15 = sub_00000001409C0590(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409C1C70)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409C3BA0(pArg1, &tLocal5);
    sub_00000001409483D0(&tLocal5);
    sub_00000001409483D0(&tLocal1);
    return pArg1;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D340(&site, message); }() && (__debugbreak(), 0))))
// 0x00000001409BCE30
void* sub_00000001409BCE30(Object_1409BCE30* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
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
    sub_0000000140355620(&pLocal3, sub_0000000140354380(pLocal2, &pArg1->n1A8));
    ((Object_1409BCE30_1*)sub_0000000140357520(&pLocal3))->n2B = nArg5;
    Object_1409BCE30_2 tLocal4;
    void* pLocal5 = sub_00000001409C2E30(&tLocal4, sub_00000001409C03B0(pArg3));
    sub_00000001409B9970(&((Object_1409BCE30_3*)sub_0000000140357520(&pLocal3))->n08, pLocal5);
    sub_00000001409C4090(&tLocal4);
    void* pLocal6 = sub_0000000140357540(&pArg1->n1A0);
    void* pLocal7 = sub_0000000140363580(&pLocal3);
    sub_0000000141975770(pLocal6, pLocal7, nArg4);
    sub_00000001403555E0((void**)pArg2, &pLocal3);
    sub_0000000140356950(&pLocal3);
    return pArg2;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409395B0(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001409BD240
void* sub_00000001409BD240(void* pArg1)
{
    Object_1409BD240 tLocal1;
    tLocal1.p00 = (void*)0xC8;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_1409BD240_1*)pArg1 = *(Object_1409BD240_1*)(&tLocal1);
    return pArg1;
}

// 0x00000001409BD710
void sub_00000001409BD710(Object_1409BD710* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0xC8, pArg2);
    void* pLocal2 = sub_00000001409C0300(sub_00000001409C83C0(&pArg1->n08));
    sub_00000001409B8EE0(pLocal1, pLocal2);
}

// 0x00000001409BDA30
void sub_00000001409BDA30(Object_1409BDA30* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDA30*)(&pArg1->n08))
    {
        void* pLocal1 = (void*)8;
        void* pLocal2 = operator new((unsigned long long)(pLocal1), pArg1);
        __stosb((unsigned char*)pLocal2, 0, (unsigned long long)pLocal1);
    }
}

// 0x00000001409BDB90
void sub_00000001409BDB90(Object_1409BDB90* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDB90*)(&pArg1->n9C))
    {
        void* pLocal1 = operator new(156, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 156);
    }
}

// 0x00000001409BDC00
void sub_00000001409BDC00(Object_1409BDC00* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDC00*)(&pArg1->n30))
    {
        void* pLocal1 = operator new(0x781, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x781);
    }
}

// 0x00000001409BDC70
void sub_00000001409BDC70(Object_1409BDC70* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDC70*)(&pArg1->n30))
    {
        void* pLocal1 = operator new(28, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 28);
    }
}

// 0x00000001409BDCE0
void sub_00000001409BDCE0(Object_1409BDCE0* pArg1, Object_1409BDCE0* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = operator new(428, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 428);
    }
}

// 0x00000001409BDD50
void sub_00000001409BDD50(Object_1409BDD50* pArg1, Object_1409BDD50* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = operator new(396, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 396);
    }
}

// 0x00000001409BDDC0
void sub_00000001409BDDC0(Object_1409BDDC0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDDC0*)(&pArg1->n1C0))
    {
        void* pLocal1 = operator new(24, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 24);
        sub_00000001409C3CD0((Object_1409C3CD0*)pLocal1);
    }
}

// 0x00000001409BDE40
void sub_00000001409BDE40(Object_1409BDE40* pArg1, Object_1409BDE40* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = operator new(256, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 256);
    }
}

// 0x00000001409BDEB0
void sub_00000001409BDEB0(Object_1409BDEB0* pArg1, Object_1409BDEB0* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = operator new(344, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 344);
    }
}

// 0x00000001409BDF20
void sub_00000001409BDF20(Object_1409BDF20* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409BDF20*)(&pArg1->n30))
    {
        void* pLocal1 = operator new(0x60, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x60);
    }
}

// 0x00000001409BEA40
void* sub_00000001409BEA40(void* pArg1, void* pArg2)
{
    return memset(pArg1, 0, (long long)((char*)pArg2 - (char*)pArg1) >> 3 << 3);
}

// 0x00000001409BED30
void sub_00000001409BED30(Object_1409BED30* pArg1, Object_1409BED30* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001409BED60
void sub_00000001409BED60(Object_1409BED60* pArg1, Object_1409BED60* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001409BEDC0
void sub_00000001409BEDC0(Object_1409BEDC0* pArg1, Object_1409BEDC0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001409BEDF0
void sub_00000001409BEDF0(Object_1409BEDF0* pArg1, Object_1409BEDF0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001409BEE20
void sub_00000001409BEE20(Object_1409BEE20* pArg1, Object_1409BEE20* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001409BEE50
void sub_00000001409BEE50(Object_1409BEE50* pArg1, Object_1409BEE50* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001409BEE80
void sub_00000001409BEE80(Object_1409BEE80* pArg1, Object_1409BEE80* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001409BEEB0
void sub_00000001409BEEB0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(16, pArg1);
    void* pLocal2 = sub_00000001409C0B10(pArg2);
    sub_000000014052F340(pLocal1, pLocal2);
}

// 0x00000001409BEFA0
void* sub_00000001409BEFA0(void* pArg1, void* pArg2, Object_1409BEFA0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9A60(&pArg1, &pArg2); ++pArg3, sub_00000001409C5360((Object_1409C5360**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BEFA0*)sub_00000001409C51A0(&pArg1);
    }
    return pArg3;
}

// 0x00000001409BF030
void* sub_00000001409BF030(void* pArg1, void* pArg2, Object_1409BF030* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9AC0(&pArg1, &pArg2); ++pArg3, sub_00000001409C5390((Object_1409C5390**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF030*)sub_00000001409C51C0(&pArg1);
    }
    return pArg3;
}

// 0x00000001409BF0C0
void* sub_00000001409BF0C0(void* pArg1, void* pArg2, Object_1409BF0C0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9B20(&pArg1, &pArg2); ++pArg3, sub_00000001409C53C0((Object_1409C53C0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF0C0*)sub_00000001409C51E0(&pArg1);
    }
    return pArg3;
}

// 0x00000001409BF150
void* sub_00000001409BF150(void* pArg1, void* pArg2, Object_1409BF150* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9B80(&pArg1, &pArg2); ++pArg3, sub_00000001409C53F0((Object_1409C53F0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF150*)sub_00000001409C5200(&pArg1);
    }
    return pArg3;
}

// 0x00000001409BF1E0
void* sub_00000001409BF1E0(void* pArg1, void* pArg2, Object_1409BF1E0* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9BE0(&pArg1, &pArg2); pArg3 = (Object_1409BF1E0*)(&pArg3->n18C), sub_00000001409C5420((Object_1409C5420**)(&pArg1)))
    {
        *(Object_1409BF1E0_1*)pArg3 = *(Object_1409BF1E0_1*)sub_00000001409C5220(&pArg1);
    }
    return pArg3;
}

// 0x00000001409BF270
void* sub_00000001409BF270(void* pArg1, void* pArg2, Object_1409BF270* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9C40(&pArg1, &pArg2); ++pArg3, sub_00000001409C5450((Object_1409C5450**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF270*)sub_00000001409C5240(&pArg1);
    }
    return pArg3;
}

// 0x00000001409BF300
void* sub_00000001409BF300(void* pArg1, void* pArg2, Object_1409BF300* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9CA0(&pArg1, &pArg2); pArg3 = (Object_1409BF300*)(&pArg3->n2F0), sub_00000001409C5480((Object_1409C5480**)(&pArg1)))
    {
        *(Object_1409BF300_1*)pArg3 = *(Object_1409BF300_1*)sub_00000001409C5260(&pArg1);
    }
    return pArg3;
}

// 0x00000001409BF390
void* sub_00000001409BF390(void* pArg1, void* pArg2, Object_1409BF390* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409B9D00(&pArg1, &pArg2); ++pArg3, sub_00000001409C54B0((Object_1409C54B0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409BF390*)sub_00000001409C5280(&pArg1);
    }
    return pArg3;
}

// 0x00000001409BF590
void* sub_00000001409BF590(Object_1409BF590_1* pArg1, void* pArg2, Object_1409BF590* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF590*)(&pArg3->n06), pArg1 = (Object_1409BF590_1*)(&pArg1->n06))
    {
        *(Object_1409BF590_2*)pArg3 = *(Object_1409BF590_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409BF610
void* sub_00000001409BF610(Object_1409BF610_1* pArg1, void* pArg2, Object_1409BF610* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF610*)(&pArg3->n781), pArg1 = (Object_1409BF610_1*)(&pArg1->n781))
    {
        *(Object_1409BF610_2*)pArg3 = *(Object_1409BF610_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409BF710
void* sub_00000001409BF710(Object_1409BF710_1* pArg1, void* pArg2, Object_1409BF710* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF710*)(&pArg3->n06), pArg1 = (Object_1409BF710_1*)(&pArg1->n06))
    {
        *(Object_1409BF710_2*)pArg3 = *(Object_1409BF710_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409BF790
void* sub_00000001409BF790(Object_1409BF790_1* pArg1, void* pArg2, Object_1409BF790* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF790*)(&pArg3->n06), pArg1 = (Object_1409BF790_1*)(&pArg1->n06))
    {
        *(Object_1409BF790_2*)pArg3 = *(Object_1409BF790_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409BF810
void* sub_00000001409BF810(Object_1409BF810_1* pArg1, void* pArg2, Object_1409BF810* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF810*)(&pArg3->n06), pArg1 = (Object_1409BF810_1*)(&pArg1->n06))
    {
        *(Object_1409BF810_2*)pArg3 = *(Object_1409BF810_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409BF890
void* sub_00000001409BF890(Object_1409BF890_1* pArg1, void* pArg2, Object_1409BF890* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF890*)(&pArg3->n100), pArg1 = (Object_1409BF890_1*)(&pArg1->n100))
    {
        *(Object_1409BF890_2*)pArg3 = *(Object_1409BF890_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409BF910
void* sub_00000001409BF910(Object_1409BF910_1* pArg1, void* pArg2, Object_1409BF910* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF910*)(&pArg3->n2F0), pArg1 = (Object_1409BF910_1*)(&pArg1->n2F0))
    {
        *(Object_1409BF910_2*)pArg3 = *(Object_1409BF910_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409BF990
void* sub_00000001409BF990(Object_1409BF990_1* pArg1, void* pArg2, Object_1409BF990* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BF990*)(&pArg3->n06), pArg1 = (Object_1409BF990_1*)(&pArg1->n06))
    {
        *(Object_1409BF990_2*)pArg3 = *(Object_1409BF990_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409BFA10
void* sub_00000001409BFA10(Object_1409BFA10_1* pArg1, void* pArg2, Object_1409BFA10* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409BFA10*)(&pArg3->n06), pArg1 = (Object_1409BFA10_1*)(&pArg1->n06))
    {
        *(Object_1409BFA10_2*)pArg3 = *(Object_1409BFA10_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409C03F0
int sub_00000001409C03F0(char (&szTo)[0x3C], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSNPrintf(szTo, 0x3C, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x00000001409C07F0
void* sub_00000001409C07F0(Object_1409C07F0* pArg1)
{
    return &pArg1->n32;
}

// 0x00000001409C0950
static void* sub_00000001409C0950(short* pArg1, short* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001409C70D0(&nArg3, *pArg1))
            break;
    }
    return pArg1;
}

// 0x00000001409C09C0
static void* sub_00000001409C09C0(D2SubstTxt* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (D2SubstTxt*)(&pArg1->n1C))
    {
        if (sub_00000001409C6490(&nArg3, (Object_1409C6490*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001409C0A30
static void* sub_00000001409C0A30(Object_1409C0A30* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409C0A30*)(&pArg1->n1AC))
    {
        if (sub_00000001409C6510(&nArg3, (Object_1409C6510*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001409C0AA0
static void* sub_00000001409C0AA0(Object_1409C0AA0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409C0AA0*)(&pArg1->n60))
    {
        if (sub_00000001409C6980((Object_1409C6980_1*)(&pArg3), (Object_1409C6980*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001409C0E30
void* sub_00000001409C0E30(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 156;
    memcpy(pArg3, pArg1, nLocal1 * 156);
    return &((Object_1409C0E30*)pArg3)[nLocal1];
}

// 0x00000001409C0EB0
void* sub_00000001409C0EB0(Object_1409C0EB0* pArg1, Object_1409C0EB0* pArg2, Object_1409C0EB0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 0x781);
    return &pArg3[nLocal1];
}

// 0x00000001409C0FB0
void* sub_00000001409C0FB0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 428;
    memcpy(pArg3, pArg1, nLocal1 * 428);
    return &((Object_1409C0FB0*)pArg3)[nLocal1];
}

// 0x00000001409C1030
void* sub_00000001409C1030(Object_1409C1030* pArg1, Object_1409C1030* pArg2, Object_1409C1030_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 396);
    return &pArg3[nLocal1];
}

// 0x00000001409C10B0
void* sub_00000001409C10B0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 24;
    memcpy(pArg3, pArg1, nLocal1 * 24);
    return &((Object_1409C10B0*)pArg3)[nLocal1];
}

// 0x00000001409C1130
void* sub_00000001409C1130(Object_1409C1130* pArg1, Object_1409C1130* pArg2, Object_1409C1130_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 256);
    return &pArg3[nLocal1];
}

// 0x00000001409C11B0
void* sub_00000001409C11B0(Object_1409C11B0* pArg1, Object_1409C11B0* pArg2, Object_1409C11B0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 344);
    return &pArg3[nLocal1];
}

// 0x00000001409C1230
void* sub_00000001409C1230(Object_1409C1230* pArg1, Object_1409C1230* pArg2, Object_1409C1230_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 96);
    return &pArg3[nLocal1];
}

// 0x00000001409C1400
void* sub_00000001409C1400(Object_1409C1400_1* pArg1, Object_1409C1400_1* pArg2, Object_1409C1400* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Object_1409C1400_2 tLocal1;
        *pArg3 = *(Object_1409C1400*)sub_00000001409C5540(&nArg4, &tLocal1, pArg1);
    }
    return pArg3;
}

// 0x00000001409C15A0
void* sub_00000001409C15A0(void** pArg1, Object_1409C61E0* pArg2, Object_1409C61E0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C52B0(&pArg4), ++pArg2)
    {
        Object_1409C61E0 tLocal1;
        void* pLocal2 = sub_00000001409C61E0(&pArg5, &tLocal1, pArg2);
        sub_00000001409C4620(sub_00000001409C5100(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409C16B0
void* sub_00000001409C16B0(void** pArg1, Object_1409C7090* pArg2, Object_1409C7090* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C52C0(&pArg4), ++pArg2)
    {
        Object_1409C7090 tLocal1;
        void* pLocal2 = sub_00000001409C7090(&pArg5, &tLocal1, pArg2);
        sub_00000001409C4680(sub_00000001409C5110(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409C17C0
void* sub_00000001409C17C0(void** pArg1, Object_1409C5580* pArg2, Object_1409C5580* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C52D0(&pArg4), ++pArg2)
    {
        Object_1409C5580 tLocal1;
        void* pLocal2 = sub_00000001409C5580(&pArg5, &tLocal1, pArg2);
        sub_00000001409C46E0(sub_00000001409C5120(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409C1890
void* sub_00000001409C1890(void** pArg1, Object_1409C5B20* pArg2, Object_1409C5B20* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C52E0(&pArg4), ++pArg2)
    {
        Object_1409C5B20 tLocal1;
        void* pLocal2 = sub_00000001409C5B20(&pArg5, &tLocal1, pArg2);
        sub_00000001409C4740(sub_00000001409C5130(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409C19A0
void* sub_00000001409C19A0(void** pArg1, Object_1409C56E0* pArg2, Object_1409C56E0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C52F0(&pArg4), ++pArg2)
    {
        Object_1409C56E0 tLocal1;
        void* pLocal2 = sub_00000001409C56E0(&pArg5, &tLocal1, pArg2);
        sub_00000001409C47A0(sub_00000001409C5140(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409C1AB0
void* sub_00000001409C1AB0(Object_1409C1AB0_2* pArg1, Object_1409C1AB0* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C5300(&pArg4), pArg2 = (Object_1409C1AB0*)(&pArg2->n18))
    {
        Object_1409C1AB0_1 tLocal2;
        void* pLocal1 = sub_00000001409C71A0(&pArg5, (Object_1409C71A0*)(&tLocal2), (Object_1409C71A0*)pArg2);
        sub_00000001409C4800(sub_00000001409C5150(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x00000001409C1B60
void* sub_00000001409C1B60(void** pArg1, Object_1409C1B60* pArg2, Object_1409C1B60* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C5310(&pArg4), ++pArg2)
    {
        Object_1409C1B60_1 tLocal1;
        void* pLocal2 = sub_00000001409C6780(&pArg5, &tLocal1, pArg2);
        sub_00000001409C4860(sub_00000001409C5160(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409C1C70
void* sub_00000001409C1C70(void** pArg1, Object_1409C74E0* pArg2, Object_1409C74E0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C5320(&pArg4), ++pArg2)
    {
        Object_1409C74E0 tLocal1;
        void* pLocal2 = sub_00000001409C74E0(&pArg5, &tLocal1, pArg2);
        sub_00000001409C48C0(sub_00000001409C5170(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409C2300
void* sub_00000001409C2300(Object_1409C2300_1* pArg1, Object_1409C2300* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, &pArg2->n00);
    pArg1->pB8 = pArg2->pB8;
    return pArg1;
}

// 0x00000001409C23C0
static void* sub_00000001409C23C0(Object_1409C23C0* pArg1, void* pArg2, Object_1409C23C0_1* pArg3)
{
    void* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg2);
    pArg1->pB8 = pArg3->p00;
    return pArg1;
}

// 0x00000001409C2C10
void* sub_00000001409C2C10(Object_1409C2C10* pThis, Object_1409C2C10* pOther)
{
    pThis->p00 = pOther->p00;
    void* pFirst = pThis->a08;
    sub_000000014052EDD0(pFirst, pOther->a08);
    void* pSecond = pThis->aC0;
    sub_000000014052F3F0(pSecond, pOther->aC0);
    return pThis;
}

// 0x00000001409C2CB0
void* sub_00000001409C2CB0(Object_1409C2CB0* pArg1, Object_1409C2CB0_1* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_000000014052EE20(pLocal1, pArg3);
    void* pLocal2 = &pArg1->nC0;
    sub_000000014052F3F0(pLocal2, pArg4);
    return pArg1;
}

// 0x00000001409C3C30
void* sub_00000001409C3C30(Object_1409C3C30* pArg1, Object_1409C3C30_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    return pArg1;
}

// 0x00000001409C3C80
void* sub_00000001409C3C80(Object_1409C3C80* pArg1)
{
    __stosb((unsigned char*)pArg1, 0, 20);
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    return pArg1;
}

// 0x00000001409C3CD0
void* sub_00000001409C3CD0(Object_1409C3CD0* pArg1)
{
    pArg1->n14 = 0;
    return pArg1;
}

// 0x00000001409C3CF0
void* sub_00000001409C3CF0(Object_1409C3CF0_1* pArg1, void* pArg2)
{
    *(Object_1409C3CF0*)pArg1 = *(Object_1409C3CF0*)pArg2;
    pArg1->p158 = 0;
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n160, 40, 4, (void(*)(void*))sub_00000001409C3C80);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n200, 40, 4, (void(*)(void*))sub_00000001409C3C80);
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n2A0));
    sub_00000001409C3C80((Object_1409C3C80*)(&pArg1->n2C8));
    Object_1409C3CF0_2 tLocal2 = {};
    unsigned char nLocal1 = tLocal2.n00;
    unsigned char nLocal3 = nLocal1;
    unsigned char nLocal4 = nLocal3;
    void* pLocal5 = sub_00000001409C0470(&pArg1->n160);
    void* pLocal6 = sub_00000001409C0810(&pArg1->n54);
    void* pLocal7 = sub_00000001409C0480(&pArg1->n54);
    sub_00000001409C14D0(pLocal7, pLocal6, pLocal5, nLocal4);
    Object_1409C3CF0_3 tLocal9 = {};
    unsigned char nLocal8 = tLocal9.n00;
    unsigned char nLocal10 = nLocal8;
    unsigned char nLocal11 = nLocal10;
    void* pLocal12 = sub_00000001409C0470(&pArg1->n200);
    void* pLocal13 = sub_00000001409C0810(&pArg1->nA4);
    void* pLocal14 = sub_00000001409C0480(&pArg1->nA4);
    sub_00000001409C1400((Object_1409C1400_1*)pLocal14, (Object_1409C1400_1*)pLocal13, (Object_1409C1400*)pLocal12, nLocal11);
    Object_1409C3CF0_5 tLocal15;
    *(Object_1409C3CF0_4*)(&pArg1->n2A0) = *(Object_1409C3CF0_4*)sub_00000001409C3C30((Object_1409C3C30*)(&tLocal15), (Object_1409C3C30_2*)(&pArg1->nF4));
    Object_1409C3CF0_6 tLocal16;
    *(Object_1409C3CF0_4*)(&pArg1->n2C8) = *(Object_1409C3CF0_4*)sub_00000001409C3C30((Object_1409C3C30*)(&tLocal16), (Object_1409C3C30_2*)(&pArg1->n108));
    return pArg1;
}

// 0x00000001409C4050
void sub_00000001409C4050(Object_1409C4050* pArg1)
{
    ReleaseBuffer(*(Buffer*)(&pArg1->nC0));
    sub_0000000140366EE0(*(Buffer*)(&pArg1->n08));
}

// 0x00000001409C5360
void* sub_00000001409C5360(Object_1409C5360** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001409C5390
void* sub_00000001409C5390(Object_1409C5390** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001409C53C0
void* sub_00000001409C53C0(Object_1409C53C0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001409C53F0
void* sub_00000001409C53F0(Object_1409C53F0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001409C5420
void* sub_00000001409C5420(Object_1409C5420** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001409C5450
void* sub_00000001409C5450(Object_1409C5450** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001409C5480
void* sub_00000001409C5480(Object_1409C5480** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001409C54B0
void* sub_00000001409C54B0(Object_1409C54B0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001409C5580
void* sub_00000001409C5580(void* pArg1, Object_1409C5580* pArg2, Object_1409C5580* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x00000001409C56E0
void* sub_00000001409C56E0(void* pArg1, Object_1409C56E0* pArg2, Object_1409C56E0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x00000001409C5B20
void* sub_00000001409C5B20(void* pArg1, Object_1409C5B20* pArg2, Object_1409C5B20* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x00000001409C5E90
void sub_00000001409C5E90(Object_1409C5E90** pArg1, ...)
{
    sub_00000001409BA390(g_0000000149997070, (void*)"Invalid level group for level.", &(*pArg1)->n08, &(*pArg1)->n00);
}

// 0x00000001409C60B0
void sub_00000001409C60B0(Object_1409C60B0* pArg1, Handle_14052F3F0 const& pArg2, int nArg3)
{
    sub_0000000141974FF0()->Enqueue([tOwner = pArg1->tB8, tName = pArg1->t00, tHandle = pArg2]() {}, 0, 1);
}

// 0x00000001409C61E0
void* sub_00000001409C61E0(void* pArg1, Object_1409C61E0* pArg2, Object_1409C61E0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x00000001409C6510
static bool sub_00000001409C6510(int* pArg1, Object_1409C6510* pArg2)
{
    return pArg2->n04 == *pArg1;
}

// 0x00000001409C65C0
void sub_00000001409C65C0(Object_1409C65C0** pArg1, ...)
{
    sub_00000001409BA200(g_0000000149996FB0, (void*)"Invalid parent level group.", &(*pArg1)->n00, &(*pArg1)->n04);
}

// 0x00000001409C6980
static bool sub_00000001409C6980(Object_1409C6980_1* pArg1, Object_1409C6980* pArg2)
{
    return pArg2->n2C == pArg1->n00 && (pArg1->c04 == 98 || pArg2->c5C == 98 || pArg2->c5C == pArg1->c04);
}

// 0x00000001409C7090
void* sub_00000001409C7090(void* pArg1, Object_1409C7090* pArg2, Object_1409C7090* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x00000001409C70D0
static bool sub_00000001409C70D0(void* pArg1, short nArg2)
{
    return nArg2 < 0;
}

// 0x00000001409C71A0
void* sub_00000001409C71A0(void* pArg1, Object_1409C71A0* pArg2, Object_1409C71A0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x00000001409C7300
bool sub_00000001409C7300(Object_1409C7300* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_000000014033DC20(&pArg1->n08);
    void* pLocal2 = pArg1->p00;
    sub_0000000143EAE7B0((void**)pLocal2, pLocal1);
    if (false)
    {
        sub_00000001409BDA20(&pArg1->nC0);
    }
    return true;
}

// 0x00000001409C74E0
void* sub_00000001409C74E0(void* pArg1, Object_1409C74E0* pArg2, Object_1409C74E0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x00000001409C79A0
bool sub_00000001409C79A0(Object_1409C79A0_1* pArg1, void* pArg2)
{
    Object_1409C79A0 tLocal1;
    void* pLocal2 = sub_00000001409C2E80(&tLocal1, sub_00000001409C8380(&pArg1->n08));
    void* pLocal3 = *(void**)sub_0000000140352180(pArg2);
    bool bLocal4 = sub_00000001409C73C0(pLocal2, pLocal3);
    sub_00000001409C4090(&tLocal1);
    return bLocal4;
}

// 0x00000001409C7F60
void sub_00000001409C7F60(Object_1409C7F60* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(200, pArg2);
    void* pLocal2 = sub_00000001409C83C0(&pArg1->n08);
    sub_00000001409B86E0(pLocal1, pLocal2);
}

// 0x00000001409C8200
int DataTablesGetNumLevelGroups(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)(((void*)((D2DataTablesStrc*)DataTablesGetInstance(nArg1))->tbl1480.size())));
}

// 0x00000001409C8CC0
void sub_00000001409C8CC0(Array_1409C8CC0* pThis, Array_1409C8CC0* pOther)
{
    if (sub_00000001409B9D70(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C3690(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C3690(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE0C0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CAF10(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001409C8EA0
void sub_00000001409C8EA0(Array_1409C8EA0* pThis, Array_1409C8EA0* pOther)
{
    if (sub_00000001409B9D80(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C36C0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C36C0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE1F0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CAF60(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001409C9080
void sub_00000001409C9080(Array_1409C9080* pThis, Array_1409C9080* pOther)
{
    if (sub_00000001409B9D90(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C36F0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C36F0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE320(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CAFB0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001409C9260
void sub_00000001409C9260(Array_1409C9260* pThis, Array_1409C9260* pOther)
{
    if (sub_00000001409B9DA0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C3720(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C3720(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE450(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CB000(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001409C9440
void sub_00000001409C9440(Array_1409C9440* pThis, Array_1409C9440* pOther)
{
    if (sub_00000001409B9DB0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C3750(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C3750(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE580(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CB050(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001409C9800
void sub_00000001409C9800(Array_1409C9800* pThis, Array_1409C9800* pOther)
{
    if (sub_00000001409B9DD0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C37B0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C37B0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE7E0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CB140(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001409C99E0
void sub_00000001409C99E0(Array_1409C99E0* pThis, Array_1409C99E0* pOther)
{
    if (sub_00000001409B9DE0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001409C37E0(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001409C37E0(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001409BE910(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001409CB1E0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001409CB440
void sub_00000001409CB440(Object_1409CB440* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF590((Object_1409BF590_1*)(pArg1->p00), (Object_1409CB440_1*)pArg1->p00 + (pArg1->n08), (Object_1409BF590*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093ED70(pArg1->p00, (Object_1409CB440_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094F230(pArg1);
}

// 0x00000001409CB4E0
void sub_00000001409CB4E0(Object_1409CB4E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF610((Object_1409BF610_1*)(pArg1->p00), &pArg1->p00[(long long)pArg1->p08], (Object_1409BF610*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093ED90(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_000000014094F290(pArg1);
}

// 0x00000001409CB610
void sub_00000001409CB610(Object_1409CB610* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF710((Object_1409BF710_1*)(pArg1->p00), (Object_1409CB610_1*)pArg1->p00 + (pArg1->n08), (Object_1409BF710*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093EDD0(pArg1->p00, (Object_1409CB610_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094F350(pArg1);
}

// 0x00000001409CB6B0
void sub_00000001409CB6B0(Object_1409CB6B0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF790((Object_1409BF790_1*)(pArg1->p00), (Object_1409CB6B0_1*)pArg1->p00 + (pArg1->n08), (Object_1409BF790*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093EE70(pArg1->p00, (Object_1409CB6B0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094F530(pArg1);
}

// 0x00000001409CB7E0
void sub_00000001409CB7E0(Object_1409CB7E0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF890((Object_1409BF890_1*)(pArg1->p00), (Object_1409CB7E0_1*)pArg1->p00 + (pArg1->n08), (Object_1409BF890*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F190(pArg1->p00, (Object_1409CB7E0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FDD0(pArg1);
}

// 0x00000001409CB880
void sub_00000001409CB880(Object_1409CB880* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF910((Object_1409BF910_1*)(pArg1->p00), (Object_1409CB880_1*)pArg1->p00 + (pArg1->n08), (Object_1409BF910*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F1B0(pArg1->p00, (Object_1409CB880_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014094FE30(pArg1);
}

// 0x00000001409CB920
void sub_00000001409CB920(Object_1409CB920* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF990((Object_1409BF990_1*)(pArg1->p00), (Object_1409CB920_1*)pArg1->p00 + (pArg1->n08), (Object_1409BF990*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001409BEAD0(pArg1->p00, (Object_1409CB920_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001409C9C80(pArg1);
}

// 0x00000001409CBC00
void sub_00000001409CBC00(void* pArg1, void* pArg2)
{
    Object_1409CBC00_1* pLocal1 = (Object_1409CBC00_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x9C), 16);
}

// 0x00000001409CBC60
void sub_00000001409CBC60(void* pArg1, void* pArg2)
{
    Object_1409CBC60_1* pLocal1 = (Object_1409CBC60_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x781), 16);
}

// 0x00000001409CBD20
void sub_00000001409CBD20(void* pArg1, void* pArg2)
{
    Object_1409CBD20_1* pLocal1 = (Object_1409CBD20_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x1AC), 16);
}

// 0x00000001409CBD80
void sub_00000001409CBD80(void* pArg1, void* pArg2)
{
    Object_1409CBD80_1* pLocal1 = (Object_1409CBD80_1*)((IAllocator_415AEB00*)FOG_GetAllocator());
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 396), 16);
}

// 0x00000001409CBEA0
void sub_00000001409CBEA0(void* pArg1, void* pArg2)
{
    Object_1409CBEA0_1* pLocal1 = (Object_1409CBEA0_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x2F0), 16);
}

// 0x00000001409CBF00
void sub_00000001409CBF00(void* pArg1, void* pArg2)
{
    Object_1409CBF00_1* pLocal1 = (Object_1409CBF00_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x158), 16);
}

// 0x00000001409CCA30
void* sub_00000001409CCA30(Object_1409CCA30_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001409CCA60
void* sub_00000001409CCA60(Object_1409CCA60_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001409CCAB0
void* sub_00000001409CCAB0(Object_1409CCAB0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001409CCB00
void* sub_00000001409CCB00(Object_1409CCB00_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001409CCB30
void* sub_00000001409CCB30(Object_1409CCB30_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001409CCE50
void* sub_00000001409CCE50(Object_1409CCE50_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CCE50* pLocal3 = (Object_1409CCE50*)sub_00000001409C0E30(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093ED70(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001409CCF50
void* sub_00000001409CCF50(Object_1409CCF50_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CCF50* pLocal3 = (Object_1409CCF50*)sub_00000001409C0EB0((Object_1409C0EB0*)pLocal2, (Object_1409C0EB0*)(&pArg1->p00[pArg1->n08]), (Object_1409C0EB0_1*)pLocal1);
    unsigned char nLocal4;
    sub_000000014093ED90(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001409CD140
void* sub_00000001409CD140(Object_1409CD140_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CD140* pLocal3 = (Object_1409CD140*)sub_00000001409C0FB0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014093EDD0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001409CD240
void* sub_00000001409CD240(Object_1409CD240_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CD240* pLocal3 = (Object_1409CD240*)sub_00000001409C1030((Object_1409C1030*)pLocal2, (Object_1409C1030*)(&pArg1->p00[pArg1->n08]), (Object_1409C1030_1*)pLocal1);
    unsigned char nLocal4;
    sub_000000014093EE70(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001409CD340
void* sub_00000001409CD340(Object_1409CD340_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CD340* pLocal3 = (Object_1409CD340*)sub_00000001409C10B0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    ((void(*)(void*, void*, unsigned char))sub_000000014093EE90)(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001409CD430
void* sub_00000001409CD430(Object_1409CD430_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CD430* pLocal3 = (Object_1409CD430*)sub_00000001409C1130((Object_1409C1130*)pLocal2, (Object_1409C1130*)(&pArg1->p00[pArg1->n08]), (Object_1409C1130_1*)pLocal1);
    unsigned char nLocal4;
    sub_000000014093F190(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001409CD520
void* sub_00000001409CD520(Object_1409CD520_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_1409CD520* pLocal3 = (Object_1409CD520*)sub_00000001409C11B0((Object_1409C11B0*)pLocal2, (Object_1409C11B0*)(&pArg1->p00[pArg1->n08]), (Object_1409C11B0_1*)pLocal1);
    unsigned char nLocal4;
    sub_00000001409BEAD0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x00000001409CD860
void* sub_00000001409CD860(void* pArg1)
{
    return (void*)0xD20D20D20D20D2;
}

// 0x00000001409CD880
void* sub_00000001409CD880(void* pArg1)
{
    return (void*)0x110ECAD3E3BF80;
}

// 0x00000001409CD8C0
void* sub_00000001409CD8C0(void* pArg1)
{
    return (void*)0x4C8F8D28AC42FD;
}

// 0x00000001409CD8E0
void* sub_00000001409CD8E0(void* pArg1)
{
    return (void*)0x52BF5A814AFD6A;
}

// 0x00000001409CD920
void* sub_00000001409CD920(void* pArg1)
{
    return (void*)0x7FFFFFFFFFFFFF;
}

// 0x00000001409CD940
void* sub_00000001409CD940(void* pArg1)
{
    return (void*)0x2B9310572620AE;
}

// 0x00000001409CD960
void* sub_00000001409CD960(void* pArg1)
{
    return (void*)0x5F417D05F417D0;
}

// 0x00000001409CDB30
void sub_00000001409CDB30(Object_1409CDB30* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1409BED30*)sub_00000001409BFB50(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001409CEA50(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1409BED30* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1409BED30* pLocal5 = (Object_1409BED30*)sub_00000001409C0B30(&pArg1->p00[nLocal1]);
        sub_00000001409BED30(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1409BED30* pLocal8 = (Object_1409BED30*)sub_00000001409C0B30(pArg2);
        sub_00000001409BED30(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001409CDCA0
void sub_00000001409CDCA0(Object_1409CDCA0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1409BED60*)sub_00000001409BFB60(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001409CEB10(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1409BED60* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1409BED60* pLocal5 = (Object_1409BED60*)sub_00000001409C0B40(&pArg1->p00[nLocal1]);
        sub_00000001409BED60(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1409BED60* pLocal8 = (Object_1409BED60*)sub_00000001409C0B40(pArg2);
        sub_00000001409BED60(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001409CDE10
void sub_00000001409CDE10(Object_1409CDE10* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1409BED90*)sub_00000001409BFB70(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001409CEBD0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1409BED90* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1409BED90* pLocal5 = (Object_1409BED90*)sub_00000001409C0B50(&pArg1->p00[nLocal1]);
        sub_00000001409BED90(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1409BED90* pLocal8 = (Object_1409BED90*)sub_00000001409C0B50(pArg2);
        sub_00000001409BED90(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001409CDF80
void sub_00000001409CDF80(Object_1409CDF80* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1409BEDC0*)sub_00000001409BFB80(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001409CEC90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1409BEDC0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1409BEDC0* pLocal5 = (Object_1409BEDC0*)sub_00000001409C0B60(&pArg1->p00[nLocal1]);
        sub_00000001409BEDC0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1409BEDC0* pLocal8 = (Object_1409BEDC0*)sub_00000001409C0B60(pArg2);
        sub_00000001409BEDC0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001409CE0F0
void sub_00000001409CE0F0(Object_1409CE0F0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1409BEDF0*)sub_00000001409BFB90(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001409CED50(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1409BEDF0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1409BEDF0* pLocal5 = (Object_1409BEDF0*)sub_00000001409C0B70(&pArg1->p00[nLocal1]);
        sub_00000001409BEDF0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1409BEDF0* pLocal8 = (Object_1409BEDF0*)sub_00000001409C0B70(pArg2);
        sub_00000001409BEDF0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001409CE3D0
void sub_00000001409CE3D0(Object_1409CE3D0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1409BEE50*)sub_00000001409BFBB0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001409CEF90(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1409BEE50* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1409BEE50* pLocal5 = (Object_1409BEE50*)sub_00000001409C0B90(&pArg1->p00[nLocal1]);
        sub_00000001409BEE50(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1409BEE50* pLocal8 = (Object_1409BEE50*)sub_00000001409C0B90(pArg2);
        sub_00000001409BEE50(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x00000001409C4D70, 0x00000001409C4DE0, 0x00000001409C4E50, 0x00000001409C4EC0, 0x00000001409C4FA0, 0x00000001409C75E0, 0x00000001409CC340, 0x00000001409CC3A0, 0x00000001409CC460, 0x00000001409CC4C0, 0x00000001409CC520, 0x00000001409CC580, 0x00000001409CC5E0, 0x00000001409CF600, 0x00000001409CF730, 0x00000001409CF860, 0x00000001409CF980, 0x00000001409CFAB0, 0x00000001409CFBE0, 0x00000001409CFD00, 0x00000001409CFE30
