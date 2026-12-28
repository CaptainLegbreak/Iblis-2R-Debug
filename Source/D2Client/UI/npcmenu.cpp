// Source/D2Client/UI/npcmenu.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 187 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <stdbool.h>
#include <cstring>
#include <new>
#include <stdarg.h>
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2Common/CmnAccess.h"
#include "D2Assert.h"
#include "intrin.h"
#include "stdarg.h"
#include "D2Client/UIPrivate.h"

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

struct Array_1404CC0E0;
struct BinField;
struct Buffer;
struct Class_1404C8A50;
struct Class_140A6A550;
struct D2DetailedAssertSite;
struct D2DynamicPathStrc;
struct D2FoundPlaceStrc;
struct D2HirelingDataStrc;
struct D2HirelingTxt;
struct D2InventoryStrc;
struct D2NpcMenuRowStrc;
struct D2NpcMenuTable;
struct D2NpcMenuTable_NPCMENU_SetIdentifyEntry;
struct Element_1404C8AC0;
struct Element_1404C8B30;
struct Element_1404C8BA0;
struct Element_1404CC0E0;
struct Frame_1404BD0F0_1;
struct Group_1404BB3F0_1;
struct Made_1403837F0;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160_inBBF00;
struct Object_140384160_inBC690;
struct Object_14038FF10;
struct Object_14048DE90;
struct Object_14048E050;
struct Object_1404B8890;
struct Object_1404B8890_1;
struct Object_1404B8F70;
struct Object_1404B8F70_1;
struct Object_1404B9020;
struct Object_1404B9380;
struct Object_1404B9600;
struct Object_1404B9730;
struct Object_1404B9730_1;
struct Object_1404B9730_2;
struct Object_1404B9860;
struct Object_1404B9860_1;
struct Object_1404B9860_2;
struct Object_1404B9900;
struct Object_1404B9AD0;
struct Object_1404B9B10;
struct Object_1404BA3C0;
struct Object_1404BA3C0_1;
struct Object_1404BA3C0_3;
struct Object_1404BA3C0_5;
struct Object_1404BA3C0_6;
struct Object_1404BA3C0_7;
struct Object_1404BA3C0_8;
struct Object_1404BA3C0_9;
struct Object_1404BA650;
struct Object_1404BA650_1;
struct Object_1404BA8E0;
struct Object_1404BA980;
struct Object_1404BAA00;
struct Object_1404BAA00_1;
struct Object_1404BAA00_2;
struct Object_1404BAA00_3;
struct Object_1404BAF20;
struct Object_1404BAFA0;
struct Object_1404BB020;
struct Object_1404BB0A0;
struct Object_1404BB110;
struct Object_1404BB190;
struct Object_1404BB210;
struct Object_1404BB290;
struct Object_1404BBD90;
struct Object_1404BBD90_1;
struct Object_1404BBD90_2;
struct Object_1404BBD90_3;
struct Object_1404BBF00;
struct Object_1404BC690;
struct Object_1404BC690_1;
struct Object_1404BC8F0;
struct Object_1404BCDD0;
struct Object_1404BCDD0_1;
struct Object_1404BD0F0;
struct Object_1404BD0F0_1;
struct Object_1404BD0F0_2;
struct Object_1404BD0F0_3;
struct Object_1404BD0F0_4;
struct Object_1404BD780;
struct Object_1404BD780_1;
struct Object_1404BDAF0;
struct Object_1404BDD30;
struct Object_1404BDF30;
struct Object_1404BDF30_1;
struct Object_1404BDF30_2;
struct Object_1404BDF30_3;
struct Object_1404BE690;
struct Object_1404BEA40;
struct Object_1404BEB20;
struct Object_1404BEB20_inBEA40;
struct Object_1404BEB20_inBEB50;
struct Object_1404BEB50;
struct Object_1404BEC60;
struct Object_1404BEEC0;
struct Object_1404BEEC0_1;
struct Object_1404BEEC0_2;
struct Object_1404BF010;
struct Object_1404BF010_1;
struct Object_1404BF4C0;
struct Object_1404BF680;
struct Object_1404BF720;
struct Object_1404BF720_1;
struct Object_1404BF720_3;
struct Object_1404BF720_4;
struct Object_1404BF720_5;
struct Object_1404BF720_6;
struct Object_1404BFE80;
struct Object_1404BFFC0;
struct Object_1404BFFC0_2;
struct Object_1404BFFC0_3;
struct Object_1404BFFC0_4;
struct Object_1404C0320;
struct Object_1404C0320_1;
struct Object_1404C0320_2;
struct Object_1404C0320_3;
struct Object_1404C0320_4;
struct Object_1404C0840;
struct Object_1404C0840_2;
struct Object_1404C0910;
struct Object_1404C0990;
struct Object_1404C0A10;
struct Object_1404C0A90;
struct Object_1404C0B10;
struct Object_1404C0E50;
struct Object_1404C1060;
struct Object_1404C1060_10;
struct Object_1404C1060_11;
struct Object_1404C1060_12;
struct Object_1404C1060_13;
struct Object_1404C1060_14;
struct Object_1404C1060_15;
struct Object_1404C1060_16;
struct Object_1404C1060_17;
struct Object_1404C1060_18;
struct Object_1404C1060_19;
struct Object_1404C1060_1;
struct Object_1404C1060_20;
struct Object_1404C1060_21;
struct Object_1404C1060_22;
struct Object_1404C1060_23;
struct Object_1404C1060_24;
struct Object_1404C1060_25;
struct Object_1404C1060_26;
struct Object_1404C1060_27;
struct Object_1404C1060_2;
struct Object_1404C1060_3;
struct Object_1404C1060_4;
struct Object_1404C1060_6;
struct Object_1404C1060_7;
struct Object_1404C1060_8;
struct Object_1404C1060_9;
struct Object_1404C1060_Pos;
struct Object_1404C5370;
struct Object_1404C53D0;
struct Object_1404C57A0;
struct Object_1404C57A0_1;
struct Object_1404C57A0_2;
struct Object_1404C57A0_3;
struct Object_1404C59E0;
struct Object_1404C59E0_1;
struct Object_1404C59E0_2;
struct Object_1404C5BE0;
struct Object_1404C5C10;
struct Object_1404C5C40;
struct Object_1404C6100;
struct Object_1404C6580;
struct Object_1404C68A0;
struct Object_1404C6900;
struct Object_1404C69A0;
struct Object_1404C69D0;
struct Object_1404C6A00;
struct Object_1404C6A30;
struct Object_1404C6A90;
struct Object_1404C6A90_1;
struct Object_1404C6B10;
struct Object_1404C6EB0;
struct Object_1404C6EB0_1;
struct Object_1404C6EB0_2;
struct Object_1404C6F30;
struct Object_1404C6F30_1;
struct Object_1404C6F30_2;
struct Object_1404C6FB0;
struct Object_1404C6FB0_1;
struct Object_1404C7790;
struct Object_1404C7790_1;
struct Object_1404C7790_2;
struct Object_1404C78E0;
struct Object_1404C78E0_1;
struct Object_1404C8340;
struct Object_1404C8360;
struct Object_1404C8360_1;
struct Object_1404C8CE0;
struct Object_1404C9360;
struct Object_1404C9870;
struct Object_1404CA190;
struct Object_1404CA2D0;
struct Object_1404CA400;
struct Object_1404CA6D0;
struct Object_1404CA6D0_1;
struct Object_1404CA720;
struct Object_1404CA720_1;
struct Object_1404CA7C0;
struct Object_1404CA7F0;
struct Object_1404CA820;
struct Object_1404CA940;
struct Object_1404CAA70;
struct Object_1404CAB90;
struct Object_1404CB1D0;
struct Object_1404CB1D0_1;
struct Object_1404CC050;
struct Object_1404CC050_1;
struct Object_1404CCF00;
struct Object_1404CD060;
struct Object_1404CD1D0;
struct Object_1404CD330;
struct Object_1404CDEA0;
struct Object_1404CDEE0;
struct Object_1404CE0A0;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_140A6A010;
struct Object_140A6A060;
struct Object_140A71510;
struct Object_140A74310;
struct Object_140B00F40;
struct Object_14158E890_2;
struct PropertyStore;
struct Registry_1409A3300;
struct Setting_0000000140093760;
struct VCall_18;
struct Vector_1404C8AC0;
struct Vector_1404C8B30;
struct Vector_1404C8BA0;
struct VerifySite;
struct sub_0000000140355A80_Arg;
struct sub_0000000140355A80_Arg_inC0C70;
struct sub_000000014035B680_Value;
struct sub_0000000140A6A0C0_Record;

enum class Byte : unsigned char {};
using Size = unsigned long long;

typedef bool (*Fn_1404BDD30)();
typedef void (*Fn_1404CA6D0)(void*);
typedef void (*Fn_1404CA720)(void*);
struct Array_1404CC0E0
{
    Element_1404CC0E0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Class_1404C8A50
{
    void* operator[](void*);   // 0x00000001404C8A50
    void* _unk0x00[1];
};
struct Class_140A6A550
{
    bool operator!=(void*);   // 0x0000000140A6A550
    void* _unk0x00[1];
};
struct D2DetailedAssertSite
{
    const char* szFile;                     // 0x00
    int nLine;                              // 0x08
    void* p10;                              // 0x10
    const char* szTitle;                    // 0x18
    const char* szDetails;                  // 0x20
};
struct D2FoundPlaceStrc
{
    ~D2FoundPlaceStrc();   // 0x00000001404C8680
    void* _unk0x00[1];
};
struct D2HirelingTxt
{
    char _unk0x00[0xC];
    int dwAct;                              // 0x0C
};
struct D2NpcMenuRowStrc
{
    short nNpcId;                           // 0x00
    char _unk0x02[0x46];
};
struct D2NpcMenuTable
{
    D2NpcMenuRowStrc* pRows;
    Size nCount;

    const D2NpcMenuRowStrc& operator[](Size n) const;   // 0x00000001404C8A50
    Size size() const { return nCount; }
};
struct D2NpcMenuTable_NPCMENU_SetIdentifyEntry
{
    D2NpcMenuRowStrc* pRows;            // 0x00
    unsigned long long nCount;          // 0x08
    const D2NpcMenuRowStrc& operator[](unsigned long long n) const;   // 0x00000001404C8A50
};
struct Element_1404CC0E0
{
    char aData[0x18];
};
struct Frame_1404BD0F0_1
{
    int nLocal3;
    int nLocal4;
};
struct Group_1404BB3F0_1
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
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140384160_inBBF00
{
    Object_140384160_inBBF00(void*);   // 0x0000000140384160
    Object_140384160_inBBF00(const Object_140384160_inBBF00&);
    void* _unk0x00[2];
};
struct Object_140384160_inBC690
{
    Object_140384160_inBC690(void*);   // 0x0000000140384160
    Object_140384160_inBC690(const Object_140384160_inBC690&);
    short _unk0x00[5];
};
struct Object_1404B8890
{
    int n00;                            // 0x00
};
struct Object_1404B8890_1
{
    long long _unk0x00[128];
};
struct Object_1404B8F70
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1404B8F70_1
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};
struct Object_1404B9020
{
    char _unk0x00[0xB];
    unsigned char n0B;                      // 0x0B
};
struct Object_1404B9380
{
    char _unk0x00[0x10];
};
struct Object_1404B9600
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_1404B9730
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1404B9730_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1404B9730_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_1404B9860
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1404B9860_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
#pragma pack(push, 1)
struct Object_1404B9860_2
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
    int n03;                            // 0x03
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404B9900
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
};
#pragma pack(pop)
struct Object_1404B9AD0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
#pragma pack(push, 1)
struct Object_1404B9B10
{
    char _unk0x00[0x1];
    unsigned short n01;                 // 0x01
};
#pragma pack(pop)
struct alignas(8) Object_1404BA3C0
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1404BA3C0_1
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404BA3C0_3
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404BA3C0_5
{
    void* _unk0x00[18];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[17];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[16];
    unsigned char n1A8;                 // 0x1A8
    unsigned char _unk0x1A9;
    unsigned short _unk0x1AA;
    int _unk0x1AC;
    void* _unk0x1B0[16];
    unsigned char n230;                 // 0x230
    unsigned char _unk0x231;
    unsigned short _unk0x232;
    int _unk0x234;
    void* _unk0x238[17];
    unsigned char n2C0;                 // 0x2C0
    unsigned char _unk0x2C1;
    unsigned short _unk0x2C2;
    int _unk0x2C4;
    void* _unk0x2C8[16];
};
struct Object_1404BA3C0_6
{
    void* _unk0x00[36];
};
struct alignas(8) Object_1404BA3C0_7
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404BA3C0_8
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1404BA3C0_9
{
    long long _unk0x00[36];
};
struct Object_1404BA650
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};
struct Object_1404BA650_1
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};
struct Object_1404BA8E0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
};
struct Object_1404BA980
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BAA00
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BAA00_1
{
    int n00;                            // 0x00
};
struct Object_1404BAA00_2
{
    int n00;                            // 0x00
};
struct Object_1404BAA00_3
{
    int n00;                            // 0x00
};
struct Object_1404BAF20
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BAFA0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BB020
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BB0A0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BB110
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BB190
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BB210
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BB290
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BBD90
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1404BBD90_1
{
    char _unk0x00[0xD];
    unsigned char n0D;                      // 0x0D
};
struct Object_1404BBD90_2
{
    char _unk0x00[0x10];
};
struct Object_1404BBD90_3
{
    char _unk0x00[0x18];
};
struct Object_1404BBF00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404BC690
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404BC690_1
{
    long long _unk0x00[5];
};
struct Object_1404BC8F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404BCDD0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1404BCDD0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404BD0F0
{
    char _unk0x00[0x7];
    unsigned char n07;                  // 0x07
};
struct Object_1404BD0F0_1
{
    long long _unk0x00[64];
};
struct Object_1404BD0F0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BD0F0_3
{
    void* _unk0x00[64];
};
struct Object_1404BD0F0_4
{
    void* _unk0x00[3];
};
struct Object_1404BD780
{
    char _unk0x00[0x8];
    Object_1404BD780_1* p08;                // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1404BD780_1
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1404BDAF0
{
    char _unk0x00[0x2];
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
};
struct Object_1404BDD30
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    Fn_1404BDD30 p10;                       // 0x10
};
struct Object_1404BDF30
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};
struct Object_1404BDF30_1
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};
struct Object_1404BDF30_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_1404BDF30_3
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_1404BE690
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1404BEA40
{
    short n00;                              // 0x00
    char _unk0x02[0xE];
};
struct Object_1404BEB20
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_1404BEB20_inBEA40
{
    char _unk0x00[0x8];
    Object_1404BEA40* p08;                  // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
};
struct Object_1404BEB20_inBEB50
{
    char _unk0x00[0x8];
    Object_1404BEB50* p08;                  // 0x08
};
struct Object_1404BEB50
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_1404BEC60
{
    char _unk0x00[0x1B];
    unsigned char n1B;                      // 0x1B
};
struct Object_1404BEEC0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
};
struct Object_1404BEEC0_1
{
    long long _unk0x00[2];
};
struct Object_1404BEEC0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1404BF010
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1404BF010_1
{
    char _unk0x00[0x1B];
    unsigned char n1B;                  // 0x1B
};
struct Object_1404BF4C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1404BF680
{
    short n00;                          // 0x00
};
struct Object_1404BF720
{
    long long _unk0x00[2];
};
struct Object_1404BF720_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
};
struct Object_1404BF720_4
{
    Object_1404BF720_4();
    char _unk0x00[0x88];
};
struct Object_1404BF720_5
{
    long long _unk0x00[36];
};
struct Object_1404BF720_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
#pragma pack(push, 1)
struct Object_1404BFE80
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    int n03;                                // 0x03
    char _unk0x07[0x29];
};
#pragma pack(pop)
struct Object_1404BFFC0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1404BFFC0_2
{
    short n00;                          // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404BFFC0_3
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1404BFFC0_4
{
    short n00;                          // 0x00
    int n04;                            // 0x04
    short n08 = 0, n0A = 0, n0C = 0, n0E = 0, n10 = 0;
    void* p18 = 0;                      // 0x18
    void* p20 = 0;                      // 0x20
    void* p28 = 0;                      // 0x28
    void* p30 = 0;                      // 0x30
    void* p38 = 0;                      // 0x38
    char a40[8] = {};                    // 0x40
};
struct Object_1404C0320
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1404C0320_1
{
    void* _unk0x00[4];
};
struct Object_1404C0320_2
{
    short n00;                          // 0x00
    char _unk0x02[0x1];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    char _unk0x05[0x103];
    unsigned char n108;                 // 0x108
    unsigned char n109;                 // 0x109
    unsigned char n10A;                 // 0x10A
    unsigned char n10B;                 // 0x10B
    unsigned char n10C;                 // 0x10C
};
struct Object_1404C0320_3
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x5];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned char n1C;                  // 0x1C
};
struct Object_1404C0320_4
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    int _unk0x04;
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    unsigned char n1B;                  // 0x1B
    unsigned char n1C;                  // 0x1C
    unsigned char _unk0x1D;
    unsigned short _unk0x1E;
};
struct Object_1404C0840
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1404C0840_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1404C0910
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404C0990
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404C0A10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404C0A90
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];              // 0x08
    long long a18[1];                   // 0x18
};
struct Object_1404C0B10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];
    long long a18[1];
};
struct Object_1404C0E50
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_1404C1060
{
    Object_1404C1060() = default;
    Object_1404C1060(int, int, int);
    long long _unk0x00[17];
};
struct Object_1404C1060_1
{
    Object_1404C1060_1(Object_1404C1060, Object_1404C1060);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_1404C1060_10
{
    void* _unk0x00[2];
};
struct Object_1404C1060_11
{
    void* _unk0x00[2];
};
struct Object_1404C1060_12
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_1404C1060_13
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1404C1060_14
{
    void* _unk0x00[2];
};
struct Object_1404C1060_15
{
    void* _unk0x00[2];
};
struct Object_1404C1060_16
{
    int n00;                            // 0x00
};
#pragma pack(push, 1)
struct Object_1404C1060_17
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    int n09;                            // 0x09
    unsigned short n0D;                 // 0x0D
    unsigned short n0F;                 // 0x0F
    unsigned short n11;                 // 0x11
    unsigned short n13;                 // 0x13
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    unsigned char n17;                  // 0x17
    unsigned char n18;                  // 0x18
    int n19;                            // 0x19
    int n1D;                            // 0x1D
    int n21;                            // 0x21
    unsigned short n25;                 // 0x25
    unsigned short n27;                 // 0x27
    unsigned short n29;                 // 0x29
    unsigned short n2B;                 // 0x2B
    unsigned char n2D;                  // 0x2D
    unsigned char n2E;                  // 0x2E
    bool n2F;                           // 0x2F
};
#pragma pack(pop)
struct Object_1404C1060_18
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_1404C1060_19
{
    void* _unk0x00[2];
};
struct Object_1404C1060_2
{
    long long _unk0x00[128];
};
struct Object_1404C1060_20
{
    void* _unk0x00[2];
};
struct Object_1404C1060_21
{
    void* _unk0x00[2];
};
struct Object_1404C1060_22
{
    void* _unk0x00[2];
};
struct Object_1404C1060_23
{
    void* _unk0x00[2];
};
struct Object_1404C1060_24
{
    void* _unk0x00[2];
};
struct Object_1404C1060_25
{
    int n00;                            // 0x00
};
struct Object_1404C1060_26
{
    long long _unk0x00[3];
};
struct Object_1404C1060_27
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_1404C1060_3
{
    long long _unk0x00[128];
};
struct Object_1404C1060_4
{
    Object_1404C1060_4(Object_1404C1060, Object_1404C1060);   // 0x0000000140355A80
    // iblis: differs a constructor
    long long _unk0x00[36];
};
struct Object_1404C1060_6
{
    Object_1404C1060_6() = default; Object_1404C1060_6(int);
    int _unk0x00;
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short _unk0x0E;
    unsigned short n10;                 // 0x10
    unsigned short _unk0x12;
};
struct Object_1404C1060_7
{
    long long _unk0x00[3];
};
struct Object_1404C1060_8
{
    void* _unk0x00[2];
};
struct Object_1404C1060_9
{
    void* _unk0x00[2];
};
struct Object_1404C1060_Pos
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1404C5370
{
    unsigned char n00;                  // 0x00
};
struct Object_1404C53D0
{
    char _unk0x00[0x18];
};
struct Object_1404C57A0
{
    void* _unk0x00[3];
};
struct Object_1404C57A0_1
{
    void* _unk0x00[6];
};
struct Object_1404C57A0_2
{
    void* _unk0x00[3];
};
struct Object_1404C57A0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1404C59E0
{
    void* _unk0x00[3];
};
struct Object_1404C59E0_1
{
    void* _unk0x00[3];
};
struct Object_1404C59E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1404C5BE0
{
    char _unk0x00[0x1350];
    unsigned char n1350;                    // 0x1350
};
struct Object_1404C5C10
{
    char _unk0x00[0x1710];
    unsigned char n1710;                    // 0x1710
};
struct Object_1404C5C40
{
    char _unk0x00[0x15D0];
    unsigned char n15D0;                    // 0x15D0
};
struct Object_1404C6100
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_1404C6580
{
    char _unk0x00[0x10];
};
struct Object_1404C68A0
{
    char _unk0x00[0x18];
};
struct Object_1404C6900
{
    char _unk0x00[0x48];
};
struct Object_1404C69A0
{
    char _unk0x00[0x10];
};
struct Object_1404C69D0
{
    char _unk0x00[0x48];
};
struct Object_1404C6A00
{
    char _unk0x00[0x20];
};
struct Object_1404C6A30
{
    char _unk0x00[0x18];
};
struct Object_1404C6A90
{
    char _unk0x00[0x48];
};
struct Object_1404C6A90_1
{
    char _unk0x00[0x48];
};
struct Object_1404C6B10
{
    void* _unk0x00[4];
};
struct Object_1404C6EB0
{
    char _unk0x00[0x48];
    unsigned char n06;                  // 0x06
};
struct Object_1404C6EB0_1
{
    char _unk0x00[0x48];
    unsigned char n06;                  // 0x06
};
struct Object_1404C6EB0_2
{
    char _unk0x00[0x48];
};
struct Object_1404C6F30
{
    char _unk0x00[0x20];
    unsigned char n06;                  // 0x06
};
struct Object_1404C6F30_1
{
    char _unk0x00[0x20];
    unsigned char n06;                  // 0x06
};
struct Object_1404C6F30_2
{
    char _unk0x00[0x20];
};
struct Object_1404C6FB0
{
    char _unk0x00[0x18];
    unsigned char n70;                  // 0x18
};
struct Object_1404C6FB0_1
{
    char _unk0x00[0x18];
    unsigned char n70;                  // 0x18
};
struct Object_1404C7790
{
    void* _unk0x00[2];
};
struct Object_1404C7790_1
{
    char _unk0x00[0x10];
};
struct Object_1404C7790_2
{
    char _unk0x00[0x10];
};
struct Object_1404C78E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1404C78E0_1
{
    void* _unk0x00[2];
};
struct Object_1404C8340
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1404C8CE0
{
    char _unk0x00[0x10];
};
struct Object_1404C9360
{
    char _unk0x00[0x10];
};
struct Object_1404C9870
{
    void* p00;                          // 0x00
};
struct Object_1404CA190
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x25F];
    void* p268;                             // 0x268
    unsigned char n270;                     // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                     // 0x278
};
struct Object_1404CA2D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};
struct Object_1404CA400
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    void* p128;                             // 0x128
    unsigned char n130;                     // 0x130
    char _unk0x131[0x7];
    unsigned char n138;                     // 0x138
};
struct Object_1404CA6D0
{
    Object_1404CA6D0_1* p00;                // 0x00
    char _unk0x08[0x38];
    int n40;                                // 0x40
};
struct Object_1404CA6D0_1
{
    char _unk0x00[0x18];
    Fn_1404CA6D0 p18;                       // 0x18
};
struct Object_1404CA720
{
    Object_1404CA720_1* p00;                // 0x00
    char _unk0x08[0x30];
    int n38;                                // 0x38
};
struct Object_1404CA720_1
{
    char _unk0x00[0x18];
    Fn_1404CA720 p18;                       // 0x18
};
struct Object_1404CA7C0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_1404CA7F0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_1404CA820
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_1404CA940
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x25F];
    void* p268;                             // 0x268
    char _unk0x270[0x8];
    unsigned char n278;                     // 0x278
};
struct Object_1404CAA70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x5F];
    void* p68;                              // 0x68
    char _unk0x70[0x8];
    unsigned char n78;                      // 0x78
};
struct Object_1404CAB90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    void* p128;                             // 0x128
    char _unk0x130[0x8];
    unsigned char n138;                     // 0x138
};
struct Object_1404CB1D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1404CB1D0_1
{
    void* _unk0x00[9];
};
struct Object_1404CC050
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1404CC050_1
{
    void* _unk0x00[4];
};
struct Object_1404CCF00
{
    Object_1404C69A0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1404CD060
{
    Object_1404C69D0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1404CD1D0
{
    Object_1404C6A00* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1404CD330
{
    Object_1404C6A30* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1404CDEA0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1404CDEE0
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};
struct Object_1404CE0A0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct VCall_18 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Call(); };
struct Vector_1404C8AC0
{
    Element_1404C8AC0& operator[](unsigned long long);   // 0x00000001404C8AC0
    void* _unk0x00[1];
};
struct Vector_1404C8B30
{
    Element_1404C8B30& operator[](unsigned long long);   // 0x00000001404C8B30
    void* _unk0x00[1];
};
struct Vector_1404C8BA0
{
    Element_1404C8BA0& operator[](unsigned long long);   // 0x00000001404C8BA0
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
struct sub_0000000140355A80_Arg
{
    char _unk0x00[0x120];
    sub_0000000140355A80_Arg(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};
struct sub_0000000140355A80_Arg_inC0C70
{
    void* _unk0x00[36];
    sub_0000000140355A80_Arg_inC0C70(sub_000000014035B680_Value, sub_000000014035B680_Value);   // 0x0000000140355A80
    // iblis: differs a constructor here: braces, its arguments are evaluated from the left
};
struct sub_000000014035B680_Value
{
    sub_000000014035B680_Value();
    char _unk0x00[0x88];
};
struct sub_0000000140A6A0C0_Record
{
    sub_0000000140A6A0C0_Record(short);   // 0x0000000140A6A0C0
    void* _unk0x00[1];
};

extern int g_0000000149D5F8E8;   // 0x0000000149D5F8E8
extern int g_0000000149D5F8EC;   // 0x0000000149D5F8EC
extern void* g_0000000149D5F8F8;   // 0x0000000149D5F8F8
extern void* g_0000000149D5F908;   // 0x0000000149D5F908
extern int g_0000000149D5F978;   // 0x0000000149D5F978
extern int g_0000000149D5F97C;   // 0x0000000149D5F97C
extern int g_0000000149D5F980;   // 0x0000000149D5F980
extern int g_0000000149D5F99C;   // 0x0000000149D5F99C
extern char g_0000000149D5F9A0[];   // 0x0000000149D5F9A0
extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern void* g_0000000149D5F8D8;   // 0x0000000149D5F8D8
extern void* g_0000000149D5F8E0;   // 0x0000000149D5F8E0
extern int g_0000000149D5F968;   // 0x0000000149D5F968
extern unsigned char g_0000000149D5F990;   // 0x0000000149D5F990
extern int g_0000000149D5F9A4;   // 0x0000000149D5F9A4
extern void* g_0000000149D5F900;   // 0x0000000149D5F900
extern void* g_0000000149D5F910;   // 0x0000000149D5F910
extern void* g_0000000149D5F918;   // 0x0000000149D5F918
extern void* g_0000000149D5F920;   // 0x0000000149D5F920
extern void* g_0000000149D5F928;   // 0x0000000149D5F928
extern void* g_0000000149D5F930;   // 0x0000000149D5F930
extern int g_0000000149D5F804;   // 0x0000000149D5F804
extern int g_0000000149D5F8C8;   // 0x0000000149D5F8C8
extern int g_0000000149D5F938;   // 0x0000000149D5F938
extern int g_0000000149D5F994;   // 0x0000000149D5F994
extern int g_0000000149D5F998;   // 0x0000000149D5F998
extern unsigned char g_0000000149D5FA56;   // 0x0000000149D5FA56
extern unsigned short g_000000014995B600;   // 0x000000014995B600
extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
extern unsigned char g_0000000149D5F801;   // 0x0000000149D5F801
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
extern unsigned short g_0000000149D5F8C4;   // 0x0000000149D5F8C4
extern int g_0000000149D5F94C;   // 0x0000000149D5F94C
extern int g_0000000149D5F96C;   // 0x0000000149D5F96C
extern void* g_0000000149D5F970;   // 0x0000000149D5F970
extern int g_0000000149D5F8C0;   // 0x0000000149D5F8C0
extern Object_1404B9380 g_0000000149D5F81C[];   // 0x0000000149D5F81C
extern int g_0000000149D5F9D0;   // 0x0000000149D5F9D0
extern int g_0000000149D5F9D4;   // 0x0000000149D5F9D4
extern char g_0000000149D5F93C[];   // 0x0000000149D5F93C
extern unsigned char g_0000000149D5F766;   // 0x0000000149D5F766
extern unsigned short g_0000000149D5F8CC;   // 0x0000000149D5F8CC
extern unsigned short g_0000000149D5F808;   // 0x0000000149D5F808
extern unsigned short g_0000000149D5F80A;   // 0x0000000149D5F80A
extern int g_0000000149D5F760;   // 0x0000000149D5F760
extern unsigned char g_0000000149D5F93E;   // 0x0000000149D5F93E
extern int g_0000000149D5F943;   // 0x0000000149D5F943
extern char g_0000000149D5F768[];   // 0x0000000149D5F768
// iblis: differs this file reads it as another type
extern Object_1404BEB20* g_0000000149D5F810;   // 0x0000000149D5F810
extern char g_00000001404BF710[];   // 0x00000001404BF710
extern char g_0000000149D5F9A8[];   // 0x0000000149D5F9A8
extern int g_0000000149D5F8D0;   // 0x0000000149D5F8D0
extern int g_0000000149D5F8F0;   // 0x0000000149D5F8F0
extern char g_000000014995BF60[];   // 0x000000014995BF60
extern unsigned short g_0000000149D5F764;   // 0x0000000149D5F764
extern char g_0000000149D5F950[];   // 0x0000000149D5F950
extern short g_0000000149D5F964;   // 0x0000000149D5F964
extern Object_1404BDAF0 g_000000014995CB80[];   // 0x000000014995CB80
extern int g_000000014995CB8C;   // 0x000000014995CB8C
extern unsigned short g_0000000149D5F80C;   // 0x0000000149D5F80C
extern char g_000000014995B610[];   // 0x000000014995B610
extern int g_000000014995B6E8;   // 0x000000014995B6E8
extern int g_0000000149D5F818;   // 0x0000000149D5F818
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern char g_0000000149D5F7D0[];   // 0x0000000149D5F7D0
extern void* g_0000000149D5F988;   // 0x0000000149D5F988
extern char g_000000014995D3A0[];   // 0x000000014995D3A0
extern char g_000000014995D6A0[];   // 0x000000014995D6A0
extern char g_000000014995D520[];   // 0x000000014995D520

namespace By_BF720
{
Object_1404BF720_4 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_C1060
{
Object_1404C1060 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_C1060
{
Object_1404C1060_25 sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs it returns the record by value
}
struct __declspec(align(16)) Object_1404BF720_3
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x18];
};
namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {
struct ItemBought
{
    void* mutable_item_details();   // 0x00000001404CCD50
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}

int sub_000000014040D060(char (&szTo)[10], const char* szFormat, ...);   // 0x000000014040D060
// iblis: differs the caller's types
int sub_00000001404C72F0(char (&szTo)[1024], const char* szFormat, ...);   // 0x00000001404C72F0
// iblis: differs the caller's types
int sub_0000000140A4A900(void*, UNIT*, int, int, void*, void (*)(void*, void*, void*));   // 0x0000000140A4A900

static bool sub_00000001404BA980();
static bool sub_00000001404BAA00(int nArg1, int nArg2);
bool sub_00000001404BAF20();
bool sub_00000001404BAFA0();
bool sub_00000001404BB020();
bool sub_00000001404BB0A0();
bool sub_00000001404BB110();
bool sub_00000001404BB190();
bool sub_00000001404BB210();
bool sub_00000001404BB290();
static void sub_00000001404BB310();
static bool sub_00000001404BB350(unsigned char nArg1);
unsigned char sub_00000001404BB3B0(unsigned char nArg1);
static bool sub_00000001404BB3F0(unsigned char nArg1);
static bool sub_00000001404BB690(unsigned char nArg1);
static bool sub_00000001404BB750(unsigned char nArg1);
static unsigned char sub_00000001404BB820(unsigned char nArg1);
static bool sub_00000001404BB860(unsigned char nArg1);
bool sub_00000001404BB8A0(unsigned char nArg1);
bool sub_00000001404BB9D0(unsigned char nArg1);
static bool sub_00000001404BBAD0(unsigned char nArg1);
static unsigned char sub_00000001404BBCA0(unsigned char nArg1);
static bool sub_00000001404BBD90(unsigned char nArg1);
static void sub_00000001404BBF00();
static void sub_00000001404BC690();
static void sub_00000001404BC8F0();
static void sub_00000001404BCDD0();
static void sub_00000001404BD0C0();
static void sub_00000001404BD0F0(unsigned char nArg1);
static int sub_00000001404BD680(UNIT* pNpc);
static void sub_00000001404BD710(void* pArg1);
static void NPCMENU_PickNpcChoice(Object_1404BD780* pArg1);
static void sub_00000001404BD940();
static void sub_00000001404BD9E0(unsigned short nArg1);
static void sub_00000001404BDA00(unsigned char nArg1);
static bool sub_00000001404BDA40(unsigned char nArg1);
static bool sub_00000001404BDA90(unsigned short nArg1);
static bool NPCMENU_NpcMessageCallback(int nArg1, int nArg2, int nArg3);
static void sub_00000001404BDCE0();
static void sub_00000001404BDCF0(unsigned short nArg1);
static bool NPCMENU_RunNpcQuestHandlers(short nArg1, void* pArg2, Object_1404BDD30* pArg3, int nArg4);
static unsigned char NPCMENU_IsSpecialNpc(short nArg1);
static void sub_00000001404BDF30(UNIT* pArg1, int nArg2);
static void sub_00000001404BE410();
static bool sub_00000001404BE690(int nArg1, int nArg2, int nArg3);
static bool sub_00000001404BE8C0(unsigned char nArg1);
static bool sub_00000001404BE9A0(unsigned char nArg1);
static void sub_00000001404BEA40(int nArg1, unsigned char nArg2);
static bool sub_00000001404BEB20(unsigned char nArg1);
static bool sub_00000001404BEB50(unsigned char nArg1);
static bool sub_00000001404BEC60(unsigned char nArg1);
static bool sub_00000001404BEDB0(unsigned char nArg1);
static bool sub_00000001404BEDE0(unsigned char nArg1);
static bool sub_00000001404BEE50(unsigned char nArg1);
static bool NPCMENU_GetNpcDialogPos(Object_1404BEEC0_2* pArg1);
static void sub_00000001404BF010(int nArg1, unsigned short nArg2, int nArg3);
static void sub_00000001404BF4C0(int nArg1, unsigned short nArg2, int nArg3);
static int sub_00000001404BF680();
static void NPCMENU_HireMercWait(unsigned char nArg1);
static void sub_00000001404BFA60();
static bool NPCMENU_ItemNeedsRepair(UNIT* pArg1);
static bool sub_00000001404BFD10(int nArg1, int nArg2, int nArg3);
static void sub_00000001404BFD60();
static void sub_00000001404BFE80();
static void NPCMENU_SetEntryType2(int nArg1);
static void NPCMENU_SetEntryType3(int nArg1);
static void NPCMENU_SetEntryType4(int nArg1);
static void NPCMENU_SetIdentifyEntry(int nArg1);
static void NPCMENU_ResetHandlers();
static bool sub_00000001404C0C70(unsigned char nArg1);
static void sub_00000001404C0E50(void* pArg1);
static void NPCMENU_SendTradeRequest(unsigned char nArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4);
static void sub_00000001404C2250();
static void NPCMENU_FinishTransaction();
static unsigned char NPCMENU_MenuBack(unsigned char nArg1);
static bool sub_00000001404C2560(unsigned char nArg1);
static unsigned char sub_00000001404C26C0(unsigned char nArg1);

extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);
bool D2_ReportSizeComparison(D2DetailedAssertSite* pSite, const Size* pValue, const Size* pSize);
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404B7D40
void sub_00000001404B7D40()
{
    if (CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()) || (((void*(*)())sub_00000001404B9350)() && UnitGetMode((UNIT const*)((void*(*)())sub_00000001404B9350)()) == 12) || !((void*(*)())sub_00000001404B9350)())
    {
        sub_00000001404BFD60();
        sub_00000001404BD0C0();
    }
    if (g_0000000149D5F908)
    {
        if (((void*(*)())sub_00000001404B9350)() && UnitGetClassEx((UNIT*)((void*(*)())sub_00000001404B9350)(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x936) == 514 && !g_0000000149D5F978)
        {
            if (!g_0000000149D5F97C)
            {
                g_0000000149D5F97C = 1;
                int nLocal1 = sub_0000000143701630();
                g_0000000149D5F980 = nLocal1 + sub_0000000140491100(UNITS_GetSeed(UnitGetControl(UnitGetControlIndex())), 30) * 1000 + 0x1D4C0;
            }
            if ((unsigned int)g_0000000149D5F980 > (unsigned int)sub_0000000143701630())
            {
                g_0000000149D5F978 = 1;
                SOUNDINST_PlaySound(0x11D0, 0, 0, 0, 0);
            }
        }
        if (sub_0000000140369570() && g_0000000149D5F8EC && (unsigned int)g_0000000149D5F8EC < (unsigned int)sub_0000000143701630())
        {
            sub_00000001404BB310();
            return;
        }
        if ((unsigned int)g_0000000149D5F8E8 < (unsigned int)sub_0000000143701630())
        {
            sub_0000000140482E50();
            sub_0000000140348680(0);
            sub_000000014036ADC0(1);
            sub_0000000140368D20();
            return;
        }
        return;
    }
    if (g_0000000149D5F8F8)
    {
        void* pLocal2 = UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x95F);
        void* pLocal3 = INVENTORYGetHandItem((D2InventoryStrc*)pLocal2);
        void* pLocal4 = sub_0000000140536350();
        if (pLocal3 || pLocal4)
        {
            sub_00000001404BD9A0(2);
            sub_00000001404BFE80();
            g_0000000149D5F99C = sub_0000000143701630();
            ++*(int*)g_0000000149D5F9A0;
            sub_000000014069F3A0(g_0000000149D5F8F8);
            g_0000000149D5F8F8 = 0;
        }
    }
}

// 0x00000001404B7F60
void sub_00000001404B7F60()
{
    g_0000000149D5F97C = 0;
    g_0000000149D5F978 = 0;
    g_0000000149D5F980 = sub_0000000143701630();
    g_0000000149D5F968 = 0;
    memset(&g_0000000149D5F800, 0, 392);
    g_0000000149D5F8D8 = sub_00000001409A53E0();
    g_0000000149D5F8E0 = sub_00000001409A53E0();
    sub_00000001404BD9A0(0);
    *(int*)g_0000000149D5F9A0 = 0;
    g_0000000149D5F990 = 0;
    g_0000000149D5F9A4 = 0;
    g_0000000149D5F99C = 0;
    sub_00000001404C0840();
}

// 0x00000001404B8000
void sub_00000001404B8000()
{
    sub_00000001409A5450(g_0000000149D5F8D8);
    sub_00000001409A5450(g_0000000149D5F8E0);
    g_0000000149D5F8D8 = nullptr;
    g_0000000149D5F8E0 = nullptr;
    if (g_0000000149D5F8F8)
    {
        sub_000000014069F3A0(g_0000000149D5F8F8);
        g_0000000149D5F8F8 = nullptr;
    }
    if (g_0000000149D5F900)
    {
        sub_000000014069F3A0(g_0000000149D5F900);
        g_0000000149D5F900 = nullptr;
    }
    if (g_0000000149D5F908)
    {
        sub_000000014069F3A0(g_0000000149D5F908);
        g_0000000149D5F908 = nullptr;
    }
    if (g_0000000149D5F910)
    {
        sub_000000014069F3A0(g_0000000149D5F910);
        g_0000000149D5F910 = nullptr;
    }
    if (g_0000000149D5F928)
    {
        sub_000000014069F3A0(g_0000000149D5F928);
        g_0000000149D5F928 = nullptr;
    }
    if (g_0000000149D5F930)
    {
        sub_000000014069F3A0(g_0000000149D5F930);
        g_0000000149D5F930 = nullptr;
    }
    if (g_0000000149D5F918)
    {
        sub_000000014069F3A0(g_0000000149D5F918);
        g_0000000149D5F918 = nullptr;
    }
    if (g_0000000149D5F920)
    {
        sub_000000014069F3A0(g_0000000149D5F920);
        g_0000000149D5F920 = nullptr;
    }
}

// 0x00000001404B8150
void sub_00000001404B8150()
{
    sub_00000001404035E0(11, 0);
    sub_00000001404BD0C0();
}

// 0x00000001404B8170
void sub_00000001404B8170()
{
    if (g_0000000149D5F804 == 1)
    {
        g_0000000149D5F800 = 0;
        sub_00000001404BD0C0();
    }
    else if (g_0000000149D5F804 >= 2 && g_0000000149D5F804 <= 5)
    {
        sub_00000001404B8150();
        sub_00000001404CE400();
    }
    else if (g_0000000149D5F804 == 6)
        sub_0000000140698970();
    else if (g_0000000149D5F800)
    {
        g_0000000149D5F800 = 0;
        sub_00000001404BD0C0();
    }
    sub_00000001404BFD60();
    sub_00000001404BD9A0(0);
}

// 0x00000001404B81F0
int sub_00000001404B81F0(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned char nArg6)
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = ((void*(*)())sub_00000001404B9350)();
    if (!pLocal2)
    {
        return 0;
    }
    if (nArg5 && (unsigned int)(sub_0000000143701630() - g_0000000149D5F9A4) < 500)
    {
        return 0;
    }
    unsigned char nLocal3 = GameGetVersion();
    short nLocal4 = (short)UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE6D);
    if (nArg6)
    {
        switch ((int)nLocal4)
        {
        case 154:
        case 178:
        case 253:
        case 257:
        case 511:
        {
            void* pLocal5 = g_0000000149D5F8D8;
            int nLocal6 = sub_000000014036AEC0();
            g_0000000149D5F938 = sub_0000000140A4A900(0, (UNIT*)pArg1, nLocal4, nLocal6, pLocal5, 0);
            g_0000000149D5F8C8 = 3;
            g_0000000149D5F990 = 1;
            g_0000000149D5F998 = 0;
            if (nArg5)
            {
                SELECT_RefreshHoverUnit(nLocal1, 0);
                NPCMENU_SendTradeRequest(nLocal3, 1, nArg4, nArg6);
            }
            else
            {
                sub_00000001404BC690();
            }
            return 1;
        }
        }
        return 0;
    }
    if (ITEMSGetType(pArg2) == 4)
    {
        return 0;
    }
    if (nArg3 == 1)
    {
        switch ((int)nLocal4)
        {
        case 154:
        case 178:
        case 253:
        case 257:
        case 511:
        {
            if (sub_00000001404C21F0())
            {
                if (!NPCMENU_ItemNeedsRepair((UNIT*)pArg2))
                {
                    return 0;
                }
                g_0000000149D5F8C8 = 3;
                void* pLocal7 = g_0000000149D5F8D8;
                int nLocal8 = sub_000000014036AEC0();
                void* pLocal9 = UnitGetControl(UnitGetControlIndex());
                g_0000000149D5F938 = sub_0000000140A45C20(pLocal9, pArg2, nLocal8, pLocal7, nLocal4, 3);
            }
            else
            {
                void* pLocal10 = g_0000000149D5F8D8;
                int nLocal11 = sub_000000014036AEC0();
                void* pLocal12 = UnitGetControl(UnitGetControlIndex());
                g_0000000149D5F938 = sub_0000000140A45C20(pLocal12, pArg2, nLocal11, pLocal10, nLocal4, 1);
                if (!ITEMS_IsNotQuestItem((UNIT*)pArg2))
                {
                    return 0;
                }
                g_0000000149D5F8C8 = 2;
            }
            break;
        }
        case 147:
        case 148:
        case 177:
        case 199:
        case 202:
        case 252:
        case 254:
        case 255:
        case 405:
        case 512:
        case 513:
        case 514:
        {
            void* pLocal13 = g_0000000149D5F8D8;
            int nLocal14 = sub_000000014036AEC0();
            void* pLocal15 = UnitGetControl(UnitGetControlIndex());
            g_0000000149D5F938 = sub_0000000140A45C20(pLocal15, pArg2, nLocal14, pLocal13, nLocal4, 1);
            if (!ITEMS_IsNotQuestItem((UNIT*)pArg2))
            {
                return 0;
            }
            g_0000000149D5F8C8 = 2;
            break;
        }
        case 244:
        case 245:
        case 246:
        case 265:
        case 520:
            if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 16, 0xEC4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"))
            {
                return 0;
            }
            g_0000000149D5F8C8 = 4;
            break;
        default:
            return 0;
        }
    }
    else
    {
        void* pLocal16 = UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xED2);
        if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal16))
        {
            return 0;
        }
        g_0000000149D5F8C8 = 1;
        int nLocal17 = 0;
        if (g_0000000149D5F968)
        {
            nLocal17 = 2;
        }
        void* pLocal18 = g_0000000149D5F8D8;
        int nLocal19 = sub_000000014036AEC0();
        void* pLocal20 = UnitGetControl(UnitGetControlIndex());
        g_0000000149D5F938 = sub_0000000140A45C20(pLocal20, pArg2, nLocal19, pLocal18, nLocal4, nLocal17);
    }
    g_0000000149D5F990 = 1;
    g_0000000149D5F998 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xEE3);
    g_0000000149D5F994 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xEE4);
    SELECT_RefreshHoverUnit(nLocal1, 0);
    if ((g_0000000149D5F8C8 == 2 && nArg5) || (g_0000000149D5F8C8 == 1 && nArg5))
    {
        NPCMENU_SendTradeRequest(nLocal3, 1, nArg4, nArg6);
    }
    else
    {
        SOUNDINST_PlaySound(1, 0, 0, 0, 0);
        sub_00000001404BD9A0(3);
        sub_00000001404BBF00();
    }
    return 1;
}

// 0x00000001404B8890
int sub_00000001404B8890(void* pArg1, int nArg2, Object_1404B8890* pArg3, void* pArg4, unsigned char nArg5)
{
    void* pLocal1 = (void*)1024;
    pArg3->n00 = 0;
    if (!pArg1)
    {
        return 0;
    }
    if (ITEMSGetType(pArg1) == 4)
    {
        return 0;
    }
    unsigned short nLocal10;
    if (nArg2)
    {
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        int nLocal3 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1059);
        if (!((void*(*)())sub_00000001404B9350)())
        {
            return 0;
        }
        int nLocal4 = UnitGetClassEx((UNIT*)((void*(*)())sub_00000001404B9350)(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x105E);
        void* pLocal5 = DataTables_GetItemsTxt(nLocal2, nLocal3);
        switch ((unsigned int)nLocal4)
        {
        case 147:
        case 148:
        case 177:
        case 199:
        case 202:
        case 246:
        case 252:
        case 254:
        case 255:
        case 405:
        case 512:
        case 513:
        case 514:
        {
            if (!ITEMS_IsNotQuestItem((UNIT*)pArg1))
            {
                return 0;
            }
            int nLocal6 = UnitGetClassEx((UNIT*)((void*(*)())sub_00000001404B9350)(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1076);
            void* pLocal7 = g_0000000149D5F8D8;
            int nLocal8 = sub_000000014036AEC0();
            void* pLocal9 = UnitGetControl(UnitGetControlIndex());
            pArg3->n00 = sub_0000000140A45C20(pLocal9, pArg1, nLocal8, pLocal7, nLocal6, 1);
            nLocal10 = 0xD03;
            break;
        }
        case 244:
        case 245:
        case 265:
        {
            if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 16, 0x107C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"))
            {
                pArg3 = 0;
                memset(pArg4, 0, 2);
                return 1;
            }
            if (!sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 0))
            {
                pArg3->n00 = 100;
            }
            else
            {
                pArg3->n00 = 0;
            }
            nLocal10 = 0xD04;
            break;
        }
        case 154:
        case 178:
        case 253:
        case 257:
        case 511:
        {
            if (nArg5)
            {
                if (!ITEMSDataTestFlagsDebug((UNIT*)pArg1, 16, 0x1094, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"))
                {
                    bcStrCat(pArg4, (void*)1024, StrGetStringById(0xFB6));
                    sub_0000000140406C30((char*)pArg4, 1);
                    return 1;
                }
                if (!NPCMENU_ItemNeedsRepair((UNIT*)pArg1))
                {
                    return 0;
                }
                int nLocal11 = UnitGetClassEx((UNIT*)((void*(*)())sub_00000001404B9350)(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x109E);
                void* pLocal12 = g_0000000149D5F8D8;
                int nLocal13 = sub_000000014036AEC0();
                void* pLocal14 = UnitGetControl(UnitGetControlIndex());
                pArg3->n00 = sub_0000000140A45C20(pLocal14, pArg1, nLocal13, pLocal12, nLocal11, 3);
                nLocal10 = 0xD02;
            }
            else
            {
                if (!ITEMS_IsNotQuestItem((UNIT*)pArg1))
                {
                    return 0;
                }
                int nLocal15 = UnitGetClassEx((UNIT*)((void*(*)())sub_00000001404B9350)(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x10A7);
                void* pLocal16 = g_0000000149D5F8D8;
                int nLocal17 = sub_000000014036AEC0();
                void* pLocal18 = UnitGetControl(UnitGetControlIndex());
                pArg3->n00 = sub_0000000140A45C20(pLocal18, pArg1, nLocal17, pLocal16, nLocal15, 1);
                nLocal10 = 0xD03;
            }
            break;
        }
        default:
            return 0;
        }
    }
    else
    {
        int nLocal19 = 0;
        if (g_0000000149D5F968)
        {
            nLocal19 = 2;
        }
        int nLocal20 = UnitGetClassEx((UNIT*)((void*(*)())sub_00000001404B9350)(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x10B6);
        void* pLocal21 = g_0000000149D5F8D8;
        int nLocal22 = sub_000000014036AEC0();
        void* pLocal23 = UnitGetControl(UnitGetControlIndex());
        pArg3->n00 = sub_0000000140A45C20(pLocal23, pArg1, nLocal22, pLocal21, nLocal20, nLocal19);
        nLocal10 = 0xD01;
    }
    void* pLocal24 = StrGetStringById(nLocal10);
    if (strlen((const char*)pLocal24) + 10 > 0x400)
    {
        return 0;
    }
    Object_1404B8890_1 tLocal25;
    sub_00000001404C72F0(*(char(*)[0x400])&tLocal25, (char const*)pLocal24, pArg3->n00);
    bcStrCat(pArg4, (void*)1024, &tLocal25);
    return 1;
}

// 0x00000001404B8F10
void sub_00000001404B8F10()
{
    g_0000000149D5FA56 = !g_0000000149D5FA56 ? 1 : 0;
    sub_00000001405FA4A0((void*)sub_00000001404BFD10, 0);
    sub_00000001405FABC0((void*)((unsigned long long(*)())sub_00000001404B9350)());
}

// 0x00000001404B8F70
void sub_00000001404B8F70()
{
    g_000000014995B600 = 0xFFFF;
    sub_00000001404B8000();
    sub_00000001404B7F60();
    g_0000000149D5F801 = 0;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal1)
    {
        ((Object_1404B8F70*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n18 = 0;
        ((Object_1404B8F70_1*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n19 = 0;
    }
}

// 0x00000001404B9020
void sub_00000001404B9020(int nArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    Object_1404B9020* pLocal2 = (Object_1404B9020*)sub_0000000140A8D100(nLocal1, (short)g_0000000149D5F8C4);
    UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
    D2InventoryStrc* pLocal4 = UnitGetInventoryEx(pLocal3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"), 0xBEF);
    int nLocal5 = sub_00000001409F8DC0(pLocal3, 0, !sub_000000014036B040() ? 1 : 0);
    UNIT* pLocal6 = INVENTORYGetHandItem(pLocal4);
    int nLocal7 = 0;
    int nLocal8 = 0;
    unsigned char nLocal9 = INVENTORY_GetFreePosition(pLocal4, pLocal6, nLocal5, &nLocal7, &nLocal8, 0) ? true : false;
    g_0000000149D5F94C = 0;
    if (pLocal2 && pLocal2->n0B)
    {
        int nLocal10 = sub_000000014049F170(nLocal7, nLocal8);
        int nLocal11 = g_0000000149D5F8BC;
        int nLocal12 = pLocal2->n0B;
        sub_0000000140482050(46, nLocal12, nLocal11, nArg1, nLocal9, nLocal10);
    }
}

// 0x00000001404B91E0
void sub_00000001404B91E0(int nArg1)
{
    if (nArg1 != g_0000000149D5F8BC)
    {
        DebugTrace(" different ids at line %d file %s\n", 0x1262, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
    }
    sub_00000001404BA3C0(nArg1);
    void* pLocal1 = UnitGetFromId(nArg1, 1);
    if (pLocal1)
    {
        sub_00000001409F4720((UNIT*)pLocal1, 1);
    }
}

// 0x00000001404B9250
int sub_00000001404B9250()
{
    return !g_0000000149D5F8F8 && !g_0000000149D5F900 && !g_0000000149D5F908 && !g_0000000149D5F910 && !g_0000000149D5F918 && !g_0000000149D5F920 && !g_0000000149D5F928 && !g_0000000149D5F930 ? 0 : 1;
}

// 0x00000001404B92E0
void sub_00000001404B92E0(int nArg1)
{
    if (nArg1 != g_0000000149D5F8BC)
        DebugTrace((char const*)"mismatch npc ids\n");
    sub_00000001404B9AD0();
    if (g_0000000149D5F96C != 0)
        StopByKey_140178AF0(g_0000000149D5F970);
    g_0000000149D5F96C = 0;
    g_0000000149D5F970 = nullptr;
}

// 0x00000001404B9340
unsigned short sub_00000001404B9340()
{
    return g_0000000149D5F8C4;
}

// 0x00000001404B9350
int sub_00000001404B9350()
{
    if (g_0000000149D5F8C0 != 0)
        return (int)UnitGetFromId(g_0000000149D5F8BC, 1);
    return 0;
}

// 0x00000001404B9380
void sub_00000001404B9380(Object_1404B9380** pArg1)
{
    *pArg1 = &g_0000000149D5F81C[0];
}

// 0x00000001404B93B0
bool sub_00000001404B93B0(unsigned char nArg1)
{
    if (g_0000000149D5F928)
    {
        sub_000000014069F3A0(g_0000000149D5F928);
        g_0000000149D5F928 = nullptr;
    }
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"HireMenuPanel"));
    sub_0000000140356B90(&tLocal1);
    sub_00000001404BD0F0(nArg1);
    return true;
}

// 0x00000001404B9500
void sub_00000001404B9500(int nArg1)
{
    SOUNDINST_PlaySound(2, nullptr, 0, 0, 0);
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    g_0000000149D5F9D0 = nArg1;
    g_0000000149D5F9D4 = g_0000000149D5F8BC;
    if (g_0000000149D5F9D0 >= 10)
        return;
    if (ROSTERPETS_FindPetIdByOwner((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0) != -1 || !sub_000000014036B040() && (RosterPetsCountOfType((UNIT*)(UnitGetControl(UnitGetControlIndex())), 7, 0) || g_000000014995B600 != 0xFFFF))
    {
        sub_00000001404BFA60();
        return;
    }
    NPCMENU_HireMercWait(nLocal1);
}

// 0x00000001404B9600
void sub_00000001404B9600(Object_1404B9600* pArg1)
{
    memcpy(g_0000000149D5F93C, (const void*)pArg1, 15);
    if (g_0000000149D5F804 == 4)
    {
        sub_00000001404BC8F0();
        return;
    }
    if (g_0000000149D5F804 == 7)
    {
        sub_00000001404BCDD0();
        return;
    }
    if (pArg1->n02 == 1)
    {
        SOUNDINST_PlaySound(221, nullptr, 0, 0, 0);
        sub_00000001404CA820((Object_1404CA820*)sub_00000001404BFBC0());
        return;
    }
    if (!pArg1->n02)
        sub_00000001404CA7C0((Object_1404CA7C0*)sub_00000001404BFBF0());
}

// 0x00000001404B96A0
void sub_00000001404B96A0()
{
    MSG_SendTwoDwords(56, 2, g_0000000149D5F8BC);
}

// 0x00000001404B96D0
bool sub_00000001404B96D0()
{
    return g_0000000149D5F804 != 0;
}

// 0x00000001404B9700
bool sub_00000001404B9700()
{
    return g_0000000149D5F908 != nullptr;
}

// 0x00000001404B9730
void sub_00000001404B9730(UNIT* pArg1)
{
    if (pArg1 != UnitGetControl(UnitGetControlIndex()))
        return;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal1)
    {
        if (((Object_1404B9730*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n18 == 1)
        {
            ((Object_1404B9730_1*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n18 = 0;
            UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
            if (!pLocal2)
            {
                (void)(pLocal2 || (_wassert((wchar_t const*)L"ctrlUnit != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xC81), 0));
                return;
            }
            NPCMENU_PickNpcChoice((Object_1404BD780*)(sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1)));
        }
        ((Object_1404B9730_2*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1))->n1C = 1;
    }
    if (((unsigned long long(*)())sub_00000001404B9350)())
    {
        sub_00000001404BD9A0(0);
        sub_00000001404BA3C0(g_0000000149D5F8BC);
        sub_00000001404035E0(8, 0);
        sub_00000001404BD710(nullptr);
    }
}

// 0x00000001404B9860
void sub_00000001404B9860(Object_1404B9860_2* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    int nLocal1 = 0;
    for (; nLocal1 < 10; ++nLocal1)
    {
        if (!((Object_1404B9860*)g_0000000149D5F81C)[nLocal1].n08)
        {
            Object_1404B9860_1* pLocal2 = (Object_1404B9860_1*)((Object_1404B9860*)g_0000000149D5F81C + nLocal1);
            pLocal2->n00 = pArg1->n01;
            pLocal2->n04 = pArg1->n03;
            pLocal2->n08 = 1;
            break;
        }
    }
}

// 0x00000001404B9900
void sub_00000001404B9900(Object_1404B9900* pArg1)
{
    UNIT* pLocal1 = (UNIT*)UnitGetFromId(pArg1->n02, pArg1->n01);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"unit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1230), 0));
    if (!pLocal1)
        return;
    if (UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1237) == 534)
    {
        int nLocal2;
        if ((nLocal2 = sub_0000000140614140(pLocal1)) != -1)
            SOUNDINST_PlaySound(0x11FB, pLocal1, 0, 0, 0);
        else
            SOUNDINST_PlaySound(0x11FF, pLocal1, 0, 0, 0);
        return;
    }
    if ((unsigned long long)pLocal1 != ((unsigned long long(*)())sub_00000001404B9350)())
    {
        if (!GFX_HasOverlay(pLocal1, 72))
            sub_000000014053BCA0(pLocal1, 72, 3, 0, 0, 0, 0);
        if (UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x124A) == 331 && !((unsigned long long(*)())sub_00000001404B9350)() && g_0000000149D5F8D8 && !sub_00000001409A5180(g_0000000149D5F8D8, 12, 8) && !sub_00000001409A5180(g_0000000149D5F8D8, 12, 1))
        {
            g_0000000149D5F766 = 0;
            sub_000000014039C680((void*)sub_00000001404C2700);
            if (!g_0000000149D5F766)
                SOUNDINST_PlaySound(0xF8F, pLocal1, 0, 0, 0);
        }
    }
}

// 0x00000001404B9AD0
void sub_00000001404B9AD0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 10; ++nLocal1)
    {
        ((Object_1404B9AD0*)g_0000000149D5F81C)[nLocal1].n08 = 0;
    }
}

// 0x00000001404B9B10
void sub_00000001404B9B10(Object_1404B9B10* pArg1)
{
    pArg1 || (_wassert(L"cmd", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xC94), 0);
    if (pArg1->n01 == 3 && ((void*(*)())sub_00000001404B9350)())
    {
        g_0000000149D5F8CC = pArg1->n01;
    }
}

// 0x00000001404B9B70
void sub_00000001404B9B70(unsigned char nArg1, int nArg2, void* pArg3, unsigned char nArg4)
{
    if (nArg1 == 6)
    {
        sub_00000001409A54C0((void**)g_0000000149D5F8D8, pArg3, 96, 0);
        return;
    }
    if (sub_0000000140336790())
    {
        Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("UISwitcher");
        if (pLocal1 && sub_000000014038FF10(pLocal1))
            return;
    }
    UNIT* pLocal2 = (UNIT*)UnitGetFromId(nArg2, nArg1);
    if (!pLocal2)
    {
        sub_000000014049F190(UnitGetControl(UnitGetControlIndex()));
        sub_0000000140481EC0(48, nArg2);
        sub_00000001404B92E0(nArg2);
        return;
    }
    Object_140356B90 tLocal3;
    void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"NpcDialogPanel"));
    sub_0000000140356B90(&tLocal3);
    sub_000000014039C620((void*)sub_00000001404C0FF0);
    sub_00000001409F4720(pLocal2, 1);
    sub_00000001409A54C0((void**)g_0000000149D5F8D8, pArg3, 96, 0);
    NPCMENU_ResetHandlers();
    sub_000000014036ADF0();
    if (g_0000000149D5FA56)
    {
        g_0000000149D5F800 = 1;
        sub_00000001405FA4A0((void*)sub_00000001404BFD10, 0);
        sub_00000001404BD710(pLocal2);
        sub_00000001409F4720(pLocal2, 0);
        sub_00000001405FABC0(pLocal2);
        return;
    }
    void* pLocal5 = sub_00000001405FAA80();
    if (!pLocal5)
    {
        (void)(pLocal5 || (_wassert((wchar_t const*)L"textList != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD15), 0));
        return;
    }
    unsigned short nLocal6 = sub_0000000140B00FC0(pLocal5, 0);
    int nLocal7 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1B);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pLocal2);
    if (MonsterClassTestFlag(nLocal8, nLocal7, 9) && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1C) != 537 && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1D) != 538 && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1E) != 539 && UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD1F) != 527)
        sub_000000014039E5C0(pLocal2);
    D2InventoryStrc* pLocal9 = UnitGetInventoryEx(UnitGetControl(UnitGetControlIndex()), (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"), 0xD24);
    if (INVENTORYGetHandItem(pLocal9))
    {
        g_0000000149D5F8C0 = 1;
        g_0000000149D5F8BC = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD28);
        g_0000000149D5F8C4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD29);
        sub_00000001404BA3C0(g_0000000149D5F8BC);
        sub_00000001404035E0(8, 0);
        return;
    }
    sub_00000001404BDCE0();
    if (nLocal6 != 0xFFFF)
    {
        sub_0000000140403640(0, 0);
        g_0000000149D5F808 = nLocal6;
        sub_00000001405FA4D0(pLocal2, nLocal6, (void*)sub_00000001404BE690);
        sub_00000001404BDCF0(nLocal6);
        g_0000000149D5F80A = NPCMENU_GetFreeStringId(nLocal6);
        sub_0000000140482CB0(UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD3A), 1, nLocal6);
        g_0000000149D5F800 = 1;
        sub_00000001405FA470((void*)sub_00000001404BE690, 0);
        sub_00000001404BD710(pLocal2);
    }
    else
    {
        nLocal6 = sub_0000000140B01040(pLocal5, 0);
        if (UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD42) != 527)
            sub_000000014039E660(pLocal2);
        if (UnitGetPath(pLocal2))
            PATH_ClearPathingFlagAndPoints((D2DynamicPathStrc*)UnitGetPath(pLocal2));
        if (nLocal6 != 0xFFFF)
        {
            sub_0000000140403640(0, 0);
            g_0000000149D5F808 = nLocal6;
            g_0000000149D5F80A = NPCMENU_GetFreeStringId(nLocal6);
            sub_00000001404C0E50(pLocal2);
        }
        else
        {
            int nLocal10 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD51);
            unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pLocal2);
            if (MonsterClassTestFlag(nLocal11, nLocal10, 9))
            {
                short nLocal12;
                if ((nLocal12 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD53), NPCMENU_IsSpecialNpc(nLocal12)))
                {
                    g_0000000149D5F8C0 = 1;
                    g_0000000149D5F8BC = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD57);
                    g_0000000149D5F8C4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xD58);
                    sub_00000001404BA3C0(g_0000000149D5F8BC);
                    sub_00000001404035E0(8, 0);
                    return;
                }
                sub_0000000140403640(0, 0);
                sub_00000001404BDF30(pLocal2, 0);
            }
            else
            {
                sub_00000001404BA3C0(g_0000000149D5F8BC);
                sub_00000001404035E0(8, 0);
            }
        }
    }
    g_0000000149D5F968 = 0;
}

// 0x00000001404BA1D0
void sub_00000001404BA1D0(unsigned char nArg1, int nArg2)
{
    UNIT* pLocal1 = nullptr;
    if (nArg1 < 6)
        pLocal1 = (UNIT*)UnitGetFromId(nArg2, nArg1);
    switch (Byte(nArg1))
    {
    case Byte(1):
        if (pLocal1)
            sub_00000001409F4720(pLocal1, 1);
        if (g_0000000149D5F804 == 1)
        {
            g_0000000149D5F800 = 0;
            DebugTrace((char const*)"SCMD_INTERACTION_STOP while menus active");
            sub_00000001404BD0C0();
        }
        else if (g_0000000149D5F804 >= 2 && g_0000000149D5F804 <= 5)
        {
            sub_00000001404B8150();
            sub_00000001404CE400();
            DebugTrace((char const*)"SCMD_INTERACTION_STOP");
        }
        else if (g_0000000149D5F804 == 6)
            sub_0000000140698970();
        else if (g_0000000149D5F800)
        {
            g_0000000149D5F800 = 0;
            DebugTrace((char const*)"SCMD_INTERACTION_STOP while text active");
            sub_00000001404BD0C0();
        }
        sub_00000001404BFD60();
        sub_00000001404BD9A0(0);
        break;
    case Byte(2):
        sub_0000000140403640(1, 0);
        break;
    case Byte(4):
        sub_0000000140403640(1, 0);
        break;
    case Byte(6):
        sub_0000000140403640(1, 0);
    }
}

// 0x00000001404BA310
void sub_00000001404BA310(void* pArg1)
{
    sub_00000001409A54C0(g_0000000149D5F8E0, pArg1, 96, 0);
}

// 0x00000001404BA340
void sub_00000001404BA340()
{
    PropertyStore* pUI = UISystem::GetPropertyStore();
    const bool bValue = true;
    ((void(*)(PropertyStore*, unsigned long long, const bool&))sub_00000001404A9F60)(pUI, 0x6EC266C97AC2A9D4ull, bValue);
}

// 0x00000001404BA380
bool sub_00000001404BA380(int* pArg1)
{
    *pArg1 = g_0000000149D5F8BC;
    return g_0000000149D5F8C0 != 0 ? true : false;
}

// 0x00000001404BA3C0
void sub_00000001404BA3C0(int nArg1)
{
    Object_1404BA3C0_1 tLocal1;
    Object_1404BA3C0 tLocal2;
    tLocal2 = *(Object_1404BA3C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal1, (void*)"DialogMessage", (void*)13);
    Object_1404BA3C0 tLocal4;
    Object_1404BA3C0_3 tLocal3;
    tLocal4 = *(Object_1404BA3C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal3, (void*)"ScrollingTextEnd", (void*)16);
    Object_1404BA3C0_5 tLocal5;
    *(Object_1404BA3C0*)(&tLocal5) = tLocal4;
    *(Object_1404BA3C0*)(&tLocal5.n90) = tLocal2;
    Object_1404BA3C0_6 tLocal6;
    ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal5.n90), (Object_140355A80_4*)(&tLocal5));
    UISystem::Broadcast(&tLocal6);
    sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    if (UnitGetControl(UnitGetControlIndex()))
    {
        sub_000000014049F190(UnitGetControl(UnitGetControlIndex()));
    }
    sub_00000001404B92E0(nArg1);
    void* pLocal7 = UnitGetFromId(nArg1, 1);
    if (pLocal7)
    {
        sub_00000001409F4720((UNIT*)pLocal7, 1);
    }
    sub_0000000140481EC0(48, nArg1);
    sub_00000001405FAB40();
    sub_00000001404BD710(0);
    sub_00000001404035E0(8, 0);
    Object_1404BA3C0_7 tLocal8;
    *(Object_1404BA3C0*)(&tLocal5.n120) = *(Object_1404BA3C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal8, (void*)"ClosePanel", (void*)10);
    Object_1404BA3C0_8 tLocal9;
    *(Object_1404BA3C0*)(&tLocal5.n1A8) = *(Object_1404BA3C0*)((void*(*)(void*, void*, void*))sub_000000014035B680_Arg)(&tLocal9, (void*)"PanelManager", (void*)12);
    *(Object_1404BA3C0*)(&tLocal5.n230) = *(Object_1404BA3C0*)(&tLocal5.n120);
    *(Object_1404BA3C0*)(&tLocal5.n2C0) = *(Object_1404BA3C0*)(&tLocal5.n1A8);
    Object_1404BA3C0_9 tLocal11;
    void* pLocal10 = ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal11), (Object_140355A80_3*)(&tLocal5.n2C0), (Object_140355A80_4*)(&tLocal5.n230));
    UISystem::Broadcast(sub_0000000140390D80(pLocal10, (void*)"NpcDialogPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal11));
}

// 0x00000001404BA650
void sub_00000001404BA650(Object_1404BA650* pArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    for (int nLocal2 = 0; nLocal2 < 12; ++nLocal2)
    {
        if (pArg1->an02[nLocal2] < DataTablesGetMonsterCount(nLocal1))
        {
            for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal3)
            {
                if (*(short*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3) == pArg1->an02[nLocal2])
                    ((Object_1404BA650_1*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n19 = 1;
            }
        }
    }
}

// 0x00000001404BA760
bool sub_00000001404BA760(unsigned short nArg1, int nArg2)
{
    g_000000014995B600 = nArg1;
    g_0000000149D5F760 = nArg2;
    if (nArg1 == 0xFFFF)
    {
        sub_00000001404BAA00(11, 0);
        sub_00000001404BAA00(8, 0);
        sub_00000001404BAA00(24, 0);
        sub_00000001404BAA00(21, 0);
        return sub_00000001404BAA00(43, 0);
    }
}

// 0x00000001404BA7E0
void sub_00000001404BA7E0(int nArg1)
{
    if (g_0000000149D5F94C == 0)
        return;
    if (!g_0000000149D5F93E && nArg1 == g_0000000149D5F943)
        NPCMENU_FinishTransaction();
}

// 0x00000001404BA820
void sub_00000001404BA820(int nArg1)
{
    if (g_0000000149D5F94C == 0)
        return;
    if (g_0000000149D5F93E == 1 && nArg1 == g_0000000149D5F943)
        NPCMENU_FinishTransaction();
}

// 0x00000001404BA860
void sub_00000001404BA860(int nArg1)
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = sub_0000000140488E00(nLocal1);
    if (pLocal2 && ((void*(*)())sub_00000001404B9350)() && UnitGetType((UNIT*)pLocal2) == 4 && UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xF4B) == nArg1)
    {
        SELECT_ClearSelection(nLocal1);
    }
}

// 0x00000001404BA8E0
void sub_00000001404BA8E0(unsigned short nArg1)
{
    void* pLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 10; ++nLocal2)
    {
        if (((Object_1404BA8E0*)g_0000000149D5F81C)[nLocal2].n00 == nArg1)
        {
            pLocal1 = (Object_1404BA8E0*)g_0000000149D5F81C + nLocal2;
            break;
        }
    }
    if (!pLocal1)
    {
        pLocal1 = &((Object_1404BA8E0*)g_0000000149D5F81C)[0];
    }
    sub_0000000140699B10();
}

// 0x00000001404BA980
static bool sub_00000001404BA980()
{
    ((Object_1404BA980*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)11))->n04 = 3;
    ((Object_1404BA980*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)11))->a18[1] = (long long)sub_00000001404BBAD0;
    ((Object_1404BA980*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)11))->a08[1] = 0xD45;
    return true;
}

// 0x00000001404BAA00
static bool sub_00000001404BAA00(int nArg1, int nArg2)
{
    if (sub_000000014036B040())
    {
        return false;
    }
    int nLocal1;
    int nLocal2;
    if (nArg2)
    {
        nLocal1 = 0;
        for (; nLocal1 < ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04; ++nLocal1)
        {
            if ((void*)((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] == (void*)sub_00000001404BBCA0)
            {
                return true;
            }
        }
        nLocal1 = 0;
        for (; nLocal1 < ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04; ++nLocal1)
        {
            if ((void*)((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] == (void*)sub_00000001404BBAD0)
            {
                nLocal2 = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 - 1;
                for (; nLocal2 >= nLocal1; --nLocal2)
                {
                    ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2 + 1] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2];
                    ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2 + 1] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2];
                }
                Object_1404BAA00_1* pLocal3 = (Object_1404BAA00_1*)(&((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04);
                ++pLocal3->n00;
                ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] = (long long)sub_00000001404BBCA0;
                ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal1] = 0x1507;
                return true;
            }
        }
        nLocal1 = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 - 1;
        nLocal2 = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 - 1;
        for (; nLocal2 >= nLocal1; --nLocal2)
        {
            ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2 + 1] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2];
            ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2 + 1] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2];
        }
        Object_1404BAA00_2* pLocal4 = (Object_1404BAA00_2*)(&((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04);
        ++pLocal4->n00;
        ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] = (long long)sub_00000001404BBCA0;
        ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal1] = 0x1507;
        return true;
    }
    else
    {
        nLocal1 = 0;
        for (; nLocal1 < ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04; ++nLocal1)
        {
            if ((void*)((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal1] == (void*)sub_00000001404BBCA0)
            {
                nLocal2 = nLocal1;
                for (; nLocal2 < ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 - 1; ++nLocal2)
                {
                    ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[nLocal2 + 1];
                    ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2] = ((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[nLocal2 + 1];
                }
                Object_1404BAA00_3* pLocal5 = (Object_1404BAA00_3*)(&((Object_1404BAA00*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04);
                --pLocal5->n00;
                break;
            }
        }
        return true;
    }
    return true;
}

// 0x00000001404BAF20
bool sub_00000001404BAF20()
{
    ((Object_1404BAF20*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)13))->n04 = 3;
    ((Object_1404BAF20*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)13))->a18[1] = (long long)sub_00000001404BBD90;
    ((Object_1404BAF20*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)13))->a08[1] = 0xD36;
    return true;
}

// 0x00000001404BAFA0
bool sub_00000001404BAFA0()
{
    ((Object_1404BAFA0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)15))->n04 = 3;
    ((Object_1404BAFA0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)15))->a18[1] = (long long)sub_00000001404BBD90;
    ((Object_1404BAFA0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)15))->a08[1] = 0xD38;
    return true;
}

// 0x00000001404BB020
bool sub_00000001404BB020()
{
    ((Object_1404BB020*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)3))->n04 = 4;
    ((Object_1404BB020*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)3))->a18[2] = (long long)((void(*)(unsigned char))sub_00000001404BDA40);
    ((Object_1404BB020*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)3))->a08[2] = 0xFB1;
    return true;
}

// 0x00000001404BB0A0
bool sub_00000001404BB0A0()
{
    ((Object_1404BB0A0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[](0))->n04 = 4;
    ((Object_1404BB0A0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[](0))->a18[2] = (long long)sub_00000001404BF640;
    ((Object_1404BB0A0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[](0))->a08[2] = 0x2BA0;
    return true;
}

// 0x00000001404BB110
bool sub_00000001404BB110()
{
    ((Object_1404BB110*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)39))->n04 = 4;
    ((Object_1404BB110*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)39))->a18[2] = (long long)((void(*)(unsigned char))sub_00000001404BDA40);
    ((Object_1404BB110*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)39))->a08[2] = 0x58DC;
    return true;
}

// 0x00000001404BB190
bool sub_00000001404BB190()
{
    ((Object_1404BB190*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)41))->n04 = 5;
    ((Object_1404BB190*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)41))->a18[3] = (long long)((void(*)(unsigned char))sub_00000001404BDA40);
    ((Object_1404BB190*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)41))->a08[3] = 0x58DD;
    return true;
}

// 0x00000001404BB210
bool sub_00000001404BB210()
{
    ((Object_1404BB210*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->n04 = 3;
    ((Object_1404BB210*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->a18[1] = (long long)sub_00000001404BBAD0;
    ((Object_1404BB210*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->a08[1] = 0xD45;
    return true;
}

// 0x00000001404BB290
bool sub_00000001404BB290()
{
    if (!sub_000000014036B040())
    {
        ((Object_1404BB290*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)21))->n04 = 3;
        ((Object_1404BB290*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)21))->a18[1] = (long long)sub_00000001404BBD90;
        ((Object_1404BB290*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)21))->a08[1] = 0x58D2;
    }
    return true;
}

// 0x00000001404BB310
static void sub_00000001404BB310()
{
    if (g_0000000149D5F908)
    {
        sub_000000014069F3A0(g_0000000149D5F908);
        g_0000000149D5F908 = nullptr;
    }
    sub_00000001404C2250();
}

// 0x00000001404BB350
static bool sub_00000001404BB350(unsigned char nArg1)
{
    sub_00000001404BD9A0(1);
    int nLocal1 = sub_00000001404BF680();
    g_0000000149D5F810 = (Object_1404BEB20*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)(long long)nLocal1);
    sub_00000001404BF010(0, 0xD35, nLocal1);
    return true;
}

// 0x00000001404BB3B0
unsigned char sub_00000001404BB3B0(unsigned char nArg1)
{
    sub_00000001404BD9A0(1);
    int nLocal1 = sub_00000001404BF680();
    sub_00000001404BF4C0(0, 0x2BA0, nLocal1);
    return 1;
}

// 0x00000001404BB3F0
static bool sub_00000001404BB3F0(unsigned char nArg1)
{
    sub_00000001404BDA00(nArg1);
    if (g_0000000149D5F908)
    {
        !g_0000000149D5F908 || (_wassert(L"UIState.dialogWaiting == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x837), 0);
        sub_000000014069F3A0(g_0000000149D5F908);
    }
    Group_1404BB3F0_1 tGroup1;
    tGroup1.nLocal1 = 0;
    tGroup1.nLocal2 = 0;
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&tGroup1.nLocal1));
    g_0000000149D5F908 = sub_000000014069F0A0(tGroup1.nLocal1, tGroup1.nLocal2, g_00000001404BF710, 0, 0, 1);
    g_0000000149D5F8E8 = sub_0000000143701630() + 0xEA60;
    g_0000000149D5F8EC = 0;
    void* pLocal3 = StrGetStringById(0xD19);
    void* pLocal4 = g_0000000149D5F908;
    sub_000000014069F460(pLocal4, pLocal3, 0, 1, 0, 0);
    sub_00000001404BD9A0(7);
    g_0000000149D5F8C8 = 4;
    g_0000000149D5F94C = 0;
    bool nLocal5 = !sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 0) && !sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 1);
    void* pLocal6 = UnitGetControl(UnitGetControlIndex());
    void* pLocal7 = sub_0000000140A71480(pLocal6);
    int nLocal8 = 0;
    if (nLocal5)
    {
        if (pLocal7)
        {
            nLocal8 = sub_0000000140A71640(pLocal6, 0, 0);
        }
        else
        {
            nLocal8 = INVENTORYCountUnidentified((UNIT*)pLocal6, 0, 0, 0, 0);
        }
        nLocal8 *= 100;
    }
    int nLocal9 = pLocal7 ? UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x856) : -1;
    int nLocal10 = pLocal7 ? ItemGetInvPage((UNIT*)pLocal7) : 255;
    int nLocal11 = pLocal7 ? sub_000000014054C850((UNIT*)pLocal7) : sub_000000014049F170(0, 0);
    sub_0000000140482050(52, g_0000000149D5F8BC, nLocal8, nLocal9, nLocal10, nLocal11);
    return true;
}

// 0x00000001404BB690
static bool sub_00000001404BB690(unsigned char nArg1)
{
    if (g_0000000149D5F930)
    {
        sub_000000014069F3A0(g_0000000149D5F930);
        g_0000000149D5F930 = 0;
        sub_0000000140482CB0(g_0000000149D5F8BC, 1, g_0000000149D5F808);
    }
    sub_00000001404BD0C0();
    return true;
}

// 0x00000001404BB750
static bool sub_00000001404BB750(unsigned char nArg1)
{
    if (g_0000000149D5F930)
    {
        sub_000000014069F3A0(g_0000000149D5F930);
        g_0000000149D5F930 = 0;
    }
    if (!((void*(*)())sub_00000001404B9350)())
    {
        sub_00000001404BD0C0();
        return true;
    }
    unsigned short nLocal1 = g_0000000149D5F808;
    void* pLocal2 = ((void*(*)())sub_00000001404B9350)();
    sub_00000001405FA4D0((UNIT*)pLocal2, nLocal1, (void*)sub_00000001404BE690);
    sub_00000001404BDCF0(g_0000000149D5F808);
    if (g_0000000149D5F80A == 0xFFFF)
    {
        sub_00000001404BD9A0(0);
    }
    else
    {
        g_0000000149D5F800 = 1;
        sub_00000001405FA470((void*)sub_00000001404BE690, 0);
    }
    sub_0000000140482CB0(g_0000000149D5F8BC, 1, g_0000000149D5F808);
    return true;
}

// 0x00000001404BB820
static unsigned char sub_00000001404BB820(unsigned char nArg1)
{
    if (g_0000000149D5F910)
    {
        sub_000000014069F3A0(g_0000000149D5F910);
        g_0000000149D5F910 = nullptr;
    }
    sub_00000001404BD0C0();
    return 1;
}

// 0x00000001404BB860
static bool sub_00000001404BB860(unsigned char nArg1)
{
    if (!((void*(*)())sub_00000001404B9350)())
    {
        sub_00000001404BD0C0();
        return false;
    }
    sub_00000001404BDA00(nArg1);
    return sub_00000001404BB350(nArg1);
}

// 0x00000001404BB8A0
bool sub_00000001404BB8A0(unsigned char nArg1)
{
    if (g_0000000149D5F96C)
    {
        if (g_0000000149D5F970)
        {
            StopByKey_140178AF0(g_0000000149D5F970);
            g_0000000149D5F970 = 0;
        }
        g_0000000149D5F96C = 0;
    }
    sub_00000001404BDA00(nArg1);
    void* pLocal1 = UnitGetFromId(g_0000000149D5F8BC, 1);
    if ((pLocal1 && !UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x80A)) || !pLocal1)
    {
        sub_00000001404BD0C0();
        return true;
    }
    sub_00000001404BD9A0(2);
    g_0000000149D5F968 = 0;
#line 2067 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
    BC_VERIFY_TEXT((((bool(*)(int, unsigned char))sub_00000001404035B0)(11, 0) || "could not activate buy sell interface"), "\"could not activate buy sell interface\"");
    MSG_SendTwoDwords(56, 1, g_0000000149D5F8BC);
    sub_00000001404BD9C0(UnitGetControl(UnitGetControlIndex()));
    sub_00000001404BD9E0(0);
    return true;
}

// 0x00000001404BB9D0
bool sub_00000001404BB9D0(unsigned char nArg1)
{
    sub_00000001404BDA00(nArg1);
    void* pLocal1 = UnitGetFromId(g_0000000149D5F8BC, 1);
    if ((pLocal1 && !UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x820)) || !pLocal1)
    {
        sub_00000001404BA3C0(g_0000000149D5F8BC);
        return true;
    }
    sub_00000001404BD9A0(2);
    g_0000000149D5F968 = 1;
#line 2090 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
    BC_VERIFY_TEXT((((bool(*)(int, unsigned char))sub_00000001404035B0)(11, 0) || "could not activate buy sell interface"), "\"could not activate buy sell interface\"");
    MSG_SendTwoDwords(56, 2, g_0000000149D5F8BC);
    sub_00000001404BD9C0(UnitGetControl(UnitGetControlIndex()));
    sub_00000001404BD9E0(0);
    return true;
}

// 0x00000001404BBAD0
static bool sub_00000001404BBAD0(unsigned char nArg1)
{
    sub_00000001404BDA00(nArg1);
    if (g_0000000149D5F928)
    {
        sub_00000001404B93B0(nArg1);
        return false;
    }
    int nLocal1 = sub_00000001403487C0() / 2 - 195;
    int nLocal2 = (sub_0000000140348780() - 490) / 2;
    g_0000000149D5F928 = sub_000000014069F0A0(nLocal2, nLocal1, (void*)sub_00000001404B93B0, nullptr, 0, 1);
    PropertyStore* pLocal3 = UISystem::GetPropertyStore();
    void* pLocal4 = nullptr;
    sub_00000001404C5D60(pLocal3, (void*)-9054039927353462482LL, &pLocal4);
    Object_140356B90 tLocal5;
    void* pLocal6 = sub_0000000140355A80(&tLocal5, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"HireMenuPanel"));
    sub_0000000140356B90(&tLocal5);
    return true;
}

// 0x00000001404BBCA0
static unsigned char sub_00000001404BBCA0(unsigned char nArg1)
{
    sub_00000001404BDA00(nArg1);
    MSG_SendDwords3(82, g_0000000149D5F8BC, g_000000014995B600, g_0000000149D5F760);
    sub_00000001404BD9A0(7);
    int nLocal1 = 0;
    int nLocal2 = 0;
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&nLocal1));
    g_0000000149D5F908 = sub_000000014069F0A0(nLocal1, nLocal2, (void*)sub_00000001404BF710, nullptr, 0, 1);
    g_0000000149D5F8E8 = sub_0000000143701630() + 0xEA60;
    g_0000000149D5F8EC = 0;
    void* pLocal3 = StrGetStringById(0xD19);
    void* pLocal4 = g_0000000149D5F908;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal4, pLocal3, 0, 1, nullptr, 0);
    return 1;
}

// 0x00000001404BBD90
static bool sub_00000001404BBD90(unsigned char nArg1)
{
    Object_1404BBD90* pLocal1 = (Object_1404BBD90*)sub_0000000140A8D100(nArg1, (short)g_0000000149D5F8C4);
    Object_1404BBD90_1* pLocal2 = pLocal1 && pLocal1->n0C != 0 ? (Object_1404BBD90_1*)DATATBLS_GetLevelsTxtRecord(nArg1, pLocal1->n0C) : nullptr;
    if (pLocal2 && sub_00000001419FC520(pLocal2->n0D + 1))
    {
        sub_00000001404BB820(nArg1);
        MSG_SendTwoDwords(55, g_0000000149D5F8BC, pLocal1->n0C);
    }
    else
    {
        Object_140356B90 tLocal3;
        sub_0000000140385CB0(&tLocal3);
        Object_1404BBD90_2 tLocal4;
        Object_1404BBD90_2* pLocal5 = &tLocal4;
        void* pLocal6 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, (void*)"strOk"));
        Object_1404BBD90_3 tLocal7;
        Object_1404BBD90_3* pLocal8 = &tLocal7;
        void* pLocal9 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal8, (void*)"DataNotDownloaded"));
        sub_0000000141590370(pLocal9, pLocal6, &tLocal3, 0);
        sub_0000000140356B90(&tLocal3);
    }
    return true;
}

// 0x00000001404BBF00
static void sub_00000001404BBF00()
{
    if (g_0000000149D5F8F8)
    {
        !g_0000000149D5F8F8 || (_wassert(L"UIState.dialogConfirm == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x111B), 0);
        return;
    }
    sub_00000001404BD9A0(3);
    g_0000000149D5F8F8 = sub_000000014069F230((void*)sub_00000001404C2560, 0, 1);
    ((Object_1404BBF00*)g_0000000149D5F8F8)->n08 = 1;
    int nLocal3;
    int nLocal4;
    switch (g_0000000149D5F8C8)
    {
    case 1:
    {
        void* pLocal1 = StrGetStringById(0xD14);
        void* pLocal2 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal2, pLocal1, 4, 1, 0, 0);
        nLocal3 = 1;
        nLocal4 = 0;
        break;
    }
    case 2:
    {
        nLocal3 = 1;
        void* pLocal5 = StrGetStringById(0xD13);
        void* pLocal6 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal6, pLocal5, 4, 1, 0, 0);
        nLocal4 = 1;
        break;
    }
    case 3:
    {
        nLocal4 = 1;
        nLocal3 = 1;
        void* pLocal7 = StrGetStringById(0xD17);
        void* pLocal8 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal8, pLocal7, 4, 1, 0, 0);
        break;
    }
    case 4:
    {
        nLocal4 = 1;
        nLocal3 = 1;
        void* pLocal9 = StrGetStringById(0xD16);
        void* pLocal10 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal10, pLocal9, 4, 1, 0, 0);
        break;
    }
    case 5:
    {
        nLocal3 = 0;
        nLocal4 = 0;
        void* pLocal11 = StrGetStringById(0xD18);
        void* pLocal12 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal12, pLocal11, 4, 1, 0, 0);
        int nLocal13 = 1;
        int nLocal14 = ROSTERPETS_FindPetIdByOwner(UnitGetControl(UnitGetControlIndex()), 7, 1);
        if (nLocal14 != -1)
        {
            void* pLocal15 = UnitGetFromId(nLocal14, 1);
            if (pLocal15 && sub_00000001409F5900(pLocal15) && sub_0000000140A6F3A0(sub_0000000140ADD250((UNIT*)pLocal15)))
            {
                void* pLocal16 = ((void*(*)(Object_140384160_inBBF00))StrGetStringByKey)(Object_140384160_inBBF00((void*)"VerifyTransaction9p2"));
                void* pLocal17 = g_0000000149D5F8F8;
                sub_000000014069F460(pLocal17, pLocal16, 4, 1, 0, 0);
                void* pLocal18 = ((void*(*)(Object_140384160_inBBF00))StrGetStringByKey)(Object_140384160_inBBF00((void*)"VerifyTransaction9p3"));
                void* pLocal19 = g_0000000149D5F8F8;
                sub_000000014069F460(pLocal19, pLocal18, 4, 1, 0, 0);
            }
        }
        break;
    }
    default:
    {
        nLocal4 = 1;
        nLocal3 = 1;
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x114F), 0);
        return;
    }
    }
    if (nLocal3)
    {
        if (!g_0000000149D5F990)
        {
            DebugTrace("Error at line %d of file %s\n", 0x1158, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
        }
        void* pLocal20 = UnitGetFromId(g_0000000149D5F998, 4);
        if (!pLocal20)
        {
            pLocal20 || (_wassert(L"item != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x115F), 0);
            return;
        }
        unsigned char aLocal21[1024];
        sub_00000001404CE460(pLocal20, aLocal21);
        unsigned long long nLocal22 = strlen((const char*)aLocal21);
        int nLocal23 = 0;
        unsigned long long nLocal24 = 0;
        while (!nLocal23 && nLocal24 < nLocal22)
        {
            if ((char)aLocal21[nLocal24] == 10)
            {
                nLocal23 = 1;
                aLocal21[nLocal24] = 0;
            }
            else
            {
                ++nLocal24;
            }
        }
        sub_000000014069F460(g_0000000149D5F8F8, aLocal21, 4, 1, (long long)NPCMENU_MenuBack, 0);
        ((unsigned char*)g_0000000149D5F9A8)[0] = 0;
        int nLocal25;
        char aLocal26[1024];
        sub_00000001404B8890(pLocal20, nLocal4, (Object_1404B8890*)(&nLocal25), aLocal26, sub_00000001404C21F0() ? true : false);
        sub_00000001404C7390((Registry_1409A3300*)g_0000000149D5F9A8, aLocal26);
        char aLocal27[10];
        sub_000000014040D060(*(char(*)[0xA])aLocal27, "%u", nLocal25);
        char aLocal28[16];
        sub_00000001404C7360((Registry_1409A3300*)aLocal28, aLocal27);
        sub_00000001404C7390((Registry_1409A3300*)g_0000000149D5F9A8, aLocal28);
        void* pLocal29 = StrGetStringById(0xD12);
        void* pLocal30 = g_0000000149D5F8F8;
        sub_000000014069F460(pLocal30, pLocal29, 4, 1, (long long)NPCMENU_MenuBack, 0);
        sub_000000014069F460(g_0000000149D5F8F8, g_0000000149D5F9A8, 4, 1, (long long)NPCMENU_MenuBack, 0);
    }
    void* pLocal31 = StrGetStringById(0xD10);
    void* pLocal32 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal32, pLocal31, 0, 1, (long long)NPCMENU_MenuBack, 1);
    void* pLocal33 = StrGetStringById(0xD11);
    void* pLocal34 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal34, pLocal33, 0, 1, (long long)sub_00000001404C2560, 1);
}

// 0x00000001404BC690
static void sub_00000001404BC690()
{
    if (g_0000000149D5F8F8)
    {
        return;
    }
    if (!g_0000000149D5F990)
    {
        DebugTrace("Error at line %d of file %s\n", 0x119B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
    }
#line 4511 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
    D2_ASSERT_TEXT(g_0000000149D5F8C8 == 3, "UIState.Transaction == NPCRepair");
    SOUNDINST_PlaySound(1, 0, 0, 0, 0);
    sub_00000001404BD9A0(3);
    if (sub_0000000140336790())
    {
        g_0000000149D5F8F8 = sub_000000014069F320((void*)sub_00000001404C2560, 0, 1);
    }
    else
    {
        g_0000000149D5F8F8 = sub_000000014069F230((void*)sub_00000001404C2560, 0, 1);
    }
    ((Object_1404BC690*)g_0000000149D5F8F8)->n08 = 1;
    int nLocal1 = g_0000000149D5F938;
    sub_00000001404C7280(g_0000000149D5F9A8, (void*)"%d", nLocal1);
    Object_1404BC690_1 tLocal2;
    InlineString16(&tLocal2);
    sub_00000001404109E0(&tLocal2, ((void*(*)(Object_140384160_inBC690))StrGetStringByKey)(Object_140384160_inBC690((void*)"RepairAllConfirmation")), nLocal1);
    void* pLocal3 = c_str(&tLocal2);
    void* pLocal4 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal4, pLocal3, 4, 1, 0, 0);
    void* pLocal5 = StrGetStringById(0xD10);
    void* pLocal6 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal6, pLocal5, 0, 1, (long long)sub_00000001404C26C0, 1);
    void* pLocal7 = StrGetStringById(0xD11);
    void* pLocal8 = g_0000000149D5F8F8;
    sub_000000014069F460(pLocal8, pLocal7, 0, 1, (long long)sub_00000001404C2560, 1);
    FreeBuffer(*(Buffer*)(&tLocal2));
}

// 0x00000001404BC8F0
static void sub_00000001404BC8F0()
{
    void* pLocal1 = UnitGetInventoryEx((UNIT*)UnitGetControl(UnitGetControlIndex()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xF53);
    if (g_0000000149D5F93E <= 6)
    {
        void* pLocal2 = 0;
        switch (g_0000000149D5F93E)
        {
        case 0:
        {
            SOUNDINST_PlaySound(g_0000000149D5F8F0, 0, 0, 0, 0);
            sub_00000001403ACA30(UnitGetControlIndex(), 33, 1);
            sub_00000001404CA7C0((Object_1404CA7C0*)sub_00000001404BFBF0());
            g_0000000149D5F8F0 = 0;
            pLocal2 = UnitGetFromId(g_0000000149D5F943, 4);
            if (!pLocal2)
            {
                g_0000000149D5F94C = 1;
                return;
            }
            else
            {
                if (g_0000000149D5F968 && !g_0000000149D5F93E && ItemGetQuality((UNIT*)pLocal2) == 7)
                {
                    sub_00000001403ACAB0(UnitGetControlIndex(), 43, (void*)1);
                }
            }
            break;
        }
        case 1:
        {
            SOUNDINST_PlaySound(221, 0, 0, 0, 0);
            sub_00000001403ACA30(UnitGetControlIndex(), 33, 1);
            sub_00000001404CA820((Object_1404CA820*)sub_00000001404BFBC0());
            pLocal2 = UnitGetFromId(g_0000000149D5F943, 4);
            if (pLocal2)
            {
                g_0000000149D5F94C = 1;
                return;
            }
            break;
        }
        case 2:
            sub_00000001404CA7F0((Object_1404CA7F0*)sub_00000001404C21C0());
            break;
            break;
        case 5:
            sub_0000000140699B10();
        }
        g_0000000149D5F94C = 0;
        if (g_0000000149D5F908)
        {
            sub_000000014069F3A0(g_0000000149D5F908);
            g_0000000149D5F908 = 0;
        }
        g_0000000149D5F990 = 0;
        g_0000000149D5F994 = 0;
        g_0000000149D5F998 = 0;
        sub_00000001404C2250();
        return;
    }
    Finish(sub_00000001404BFBC0());
    sub_00000001404CA6D0((Object_1404CA6D0*)sub_00000001404BFBF0());
    sub_00000001404CA720((Object_1404CA720*)sub_00000001404C21C0());
    if (g_0000000149D5F908)
    {
        sub_000000014069F3A0(g_0000000149D5F908);
        g_0000000149D5F908 = 0;
    }
    unsigned short nLocal3;
    switch ((int)g_0000000149D5F93E)
    {
    case 15:
    {
        nLocal3 = 0xD23;
        break;
    }
    case 16:
    {
        nLocal3 = 0xD1D;
        break;
    }
    case 12:
    {
        nLocal3 = 0xD22;
        break;
    }
    case 10:
    {
        nLocal3 = 0xD1C;
        break;
    }
    case 11:
    {
        nLocal3 = 0xD20;
        break;
    }
    default:
    {
        nLocal3 = 0xD21;
        break;
    }
    case 7:
    case 8:
    {
        nLocal3 = 0xD1E;
    }
    }
    if (g_0000000149D5F804 == 4)
    {
        sub_00000001404BD9A0(5);
        void* pLocal4 = UISystem::GetPropertyStore();
#line 4048 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
        D2_ASSERT_TEXT(sub_00000001404C5AB0(pLocal4, (void*)0x838E27F92C679132ULL) == 5, "UISystem::GetPropertyStore().Get<VendorPanel::State>(PropertyStore::VendorUIState) == VendorPanel::State::WaitingForServerResult");
        void* pLocal5 = UISystem::GetPropertyStore();
        int nLocal6 = 6;
        sub_00000001404C5F30(pLocal5, (void*)0x838E27F92C679132ULL, &nLocal6);
        !g_0000000149D5F900 || (_wassert(L"UIState.dialogResults == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xFD3), 0);
        if (g_0000000149D5F8C8 == 2)
        {
            void* pLocal7 = INVENTORYGetHandItem((D2InventoryStrc*)pLocal1);
            void* pLocal8 = sub_0000000140536350();
            if (g_0000000149D5F8D0 == 1 && pLocal7 && !pLocal8)
            {
                CURSOR_SetCursorItemState((UNIT*)pLocal7);
            }
        }
    }
    else
    {
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xFE7), 0);
    }
    g_0000000149D5F900 = sub_000000014069F230((void*)sub_00000001404C0C70, 0, 1);
    ((Object_1404BC8F0*)g_0000000149D5F900)->n08 = 1;
    void* pLocal9 = StrGetStringById(nLocal3);
    void* pLocal10 = g_0000000149D5F900;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal10, pLocal9, 1, 1, 0, 0);
    void* pLocal11 = StrGetStringById(0xD4B);
    void* pLocal12 = g_0000000149D5F900;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal12, pLocal11, 0, 1, (void*)sub_00000001404C0C70, 1);
}

// 0x00000001404BCDD0
static void sub_00000001404BCDD0()
{
    if (g_0000000149D5F908)
    {
        sub_000000014069F3A0(g_0000000149D5F908);
        g_0000000149D5F908 = 0;
    }
    if (g_0000000149D5F93E == 5 || g_0000000149D5F93E == 6 || g_0000000149D5F93E == 3)
    {
        if (g_0000000149D5F93E == 5)
        {
            sub_0000000140699B10();
        }
        int nLocal1 = UnitGetClassEx((UNIT*)((void*(*)())sub_00000001404B9350)(), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x100B);
        switch (nLocal1)
        {
        case 244:
        case 245:
        case 246:
        case 265:
        case 520:
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)16))->n04 = 2;
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)17))->n04 = 2;
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)18))->n04 = 2;
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)19))->n04 = 2;
            ((Object_1404BCDD0*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)38))->n04 = 2;
        }
        sub_00000001404BD0F0(UnitGetGameVersion((UNIT const*)((void*(*)())sub_00000001404B9350)()));
        return;
    }
    unsigned short nLocal2;
    switch ((int)g_0000000149D5F93E)
    {
    case 15:
    {
        nLocal2 = 0xD23;
        break;
    }
    case 16:
    {
        nLocal2 = 0xD1D;
        break;
    }
    case 12:
    {
        nLocal2 = 0xD22;
        break;
    }
    case 10:
    {
        nLocal2 = 0xD1C;
        break;
    }
    case 11:
    {
        nLocal2 = 0xD20;
        break;
    }
    default:
    {
        nLocal2 = 0xD21;
        break;
    }
    case 7:
    case 8:
    {
        nLocal2 = 0xD1E;
    }
    }
    sub_00000001404BD9A0(9);
    !g_0000000149D5F900 || (_wassert(L"UIState.dialogResults == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x103D), 0);
    g_0000000149D5F900 = sub_000000014069F230((void*)sub_00000001404C0C70, 0, 1);
    ((Object_1404BCDD0_1*)g_0000000149D5F900)->n08 = 1;
    void* pLocal3 = StrGetStringById(nLocal2);
    void* pLocal4 = g_0000000149D5F900;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal4, pLocal3, 1, 1, 0, 0);
    void* pLocal5 = StrGetStringById(0xD4B);
    void* pLocal6 = g_0000000149D5F900;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal6, pLocal5, 0, 1, (void*)sub_00000001404C0C70, 1);
}

// 0x00000001404BD0C0
static void sub_00000001404BD0C0()
{
    sub_00000001404BD9A0(0);
    sub_00000001404BA3C0(g_0000000149D5F8BC);
    sub_00000001404035E0(8, 0);
}

// 0x00000001404BD0F0
static void sub_00000001404BD0F0(unsigned char nArg1)
{
    Frame_1404BD0F0_1 tFrame1;
    !g_0000000149D5F910 || (_wassert(L"UIState.dialogMainMenu == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xA89), 0);
    if (!((void*(*)())sub_00000001404B9350)())
    {
        sub_00000001404BD0C0();
        return;
    }
    short nLocal1 = (short)g_0000000149D5F8C4;
    Object_1404BD0F0* pLocal2 = (Object_1404BD0F0*)sub_0000000140A8D100(nArg1, nLocal1);
    if (pLocal2 && pLocal2->n07)
    {
        MSG_SendTwoDwords(56, 3, g_0000000149D5F8BC);
    }
    tFrame1.nLocal3 = 0;
    tFrame1.nLocal4 = 0;
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&tFrame1.nLocal3));
    g_0000000149D5F910 = sub_000000014069F0A0(tFrame1.nLocal3, tFrame1.nLocal4, (void*)sub_00000001404BB820, (void*)sub_00000001404C0C30, 0, 1);
    Object_1404BD0F0_1 tLocal5;
    sub_00000001403BE0F0(&tLocal5, CUNIT_GetUnitName((UNIT*)((void*(*)())sub_00000001404B9350)()));
    sub_000000014069F460(g_0000000149D5F910, &tLocal5, 4, 1, 0, 0);
    int nLocal6 = sub_00000001404BD680((UNIT*)((void*(*)())sub_00000001404B9350)());
    if (nLocal6 >= 0 && nLocal6 < sub_00000001404CE180(g_0000000149D5F768))
    {
        sub_00000001404BD9A0(1);
        int nLocal7 = 0;
        for (; nLocal7 < ((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->n04 - 1; ++nLocal7)
        {
            Object_1404BD0F0_3 tLocal11;
            if (((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7] == 0x1507)
            {
                void* pLocal8 = StrGetStringById(g_000000014995B600);
                int nLocal9 = g_0000000149D5F760;
                void* pLocal10 = StrGetStringById(0x58A8);
                sub_00000001404C7210(&tLocal11, pLocal10, pLocal8, nLocal9);
            }
            else
            {
                if (((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7] == 0xFB4)
                {
                    int nLocal12 = 0;
                    int nLocal13 = 0;
                    if (!sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 0) && !sub_00000001409A5180((void**)g_0000000149D5F8D8, 4, 1))
                    {
                        nLocal13 = 1;
                    }
                    void* pLocal14 = UnitGetControl(UnitGetControlIndex());
                    void* pLocal15 = sub_0000000140A71480(pLocal14);
                    nLocal12 = pLocal15 ? sub_0000000140A71640(pLocal14, 0, 0) : INVENTORYCountUnidentified((UNIT*)pLocal14, 0, 0, 0, 0);
                    if (nLocal12)
                    {
                        ((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->n04 = 3;
                        if (nLocal13)
                        {
                            Object_1404BD0F0_4 tLocal17;
                            void* pLocal16 = &tLocal17;
                            sub_00000001404C7210(&tLocal11, StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal16, (void*)"NPCIdentify2")), nLocal12 * 100);
                        }
                        else
                        {
                            sub_00000001403BE0F0(&tLocal11, StrGetStringById(0xFB4));
                        }
                    }
                    else
                    {
                        ((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->n04 = 2;
                        continue;
                    }
                }
                else
                {
                    if (((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7] == 0x2BA0)
                    {
                        if (!sub_00000001409A5180((void**)g_0000000149D5F8D8, 41, 0))
                        {
                            if (sub_00000001409A5180((void**)g_0000000149D5F8D8, 41, 1) == 1 || (sub_000000014036AEC0() == 2 && sub_00000001409A5180((void**)g_0000000149D5F8D8, 1, 0) == 1))
                            {
                                sub_00000001403BE0F0(&tLocal11, StrGetStringById(((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7]));
                            }
                            else
                            {
                                continue;
                            }
                        }
                        else
                        {
                            continue;
                        }
                    }
                    else
                    {
                        sub_00000001403BE0F0(&tLocal11, StrGetStringById(((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a08[nLocal7]));
                    }
                }
            }
            long long nLocal18 = ((Object_1404BD0F0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal6))->a18[nLocal7];
            void* pLocal19 = g_0000000149D5F910;
            sub_000000014069F460(pLocal19, &tLocal11, 0, 1, nLocal18, 1);
        }
        void* pLocal20 = StrGetStringById(0x102E);
        void* pLocal21 = g_0000000149D5F910;
        sub_000000014069F460(pLocal21, pLocal20, 0, 1, (long long)sub_00000001404BB820, 1);
    }
}

// 0x00000001404BD680
static int sub_00000001404BD680(UNIT* pNpc)
{
    if (!pNpc)
    {
        return -1;
    }

    const short nClassId = UnitGetClassEx(pNpc, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 4310);
    for (int i = 0; i < (int)(*(D2NpcMenuTable*)g_0000000149D5F768).size(); ++i)
    {
        if ((*(D2NpcMenuTable*)g_0000000149D5F768)[i].nNpcId == nClassId)
        {
            return i;
        }
    }

    return 0;
}

// 0x00000001404BD710
static void sub_00000001404BD710(void* pArg1)
{
    if (pArg1)
    {
        g_0000000149D5F8C0 = 1;
        g_0000000149D5F8BC = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x47E);
        g_0000000149D5F8C4 = (unsigned short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x47F);
        return;
    }
    g_0000000149D5F8C0 = 0;
}

// 0x00000001404BD780
static void NPCMENU_PickNpcChoice(Object_1404BD780* pArg1)
{
    int nLocal1 = 10;
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pLocal2);
    int nLocal4 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x491);
    while (nLocal1 != 0)
    {
        --nLocal1;
        pArg1->n14 = sub_0000000140491100(pLocal3, pArg1->n10);
        if (pArg1->n14 >= 2 && (pArg1->p08[pArg1->n14].n0C == nLocal4 || pArg1->p08[pArg1->n14].n0C == 8))
        {
            if (!pArg1->p08[pArg1->n14].n02)
                return;
            else if (sub_00000001409A5180(g_0000000149D5F8D8, pArg1->p08[pArg1->n14].n08, 0) == pArg1->p08[pArg1->n14].n04)
            {
                if ((void*)pArg1->p08 == (void*)g_000000014995BF60 && pArg1->p08[pArg1->n14].n00 == 255 && sub_00000001409A5180(g_0000000149D5F8E0, 12, 13) == 1)
                    pArg1->n14 = 2;
                return;
            }
        }
    }
    pArg1->n14 = 2;
}

// 0x00000001404BD940
static void sub_00000001404BD940()
{
    unsigned long long nLocal1 = 0;
    for (; (void*)nLocal1 < sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal1)
    {
        NPCMENU_PickNpcChoice((Object_1404BD780*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal1));
    }
    g_0000000149D5F801 = 1;
}

// 0x00000001404BD9E0
static void sub_00000001404BD9E0(unsigned short nArg1)
{
    g_0000000149D5F764 = nArg1;
}

// 0x00000001404BDA00
static void sub_00000001404BDA00(unsigned char nArg1)
{
    if (g_0000000149D5F910)
    {
        sub_000000014069F3A0(g_0000000149D5F910);
        g_0000000149D5F910 = nullptr;
    }
}

// 0x00000001404BDA40
static bool sub_00000001404BDA40(unsigned char nArg1)
{
    sub_00000001404BDA00(nArg1);
    sub_00000001404035E0(8, 0);
    sub_00000001404BD9A0(6);
    g_0000000149D5F8C8 = 0;
    sub_0000000140698950();
    return true;
}

// 0x00000001404BDA90
static bool sub_00000001404BDA90(unsigned short nArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < (unsigned short)g_0000000149D5F964; ++nLocal1)
    {
        if (((unsigned short*)g_0000000149D5F950)[nLocal1] == nArg1)
        {
            return false;
        }
    }
    return true;
}

// 0x00000001404BDAF0
unsigned short NPCMENU_GetFreeStringId(unsigned short nArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < g_000000014995CB8C; ++nLocal1)
    {
        if (g_000000014995CB80[nLocal1].n02 == nArg1)
            return g_000000014995CB80[nLocal1].n04;
    }
    void* pLocal2 = sub_00000001405FAA80();
    if (pLocal2)
    {
        nLocal1 = 0;
        unsigned short nLocal3 = sub_0000000140B00FC0(pLocal2, nLocal1);
        while (nLocal3 != 0xFFFF)
        {
            if (nLocal3 != nArg1 && nLocal3 != 0xFFFF && sub_00000001404BDA90(nLocal3))
                return nLocal3;
            ++nLocal1;
            nLocal3 = sub_0000000140B00FC0(pLocal2, nLocal1);
        }
    }
    return 0xFFFF;
}

// 0x00000001404BDBF0
static bool NPCMENU_NpcMessageCallback(int nArg1, int nArg2, int nArg3)
{
    if (g_0000000149D5F800 == 1)
    {
        unsigned short nLocal1 = NPCMENU_GetFreeStringId(g_0000000149D5F80C);
        if (nLocal1 != 0xFFFF && ((unsigned long long(*)())sub_00000001404B9350)())
        {
            g_0000000149D5F80C = nLocal1;
            sub_00000001405FA4D0((UNIT*)((void*)((unsigned long long(*)())sub_00000001404B9350)()), nLocal1, (void*)NPCMENU_NpcMessageCallback);
            sub_00000001405FA470((void*)NPCMENU_NpcMessageCallback, 0);
            return true;
        }
    }
    g_0000000149D5F800 = 0;
    sub_00000001405FA470(nullptr, nArg1);
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    sub_00000001404BB350(nLocal2);
    return true;
}

// 0x00000001404BDCE0
static void sub_00000001404BDCE0()
{
    g_0000000149D5F964 = 0;
}

// 0x00000001404BDCF0
static void sub_00000001404BDCF0(unsigned short nArg1)
{
    if ((unsigned short)g_0000000149D5F964 < 9)
    {
        ((unsigned short*)g_0000000149D5F950)[(unsigned short)g_0000000149D5F964] = nArg1;
        ++g_0000000149D5F964;
    }
}

// 0x00000001404BDD30
static bool NPCMENU_RunNpcQuestHandlers(short nArg1, void* pArg2, Object_1404BDD30* pArg3, int nArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 1;
    while (nLocal1 < nArg4)
    {
        if (pArg3[nLocal1].n00 == nArg1)
        {
            if (pArg3[nLocal1].n0C != 0)
            {
                if (sub_00000001409A5180(pArg2, pArg3[nLocal1].n04, pArg3[nLocal1].n08))
                    nLocal2 = pArg3[nLocal1].p10();
            }
            else if (!sub_00000001409A5180(pArg2, pArg3[nLocal1].n04, pArg3[nLocal1].n08))
                nLocal2 = pArg3[nLocal1].p10();
        }
        ++nLocal1;
    }
    return nLocal2 != 0 ? true : false;
}

// 0x00000001404BDE70
static unsigned char NPCMENU_IsSpecialNpc(short nArg1)
{
    if (nArg1 == 146 || nArg1 == 527 || nArg1 == 537 || nArg1 == 538 || nArg1 == 539 || nArg1 == 521 || nArg1 == 266 || nArg1 == 378 || nArg1 == 251 || nArg1 == 377 || nArg1 == 331 || nArg1 == 406 || nArg1 == 408)
        return 1;
    return 0;
}

// 0x00000001404BDF30
static void sub_00000001404BDF30(UNIT* pArg1, int nArg2)
{
    sub_000000014036ADF0();
    if (!pArg1)
    {
        sub_00000001404BD0C0();
        return;
    }
    sub_00000001404BD9A0(1);
    g_0000000149D5F8C8 = 0;
    sub_0000000140403640(0, 0);
    if (nArg2 == 0)
    {
        if ((unsigned long long)pArg1 == ((unsigned long long(*)())sub_00000001404B9350)())
            return;
        if (((unsigned long long(*)())sub_00000001404B9350)())
        {
            sub_00000001404BD0C0();
            return;
        }
    }
    else if ((unsigned long long)pArg1 != ((unsigned long long(*)())sub_00000001404B9350)())
        DebugTrace((char const*)"log at %d %s\n", 0xB89, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
    sub_00000001404BD710(pArg1);
    sub_00000001409F4720(pArg1, 0);
    short nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB8F);
    NPCMENU_RunNpcQuestHandlers(nLocal1, g_0000000149D5F8D8, (Object_1404BDD30*)g_000000014995B610, g_000000014995B6E8);
    if (g_0000000149D5F96C != 0)
    {
        if (g_0000000149D5F970)
        {
            StopByKey_140178AF0(g_0000000149D5F970);
            g_0000000149D5F970 = nullptr;
        }
        g_0000000149D5F96C = 0;
    }
    switch (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB9E))
    {
    case 150:
        if (StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 12, 0) >= 8)
            sub_00000001404BA980();
        sub_00000001404BAA00(11, g_000000014995B600 != 0xFFFF ? 1 : 0);
        break;
    case 198:
        sub_00000001404BAA00(8, g_000000014995B600 != 0xFFFF ? 1 : 0);
        break;
    case 252:
        sub_00000001404BAA00(24, g_000000014995B600 != 0xFFFF ? 1 : 0);
        break;
    case 367:
        sub_00000001404BAA00(21, g_000000014995B600 != 0xFFFF ? 1 : 0);
        break;
    case 515:
        sub_00000001404BAA00(43, g_000000014995B600 != 0xFFFF ? 1 : 0);
    }
    if (!((bool(*)(int, unsigned char))sub_00000001404035B0)(8, 0))
    {
        sub_00000001404BD9A0(0);
        sub_00000001409F4720(pArg1, 1);
        sub_0000000140481EC0(48, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xBB8));
        sub_00000001404BD710(nullptr);
        sub_00000001404B92E0(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xBBA));
        return;
    }
    sub_00000001404BD0F0(UnitGetGameVersion((UNIT const*)pArg1));
    if (nArg2 != 0)
        return;
    int nLocal2 = 0;
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal3)
    {
        if (*(short*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3) == nLocal1)
        {
            if (((Object_1404BDF30*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n19 == 1)
            {
                ((Object_1404BDF30_1*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n19 = 0;
                nLocal2 = 2;
            }
            if (((Object_1404BDF30_2*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n1C == 1)
                ((Object_1404BDF30_3*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n1C = 0;
            else
                return;
            break;
        }
    }
    int nLocal4 = sub_0000000140721EE0(pArg1, nLocal2);
    if (nLocal4 != 0)
    {
        sub_00000001404B0050(pArg1);
        g_0000000149D5F970 = ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(nLocal4, UnitGetControl(UnitGetControlIndex()), 0, 1, !sub_0000000142A47E70(sub_0000000140451E40()) ? true : false);
        if (nLocal2 == 2)
        {
            sub_0000000140481EC0(68, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xBE0));
            g_0000000149D5F96C = 1;
            return;
        }
        g_0000000149D5F970 = nullptr;
    }
}

// 0x00000001404BE410
static void sub_00000001404BE410()
{
    if (!((void*(*)())sub_00000001404B9350)())
    {
        sub_00000001404BD0C0();
        return;
    }
    !g_0000000149D5F930 || (_wassert(L"UIState.dialogInterrupt == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB1A), 0);
    int nLocal1 = 0;
    int nLocal2 = 0;
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&nLocal1));
    g_0000000149D5F930 = sub_000000014069F0A0(nLocal1, nLocal2, (void*)sub_00000001404BB6F0, (void*)sub_00000001404BB690, 0, 1);
    unsigned char aLocal3[80];
    sub_00000001404C73C0((Registry_1409A3300*)aLocal3, CUNIT_GetUnitName((UNIT*)((void*(*)())sub_00000001404B9350)()));
    unsigned long long nLocal4 = strlen((const char*)aLocal3);
    unsigned long long nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        aLocal3[nLocal5] = (unsigned char)((bool(*)(int))sub_00000001404CC470)((char)aLocal3[nLocal5]);
    }
    sub_000000014069F460(g_0000000149D5F930, aLocal3, 4, 1, 0, 0);
    sub_00000001404BD9A0(1);
    unsigned short aLocal8[] = { 0xD3A, 0xD3B, 0xD3C, 0xD3D, 0xD3E };
    unsigned short nLocal6 = 5;
    nLocal5 = (unsigned long long)(unsigned int)sub_0000000140491100(UNITS_GetSeed(UnitGetControl(UnitGetControlIndex())), nLocal6);
    unsigned short nLocal7 = aLocal8[nLocal5];
    void* pLocal9 = StrGetStringById(nLocal7);
    void* pLocal10 = g_0000000149D5F930;
    sub_000000014069F460(pLocal10, pLocal9, 0, 1, (long long)sub_00000001404BB750, 1);
    void* pLocal11 = StrGetStringById(0x102E);
    void* pLocal12 = g_0000000149D5F930;
    sub_000000014069F460(pLocal12, pLocal11, 0, 1, (long long)sub_00000001404BB6F0, 1);
}

// 0x00000001404BE690
static bool sub_00000001404BE690(int nArg1, int nArg2, int nArg3)
{
    g_0000000149D5F80A = NPCMENU_GetFreeStringId(g_0000000149D5F808);
    if (g_0000000149D5F808 == 593)
    {
        SOUNDINST_PlaySound(241, 0, 0, 0, 0);
    }
    if (g_0000000149D5F808 == 538)
    {
        SOUNDINST_PlaySound(237, 0, 0, 0, 0);
    }
    if (g_0000000149D5F800 == 1)
    {
        if (g_0000000149D5F80A != 0xFFFF && ((void*(*)())sub_00000001404B9350)())
        {
            g_0000000149D5F80C = g_0000000149D5F80A;
            unsigned short nLocal1 = g_0000000149D5F80C;
            void* pLocal2 = ((void*(*)())sub_00000001404B9350)();
            sub_00000001405FA4D0((UNIT*)pLocal2, nLocal1, (void*)sub_00000001404BE690);
            sub_00000001404BDCF0(g_0000000149D5F80C);
            sub_00000001405FA470((void*)sub_00000001404BE690, 0);
            g_0000000149D5F808 = g_0000000149D5F80C;
            sub_0000000140482CB0(g_0000000149D5F8BC, 1, g_0000000149D5F808);
            g_0000000149D5F80A = NPCMENU_GetFreeStringId(g_0000000149D5F80C);
            return true;
        }
        else
        {
            g_0000000149D5F800 = 0;
            sub_00000001405FA470(0, 0);
            int nLocal3 = sub_00000001404BD680((UNIT*)((void*(*)())sub_00000001404B9350)());
            if ((!nArg2 || !nArg3) && !NPCMENU_IsSpecialNpc((short)g_0000000149D5F8C4) && nLocal3 >= 0 && ((void*(*)())sub_00000001404B9350)() && nLocal3 < sub_00000001404CE180(g_0000000149D5F768) && ((Object_1404BE690*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->n40)
            {
                sub_00000001404BD9A0(1);
                if (((void*(*)())sub_00000001404B9350)())
                {
                    sub_00000001404BDF30((UNIT*)((void*(*)())sub_00000001404B9350)(), 1);
                }
                else
                {
                    sub_00000001404BD0C0();
                    return false;
                }
                return true;
            }
            else
            {
                sub_00000001404BD0C0();
                return false;
            }
        }
    }
    g_0000000149D5F800 = 0;
    sub_00000001405FA470(0, nArg1);
    g_0000000149D5F808 = 0xFFFF;
    sub_00000001404BE410();
    return false;
}

// 0x00000001404BE8C0
static bool sub_00000001404BE8C0(unsigned char nArg1)
{
    if (g_0000000149D5F800)
    {
        return false;
    }
    if (g_0000000149D5F918)
    {
        sub_000000014069F3A0(g_0000000149D5F918);
        SOUNDINST_PlaySound(1, 0, 0, 0, 0);
        g_0000000149D5F918 = 0;
        sub_00000001404BD0F0(nArg1);
    }
    return true;
}

// 0x00000001404BE9A0
static bool sub_00000001404BE9A0(unsigned char nArg1)
{
    if (g_0000000149D5F800)
    {
        return false;
    }
    if (g_0000000149D5F918)
    {
        sub_000000014069F3A0(g_0000000149D5F918);
        g_0000000149D5F918 = 0;
        sub_00000001404BD0C0();
    }
    return true;
}

// 0x00000001404BEA40
static void sub_00000001404BEA40(int nArg1, unsigned char nArg2)
{
    if (!((unsigned long long(*)())sub_00000001404B9350)())
    {
        sub_00000001404BD0C0();
        return;
    }
    g_0000000149D5F800 = 1;
    sub_00000001405FA470((void*)NPCMENU_NpcMessageCallback, 0);
    sub_000000014069F3A0(g_0000000149D5F918);
    g_0000000149D5F918 = nullptr;
    (*(Object_1404BEB20_inBEA40**)&g_0000000149D5F810)->n18 = 1;
    if (!g_0000000149D5F801)
    {
        sub_00000001404BD940();
        if (nArg2)
            nArg1 = (*(Object_1404BEB20_inBEA40**)&g_0000000149D5F810)->n14;
    }
    short nLocal1 = (*(Object_1404BEB20_inBEA40**)&g_0000000149D5F810)->p08[nArg1 % (*(Object_1404BEB20_inBEA40**)&g_0000000149D5F810)->n10].n00;
    void* pLocal2 = (void*)((unsigned long long(*)())sub_00000001404B9350)();
    sub_00000001405FA4D0((UNIT*)pLocal2, nLocal1, (void*)NPCMENU_NpcMessageCallback);
}

// 0x00000001404BEB20
static bool sub_00000001404BEB20(unsigned char nArg1)
{
    sub_00000001404BEA40(g_0000000149D5F810->n14, 1);
    return true;
}

// 0x00000001404BEB50
static bool sub_00000001404BEB50(unsigned char nArg1)
{
    int nLocal1 = UnitGetClassEx(UnitGetControl(UnitGetControlIndex()), (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x60B);
    UNIT* pLocal2 = (UNIT*)((unsigned long long(*)())sub_00000001404B9350)();
    if (pLocal2)
    {
        switch (UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x610))
        {
        case 513:
            if (nLocal1 == 4)
            {
                sub_00000001404BEA40(15, 0);
                return true;
            }
            break;
        case 514:
            if (nLocal1 == 2)
            {
                sub_00000001404BEA40(11, 0);
                return true;
            }
            break;
        case 515:
            if (nLocal1 == 3)
            {
                sub_00000001404BEA40(10, 0);
                return true;
            }
        }
    }
    if (nLocal1 == (*(Object_1404BEB20_inBEB50**)&g_0000000149D5F810)->p08[1].n0C)
        sub_00000001404BEA40(1, 0);
    else
        sub_00000001404BEA40(0, 0);
    return true;
}

// 0x00000001404BEC60
static bool sub_00000001404BEC60(unsigned char nArg1)
{
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    int nLocal2 = sub_00000001404C59E0(pLocal1, (void*)-6636985742390047788LL);
    int nLocal3;
    if (((Object_1404BEC60*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)(long long)g_0000000149D5F818))->n1B)
        nLocal3 = 2;
    else
        nLocal3 = 3;
    if (nLocal2 >= nLocal3 && ((unsigned long long(*)())sub_00000001404B9350)())
    {
        PropertyStore* pLocal4 = UISystem::GetPropertyStore();
        int nLocal5 = sub_00000001404C59E0(pLocal4, (void*)-6636985742390047788LL) - nLocal3;
        void* pLocal6 = sub_00000001405FAA80();
        if (!pLocal6)
        {
            (void)(pLocal6 || (_wassert((wchar_t const*)L"hTextList != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x648), 0));
            return false;
        }
        unsigned short nLocal7 = sub_0000000140B00F40(pLocal6, nLocal5);
        g_0000000149D5F80C = nLocal7;
        sub_00000001405FA4D0((UNIT*)((void*)((unsigned long long(*)())sub_00000001404B9350)()), nLocal7, (void*)NPCMENU_NpcMessageCallback);
        g_0000000149D5F800 = 1;
        sub_00000001405FA470((void*)NPCMENU_NpcMessageCallback, 0);
        sub_000000014069F3A0(g_0000000149D5F918);
        g_0000000149D5F918 = nullptr;
        return true;
    }
    return false;
}

// 0x00000001404BEDB0
static bool sub_00000001404BEDB0(unsigned char nArg1)
{
    sub_00000001404BE9F0(nArg1);
    sub_0000000140481EC0(57, g_0000000149D5F8BC);
    return true;
}

// 0x00000001404BEDE0
static bool sub_00000001404BEDE0(unsigned char nArg1)
{
    if (((void*(*)())sub_00000001404B9350)())
    {
        sub_00000001405FA4D0((UNIT*)((void*(*)())sub_00000001404B9350)(), 254, (void*)NPCMENU_NpcMessageCallback);
        g_0000000149D5F800 = 1;
        sub_00000001405FA470((void*)NPCMENU_NpcMessageCallback, 0);
        sub_000000014069F3A0(g_0000000149D5F918);
        g_0000000149D5F918 = 0;
    }
    return true;
}

// 0x00000001404BEE50
static bool sub_00000001404BEE50(unsigned char nArg1)
{
    if (((void*(*)())sub_00000001404B9350)())
    {
        sub_00000001405FA4D0((UNIT*)((void*(*)())sub_00000001404B9350)(), 338, (void*)NPCMENU_NpcMessageCallback);
        g_0000000149D5F800 = 1;
        sub_00000001405FA470((void*)NPCMENU_NpcMessageCallback, 0);
        sub_000000014069F3A0(g_0000000149D5F918);
        g_0000000149D5F918 = 0;
    }
    return true;
}

// 0x00000001404BEEC0
static bool NPCMENU_GetNpcDialogPos(Object_1404BEEC0_2* pArg1)
{
    if (((void*(*)())sub_00000001404B9350)())
    {
        UNITS_GetClientCoords((Object_1409F7770*)((void*(*)())sub_00000001404B9350)(), (Object_1409F7770_1*)pArg1);
        int nLocal1;
        int nLocal2;
        Object_1404BEEC0 tLocal3;
        sub_000000014048DE90((Object_14048DE90*)g_0000000149D2BAB0, &nLocal1, &nLocal2, (int*)(&tLocal3), &tLocal3.n04);
        int nLocal4;
        int nLocal5;
        sub_000000014048E050((Object_14048E050*)g_0000000149D2BAB0, &nLocal4, &nLocal5);
        tLocal3.n08 = nLocal4;
        tLocal3.n0C = nLocal5;
        tLocal3.n10 = nLocal4 + tLocal3.n00 - nLocal1;
        tLocal3.n14 = nLocal5 + tLocal3.n04 - nLocal2;
        *(Object_1404BEEC0_1*)(&tLocal3.n18) = *(Object_1404BEEC0_1*)(&tLocal3.n08);
        pArg1->n04 = -tLocal3.n1C + pArg1->n04 - 150;
        pArg1->n00 = -tLocal3.n18 + pArg1->n00;
        if (pArg1->n04 < 20)
        {
            pArg1->n04 = 20;
        }
        return true;
    }
    return false;
}

// 0x00000001404BF010
static void sub_00000001404BF010(int nArg1, unsigned short nArg2, int nArg3)
{
    !g_0000000149D5F918 || !g_0000000149D5F918 || (_wassert(L"UIState.dialogTalkMenu == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x698), 0);
    Object_1404BF010 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&tLocal1));
    g_0000000149D5F918 = sub_000000014069F0A0(tLocal1.n00, tLocal1.n04, (void*)sub_00000001404BE8C0, (void*)sub_00000001404BE9A0, 0, 1);
    void* pLocal2 = StrGetStringById(nArg2);
    void* pLocal3 = g_0000000149D5F918;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal3, pLocal2, 4, 1, 0, 0);
    void* pLocal4 = sub_00000001405FAA80();
    if (!pLocal4)
    {
        void* pLocal5 = StrGetStringById(0xD48);
        void* pLocal6 = g_0000000149D5F918;
        ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal6, pLocal5, 0, 1, (void*)sub_00000001404BE8C0, 1);
        return;
    }
    int nLocal7 = sub_0000000140B00ED0(pLocal4);
    g_0000000149D5F818 = nArg3;
    if (!((Object_1404BF010_1*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[]((long long)nArg3))->n1B)
    {
        void* pLocal8 = StrGetStringById(0xD47);
        void* pLocal9 = g_0000000149D5F918;
        ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal9, pLocal8, 0, 1, (void*)sub_00000001404BEB50, 1);
    }
    void* pLocal10 = StrGetStringById(0xD43);
    void* pLocal11 = g_0000000149D5F918;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal11, pLocal10, 0, 1, (void*)sub_00000001404BEB20, 1);
    int nLocal12 = 0;
    for (; nLocal12 < nLocal7; ++nLocal12)
    {
        unsigned short nLocal13 = sub_0000000140B00F40((Object_140B00F40*)pLocal4, nLocal12);
        void* pLocal14 = sub_00000001405FAA90(nLocal13);
        void* pLocal15 = g_0000000149D5F918;
        ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal15, pLocal14, 0, 1, (void*)sub_00000001404BEC60, 1);
    }
    if ((short)g_0000000149D5F8C4 == 201)
    {
        void* pLocal16 = StrGetStringById(0xD40);
        void* pLocal17 = g_0000000149D5F918;
        ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal17, pLocal16, 0, 1, (void*)sub_00000001404BEDE0, 1);
    }
    if ((short)g_0000000149D5F8C4 == 265 || (short)g_0000000149D5F8C4 == 244 || (short)g_0000000149D5F8C4 == 245 || (short)g_0000000149D5F8C4 == 520 || (short)g_0000000149D5F8C4 == 246)
    {
        void* pLocal18 = UnitGetControl(UnitGetControlIndex());
        if (pLocal18)
        {
            void* pLocal19 = UnitGetInventoryEx((UNIT*)pLocal18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x6C3);
            if (pLocal19)
            {
                void* pLocal20 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal19);
                while (pLocal20)
                {
                    void* pLocal21 = INVENTORY_UnitIsItem((UNIT*)pLocal20);
                    if (pLocal21 && UnitGetItemCode((UNIT*)pLocal21) == 0x20786F62)
                    {
                        void* pLocal22 = StrGetStringById(0x8B7);
                        void* pLocal23 = g_0000000149D5F918;
                        ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal23, pLocal22, 0, 1, (void*)sub_00000001404BEE50, 1);
                        break;
                    }
                    pLocal20 = ItemGetNextItem((UNIT*)pLocal20);
                }
            }
        }
    }
    void* pLocal24 = StrGetStringById(0xD48);
    void* pLocal25 = g_0000000149D5F918;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal25, pLocal24, 0, 1, (void*)sub_00000001404BE8C0, 1);
}

// 0x00000001404BF4C0
static void sub_00000001404BF4C0(int nArg1, unsigned short nArg2, int nArg3)
{
    !g_0000000149D5F920 || !g_0000000149D5F920 || (_wassert(L"UIState.dialogRespecMenu == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x6DC), 0);
    int nLocal1 = 0;
    int nLocal2 = 0;
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&nLocal1));
    g_0000000149D5F920 = sub_000000014069F0A0(nLocal1, nLocal2, (void*)sub_00000001404BE930, (void*)sub_00000001404BE9F0, 0, 1);
    ((Object_1404BF4C0*)g_0000000149D5F920)->n08 = 1;
    void* pLocal3 = StrGetStringById(nArg2);
    void* pLocal4 = g_0000000149D5F920;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal4, pLocal3, 4, 1, 0, 0);
    void* pLocal5 = StrGetStringById(0xD49);
    void* pLocal6 = g_0000000149D5F920;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal6, pLocal5, 0, 1, (void*)sub_00000001404BEDB0, 1);
    void* pLocal7 = StrGetStringById(0xD48);
    void* pLocal8 = g_0000000149D5F920;
    ((void(*)(void*, void*, int, int, void*, int))sub_000000014069F460)(pLocal8, pLocal7, 0, 1, (void*)sub_00000001404BE930, 1);
}

// 0x00000001404BF680
static int sub_00000001404BF680()
{
    int nLocal1 = 0;
    unsigned char nLocal2 = 0;
    while (nLocal1 < (int)(long long)sub_00000001404CE1C0(g_0000000149D5F7E8) && !nLocal2)
    {
        if (((Object_1404BF680*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[]((long long)nLocal1))->n00 == (short)g_0000000149D5F8C4)
        {
            nLocal2 = 1;
        }
        else
        {
            ++nLocal1;
        }
    }
    return nLocal2 ? nLocal1 : 0;
}

// 0x00000001404BF720
static void NPCMENU_HireMercWait(unsigned char nArg1)
{
    void* pLocal1 = UnitGetFromId(g_0000000149D5F9D4, 1);
    if (!pLocal1)
    {
        return;
    }
    Object_1404BF720_1* pLocal2 = (Object_1404BF720_1*)((Object_1404BF720*)g_0000000149D5F81C + g_0000000149D5F9D0);
    unsigned char nLocal3 = !sub_000000014036B040() ? true : false;
    void* pLocal4 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal5 = (unsigned char)sub_000000014036AEC0();
    D2HirelingTxt* pLocal6 = (D2HirelingTxt*)DATATBLS_GetHirelingTxtByNameId(nArg1, nLocal3, pLocal2->n00);
    int nLocal7 = ROSTERPETS_FindPetIdByOwner(UnitGetControl(UnitGetControlIndex()), 7, 1);
    if (!pLocal6)
    {
        return;
    }
    Object_1404BF720_3 tLocal8;
    if (!sub_0000000140B000E0(nLocal3, (UNIT*)pLocal4, pLocal2->n04, pLocal6->dwAct - 1, nLocal5, (D2HirelingDataStrc*)(&tLocal8)))
    {
        return;
    }
    sub_00000001403AD200(pLocal2->n00);
    sub_0000000140481FD0(54, g_0000000149D5F9D4, pLocal2->n00, tLocal8.n14, nLocal7);
    if (g_0000000149D5F928)
    {
        sub_000000014069F3A0(g_0000000149D5F928);
        g_0000000149D5F928 = 0;
    }
    Object_1404BF720_5 tLocal10;
    void* pLocal9 = ((void*(*)(Object_140355A80*, Object_1404BF720_4, Object_1404BF720_4))sub_0000000140355A80)((Object_140355A80*)(&tLocal10), By_BF720::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_BF720::sub_000000014035B680_Arg((void*)"ClosePanel", (void*)10));
    UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal9, (void*)"HireMenuPanel"));
    sub_0000000140356B90((Object_140356B90*)(&tLocal10));
    sub_00000001404BD9A0(7);
    Object_1404BF720_6 tLocal11;
    tLocal11.n00 = 0;
    tLocal11.n04 = 0;
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&tLocal11));
    g_0000000149D5F908 = sub_000000014069F0A0(tLocal11.n00, tLocal11.n04, g_00000001404BF710, 0, 0, 1);
    g_0000000149D5F8E8 = sub_0000000143701630() + 0xEA60;
    g_0000000149D5F8EC = 0;
    void* pLocal12 = StrGetStringById(0xD19);
    void* pLocal13 = g_0000000149D5F908;
    sub_000000014069F460(pLocal13, pLocal12, 0, 1, 0, 0);
}

// 0x00000001404BFA60
static void sub_00000001404BFA60()
{
    if (g_0000000149D5F928)
    {
        sub_000000014069F3A0(g_0000000149D5F928);
        g_0000000149D5F928 = nullptr;
    }
    if (!UISystem::GetRenderingToHD())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"HireMenuPanel"));
        sub_0000000140356B90(&tLocal1);
    }
    g_0000000149D5F8C8 = 5;
    sub_00000001404BBF00();
}

// 0x00000001404BFC20
static bool NPCMENU_ItemNeedsRepair(UNIT* pArg1)
{
    if (ITEMSGetType(pArg1) == 4)
        return false;
    if (!ITEMS_IsRepairable(pArg1))
        return false;
    if (ITEMS_HasDurability(pArg1))
    {
        int nLocal1 = StatsGetCurrentMaxDurability(pArg1);
        if (nLocal1 != 0 && StatsGetCurrentStat(pArg1, 72, 0) < nLocal1)
            return true;
    }
    if (ITEMS_CheckIfStackable(pArg1) && StatsGetCurrentStat(pArg1, 70, 0) < ITEMSGetMaxStack(pArg1))
        return true;
    int nLocal2;
    int nLocal3 = ITEMS_HasUsedCharges(pArg1, &nLocal2);
    return nLocal3 != 0 && nLocal2 == 0;
}

// 0x00000001404BFD10
static bool sub_00000001404BFD10(int nArg1, int nArg2, int nArg3)
{
    g_0000000149D5F800 = 0;
    sub_00000001405FA470(0, nArg1);
    if (nArg2)
    {
        sub_00000001404BA3C0(g_0000000149D5F8BC);
    }
    return false;
}

// 0x00000001404BFD60
static void sub_00000001404BFD60()
{
    if (g_0000000149D5F918)
    {
        sub_000000014069F3A0(g_0000000149D5F918);
        g_0000000149D5F918 = nullptr;
    }
    if (g_0000000149D5F920)
    {
        sub_000000014069F3A0(g_0000000149D5F920);
        g_0000000149D5F920 = nullptr;
    }
    if (g_0000000149D5F910)
    {
        sub_000000014069F3A0(g_0000000149D5F910);
        g_0000000149D5F910 = nullptr;
    }
    if (g_0000000149D5F930)
    {
        sub_000000014069F3A0(g_0000000149D5F930);
        g_0000000149D5F930 = nullptr;
    }
    if (g_0000000149D5F8F8)
    {
        sub_000000014069F3A0(g_0000000149D5F8F8);
        g_0000000149D5F8F8 = nullptr;
    }
    if (g_0000000149D5F900)
    {
        sub_000000014069F3A0(g_0000000149D5F900);
        g_0000000149D5F900 = nullptr;
    }
    if (g_0000000149D5F908)
    {
        sub_000000014069F3A0(g_0000000149D5F908);
        g_0000000149D5F908 = nullptr;
    }
    if (g_0000000149D5F928)
    {
        sub_000000014069F3A0(g_0000000149D5F928);
        g_0000000149D5F928 = nullptr;
    }
}

// 0x00000001404BFE80
static void sub_00000001404BFE80()
{
    sub_0000000140355A80_Arg tLocal1{sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11)};
    UISystem::Broadcast(&tLocal1);
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
    Object_1404BFE80 tLocal2;
    tLocal2.n00 = 90;
    tLocal2.n02 = 1;
    tLocal2.n03 = 0;
    tLocal2.n01 = 14;
    sub_00000001405F82F0((Object_1405F82F0_5*)(&tLocal2));
}

// 0x00000001404BFFC0
void sub_00000001404BFFC0(int nArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_1404BFFC0*)GetGlobalInitParams())->n9CF;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    int nLocal3 = -1;
    int nLocal4 = 0;
    for (; nLocal4 < sub_00000001404CE180(g_0000000149D5F768); ++nLocal4)
    {
        if (((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal4))->n00 == ((Object_1404BFFC0_3*)&((Vector_1404C8AC0*)(unsigned char*)&pLocal2->customNpcStats)->operator[]((long long)nArg1))->n00)
        {
            nLocal3 = nLocal4;
            break;
        }
    }
    int nLocal6 = 0;
    nLocal6 += ((Object_1404BFFC0_3*)&((Vector_1404C8AC0*)(unsigned char*)&pLocal2->customNpcStats)->operator[]((long long)nArg1))->n02 != 0;
    if (nLocal3 == -1)
    {
        nLocal3 = sub_00000001404CE180(g_0000000149D5F768);
        Object_1404BFFC0_4 tLocal9 = { (short)((Object_1404BFFC0_3*)&((Vector_1404C8AC0*)(unsigned char*)&pLocal2->customNpcStats)->operator[]((long long)nArg1))->n00, nLocal6 + 1 };
        sub_00000001404CD060((Object_1404CD060*)g_0000000149D5F768, &tLocal9);
    }
    else
    {
        ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->n04 = nLocal6 + 1;
        int nLocal10 = 0;
        for (; nLocal10 < 5; ++nLocal10)
        {
            ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->a08[nLocal10] = 0;
            ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->a18[nLocal10] = 0;
        }
    }
    int nLocal11 = 0;
    if (((Object_1404BFFC0_3*)&((Vector_1404C8AC0*)(unsigned char*)&pLocal2->customNpcStats)->operator[]((long long)nArg1))->n02)
    {
        ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->a08[nLocal11] = 0xD35;
        ((Object_1404BFFC0_2*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nLocal3))->a18[nLocal11] = (long long)sub_00000001404BB860;
        ++nLocal11;
    }
}

// 0x00000001404C0320
void sub_00000001404C0320(int nArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_1404C0320*)GetGlobalInitParams())->n9CF;
    Object_1404C0320_2* pLocal2 = (Object_1404C0320_2*)sub_00000001404C9EF0(nLocal1, nArg1);
    BinField aLocal4[] = 
    {
        {"stringId", 3, 0, 0, nullptr},
        {"filter", 4, 0, 2, nullptr},
        {"filterResultsForDisplay", 4, 0, 4, nullptr},
        {"questFilter", 4, 0, 8, nullptr},
        {"playerClass", 4, 0, 12, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_1404C0320_1 tLocal3;
    sub_00000001404CD330((Object_1404CD330*)g_0000000149D5F7D0, sub_00000001404C5730(&tLocal3, nLocal1, &pLocal2->n04, aLocal4));
    sub_00000001404C86A0(&tLocal3);
    unsigned long long nLocal5 = 0;
    while ((void*)nLocal5 < sub_00000001404CE1C0(g_0000000149D5F7E8) && ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n00 != pLocal2->n00)
    {
        ++nLocal5;
    }
    if ((void*)nLocal5 < sub_00000001404CE1C0(g_0000000149D5F7E8))
    {
        unsigned short nLocal6 = (unsigned short)pLocal2->n00;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n00 = (short)nLocal6;
        unsigned char nLocal7 = pLocal2->n03;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n02 = nLocal7;
        void* pLocal8 = sub_00000001404CC520(&((Vector_1404C8BA0*)g_0000000149D5F7D0)->operator[]((unsigned long long)((char*)sub_00000001404CE1E0(g_0000000149D5F7D0) - 1)));
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->p08 = pLocal8;
        int nLocal9 = (int)(long long)sub_00000001404CE160(&((Vector_1404C8BA0*)g_0000000149D5F7D0)->operator[]((unsigned long long)((char*)sub_00000001404CE1E0(g_0000000149D5F7D0) - 1)));
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n10 = nLocal9;
        unsigned char nLocal10 = pLocal2->n108;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n18 = nLocal10;
        unsigned char nLocal11 = pLocal2->n109;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n19 = nLocal11;
        unsigned char nLocal12 = pLocal2->n10A;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n1A = nLocal12;
        unsigned char nLocal13 = pLocal2->n10B;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n1B = nLocal13;
        unsigned char nLocal14 = pLocal2->n10C;
        ((Object_1404C0320_3*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[](nLocal5))->n1C = nLocal14;
        return;
    }
    Object_1404C0320_4 tLocal15;
    tLocal15.n00 = (unsigned short)pLocal2->n00;
    tLocal15.n02 = pLocal2->n03;
    tLocal15.p08 = sub_00000001404CC520(&((Vector_1404C8BA0*)g_0000000149D5F7D0)->operator[]((unsigned long long)((char*)sub_00000001404CE1E0(g_0000000149D5F7D0) - 1)));
    tLocal15.n10 = (int)(long long)sub_00000001404CE160(&((Vector_1404C8BA0*)g_0000000149D5F7D0)->operator[]((unsigned long long)((char*)sub_00000001404CE1E0(g_0000000149D5F7D0) - 1)));
    tLocal15.n14 = 0;
    tLocal15.n18 = pLocal2->n108;
    tLocal15.n19 = pLocal2->n109;
    tLocal15.n1A = pLocal2->n10A;
    tLocal15.n1B = pLocal2->n10B;
    tLocal15.n1C = pLocal2->n10C;
    sub_00000001404CD1D0((Object_1404CD1D0*)g_0000000149D5F7E8, &tLocal15);
}

// 0x00000001404C0840
void sub_00000001404C0840()
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_1404C0840*)GetGlobalInitParams())->n9CF;
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    int nLocal3 = 0;
    for (; nLocal3 < (int)(long long)((void*)pLocal2->customNpcStats.size()); ++nLocal3)
    {
        sub_00000001404BFFC0(nLocal3);
        void* pLocal4 = (unsigned char*)&pLocal2->customNpcStats;
        if (((Object_1404C0840_2*)&((Vector_1404C8AC0*)pLocal4)->operator[]((long long)nLocal3))->n02)
        {
            sub_00000001404C0320(nLocal3);
        }
    }
}

// 0x00000001404C0910
static void NPCMENU_SetEntryType2(int nArg1)
{
    ((Object_1404C0910*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 = 2;
    ((Object_1404C0910*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[2] = 0;
    ((Object_1404C0910*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[2] = 0;
}

// 0x00000001404C0990
static void NPCMENU_SetEntryType3(int nArg1)
{
    ((Object_1404C0990*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 = 3;
    ((Object_1404C0990*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[3] = 0;
    ((Object_1404C0990*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[3] = 0;
}

// 0x00000001404C0A10
static void NPCMENU_SetEntryType4(int nArg1)
{
    ((Object_1404C0A10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->n04 = 4;
    ((Object_1404C0A10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a08[4] = 0;
    ((Object_1404C0A10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)(long long)nArg1))->a18[4] = 0;
}

// 0x00000001404C0A90
static void NPCMENU_SetIdentifyEntry(int nArg1)
{
    ((Object_1404C0A90*)&(*(D2NpcMenuTable_NPCMENU_SetIdentifyEntry*)g_0000000149D5F768)[(unsigned long long)(long long)nArg1])->a08[1] = 0xFB4;
    ((Object_1404C0A90*)&(*(D2NpcMenuTable_NPCMENU_SetIdentifyEntry*)g_0000000149D5F768)[(unsigned long long)(long long)nArg1])->a18[1] = (long long)sub_00000001404BB3F0;
    ((Object_1404C0A90*)&(*(D2NpcMenuTable_NPCMENU_SetIdentifyEntry*)g_0000000149D5F768)[(unsigned long long)(long long)nArg1])->n04 = 3;
}

// 0x00000001404C0B10
static void NPCMENU_ResetHandlers()
{
    NPCMENU_SetEntryType2(11);
    NPCMENU_SetEntryType2(13);
    NPCMENU_SetEntryType2(15);
    NPCMENU_SetEntryType3(3);
    NPCMENU_SetEntryType2(43);
    if ((void*)((Object_1404C0B10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->a18[1] == (void*)sub_00000001404BBCA0)
    {
        ((Object_1404C0B10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)43))->n04 = 3;
    }
    NPCMENU_SetEntryType3(39);
    NPCMENU_SetEntryType4(41);
    NPCMENU_SetEntryType2(21);
    ((Object_1404C0B10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)21))->a08[1] = 0;
    ((Object_1404C0B10*)((Class_1404C8A50*)g_0000000149D5F768)->operator[]((void*)21))->a18[1] = 0;
    NPCMENU_SetIdentifyEntry(16);
    NPCMENU_SetIdentifyEntry(17);
    NPCMENU_SetIdentifyEntry(18);
    NPCMENU_SetIdentifyEntry(19);
    NPCMENU_SetIdentifyEntry(38);
}

// 0x00000001404C0C70
static bool sub_00000001404C0C70(unsigned char nArg1)
{
    int nLocal1 = UnitGetControlIndex();
    SELECT_ClearSelection(nLocal1);
    SOUNDINST_PlaySound(1, nullptr, 0, 0, 0);
    sub_000000014069F3A0(g_0000000149D5F900);
    g_0000000149D5F900 = nullptr;
    if (g_0000000149D5F804 == 9)
    {
        if (g_0000000149D5F8C8 == 5)
        {
            sub_00000001404BA3C0(g_0000000149D5F8BC);
            sub_00000001404035E0(8, 0);
            return true;
        }
        sub_00000001404BD0F0(nArg1);
    }
    else
    {
        sub_00000001404BD9A0(2);
        PropertyStore* pLocal2 = UISystem::GetPropertyStore();
#line 2829 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
        D2_ASSERT_TEXT(sub_00000001404C5AB0(pLocal2, (void*)-8967185856902753998LL) == 6, "UISystem::GetPropertyStore().Get<VendorPanel::State>(PropertyStore::VendorUIState) == VendorPanel::State::DisplayingResult");
        sub_0000000140355A80_Arg_inC0C70 tLocal3{sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11)};
        UISystem::Broadcast(&tLocal3);
        sub_0000000140356B90((Object_140356B90*)(&tLocal3));
    }
    return true;
}

// 0x00000001404C0E50
static void sub_00000001404C0E50(void* pArg1)
{
    sub_000000014036ADF0();
    if (!pArg1)
    {
        sub_00000001404BD0C0();
        return;
    }
    if (((void*(*)())sub_00000001404B9350)())
    {
        sub_00000001404BD0C0();
        return;
    }
    sub_00000001404BD9A0(1);
    g_0000000149D5F8C8 = 0;
    sub_0000000140403640(0, 0);
    sub_000000014036ADF0();
    !((void*(*)())sub_00000001404B9350)() || (_wassert(L"UINPCMenuGetActive() == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB4E), 0);
    sub_00000001404BD710(pArg1);
    sub_00000001409F4720((UNIT*)((void*(*)())sub_00000001404B9350)(), 0);
    unsigned short nLocal1 = (unsigned short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xB51);
    if (!((bool(*)(int, bool))sub_0000000140403610)(8, 0))
    {
#line 2900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
        BC_VERIFY_TEXT("could not bring up npcmenu", "\"could not bring up npcmenu\"");
        sub_00000001404BD0C0();
        return;
    }
    sub_00000001404BE410();
    int nLocal2 = sub_00000001404BF680();
    if (((Object_1404C0E50*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[]((long long)nLocal2))->n1C)
    {
        int nLocal3 = sub_0000000140721EE0(((void*(*)())sub_00000001404B9350)(), 1);
        if (nLocal3)
        {
            sub_00000001404B0050((UNIT*)pArg1);
            SOUNDINST_PlaySound(nLocal3, UnitGetControl(UnitGetControlIndex()), 0, 1, 0);
        }
        ((Object_1404C0E50*)&((Vector_1404C8B30*)g_0000000149D5F7E8)->operator[]((long long)nLocal2))->n1C = 0;
    }
}

// 0x00000001404C0FF0
void sub_00000001404C0FF0(void* pArg1)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xC21);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (MonsterClassTestFlag(nLocal2, nLocal1, 8))
    {
        AUTOMAP_RemoveUnitOverlay((UNIT*)pArg1, 0, 72);
    }
}

// 0x00000001404C1060
static void NPCMENU_SendTradeRequest(unsigned char nArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4)
{
    if (!g_0000000149D5F990)
    {
        DebugTrace("Error at line %d of file %s\n", 0xD97, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
        Object_1404C1060_1 tLocal1{ By_C1060::sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), By_C1060::sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal1));
        sub_0000000140356B90((Object_140356B90*)(&tLocal1));
        return;
    }
    unsigned char nLocal2;
    switch (g_0000000149D5F8C8)
    {
    case 1:
    {
        nLocal2 = (unsigned char)((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(50));
        void* pLocal3 = UnitGetFromId(g_0000000149D5F998, 4);
        Object_1404C1060_2 tLocal5 = {};
            unsigned int nLocal4;
        sub_00000001404B8890(pLocal3, 1, (Object_1404B8890*)(&nLocal4), &tLocal5, 0);
        void* pLocal6 = sub_00000001404BFBF0();
        void* pLocal7 = GetMessage(pLocal6);
        void* pLocal8 = UnitGetControl(UnitGetControlIndex());
        void* pLocal9 = ((Blizzard::Telemetry::Fenway::Client::ItemBought*)pLocal7)->mutable_item_details();
        sub_0000000143E87F60(pLocal9, pLocal8, pLocal3);
        sub_00000001404CE0A0((Object_1404CE0A0*)pLocal7, (void*)(unsigned long long)nLocal4);
        sub_00000001404CDEA0((Object_1404CDEA0*)pLocal7, g_0000000149D5F968 ? true : false);
        break;
    }
    case 2:
    {
        nLocal2 = (unsigned char)((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(51));
        void* pLocal10 = UnitGetFromId(g_0000000149D5F998, 4);
        Object_1404C1060_3 tLocal12 = {};
            unsigned int nLocal11;
        sub_00000001404B8890(pLocal10, 1, (Object_1404B8890*)(&nLocal11), &tLocal12, 0);
        void* pLocal13 = sub_00000001404BFBC0();
        void* pLocal14 = UnitGetControl(UnitGetControlIndex());
        void* pLocal15 = mutable_field2(sub_00000001404C9E80_GetMessage(pLocal13));
        sub_0000000143E87F60(pLocal15, pLocal14, pLocal10);
        void* pLocal16 = sub_00000001404C9E80_GetMessage(pLocal13);
        void* pLocal17 = (void*)(unsigned long long)nLocal11;
        sub_00000001404CE120(pLocal16, pLocal17);
        break;
    }
    case 3:
    {
        nLocal2 = (unsigned char)((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(53));
        ((void*(*)(int, UNIT*, int, int, unsigned char))SOUNDINST_PlaySound)(15, 0, 0, 0, 0);
        void* pLocal18 = UnitGetFromId(g_0000000149D5F998, 4);
        void* pLocal19 = sub_00000001404C21C0();
        void* pLocal20 = UnitGetControl(UnitGetControlIndex());
        void* pLocal21 = sub_00000001404CCDE0(sub_00000001404C9E70(pLocal19));
        sub_0000000143E87F60(pLocal21, pLocal20, pLocal18);
        void* pLocal22 = sub_00000001404C9E70(pLocal19);
        void* pLocal23 = (void*)(unsigned long long)(unsigned int)g_0000000149D5F938;
        sub_00000001404CE0E0(pLocal22, pLocal23);
        break;
    }
    case 4:
    case 5:
    default:
    {
        nLocal2 = (unsigned char)((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(52));
        sub_00000001404BD9A0(2);
            Object_1404C1060_4 tLocal24{ By_C1060::sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), By_C1060::sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11) };
        UISystem::Broadcast((Object_14158E890_2*)(&tLocal24));
        sub_0000000140356B90((Object_140356B90*)(&tLocal24));
        return;
    }
    }
    unsigned short nLocal25 = 0;
    g_0000000149D5F94C = 0;
    void* pLocal26 = 0;
    if (!nArg4)
    {
        pLocal26 = UnitGetFromId(g_0000000149D5F998, 4);
        if (pLocal26)
        {
            nLocal25 = (unsigned short)((int(*)(const UNIT*))UnitGetMode)((UNIT const*)pLocal26);
            if (g_0000000149D5F8C8 == 2)
            {
                void* pLocal27 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)g_0000000149D5F988, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xDE2);
                g_0000000149D5F8D0 = ((void*(*)(D2InventoryStrc*))INVENTORYGetHandItem)((D2InventoryStrc*)pLocal27) == pLocal26;
            }
        }
        else
        {
            nLocal25 = 0;
            sub_00000001404BD9A0(2);
            sub_00000001404BFE80();
            DebugTrace("buy cancelled for non existant item?");
            g_0000000149D5F99C = sub_0000000143701630();
            ++*(int*)g_0000000149D5F9A0;
            g_0000000149D5F990 = 0;
            return;
        }
    }
    if (!nArg2)
    {
        void* pLocal28 = UISystem::GetPropertyStore();
#line 3573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
        D2_ASSERT_TEXT(sub_00000001404C5AB0(pLocal28, (void*)0x838E27F92C679132ULL) == 4, "skipVerify || UISystem::GetPropertyStore().Get<VendorPanel::State>(PropertyStore::VendorUIState) == VendorPanel::State::WaitingForPlayerConfirmation");
    }
    void* pLocal29 = UISystem::GetPropertyStore();
    int nLocal30 = 5;
    sub_00000001404C5F30(pLocal29, (void*)0x838E27F92C679132ULL, &nLocal30);
    sub_00000001404BD9A0(4);
    g_0000000149D5F9A4 = sub_0000000143701630();
    Object_1404C1060_17 tLocal48;
    if (nLocal2 == ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(50)))
    {
        unsigned char nLocal31 = g_0000000149D5F968 ? 1 : 0;
        D2ItemsTxt* pLocal32 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx((UNIT*)pLocal26, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xDFD));
        int nSlot33;
        int nX33;
        int nY33;
        if (nArg3 && pLocal32 && pLocal32->bBuyStack && !g_0000000149D5F968 && sub_0000000140A72B50(nArg1, (unsigned char)sub_000000014036AEC0(), (short)g_0000000149D5F8C4, (UNIT*)pLocal26))
        {
            nLocal31 |= 2;
        }
        void* pLocal35 = UnitGetControl(UnitGetControlIndex());
        void* pLocal36 = ((void*(*)(UNIT*, void*, int))UnitGetInventoryEx)((UNIT*)pLocal35, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE02);
        Object_1404C1060_7 tLocal37;
        sub_00000001404C8340((Object_1404C8340*)(&tLocal37));
        if (!g_0000000149D5F968 && ITEMSIsA((UNIT*)pLocal26, 22) && INVENTORY_FindFillableBook((Object_140A74310*)pLocal36, (UNIT*)pLocal26, 0))
        {
            Object_1404C1060_8 tLocal38;
            sub_00000001404C53D0(&tLocal37, ((void*(*)(Object_140A6A010*))sub_0000000140A6A010)((Object_140A6A010*)(&tLocal38)));
        }
        else
        {
            if (nLocal31 & 2 && (INVENTORY_FindBackPackItemForStack((Object_140A74310*)pLocal36, (UNIT*)pLocal26, 0) || InventoryFindStackable(pLocal36, pLocal26, 0)))
            {
                Object_1404C1060_9 tLocal39;
                sub_00000001404C53D0(&tLocal37, ((void*(*)(Object_140A6A010*))sub_0000000140A6A010)((Object_140A6A010*)(&tLocal39)));
            }
            else
            {
                if (sub_0000000140A43060((UNIT*)pLocal35, (UNIT*)pLocal26, &nSlot33, 0))
                {
                    Object_1404C1060_10 tLocal40;
                    sub_00000001404C53D0(&tLocal37, sub_0000000140A6A060((Object_140A6A060*)(&tLocal40), nSlot33));
                }
                else
                {
                    if (ITEMSIsBeltable((UNIT*)pLocal26) && ITEMS_CheckIfAutoBeltable(pLocal36, (UNIT*)pLocal26) && sub_0000000140A6DDF0((Object_140A74310*)pLocal36, (UNIT*)pLocal26, (int*)(&nX33), 0))
                    {
                        Object_1404C1060_11 tLocal41;
                        sub_00000001404C53D0(&tLocal37, &((sub_0000000140A6A0C0_Record*)(&tLocal41))->sub_0000000140A6A0C0_Record::sub_0000000140A6A0C0_Record((short)*(unsigned short*)&nX33));
                    }
                    else
                    {
                        Object_1404C1060_12 tLocal42;
                        if (((int(*)(Object_140A74310*, UNIT*, int, void*, void*, unsigned char))INVENTORY_GetFreePosition)((Object_140A74310*)pLocal36, (UNIT*)pLocal26, sub_00000001409F8DC0((UNIT*)pLocal35, 0, !sub_000000014036B040()), &nY33, &tLocal42, 0))
                        {
                            Object_1404C1060_13 tLocal43;
                            tLocal43.n00 = *(unsigned short*)&nY33;
                            tLocal43.n02 = tLocal42.n00;
                            Object_1404C1060_14 tLocal44;
                            sub_00000001404C53D0(&tLocal37, sub_0000000140A6A120((Object_140A6A120*)(&tLocal44), 0, *(int*)((char*)&tLocal43 + 0)));
                        }
                    }
                }
            }
        }
        void* pLocal47;
        void* pLocal45;
        Object_1404C1060_15 tLocal46;
        if (!HasValue(&tLocal37) || ((pLocal45 = ((void*(*)(Object_140A6A010*))sub_0000000140A6A010)((Object_140A6A010*)(&tLocal46)), pLocal47 = sub_00000001404CE340(&tLocal37), ((Class_140A6A550*)pLocal47)->operator!=(pLocal45)) && ((Object_1404C1060_16*)sub_00000001404CE340(&tLocal37))->n00 != 2))
        {
            nLocal31 &= ~2;
        }
        tLocal48.n00 = nLocal2;
        tLocal48.n01 = g_0000000149D5F938;
        tLocal48.n05 = UnitGetIdEx((UNIT*)pLocal26, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE20);
        tLocal48.n09 = g_0000000149D5F8BC;
        tLocal48.n0D = (unsigned short)UnitGetGameX((UNIT*)pLocal26);
        tLocal48.n0F = (unsigned short)UnitGetGameY((UNIT*)pLocal26);
        Object_1404C1060_20 tLocal50;
        Object_1404C1060_19 tLocal49;
        tLocal48.n11 = ((Object_1404C1060_18*)sub_00000001404C78E0((Object_1404C78E0*)(&tLocal37), &tLocal49, ((void*(*)(Object_140A6A010*))sub_0000000140A6A010)((Object_140A6A010*)(&tLocal50))))->n08;
        Object_1404C1060_21 tLocal51;
        Object_1404C1060_22 tLocal52;
        tLocal48.n13 = ((Object_1404C1060_18*)sub_00000001404C78E0((Object_1404C78E0*)(&tLocal37), &tLocal51, ((void*(*)(Object_140A6A010*))sub_0000000140A6A010)((Object_140A6A010*)(&tLocal52))))->n0A;
        tLocal48.n15 = ItemGetInvPage((UNIT*)pLocal26);
        Object_1404C1060_24 tLocal54;
        Object_1404C1060_23 tLocal53;
        tLocal48.n16 = ((Object_1404C1060_18*)sub_00000001404C78E0((Object_1404C78E0*)(&tLocal37), &tLocal53, ((void*(*)(Object_140A6A010*))sub_0000000140A6A010)((Object_140A6A010*)(&tLocal54))))->n00;
        tLocal48.n17 = nLocal31;
        sub_0000000140483260(&tLocal48);
        g_0000000149D5F8F0 = sub_000000014064FEF0(pLocal26);
        ((D2FoundPlaceStrc*)(&tLocal37))->D2FoundPlaceStrc::~D2FoundPlaceStrc();
    }
    else
    {
        if (nLocal2 == ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(53)))
        {
            int nLocal55 = StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 14, 0);
            int nLocal56 = !nArg4 && (unsigned int)(nLocal55 + StatsGetCurrentStat(UnitGetControl(UnitGetControlIndex()), 15, 0)) < (unsigned int)g_0000000149D5F938 ? nLocal55 : g_0000000149D5F938;
            ((void(*)(int, int, int, Object_1404C1060_25, int))sub_00000001404831B0)(!nArg4 ? g_0000000149D5F998 : -1, g_0000000149D5F8BC, !nArg4 ? nLocal25 : 4, pLocal26 ? By_C1060::sub_00000001409F7610(pLocal26) : Object_1404C1060_25{}, nLocal56);
        }
        else
        {
            if (nLocal2 == ((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(51)))
            {
                Object_1404C1060_26 tLocal64;
                sub_0000000140A72C10(&tLocal64, nArg1, (unsigned char)sub_000000014036AEC0(), UnitGetFromId(g_0000000149D5F8BC, 1), pLocal26, g_0000000149D5F968 != 0, !sub_000000014036B040(), 0);
                tLocal48.n18 = nLocal2;
                tLocal48.n19 = g_0000000149D5F938;
                tLocal48.n1D = UnitGetIdEx((UNIT*)pLocal26, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE37);
                tLocal48.n21 = g_0000000149D5F8BC;
                tLocal48.n25 = sub_00000001404C8C10(&tLocal64) ? ((Object_1404C1060_27*)sub_00000001404C8C30(&tLocal64))->n08 : (unsigned short)0;
                tLocal48.n27 = sub_00000001404C8C10(&tLocal64) ? ((Object_1404C1060_27*)sub_00000001404C8C30(&tLocal64))->n0A : (unsigned short)0;
                tLocal48.n29 = (unsigned short)UnitGetGameX((UNIT*)pLocal26);
                tLocal48.n2B = (unsigned short)UnitGetGameY((UNIT*)pLocal26);
                tLocal48.n2D = (unsigned char)(sub_00000001404C8C10(&tLocal64) ? ((Object_1404C1060_27*)sub_00000001404C8C30(&tLocal64))->n04 : 255);
                tLocal48.n2E = (unsigned char)((int(*)(const UNIT*))UnitGetMode)((UNIT const*)pLocal26);
                tLocal48.n2F = g_0000000149D5F968 != 0;
                sub_0000000140483260(&tLocal48.n18);
                ((D2FoundPlaceStrc*)(&tLocal64))->D2FoundPlaceStrc::~D2FoundPlaceStrc();
            }
        }
    }
    if (g_0000000149D5F908)
    {
        !g_0000000149D5F908 || (_wassert(L"UIState.dialogWaiting == nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0xE43), 0);
        sub_000000014069F3A0(g_0000000149D5F908);
    }
    Object_1404C1060_Pos tPos = { 0, 0 };
    NPCMENU_GetNpcDialogPos((Object_1404BEEC0_2*)(&tPos));
    g_0000000149D5F908 = sub_000000014069F0A0(tPos.n00, tPos.n04, g_00000001404BF710, 0, 0, 1);
    g_0000000149D5F8E8 = sub_0000000143701630() + 0xEA60;
    g_0000000149D5F8EC = 0;
    void* pLocal67 = StrGetStringById(0xD19);
    void* pLocal68 = g_0000000149D5F908;
    sub_000000014069F460(pLocal68, pLocal67, 0, 1, 0, 0);
}

// 0x00000001404C21F0
int sub_00000001404C21F0()
{
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
    int nLocal2 = sub_00000001404C5AB0(pLocal1, (void*)-8967185856902753998LL);
    return sub_00000001404032B0(11) && nLocal2 == 3 ? 1 : 0;
}

// 0x00000001404C2250
static void sub_00000001404C2250()
{
    sub_00000001404BA340();
    PropertyStore* pLocal1 = UISystem::GetPropertyStore();
#line 3830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp"
    D2_ASSERT_TEXT(sub_00000001404C5AB0(pLocal1, (void*)-8967185856902753998LL) == 5, "UISystem::GetPropertyStore().Get<VendorPanel::State>(PropertyStore::VendorUIState) == VendorPanel::State::WaitingForServerResult");
    sub_0000000140355A80_Arg_inC0C70 tLocal2{sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11)};
    UISystem::Broadcast(&tLocal2);
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    sub_00000001404BD9A0(2);
    int nLocal3 = UnitGetControlIndex();
    SELECT_ClearSelection(nLocal3);
}

// 0x00000001404C23C0
static void NPCMENU_FinishTransaction()
{
    int nLocal1 = sub_0000000143701630();
    if ((unsigned int)(nLocal1 - g_0000000149D5F99C) > 1000)
        g_0000000149D5F8EC = nLocal1 + 100;
    else
    {
        int nLocal2 = 10;
        g_0000000149D5F8EC = nLocal1 + *(int*)sub_00000001404C7180((unsigned int*)g_0000000149D5F9A0, (unsigned int*)(&nLocal2)) * 500 + 0x3A98;
    }
    g_0000000149D5F94C = 0;
    if (!g_0000000149D5F990)
        DebugTrace((char const*)"got overlapping item msgs at line %d of file %s\n", 0xF1A, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp");
    g_0000000149D5F990 = 0;
    g_0000000149D5F994 = 0;
    g_0000000149D5F998 = 0;
    if (!sub_0000000140369570())
        sub_00000001404BB310();
}

// 0x00000001404C2490
static unsigned char NPCMENU_MenuBack(unsigned char nArg1)
{
    if (g_0000000149D5F8C8 == 5)
    {
        if (g_0000000149D5F8F8)
        {
            sub_000000014069F3A0(g_0000000149D5F8F8);
            g_0000000149D5F8F8 = nullptr;
        }
        NPCMENU_HireMercWait(nArg1);
        return 1;
    }
    if (g_0000000149D5F804 == 3)
    {
        if (g_0000000149D5F8F8)
        {
            sub_000000014069F3A0(g_0000000149D5F8F8);
            g_0000000149D5F8F8 = nullptr;
        }
        NPCMENU_SendTradeRequest(nArg1, 0, 0, 0);
    }
    else
    {
        int nLocal1 = UnitGetControlIndex();
        SELECT_ClearSelection(nLocal1);
        (void)(g_0000000149D5F804 != 3 || (_wassert((wchar_t const*)L"UIState.CurrentState != UIStateGraphicVerifyingAction", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x10FE), 0));
    }
    return 1;
}

// 0x00000001404C2560
static bool sub_00000001404C2560(unsigned char nArg1)
{
    sub_000000014069F3A0(g_0000000149D5F8F8);
    g_0000000149D5F8F8 = nullptr;
    if (g_0000000149D5F8C8 == 5)
    {
        sub_00000001404BBAD0(nArg1);
        return true;
    }
    sub_0000000140355A80_Arg_inC0C70 tLocal1{sub_000000014035B680_Arg((void*)"VendorPanelMessage", (void*)18), sub_000000014035B680_Arg((void*)"ResetToIdle", (void*)11)};
    UISystem::Broadcast(&tLocal1);
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
    sub_00000001404BD9A0(2);
    int nLocal2 = UnitGetControlIndex();
    SELECT_ClearSelection(nLocal2);
    return true;
}

// 0x00000001404C26C0
static unsigned char sub_00000001404C26C0(unsigned char nArg1)
{
    sub_000000014069F3A0(g_0000000149D5F8F8);
    g_0000000149D5F8F8 = nullptr;
    NPCMENU_SendTradeRequest(nArg1, 1, 0, 1);
    return 1;
}

// 0x00000001404C2700
void sub_00000001404C2700(void* pArg1)
{
    if (UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\npcmenu.cpp", 0x1223) == 318 && UnitGetMode((UNIT const*)pArg1) == 2)
    {
        g_0000000149D5F766 = 1;
    }
}

// 0x00000001404C5370
void* sub_00000001404C5370(Object_1404C5370* pArg1, void* pArg2)
{
    sub_00000001404C81A0(&pArg1->n00);
    if (!sub_00000001404C2770(&pArg2))
    {
        sub_00000001404C5460(&pArg1->n00, sub_00000001404C7580(&pArg2));
    }
    return pArg1;
}

// 0x00000001404C53D0
void* sub_00000001404C53D0(void* pArg1, void* pArg2)
{
    Object_1404C53D0 tLocal1;
    void* pLocal2 = sub_00000001404C82D0((Object_1404C82D0*)(&tLocal1), sub_00000001404C74F0(pArg2));
    sub_00000001404CE200(pLocal2, pArg1);
    sub_00000001404C8680(&tLocal1);
    return pArg1;
}

// 0x00000001404C5730
void* sub_00000001404C5730(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    sub_00000001404C57A0(pArg1, nArg2, pArg3, pArg4, pArg3, pArg3);
    return pArg1;
}

// 0x00000001404C57A0
void* sub_00000001404C57A0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_1404C57A0 tLocal1;
    sub_00000001404C83C0(&tLocal1);
    Object_1404C57A0_1 tLocal2;
    Object_1404C57A0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080(nArg2, pArg3, pArg5, pArg6, pArg4, (void*)16, sub_00000001404C5370((Object_1404C5370*)pLocal3, *(void**)sub_00000001404C7D70(&pLocal4, &tLocal1)));
    sub_00000001404C8360(pArg1, &tLocal1);
    sub_00000001404C86A0(&tLocal1);
    return pArg1;
    Object_1404C57A0_2 tLocal5;
    sub_00000001404C83C0(&tLocal5);
    sub_00000001404CD6E0(&tLocal5, sub_00000001404CE160(&tLocal1));
    Object_1404C57A0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001404C70D0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001404C74D0(&tLocal1);
    void* pLocal15 = sub_00000001404C73F0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001404C7810)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001404C8360(pArg1, &tLocal5);
    sub_00000001404C86A0(&tLocal5);
    sub_00000001404C86A0(&tLocal1);
    return pArg1;
}

// 0x00000001404C59E0
int sub_00000001404C59E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg2;
    Object_1404C59E0 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_1404C59E0_1 tLocal5;
    return sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)) ? *(int*)sub_00000001404C5B80(sub_000000014040E6D0(&((Object_1404C59E0_2*)sub_000000014040E6A0(&tLocal3))->n08)) : 0;
}

// 0x00000001404C5BE0
void* sub_00000001404C5BE0(Object_1404C5BE0* pArg1)
{
    return sub_00000001404CA190((Object_1404CA190*)(&pArg1->n1350));
}

// 0x00000001404C5C10
void* sub_00000001404C5C10(Object_1404C5C10* pArg1)
{
    return sub_00000001404CA2D0((Object_1404CA2D0*)(&pArg1->n1710));
}

// 0x00000001404C5C40
void* sub_00000001404C5C40(Object_1404C5C40* pArg1)
{
    return sub_00000001404CA400((Object_1404CA400*)(&pArg1->n15D0));
}

// 0x00000001404C6100
void* sub_00000001404C6100(Object_1404C6100* pThis, void* pArg2)
{
    pThis->n118 = 0;
    ((void*(*)(void*, void*, int))sub_0000000141599C20)(pThis, pArg2, 8);
    return pThis;
}

// 0x00000001404C6580
void sub_00000001404C6580(Object_1404C6580* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(16, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 16);
    }
}

// 0x00000001404C68A0
void sub_00000001404C68A0(Object_1404C68A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_00000001404C9C50(pArg1, 0);
    }
}

// 0x00000001404C6900
void* sub_00000001404C6900(Object_1404C6900* pArg1, Object_1404C6900* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x00000001404C6940
void* sub_00000001404C6940(void* pArg1, void* pArg2, unsigned char nArg3)
{
    return (void*)((long long)pArg2 - (long long)pArg1 >> 5);
}

// 0x00000001404C69A0
void sub_00000001404C69A0(Object_1404C69A0* pArg1, Object_1404C69A0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001404C69D0
void sub_00000001404C69D0(Object_1404C69D0* pArg1, Object_1404C69D0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001404C6A00
void sub_00000001404C6A00(Object_1404C6A00* pArg1, Object_1404C6A00* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x00000001404C6A30
void sub_00000001404C6A30(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(24, pArg1);
    void* pLocal2 = sub_00000001404C7500(pArg2);
    sub_00000001404C8360((Object_1404C8360*)pLocal1, (Object_1404C8360_1*)pLocal2);
}

// 0x00000001404C6A90
void* sub_00000001404C6A90(Object_1404C6A90* pArg1, Object_1404C6A90* pArg2, Object_1404C6A90_1* pArg3, unsigned char nArg4)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 72);
    return &pArg3[nLocal1];
}

// 0x00000001404C6B10
void* sub_00000001404C6B10(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 5;
    memcpy(pArg3, pArg1, nLocal1 * 32);
    return &((Object_1404C6B10*)pArg3)[nLocal1];
}

// 0x00000001404C6EB0
void* sub_00000001404C6EB0(Object_1404C6EB0_1* pArg1, void* pArg2, Object_1404C6EB0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1404C6EB0*)(&pArg3->n06), pArg1 = (Object_1404C6EB0_1*)(&pArg1->n06))
    {
        *(Object_1404C6EB0_2*)pArg3 = *(Object_1404C6EB0_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001404C6F30
void* sub_00000001404C6F30(Object_1404C6F30_1* pArg1, void* pArg2, Object_1404C6F30* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1404C6F30*)(&pArg3->n06), pArg1 = (Object_1404C6F30_1*)(&pArg1->n06))
    {
        *(Object_1404C6F30_2*)pArg3 = *(Object_1404C6F30_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001404C6FB0
void* sub_00000001404C6FB0(Object_1404C6FB0_1* pArg1, void* pArg2, Object_1404C6FB0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1404C6FB0*)(&pArg3->n70), pArg1 = (Object_1404C6FB0_1*)(&pArg1->n70))
    {
        void* pLocal1 = operator new(24, sub_00000001404C70C0(pArg3));
        void* pLocal2 = sub_00000001404C7590(pArg1);
        sub_00000001404C8360(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x00000001404C7180
void* sub_00000001404C7180(unsigned int* pArg1, unsigned int* pArg2)
{
    unsigned int* pLocal1 = *pArg1 < *pArg2 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x00000001404C7210
int sub_00000001404C7210(void* pArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = bcVSPrintf(pArg1, (void*)512, pArg2, pLocal1);
    pLocal1 = 0;
    return nLocal2;
}

// 0x00000001404C7280
int sub_00000001404C7280(void* pArg1, void* pArg2, ...)
{
    char* pLocal2;
    va_start(pLocal2, pArg2);
    int nLocal1 = bcVSPrintf(pArg1, (void*)40, pArg2, pLocal2);
    pLocal2 = 0;
    return nLocal1;
}

// 0x00000001404C72F0
int sub_00000001404C72F0(char (&szTo)[0x400], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = ((int(*)(char*, unsigned long long, const char*, va_list))bcVSPrintf)(szTo, 0x400, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x00000001404C7360
void sub_00000001404C7360(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)10, (const char*)pArg2);
}

// 0x00000001404C7390
void sub_00000001404C7390(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)40, (const char*)pArg2);
}

// 0x00000001404C73C0
void sub_00000001404C73C0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)80, (const char*)pArg2);
}

// 0x00000001404C7790
void sub_00000001404C7790(Object_1404C7790_1* pArg1, Object_1404C7790_2* pArg2)
{
    Object_1404C7790 tLocal1;
    tLocal1 = *(Object_1404C7790*)sub_00000001404C71E0(pArg1);
    *pArg1 = *(Object_1404C7790_1*)sub_00000001404C71E0(pArg2);
    *pArg2 = *(Object_1404C7790_2*)sub_00000001404C71E0(&tLocal1);
}

// 0x00000001404C7810
void* sub_00000001404C7810(void** pArg1, Object_1404C9360* pArg2, Object_1404C9360* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001404C8CD0(&pArg4), ++pArg2)
    {
        Object_1404C9360 tLocal1;
        void* pLocal2 = sub_00000001404C9360(&pArg5, &tLocal1, pArg2);
        sub_00000001404C8810(sub_00000001404C8CA0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001404C78E0
void* sub_00000001404C78E0(Object_1404C78E0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n10)
    {
        void* pLocal1 = pArg1;
        *(Object_1404C78E0_1*)pArg2 = *(Object_1404C78E0_1*)pLocal1;
        return pArg2;
    }
    *(Object_1404C78E0_1*)pArg2 = *(Object_1404C78E0_1*)sub_00000001404C74F0(pArg3);
    return pArg2;
}

// 0x00000001404C8340
void* sub_00000001404C8340(Object_1404C8340* pArg1)
{
    pArg1->n10 = 0;
    return pArg1;
}

// 0x00000001404C8CE0
void* sub_00000001404C8CE0(Object_1404C8CE0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001404C8D10
void sub_00000001404C8D10(void* pArg1, ...)
{
    void* pLocal1 = (void*)23;
    sub_000000014034D200(g_000000014995D3A0, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001404C8D60
void sub_00000001404C8D60(void* pArg1, ...)
{
    void* pLocal1 = (void*)22;
    sub_000000014034D200(g_000000014995D6A0, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001404C8E90
void sub_00000001404C8E90(void* pArg1, ...)
{
    void* pLocal1 = (void*)24;
    sub_000000014034D200(g_000000014995D520, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001404C9870
void sub_00000001404C9870(Object_1404C9870* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001404CDD80(pLocal1, pArg2);
    sub_00000001404CC520(pArg1->p00);
}

// 0x00000001404C9EF0
void* sub_00000001404C9EF0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    (void)(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)((void*)pLocal1->customNpcStats.size()) || (_wassert((wchar_t const*)L"nIndex >= 0 && size_t(nIndex) < dataTable->customNpcStats.size()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h", 0x84B), 0));
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->customNpcStats.size()))
        return nullptr;
    return ((void*)&pLocal1->customNpcStats[nArg2]);
}

// 0x00000001404CA190
void* sub_00000001404CA190(Object_1404CA190* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n270);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404CC770(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 22);
    if (sub_00000001404CC770(&pArg1->n08))
        sub_00000001404CA040(pArg1);
    void* pLocal2;
    if (pArg1->n278)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_00000001404C8900(pLocal3, pArg1->p268);
    }
    else
        pLocal2 = sub_00000001404CA940((Object_1404CA940*)pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x00000001404CA2D0
void* sub_00000001404CA2D0(Object_1404CA2D0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n70);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404CC7B0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 24);
    if (sub_00000001404CC7B0(&pArg1->n08))
        sub_00000001404CA080(pArg1);
    void* pLocal2;
    if (pArg1->n78)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_00000001404C8970(pLocal3, pArg1->p68);
    }
    else
        pLocal2 = sub_00000001404CAA70((Object_1404CAA70*)pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x00000001404CA400
void* sub_00000001404CA400(Object_1404CA400* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n130);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404CC7F0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 23);
    if (sub_00000001404CC7F0(&pArg1->n08))
        sub_00000001404CA0C0(pArg1);
    void* pLocal2;
    if (pArg1->n138)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_00000001404C89E0(pLocal3, pArg1->p128);
    }
    else
        pLocal2 = sub_00000001404CAB90((Object_1404CAB90*)pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x00000001404CA6D0
void sub_00000001404CA6D0(Object_1404CA6D0* pArg1)
{
    pArg1->n40 = 0;
    ((VCall_18*)&pArg1->p00)->Call();
}

// 0x00000001404CA720
void sub_00000001404CA720(Object_1404CA720* pArg1)
{
    pArg1->n38 = 0;
    ((VCall_18*)&pArg1->p00)->Call();
}

// 0x00000001404CA7C0
float sub_00000001404CA7C0(Object_1404CA7C0* pArg1)
{
    pArg1->n40 = 2;
    return sub_0000000143E32E70((void*)22);
}

// 0x00000001404CA7F0
float sub_00000001404CA7F0(Object_1404CA7F0* pArg1)
{
    pArg1->n38 = 2;
    return sub_0000000143E32E70((void*)24);
}

// 0x00000001404CA820
float sub_00000001404CA820(Object_1404CA820* pArg1)
{
    pArg1->n38 = 2;
    return sub_0000000143E32E70((void*)23);
}

// 0x00000001404CA940
void* sub_00000001404CA940(Object_1404CA940* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404CC770(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 22);
    if (sub_00000001404CC770(&pArg1->n08))
        sub_00000001404CA040(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_00000001404C8900(pLocal1, pArg1->p268);
    pArg1->n278 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001404CA5D0(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_00000001404CA8E0(pLocal2, 1);
    return pLocal2;
}

// 0x00000001404CAA70
void* sub_00000001404CAA70(Object_1404CAA70* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404CC7B0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 24);
    if (sub_00000001404CC7B0(&pArg1->n08))
        sub_00000001404CA080(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_00000001404C8970(pLocal1, pArg1->p68);
    pArg1->n78 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001404CA5F0(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_00000001404CA900(pLocal2, 1);
    return pLocal2;
}

// 0x00000001404CAB90
void* sub_00000001404CAB90(Object_1404CAB90* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_00000001404CC7F0(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 23);
    if (sub_00000001404CC7F0(&pArg1->n08))
        sub_00000001404CA0C0(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_00000001404C89E0(pLocal1, pArg1->p128);
    pArg1->n138 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001404CA610(pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_00000001404CA920(pLocal2, 1);
    return pLocal2;
}

// 0x00000001404CB1D0
void sub_00000001404CB1D0(Object_1404CB1D0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001404C6860(pArg1->p00, (Object_1404CB1D0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001404CB060(pArg1);
}

// 0x00000001404CC050
void sub_00000001404CC050(Object_1404CC050* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404C6F30((Object_1404C6F30_1*)(pArg1->p00), (Object_1404CC050_1*)pArg1->p00 + (pArg1->n08), (Object_1404C6F30*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001404C6880(pArg1->p00, (Object_1404CC050_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001404CB0C0(pArg1);
}

// 0x00000001404CC0E0
void sub_00000001404CC0E0(Array_1404CC0E0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_00000001404C6FB0((Object_1404C6FB0_1*)(pArray->pData), &pArray->pData[pArray->nSize], (Object_1404C6FB0*)pTo, uTag0);
    sub_00000001404C68A0((Object_1404C68A0*)(pArray->pData), &pArray->pData[pArray->nSize], uTag1);
    sub_00000001404CB120(pArray);
}

// 0x00000001404CC430
bool sub_00000001404CC430(unsigned int nArg1)
{
    return nArg1 >= 65 && nArg1 <= 90;
}

// 0x00000001404CC470
int sub_00000001404CC470(int nArg1)
{
    return sub_00000001404CC430(nArg1) ? nArg1 + 32 : nArg1;
}

// 0x00000001404CCD10
void* sub_00000001404CCD10(void* pArg1)
{
    return (void*)0x3FFFFFFFFFFFFFF;
}

// 0x00000001404CCD30
void* sub_00000001404CCD30(void* pArg1)
{
    return (void*)0x555555555555555;
}

// 0x00000001404CCF00
void sub_00000001404CCF00(Object_1404CCF00* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1404C69A0*)sub_00000001404C7090(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001404CD6E0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1404C69A0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1404C69A0* pLocal5 = (Object_1404C69A0*)sub_00000001404C7540(&pArg1->p00[nLocal1]);
        sub_00000001404C69A0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1404C69A0* pLocal8 = (Object_1404C69A0*)sub_00000001404C7540(pArg2);
        sub_00000001404C69A0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001404CD060
void sub_00000001404CD060(Object_1404CD060* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1404C69D0*)sub_00000001404C70A0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001404CD7A0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1404C69D0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1404C69D0* pLocal5 = (Object_1404C69D0*)sub_00000001404C7560(&pArg1->p00[nLocal1]);
        sub_00000001404C69D0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1404C69D0* pLocal8 = (Object_1404C69D0*)sub_00000001404C7560(pArg2);
        sub_00000001404C69D0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001404CD1D0
void sub_00000001404CD1D0(Object_1404CD1D0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1404C6A00*)sub_00000001404C70B0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001404CD860(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1404C6A00* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1404C6A00* pLocal5 = (Object_1404C6A00*)sub_00000001404C7570(&pArg1->p00[nLocal1]);
        sub_00000001404C6A00(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1404C6A00* pLocal8 = (Object_1404C6A00*)sub_00000001404C7570(pArg2);
        sub_00000001404C6A00(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001404CD330
void sub_00000001404CD330(Object_1404CD330* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1404C6A30*)sub_00000001404C70C0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001404CD920(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1404C6A30* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_1404C6A30* pLocal5 = (Object_1404C6A30*)sub_00000001404C7590(&pArg1->p00[nLocal1]);
        sub_00000001404C6A30(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_1404C6A30* pLocal8 = (Object_1404C6A30*)sub_00000001404C7590(pArg2);
        sub_00000001404C6A30(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001404CDEA0
void sub_00000001404CDEA0(Object_1404CDEA0* pArg1, unsigned char nArg2)
{
    sub_00000001404CDEE0((Object_1404CDEE0*)pArg1);
    pArg1->n38 = nArg2;
}

// 0x00000001404CDEE0
void sub_00000001404CDEE0(Object_1404CDEE0* pArg1)
{
    pArg1->an10[0] |= 16;
}

// 0x00000001404CE0A0
void sub_00000001404CE0A0(Object_1404CE0A0* pArg1, void* pArg2)
{
    sub_00000001404CDFE0(pArg1);
    pArg1->p30 = pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001404C8AC0, 0x00000001404C8B30, 0x00000001404C8BA0, 0x00000001404C9360, 0x00000001404CCD50
