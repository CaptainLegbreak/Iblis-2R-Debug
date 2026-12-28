// Source/D2Client/Game/Game.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 429 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <initializer_list>
#include <new>
#include <stdarg.h>
#include <emmintrin.h>
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Client/GamePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Allocator_140335370;
struct Allocator_1436E8960;
struct Array_140387ED0;
struct Array_140394B90;
struct Array_140394C60;
struct Array_140395700;
struct Array_140395940;
struct Array_1403959D0;
struct Binding_14130E0A0;
struct Bits64_0_63;
struct Buffer;
struct Buffer_140077640;
struct Class_140387C60;
struct D2AssertSite;
struct D2DetailedAssertSite;
struct D2DrlgActStrc;
struct D2Point;
struct D2Record14005F300Strc;
struct D2Record14135F000Strc;
struct D2Record141450780Strc;
struct D2SubstTxt;
struct D2TerrorZoneTableStrc;
struct Element_140377AF0;
struct Element_140387ED0;
struct Element_140395700;
struct Element_140395940;
struct Element_1403959D0;
struct EntitySystem;
struct Frame_140368350_1;
struct Frame_140368350_2;
struct Frame_1403719D0_1;
struct Frame_140372EB0_1;
struct Frame_140392030_1;
struct IAllocator_415AEB00;
struct IAllocator_415AEB00_in87530;
struct Inner_141321170;
struct Interface_14036C4E0;
struct Interface_140370300;
struct Interface_140370300_1;
struct Interface_140372140;
struct Interface_140372140_1;
struct Interface_140372140_2;
struct Interface_140397500;
struct LootFilterString;
struct Made_1403837F0;
struct Msg2;
struct Msg;
struct Object_140077640;
struct Object_140336000;
struct Object_14033A3B0;
struct Object_140355A00;
struct Object_140355A00_1;
struct Object_140356B90;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_140367C30;
struct Object_140367C30_1;
struct Object_140367C30_2;
struct Object_140367C30_3;
struct Object_140367C30_4;
struct Object_140367C30_5;
struct Object_140367C30_6;
struct Object_140367C30_7;
struct Object_140367E40;
struct Object_1403680D0;
struct Object_140368140;
struct Object_1403682C0;
struct Object_140368350;
struct Object_140368350_1;
struct Object_140368350_2;
struct Object_1403684A0_1;
struct Object_1403684A0_2;
struct Object_140368650;
struct Object_140368650_1;
struct Object_1403688D0;
struct Object_1403688D0_1;
struct Object_1403690C0;
struct Object_1403691A0;
struct Object_1403691A0_1;
struct Object_1403692A0;
struct Object_1403692A0_1;
struct Object_1403692A0_2;
struct Object_1403692A0_3;
struct Object_1403692A0_4;
struct Object_140369530;
struct Object_140369B00;
struct Object_140369D20;
struct Object_140369E70;
struct Object_14036A0A0_1;
struct Object_14036A0A0_2;
struct Object_14036A370;
struct Object_14036A370_1;
struct Object_14036A520;
struct Object_14036A600;
struct Object_14036A6E0;
struct Object_14036A740;
struct Object_14036A7E0;
struct Object_14036A8A0;
struct Object_14036A9D0;
struct Object_14036A9D0_1;
struct Object_14036AB20;
struct Object_14036ABB0;
struct Object_14036ACF0;
struct Object_14036ACF0_1;
struct Object_14036AD70;
struct Object_14036AED0;
struct Object_14036AED0_1;
struct Object_14036AFD0;
struct Object_14036B130;
struct Object_14036B170;
struct Object_14036B240;
struct Object_14036B2B0;
struct Object_14036B300;
struct Object_14036B300_1;
struct Object_14036B570;
struct Object_14036B570_1;
struct Object_14036B600;
struct Object_14036B600_1;
struct Object_14036B600_2;
struct Object_14036B6C0;
struct Object_14036B6C0_1;
struct Object_14036B6C0_2;
struct Object_14036B7B0;
struct Object_14036B7B0_1;
struct Object_14036B7B0_2;
struct Object_14036B840;
struct Object_14036B840_1;
struct Object_14036B8E0;
struct Object_14036B8E0_1;
struct Object_14036BC60;
struct Object_14036BC60_1;
struct Object_14036BC60_2;
struct Object_14036BEA0;
struct Object_14036BEA0_1;
struct Object_14036BEA0_2;
struct Object_14036BEA0_3;
struct Object_14036BEA0_4;
struct Object_14036C280;
struct Object_14036C4E0;
struct Object_14036C4E0_1;
struct Object_14036C4E0_2;
struct Object_14036C4E0_3;
struct Object_14036C4E0_4;
struct Object_14036C4E0_5;
struct Object_14036C4E0_6;
struct Object_14036CC60;
struct Object_14036CC60_1;
struct Object_14036D1D0;
struct Object_14036D2F0;
struct Object_14036D2F0_1;
struct Object_14036DB00;
struct Object_14036DB00_1;
struct Object_14036DB00_2;
struct Object_14036DC80;
struct Object_14036DC80_1;
struct Object_14036DC80_2;
struct Object_14036DC80_3;
struct Object_14036DC80_4;
struct Object_14036DC80_5;
struct Object_14036DC80_6;
struct Object_14036E5A0;
struct Object_14036E5A0_10;
struct Object_14036E5A0_11;
struct Object_14036E5A0_1;
struct Object_14036E5A0_2;
struct Object_14036E5A0_3;
struct Object_14036E5A0_5;
struct Object_14036E5A0_6;
struct Object_14036E5A0_7;
struct Object_14036E5A0_8;
struct Object_14036E5A0_9;
struct Object_14036F120;
struct Object_14036F300;
struct Object_14036F400;
struct Object_14036F630;
struct Object_14036F630_1;
struct Object_14036F750;
struct Object_14036F860;
struct Object_14036F8F0;
struct Object_14036F980;
struct Object_14036F9C0;
struct Object_14036FAB0;
struct Object_14036FAB0_10;
struct Object_14036FAB0_1;
struct Object_14036FAB0_2;
struct Object_14036FAB0_3;
struct Object_14036FAB0_4;
struct Object_14036FAB0_5;
struct Object_14036FAB0_6;
struct Object_14036FAB0_7;
struct Object_14036FAB0_8;
struct Object_14036FAB0_9;
struct Object_14036FF40;
struct Object_14036FF40_1;
struct Object_14036FF40_2;
struct Object_1403700D0;
struct Object_1403700D0_1;
struct Object_140370300;
struct Object_140370300_1;
struct Object_140370300_2;
struct Object_140370300_3;
struct Object_140370600;
struct Object_140370600_1;
struct Object_140370770;
struct Object_1403708C0;
struct Object_1403708C0_1;
struct Object_1403708C0_2;
struct Object_1403708C0_3;
struct Object_1403708C0_4;
struct Object_1403708C0_5;
struct Object_1403708C0_6;
struct Object_1403708C0_7;
struct Object_140370EC0;
struct Object_140370EC0_10;
struct Object_140370EC0_11;
struct Object_140370EC0_12;
struct Object_140370EC0_13;
struct Object_140370EC0_15;
struct Object_140370EC0_1;
struct Object_140370EC0_2;
struct Object_140370EC0_3;
struct Object_140370EC0_4;
struct Object_140370EC0_5;
struct Object_140370EC0_6;
struct Object_140370EC0_7;
struct Object_140370EC0_8;
struct Object_140370EC0_9;
struct Object_140371310;
struct Object_140371310_12;
struct Object_140371310_13;
struct Object_140371310_14;
struct Object_140371310_1;
struct Object_140371310_2;
struct Object_140371310_3;
struct Object_140371310_4;
struct Object_140371310_5;
struct Object_140371310_6;
struct Object_140371310_7;
struct Object_140371310_8;
struct Object_140371310_9;
struct Object_1403719D0;
struct Object_1403719D0_1;
struct Object_1403719D0_2;
struct Object_1403719D0_3;
struct Object_1403719D0_4;
struct Object_1403719D0_5;
struct Object_1403719D0_8;
struct Object_140371BB0;
struct Object_140372140;
struct Object_140372140_10;
struct Object_140372140_11;
struct Object_140372140_12;
struct Object_140372140_1;
struct Object_140372140_2;
struct Object_140372140_3;
struct Object_140372140_4;
struct Object_140372140_5;
struct Object_140372140_6;
struct Object_140372140_7;
struct Object_140372140_8;
struct Object_140372140_9;
struct Object_140372EB0;
struct Object_140372EB0_1;
struct Object_140372EB0_2;
struct Object_140372EB0_3;
struct Object_140372EB0_4;
struct Object_140372EB0_5;
struct Object_140372EB0_6;
struct Object_140372EB0_7;
struct Object_140372EB0_8;
struct Object_140372EB0_9;
struct Object_140373290_1;
struct Object_140373290_2;
struct Object_1403734B0;
struct Object_1403734B0_1;
struct Object_1403735C0;
struct Object_1403735C0_11;
struct Object_1403735C0_1;
struct Object_1403735C0_2;
struct Object_1403735C0_3;
struct Object_1403735C0_4;
struct Object_1403735C0_5;
struct Object_1403735C0_6;
struct Object_1403735C0_7;
struct Object_1403735C0_8;
struct Object_1403735C0_9;
struct Object_140376E10;
struct Object_140376E10_1;
struct Object_140376EA0;
struct Object_140377130;
struct Object_140377130_1;
struct Object_1403776A0;
struct Object_1403779B0;
struct Object_140378310;
struct Object_140378310_1;
struct Object_140378380;
struct Object_140378380_1;
struct Object_140378420;
struct Object_140378490;
struct Object_140378E80;
struct Object_140379290;
struct Object_140379B30;
struct Object_140379C10;
struct Object_140379C10_in6C4E0;
struct Object_140379EA0;
struct Object_140379F60;
struct Object_14037A220;
struct Object_14037A2B0;
struct Object_14037A410;
struct Object_14037A630;
struct Object_14037A630_1;
struct Object_14037AB60;
struct Object_14037CD20;
struct Object_14037CD20_1;
struct Object_14037CD20_2;
struct Object_14037CD20_3;
struct Object_14037D5A0;
struct Object_14037D5D0;
struct Object_14037D600;
struct Object_14037D630;
struct Object_14037DBE0;
struct Object_14037DBE0_1;
struct Object_14037E710;
struct Object_14037F090;
struct Object_14037F190;
struct Object_14037F3F0;
struct Object_14037F520;
struct Object_14037F5E0;
struct Object_14037F700;
struct Object_14037F7A0;
struct Object_14037F8C0;
struct Object_14037F9C0;
struct Object_14037FAC0;
struct Object_14037FCB0;
struct Object_14037FCB0_1;
struct Object_14037FE10;
struct Object_14037FE10_1;
struct Object_14037FF70;
struct Object_14037FF70_1;
struct Object_14037FF70_2;
struct Object_14037FFF0;
struct Object_14037FFF0_1;
struct Object_14037FFF0_2;
struct Object_140381470;
struct Object_140381470_1;
struct Object_140381530;
struct Object_140381530_1;
struct Object_1403818A0;
struct Object_1403818A0_1;
struct Object_1403818A0_2;
struct Object_140381B70;
struct Object_140381BE0;
struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_140382190;
struct Object_140382190_1;
struct Object_1403823E0;
struct Object_1403828A0;
struct Object_140383500;
struct Object_140383570;
struct Object_140383570_1;
struct Object_1403835D0;
struct Object_1403836B0;
struct Object_1403836B0_1;
struct Object_140383710;
struct Object_1403837F0;
struct Object_140383850;
struct Object_140383890;
struct Object_140383F30;
struct Object_140383FB0;
struct Object_140383FB0_in6E5A0;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140384160_GameIdle;
struct Object_1403841B0;
struct Object_140384B30;
struct Object_140384EC0;
struct Object_1403850A0;
struct Object_1403851B0;
struct Object_1403851E0;
struct Object_1403851E0_1;
struct Object_1403851E0_2;
struct Object_140385240;
struct Object_140385260;
struct Object_140385260_1;
struct Object_140385260_2;
struct Object_140385260_3;
struct Object_140385260_sProcessClientMsgs;
struct Object_1403852F0;
struct Object_1403852F0_1;
struct Object_1403852F0_2;
struct Object_1403852F0_3;
struct Object_140385400;
struct Object_140385400_1;
struct Object_140385470;
struct Object_140385470_1;
struct Object_1403854E0;
struct Object_140385920;
struct Object_140385960;
struct Object_140385990;
struct Object_140385A70;
struct Object_140385C00;
struct Object_140385CB0;
struct Object_140385D30;
struct Object_140385D30_1;
struct Object_1403875C0;
struct Object_140387630;
struct Object_1403876A0;
struct Object_140387700;
struct Object_140387770;
struct Object_140387810;
struct Object_140387960;
struct Object_140387960_1;
struct Object_140387A00;
struct Object_140387A00_1;
struct Object_140387C60;
struct Object_140387F30;
struct Object_140387F30_1;
struct Object_1403880B0;
struct Object_140388510;
struct Object_140388970;
struct Object_1403889E0;
struct Object_140388A50;
struct Object_140388AC0;
struct Object_140388AC0_1;
struct Object_140388B30;
struct Object_140388B30_1;
struct Object_140388B30_2;
struct Object_140388BE0;
struct Object_1403890A0;
struct Object_1403890A0_1;
struct Object_1403893F0;
struct Object_1403899C0;
struct Object_1403899C0_1;
struct Object_140389FB0;
struct Object_14038A110;
struct Object_14038A480;
struct Object_14038A480_1;
struct Object_14038A480_2;
struct Object_14038A480_3;
struct Object_14038AC70;
struct Object_14038BCC0;
struct Object_14038BCC0_1;
struct Object_14038C0B0;
struct Object_14038C0B0_1;
struct Object_14038C1A0;
struct Object_14038C210;
struct Object_14038C210_1;
struct Object_14038D6A0;
struct Object_14038D700;
struct Object_14038D700_1;
struct Object_14038D7B0;
struct Object_14038D7B0_1;
struct Object_14038D7B0_2;
struct Object_14038E800;
struct Object_14038E820;
struct Object_14038E880;
struct Object_14038E880_1;
struct Object_14038E880_2;
struct Object_14038F3F0;
struct Object_14038F670;
struct Object_14038F8F0;
struct Object_14038F8F0_in6B460;
struct Object_14038F940;
struct Object_14038F940_in6F9C0;
struct Object_14038F970;
struct Object_14038FF10;
struct Object_140390050;
struct Object_140390050_1;
struct Object_140390050_2;
struct Object_140390B90;
struct Object_140390BB0;
struct Object_140390BD0;
struct Object_140390C10;
struct Object_140390C50;
struct Object_140390C80;
struct Object_140390CB0;
struct Object_140390CE0;
struct Object_140390DB0;
struct Object_140390DB0_in71C70;
struct Object_140391220;
struct Object_140391480;
struct Object_1403916E0;
struct Object_1403916E0_1;
struct Object_140391BE0;
struct Object_140392030;
struct Object_140392030_1;
struct Object_140392030_2;
struct Object_140392030_3;
struct Object_140392030_4;
struct Object_140392030_5;
struct Object_140392330;
struct Object_140392330_1;
struct Object_140392330_2;
struct Object_140392330_3;
struct Object_140393830;
struct Object_140393830_1;
struct Object_1403938D0;
struct Object_1403938D0_1;
struct Object_140393990;
struct Object_140393990_1;
struct Object_1403939F0;
struct Object_1403939F0_1;
struct Object_140393B40;
struct Object_140393B40_1;
struct Object_140393BE0;
struct Object_140393BE0_1;
struct Object_140393C30;
struct Object_140393C30_1;
struct Object_140393CE0;
struct Object_140393CE0_1;
struct Object_140394B30;
struct Object_140394CC0;
struct Object_140395660;
struct Object_140395820;
struct Object_140395820_1;
struct Object_140395D50;
struct Object_140395D50_1;
struct Object_140395E10;
struct Object_140395E10_1;
struct Object_140395F30;
struct Object_140395F30_1;
struct Object_140395F90;
struct Object_140395F90_1;
struct Object_140396150;
struct Object_140396520;
struct Object_140396520_1;
struct Object_140397500;
struct Object_140397840;
struct Object_140397840_1;
struct Object_140397920;
struct Object_140397920_1;
struct Object_140397B00;
struct Object_140397B00_1;
struct Object_140397CE0;
struct Object_140397CE0_1;
struct Object_140397DD0;
struct Object_140398240;
struct Object_140398240_1;
struct Object_1403982C0;
struct Object_140398550;
struct Object_140398680;
struct Object_140398920;
struct Object_1403998F0;
struct Object_140399930;
struct Object_1403999F0;
struct Object_140399F60;
struct Object_140399FA0;
struct Object_14039A020;
struct Object_1403E7CD0;
struct Object_1403E7DB0;
struct Object_140481D00_2;
struct Object_14048DE90;
struct Object_14048E240;
struct Object_1404EFCB0;
struct Object_140511FB0_1;
struct Object_14051DCC0_1;
struct Object_14051DE20;
struct Object_14051F6B0;
struct Object_140520450;
struct Object_14054C4A0_1;
struct Object_140716760;
struct Object_14090AF00;
struct Object_14090BA80;
struct Object_14090C8E0;
struct Object_14090C990;
struct Object_14090D430;
struct Object_14090DC40_1;
struct Object_1409F7650_1;
struct Object_1414A0620_1;
struct Object_1414A0620_2;
struct Object_1419EB370_1;
struct Object_1419EB4A0;
struct Object_1419EB5E0;
struct Object_142B81C80;
struct Object_142B88060;
struct Object_142DA20E0;
struct Renderer;
struct Result_14036B6C0;
struct Source_14130E0A0;
struct Static_140385670;
struct Static_140385890;
struct Static_1403858C0;
struct Static_1403981F0;
struct String_140BBDA90;
struct Text16;
struct Text21;
struct Text22;
struct Text25;
struct Text26;
struct Type_140378310;
struct Type_140378420;
struct sub_0000000140369510_Object;
struct sub_0000000140383FB0_Arg;
struct sub_0000000140385C90_in893F0;
struct sub_0000000140388900_UniquePtr;
struct sub_00000001403966E0_Vector;
struct sub_0000000140FC3E90_Object;
struct sub_0000000140FC3E90_Object_sTestConnection;

enum class Byte : unsigned char {};
typedef char* va_list_140B36640;
enum
{
    INVALID_BYTE_LINK = 255,
};

typedef void (*Fn_14036CC60)(void*, void*);
struct Allocator_140335370
{
    Allocator_140335370();   // 0x0000000140335370
};
struct Array_140387ED0
{
    Element_140387ED0& operator[](unsigned long long);   // 0x0000000140387ED0
    void* _unk0x00[1];
};
struct Array_140394B90
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};
struct Array_140394C60
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};
struct Array_140395700
{
    Element_140395700* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct Array_140395940
{
    Element_140395940* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct Array_1403959D0
{
    Element_1403959D0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct Bits64_0_63 { unsigned long long b : 63; };
struct Buffer
{
    char _unk0x00[0x28];
};
struct Buffer_140077640
{
    void* pData;                            // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity;           // 0x10, top bit set: buffer not owned
};
struct Class_140387C60
{
    void* operator=(void*);   // 0x0000000140387C60
    void* _unk0x00[1];
};
struct D2Point
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2Record14005F300Strc
{
    void* pUnknown;                         // 0x00
    void* pField;                           // 0x08
};
struct D2Record14135F000Strc
{
    unsigned char pad0x00[0x10];        // 0x00
    unsigned char nField;               // 0x10
};
struct D2Record141450780Strc
{
    unsigned char pad0x00[0x18];        // 0x00
    unsigned char nField;               // 0x18
};
struct D2SubstTxt
{
    char _unk0x00[0x14];
};
struct D2TerrorZoneTableStrc
{
    char _unk0x00[0x8];
    int n8;                                 // 0x08
    int nC;                                 // 0x0C
    int _unk0x10;
    int n14;                                // 0x14
    float f18;                              // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    int n30;                                // 0x30
    char _unk0x34[0x28];
    unsigned char b5C;                      // 0x5C
    char _unk0x5D[0x7];
    int n64;                                // 0x64
};
struct Element_140377AF0
{
    Element_140377AF0(const Text16*, void*);   // 0x0000000140377AF0
    Element_140377AF0(const Text21*, void*);   // 0x0000000140377CD0
    Element_140377AF0(const Text25*, void*);   // 0x0000000140377EB0
    Element_140377AF0(const Text22*, void*);   // 0x0000000140377D70
    Element_140377AF0(const Text26*, void*);   // 0x0000000140377F50
    ~Element_140377AF0();   // 0x000000014033A980
    void* _unk0x00;
    char _unk0x08[72];
};
struct Element_140395700
{
    char aData[0x68];
};
struct Element_140395940
{
    char aData[0x14];
};
struct Element_1403959D0
{
    char aData[0x1C];
};
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
struct Frame_140368350_1
{
    unsigned char nLocal8;
    float fLocal2;
};
struct Frame_140368350_2
{
    void* pLocal3;
    void* pLocal9;
    void* pLocal11;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
};
struct Object_1403719D0_4
{
    void* _unk0x00[2];
};
struct Object_1403719D0_8
{
    void* _unk0x00[3];
};
struct Object_1403719D0_5
{
    void* _unk0x00[2];
};
struct Object_1403719D0_3
{
    void* _unk0x00[5];
};
struct Object_1403719D0_2
{
    void* _unk0x00[10];
};
struct Object_1403719D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x9CE];
    unsigned char n9DF;                 // 0x9DF
    char _unk0x9E0[0x14A0];
};
struct Frame_1403719D0_1
{
    unsigned short nLocal4;
    int nLocal2;
    void* pLocal3;
    Object_1403719D0_4 tLocal8;
    Object_1403719D0_4 tLocal9;
    Object_1403719D0_8 tLocal10;
    Object_1403719D0_5 tLocal7;
    Object_1403719D0_3 tLocal6;
    Object_1403719D0_2 tLocal5;
    Object_1403719D0_1 tLocal1;
};
struct Object_140372EB0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140372EB0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140372EB0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140372EB0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_140372EB0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[4];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[4];
    void* p60;                          // 0x60
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[4];
};
struct Object_140372EB0_9
{
    long long _unk0x00[4];
};
struct Frame_140372EB0_1
{
    Object_140372EB0_3 tLocal5;
    Object_140372EB0_4 tLocal6;
    Object_140372EB0_5 tLocal7;
    Object_140372EB0_8 tLocal17;
    void* pLocal3;
    int nLocal14;
    int nLocal8;
    Object_140372EB0_6* pLocal10;
    int nLocal1;
    int nLocal13;
    int nLocal15;
    Object_140372EB0_1* pLocal2;
    void* pLocal9;
    void* pLocal11;
    Object_140372EB0_7* pLocal12;
    Object_140372EB0_2 tLocal4;
    void* pLocal16;
    Object_140372EB0_9 tLocal18;
};
struct Object_140392030_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[2];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[3];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[3];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[3];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[2];
    unsigned char nA8;                  // 0xA8
    unsigned char _unk0xA9;
    unsigned short _unk0xAA;
    int _unk0xAC;
    void* _unk0xB0[2];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[3];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[3];
};
struct Object_140392030_4
{
    void* _unk0x00[3];
};
struct Object_140392030_5
{
    void* _unk0x00[3];
};
struct Frame_140392030_1
{
    unsigned char nLocal2;
    unsigned char nLocal1;
    unsigned char nLocal4;
    bool nLocal6;
    void* pLocal3;
    void* pLocal5;
    void* pLocal7;
    void* pLocal9;
    void* pLocal3x;
    Object_140392030_2 tLocal8;
    Object_140392030_4 tLocal11;
    Object_140392030_5 tLocal12;
};
struct IAllocator_415AEB00
{
    Object_140511FB0_1* pVtbl;              // 0x00
};
struct IAllocator_415AEB00_in87530
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct Interface_14036C4E0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_140370300
{
    virtual Msg vf0(void*);
};
struct Interface_140370300_1
{
    virtual void vf0();
    virtual Msg vf1(void*);
};
struct Interface_140372140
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
    virtual bool vf9();
};
struct Interface_140372140_1
{
    virtual void vf0(unsigned short);
};
struct Interface_140372140_2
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
    virtual bool vf9();
};
struct Interface_140397500
{
    virtual void vf0(int);
};
struct Made_1403837F0
{
    Made_1403837F0(const int&);   // 0x00000001403837F0
    // iblis: differs a constructor
    int nValue;
};
struct Msg
{
    ~Msg();   // 0x0000000140386ED0
    explicit operator bool() const
    {
        return bInit;
    }
    alignas(8) char aBuffer[16];
    bool bInit;
};
struct Msg2
{
    ~Msg2();   // 0x0000000140386EF0
    explicit operator bool() const
    {
        return bInit;
    }
    alignas(8) char aBuffer[24];
    bool bInit;
};
struct Object_140077640
{
    char unk0x00[0x30];
    Buffer_140077640 buffer30;              // 0x30
    char unk0x48[0x58 - 0x48];
    Buffer_140077640 buffer58;              // 0x58
    char unk0x70[0x78 - 0x70];
    char member78[1];                       // 0x78, destroyed by 0x0000000140387190
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140367C30
{
    void* _unk0x00[4];
};
struct Object_140367C30_1
{
    void* _unk0x00[2];
};
struct Object_140367C30_2
{
    void* _unk0x00[2];
};
struct Object_140367C30_3
{
    void* _unk0x00[2];
};
struct Object_140367C30_4
{
    void* _unk0x00[2];
};
struct Object_140367C30_5
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140367C30_6
{
    void* _unk0x00[3];
};
struct Object_140367C30_7
{
    void* _unk0x00[2];
};
struct Object_140367E40
{
    char _unk0x00[0x60];
};
struct Object_1403680D0
{
    char _unk0x00[0x3D];
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
};
struct Object_140368140
{
    char _unk0x00[0x3D];
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
};
struct Object_1403682C0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140368350
{
    Object_140368350() = default; Object_140368350(int);
    float f00;                          // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140368350_1
{
    int n00;                            // 0x00
};
struct Object_140368350_2
{
    int n00;                            // 0x00
};
struct Object_1403684A0_1
{
    int n00;                            // 0x00
};
struct Object_1403684A0_2
{
    int n00;                            // 0x00
};
struct Object_140368650
{
};
struct Object_140368650_1
{
};
#pragma pack(push, 1)
struct Object_1403688D0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x18];
    unsigned char n21;                  // 0x21
    char _unk0x22[0x17];
    int n39;                            // 0x39
    char _unk0x3D[0x8];
    unsigned char n45;                  // 0x45
    char _unk0x46[0x17];
    unsigned char n5D;                  // 0x5D
    char _unk0x5E[0x2F];
    unsigned char n8D;                  // 0x8D
    unsigned char n8E;                  // 0x8E
    unsigned char n8F;                  // 0x8F
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    unsigned char n92;                  // 0x92
    unsigned char n93;                  // 0x93
    unsigned char n94;                  // 0x94
    unsigned char n95;                  // 0x95
    char _unk0x96[0x3C];
    unsigned char nD2;                  // 0xD2
    char _unk0xD3[0x17];
    int nEA;                            // 0xEA
    unsigned char nEE;                  // 0xEE
    char _unk0xEF[0x1];
    unsigned char nF0;                  // 0xF0
    int nF1;                            // 0xF1
    char _unk0xF5[0x8];
    unsigned char nFD;                  // 0xFD
    char _unk0xFE[0x8D1];
    unsigned char n9CF;                 // 0x9CF
    unsigned short n9D0;                // 0x9D0
    char _unk0x9D2[0x172];
    unsigned char nB44;                 // 0xB44
    unsigned char nB45;                 // 0xB45
    unsigned char nB46;                 // 0xB46
    unsigned char nB47;                 // 0xB47
    unsigned char nB48;                 // 0xB48
    char _unk0xB49[0x5];
    unsigned int nB4E;                  // 0xB4E
    unsigned char nB52;                 // 0xB52
    int nB53;                           // 0xB53
    unsigned char nB57;                 // 0xB57
    unsigned char nB58;                 // 0xB58
    char _unk0xB59[0x272];
    unsigned char nDCB;                 // 0xDCB
    char _unk0xDCC[0x1A];
    unsigned char nDE6;                 // 0xDE6
    char _unk0xDE7[0x1075];
    unsigned char n1E5C;                // 0x1E5C
    unsigned char n1E5D;                // 0x1E5D
    unsigned char n1E5E;                // 0x1E5E
};
#pragma pack(pop)
struct Object_1403688D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403690C0
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};
struct Object_1403691A0
{
    char _unk0x00[0x1C];
    unsigned int n1C;                   // 0x1C
    unsigned int n20;                   // 0x20
    char _unk0x24[0x30];
    int n54;                            // 0x54
    int n58;                            // 0x58
};
struct Object_1403691A0_1
{
    char _unk0x00[0x65C];
    unsigned short n65C;                // 0x65C
};
struct Object_1403692A0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x4];
    unsigned int n2C;                   // 0x2C
    int n30;                            // 0x30
    int a34[8];
    int n54;                            // 0x54
};
#pragma pack(push, 1)
struct Object_1403692A0_1
{
    unsigned char n00;                  // 0x00
    int a01[8];                         // 0x01
};
#pragma pack(pop)
struct Object_1403692A0_2
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1403692A0_3
{
    int n00;                            // 0x00
};
struct Object_1403692A0_4
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_140369530
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_140369B00
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140369D20
{
    void* p00;                              // 0x00
};
struct Object_140369E70
{
    bool b00;                               // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_14036A0A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x28];
    Object_14036A0A0_2* p98;                // 0x98
};
struct Object_14036A0A0_2
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_14036A370
{
    char _unk0x00[0x74];
    unsigned char n74;                  // 0x74
};
struct Object_14036A370_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14036A520
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x5C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    unsigned char n74;                  // 0x74
    char _unk0x75[0x7];
    int n7C;                            // 0x7C
};
struct Object_14036A600
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x5C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    char _unk0x74[0x8];
    int n7C;                            // 0x7C
};
struct Object_14036A6E0
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x5C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    char _unk0x74[0x8];
    int n7C;                            // 0x7C
};
struct Object_14036A740
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x5C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    char _unk0x74[0x8];
    int n7C;                            // 0x7C
};
struct Object_14036A7E0
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x5C];
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    unsigned int n70;                   // 0x70
    char _unk0x74[0x8];
    int n7C;                            // 0x7C
};
struct Object_14036A8A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x9];
    unsigned char n0B;                  // 0x0B
    char _unk0x0C[0x13C];
};
struct Object_14036A9D0
{
    char _unk0x00[0x220];
};
struct Object_14036A9D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14036AB20
{
    char _unk0x00[0xEEB];
    unsigned char nEEB;                 // 0xEEB
    char _unk0xEEC[0x521];
    unsigned char n140D;                // 0x140D
    char _unk0x140E[0x103];
    unsigned char n1511;                // 0x1511
};
struct Object_14036ABB0
{
    char _unk0x00[0x18];
};
struct Object_14036ACF0
{
    void* _unk0x00[2];
};
struct Object_14036ACF0_1
{
    void* _unk0x00[3];
};
struct Object_14036AD70
{
    int n00;                            // 0x00
};
struct Object_14036AED0
{
    Object_14036AED0() = default; Object_14036AED0(int);
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
};
struct Object_14036AED0_1
{
    int _unk0x00[3];
};
struct Object_14036AFD0
{
    char _unk0x00[0x5C];
    unsigned char n5C;                  // 0x5C
};
struct Object_14036B130
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    int n64;                            // 0x64
};
struct Object_14036B170
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
};
struct Object_14036B240
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
};
struct Object_14036B2B0
{
    char _unk0x00[0x5C];
    E8 n5C;                             // 0x5C
};
struct Object_14036B300
{
    char _unk0x00[0x1E67];
    unsigned char n1E67;                // 0x1E67
};
struct Object_14036B300_1
{
    char _unk0x00[0x5C];
    E8 n5C;                             // 0x5C
};
struct Object_14036B570
{
    int n00;                            // 0x00
};
struct Object_14036B570_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B600
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B600_1
{
    char _unk0x00[0x14];
};
struct Object_14036B600_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14036B6C0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B6C0_1
{
    char _unk0x00[0x14];
};
struct Object_14036B6C0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_14036B7B0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B7B0_1
{
    char _unk0x00[0x14];
};
struct Object_14036B7B0_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14036B840
{
    Object_14036B840() = default; Object_14036B840(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_14036B840_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B8E0
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14036B8E0_1
{
    int n00;                            // 0x00
};
struct Object_14036BC60
{
    unsigned char a00[256];
};
struct Object_14036BC60_1
{
    long long _unk0x00[2];
};
struct Object_14036BC60_2
{
    long long _unk0x00[3];
};
struct Object_14036BEA0
{
    void* _unk0x00[5];
};
struct Object_14036BEA0_1
{
    void* _unk0x00[4];
};
struct Object_14036BEA0_2
{
    char _unk0x00[0x8];
};
struct Object_14036BEA0_3
{
    void* _unk0x00[5];
};
struct Object_14036BEA0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14036C280
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14036C4E0
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_14036C4E0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x156];
    int nB26;                           // 0xB26
};
#pragma pack(pop)
struct Object_14036C4E0_2
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_14036C4E0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x10F];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
    char _unk0x125[0x3];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                 // 0x140
};
struct Object_14036C4E0_4
{
    long long _unk0x00[5];
};
struct Object_14036C4E0_5
{
    long long _unk0x00[2];
};
struct Object_14036C4E0_6
{
    long long _unk0x00[2];
};
struct Object_14036CC60
{
    char _unk0x00[0x133];
    unsigned char n133;                     // 0x133
    char _unk0x134[0xC];
};
struct Object_14036CC60_1
{
    char _unk0x00[0x20];
    Fn_14036CC60 p20;                       // 0x20
};
struct Object_14036D1D0
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x3F];
};
struct Object_14036D2F0
{
    void* _unk0x00[2];
};
struct Object_14036D2F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14036DB00
{
    long long n00;                      // 0x00
};
struct Object_14036DB00_1
{
    long long n00;                      // 0x00
};
struct Object_14036DB00_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
#pragma pack(push, 1)
struct Object_14036DC80
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x51B];
    E8 nEEB;                            // 0xEEB
    char _unk0xEEC[0x419];
    int n1305;                          // 0x1305
    unsigned char n1309;                // 0x1309
    char _unk0x130A[0x30D];
    int n1617;                          // 0x1617
    char _unk0x161B[0x30C];
    unsigned char n1927;                // 0x1927
};
#pragma pack(pop)
struct Object_14036DC80_1
{
    long long n00;                      // 0x00
};
struct Object_14036DC80_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14036DC80_3
{
    int n00;                            // 0x00
};
struct Object_14036DC80_4
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0xEF];
    unsigned char nFD;                  // 0xFD
};
struct Object_14036DC80_5
{
    long long _unk0x00[98];
};
struct Object_14036DC80_6
{
    long long _unk0x00[32];
};
struct Object_14036E5A0
{
    void* _unk0x00[2];
};
struct alignas(8) Object_14036E5A0_1
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
    unsigned char n119;                 // 0x119
    unsigned char n11A;                 // 0x11A
    unsigned char n11B;                 // 0x11B
    unsigned char n11C;                 // 0x11C
    unsigned char n11D;                 // 0x11D
    unsigned char n11E;                 // 0x11E
    unsigned char n11F;                 // 0x11F
    char _unk0x120[0x8];
};
struct Object_14036E5A0_10
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_14036E5A0_11
{
    char a00[256];
};
struct Object_14036E5A0_2
{
    void* _unk0x00[2];
};
struct Object_14036E5A0_3
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_14036E5A0_5
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x2CF];
    int nC9F;                           // 0xC9F
    int nCA3;                           // 0xCA3
    int nCA7;                           // 0xCA7
    int nCAB;                           // 0xCAB
    int nCAF;                           // 0xCAF
};
#pragma pack(pop)
struct Object_14036E5A0_6
{
    long long n00;                      // 0x00
};
struct Object_14036E5A0_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14036E5A0_8
{
    char a00[256];
};
struct Object_14036E5A0_9
{
    char n00;                           // 0x00
};
struct Object_14036F120
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
#pragma pack(push, 1)
struct Object_14036F300
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned char _unk0x03;
};
#pragma pack(pop)
struct Object_14036F400
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14036F630
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14036F630_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_14036F750
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14036F860
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_14036F8F0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14036F980
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_14036F9C0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
};
struct alignas(8) Object_14036FAB0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    Object_14036FAB0_9* p18;            // 0x18
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    int n28;                            // 0x28
    int _unk0x2C;
    void* p30;                          // 0x30
    Object_14036FAB0_4* p38;            // 0x38
    Object_14036FAB0_6* p40;            // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    void* p58;                          // 0x58
};
struct Object_14036FAB0_1
{
    char _unk0x00[0x518];
    void* p518;                         // 0x518
};
struct Object_14036FAB0_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14036FAB0_2
{
    int n00;                            // 0x00
};
struct Object_14036FAB0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_14036FAB0_4
{
    char _unk0x00[0x48];
    Object_14036FAB0_5* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_14036FAB0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14036FAB0_6
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14036FAB0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14036FAB0_8
{
    long long _unk0x00[7];
};
struct Object_14036FAB0_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14036FF40
{
    long long n00;                          // 0x00
    Object_14036FF40_2* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_14036FF40_2* p18;                // 0x18
};
struct Object_14036FF40_1
{
    char _unk0x00[0x20];
};
struct Object_14036FF40_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1403700D0
{
    char _unk0x00[0x10];
};
struct Object_1403700D0_1
{
    char _unk0x00[0x10];
};
struct Object_140370300
{
    void* _unk0x00[2];
};
struct alignas(8) Object_140370300_1
{
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x2F];
    unsigned char n98;                  // 0x98
    unsigned char n99;                  // 0x99
    unsigned char n9A;                  // 0x9A
    char _unk0x9B[0x8];
    unsigned char nA3;                  // 0xA3
    char _unk0xA4[0xFF];
    unsigned char a1A3[69];
};
struct Object_140370300_2
{
    long long _unk0x00[3];
};
struct Object_140370300_3
{
    void* _unk0x00[2];
};
struct Object_140370600
{
    void* _unk0x00[3];
};
struct Object_140370600_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
};
struct Object_140370770
{
    void* _unk0x00[3];
};
struct Object_1403708C0
{
    void* _unk0x00[2];
};
struct Object_1403708C0_1
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned int n14;                   // 0x14
    float f18;                          // 0x18
};
struct Object_1403708C0_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1403708C0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_1403708C0_4
{
    int n00;                            // 0x00
};
struct Object_1403708C0_5
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_1403708C0_6
{
    int n00;                            // 0x00
};
struct Object_1403708C0_7
{
};
struct Object_140370EC0
{
    void* _unk0x00[5];
};
struct Object_140370EC0_1
{
    void* _unk0x00[5];
};
struct Object_140370EC0_10
{
    void* _unk0x00[5];
};
struct Object_140370EC0_11
{
    void* _unk0x00[5];
};
struct Object_140370EC0_12
{
    void* _unk0x00[2];
};
struct Object_140370EC0_13
{
    Object_140370EC0_13() = default; Object_140370EC0_13(int);
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
    unsigned short _unk0x06;
    unsigned short _unk0x08;
};
struct Object_140370EC0_15
{
    void* _unk0x00[3];
};
struct Object_140370EC0_2
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140370EC0_3
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x4F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x4F];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x4F];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x4F];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x4F];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x4F];
    unsigned char n230;                 // 0x230
    char _unk0x231[0x4F];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x4F];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x4F];
    unsigned char n320;                 // 0x320
    char _unk0x321[0x4F];
    unsigned char n370;                 // 0x370
    char _unk0x371[0x5F];
};
struct Object_140370EC0_4
{
    void* _unk0x00[5];
};
struct Object_140370EC0_5
{
    void* _unk0x00[5];
};
struct Object_140370EC0_6
{
    void* _unk0x00[5];
};
struct Object_140370EC0_7
{
    void* _unk0x00[5];
};
struct Object_140370EC0_8
{
    int n00;                            // 0x00
};
struct Object_140370EC0_9
{
    void* _unk0x00[5];
};
struct Object_140371310
{
    long long _unk0x00[5];
};
struct Object_140371310_1
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char _unk0x02;
};
struct Object_140371310_12
{
    char _unk0x00[0x8];
    unsigned short a08[1];
};
struct Object_140371310_13
{
    char _unk0x00[0x8];
    unsigned short a08[1];
};
struct Object_140371310_14
{
    void* _unk0x00[3];
};
struct Object_140371310_2
{
    long long _unk0x00[5];
};
struct Object_140371310_3
{
    long long _unk0x00[5];
};
struct Object_140371310_4
{
    long long _unk0x00[5];
};
struct Object_140371310_5
{
    long long _unk0x00[5];
};
struct Object_140371310_6
{
    long long _unk0x00[5];
};
struct Object_140371310_7
{
    long long _unk0x00[5];
};
struct Object_140371310_8
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140371310_9
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1403719D0
{
    long long _unk0x00[973];
};
struct Object_140371BB0
{
    char _unk0x00[0x180];
    int n180;                               // 0x180
};
struct Object_140372140
{
    void* _unk0x00[2];
};
struct Object_140372140_1
{
    void* p00;                          // 0x00
};
struct Object_140372140_10
{
    long long _unk0x00[36];
};
struct Object_140372140_11
{
    void* _unk0x00[2];
};
struct Object_140372140_12
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140372140_2
{
    char _unk0x00[0xC9E];
    unsigned char nC9E;                 // 0xC9E
    char _unk0xC9F[0x248];
    unsigned char nEE7;                 // 0xEE7
    char _unk0xEE8[0x1];
    unsigned char nEE9;                 // 0xEE9
    unsigned char nEEA;                 // 0xEEA
    char _unk0xEEB[0x416];
    int n1301;                          // 0x1301
};
#pragma pack(pop)
struct Object_140372140_3
{
};
struct Object_140372140_4
{
    Object_140372140_4() = default; Object_140372140_4(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_140372140_5
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    unsigned int n0C;                   // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0x5B];
    unsigned char n6C;                  // 0x6C
};
struct Object_140372140_6
{
    void* _unk0x00[5];
};
struct Object_140372140_7
{
    void* _unk0x00[6];
};
struct Object_140372140_8
{
    void* _unk0x00[2];
};
struct Object_140372140_9
{
    void* _unk0x00[2];
};
struct Object_140372EB0
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x518];
    unsigned char nEE8;                 // 0xEE8
};
struct Object_140372EB0_1
{
    char _unk0x00[0x1460];
    unsigned char n1460;                // 0x1460
};
struct Object_140372EB0_6
{
    char _unk0x00[0x18C];
    unsigned char n18C;                 // 0x18C
};
struct Object_140372EB0_7
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_140373290_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140373290_2
{
    long long _unk0x00[32];
};
struct Object_1403734B0
{
    char _unk0x00[0x3E];
    short an3E[1];                          // 0x3E
};
struct Object_1403734B0_1
{
    char _unk0x00[0x100];
};
struct Object_1403735C0
{
    void* _unk0x00[3];
};
struct Object_1403735C0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0xB42];
    unsigned char n1512;                // 0x1512
    char _unk0x1513[0x103];
    E8 n1616;                           // 0x1616
    char _unk0x1617[0x4];
    unsigned char n161B;                // 0x161B
    char _unk0x161C[0x103];
    unsigned char n171F;                // 0x171F
};
struct Object_1403735C0_11
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_1403735C0_2
{
    void* _unk0x00[3];
};
struct Object_1403735C0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1403735C0_4
{
    void* _unk0x00[3];
};
struct Object_1403735C0_5
{
    void* _unk0x00[3];
};
struct Object_1403735C0_6
{
    void* _unk0x00[3];
};
struct Object_1403735C0_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1403735C0_8
{
    void* _unk0x00[4];
};
struct Object_1403735C0_9
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140376E10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140376E10_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140376EA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_140377130
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140377130_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403776A0
{
    char _unk0x00[0x10];
};
struct Object_1403779B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140378310
{
    char _unk0x00[8];
    int n08;                            // 0x08
};
struct Object_140378310_1
{
    int n00;                            // 0x00
};
struct Object_140378380
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140378380_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140378420
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140378490
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};
struct Object_140378E80
{
    int n00;                                // 0x00
};
struct Object_140379290
{
    unsigned char n00;                  // 0x00
};
struct Object_140379B30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140379C10
{
    unsigned char n00;                  // 0x00
};
struct Object_140379C10_in6C4E0
{
    Object_140379C10_in6C4E0(void*);   // 0x0000000140379C10
    Object_140379C10_in6C4E0(const Object_140379C10_in6C4E0&);
    void* _unk0x00[5];
};
struct Object_140379EA0
{
    unsigned char n00;                  // 0x00
};
struct Object_140379F60
{
    char _unk0x00[0x10];
};
struct Object_14037A220
{
    char _unk0x00[0x28];
};
struct Object_14037A2B0
{
    void* _unk0x00[5];
};
struct Object_14037A410
{
    void* _unk0x00[3];
};
struct Object_14037A630
{
    void* _unk0x00[3];
};
struct Object_14037A630_1
{
    void* _unk0x00[3];
};
struct Object_14037AB60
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
    virtual void Slot9();
    virtual void Slot10();
    virtual void* Slot11();
};
struct Object_14037CD20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14037CD20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_14037CD20_2
{
    void* _unk0x00[1];
};
struct Object_14037CD20_3
{
    void* _unk0x00[2];
};
struct Object_14037D5A0
{
    char _unk0x00[0x948];
    unsigned char n948;                     // 0x948
};
struct Object_14037D5D0
{
    char _unk0x00[0xB40];
    unsigned char nB40;                     // 0xB40
};
struct Object_14037D600
{
    char _unk0x00[0xBE8];
    unsigned char nBE8;                     // 0xBE8
};
struct Object_14037D630
{
    char _unk0x00[0xF28];
    unsigned char nF28;                     // 0xF28
};
struct Object_14037DBE0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14037DBE0_1
{
    long long _unk0x00[3];
};
struct Object_14037E710
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14037F090
{
    char _unk0x00[0x68];
};
struct Object_14037F190
{
    char _unk0x00[0x60];
};
struct Object_14037F3F0
{
    char _unk0x00[0x14];
};
struct Object_14037F520
{
    char _unk0x00[0x68];
};
struct Object_14037F5E0
{
    char _unk0x00[0x60];
};
struct Object_14037F700
{
    char _unk0x00[0xD0];
};
struct Object_14037F7A0
{
    char _unk0x00[0x790];
};
struct Object_14037F8C0
{
    char _unk0x00[0x78];
};
struct Object_14037F9C0
{
    char _unk0x00[0x8];
};
struct Object_14037FAC0
{
    char _unk0x00[0x30];
};
struct Object_14037FCB0
{
    char _unk0x00[0x68];
};
struct Object_14037FCB0_1
{
    char _unk0x00[0x68];
};
struct Object_14037FE10
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_14037FE10_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_14037FF70
{
    char _unk0x00[0x14];
    unsigned char n06;                  // 0x06
};
struct Object_14037FF70_1
{
    char _unk0x00[0x14];
    unsigned char n06;                  // 0x06
};
struct Object_14037FF70_2
{
    char _unk0x00[0x14];
};
struct Object_14037FFF0
{
    char _unk0x00[0x1C];
    unsigned char n06;                  // 0x06
};
struct Object_14037FFF0_1
{
    char _unk0x00[0x1C];
    unsigned char n06;                  // 0x06
};
struct Object_14037FFF0_2
{
    char _unk0x00[0x1C];
};
struct Object_140381470
{
    int n00;                            // 0x00
};
struct Object_140381470_1
{
    int n00;                            // 0x00
};
struct Object_140381530
{
    unsigned char n00;                  // 0x00
};
struct Object_140381530_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1403818A0
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_1403818A0_1
{
    void* _unk0x00[3];
};
struct Object_1403818A0_2
{
    void* _unk0x00[4];
};
struct Object_140381B70
{
    void* _unk0x00[4];
};
struct Object_140381BE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140381DA0
{
    long long n00;                      // 0x00
};
struct Object_140381DA0_1
{
    long long n00;                      // 0x00
};
struct Object_140382190
{
    char _unk0x00[0x14];
};
struct Object_140382190_1
{
    char _unk0x00[0x14];
};
struct Object_1403823E0
{
    char _unk0x00[0x28];
};
struct Object_1403828A0
{
    char _unk0x00[0x10];
};
struct Object_140383500
{
    unsigned char n00;                      // 0x00
};
struct Object_140383570
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
    int n60;                            // 0x60
};
struct Object_140383570_1
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
};
struct Object_1403835D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    int n60;                                // 0x60
};
struct Object_1403836B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    int n58;                            // 0x58
};
struct Object_1403836B0_1
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_140383710
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
};
struct Object_1403837F0
{
    int n00;                            // 0x00
};
struct Object_140383850
{
    unsigned char n00;                      // 0x00
};
struct Object_140383890
{
    float af00[1];                          // 0x00
    char _unk0x04[0x8];
    float f0C;                              // 0x0C
};
struct Object_140383F30
{
    unsigned char n00;                      // 0x00
};
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Object_140383FB0_in6E5A0
{
    Object_140383FB0_in6E5A0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0_in6E5A0(const Object_140383FB0_in6E5A0&);
    void* p00;
    void* p08;
    void* p10;
    char a18[256];
};
struct Object_140384120
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140384120_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140384160_GameIdle
{
    Object_140384160_GameIdle(void*);   // 0x0000000140384160
    Object_140384160_GameIdle(const Object_140384160_GameIdle&);
    int _unk0x00[3];
};
struct Object_1403841B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140384B30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140384EC0
{
    unsigned char n00;                      // 0x00
};
struct Object_1403850A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1403851B0
{
    char _unk0x00[0x18];
};
struct Object_1403851E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_1403851E0_1
{
    int n00;                            // 0x00
};
struct Object_1403851E0_2
{
    int n00;                            // 0x00
};
struct Object_140385240
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140385260
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_140385260_3
{
    char _unk0x00[0x10];
};
struct Object_140385260_1
{
    Object_140385260_3 t00;                 // 0x00
    unsigned char n10;                      // 0x10
};
struct Object_140385260_2
{
    Object_140385260_3 t00;                 // 0x00
};
struct Object_140385260_sProcessClientMsgs
{
    Object_140385260_sProcessClientMsgs(Object_140385260_1*);   // 0x0000000140385260
    Object_140385260_sProcessClientMsgs(const Object_140385260_sProcessClientMsgs&);
    void* _unk0x00[3];
};
struct Object_1403852F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1403852F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1403852F0_2
{
    void* p00;                          // 0x00
};
struct Object_1403852F0_3
{
    void* p00;                          // 0x00
};
struct Object_140385400
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140385400_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_140385470
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140385470_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1403854E0
{
    void* p00;                              // 0x00
    Object_140381BE0* p08;                  // 0x08
};
struct Object_140385960
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140385990
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct Object_140385A70
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    int n14;                                // 0x14
    float f18;                              // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x1F];
    int n54;                                // 0x54
    int n58;                                // 0x58
    unsigned char n5C;                      // 0x5C
    char _unk0x5D[0x3];
    int n60;                                // 0x60
    int n64;                                // 0x64
    int n68;                                // 0x68
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0x13];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x467];
    unsigned char n4E8;                     // 0x4E8
};
struct Object_140385C00
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_140385CB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x87];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct Object_1403875C0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x77];
    unsigned char n90;                      // 0x90
};
struct Object_140387630
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x467];
    unsigned char n4E8;                     // 0x4E8
};
struct Object_1403876A0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F07];
    unsigned char n1F08;                // 0x1F08
    char _unk0x1F09[0x12E9F];
    unsigned char n14DA8;               // 0x14DA8
};
struct Object_140387700
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_140387770
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x17];
    unsigned char n58;                  // 0x58
};
struct Object_140387810
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x3687];
    unsigned char n3840;                    // 0x3840
    char _unk0x3841[0x1FD7];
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
struct Object_140387960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    int n60;                               // 0x60
};
struct Object_140387960_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    int n60;                               // 0x60
};
struct Object_140387A00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                               // 0x58
};
struct Object_140387A00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                               // 0x58
};
struct Object_140387C60
{
    void operator=(void*);   // 0x0000000140387C60
};
struct Object_140387F30
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140387F30_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1403880B0
{
    void* sub_00000001403880B0(unsigned long long);   // 0x00000001403880B0
    void* _unk0x00[1];
};
struct Object_140388510
{
    void* sub_0000000140388510(unsigned long long);   // 0x0000000140388510
    void* _unk0x00[1];
};
struct Object_140388970
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1403889E0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140388A50
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140388AC0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140388AC0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140388B30
{
    Object_140388B30_1* p00;                // 0x00
    Object_140388B30_2* p08;                // 0x08
    Object_140388B30_2* p10;                // 0x10
};
struct Object_140388B30_1
{
    Object_140388B30_1* p00;                // 0x00
};
struct Object_140388B30_2
{
    Object_140388B30_1* p00;                // 0x00
};
struct Object_140388BE0
{
    char _unk0x00[0x4];
};
struct Object_1403890A0
{
    void* p00;                              // 0x00
};
struct Object_1403890A0_1
{
    char _unk0x00;
};
struct Object_1403893F0
{
    unsigned char n00;                      // 0x00
};
struct Object_1403899C0
{
    void* _unk0x00[36];
};
struct Object_1403899C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140389FB0
{
    int n00;                            // 0x00
};
struct Object_14038A110
{
    void* _unk0x00[36];
};
struct Object_14038A480
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0xE];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    void* p80;                          // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_14038A480_1
{
    int n00;                            // 0x00
};
struct Object_14038A480_2
{
    Object_14038A480_1* p00;            // 0x00
};
struct Object_14038A480_3
{
    long long _unk0x00[2];
};
struct Object_14038AC70
{
    void* p00;                          // 0x00
};
struct Object_14038BCC0
{
    void* _unk0x00[2];
};
struct Object_14038BCC0_1
{
    void* _unk0x00[2];
};
struct Object_14038C0B0
{
    unsigned char n00;                      // 0x00
};
struct Object_14038C0B0_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_14038C1A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14038C210
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14038C210_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14038D6A0
{
    unsigned char n00;                      // 0x00
};
struct Object_14038D700
{
    void* p00;                          // 0x00
};
struct Object_14038D700_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14038D7B0
{
    void* p00;                          // 0x00
};
struct Object_14038D7B0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14038D7B0_2
{
    void* p00;                          // 0x00
};
struct Object_14038E800
{
    char _unk0x00[0x1385DF];
    bool b1385DF;                           // 0x1385DF
};
struct Object_14038E820
{
    char _unk0x00[0x1385DF];
    bool b1385DF;                           // 0x1385DF
};
struct Object_14038E880
{
    char _unk0x00[0x10];
};
struct Object_14038E880_1
{
    char _unk0x00[0xC];
};
struct Object_14038E880_2
{
    char _unk0x00[0x10];
};
struct Object_14038F3F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x7];
    unsigned char nA0;                      // 0xA0
};
struct Object_14038F670
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
    unsigned char n90;                      // 0x90
    char _unk0x91[0x7];
    unsigned char n98;                      // 0x98
};
struct Object_14038F8F0
{
    char _unk0x00[0x37FF0];
    unsigned char n37FF0;                   // 0x37FF0
};
struct Object_14038F8F0_in6B460
{
    unsigned char n00;                      // 0x00
};
struct Object_14038F940
{
    char _unk0x00[0x138040];
    unsigned char n138040;                  // 0x138040
};
struct Object_14038F940_in6F9C0
{
    unsigned char n00;                      // 0x00
};
struct Object_14038F970
{
    char _unk0x00[0x372];
    bool b372;                              // 0x372
};
struct Object_14038FF10
{
    char _unk0x00[0x51];
    bool b51;                               // 0x51
};
struct Object_140390050
{
    char _unk0x00[0x30];
};
struct Object_140390050_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140390050_2
{
    char _unk0x00[0x30];
};
struct Object_140390B90
{
    char _unk0x00[0x508];
    unsigned char n508;                     // 0x508
};
struct Object_140390BB0
{
    char _unk0x00[0x548];
    unsigned char n548;                     // 0x548
};
struct Object_140390BD0
{
    char _unk0x00[0x528];
    unsigned char n528;                     // 0x528
};
struct Object_140390C10
{
    char _unk0x00[0x4E8];
    unsigned char n4E8;                     // 0x4E8
};
struct Object_140390C50
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
struct Object_140390C80
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
struct Object_140390CB0
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
};
struct Object_140390CE0
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};
struct Object_140390DB0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};
struct Object_140390DB0_in71C70
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_140391220
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x87];
    void* p90;                              // 0x90
    char _unk0x98[0x8];
    unsigned char nA0;                      // 0xA0
};
struct Object_140391480
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
    char _unk0x90[0x8];
    unsigned char n98;                      // 0x98
};
struct Object_1403916E0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1403916E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140392030
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_140392030_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
};
struct Object_140392030_3
{
    long long _unk0x00[3];
};
struct Object_140392330
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_140392330_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140392330_2
{
    void* p00;                          // 0x00
};
struct Object_140392330_3
{
    void* _unk0x00[2];
};
struct Object_140393830
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393830_1
{
    int _unk0x00[5];
};
struct Object_1403938D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403938D0_1
{
    void* _unk0x00[26];
};
struct Object_140393990
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393990_1
{
    void* _unk0x00[18];
};
struct Object_1403939F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403939F0_1
{
    void* _unk0x00[0xF2];
};
struct Object_140393B40
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393B40_1
{
    int _unk0x00[7];
};
struct Object_140393BE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393BE0_1
{
    int _unk0x00[3];
};
struct Object_140393C30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393C30_1
{
    void* _unk0x00[15];
};
struct Object_140393CE0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140393CE0_1
{
    void* _unk0x00[6];
};
struct Object_140394B30
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140394CC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140395660
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140395820
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140395820_1
{
    void* _unk0x00[12];
};
struct Object_140395D50
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140395D50_1
{
    Object_140395D50* p00;              // 0x00
};
struct Object_140395E10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140395E10_1
{
    Object_140395E10* p00;              // 0x00
};
struct Object_140395F30
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140395F30_1
{
    Object_140395F30* p00;              // 0x00
};
struct Object_140395F90
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140395F90_1
{
    Object_140395F90* p00;              // 0x00
};
struct Object_140396150
{
    char _unk0x00[0x18];
};
struct Object_140396520
{
    char _unk0x00[0x30];
};
struct Object_140396520_1
{
    Object_140396520* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140397500
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140397840
{
    char _unk0x00[0x14];
};
struct Object_140397840_1
{
    Object_140397840* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140397920
{
    char _unk0x00[0x68];
};
struct Object_140397920_1
{
    Object_140397920* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140397B00
{
    char _unk0x00[0x60];
};
struct Object_140397B00_1
{
    Object_140397B00* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140397CE0
{
    char _unk0x00[0x14];
};
struct Object_140397CE0_1
{
    Object_140397CE0* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140397DD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140398240
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140398240_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1403982C0
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140398550
{
    Object_14037F3F0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140398680
{
    Object_14037FAC0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_140398920
{
    int* p00;                               // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1403998F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140399930
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1403999F0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140399F60
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_140399FA0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14039A020
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};
struct Object_142B81C80
{
    unsigned char n00;                      // 0x00
};
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
struct Result_14036B6C0
{
    Result_14036B6C0(Type_140378310*, void*);   // 0x0000000140378310
    // iblis: differs a constructor
    Result_14036B6C0(Type_140378420*, void*);   // 0x0000000140378420
    // iblis: differs a constructor
    Result_14036B6C0(const Result_14036B6C0&);
    void* _unk0x00[2];
};
struct Static_140385670
{
    Static_140385670(std::initializer_list<char>, const Allocator_140335370&);   // 0x0000000140385670
    ~Static_140385670();   // 0x0000000140345710
    void* _unk0x00[3];
};
struct Static_140385890
{
    Static_140385890();   // 0x0000000140385890
    ~Static_140385890();   // 0x0000000140387430
    void* _unk0x00[1];
};
struct Static_1403858C0
{
    Static_1403858C0();   // 0x00000001403858C0
    ~Static_1403858C0();   // 0x0000000140387490
    void* _unk0x00[1];
};
struct Static_1403981F0
{
    Static_1403981F0();   // 0x00000001403981F0
    void* _unk0x00[1];
};
struct sub_0000000140369510_Object
{
    char _unk0x00[0x34];
    char tMember130;                        // 0x34
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x120];
};
struct sub_0000000140385C90
{
    sub_0000000140385C90();   // 0x0000000140385C90
    void* _unk0x00[1];
};
struct sub_0000000140385C90_in893F0
{
    sub_0000000140385C90_in893F0();   // 0x0000000140385C90
};
struct sub_0000000140388900_UniquePtr
{
    void* operator->();   // 0x0000000140388900
    void* _unk0x00[1];
};
struct sub_00000001403966E0_Vector
{
    void sub_00000001403966E0();   // 0x00000001403966E0
    void* _unk0x00[1];
};
struct sub_0000000140FC3E90_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct sub_0000000140FC3E90_Object_sTestConnection
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8();
};

extern char g_0000000149D2C138[];   // 0x0000000149D2C138
// iblis: differs this file reads it as another type
extern char g_0000000145B9C56B[];   // 0x0000000145B9C56B
extern int g_0000000149D2C15C;   // 0x0000000149D2C15C
extern char g_0000000149D2BEC0[];   // 0x0000000149D2BEC0
extern unsigned char g_0000000149D2C143;   // 0x0000000149D2C143
extern int g_0000000149D2C1C0;   // 0x0000000149D2C1C0
extern bool g_0000000149D2C19D;   // 0x0000000149D2C19D
extern int g_0000000149D2C1BC;   // 0x0000000149D2C1BC
extern int g_0000000149D2C1C4;   // 0x0000000149D2C1C4
extern char g_0000000149947B00[];   // 0x0000000149947B00
extern int gnGameType;   // 0x0000000149D2BB1C
extern int g_0000000149D2C148;   // 0x0000000149D2C148
extern int g_0000000149D2C14C;   // 0x0000000149D2C14C
extern char g_0000000149D2C160[];   // 0x0000000149D2C160
extern void* g_0000000149D2C1A0;   // 0x0000000149D2C1A0
extern char g_0000000149D2C378[];   // 0x0000000149D2C378
extern char g_0000000149D2C3A8[];   // 0x0000000149D2C3A8
extern char g_0000000149D2C3D8[];   // 0x0000000149D2C3D8
// iblis: differs this file reads it as another type
extern char g_0000000149D2C408[];   // 0x0000000149D2C408
// iblis: differs this file reads it as another type
extern char g_0000000149D2C438[];   // 0x0000000149D2C438
// iblis: differs this file reads it as another type
extern char g_0000000149D2C468[];   // 0x0000000149D2C468
// iblis: differs this file reads it as another type
extern int g_0000000149947540;   // 0x0000000149947540
extern int g_0000000149947550;   // 0x0000000149947550
extern short g_0000000149947554;   // 0x0000000149947554
extern int g_0000000149D2BAA8;   // 0x0000000149D2BAA8
extern char g_0000000149D2BAE8[];   // 0x0000000149D2BAE8
extern char g_0000000149D2BB28[];   // 0x0000000149D2BB28
extern char g_0000000149D2BB40[];   // 0x0000000149D2BB40
extern unsigned char g_0000000149E956E0;   // 0x0000000149E956E0
extern int g_0000000149D2BADC;   // 0x0000000149D2BADC
extern int g_0000000149D2BAE0;   // 0x0000000149D2BAE0
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern unsigned char g_0000000149D2C19F;   // 0x0000000149D2C19F
extern int gfGameRunning;   // 0x0000000149D2BB08
extern unsigned char g_0000000149D2C142;   // 0x0000000149D2C142
extern int g_0000000149D2C1B4;   // 0x0000000149D2C1B4
extern unsigned char g_0000000149D2C1B8[];   // 0x0000000149D2C1B8
extern char g_0000000145BB0318[];   // 0x0000000145BB0318
extern char g_0000000145BB0320[];   // 0x0000000145BB0320
extern void* g_0000000145BADC28;   // 0x0000000145BADC28
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern int g_0000000149D2C158;   // 0x0000000149D2C158
extern int g_0000000149D2BAD0;   // 0x0000000149D2BAD0
extern int g_0000000149D2C150;   // 0x0000000149D2C150
extern char g_0000000149D2BCA0[];   // 0x0000000149D2BCA0
extern int g_0000000149D2C1DC;   // 0x0000000149D2C1DC
extern int g_0000000149947AF0;   // 0x0000000149947AF0
extern int g_0000000149947AF4;   // 0x0000000149947AF4
extern int g_0000000149D2C1AC;   // 0x0000000149D2C1AC
extern int g_0000000149D2C1B0;   // 0x0000000149D2C1B0
extern int g_0000000149D2C1C8;   // 0x0000000149D2C1C8
extern int g_0000000149D2C1CC;   // 0x0000000149D2C1CC
extern char g_0000000149947B70[];   // 0x0000000149947B70
extern char g_0000000149947B80[];   // 0x0000000149947B80
extern char g_0000000149947BA0[];   // 0x0000000149947BA0
extern unsigned char g_0000000149947AEF;   // 0x0000000149947AEF
extern char g_0000000149D2C19E;   // 0x0000000149D2C19E
extern unsigned char g_0000000145B9C56A;   // 0x0000000145B9C56A
extern bool g_0000000149947AEC;   // 0x0000000149947AEC
extern bool g_0000000149D2C140;   // 0x0000000149D2C140
extern char g_0000000149947AED;   // 0x0000000149947AED
extern char g_0000000149D2BB98[];   // 0x0000000149D2BB98
extern char g_0000000149D2C0C8[];   // 0x0000000149D2C0C8
extern char g_0000000145B9C593[];   // 0x0000000145B9C593
extern char g_0000000145B9C596[];   // 0x0000000145B9C596
extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern int g_0000000149D2BAE4;   // 0x0000000149D2BAE4
extern void* g_0000000149D2BAB0;   // 0x0000000149D2BAB0
extern unsigned char g_0000000149D2BAB8;   // 0x0000000149D2BAB8
extern int g_0000000149D2BB14;   // 0x0000000149D2BB14
extern int g_0000000149D2BB18;   // 0x0000000149D2BB18
extern int g_0000000149D2C144;   // 0x0000000149D2C144
extern unsigned char g_0000000149D2C141;   // 0x0000000149D2C141
extern char g_0000000145BCF1B0[];   // 0x0000000145BCF1B0
extern int g_0000000149947F74;   // 0x0000000149947F74
extern int g_0000000149947F78;   // 0x0000000149947F78
extern int g_0000000149D2BA90;   // 0x0000000149D2BA90
extern int g_0000000149D2BA94;   // 0x0000000149D2BA94
extern unsigned char g_0000000149D2BAB9;   // 0x0000000149D2BAB9
extern unsigned char g_0000000149D2BABA;   // 0x0000000149D2BABA
extern int g_0000000149D2BAC0;   // 0x0000000149D2BAC0
extern int g_0000000149D2BAC4;   // 0x0000000149D2BAC4
extern int g_0000000149D2BAC8;   // 0x0000000149D2BAC8
extern int g_0000000149D2BAD4;   // 0x0000000149D2BAD4
extern int g_0000000149D2BAD8;   // 0x0000000149D2BAD8
extern unsigned long long g_0000000149D2C5D0;   // 0x0000000149D2C5D0
extern int g_0000000149D2C5F0;   // 0x0000000149D2C5F0
extern int g_0000000149D2C618;   // 0x0000000149D2C618
extern unsigned char g_0000000149D2C61C;   // 0x0000000149D2C61C
extern unsigned char g_0000000149D2C61D;   // 0x0000000149D2C61D
extern unsigned char g_0000000149D2C61E;   // 0x0000000149D2C61E
extern unsigned char g_0000000149D2C61F;   // 0x0000000149D2C61F
extern unsigned char g_0000000149D2C638;   // 0x0000000149D2C638
extern unsigned char g_0000000149D2C639;   // 0x0000000149D2C639
extern unsigned char g_0000000149D2C698;   // 0x0000000149D2C698
extern unsigned char g_0000000149D2C699;   // 0x0000000149D2C699
extern unsigned char g_0000000149D2C69A;   // 0x0000000149D2C69A
extern unsigned char g_0000000149D2C69B;   // 0x0000000149D2C69B
extern unsigned char g_0000000149D2C69C;   // 0x0000000149D2C69C
extern unsigned char g_0000000149D2C69D;   // 0x0000000149D2C69D
extern int g_0000000149D2C6A0;   // 0x0000000149D2C6A0
extern unsigned char g_0000000149D2C6A4;   // 0x0000000149D2C6A4
extern int g_0000000149D2C54C;   // 0x0000000149D2C54C
extern char g_0000000145B9C576[];   // 0x0000000145B9C576
extern char g_0000000149D2BB58[];   // 0x0000000149D2BB58
extern char g_0000000145BCF0B8[];   // 0x0000000145BCF0B8
extern char g_0000000145BCF0E0[];   // 0x0000000145BCF0E0
extern char g_0000000145BCF108[];   // 0x0000000145BCF108
extern char g_0000000145BCF130[];   // 0x0000000145BCF130
extern short g_0000000149947BC0[];   // 0x0000000149947BC0
extern char g_0000000145BCF360[];   // 0x0000000145BCF360
extern char g_0000000145BCF388[];   // 0x0000000145BCF388
extern char g_0000000145BCF3F8[];   // 0x0000000145BCF3F8
extern char g_0000000145BCF420[];   // 0x0000000145BCF420
extern char g_0000000145BCF448[];   // 0x0000000145BCF448
extern char g_0000000145BCF470[];   // 0x0000000145BCF470
extern int g_0000000149947548;   // 0x0000000149947548
extern unsigned int g_000000014994754C;   // 0x000000014994754C
extern int g_000000014994817C;   // 0x000000014994817C
extern int g_0000000149D2BAAC;   // 0x0000000149D2BAAC
extern int g_0000000149D2BABC;   // 0x0000000149D2BABC
extern unsigned char g_0000000149D2C356;   // 0x0000000149D2C356
extern int g_0000000149D2C560;   // 0x0000000149D2C560
extern void* g_0000000149D2C568;   // 0x0000000149D2C568
extern int g_0000000149D2C574;   // 0x0000000149D2C574
extern unsigned char g_0000000149D2C5B8;   // 0x0000000149D2C5B8
extern char g_0000000145BCF978[];   // 0x0000000145BCF978
extern void* g_0000000145BB3240;   // 0x0000000145BB3240
extern char g_0000000145B9C572[];   // 0x0000000145B9C572
extern char g_0000000149948500[];   // 0x0000000149948500
extern char g_0000000149948AC0[];   // 0x0000000149948AC0
extern char g_0000000149948B80[];   // 0x0000000149948B80
extern char g_0000000149D2C598[];   // 0x0000000149D2C598
extern char g_0000000149948480[];   // 0x0000000149948480
extern char g_00000001499485C0[];   // 0x00000001499485C0

template <typename T>
struct TerrorZoneUniquePtr
{
    T* m_pointer;

    T* operator->() const;   // 0x0000000140388900
};
template <typename T>
struct UniquePtr
{
    T* m_pointer;

    T* operator->() const;   // 0x0000000140388900
};
namespace blz { namespace _shared_ptr_manager { 
bool add_shared(void*);   // 0x00000001403477F0
// iblis: differs the object is seen here through a placeholder type of this unit
}}
namespace Blizzard
{
namespace Telemetry
{
namespace Fenway
{
namespace Client
{
namespace ActUpdated
{
void ActUpdated(void*, void*);   // 0x0000000143BE32B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
}
}
}
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
int sub_0000000140380FD0(char (&szTo)[16], const char* szFormat, ...);   // 0x0000000140380FD0
// iblis: differs the caller's types
int sub_0000000140381040(char (&szTo)[256], const char* szFormat, ...);   // 0x0000000140381040
// iblis: differs the caller's types
int bcVSPrintf(char*, unsigned long long, const char*, va_list);   // 0x0000000143782830
// iblis: differs the caller's types

static void sub_000000014036D1D0(unsigned char nArg1, unsigned char nArg2);
static void sDrawGameScreen(int nArg1);
static void sub_000000014036DB00();
static void sub_000000014036DC80();
static void sub_000000014036E5A0();
static bool sub_000000014036F070();
bool sub_000000014036F0D0(void* pArg1);
bool sub_000000014036F120(Object_14036F120* pArg1);
static void sub_000000014036F240();
static void sub_000000014036F300();
bool sub_000000014036F3D0(void* pArg1);
bool sub_000000014036F400(Object_14036F400* pArg1);
static void sub_000000014036F520();
static void sub_000000014036F5E0();
bool sub_000000014036F630(Object_14036F630_1* pArg1);
unsigned char sub_000000014036F750(Object_14036F750* pArg1);
bool sub_000000014036F7E0(void* pArg1);
bool sub_000000014036F820(void* pArg1);
bool sub_000000014036F860(Object_14036F860* pArg1);
unsigned char sub_000000014036F8F0(Object_14036F8F0* pArg1);
unsigned char sub_000000014036F980(Object_14036F980* pArg1);
unsigned char sub_000000014036F9C0(Object_14036F9C0* pArg1);
static void sub_000000014036FAB0();
static void sub_000000014036FEA0();
static void sub_000000014036FF40(long long* pArg1, unsigned char nArg2);
static unsigned char SrvProcess(int nArg1);
static void sProcessClientMsgs();
static void sTestConnection();
static void sPopulateClientUnits();
static unsigned char sProcessClientGame(unsigned int nArg1);
static int GAME_GetLevelBlankScreen();
static void* sub_0000000140371C70(void* pArg1, void* pArg2);
static unsigned char sub_00000001403720C0();
static int sub_0000000140372E90(int nArg1);
static void* sub_0000000140372EB0();
static void* sub_0000000140376E10(Object_140376E10_1* pArg1, Object_140376E10* pArg2, void* pArg3);
static void* sub_0000000140376EA0(Object_140376EA0* pArg1);
void* sub_00000001403776A0(Object_1403776A0* pArg1, void* pArg2);
void* sub_0000000140378E80(Object_140378E80* pArg1, void* pArg2);
static void* sub_0000000140379290(Object_140379290* pArg1, void* pArg2);
static void* sub_000000014037A220(void* pArg1, void* pArg2);
static void* sub_000000014037A2B0(void* pArg1, void* pArg2);
static bool sub_000000014037AA50(int* pArg1, int* pArg2);
void sub_000000014037BF20(void* pArg1, void* pArg2);
void* sub_000000014037DBE0(void* pArg1);
void sub_000000014037E710(Object_14037E710* pArg1, void* pArg2);
static bool sub_00000001403802C0(D2SubstTxt* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140381BE0(void* pArg1);
static void* sub_00000001403822A0(D2SubstTxt* pArg1, D2SubstTxt* pArg2, int nArg3);
static void* sub_00000001403824F0(void** pArg1, unsigned char* pArg2, unsigned char* pArg3, void* pArg4, void* pArg5);
static void* sub_00000001403826B0(int* pArg1, int* pArg2);
static void* sub_00000001403828A0(Object_1403828A0* pArg1, Object_1403828A0* pArg2);
static void* sub_0000000140382EC0(int* pArg1, int nArg2);
static void* sub_0000000140385470(Object_140385470_1* pArg1, Object_140385470* pArg2);
static void* sub_00000001403854E0(Object_1403854E0* pArg1);
void* sub_00000001403890A0(void* pArg1, void* pArg2, void* pArg3);
void sub_00000001403893D0(void* pArg1);
void* sub_00000001403893F0(Object_1403893F0* pArg1, void* pArg2, void* pArg3);
void* sub_00000001403895F0(int* pArg1, void* pArg2, void* pArg3);
float sub_00000001403899C0(Object_1403899C0_1* pArg1);
void* sub_0000000140389FB0(Object_140389FB0* pArg1, void* pArg2, void* pArg3);
bool sub_000000014038A110(void* pArg1);
static void sub_000000014038A480(Object_14038A480_2* pArg1, int nArg2);
static int sub_000000014038A840(void* pUnused0, unsigned char nValue);
void sub_000000014038AD80(void* pArg1, unsigned char nArg2);
void* sub_000000014038ADD0(int* pArg1, void* pArg2, void* pArg3);
void* sub_000000014038B090(void* pArg1, void* pArg2, void* pArg3);
int sub_000000014038F910(void* pArg1, void* pArg2);
unsigned char sub_00000001403904B0(void* pArg1, void* pArg2);
bool sub_0000000140390720(void* pArg1, void* pArg2, int nArg3);
void sub_0000000140397500(Object_140397500* pArg1);

extern "C" int strcmp(const char*, const char*);
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);
extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
extern "C" void __cdecl __va_start(va_list_140B36640*, ...);

// 0x0000000140367C30
void* sub_0000000140367C30(void* pArg1)
{
    Object_140367C30 tLocal1;
    sub_0000000140385A40(&tLocal1);
    Object_140367C30_1 tLocal2;
    sub_0000000140384160((Object_140384160*)(&tLocal2), D2HDGetHDRendererOn() ? (void*)"true" : (void*)"false");
    Object_140367C30_2 tLocal3;
    sub_0000000140384160((Object_140384160*)(&tLocal3), (void*)"GameSettings.HDRenderer");
    sub_0000000140387BE0(sub_0000000140387F30((Object_140387F30*)(&tLocal1), &tLocal3), &tLocal2);
    Object_140367C30_3 tLocal4;
    sub_0000000140384160((Object_140384160*)(&tLocal4), sub_0000000140367FA0(UnitGetControlIndex()));
    Object_140367C30_4 tLocal5;
    sub_0000000140384160((Object_140384160*)(&tLocal5), (void*)"GameSettings.CurrentCharacter");
    sub_0000000140387BE0(sub_0000000140387F30((Object_140387F30*)(&tLocal1), &tLocal5), &tLocal4);
    Object_140367C30_5* pLocal6 = (Object_140367C30_5*)UnitGetCenterRoom();
    if (pLocal6)
    {
        void* pLocal7 = pLocal6->p18;
        if (pLocal7)
        {
            Object_140367C30_6 tLocal8;
            sub_0000000140384160((Object_140384160*)(&tLocal8), sub_0000000140A2A2E0(pLocal7));
            Object_140367C30_7 tLocal9;
            sub_0000000140384160((Object_140384160*)(&tLocal9), (void*)"GameSettings.CurrentPreset");
            sub_0000000140387BE0(sub_0000000140387F30((Object_140387F30*)(&tLocal1), &tLocal9), &tLocal8);
        }
    }
    sub_00000001403859F0(pArg1, &tLocal1);
    sub_0000000140387600(&tLocal1);
    return pArg1;
}

// 0x0000000140367DA0
int sub_0000000140367DA0()
{
    return (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->nC;
}

// 0x0000000140367DC0
void* sub_0000000140367DC0()
{
    return GameIsSinglePlayer() ? g_0000000145B9C56B : (void*)"_onlinechar";
}

// 0x0000000140367E00
int UnitGetControlIndex()
{
    return g_0000000149D2C15C;
}

// 0x0000000140367E40
void sub_0000000140367E40(int nArg1)
{
    UNIT* pLocal1 = UnitGetControl(g_0000000149D2C15C);
    sub_000000014039CDC0(g_0000000149D2C15C);
    void* pLocal2 = sub_000000014051D4C0();
    int nLocal3 = g_0000000149D2C15C;
    sub_000000014051E4A0((Object_14051E4A0_1*)pLocal2, (unsigned int)nLocal3);
    unsigned char nLocal4;
    void* pLocal5 = sub_0000000140335370(&nLocal4);
    void* pLocal6 = sub_0000000140367FA0(g_0000000149D2C15C);
    Object_140367E40 tLocal7;
    sub_0000000140384050(&tLocal7, pLocal6, pLocal5);
    g_0000000149D2C15C = nArg1;
    if (pLocal1)
        sub_000000014039CD70(g_0000000149D2C15C, pLocal1);
    else
        sub_000000014039CDC0(g_0000000149D2C15C);
    void* pLocal8 = sub_000000014051D4C0();
    int nLocal9 = g_0000000149D2C15C;
    sub_000000014051E310((Object_14051E310_1*)pLocal8, (unsigned int)nLocal9);
    void* pLocal10 = c_str(&tLocal7);
    int nLocal11 = g_0000000149D2C15C;
    sub_0000000140367FD0(nLocal11, pLocal10);
    void* pLocal12 = sub_00000001419D0F70();
    int nLocal13 = g_0000000149D2C15C;
    ReadLocalContainers(pLocal12, nLocal13, 1);
    sub_0000000140386370(&tLocal7);
}

// 0x0000000140367FD0
int sub_0000000140367FD0(int nArg1, void* pArg2)
{
    return sub_0000000140352920(sub_0000000140387ED0(g_0000000149D2BEC0, (void*)(unsigned long long)(unsigned int)nArg1), (void*)"%s", pArg2);
}

// 0x0000000140368010
void* sub_0000000140368010(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return StrGetStringById(0xFAB);
    case 1:
        return StrGetStringById(0xFAA);
    case 2:
        return StrGetStringById(0xFA9);
    case 3:
        return StrGetStringById(0xFA8);
    case 4:
        return StrGetStringById(0xFA7);
    case 5:
        return StrGetStringById(0x2771);
    case 6:
        return StrGetStringById(0x2772);
    case 7:
        return StrGetStringById(0x6BAF);
    }
    return nullptr;
}

// 0x00000001403680D0
void* sub_00000001403680D0(void* pArg1, unsigned int nArg2)
{
    void* pLocal1 = &((Object_1403680D0*)sub_0000000140387ED0(g_0000000149D2BEC0, (void*)(unsigned long long)nArg2))->n3E;
    void* pLocal2 = &((Object_1403680D0*)sub_0000000140387ED0(g_0000000149D2BEC0, (void*)(unsigned long long)nArg2))->n3D;
    sub_0000000140381CB0(pArg1, pLocal2, pLocal1);
    return pArg1;
}

// 0x0000000140368140
void sub_0000000140368140(unsigned int nArg1, unsigned char nArg2, unsigned char nArg3)
{
    ((Object_140368140*)&((Array_140387ED0*)g_0000000149D2BEC0)->operator[]((unsigned long long)nArg1))->n3D = nArg2;
    ((Object_140368140*)&((Array_140387ED0*)g_0000000149D2BEC0)->operator[]((unsigned long long)nArg1))->n3E = nArg3;
}

// 0x00000001403681C0
void sub_00000001403681C0(int nArg1)
{
    g_0000000149D2C1C0 = nArg1;
    g_0000000149D2C143 = 0;
}

// 0x0000000140368220
void sub_0000000140368220(unsigned char nArg1)
{
    if (!sub_0000000140336790())
        g_0000000149D2C143 = nArg1;
}

// 0x00000001403682B0
int sub_00000001403682B0()
{
    return g_0000000149D2C19D;
}

// 0x00000001403682C0
unsigned short sub_00000001403682C0()
{
    Object_1403682C0 tLocal1 = {};
    if (g_0000000149D2C1BC != 0)
        tLocal1.n01 = 1;
    if (g_0000000149D2C1C0 != 0 && (sub_0000000140336790() || !g_0000000149D2C143))
        tLocal1.n01 = 1;
    if (g_0000000149D2C1C4 != 0)
        tLocal1.n00 = 1;
    return *(unsigned short*)&tLocal1;
}

// 0x0000000140368350
unsigned char sub_0000000140368350(Object_140368350_1* pArg1, Object_140368350_2* pArg2)
{
    Frame_140368350_1 tFrame1;
    Frame_140368350_2 tFrame2;
    Object_140368350 tLocal1;
    if (sub_00000001403F5BA0())
    {
        tLocal1.n04 = pArg1->n00;
        tLocal1.n08 = pArg2->n00;
        sub_0000000140536CB0((void*)(*(long long*)((char*)&tLocal1 + 4)));
    }
    if (UISystem::GetRenderingToHD())
    {
        tFrame1.fLocal2 = 0.0f;
        tLocal1.f00 = 0.0f;
        sub_00000001436F0930(&tLocal1.n10);
        *(int*)((char*)&tFrame2.pLocal3 + 0) = tLocal1.n10;
        (*(int*)((char*)&tFrame2.pLocal3 + 4)) = tLocal1.n14;
        tFrame2.pLocal5 = sub_0000000140348910(tFrame2.pLocal3);
        tFrame2.pLocal6 = sub_00000001403916E0((Object_1403916E0_1*)(&tFrame2.pLocal5));
        tFrame2.pLocal7 = sub_000000014149D1E0();
        tFrame1.nLocal8 = (unsigned char)sub_00000001414A0620(tFrame2.pLocal7, (Object_1414A0620_1*)(&tFrame1.fLocal2), (Object_1414A0620_2*)(&tLocal1), tFrame2.pLocal6);
        pArg1->n00 = (int)tFrame1.fLocal2;
        pArg2->n00 = (int)tLocal1.f00;
        return (unsigned char)tFrame1.nLocal8;
    }
    else
    {
        *(int*)((char*)&tFrame2.pLocal9 + 0) = pArg1->n00;
        (*(int*)((char*)&tFrame2.pLocal9 + 4)) = pArg2->n00;
        tFrame2.pLocal11 = sub_0000000141003D30(tFrame2.pLocal9);
        pArg1->n00 = *(int*)((char*)&tFrame2.pLocal11 + 0);
        ;
        pArg2->n00 = (*(int*)((char*)&tFrame2.pLocal11 + 4));
        sub_00000001403F3110((int*)pArg1, (int*)pArg2);
        return 1;
    }
}

// 0x00000001403684A0
void sub_00000001403684A0(Object_1403684A0_1* pArg1, Object_1403684A0_2* pArg2)
{
    if (sub_00000001403F5BA0())
    {
        ((void(*)(D2Point))sub_0000000140536CB0)(D2Point{ pArg1->n00, pArg2->n00 });
    }
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(UISystem::GetRenderingToHD(), "UISystem::GetRenderingToHD()");
    float fLocal2 = 0.0f;
    float fTop = 0.0f;
    D2Point tMouse;
    sub_00000001436F0930(&tMouse);
    D2Point tCopy;
    tCopy.nX = tMouse.nX;
    tCopy.nY = tMouse.nY;
    void* pLocal3 = ((void*(*)(D2Point))sub_0000000140348910)(tCopy);
    void* pLocal4 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal3));
    void* pLocal5 = sub_000000014149D1E0();
    sub_00000001414A0620(pLocal5, (Object_1414A0620_1*)(&fLocal2), (Object_1414A0620_2*)(&fTop), pLocal4);
    sub_00000001409D1560(&fLocal2, (float*)(&fTop));
    pArg1->n00 = (int)fLocal2;
    pArg2->n00 = (int)fTop;
}

// 0x00000001403685D0
void* sub_00000001403685D0(void* pObject)
{
    sub_0000000140348360(1);
    sub_00000001403EFA50(pObject);
    return pObject;
}

// 0x0000000140368600
void* sub_0000000140368600(void* pArg1)
{
    sub_000000014048D7C0();
    sub_0000000140535F00();
    sub_00000001403F5650();
    sub_000000014050DB70();
    sub_0000000140511A50();
    sub_00000001403E7E80();
    sub_0000000140348340(0);
    sub_0000000140355A50((int*)pArg1, 0);
    return pArg1;
}

// 0x0000000140368650
void* sub_0000000140368650(void* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    if (sub_000000014037A8E0(pLocal1, g_0000000149D2C1A0))
    {
        sub_0000000140348680(1);
    }
    int nLocal2 = sub_0000000143701630();
    DebugTrace("[D2CLIENT]  Start entering at %u\n", nLocal2);
    sub_000000014048D930();
    sub_0000000140487330();
    sub_00000001403E7E40();
    sub_0000000140535DD0();
    sub_000000014051D540((Object_14051D540*)(sub_000000014051D4C0()));
    sub_00000001403E7CD0((Object_1403E7CD0*)g_0000000149947B00, 7, 0);
    sub_000000014036AF30();
    sub_000000014051E2A0(sub_000000014051D4C0());
    sub_000000014158F930();
    unsigned char nLocal3 = 0;
    if (gnGameType != 2 && gnGameType != 6 && gnGameType != 8)
    {
        if (gnGameType == 5 || gnGameType == 7)
        {
            g_0000000149D2C148 = 0;
            g_0000000149D2C14C = sub_0000000143701630();
        }
        sub_00000001404833E0(g_0000000149D2C160, sub_0000000140512850());
        sub_0000000140483560();
    }
    else
    {
        if (gnGameType == 2)
        {
            nLocal3 = 1;
        }
        else
        {
            sub_0000000140483560();
        }
    }
    void* pLocal4;
    sub_0000000140387CF0(g_0000000149D2C138, sub_0000000140381D20(&pLocal4));
    sub_0000000140387050(&pLocal4);
    sub_000000014036C4E0();
    if (nLocal3)
    {
        sub_0000000140400960();
    }
    Object_140368650 tLocal5 = {};
    sub_000000014037A220(g_0000000149D2C378, &tLocal5);
    sub_000000014037A3B0(g_0000000149D2C3A8, (void*)sub_00000001416CCC30);
    sub_0000000140379EA0((Object_140379EA0*)g_0000000149D2C3D8, (void*)sub_000000014158EFD0);
    sub_0000000140379EA0((Object_140379EA0*)g_0000000149D2C408, (void*)sub_000000014158EFE0);
    sub_0000000140379EA0((Object_140379EA0*)g_0000000149D2C438, (void*)sub_0000000141562DC0);
    sub_0000000140379F00(g_0000000149D2C468, (void*)sub_00000001419C9180);
    int nLocal6;
    ((sub_0000000140385C90*)(&nLocal6))->sub_0000000140385C90::sub_0000000140385C90();
    if (sub_00000001403F5B40() || sub_00000001403F5B50())
    {
        int nLocal7;
        sub_000000014037A2B0(&nLocal6, sub_0000000140382EC0(&nLocal7, 0));
    }
    Object_140368650_1 tLocal11 = {};
    int nLocal9;
    void* pLocal8 = sub_000000014037EE30(&nLocal6, sub_00000001403827B0(&nLocal9, &nLocal2));
    void* pLocal10 = sub_000000014037ED10(pLocal8, (void*)((void(*)(void*, void*))GameIdle));
    sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)sub_000000014037ED70(pLocal10, &tLocal11));
    sub_0000000140356B70(&nLocal6);
    return pArg1;
}

// 0x00000001403688D0
int sub_00000001403688D0(Object_1403688D0* pArg1)
{
    if (pArg1->n04)
    {
        sub_00000001404E9A10(pArg1->n04);
    }
    if (pArg1->n08 != 255)
    {
        sub_00000001416CCB20(pArg1->n08);
    }
    if (strcmp((const char*)(&pArg1->n21), "0"))
    {
        sub_000000014037EC50(g_0000000149D2BB28, &pArg1->n21);
    }
    g_0000000149947554 = (short)pArg1->n9D0;
    sub_000000014037ECD0(g_0000000149D2C160, &pArg1->n45);
    gnGameType = pArg1->n39;
    if (strcmp((const char*)(&pArg1->n5D), "0"))
    {
        sub_000000014037EC50(g_0000000149D2BB40, &pArg1->n21);
    }
    unsigned char nLocal1 = 0;
    if (pArg1->n8D)
    {
        nLocal1 = 0;
    }
    if (pArg1->n8E)
    {
        nLocal1 = 3;
    }
    if (pArg1->n8F)
    {
        nLocal1 = 1;
    }
    if (pArg1->n90)
    {
        nLocal1 = 2;
    }
    if (pArg1->n91)
    {
        nLocal1 = 4;
    }
    if (pArg1->n92)
    {
        nLocal1 = 5;
    }
    if (pArg1->n93)
    {
        nLocal1 = 6;
    }
    if (pArg1->n94)
    {
        nLocal1 = 7;
    }
    sub_0000000140368140(0, nLocal1, pArg1->n9CF);
    if (pArg1->nDE6)
    {
        sub_0000000140BCA220(1);
    }
    if (strcmp((const char*)(&pArg1->n95), "0"))
    {
        sub_0000000140367FD0(UnitGetControlIndex(), &((Object_1403688D0_1*)(&pArg1->n95))->n00);
    }
    sub_000000014037EC90(g_0000000149D2BAE8, &pArg1->nD2);
    if (pArg1->nDCB)
    {
        g_0000000149947550 = 0;
        sub_0000000140BCA1E0(0);
    }
    if (pArg1->nB4E)
    {
        sub_0000000140BCA200(pArg1->nB4E);
    }
    if (pArg1->nB52)
    {
        g_0000000149E956E0 = 1;
    }
    if (pArg1->nB44)
    {
        sub_00000001404CE3E0();
    }
    if (pArg1->nB45)
    {
        sub_00000001404CE3F0();
    }
    if (pArg1->nEA)
    {
        pArg1->nEA > 0 || (_wassert(L"params.nAct > 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x1040), 0);
        sub_0000000140B990B0(pArg1->nEA - 1);
    }
    if (pArg1->nEE)
    {
        LOGGING_SetLoggingEnabled(1);
    }
    if (pArg1->nB57)
    {
        g_0000000149947540 = 0;
    }
    if (pArg1->nF0)
    {
        sub_0000000140BCADC0(0);
    }
    if (pArg1->nF1)
    {
        sub_0000000140B96F80(pArg1->nF1);
    }
    sub_0000000140BAA500(pArg1->nB48);
    if (pArg1->nB58 && !sub_000000014036A030())
    {
        sub_0000000140369FF0();
    }
    g_0000000149D2BAA8 = pArg1->nB53;
    if (pArg1->nB47)
    {
        sub_0000000140BC4F50();
    }
    if (pArg1->nFD)
    {
        sub_0000000143E925D0(pArg1->nFD);
    }
    if (pArg1->nB46)
    {
        sub_0000000140BCADA0(0);
    }
    if (pArg1->n1E5C)
    {
        sub_000000014036AB20();
    }
    if (pArg1->n1E5D)
    {
        sub_00000001403F5B10();
    }
    if (pArg1->n1E5E)
    {
        sub_00000001403F5AD0();
    }
    return 1;
}

// 0x0000000140368D00
int sub_0000000140368D00()
{
    return GameShouldExitGame();
}

// 0x0000000140368D20
void sub_0000000140368D20()
{
    sub_0000000143C64C40();
    sub_0000000141979E70(sub_000000014199C060(), 0);
    sub_000000014038F3C0(1);
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
        sub_0000000143C5C980(UnitIsDead(pLocal1) && sub_000000014038FF30((*(short*)&GetGlobalInitParams()->wFlags65C)) ? true : false);
}

// 0x0000000140368DA0
bool sub_0000000140368DA0()
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("BugPanel");
    bool bLocal2 = pLocal1 && sub_000000014038FF10(pLocal1);
    return GameIsSinglePlayer() && (sub_0000000140403D80() || bLocal2);
}

// 0x0000000140368E30
bool sub_0000000140368E30()
{
    bool nLocal1 = 0;
    nLocal1 = g_0000000149D2BADC && !g_0000000149D2BAE0;
    return (bool)nLocal1;
}

// 0x0000000140368E80
void sub_0000000140368E80()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        int nLocal2 = STATLIST_GetUnitBaseStat(pLocal1, 12, 0);
        GetGlobalInitParams()->n658 = (unsigned char)nLocal2;
        if (!sub_0000000143C64960())
            sub_0000000143C64C40();
        sub_0000000143C5C980(UnitIsDead(pLocal1) && sub_000000014038FF30((*(short*)&GetGlobalInitParams()->wFlags65C)) ? true : false);
        sub_0000000140348680(0);
        sub_00000001436ED4A0(sub_00000001416CC800());
        sub_000000014036ADC0(1);
        if (sub_0000000142A47E70(sub_0000000140580530()))
            sub_000000014159A3F0();
    }
}

// 0x0000000140368F60
void sub_0000000140368F60()
{
    if (UISystem::InFrontEnd())
    {
        Object_140356B90 tLocal1;
        void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenExclusivePanel", 18));
        UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"TitleScreenPanel"));
        sub_0000000140356B90(&tLocal1);
    }
    else
    {
        sub_000000014036A080(2);
        sub_0000000140348680(0);
        sub_00000001436ED4A0(sub_00000001416CC800());
        sub_000000014036ADC0(1);
    }
    sub_0000000141979E70(UnitGetControlIndex(), 0);
}

// 0x00000001403690C0
int sub_00000001403690C0()
{
    return ((Object_1403690C0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C / 40;
}

// 0x00000001403690F0
int GameGetFrameCount()
{
    return (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->n14;
}

// 0x0000000140369110
int sub_0000000140369110()
{
    return (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->n8;
}

// 0x0000000140369130
float sub_0000000140369130()
{
    return (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->f18;
}

// 0x0000000140369150
int sub_0000000140369150()
{
    return (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->n28;
}

// 0x0000000140369170
void sub_0000000140369170(int nValue)
{
    (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->n28 = nValue;
}

// 0x00000001403691A0
void sub_00000001403691A0()
{
    unsigned int nLocal1 = sub_0000000143701630();
    if (((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n1C < nLocal1)
    {
        if (((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n54)
        {
            LogWrite("\"Heartbeat\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xC97, "Heartbeat timeout, disconnecting...");
            ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n58 = 1;
        }
        sub_0000000140483840();
        ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n54 = 1;
        ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n20 = nLocal1;
        if (((Object_1403691A0_1*)GetGlobalInitParams())->n65C & 4)
        {
            unsigned int nLocal2 = nLocal1 + 0x1388;
            ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n1C = nLocal2;
            return;
        }
        unsigned int nLocal3 = nLocal1 + 0x1388;
        ((Object_1403691A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n1C = nLocal3;
    }
}

// 0x00000001403692A0
void sub_00000001403692A0(void* pArg1)
{
    ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n54 = 0;
    Object_1403692A0_1* pLocal1 = (Object_1403692A0_1*)pArg1;
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        int nLocal3 = pLocal1->a01[nLocal2];
        ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[nLocal2] = nLocal3;
    }
    int nLocal4 = sub_0000000143701630();
    ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->a34[4] = nLocal4;
    int nLocal5 = sub_0000000143701630() - ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n20;
    ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n24 = nLocal5;
    if (((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n2C < 10)
    {
        Object_1403692A0_2* pLocal6 = (Object_1403692A0_2*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->();
        int nLocal7 = pLocal6->n30 * ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n2C;
        Object_1403692A0_3* pLocal8 = (Object_1403692A0_3*)(&((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n2C);
        ++pLocal8->n00;
        ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n30 = (unsigned int)(nLocal7 + ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n24) / (unsigned int)((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n2C;
    }
    int nLocal11 = ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n30;
    int nLocal12 = ((Object_1403692A0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n24;
    sub_0000000140A26260(1, 2, 1, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xCB9, (void*)"Ping Processing Function:\tPing:\t%u\tAverage ping:\t%u", nLocal12, nLocal11);
    sub_00000001405CEF10(sub_00000001403694D0());
}

// 0x00000001403694D0
int sub_00000001403694D0()
{
    return (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->n24;
}

// 0x00000001403694F0
int sub_00000001403694F0()
{
    return (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->n30;
}

// 0x0000000140369510
char* sub_0000000140369510()
{
    return &(*(UniquePtr<sub_0000000140369510_Object>*)g_0000000149D2C138)->tMember130;
}

// 0x0000000140369530
bool sub_0000000140369530()
{
    return ((Object_140369530*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n58 ? true : false;
}

// 0x0000000140369580
bool GameIsSinglePlayer()
{
    return !sub_0000000140369570();
}

// 0x00000001403695B0
bool sub_00000001403695B0()
{
    int nLocal1 = sub_0000000140369570();
    return !nLocal1 || nLocal1 == 5 || nLocal1 == 7;
}

// 0x0000000140369600
void sub_0000000140369600()
{
    if (gpGlobal_007A0634)
    {
        void* pLocal1 = UnitGetCenterRoom();
        D2DrlgActStrc* pLocal2 = gpGlobal_007A0634;
        unsigned char nLocal3 = GetGlobalInitParams()->n9CF;
        sub_0000000140A0A230(nLocal3, pLocal2, (ROOM*)pLocal1, 5, 0, 1);
        return;
    }
    g_0000000149D2C19F = 1;
}

// 0x0000000140369680
void sub_0000000140369680()
{
    sub_0000000140348680(0);
    sub_000000014036ADC0(1);
    sub_0000000140482E50();
    sub_0000000140368D20();
}

// 0x00000001403696B0
void sub_00000001403696B0()
{
    sub_00000001403E7DB0(g_0000000149947B00, 7);
    sub_000000014036AF80();
    sub_000000014051E2E0(sub_000000014051D4C0());
}

// 0x00000001403696F0
void sub_00000001403696F0()
{
    if (!sub_000000014036F070())
    {
        return;
    }
    g_0000000149D2C1B4 = 0;
    g_0000000149D2C142 = 1;
    int nLocal1 = UnitGetControlIndex();
    SELECT_ClearSelection(nLocal1);
    if (!gfGameRunning)
    {
        return;
    }
    void* pLocal2 = UnitGetControl(nLocal1);
#line 4588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(pLocal2 && !UnitGetType((UNIT*)pLocal2), "controlUnit && UnitGetType(controlUnit) == UNIT_PLAYER");
    unsigned short nLocal3 = sub_00000001403682C0();
    int nLocal4 = sub_0000000140536C90();
    int nLocal5 = sub_0000000140536CA0();
    sub_0000000140368350((Object_140368350_1*)(&nLocal4), (Object_140368350_2*)(&nLocal5));
    g_0000000149D2C142 = ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal2, 11, nLocal4, nLocal5, nLocal3) ? true : false;
}

// 0x0000000140369800
void sub_0000000140369800()
{
    if (!sub_000000014036F070() || !gfGameRunning || !g_0000000149D2C142 || g_0000000149D2C1B4 || !sub_00000001405130C0((char*)sub_0000000140512880()))
    {
        return;
    }
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = UnitGetControl(nLocal1);
#line 4611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(pLocal2 && !UnitGetType((UNIT*)pLocal2), "controlUnit && UnitGetType(controlUnit) == UNIT_PLAYER");
    unsigned short nLocal3 = sub_00000001403682C0();
    int nLocal4 = sub_0000000140536C90();
    int nLocal5 = sub_0000000140536CA0();
    sub_0000000140368350((Object_140368350_1*)(&nLocal4), (Object_140368350_2*)(&nLocal5));
    ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal2, 12, nLocal4, nLocal5, nLocal3);
}

// 0x0000000140369900
void sub_0000000140369900()
{
    if (!sub_000000014036F070())
    {
        return;
    }
    int nLocal1 = UnitGetControlIndex();
    g_0000000149D2C142 = 0;
    g_0000000149D2C1B4 = 0;
    sub_0000000140489010(nLocal1);
    if (!gfGameRunning)
    {
        return;
    }
    void* pLocal2 = UnitGetControl(nLocal1);
#line 4641 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(pLocal2 && !UnitGetType((UNIT*)pLocal2), "controlUnit && UnitGetType(controlUnit) == UNIT_PLAYER");
    unsigned short nLocal3 = sub_00000001403682C0();
    int nLocal4 = sub_0000000140536C90();
    int nLocal5 = sub_0000000140536CA0();
    sub_0000000140368350((Object_140368350_1*)(&nLocal4), (Object_140368350_2*)(&nLocal5));
    ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal2, 13, nLocal4, nLocal5, nLocal3);
}

// 0x00000001403699F0
void sub_00000001403699F0(int nArg1, unsigned char nArg2)
{
    int index = sub_0000000140372E90(nArg1);
#line 4660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(index >= 0 && index < 4);
    g_0000000149D2C1B8[index] = nArg2;
}

// 0x0000000140369A60
bool sub_0000000140369A60()
{
    return g_0000000149D2C1B8[sub_0000000140372E90(63)] || g_0000000149D2C1B8[sub_0000000140372E90(64)] || g_0000000149D2C1B8[sub_0000000140372E90(65)] || g_0000000149D2C1B8[sub_0000000140372E90(66)];
}

// 0x0000000140369B00
void* sub_0000000140369B00()
{
    Object_140369B00 tLocal1;
    tLocal1.f00 = 0.0f;
    tLocal1.f04 = 0.0f;
    if (!sub_000000014036F070() || gfGameRunning == 0 || g_0000000149D2C1B4 != 0 || !sub_00000001405130C0((char*)sub_0000000140512880()) || sub_0000000140404390() || sub_0000000141979E60())
        return (void*)*(long long*)&tLocal1;
    g_0000000149D2C1B4 = 0;
    unsigned char nLocal2 = 0;
    if (g_0000000149D2C1B8[sub_0000000140372E90(63)])
    {
        void* pLocal3 = sub_0000000140388AC0(1.0f, (Object_140388AC0_1*)g_0000000145BB0320);
        sub_000000014038C210((Object_14038C210*)(&tLocal1), (Object_14038C210_1*)(&pLocal3));
        nLocal2 = 1;
    }
    else if (g_0000000149D2C1B8[sub_0000000140372E90(65)])
    {
        void* pLocal4 = sub_0000000140388AC0(-1.0f, (Object_140388AC0_1*)g_0000000145BB0320);
        sub_000000014038C210((Object_14038C210*)(&tLocal1), (Object_14038C210_1*)(&pLocal4));
        nLocal2 = 1;
    }
    if (g_0000000149D2C1B8[sub_0000000140372E90(64)])
    {
        void* pLocal5 = sub_0000000140388AC0(1.0f, (Object_140388AC0_1*)g_0000000145BB0318);
        sub_000000014038C210((Object_14038C210*)(&tLocal1), (Object_14038C210_1*)(&pLocal5));
        nLocal2 = 1;
    }
    else if (g_0000000149D2C1B8[sub_0000000140372E90(66)])
    {
        void* pLocal6 = sub_0000000140388AC0(-1.0f, (Object_140388AC0_1*)g_0000000145BB0318);
        sub_000000014038C210((Object_14038C210*)(&tLocal1), (Object_14038C210_1*)(&pLocal6));
        nLocal2 = 1;
    }
    if (nLocal2)
        sub_0000000140368290(1);
    return (void*)*(long long*)&tLocal1;
}

// 0x0000000140369CC0
unsigned char sub_0000000140369CC0()
{
    unsigned char nLocal1;
    switch (sub_0000000140369570())
    {
    case 5:
    case 6:
    {
        nLocal1 = 1;
        break;
    }
    case 7:
    case 8:
    {
        nLocal1 = 2;
        break;
    }
    case 0:
    {
        nLocal1 = 3;
        break;
    }
    default:
    {
        nLocal1 = 0;
    }
    }
    return (unsigned char)nLocal1;
}

// 0x0000000140369D20
void GAME_ShowLoadingMessage(int nArg1)
{
    sub_0000000143C64C40();
    sub_0000000143E32EE0();
    Object_140369D20 tLocal1 = {};
    if (sub_000000014037A5F0(g_0000000149D2C1A0, tLocal1.p00) || sub_000000014036B0B0())
        return;
    g_0000000149D2C158 = nArg1;
    if (nArg1 >= 33)
        g_0000000149D2C158 = 10;
    sub_0000000140403640(1, 0);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    void* pLocal3 = sub_000000014037A860(pLocal2, g_0000000145BADC28);
    g_0000000149D2C1A0 = pLocal3;
    sub_0000000140FC3E90_Object* pLocal4 = sub_0000000140FC3E90();
    pLocal4->Slot2();
    sub_000000014038F3C0(1);
    gfGameRunning = 0;
    g_0000000149D2BB10 = 0;
    sub_0000000140348680(0);
}

// 0x0000000140369E10
void sub_0000000140369E10(unsigned char nArg1)
{
    if (nArg1 != sub_0000000140336790())
    {
        sub_00000001403367D0(*(bool*)&nArg1);
        if (nArg1)
        {
            sub_000000014036ADF0();
            sub_000000014051F6E0(sub_000000014051D4C0());
            sub_000000014051E630(sub_000000014051D4C0());
        }
    }
}

// 0x0000000140369E70
bool sub_0000000140369E70()
{
    Object_140369E70 tLocal1;
    if (gfGameRunning != 0 && !(tLocal1.b00 = sub_0000000140403640(0, 1)))
    {
        sub_0000000140412150(0);
        return sub_0000000140403640(1, 0);
    }
}

// 0x0000000140369EB0
void sub_0000000140369EB0()
{
    g_0000000149D2BAD0 = !g_0000000149D2BAD0;
}

// 0x0000000140369F30
void sub_0000000140369F30()
{
    g_0000000149D2BADC = g_0000000149D2BADC == 0 ? 1 : 0;
    g_0000000149D2BAE0 = 0;
}

// 0x0000000140369FB0
void sub_0000000140369FB0()
{
    g_0000000149D2C150 = sub_0000000140F4C250() == 5 ? 1 : 0;
}

// 0x000000014036A0A0
void sub_000000014036A0A0(UNIT* ptLocalPortal)
{
#line 3069 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(ptLocalPortal);
#line 3070 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(ptLocalPortal->portalDestLevelId != INVALID_BYTE_LINK);
    int nLocal1 = ptLocalPortal->n1B6;
    int nLocal2 = ptLocalPortal->n1B8;
    int nLocal3 = nLocal1 / 5;
    int nLocal4 = nLocal2 / 5;
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)ptLocalPortal);
    sub_000000014090C8E0(nLocal5, (Object_14090C8E0*)gpGlobal_007A0634, ptLocalPortal->portalDestLevelId, nLocal3, nLocal4, nullptr);
    ROOM* destRoom = (ROOM*)sub_000000014090BC00(gpGlobal_007A0634, nLocal1, nLocal2);
#line 3084 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(destRoom);
    Object_14036A0A0_1* drlgDestRoom = (*(Object_14036A0A0_1 **)&destRoom->p18);
#line 3086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT(drlgDestRoom);
    for (int nLocal6 = 0; (unsigned long long)(long long)nLocal6 < (unsigned long long)sub_000000014039A110(&drlgDestRoom->n10); ++nLocal6)
    {
        void* pLocal7 = &drlgDestRoom->n10;
        Object_14036A0A0_1* pLocal8 = *(Object_14036A0A0_1**)sub_0000000140388120(pLocal7, (void*)(long long)nLocal6);
        if (pLocal8 && pLocal8 != drlgDestRoom)
        {
            int nLocal9 = pLocal8->n68;
            int nLocal10 = pLocal8->n6C;
            sub_000000014090C8E0(nLocal5, (Object_14090C8E0*)gpGlobal_007A0634, pLocal8->p98->n1F8, nLocal9, nLocal10, nullptr);
        }
    }
    int nLocal11 = 1;
    sub_000000014039E770(UnitGetControl(UnitGetControlIndex()), nLocal1, nLocal2, 1);
    void* pLocal12 = sub_0000000140390BF0((D2Record14005F300Strc*)sub_0000000140A2E750());
    D2DrlgActStrc* pLocal13 = gpGlobal_007A0634;
    sub_00000001403902F0(pLocal12, &pLocal13);
}

// 0x000000014036A370
void sub_000000014036A370()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 3109 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(!DungeonTestRoomTown((Room*)((ROOM*)UnitGetRoom((UNIT*)pLocal1))), "!DungeonTestRoomTown(UnitGetRoom(controlUnit))");
    void* pLocal2 = 0;
    int nLocal3 = 0;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)UnitGetRoom((UNIT*)pLocal1)), (ROOM***)(&pLocal2), &nLocal3);
    Object_14036A370_1* pLocal4 = (Object_14036A370_1*)(&((Object_14036A370*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n74);
    unsigned char nLocal5 = 1;
    int nLocal6 = pLocal4->n04;
    int nLocal7 = pLocal4->n00;
    void* pLocal8 = UnitGetControl(UnitGetControlIndex());
    sub_000000014039E770(pLocal8, nLocal7, nLocal6, 1);
    unsigned int nLocal9 = 0;
    for (; nLocal9 < (unsigned int)nLocal3; ++nLocal9)
    {
        ROOM* pLocal10 = (ROOM*)((long long*)pLocal2)[nLocal9];
        if (pLocal10)
        {
            int nLocal11 = pLocal10->tCoords.nBackCornerTileX;
            int nLocal12 = pLocal10->tCoords.nBackCornerTileY;
            int nLocal13 = sub_0000000140A2A010(pLocal10->p18);
            void* pLocal14 = gpGlobal_007A0634;
            unsigned char nLocal15 = UnitGetGameVersion((UNIT const*)pLocal1);
            sub_000000014090C990(nLocal15, (Object_14090C990*)pLocal14, nLocal13, nLocal11, nLocal12, pLocal10);
        }
    }
}

// 0x000000014036A520
void sub_000000014036A520(int nArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* tpOperateUnit = UnitGetFromId(nArg1, 2);
#line 3136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(tpOperateUnit, "tpOperateUnit");
    ((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C = 1;
    int nLocal3 = ((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C;
    ((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70 = nLocal3;
    ((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n7C = nArg1;
    UNITS_GetCoords((UNIT*)pLocal1, (D2CoordStrc*)((Object_1409F7650_1*)(&((Object_14036A520*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n74)));
    sub_000000014036A0A0((UNIT*)tpOperateUnit);
}

// 0x000000014036A600
void sub_000000014036A600()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = UnitGetFromId(((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n7C, 2);
    if (!pLocal2)
    {
        sub_000000014036A740();
        return;
    }
    ((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C = 2;
    int nLocal3 = ((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C;
    ((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70 = nLocal3;
    UNITMODE_InteractWithUnit(2, ((Object_14036A600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n7C);
    int nLocal4 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xC5C);
    int nLocal5 = UnitGetType((UNIT*)pLocal1);
    MSG_SendTwoDwords(67, nLocal5, nLocal4);
}

// 0x000000014036A6E0
void sub_000000014036A6E0()
{
    ((Object_14036A6E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C = 0;
    int nLocal1 = ((Object_14036A6E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C;
    ((Object_14036A6E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70 = nLocal1;
    ((Object_14036A6E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n7C = 0;
}

// 0x000000014036A740
void sub_000000014036A740()
{
#line 3176 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C, "sgpGame->deferredOperateTp.state != GAMEDATA::DeferredOperateTownPortal::Inactive");
    ((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C = 0;
    int nLocal1 = ((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C;
    ((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70 = nLocal1;
    ((Object_14036A740*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n7C = 0;
    sub_000000014036A370();
}

// 0x000000014036A7E0
void sub_000000014036A7E0()
{
    switch (((Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C)
    {
    case 1:
    {
        if (((Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C > ((Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70)
        {
            if (sub_000000014036B460(1))
                sub_000000014036A600();
        }
        break;
    }
    case 2:
    {
        int nLocal4 = 1000;
        int nLocal5 = ((Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n70;
        int* pLocal6 = &nLocal5;
        if ((unsigned int)((Object_14036A7E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C > (unsigned int)(*pLocal6 + 1000))
            sub_000000014036A740();
        break;
    }
    }
}

// 0x000000014036A8A0
void sub_000000014036A8A0(void* pArg1)
{
    Object_14036A8A0 tLocal1 = {};
    tLocal1.n01 = 1;
    tLocal1.n00 = (unsigned char)((bool(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(21));
    ((void*(*)(void*, unsigned long long, void*))bcStrCopy)(&tLocal1.n0B, (unsigned long long)(unsigned int)sub_0000000140380360(&tLocal1.n0B), c_str(pArg1));
    sub_0000000140481D00((Object_140481D00_2*)(&tLocal1));
    ((Inner_141321170*)pArg1)->Inner_141321170::~Inner_141321170();
}

// 0x000000014036A970
void sub_000000014036A970(void* pArg1)
{
    if (UISystem::InFrontEnd() || sub_000000014037A490(g_0000000149D2C138, 0) || sub_0000000140404390())
    {
        return;
    }
    sub_0000000140387B60(g_0000000149D2BCA0, pArg1);
}

// 0x000000014036A9D0
void sub_000000014036A9D0()
{
    if (!sub_00000001403975D0(g_0000000149D2BCA0))
    {
        Object_14036A9D0 tLocal1;
        sub_0000000140384020(&tLocal1);
        Object_14036A9D0_1 tLocal2 = {};
        unsigned char nLocal3 = tLocal2.n00;
        unsigned char nLocal4 = nLocal3;
        unsigned char nLocal5 = nLocal4;
        void* pLocal6;
        void* pLocal7 = *(void**)sub_0000000140380330(&pLocal6, &tLocal1);
        void* pLocal8 = pLocal7;
        void* pLocal9 = pLocal8;
        void* pLocal10 = sub_0000000140397710(g_0000000149D2BCA0);
        void* pLocal11 = sub_0000000140396240(g_0000000149D2BCA0);
        void* pLocal12;
        ((void*(*)(void*, void*, void*, void*, unsigned char))sub_00000001403824F0)(&pLocal12, pLocal11, pLocal10, pLocal9, nLocal5);
        void* pLocal13 = c_str(g_0000000149D2BCA0);
        void* pLocal14 = c_str(&tLocal1);
        CHAT_HandleChatCommand(pLocal14, pLocal13, nullptr, 0);
        sub_00000001403965F0(g_0000000149D2BCA0);
        sub_0000000140386350(&tLocal1);
    }
}

// 0x000000014036AB20
void sub_000000014036AB20()
{
    sub_0000000142AB9590(0);
    void* pLocal1 = &((Object_14036AB20*)GetGlobalInitParams())->n140D;
#line 5581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT((((Object_14036AB20*)GetGlobalInitParams())->nEEB || !bcIsStrNullOrEmpty((char*)pLocal1)), "GetGlobalInitParams().perftestNoStats || !bcIsStrNullOrEmpty(perftestOut)");
    sub_0000000142AB95B0(pLocal1);
    if (!((Object_14036AB20*)GetGlobalInitParams())->n1511)
    {
        sub_0000000142AB95E0();
    }
}

// 0x000000014036ABB0
void* sub_000000014036ABB0(void* pArg1, void* pArg2)
{
    Object_14036ABB0 tLocal1;
    sub_00000001403857A0(&tLocal1);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal3));
    long long nLocal4 = 0;
    while (nLocal4 != -1)
    {
        long long nLocal5 = (long long)sub_0000000140397DD0((Object_140397DD0*)(&tLocal2), 44, (void*)nLocal4);
        Buffer tLocal6;
        ((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(&tLocal2, &tLocal6, (void*)nLocal4, (void*)nLocal5);
        int nLocal7 = sub_000000014376F3C0(&tLocal6, nullptr, 10);
        sub_0000000140398420(&tLocal1, &nLocal7);
        nLocal4 = nLocal5;
        if (nLocal4 != -1)
            ++nLocal4;
        FreeBuffer(tLocal6);
    }
    sub_0000000140385740(pArg1, &tLocal1);
    FreeBuffer(tLocal2);
    sub_00000001403871D0(&tLocal1);
    return pArg1;
}

// 0x000000014036ACF0
void sub_000000014036ACF0()
{
    Object_14036ACF0 tLocal1;
    sub_0000000140381BE0(&tLocal1);
    Object_14036ACF0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000140A26C70(sub_0000000140376E10((Object_140376E10_1*)pLocal2, (Object_140376E10*)(&tLocal1), 0));
    sub_0000000140386FD0(&tLocal1);
}

// 0x000000014036AD70
bool sub_000000014036AD70(Object_14036AD70* pArg1)
{
    pArg1->n00 = sub_0000000140367DA0();
    if (g_0000000149D2C1DC == pArg1->n00)
    {
        return false;
    }
    g_0000000149D2C1DC = pArg1->n00;
    return true;
}

// 0x000000014036ADF0
void sub_000000014036ADF0()
{
    int nLocal1 = UnitGetControlIndex();
    g_0000000149947AF4 = 16;
    g_0000000149947AF0 = 16;
    g_0000000149D2C1AC = 0;
    g_0000000149D2C1B0 = 0;
    g_0000000149D2C142 = 0;
    g_0000000149D2C1C8 = 0;
    g_0000000149D2C1CC = 0;
    g_0000000149D2C143 = 0;
    SELECT_ClearSelection(nLocal1);
}

// 0x000000014036AE60
void sub_000000014036AE60()
{
    g_0000000149D2C1AC = 0;
    g_0000000149D2C1B0 = 0;
    g_0000000149D2C142 = 0;
    g_0000000149D2C1C8 = 0;
    g_0000000149D2C1CC = 0;
    g_0000000149D2C143 = 0;
}

// 0x000000014036AED0
void* sub_000000014036AED0(void* pArg1)
{
    Object_14036AED0 tLocal1;
    sub_0000000140385C00((Object_140385C00*)(&tLocal1));
    tLocal1.n00 = (unsigned char)sub_000000014036AEC0();
    tLocal1.n08 = (unsigned char)((bool(*)())sub_0000000140369CC0)();
    tLocal1.n01 = GameGetVersion();
    tLocal1.n04 = sub_000000014036B170();
    *(Object_14036AED0_1*)pArg1 = *(Object_14036AED0_1*)(&tLocal1);
    return pArg1;
}

// 0x000000014036AF30
void sub_000000014036AF30()
{
    sub_00000001403E7CD0(g_0000000149947B70, 1, 0);
    sub_00000001403E7CD0(g_0000000149947B80, 2, 0);
    sub_00000001403E7CD0(g_0000000149947BA0, 2, 0);
}

// 0x000000014036AF80
void sub_000000014036AF80()
{
    sub_00000001403E7DB0(g_0000000149947B70, 1);
    sub_00000001403E7DB0(g_0000000149947B80, 2);
    sub_00000001403E7DB0(g_0000000149947BA0, 2);
}

// 0x000000014036AFD0
void sub_000000014036AFD0(E8 nArg1)
{
    nArg1 >= (E8)1 && nArg1 <= (E8)3 || (_wassert(L"ver >= GameVersion::First && ver <= GameVersion::Last", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x115F), 0);
    ((Object_14036AFD0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n5C = (unsigned char)nArg1;
}

// 0x000000014036B020
unsigned char GameGetVersion()
{
    return (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->b5C;
}

// 0x000000014036B040
bool sub_000000014036B040()
{
    if (sub_000000014037A5C0(g_0000000149D2C138, 0))
    {
        return (E8)GameGetVersion() == (E8)1;
    }
    return false;
}

// 0x000000014036B0B0
bool sub_000000014036B0B0()
{
    Object_14038FF10* pLocal1 = (Object_14038FF10*)UISystem::GetPanel("EndScreenPanel");
    Object_14038FF10* pLocal2 = (Object_14038FF10*)UISystem::GetPanel("EndScreenPanelExpansion");
    return pLocal1 && sub_000000014038FF10(pLocal1) || pLocal2 && sub_000000014038FF10(pLocal2);
}

// 0x000000014036B130
void sub_000000014036B130(int nArg1, int nArg2)
{
    ((Object_14036B130*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n60 = nArg1;
    ((Object_14036B130*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n64 = nArg2;
}

// 0x000000014036B170
int sub_000000014036B170()
{
    switch (gnGameType)
    {
    case 1:
    case 2:
        return ((Object_14036B170*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n60;
    default:
        return 1;
    }
}

// 0x000000014036B1B0
int sub_000000014036B1B0()
{
    return (*(TerrorZoneUniquePtr<D2TerrorZoneTableStrc>*)g_0000000149D2C138)->n64;
}

// 0x000000014036B1D0
bool sub_000000014036B1D0()
{
    return (!sub_0000000140369570() || sub_0000000140369570() == 5 || sub_0000000140369570() == 7) && g_0000000149947AEF;
}

// 0x000000014036B240
int sub_000000014036B240()
{
    if (!sub_0000000140388880(g_0000000149D2C138))
    {
        return -1;
    }
    int nLocal1 = ((Object_14036B240*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n68 + 1;
    if (nLocal1 == 0x7FFFFFFF)
    {
        nLocal1 = 1;
    }
    ((Object_14036B240*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n68 = nLocal1;
    return nLocal1;
}

// 0x000000014036B2B0
bool sub_000000014036B2B0()
{
    return sub_0000000140388880(g_0000000149D2C138) && ((Object_14036B2B0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n5C == (E8)3;
}

// 0x000000014036B300
bool sub_000000014036B300()
{
    if (!sub_000000014036B090())
    {
        return true;
    }
    if (((Object_14036B300*)GetGlobalInitParams())->n1E67 || sub_000000014038F970((Object_14038F970*)sub_000000014038F940((Object_14038F940*)sub_0000000142B78350())))
    {
        return true;
    }
    return sub_0000000140388880(g_0000000149D2C138) && (((Object_14036B300_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n5C == (E8)1 || ((Object_14036B300_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n5C == (E8)2);
}

// 0x000000014036B3A0
bool sub_000000014036B3A0()
{
    return false;
}

// 0x000000014036B430
int sub_000000014036B430()
{
    if (sub_0000000140336790())
        return 1;
    return 0;
}

// 0x000000014036B460
bool sub_000000014036B460(unsigned char nArg1)
{
    if (!nArg1 || sub_0000000140404390())
    {
        bool bLocal1 = !sub_00000001410A42C0((void*)sub_000000014038F990((char*)sub_000000014107FCD0())) || sub_0000000142A4D580(sub_00000001416F73F0(EntitySystem::GetInstance())) || sub_0000000142D4C010(sub_000000014038F8F0((Object_14038F8F0*)((Object_14038F8F0_in6B460*)Renderer::GetInstance()))) || sub_0000000142D77250(sub_000000014038F960());
        return !bLocal1;
    }
    else
        return true;
}

// 0x000000014036B560
void sub_000000014036B560()
{
    g_0000000149D2C19E = 1;
}

// 0x000000014036B570
bool sub_000000014036B570(int nArg1)
{
    int nLocal2;
    int nLocal1 = ((Object_14036B570*)sub_0000000140382FF0(&nLocal2, &nArg1))->n00;
    int nLocal3 = nLocal1;
    void* pLocal4 = sub_0000000140397840((Object_140397840_1*)(&((Object_14036B570_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
    void* pLocal5 = sub_00000001403963E0(&((Object_14036B570_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
    unsigned char nLocal6 = (unsigned char)sub_00000001403802C0((D2SubstTxt*)pLocal5, pLocal4, nLocal3);
    return *(bool*)&nLocal6;
}

// 0x000000014036B600
void* sub_000000014036B600(void* pArg1, int nArg2)
{
    void* pLocal1 = &((Object_14036B600*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    Object_14036B600_1* pLocal2 = (Object_14036B600_1*)sub_00000001403963E0(pLocal1);
    void* pLocal3 = sub_0000000140397840((Object_140397840_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = pLocal2 + 1)
    {
        Object_14036B600_2* pLocal4 = (Object_14036B600_2*)pLocal2;
        if (pLocal4->n00 == nArg2)
        {
            sub_00000001403851E0((Object_1403851E0*)pArg1, (Object_1403851E0_2*)(&pLocal4->n08));
            return pArg1;
        }
    }
    sub_0000000140385240((Object_140385240*)pArg1, g_0000000145B9C56A);
    return pArg1;
}

// 0x000000014036B6C0
Result_14036B6C0 sub_000000014036B6C0(int nArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = &((Object_14036B6C0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    Object_14036B6C0_1* pLocal3 = (Object_14036B6C0_1*)sub_00000001403963E0(pLocal2);
    void* pLocal4 = sub_0000000140397840((Object_140397840_1*)pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = pLocal3 + 1)
    {
        Object_14036B6C0_2* pLocal5 = (Object_14036B6C0_2*)pLocal3;
        if (pLocal5->n00 == nArg2)
        {
            return Result_14036B6C0{ (Type_140378310*)(&pLocal5->n08), &pLocal5->n0C };
        }
        if (!nLocal1 && pLocal5->n0C)
        {
            nLocal1 = pLocal5->n0C;
        }
    }
    return Result_14036B6C0((Type_140378420*)(&g_0000000145B9C56A), &nLocal1);
}

// 0x000000014036B7B0
bool sub_000000014036B7B0(int nArg1)
{
    void* pLocal1 = &((Object_14036B7B0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    Object_14036B7B0_1* pLocal2 = (Object_14036B7B0_1*)sub_00000001403963E0(pLocal1);
    void* pLocal3 = sub_0000000140397840((Object_140397840_1*)pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = pLocal2 + 1)
    {
        Object_14036B7B0_2* pLocal4 = (Object_14036B7B0_2*)pLocal2;
        if (pLocal4->n04 == nArg1)
        {
            return true;
        }
    }
    return false;
}

// 0x000000014036B840
bool sub_000000014036B840(int nArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5)
{
    sub_000000014036B8E0(nArg1);
    Object_14036B840 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    tLocal1.n10 = 0;
    tLocal1.n00 = nArg1;
    tLocal1.n04 = nArg2;
    tLocal1.n08 = nArg3;
    tLocal1.n10 = nArg4;
    tLocal1.n0C = nArg5;
    void* pLocal2 = &((Object_14036B840_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    sub_0000000140398550((Object_140398550*)pLocal2, (Object_14037F3F0*)(&tLocal1));
    return true;
}

// 0x000000014036B8E0
bool sub_000000014036B8E0(int nArg1)
{
    if (sub_000000014039A130(&((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80) <= (void*)0)
    {
        return false;
    }
    void* pLocal1 = &((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80;
    void* pLocal2 = sub_0000000140397840((Object_140397840_1*)(&((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
    int nLocal4;
    int nLocal3 = ((Object_14036B8E0_1*)sub_00000001403826B0(&nLocal4, &nArg1))->n00;
    int nLocal5 = nLocal3;
    void* pLocal6 = sub_0000000140397840((Object_140397840_1*)(&((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80));
    void* pLocal7 = sub_00000001403963E0(&((Object_14036B8E0*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n80);
    void* pLocal8 = sub_00000001403822A0((D2SubstTxt*)pLocal7, (D2SubstTxt*)pLocal6, nLocal5);
    sub_0000000140397CE0((Object_140397CE0_1*)pLocal1, pLocal8, pLocal2);
    return true;
}

// 0x000000014036B9E0
void sub_000000014036B9E0()
{
    g_0000000149D2C1B4 = 1;
}

// 0x000000014036BA20
void sub_000000014036BA20()
{
    g_0000000149D2C140 = !g_0000000149D2C140;
    LogWrite((void*)((char const*)"TickRate"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"), 0x696, (void*)((char const*)"Tick rate in HD is now %s"), g_0000000149947AEC ? (void*)"Locked" : (void*)"Unlocked");
}

// 0x000000014036BAB0
void sub_000000014036BAB0()
{
    g_0000000149947AEC = !g_0000000149947AEC;
    LogWrite((void*)((char const*)"TickRate"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"), 0x69D, (void*)((char const*)"Tick rate in SD is now %s"), g_0000000149947AEC ? (void*)"Locked" : (void*)"Unlocked");
}

// 0x000000014036BB40
void sub_000000014036BB40()
{
    g_0000000149947AED = 0;
}

// 0x000000014036BB50
void sub_000000014036BB50()
{
    g_0000000149947AED = !(unsigned char)g_0000000149947AED ? 1 : 0;
}

// 0x000000014036BC60
void sub_000000014036BC60(void* pArg1)
{
    if (!GameIsSinglePlayer())
    {
        return;
    }
    Object_14036BC60 tLocal2 = {};
    void* pLocal1 = (void*)strlen((const char*)pArg1);
    if (pLocal1 >= (void*)255)
    {
        pLocal1 = (void*)255;
    }
    sub_00000001403810B0(&tLocal2, pArg1, pLocal1);
    unsigned long long nLocal3 = (unsigned long long)pLocal1;
    if (nLocal3 < 256)
    {
    }
    else
    {
        sub_0000000143A41F50();
    }
    tLocal2.a00[nLocal3] = 0;
    void* pLocal4 = strtok((char*)(&tLocal2), " =,");
    pLocal4 = strtok(0, " =,");
    if (!pLocal4)
    {
        return;
    }
    int nLocal5 = pLocal4 ? sub_0000000143A6B4B0((char const*)pLocal4) : 0;
    pLocal4 = strtok(0, " =,");
    int nLocal6 = pLocal4 ? sub_0000000143A6B4B0((char const*)pLocal4) : 0;
    if (nLocal5 <= 0 || nLocal6 < 0)
    {
        return;
    }
    sub_0000000140A0E1F0(nLocal5, nLocal6);
    sub_0000000140B97C40();
    sub_0000000140399A30(g_0000000149D2C0C8);
    Object_14036BC60_1 tLocal7;
    *(Class_140387C60*)g_0000000149D2C0C8 = DesecrateGetNextZoneStartTime(&tLocal7);
    sub_0000000140386F50(&tLocal7);
    sub_0000000140399A30(g_0000000149D2BB98);
    Object_14036BC60_2 tLocal8;
    *(Class_140387C60*)g_0000000149D2BB98 = DesecrateGetUpcomingBreakStartTime(&tLocal8);
    sub_0000000140386F50(&tLocal8);
    long long nLocal9 = (long long)sub_0000000140390C30();
    unsigned char nLocal10 = 0;
    sub_000000014036FF40(&nLocal9, 0);
    bcSNPrintf(&tLocal2, (void*)256, (void*)"Desecrate Interval (minutes). Duration: %d, Break: %d", nLocal5, nLocal6);
    sub_0000000140B99BA0(0, 0, &tLocal2);
}

// 0x000000014036BEA0
void sub_000000014036BEA0(void* pArg1)
{
    if (!GameIsSinglePlayer())
    {
        return;
    }
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    if (nLocal1 >= 255)
    {
        nLocal1 = 255;
    }
    unsigned char aLocal2[256];
    sub_00000001403810B0(aLocal2, pArg1, (void*)nLocal1);
    aLocal2[nLocal1] = 0;
    void* pLocal3 = strtok((char*)aLocal2, " =,");
    pLocal3 = strtok(0, " =,");
    if (!pLocal3)
    {
        Object_14036BEA0 tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, g_0000000145B9C593, (unsigned long long)sub_0000000140335370(&nLocal5));
        Object_14036BEA0_1 tLocal6;
        DesecrateGetWarnings(&tLocal6);
        if (sub_0000000140397E70(&tLocal6))
        {
            void* pLocal7 = sub_000000014039A4B0(&tLocal6);
            Object_14036BEA0_2* pLocal8 = (Object_14036BEA0_2*)sub_0000000140396400(pLocal7);
            void* pLocal9 = sub_0000000140397860((Object_140397860*)pLocal7);
            for (; pLocal8 != pLocal9; pLocal8 = pLocal8 + 1)
            {
                Object_14036BEA0_4* pLocal10 = (Object_14036BEA0_4*)pLocal8;
                unsigned char nLocal12;
                Object_14036BEA0_3 tLocal11;
                sub_00000001403353E0(&tLocal11, g_0000000145B9C596, (unsigned long long)sub_0000000140335370(&nLocal12));
                sub_00000001403814D0(&tLocal11, "{%d:%d},", pLocal10->n00, pLocal10->n04);
                sub_000000014038C1A0(&tLocal4, (Object_14038C1A0*)(&tLocal11));
                FreeBuffer(*(Buffer*)(&tLocal11));
            }
            bcSNPrintf(aLocal2, (void*)256, (void*)"Desecrate warnings (minutes): %s", c_str(&tLocal4));
            sub_0000000140B99BA0(0, 0, aLocal2);
        }
        sub_0000000140386F10(&tLocal6);
        FreeBuffer(*(Buffer*)(&tLocal4));
        return;
    }
    int nLocal13 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    pLocal3 = strtok(0, " =,");
    int nLocal14 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    if (nLocal13 <= 0 || nLocal14 < 0)
    {
        return;
    }
    sub_0000000140A0E290(nLocal13, nLocal14);
    long long nLocal15 = (long long)sub_0000000140390C30();
    unsigned char nLocal16 = 0;
    sub_000000014036FF40(&nLocal15, 0);
    if (!nLocal14)
    {
        bcSNPrintf(aLocal2, (void*)256, (void*)"Removed desecrate warning. Minute(s): %d", nLocal13);
    }
    else
    {
        bcSNPrintf(aLocal2, (void*)256, (void*)"Added desecrate warning: (minutes). Minute(s): %d, Tier: %d", nLocal13, nLocal14);
    }
    sub_0000000140B99BA0(0, 0, aLocal2);
}

// 0x000000014036C280
void sub_000000014036C280(unsigned char nArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5)
{
    sub_000000014036D1D0(nArg1, nArg2);
    if (gpGlobal_007A0634)
        D2DrlgActStrc_dtor(nArg1, (Object_14090AF00*)gpGlobal_007A0634);
    gpGlobal_007A0634 = (D2DrlgActStrc*)D2DRLG_InitAct(nArg1, nArg2, nArg3, 1, nullptr, sub_000000014036AEC0(), nArg5, (void*)sub_0000000140412580, (void*)sub_0000000140412660);
    if (g_0000000149D2C19F && nArg2 == 1 && gpGlobal_007A0634)
    {
        ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
        D2DrlgActStrc* pLocal2 = gpGlobal_007A0634;
        sub_0000000140A0A230(nArg1, pLocal2, pLocal1, 5, 0, 1);
    }
    else if (nArg2 == 1 && gpGlobal_007A0634)
    {
        void* pLocal3 = UnitGetCenterRoom();
        D2DrlgActStrc* pLocal4 = gpGlobal_007A0634;
        sub_0000000140A0A420(nArg1, pLocal4, pLocal3, 2, 0.5f, 0);
    }
    g_0000000149D2C19F = 0;
    unsigned char nLocal5 = nArg2;
    sub_0000000140404170(nLocal5);
    UIDrawLoadScreen(1);
    memset(g_0000000149D2BAA0, 0, 8);
    ((Object_14036C280*)g_0000000149D2BAA0)->n00 = nArg3;
    ((Object_14036C280*)g_0000000149D2BAA0)->n04 = nArg4;
    sub_00000001404686D0();
    sub_0000000140403200();
    g_0000000149D2BAE4 = nArg5;
    sub_000000014053DC70();
    sub_000000014053D9E0(nArg1, nArg2);
    DebugTrace((char const*)"Seed: %u", nArg3);
    void* pLocal6 = sub_0000000140390BF0((D2Record14005F300Strc*)sub_0000000140A2E750());
    D2DrlgActStrc* pLocal7 = gpGlobal_007A0634;
    sub_00000001403902F0(pLocal6, &pLocal7);
}

// 0x000000014036C4E0
void sub_000000014036C4E0()
{
    sub_000000014036A040(0);
    ((sub_00000001403966E0_Vector*)sub_000000014036B3B0())->sub_00000001403966E0();
    void* pLocal1 = sub_000000014036B3B0();
    sub_00000001403995F0(pLocal1, (void*)100);
    if (gnGameType == 1 || gnGameType == 2)
    {
        if (sub_0000000140512850() & 0x2000)
        {
            sub_000000014036AEA0(2);
        }
        else
        {
            if (sub_0000000140512850() & 0x1000)
            {
                sub_000000014036AEA0(1);
            }
            else
            {
                sub_000000014036AEA0(0);
            }
        }
        sub_000000014036B130((sub_0000000140512850() & 0x200000) != 0, 0);
    }
    Object_14036C4E0 tLocal2 = {};
    g_0000000149D2C1A0 = tLocal2.p00;
    g_0000000149D2BB14 = 0;
    ((void(*)(unsigned int))common_end_thread)(0);
    sub_000000014039C920(0, 0);
    sub_0000000140369FB0();
    if (!g_0000000149D2BAB0)
    {
        g_0000000149D2BAB0 = sub_000000014048DB20();
    }
    sub_0000000140403DD0();
    UIDrawLoadScreen(1);
    if (!gnGameType || gnGameType == 6 || gnGameType == 8 || gnGameType == 5 || gnGameType == 7)
    {
        sub_0000000140483680(1);
    }
    unsigned char nLocal3 = ((Object_14036C4E0_1*)GetGlobalInitParams())->n9CF;
    sub_0000000140498730(nLocal3);
    D2Win_10157();
    sub_0000000143E927C0();
    sub_000000014046D3C0(1);
    void* pLocal4 = sub_0000000140390BD0((Object_140390BD0*)sub_0000000140A2E750());
    unsigned char nLocal5;
    sub_0000000140390210(pLocal4, &nLocal5);
    sub_000000014038F3C0(sub_00000001403EFD80() ? true : false);
    g_0000000149D2BB18 = sub_0000000143701630();
    g_0000000149D2C144 = sub_0000000143701630();
    ((Object_14036C4E0_2*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n14 = 0;
    sub_000000014048DFB0(g_0000000149D2BAB0, 0, 0);
    sub_00000001403F2EE0(0);
    sub_00000001404AD4A0();
    sub_0000000140491E50();
    sub_000000014057C070();
    void* pLocal6 = sub_00000001436E8960();
    g_0000000149D2BAA0 = ((Interface_14036C4E0*)pLocal6)->vf1(8, 16);
    sub_000000014039A820();
    sub_00000001404AFD90();
    sub_0000000140468670();
    sub_0000000140491270();
    int nLocal7 = sub_0000000140BE2540();
    int nLocal8 = ((Object_14036C4E0_1*)GetGlobalInitParams())->nB26;
    if (nLocal8 > 0 && nLocal8 <= 8)
    {
        nLocal7 = nLocal8;
        void* pLocal9 = sub_0000000140453190();
        sub_0000000142A485A0(pLocal9, nLocal7);
    }
    sub_0000000140BE2490(nLocal7);
    sub_000000014036ADC0(0);
    gfGameRunning = 0;
    sub_00000001404EAC50();
    sub_00000001404EB2B0();
    if (gnGameType == 1 || gnGameType == 2)
    {
        sub_00000001404E6190();
    }
    else
    {
        sub_00000001404E6290();
    }
    g_0000000149D2BAB8 = 0;
    void* pLocal10 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal10, (void*)"Restart", (void*)sub_000000014036CF90);
    void* pLocal11 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal11, (void*)"ClearClientRoom", (void*)sub_000000014036CFC0);
    void* pLocal12 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal12, (void*)"SetMonsterColorOverride", (void*)sub_000000014036D0C0);
    void* pLocal13 = sub_00000001419EB2F0();
    sub_00000001419EB5E0((Object_1419EB5E0*)pLocal13, (void*)"DrawTilePresetCoords", (void*)sub_000000014036D110);
    ((void(*)(int, Object_140379C10_in6C4E0))sub_00000001419694D0)(0, Object_140379C10_in6C4E0((void*)((void(*)(void*))sub_0000000140370EC0)));
    ((void(*)(int, Object_140379C10_in6C4E0))sub_00000001419694D0)(1, Object_140379C10_in6C4E0((void*)((void(*)(void*))sub_0000000140371310)));
    ((void(*)(int, Object_140379C10_in6C4E0))sub_00000001419694D0)(0, Object_140379C10_in6C4E0((void*)((void(*)(void*))sub_00000001403719D0)));
    Object_14036C4E0_3* pLocal14 = (Object_14036C4E0_3*)sub_0000000140F53D60();
    if (pLocal14)
    {
        unsigned char nLocal15 = pLocal14->n128;
        unsigned char nLocal16 = pLocal14->n124;
        unsigned short nLocal17 = pLocal14->n122;
        unsigned char nLocal18 = pLocal14->n120;
        int nLocal19 = pLocal14->n121;
        void* pLocal20 = pLocal14->p08;
        unsigned char nLocal22;
        Object_14036C4E0_4 tLocal21;
        ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal21, &pLocal14->n10, (unsigned long long)sub_0000000140335370(&nLocal22));
        sub_0000000143C536D0(&tLocal21, pLocal20, nLocal19, nLocal18, nLocal17, nLocal16, nLocal15, &pLocal14->n140);
        FreeBuffer(*(Buffer*)(&tLocal21));
    }
    g_0000000149D2C19E = 0;
    if (GameIsSinglePlayer())
    {
        sub_0000000140399A30(g_0000000149D2BB98);
        Object_14036C4E0_5 tLocal23;
        ((Class_140387C60*)g_0000000149D2BB98)->operator=(DesecrateGetUpcomingBreakStartTime(&tLocal23));
        sub_0000000140386F50(&tLocal23);
        sub_0000000140399A30(g_0000000149D2C0C8);
        Object_14036C4E0_6 tLocal24;
        ((Class_140387C60*)g_0000000149D2C0C8)->operator=(DesecrateGetNextZoneStartTime(&tLocal24));
        sub_0000000140386F50(&tLocal24);
        long long nLocal25 = (long long)sub_0000000140390C30();
        unsigned char nLocal26 = 0;
        sub_000000014036FF40(&nLocal25, 0);
    }
    sub_000000014056C110();
    sub_0000000140562AB0();
    sub_00000001419EA830(1.0f);
}

// 0x000000014036CAE0
void sub_000000014036CAE0()
{
    void* pLocal1 = sub_00000001404BA630();
    if (g_0000000149D2BB14 != 0 && pLocal1)
    {
        unsigned char nLocal2 = 0;
        if (sub_00000001409A5180(pLocal1, 6, 0) && !sub_00000001409A5180(pLocal1, 7, 0))
            nLocal2 = 1;
        else if (sub_00000001409A5180(pLocal1, 14, 0) && !sub_00000001409A5180(pLocal1, 15, 0))
            nLocal2 = 1;
        else if (sub_00000001409A5180(pLocal1, 22, 0) && !sub_00000001409A5180(pLocal1, 23, 0))
            nLocal2 = 1;
        else if (sub_00000001409A5180(pLocal1, 27, 0) && !sub_00000001409A5180(pLocal1, 28, 0))
            nLocal2 = 1;
        if (nLocal2)
        {
            Object_140390C50* pLocal3 = (Object_140390C50*)sub_0000000140371B20();
            Object_140399FA0* pLocal4 = (Object_140399FA0*)sub_00000001403980D0(sub_000000014038DFE0(pLocal3));
            sub_0000000140399FA0(pLocal4, 1);
            sub_0000000140390C50(pLocal3);
        }
    }
    if (GameShouldExitGame() && pLocal1 && !sub_00000001409A5180(pLocal1, 40, 0))
        sub_0000000140390C50((Object_140390C50*)sub_0000000140371B20());
    sub_00000001404916C0();
}

// 0x000000014036CC60
void sub_000000014036CC60()
{
    sub_000000014051F6B0((Object_14051F6B0*)sub_000000014051D4C0());
    void* pLocal1 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal1, (void*)"Restart");
    void* pLocal2 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal2, (void*)"ClearClientRoom");
    void* pLocal3 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal3, (void*)"SetMonsterColorOverride");
    void* pLocal4 = sub_00000001419EB2F0();
    sub_00000001419EB760(pLocal4, (void*)"DrawTilePresetCoords");
    if (g_0000000149D2C158 == 0)
    {
        void* pLocal5 = sub_00000001404BA630();
        if (pLocal5)
        {
            Object_14036CC60 tLocal6;
            sub_00000001405784B0(1, &tLocal6);
            unsigned char nLocal7 = sub_00000001409A5180(pLocal5, 40, 12) ? true : false;
            unsigned char nLocal8 = tLocal6.n133 > 0 && !nLocal7 ? true : false;
            if (nLocal8)
            {
                Object_140390CE0* pLocal9 = (Object_140390CE0*)sub_0000000140371B50();
                Object_140399F60* pLocal10 = (Object_140399F60*)sub_0000000140398160(sub_000000014038DFF0(pLocal9));
                sub_0000000140399F60(pLocal10, 0);
                sub_0000000140390CE0(pLocal9);
            }
        }
        sub_0000000140390C80((Object_140390C80*)sub_0000000140371B80());
        sub_0000000143E32EC0();
    }
    else
        sub_0000000143E32EE0();
    sub_0000000143E35E20();
    g_0000000149D2C141 = 0;
    sub_0000000143E312C0();
    unsigned char nLocal11 = GetGlobalInitParams()->n9CF;
    sub_000000014057C110();
    sub_000000014036CAE0();
    sub_0000000140498850(nLocal11);
    sub_000000014039C3D0();
    sub_0000000140486E20();
    if (gpGlobal_007A0634)
        D2DrlgActStrc_dtor(nLocal11, (Object_14090AF00*)gpGlobal_007A0634);
    gpGlobal_007A0634 = nullptr;
    void* pLocal12 = sub_0000000140390BB0((Object_140390BB0*)sub_0000000140A2E750());
    unsigned char nLocal13;
    sub_0000000140390130(pLocal12, &nLocal13);
    sub_0000000143E93ED0();
    sub_0000000143EA7890();
    sub_000000014046D550();
    sub_000000014048DCC0(g_0000000149D2BAB0);
    g_0000000149D2BAB0 = nullptr;
    sub_000000014039F3F0();
    int nLocal14 = sub_000000014053E160();
    (void)(nLocal14 == 0 || (_wassert((wchar_t const*)L"nMemory == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xA6E), 0));
    nLocal14 = sub_000000014053E170();
    (void)(nLocal14 == 0 || (_wassert((wchar_t const*)L"nMemory == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xA70), 0));
    sub_00000001404E9670();
    sub_00000001403AC900();
    sub_0000000140401D00();
    sub_00000001404920C0();
    sub_0000000140468750();
    sub_0000000140491390();
    sub_00000001419C59B0(0);
    ((bool(*)())sub_00000001419D5240)();
    sub_000000014056C110();
    sub_0000000140562AB0();
    IAllocator_415AEB00* pLocal15 = ((IAllocator_415AEB00*)sub_00000001436E8960());
    void* pLocal17;
    (*(Object_14036CC60_1**)&pLocal15->pVtbl)->p20(pLocal15, pLocal17 = g_0000000149D2BAA0);
}

// 0x000000014036CF90
void sub_000000014036CF90(void* pArg1, int nArg2)
{
    sub_00000001403486A0(1);
    sub_0000000140348680(0);
    sub_0000000140368D20();
}

// 0x000000014036CFC0
void sub_000000014036CFC0(void* pArg1, int nArg2)
{
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    ROOM** pLocal2;
    unsigned int nLocal3;
    RoomGetClientRooms(pLocal1, &pLocal2, (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        pLocal1 = pLocal2[(unsigned long long)nLocal4];
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1);
        while (pLocal5)
        {
            UNIT* pLocal6 = sub_00000001409F4150(pLocal5);
            int nLocal7 = UnitGetType(pLocal5);
            switch (nLocal7)
            {
            case 1:
            case 3:
            case 4:
                if (sub_00000001409F4340(pLocal5))
                    sub_000000014039AB00(UnitGetIdEx(pLocal5, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"), 162), nLocal7);
            }
            pLocal5 = pLocal6;
        }
    }
}

// 0x000000014036D0C0
void sub_000000014036D0C0(void* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000143AAF760((void*)((long long*)pArg1)[0], 0, 10);
    sub_0000000140499110(nLocal1);
}

// 0x000000014036D110
void sub_000000014036D110(void** pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001419E47F0((void*)"s_drawTilePresetCoords");
    bool bLocal2 = sub_00000001403624E0(pArg1[0], (void*)"true");
    sub_00000001419E4010(pLocal1, bLocal2);
    void* pLocal3 = sub_00000001419E47F0((void*)"s_drawTranslatedFloorTiles");
    bool bLocal4 = sub_00000001403624E0(pArg1[0], (void*)"true");
    sub_00000001419E4010(pLocal3, bLocal4);
    void* pLocal5 = sub_00000001419E47F0((void*)"s_drawTranslatedFloorTileLabels");
    sub_00000001419E4010(pLocal5, false);
}

// 0x000000014036D1D0
static void sub_000000014036D1D0(unsigned char nArg1, unsigned char nArg2)
{
    ++nArg2;
    void* pLocal2;
    for (int nLocal1 = 0; nLocal1 < 36; ++nLocal1)
    {
        if (sub_00000001409AF530(nArg1, nLocal1, nArg2))
        {
            for (int nLocal3 = 0; nLocal3 < 32; ++nLocal3)
            {
                Object_14036D1D0 tLocal4;
                sub_00000001409AF590(nArg1, nLocal1, nLocal3, &tLocal4);
                if (tLocal4.ac00[0] != 48 && tLocal4.ac00[0])
                    D2CMPLoadProjectRecord(&pLocal2, &tLocal4);
            }
        }
    }
    D2CMPLoadProjectRecord(&pLocal2, (void*)"data\\global\\tiles\\ACT1\\BARRACKS\\warp.dt1");
    D2CMPLoadProjectRecord(&pLocal2, (void*)"data\\global\\tiles\\ACT1\\OUTDOORS\\blank.dt1");
}

// 0x000000014036D2F0
static void sDrawGameScreen(int nArg1)
{
    Object_14036D2F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BCF1B0, 1);
    unsigned char nLocal2 = (unsigned char)sub_0000000140404390();
    UICloseLoadScreen();
    if (!nLocal2)
    {
        void* pLocal3 = UnitGetControl(UnitGetControlIndex());
        Object_14036D2F0_1 tLocal4;
        sub_000000014048DE90((Object_14048DE90*)g_0000000149D2BAB0, (int*)(&tLocal4), &tLocal4.n04, &tLocal4.n08, &tLocal4.n0C);
        int nLocal6 = (UNITS_GetClientCoordX((UNIT const*)pLocal3)) - (tLocal4.n08 - tLocal4.n00) / 2;
        int nLocal8 = (UNITS_GetClientCoordY((UNIT const*)pLocal3)) - (tLocal4.n0C - tLocal4.n04) / 2;
        sub_000000014048E560(&nLocal6, &nLocal8);
        if (g_0000000149947F74 != -1 || g_0000000149947F78 != -1)
        {
            g_0000000149D2BA90 = nLocal6 - g_0000000149947F74;
            g_0000000149D2BA94 = nLocal8 - g_0000000149947F78;
        }
        g_0000000149947F74 = nLocal6;
        g_0000000149947F78 = nLocal8;
        sub_000000014048DFB0(g_0000000149D2BAB0, nLocal6, nLocal8);
        sub_000000014048E240((Object_14048E240*)g_0000000149D2BAB0, 0);
        sub_00000001404917B0();
        unsigned char nLocal9;
        unsigned char nLocal10;
        unsigned char nLocal11;
        sub_0000000140A09F10(gpGlobal_007A0634, &nLocal9, &nLocal10, &nLocal11);
        sub_0000000141000C00((unsigned char)nLocal9, nLocal10, nLocal11);
        if (!PrismStartDraw(GAME_GetLevelBlankScreen(), 0, 0, 0))
        {
            sub_000000014033AAB0(&tLocal1);
            return;
        }
        sub_00000001416D3F50();
        sub_00000001403F3230();
        ViewDraw2((Object_140716760*)g_0000000149D2BAB0);
        if (g_0000000149D2BAB9)
        {
            if (sub_00000001403F3340())
            {
                sub_00000001403F43B0();
            }
            else
            {
                sub_00000001403F3BA0((ROOM*)UnitGetCenterRoom());
            }
        }
        sub_0000000140492540();
        if (sub_0000000140336790())
        {
            void* pLocal12 = sub_000000014051D4C0();
            void* pLocal13 = UnitGetCenterRoom();
            unsigned int nLocal14 = UnitGetControlIndex();
            sub_000000014051DE20((Object_14051DE20*)pLocal12, nLocal14, pLocal13);
        }
        sub_0000000141003C90();
        UIDraw(g_0000000149D2BAB0);
        D2WinDrawAll();
        if (g_0000000149D2BAB9)
        {
            if (sub_00000001403F3340())
            {
                sub_00000001416D4C10(20, 220, (void*)"Server Collision");
            }
            else
            {
                sub_00000001416D4C10(20, 220, (void*)"Client Collision");
            }
            switch (sub_00000001403F3300())
            {
            case 1:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_WALL");
                break;
            case 2:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_VISIBLE");
                break;
            case 4:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_MISSILE_BARRIER");
                break;
            case 8:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_NOPLAYER");
                break;
            case 16:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_PRESET");
                break;
            case 32:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_LIGHT");
                break;
            case 64:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_MISSILE");
                break;
            case 128:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_PLAYER");
                break;
            case 256:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_MONSTER");
                break;
            case 512:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_ITEM");
                break;
            case 1024:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_OBJECT");
                break;
            case 2048:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_DOOR");
                break;
            case 4096:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_NOPATH");
                break;
            case 8192:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_NOPATH_PET");
                break;
            case 32768:
                sub_00000001416D4C10(20, 230, (void*)"COLBIT_DEAD");
                break;
            case 65535:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_ANY");
                break;
            case 257:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_MONSTER_MISSILE");
                break;
            case 33152:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_BLOCKS_DOOR");
                break;
            case 15361:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_MONSTER_PATH");
                break;
            case 7177:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_PLAYER_PATH");
                break;
            case 16145:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_PLACEMENT");
                break;
            case 15873:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_SPAWN");
                break;
            case 2053:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_RADIAL_BARRIER");
                break;
            case 448:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_MISPLAYMOSTER");
                break;
            case 2052:
                sub_00000001416D4C10(20, 230, (void*)"COLMASK_PLAYER_FLYING");
            }
        }
        if (g_0000000149D2BAC4)
        {
            sub_00000001403F4100();
        }
        if (g_0000000149D2BAC8)
        {
            sub_00000001403F4090();
        }
        if (g_0000000149D2BAD4)
        {
            sub_00000001403F3350();
        }
        if (g_0000000149D2BABA)
        {
            sub_00000001403F4490();
        }
        if (g_0000000149D2BAC0)
        {
            sub_00000001416D4C10(20, 200, (void*)"Server");
        }
        if (g_0000000149D2BAD0)
        {
            sub_000000014036FAB0();
        }
        if (g_0000000149D2BAD8)
        {
            sub_000000014036FEA0();
        }
        if (sub_00000001403F5BA0())
        {
            sub_00000001416D4C10(20, 175, (void*)"Instant Replay");
        }
        sub_00000001404E6680();
        if (g_0000000149D2BAC4)
        {
            sub_00000001403F3B00();
        }
        UISystem::Draw();
        ConsoleUpdateAndDraw();
        if (!nArg1)
        {
            CursorDraw();
        }
        DrawUpdateFPS();
        sub_00000001404EA410();
        DrawUpdatePingometer();
        DrawUpdateFPSometer();
        PrismEndDraw();
        sub_0000000143E32EA0();
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014036DB00
static void sub_000000014036DB00()
{
    static Static_1403981F0 s_t149D2C5C0;
    void* pLocal1 = sub_0000000140372EB0();
    if ((void*)g_0000000149D2C5D0 >= sub_000000014039A1D0(pLocal1))
    {
        return;
    }
    if (sub_0000000140404390())
    {
        void* pLocal2;
        *(long long*)&s_t149D2C5C0 = ((Object_14036DB00*)sub_00000001403981F0(&pLocal2))->n00;
        return;
    }
    void* pLocal4;
    void* pLocal3;
    sub_000000014037A720(&pLocal3, sub_00000001403981F0(&pLocal4), &s_t149D2C5C0);
    void* pLocal6;
    unsigned char nLocal7 = (long long)((void*)(sub_0000000140347B40(sub_0000000140381240(&pLocal6, &pLocal3)))) >= ((Object_14036DB00_1*)sub_00000001403884A0(pLocal1, (void*)g_0000000149D2C5D0))->n00 ? true : false;
    if (nLocal7)
    {
        void* pLocal8 = (void*)g_0000000149D2C5D0;
        ++g_0000000149D2C5D0;
        Object_14036DB00_2* pLocal9 = (Object_14036DB00_2*)sub_00000001403884A0(pLocal1, pLocal8);
        sub_000000014038C0B0(&pLocal9->n08);
        void* pLocal10;
        *(long long*)&s_t149D2C5C0 = ((Object_14036DB00*)sub_00000001403981F0(&pLocal10))->n00;
    }
}

// 0x000000014036DC80
static void sub_000000014036DC80()
{
    static Static_1403981F0 s_t149D2C5E0;
    static Static_1403858C0 s_t149D2C5F8;
    void* pLocal1 = &((Object_14036DC80*)GetGlobalInitParams())->n1309;
    static int s_t149D2C620 = ((Object_14036DC80*)GetGlobalInitParams())->n1305 * 1000;
    static Static_1403981F0 s_t149D2C628;
    if (!g_0000000149D2C639)
    {
        sub_000000014103E300();
        g_0000000149D2C639 = 1;
    }
    if (sub_0000000140404390())
    {
        void* pLocal2;
        *(long long*)&s_t149D2C5E0 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal2))->n00;
        return;
    }
    void* pLocal4;
    void* pLocal3;
    sub_000000014037A720(&pLocal3, sub_00000001403981F0(&pLocal4), &s_t149D2C5E0);
    if (g_0000000149D2C61C)
    {
        if (g_0000000149D2C61E)
        {
            void* pLocal6;
            unsigned char nLocal5 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal6, &pLocal3)) >= 0x7D0 ? true : false;
            if (nLocal5)
            {
                void* pLocal7;
                *(long long*)&s_t149D2C5E0 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal7))->n00;
                g_0000000149D2C61E = 0;
            }
            return;
        }
        if (g_0000000149D2C61D)
        {
            if (!g_0000000149D2C638)
            {
                int nLocal8 = ((Object_14036DC80*)GetGlobalInitParams())->n1617;
                g_0000000149D2C638 = 1;
                bool nLocal9 = nLocal8 > 0;
                if (nLocal9)
                {
                    int nLocal10 = g_0000000149D2C618;
                    unsigned char nLocal11 = ((Object_14036DC80*)GetGlobalInitParams())->n9CF;
                    void* pLocal12 = DATATBLS_GetLevelsTxtRecord(nLocal11, nLocal10);
                    if (sub_00000001403734B0(nLocal8, (Object_1403734B0*)pLocal12))
                    {
                        g_0000000149D2C61E = 1;
                        return;
                    }
                }
                else
                {
                    if (sub_0000000140373290(g_0000000149D2C618))
                    {
                        g_0000000149D2C61E = 1;
                        return;
                    }
                }
            }
            void* pLocal13 = UnitGetControl(UnitGetControlIndex());
            if (pLocal13)
            {
                if (!g_0000000149D2C61F)
                {
                    SKILLS_SetRightActiveSkill((UNIT*)pLocal13, 64, -1);
                    g_0000000149D2C61F = 1;
                    void* pLocal14;
                    *(long long*)&s_t149D2C628 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal14))->n00;
                }
                else
                {
                    if (!UnitIsInTown((UNIT*)pLocal13))
                    {
                        void* pLocal15;
                        void* pLocal16;
                        sub_000000014037A720(&pLocal15, sub_00000001403981F0(&pLocal16), &s_t149D2C628);
                        void* pLocal18;
                        unsigned char nLocal17 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal18, &pLocal15)) >= 0x5DC ? true : false;
                        if (nLocal17 && ((Object_14036DC80*)GetGlobalInitParams())->n1927)
                        {
                            Object_14036DC80_2 tLocal19;
                            sub_0000000140391BE0((UNIT*)pLocal13, (D2ScreenPosStrc*)((Object_140391BE0*)(&tLocal19)));
                            UNITMODE_DoUnitAction(((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(12)), pLocal13, (int)tLocal19.f00 + 1, (int)tLocal19.f04);
                            unsigned char nLocal20;
                            ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"setmana 100", sub_0000000140335370(&nLocal20)));
                            void* pLocal21;
                            *(long long*)&s_t149D2C628 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal21))->n00;
                        }
                    }
                }
            }
            sub_0000000142AB9D30();
        }
        void* pLocal23;
        unsigned char nLocal22 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal23, &pLocal3)) >= (long long)s_t149D2C620 ? true : false;
        if (nLocal22)
        {
            if (g_0000000149D2C61D)
            {
                g_0000000149D2C638 = 0;
                sub_0000000142AB9FB0();
                g_0000000149D2C61D = 0;
            }
            if ((void*)(long long)g_0000000149D2C5F0 >= sub_000000014039A1F0(&s_t149D2C5F8))
            {
                void* pLocal24 = UnitGetControl(UnitGetControlIndex());
                void* pLocal26;
                void* pLocal25;
                sub_000000014037A720(&pLocal25, sub_00000001403981F0(&pLocal26), &s_t149D2C628);
                void* pLocal28;
                unsigned char nLocal27 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal28, &pLocal25)) >= 0xBB8 ? true : false;
                if (nLocal27 || UnitIsInTown((UNIT*)pLocal24))
                {
                    sub_0000000142AB9890();
                    sub_0000000140482E50();
                }
                return;
            }
            unsigned long long nLocal29 = (long long)g_0000000149D2C5F0;
            ++g_0000000149D2C5F0;
            g_0000000149D2C618 = ((Object_14036DC80_3*)((Object_140388510*)(&s_t149D2C5F8))->sub_0000000140388510(nLocal29))->n00;
            int nLocal30 = g_0000000149D2C618;
            unsigned char nLocal31 = ((Object_14036DC80*)GetGlobalInitParams())->n9CF;
            Object_14036DC80_4* pLocal32 = (Object_14036DC80_4*)DATATBLS_GetLevelsTxtRecord(nLocal31, nLocal30);
            if (pLocal32)
            {
                int nLocal33 = pLocal32->n0D + 1;
                Object_14036DC80_5 tLocal34;
                sub_0000000140340B00(&tLocal34, (void*)"Act_%i_%s", nLocal33, &pLocal32->nFD);
                Object_14036DC80_6 tLocal35;
                sub_0000000140381040(*(char(*)[0x100])&tLocal35, "goto %i", pLocal32->n04);
                unsigned char nLocal36;
                ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0(&tLocal35, sub_0000000140335370(&nLocal36)));
                g_0000000149D2C61E = 1;
                if (!bcIsStrNullOrEmpty((char*)pLocal1))
                {
                    sub_0000000142AB9C00(pLocal1, nLocal33, ((Object_14036DC80*)GetGlobalInitParams())->nEEB != E8() ? true : false);
                }
                else
                {
                    sub_0000000142AB9C00(&tLocal34, nLocal33, ((Object_14036DC80*)GetGlobalInitParams())->nEEB != E8() ? true : false);
                }
                g_0000000149D2C61D = 1;
                void* pLocal37;
                *(long long*)&s_t149D2C5E0 = ((Object_14036DC80_1*)sub_00000001403981F0(&pLocal37))->n00;
            }
        }
        return;
    }
    void* pLocal39;
    unsigned char nLocal38 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal39, &pLocal3)) >= 0x7D0 ? true : false;
    if (nLocal38)
    {
        g_0000000149D2C61C = 1;
        unsigned char nLocal40;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"invincible 1", sub_0000000140335370(&nLocal40)));
        unsigned char nLocal41;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"player s", sub_0000000140335370(&nLocal41)));
        unsigned char nLocal42;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"allskills 5", sub_0000000140335370(&nLocal42)));
        unsigned char nLocal43;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"mongod 1", sub_0000000140335370(&nLocal43)));
        sub_00000001403735C0(&s_t149D2C5F8);
        sub_000000014036AB20();
        sub_0000000142AB9600(1);
    }
}

// 0x000000014036E5A0
static void sub_000000014036E5A0()
{
    static Static_1403981F0 s_t149D2C640;
    static Static_140385670 s_t149D2C650({ 'a', 'b', 'd', 'i', 'n', 'p', 's', 'w' }, Allocator_140335370());
    static int s_t149D2C670 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nC9F;
    static int s_t149D2C678 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nCAB;
    static int s_t149D2C680 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nCAF;
    static int s_t149D2C688 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nCA3;
    static int s_t149D2C690 = ((Object_14036E5A0_5*)GetGlobalInitParams())->nCA7;
    if (!g_0000000149D2C6A4)
    {
        sub_000000014103E300();
        g_0000000149D2C6A4 = 1;
    }
    if (sub_0000000140404390())
    {
        void* pLocal6;
        *(long long*)&s_t149D2C640 = ((Object_14036E5A0_6*)sub_00000001403981F0(&pLocal6))->n00;
        return;
    }
    void* pLocal8;
    void* pLocal7;
    sub_000000014037A720(&pLocal7, sub_00000001403981F0(&pLocal8), &s_t149D2C640);
    if (g_0000000149D2C699)
    {
        void* pLocal10;
        unsigned char nLocal9 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal10, &pLocal7)) >= 1000 ? true : false;
        if (nLocal9)
        {
            void* pLocal11;
            *(long long*)&s_t149D2C640 = ((Object_14036E5A0_6*)sub_00000001403981F0(&pLocal11))->n00;
            g_0000000149D2C699 = 0;
        }
        return;
    }
    if (g_0000000149D2C698 && !g_0000000149D2C699)
    {
        void* pLocal12 = UnitGetControl(UnitGetControlIndex());
        if (pLocal12)
        {
            void* pLocal14;
            void* pLocal13 = sub_0000000140347B40(sub_0000000140381240(&pLocal14, &pLocal7));
            unsigned char nLocal15 = (long long)pLocal13 < 0x7D0 ? true : false;
            unsigned char nLocal16 = (long long)pLocal13 >= 0x7D0 && (long long)pLocal13 < 0xBB8 ? true : false;
            unsigned char nLocal17 = (long long)pLocal13 >= 0xBB8 && (long long)pLocal13 < 0x1F40 ? true : false;
            unsigned char nLocal18 = (long long)pLocal13 >= 0x1F40 && (long long)pLocal13 < 0x2328 ? true : false;
            unsigned char nLocal19 = (long long)pLocal13 >= 0x2328 && (long long)pLocal13 < 0x2710 ? true : false;
            if (nLocal15)
            {
                void* pLocal20 = sub_0000000142B78350();
                sub_0000000142B88060((Object_142B88060*)pLocal20, 120);
            }
            else
            {
                if (nLocal16 && !g_0000000149D2C69A)
                {
                    MSG_SendDwords3((unsigned char)((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(101)), 218, !StatsGetState(UnitGetControl(UnitGetControlIndex()), 218), 0);
                    g_0000000149D2C69A = 1;
                }
                else
                {
                    if (nLocal17 && !g_0000000149D2C69B)
                    {
                        sub_00000001431EBFA0(s_t149D2C678, s_t149D2C680, s_t149D2C688, s_t149D2C690);
                        g_0000000149D2C69B = 1;
                    }
                    else
                    {
                        if (nLocal18 && !g_0000000149D2C69C)
                        {
                            MSG_SendDwords3((unsigned char)((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(101)), 218, !StatsGetState(UnitGetControl(UnitGetControlIndex()), 218), 0);
                            MSG_SendDwords3((unsigned char)((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(101)), 219, !StatsGetState(UnitGetControl(UnitGetControlIndex()), 219), 0);
                            g_0000000149D2C69C = 1;
                        }
                        else
                        {
                            if (nLocal19 && !g_0000000149D2C69D)
                            {
                                sub_00000001431EBFA0(s_t149D2C678, s_t149D2C680, s_t149D2C688, s_t149D2C690);
                                g_0000000149D2C69D = 1;
                            }
                            else
                            {
                                if (nLocal18 || nLocal19)
                                {
                                    Object_14036E5A0_7 tLocal21;
                                    sub_0000000140391BE0((UNIT*)pLocal12, (D2ScreenPosStrc*)((Object_140391BE0*)(&tLocal21)));
                                    UNITMODE_DoUnitAction(((int(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(1)), pLocal12, (int)tLocal21.f00 - 10, (int)tLocal21.f04 - 10);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    void* pLocal23;
    unsigned char nLocal22 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal23, &pLocal7)) >= 0x3E80 ? true : false;
    if (nLocal22)
    {
        if ((void*)(long long)g_0000000149D2C6A0 >= sub_0000000140348280(&s_t149D2C650))
        {
            void* pLocal24 = UnitGetControl(UnitGetControlIndex());
            void* pLocal26;
            void* pLocal25;
            sub_000000014037A720(&pLocal25, sub_00000001403981F0(&pLocal26), &s_t149D2C640);
            void* pLocal28;
            unsigned char nLocal27 = (long long)sub_0000000140347B40(sub_0000000140381240(&pLocal28, &pLocal25)) >= 0x3E80 ? true : false;
            if (nLocal27 || UnitIsInTown((UNIT*)pLocal24))
            {
                sub_0000000140482E50();
            }
            return;
        }
        unsigned long long nLocal29 = (long long)g_0000000149D2C6A0;
        ++g_0000000149D2C6A0;
        char tLocal30[256];
        sub_0000000140381040(tLocal30, "player %c", ((Object_14036E5A0_9*)((Object_1403880B0*)(&s_t149D2C650))->sub_00000001403880B0(nLocal29))->n00);
        unsigned char nLocal31;
        ((bool(*)(Object_140383FB0_in6E5A0))sub_000000014036A8A0)(Object_140383FB0_in6E5A0(tLocal30, sub_0000000140335370(&nLocal31)));
        g_0000000149D2C69A = 0;
        g_0000000149D2C69C = 0;
        g_0000000149D2C69B = 0;
        g_0000000149D2C69D = 0;
        if (s_t149D2C670 <= 0 || s_t149D2C670 >= 138)
        {
#line 5546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Incorrect animcapture level ID");
            sub_0000000140482E50();
            return;
        }
        int nLocal32 = s_t149D2C670;
        unsigned char nLocal33 = ((Object_14036E5A0_5*)GetGlobalInitParams())->n9CF;
        Object_14036E5A0_10* pLocal34 = (Object_14036E5A0_10*)DATATBLS_GetLevelsTxtRecord(nLocal33, nLocal32);
        if (pLocal34)
        {
            char tLocal35[256];
            sub_0000000140381040(tLocal35, "goto %i", pLocal34->n04);
            unsigned char nLocal36;
            ((bool(*)(Object_140383FB0_in6E5A0))sub_000000014036A8A0)(Object_140383FB0_in6E5A0(tLocal35, sub_0000000140335370(&nLocal36)));
            g_0000000149D2C699 = 1;
            if (sub_000000014038E800((Object_14038E800*)sub_0000000142B78350()))
            {
                sub_000000014038E820((Object_14038E820*)sub_0000000142B78350());
            }
            g_0000000149D2C698 = 1;
        }
        void* pLocal37;
        *(long long*)&s_t149D2C640 = ((Object_14036E5A0_6*)sub_00000001403981F0(&pLocal37))->n00;
    }
}

// 0x000000014036F070
static bool sub_000000014036F070()
{
    if (sub_0000000140336690())
        return false;
    void* pLocal1;
    int nLocal2;
    if (sub_0000000140336790() && (pLocal1 = sub_0000000140512880(), (nLocal2 = UnitGetControlIndex(), sub_0000000140512F90(pLocal1, nLocal2))))
        return false;
    return true;
}

// 0x000000014036F0D0
bool sub_000000014036F0D0(void* pArg1)
{
    sub_0000000140368190(0);
    if (GameShouldExitGame())
    {
        sub_0000000140403B20();
        sub_0000000140488B30();
    }
    else
    {
        sub_0000000140482E50();
        sub_000000014036ADC0(1);
    }
    return false;
}

// 0x000000014036F120
bool sub_000000014036F120(Object_14036F120* pArg1)
{
    if (!sub_000000014036F070())
    {
        return false;
    }
    g_0000000149947AF0 = 4;
    g_0000000149D2C1B4 = 0;
    sub_0000000140489010(pArg1->n0C);
    if (!gfGameRunning)
    {
        return false;
    }
    g_0000000149D2C1AC = 1;
    if (sub_00000001404D6110())
    {
        sub_000000014049F800();
    }
    void* pLocal1 = sub_000000014051D4C0();
    int nLocal2 = pArg1->n0C;
    sub_0000000140520450((Object_140520450*)pLocal1, nLocal2);
    void* pLocal3 = UnitGetControl(pArg1->n0C);
    unsigned short nLocal4 = sub_00000001403682C0();
    if (!UnitGetType((UNIT*)pLocal3))
    {
        int nLocal5 = pArg1->n04;
        int nLocal6 = pArg1->n08;
        unsigned char nLocal7 = (unsigned char)((bool(*)(void*, void*))sub_0000000140368350)(&nLocal5, &nLocal6);
        if (nLocal7)
        {
            g_0000000149D2C1AC = ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal3, 0, nLocal5, nLocal6, nLocal4);
        }
    }
    return true;
}

// 0x000000014036F240
static void sub_000000014036F240()
{
    g_0000000149947AF0 = 8;
    if (!gfGameRunning || !g_0000000149D2C1AC || g_0000000149D2C1B4)
    {
        return;
    }
    g_0000000149D2C1C8 = 1;
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    unsigned short nLocal2 = sub_00000001403682C0();
    if (!UnitGetType((UNIT*)pLocal1))
    {
        int nLocal3 = sub_0000000140536C90();
        int nLocal4 = sub_0000000140536CA0();
        unsigned char nLocal5 = (unsigned char)((bool(*)(void*, void*))sub_0000000140368350)(&nLocal3, &nLocal4);
        if (nLocal5)
        {
            ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal1, 1, nLocal3, nLocal4, nLocal2);
        }
    }
}

// 0x000000014036F300
static void sub_000000014036F300()
{
    int nLocal1 = UnitGetControlIndex();
    g_0000000149947AF0 = 16;
    g_0000000149D2C1AC = 0;
    g_0000000149D2C1C8 = 0;
    g_0000000149D2C1B4 = 0;
    sub_0000000140489010(nLocal1);
    if (!gfGameRunning)
    {
        return;
    }
    void* pLocal2 = UnitGetControl(nLocal1);
    if (!UnitGetType((UNIT*)pLocal2))
    {
        int nLocal3 = sub_0000000140536C90();
        int nLocal4 = sub_0000000140536CA0();
        Object_14036F300 tLocal5;
        tLocal5.n00 = (unsigned char)((bool(*)(void*, void*))sub_0000000140368350)(&nLocal3, &nLocal4);
        if (tLocal5.n00)
        {
            tLocal5.n01 = sub_00000001403682C0();
            ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal2, 2, nLocal3, nLocal4, tLocal5.n01);
        }
    }
}

// 0x000000014036F3D0
bool sub_000000014036F3D0(void* pArg1)
{
    if (!sub_000000014036F070())
        return false;
    sub_000000014036F300();
    return false;
}

// 0x000000014036F400
bool sub_000000014036F400(Object_14036F400* pArg1)
{
    if (!sub_000000014036F070())
    {
        return false;
    }
    g_0000000149947AF4 = 4;
    g_0000000149D2C1B4 = 0;
    sub_0000000140489010(pArg1->n0C);
    if (!gfGameRunning)
    {
        return false;
    }
    g_0000000149D2C1B0 = 1;
    if (sub_00000001404D6110())
    {
        sub_000000014049F800();
    }
    void* pLocal1 = sub_000000014051D4C0();
    int nLocal2 = pArg1->n0C;
    sub_0000000140520450((Object_140520450*)pLocal1, nLocal2);
    void* pLocal3 = UnitGetControl(pArg1->n0C);
    unsigned short nLocal4 = sub_00000001403682C0();
    if (!UnitGetType((UNIT*)pLocal3))
    {
        int nLocal5 = pArg1->n04;
        int nLocal6 = pArg1->n08;
        unsigned char nLocal7 = (unsigned char)((bool(*)(void*, void*))sub_0000000140368350)(&nLocal5, &nLocal6);
        if (nLocal7)
        {
            g_0000000149D2C1B0 = ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal3, 3, nLocal5, nLocal6, nLocal4);
        }
    }
    return true;
}

// 0x000000014036F520
static void sub_000000014036F520()
{
    g_0000000149947AF4 = 8;
    if (!gfGameRunning || !g_0000000149D2C1B0)
    {
        return;
    }
    g_0000000149D2C1CC = 1;
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    unsigned short nLocal2 = sub_00000001403682C0();
    if (!UnitGetType((UNIT*)pLocal1))
    {
        int nLocal3 = sub_0000000140536C90();
        int nLocal4 = sub_0000000140536CA0();
        unsigned char nLocal5 = (unsigned char)((bool(*)(void*, void*))sub_0000000140368350)(&nLocal3, &nLocal4);
        if (nLocal5)
        {
            ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal1, 4, nLocal3, nLocal4, nLocal2);
        }
    }
}

// 0x000000014036F5E0
static void sub_000000014036F5E0()
{
    int nLocal1 = UnitGetControlIndex();
    g_0000000149947AF4 = 16;
    g_0000000149D2C1B0 = 0;
    g_0000000149D2C1CC = 1;
    g_0000000149D2C1B4 = 0;
    sub_0000000140489010(nLocal1);
}

// 0x000000014036F630
bool sub_000000014036F630(Object_14036F630_1* pArg1)
{
    if (!sub_000000014036F070())
    {
        return false;
    }
    sub_000000014036F5E0();
    if (!gfGameRunning)
    {
        return false;
    }
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    Object_14036F630 tLocal2 = {};
    tLocal2.n01 = OsInputIsKeyDown(17) ? true : false;
    tLocal2.n00 = OsInputIsKeyDown(16) ? true : false;
    if (!UnitGetType((UNIT*)pLocal1))
    {
        int nLocal3 = pArg1->n04;
        int nLocal4 = pArg1->n08;
        unsigned char nLocal5 = (unsigned char)((bool(*)(void*, void*))sub_0000000140368350)(&nLocal3, &nLocal4);
        if (nLocal5)
        {
            g_0000000149D2C1B0 = ((int(*)(void*, int, int, int, unsigned short))sub_000000014049F820)(pLocal1, 5, nLocal3, nLocal4, *(unsigned short*)((char*)&tLocal2 + 0));
        }
    }
    return true;
}

// 0x000000014036F750
unsigned char sub_000000014036F750(Object_14036F750* pArg1)
{
    if (!sub_000000014036F070())
        return 0;
    if (gfGameRunning == 0)
        return 0;
    int nLocal1 = pArg1->n10;
    g_0000000149D2C54C += nLocal1;
    if (sub_0000000143AAECE0(g_0000000149D2C54C) >= 120)
    {
        sub_00000001404D6000(g_0000000149D2C54C / 120);
        g_0000000149D2C54C = 0;
    }
    return 1;
}

// 0x000000014036F7E0
bool sub_000000014036F7E0(void* pArg1)
{
    if (!sub_000000014036F070() || !gfGameRunning)
    {
        return false;
    }
    return sub_00000001404D5F40(256, 1);
}

// 0x000000014036F820
bool sub_000000014036F820(void* pArg1)
{
    if (!sub_000000014036F070() || !gfGameRunning)
    {
        return false;
    }
    return sub_00000001404D5F40(256, 0);
}

// 0x000000014036F860
bool sub_000000014036F860(Object_14036F860* pArg1)
{
    if (!sub_000000014036F070() || !gfGameRunning)
    {
        return false;
    }
    unsigned short nLocal1 = 0xFFFF;
    switch (pArg1->n10)
    {
    case 8:
    {
        nLocal1 = 257;
        break;
    }
    case 16:
    {
        nLocal1 = 258;
    }
    }
    if (nLocal1 == 0xFFFF)
    {
        return false;
    }
    return sub_00000001404D5F40(nLocal1, 0);
}

// 0x000000014036F8F0
unsigned char sub_000000014036F8F0(Object_14036F8F0* pArg1)
{
    if (!sub_000000014036F070() || gfGameRunning == 0)
        return 0;
    unsigned short nLocal1 = 0xFFFF;
    switch (pArg1->n10)
    {
    case 8:
        nLocal1 = 257;
        break;
    case 16:
        nLocal1 = 258;
    }
    if (nLocal1 == 0xFFFF)
        return 0;
    return sub_00000001404D5F40(nLocal1, 1);
}

// 0x000000014036F980
unsigned char sub_000000014036F980(Object_14036F980* pArg1)
{
    int nLocal1 = pArg1->n10;
    if (nLocal1 != 91 && nLocal1 != 92 && nLocal1 != 93)
    {
    }
    else
        return 1;
    return 0;
}

// 0x000000014036F9C0
unsigned char sub_000000014036F9C0(Object_14036F9C0* pArg1)
{
    if (pArg1->n10)
    {
        if (!sub_0000000140336790() && sub_00000001404032B0(12))
            sub_0000000140406550();
        common_end_thread(0);
        SELECT_ClearSelection(pArg1->n0C);
        sub_00000001416D3ED0(0);
        sub_00000001404D6360();
        sub_0000000142D73940(sub_000000014038F940((Object_14038F940*)((Object_14038F940_in6F9C0*)sub_0000000142B78350())));
    }
    else
    {
        if (sub_00000001404D5820(34, 1) && !OsInputIsKeyDown(CmdTblGetCmd(34, 1)))
            sub_0000000140368190(0);
        if (g_0000000149947AF0 != 16)
            sub_000000014036F300();
        if (g_0000000149947AF4 != 16)
            sub_000000014036F5E0();
        if (!sub_0000000140336790())
            sub_000000014051F6E0(sub_000000014051D4C0());
    }
    return 0;
}

// 0x000000014036FAB0
static void sub_000000014036FAB0()
{
    Object_14036FAB0 tLocal1;
    tLocal1.p10 = UnitGetControl(UnitGetControlIndex());
    tLocal1.p30 = UnitGetRoom((UNIT*)tLocal1.p10);
    if (!tLocal1.p30)
    {
        return;
    }
    Object_14036FAB0_1* pLocal2 = (Object_14036FAB0_1*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)tLocal1.p10));
    tLocal1.n28 = RoomGetLevelID((ROOM*)(tLocal1.p30));
    int nLocal3 = UnitGetGameX((UNIT*)tLocal1.p10);
    tLocal1.n00 = UnitGetGameY((UNIT*)tLocal1.p10);
    void* pLocal4 = ((void*(*)(void*))sub_000000014090C7F0)(tLocal1.p30);
    tLocal1.n0C = sub_0000000140421910();
    void* pLocal5 = sub_00000001419D95A0(pLocal2->p518, tLocal1.n0C, 0);
    int nLocal6 = 180;
    nLocal6 += 10;
    sub_00000001416D4C10(20, nLocal6, (void*)"Level:         %d", tLocal1.n28);
    nLocal6 += 10;
    sub_00000001416D4C10(20, nLocal6, (void*)"Seed:          %u", ((Object_14036FAB0_2*)g_0000000149D2BAA0)->n00);
    nLocal6 += 10;
    sub_00000001416D4C10(20, nLocal6, (void*)"Coords:        %i, %i", nLocal3, tLocal1.n00);
    tLocal1.p38 = (Object_14036FAB0_4*)((Object_14036FAB0_3*)UnitGetRoom((UNIT*)tLocal1.p10))->p18;
    if (tLocal1.p38 && tLocal1.p38->n7C == 2)
    {
        tLocal1.n04 = nLocal3;
        tLocal1.n08 = tLocal1.n00;
        sub_00000001409D1660(&tLocal1.n04, &tLocal1.n08);
        tLocal1.p40 = (Object_14036FAB0_6*)tLocal1.p38->p48->p08;
        tLocal1.n50 = tLocal1.p40->n18;
        tLocal1.n54 = tLocal1.p40->n1C;
        tLocal1.n48 = tLocal1.n04;
        tLocal1.n4C = tLocal1.n08;
        void* pLocal7 = (void*)(*(long long*)((char*)&tLocal1 + 72));
        tLocal1.p58 = sub_0000000140357670((Object_140357670_1*)(&pLocal7), (Object_140357670_2*)(&tLocal1.n50));
        nLocal6 += 10;
        sub_00000001416D4C10(20, nLocal6, (void*)"Preset Coords: %i, %i", *(int*)((char*)&tLocal1 + 88), *(int*)((char*)&tLocal1 + 92));
    }
    nLocal6 += 10;
    sub_00000001416D4C10(20, nLocal6, (void*)"Preset:        %s", pLocal4);
    if (tLocal1.n0C)
    {
        nLocal6 += 10;
        sub_00000001416D4C10(20, nLocal6, (void*)"SoundEnv:      %s", pLocal5);
    }
    sub_0000000142D05EB0(&tLocal1.n20);
    if (sub_0000000140388800(&tLocal1.n20))
    {
        nLocal6 += 10;
        sub_00000001416D4C10(20, nLocal6, (void*)"Biomes:        %s (current)", c_str(&((Object_14036FAB0_7*)sub_00000001403888C0(&tLocal1.n20))->n08));
        Object_14036FAB0_8 tLocal8;
        sub_0000000142D05EE0(&tLocal8);
        void* pLocal9 = &tLocal8;
        tLocal1.p18 = (Object_14036FAB0_9*)sub_0000000140396440(pLocal9);
        void* pLocal10 = sub_00000001403978C0(pLocal9);
        for (; tLocal1.p18 != pLocal10; tLocal1.p18 = (Object_14036FAB0_9*)(&tLocal1.p18->n08))
        {
            void* pLocal11 = tLocal1.p18;
            if (sub_000000014037A560(pLocal11, &tLocal1.n20))
            {
                nLocal6 += 10;
                sub_00000001416D4C10(20, nLocal6, (void*)"\t\t  %s", c_str(&((Object_14036FAB0_10*)sub_00000001403888E0(pLocal11))->n08));
            }
        }
        sub_0000000140386C80(&tLocal8);
    }
    sub_0000000140386E20((void**)(&tLocal1.n20));
}

// 0x000000014036FEA0
static void sub_000000014036FEA0()
{
    if (g_0000000149D2BAD8 == 0)
        return;
    sub_00000001416D4C10(20, 32, (void*)"Pathing");
    sub_00000001409EAD20();
    for (int nLocal1 = 0; nLocal1 < 18; ++nLocal1)
    {
        void* pLocal2 = g_0000000145B9C576;
        int nLocal3 = sub_00000001409EACE0(nLocal1, &pLocal2);
        sub_00000001416D4C10(32, nLocal1 * 14 + 46, (void*)"%s: %d", pLocal2, nLocal3);
    }
}

// 0x000000014036FF40
static void sub_000000014036FF40(long long* pArg1, unsigned char nArg2)
{
    sub_0000000140399A30(g_0000000149D2BB58);
    Object_14036FF40 tLocal1;
    tLocal1.n10 = 0;
    int nLocal2 = 0;
    Object_14036FF40_1 tLocal3;
    DesecrateGetWarnings(&tLocal3);
    if (sub_0000000140397E70(&tLocal3) && (unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)g_0000000149D2C0C8))
    {
        Object_14036FF40_2* pLocal4 = nullptr;
        Object_140397860* pLocal5 = (Object_140397860*)sub_000000014039A4B0(&tLocal3);
        Object_14036FF40_2* pLocal6 = (Object_14036FF40_2*)sub_0000000140396400(pLocal5);
        tLocal1.p18 = (Object_14036FF40_2*)sub_0000000140397860(pLocal5);
        for (; pLocal6 != tLocal1.p18; ++pLocal6)
        {
            tLocal1.p08 = pLocal6;
            tLocal1.n00 = *(long long*)sub_000000014039A520(g_0000000149D2C0C8) - (long long)tLocal1.p08->n00 * 60;
            if (tLocal1.n00 > *pArg1)
            {
                sub_0000000140379F60(g_0000000149D2BB58, &tLocal1);
                break;
            }
            else
                pLocal4 = tLocal1.p08;
        }
        nLocal2 = pLocal4 ? pLocal4->n04 : 0;
    }
    sub_0000000143C5DBE0(nLocal2, nArg2);
    sub_0000000140386F10(&tLocal3);
}

// 0x00000001403700D0
static unsigned char SrvProcess(int nArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000140A2E750();
    sub_0000000140A2E7D0(pLocal2, 0);
    bool bLocal3 = gnGameType == 0 || gnGameType == 5 || gnGameType == 7;
    bool bLocal4 = gnGameType == 6 || gnGameType == 8;
    if (bLocal3 || bLocal4)
    {
        long long nLocal5 = (long long)sub_0000000140390C30();
        if (bLocal3)
        {
            SrvProcessMsgs();
            while (SrvProcessAllGames(nArg1))
            {
                if ((unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)g_0000000149D2BB98) && nLocal5 >= *(long long*)sub_000000014039A520(g_0000000149D2BB98))
                {
                    sub_0000000140B97C40();
                    sub_0000000140399A30(g_0000000149D2BB98);
                    Object_1403700D0 tLocal6;
                    *(Object_140387C60*)g_0000000149D2BB98 = DesecrateGetUpcomingBreakStartTime(&tLocal6);
                    sub_0000000140386F50(&tLocal6);
                }
                if ((unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)g_0000000149D2C0C8) && nLocal5 >= *(long long*)sub_000000014039A520(g_0000000149D2C0C8))
                {
                    sub_0000000140B97C40();
                    sub_0000000140399A30(g_0000000149D2C0C8);
                    Object_1403700D0_1 tLocal7;
                    *(Object_140387C60*)g_0000000149D2C0C8 = DesecrateGetNextZoneStartTime(&tLocal7);
                    sub_0000000140386F50(&tLocal7);
                }
                SrvSendAllMsgs(nArg1);
                nLocal1 = 1;
            }
        }
        if ((unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)g_0000000149D2BB58) && nLocal5 >= *(long long*)sub_000000014039A520(g_0000000149D2BB58))
        {
            char cLocal8 = g_0000000149D2C19E;
            sub_000000014036FF40((long long*)(&nLocal5), cLocal8);
        }
    }
    void* pLocal9 = sub_0000000140A2E750();
    sub_0000000140A2E7D0(pLocal9, 1);
    return nLocal1;
}

// 0x0000000140370300
static void sProcessClientMsgs()
{
    Object_140370300 tLocal1;
    ((void*(*)(Object_14033A3B0*, void*, unsigned char))ZoneScoped)((Object_14033A3B0*)(&tLocal1), g_0000000145BCF0B8, 1);
    Object_140370300_1 tMain;
    for (void* pLocal2 = 0; Msg tLocal4 = ((Interface_140370300*)sub_0000000140FC3E90())->vf0(&pLocal2);)
    {
        SCMD_HandleSystemPacket((Object_1404EFCB0*)sub_00000001403889E0((Object_1403889E0*)(&tLocal4)));
    }
    for (void* pLocal5 = 0; Msg tLocal7 = ((Interface_140370300_1*)sub_0000000140FC3E90())->vf1(&pLocal5);)
    {
        if (sub_0000000143C65010())
        {
            ((void(*)(Object_140385260_sProcessClientMsgs))sub_0000000143C650F0)(Object_140385260_sProcessClientMsgs((Object_140385260_1*)(&tLocal7)));
        }
        else
        {
            sub_00000001404F1730(sub_00000001403889E0((Object_1403889E0*)(&tLocal7)));
        }
    }
    while (Msg2 tNext = sub_0000000143C651D0())
    {
        Object_140370300_3 tLocal8;
        sub_0000000140378490((Object_140378490*)(&tLocal8), sub_0000000140388A50((Object_140388A50*)(&tNext)));
        sub_00000001404F1730(&tLocal8);
    }
    sub_0000000140385960((Object_140385960*)(&tMain.n38));
    InlineString16(&tMain.n68);
    while (sub_0000000143C639C0(&tMain.n38, &tMain.n68))
    {
        tMain.n99 = 1;
        tMain.n98 = (unsigned char)((bool(*)(const Made_1403837F0&))sub_0000000140381860)(Made_1403837F0(21));
        tMain.n9A = 0;
        tMain.a1A3[0] = 0;
        if (tMain.n38 == 6)
        {
            tMain.n99 = 2;
            ((void*(*)(void*, unsigned long long, void*))bcStrCopy)(tMain.a1A3, 61, c_str(&tMain.n40));
        }
        ((void*(*)(void*, unsigned long long, void*))bcStrCopy)(&tMain.nA3, 256, c_str(&tMain.n68));
        sub_0000000140481D00((Object_140481D00_2*)(&tMain.n98));
    }
    FreeBuffer(*(Buffer*)(&tMain.n68));
    sub_0000000140356AD0(&tMain.n38);
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140370600
static void sTestConnection()
{
    Object_140370600 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145BCF0E0, 1);
    Object_140370600_1* pLocal2 = (Object_140370600_1*)sub_0000000140FC3E80();
    pLocal2->Slot7();
    int nLocal3 = sub_0000000143701630();
    sub_0000000140FC3E90_Object_sTestConnection* pLocal4 = ((sub_0000000140FC3E90_Object_sTestConnection*)sub_0000000140FC3E90());
    if ((pLocal4->Slot8() || sub_0000000140369530()) && !sub_000000014036B0B0() && !GameShouldExitGame() && gfGameRunning != 0)
        GAME_ShowLoadingMessage(8);
    if (g_0000000149D2BB14 != 0 && (unsigned int)(nLocal3 - g_0000000149D2BB18) > 0x493E0)
        GAME_ShowLoadingMessage(8);
    if ((unsigned int)(nLocal3 - g_0000000149D2C144) > 0x7530 && gfGameRunning == 0 && !GameShouldExitGame() && g_0000000149D2BB14 == 0)
        GAME_ShowLoadingMessage(7);
    if (g_0000000149D2BB10 == 0 && gfGameRunning == 0 && !GameShouldExitGame() && g_0000000149D2BB14 == 0)
    {
        switch (gnGameType)
        {
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
            GAME_ShowLoadingMessage(7);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140370770
static void sPopulateClientUnits()
{
    Object_140370770 tLocal1;
    ((float(*)(void*, void*, unsigned char))ZoneScoped)(&tLocal1, g_0000000145BCF108, 1);
    if (g_0000000149947550 == 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal2 = DUNGEON_GetRoomFromAct(gpGlobal_007A0634);
    while (pLocal2)
    {
        if (!sub_000000014090DD60(pLocal2))
        {
            sub_00000001404AD4E0(pLocal2);
            sub_000000014039EBC0(pLocal2);
            sub_000000014057BE70(pLocal2);
            sub_000000014090DDC0(pLocal2, 1);
        }
        pLocal2 = sub_000000014090DF40(pLocal2);
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140370820
bool sub_0000000140370820()
{
    return D2HDGetHDRendererOn() ? g_0000000149D2C140 : g_0000000149947AEC;
}

// 0x0000000140370860
bool sub_0000000140370860(unsigned char nArg1)
{
    return nArg1 && (unsigned char)g_0000000149947AED && !gnGameType;
}

// 0x00000001403708C0
static unsigned char sProcessClientGame(unsigned int nArg1)
{
    Object_1403708C0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BCF130, 1);
    unsigned char nLocal2 = nArg1 >= ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C + 40 ? true : false;
#line 1851 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT((nLocal2 || !((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n10), "performSimulationUpdate || !sgpGame->newLocalServerTick");
    if (sub_0000000140370820() && !nLocal2)
    {
        sub_000000014049F800();
        sub_0000000140488AE0();
        UnitsCopyToSimulationState();
        if (sub_00000001403708B0())
        {
            float fLocal3 = ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18;
            ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = 0.0f;
            UnitsApplyVisualOffset();
            ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = fLocal3;
        }
        unsigned char nLocal4 = 0;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal4;
    }
    sPopulateClientUnits();
    unsigned int nLocal5 = ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08;
    if (((Object_1403708C0_2*)((Object_1403708C0_2*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->()))->n08 != ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C)
    {
        float fLocal8 = (float)(((Object_1403708C0_3*)((Object_1403708C0_3*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->()))->n08 - ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C) / 40.0f;
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = fLocal8;
        UnitsDetectChangesSinceVisualUpdate();
    }
    if ((nArg1 - ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C) / 40 > 6)
    {
        int nLocal9 = (nArg1 - ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C) % 40;
        unsigned int nLocal10 = nArg1 - (nLocal9 + 240);
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C = nLocal10;
    }
    while (nArg1 >= ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C + 40)
    {
        Object_1403708C0_4* pLocal11 = (Object_1403708C0_4*)(&((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C);
        pLocal11->n00 += 40;
        unsigned int nLocal12 = ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C;
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08 = nLocal12;
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = 1.0f;
        int nLocal13 = sub_00000001403690C0();
        void* pLocal14 = sub_000000014036B3B0();
        sub_00000001409A2380(pLocal14, nLocal13);
        UnitsProcessSimulation();
    }
    if (sub_0000000140370860(((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n10))
    {
        UnitsSinglePlayerSyncToServerState();
    }
    sub_00000001405CF0B0();
    if (gfGameRunning && !sub_0000000140370820())
    {
        sub_000000014049BFA0(UnitGetControl(UnitGetControlIndex()));
    }
    UnitsCopyToSimulationState();
    if (!sub_0000000140370820() && nArg1 > ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C)
    {
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08 = nArg1;
        float fLocal15 = (float)(nArg1 - ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C) / 40.0f;
        ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = fLocal15;
        UnitsProcessVisual();
    }
    ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->f18 = ((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08 > nLocal5 ? (float)(((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n08 - nLocal5) / 40.0f : 1.0f;
    if (sub_00000001403708B0())
    {
        UnitsApplyVisualOffset();
    }
    float fLocal16 = sub_0000000140369130();
    void* pLocal17 = UnitGetCenterRoom();
    DungeonAnimateTiles((Object_14090DC40_1*)pLocal17, fLocal16);
    QuestUpdateFX(sub_0000000140369130());
    GFXProcessGameGfxLists(1);
    float fLocal18 = sub_0000000140369130();
    void* pLocal19 = UnitGetCenterRoom();
    void* pLocal20 = gpGlobal_007A0634;
    unsigned char nLocal21 = ((Object_1403708C0_5*)GetGlobalInitParams())->n9CF;
    if (EnvironmentProcess(nLocal21, pLocal20, (ROOM*)pLocal19, fLocal18))
    {
        sub_000000014039C260();
    }
    void* pLocal22 = sub_000000014090D430((Object_14090D430*)gpGlobal_007A0634);
    DrlgTilingUpdate(((Object_1403708C0_5*)GetGlobalInitParams())->n9CF, (DRLG*)pLocal22);
    AutoMapUpdate();
    Object_1403708C0_6* pLocal23 = (Object_1403708C0_6*)(&((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n14);
    ++pLocal23->n00;
    if (!(((Object_1403708C0_1*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n14 % 13))
    {
        void* pLocal24 = gpGlobal_007A0634;
        unsigned char nLocal25 = ((Object_1403708C0_5*)GetGlobalInitParams())->n9CF;
        DungeonRemovePastLevels(nLocal25, pLocal24);
    }
    sub_000000014049F800();
    sub_0000000140488AE0();
    Object_1403708C0_7 tLocal27 = {};
    void* pLocal26 = sub_0000000140390C10((Object_140390C10*)sub_0000000140A2E750());
    sub_00000001403903D0(pLocal26, &tLocal27);
    sub_0000000143E32EC0();
    sub_0000000143E312C0();
    unsigned char nLocal28 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal28;
}

// 0x0000000140370EC0
void* sub_0000000140370EC0(void* pArg1)
{
    int nLocal1 = 0;
    Object_140370EC0 tLocal2;
    InlineString16(&tLocal2);
    Object_140370EC0_1 tLocal3;
    InlineString16(&tLocal3);
    unsigned char nLocal4 = 1;
    int nLocal5 = 0;
    int nLocal6 = 0;
    void* pLocal7 = UnitGetControl(UnitGetControlIndex());
    if (pLocal7)
    {
        void* pLocal8 = UnitGetRoom((UNIT*)pLocal7);
        if (pLocal8)
        {
            sub_0000000140387B90((LootFilterString*)(&tLocal3), ((void*(*)(void*))sub_000000014090C7F0)(pLocal8));
            nLocal5 = UnitGetGameX((UNIT*)pLocal7);
            nLocal6 = UnitGetGameY((UNIT*)pLocal7);
            nLocal1 = RoomGetLevelID((ROOM*)pLocal8);
            if (nLocal1)
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal2), sub_0000000140403860(UnitGetGameVersion((UNIT const*)pLocal7), nLocal1));
                nLocal4 = (unsigned char)(DrlgGetActNum(((Object_140370EC0_2*)GetGlobalInitParams())->n9CF, nLocal1) + 1);
            }
        }
    }
    unsigned char nLocal10;
    void* pLocal9 = sub_0000000140339590(&nLocal10);
    Object_140370EC0_3 tLocal11;
    sub_00000001403781D0(&tLocal11.n50, (void*)"Game.GameType", sub_000000014376F6D0(&tLocal11.n28, sub_0000000140369570()));
    sub_0000000140377E10(&tLocal11.nA0, (void*)"Game.DeltaTimeInSeconds", sub_000000014376FBA0(&tLocal11, sub_00000001419EA920()));
    Object_140370EC0_4 tLocal12;
    Element_14033B430(&tLocal11.nF0, (void*)"Game.Screen.Width", sub_000000014376F6D0(&tLocal12, sub_0000000140348780()));
    Object_140370EC0_5 tLocal13;
    sub_0000000140377C30(&tLocal11.n140, (void*)"Game.Screen.Height", sub_000000014376F6D0(&tLocal13, sub_00000001403487C0()));
    Object_140370EC0_6 tLocal14;
    sub_0000000140378270(&tLocal11.n190, (void*)"Game.ActNumber", sub_000000014376F6D0(&tLocal14, nLocal4));
    Object_140370EC0_7 tLocal15;
    sub_0000000140378130(&tLocal11.n1E0, (void*)"Game.LevelId", sub_000000014376F6D0(&tLocal15, nLocal1));
    sub_0000000140378090(&tLocal11.n230, (void*)"Game.Level", &tLocal2);
    sub_00000001403779B0((Object_1403779B0*)(&tLocal11.n280), (void*)"Game.Room", &tLocal3);
    Object_140370EC0_9 tLocal16;
    sub_0000000140377A50(&tLocal11.n2D0, (void*)"Game.Seed", sub_000000014376F930(&tLocal16, g_0000000149D2BAA0 ? ((Object_140370EC0_8*)g_0000000149D2BAA0)->n00 : 0));
    Object_140370EC0_10 tLocal17;
    sub_0000000140377B90(&tLocal11.n320, (void*)"Game.Position.X", sub_000000014376F6D0(&tLocal17, nLocal5));
    Object_140370EC0_11 tLocal18;
    sub_0000000140377B90(&tLocal11.n370, (void*)"Game.Position.Y", sub_000000014376F6D0(&tLocal18, nLocal6));
    Object_140370EC0_12 tLocal20;
    Object_140370EC0_13 tLocal19;
    tLocal20 = *(Object_140370EC0_12*)sub_0000000140339C50(&tLocal19, &tLocal11.n50, (char*)(&tLocal11.n50) + 880);
    Object_140370EC0_15 tLocal21;
    ((void(*)(void*, Object_140370EC0_12, void*))sub_0000000140339ED0)(&tLocal21, tLocal20, pLocal9);
    VectorDestructorIterator((long long)(&tLocal11.n50), 80, 11, (void(*)(void*))sub_000000014033A980);
    FreeBuffer(*(Buffer*)(&tLocal18));
    FreeBuffer(*(Buffer*)(&tLocal17));
    FreeBuffer(*(Buffer*)(&tLocal16));
    FreeBuffer(*(Buffer*)(&tLocal15));
    FreeBuffer(*(Buffer*)(&tLocal14));
    FreeBuffer(*(Buffer*)(&tLocal13));
    FreeBuffer(*(Buffer*)(&tLocal12));
    FreeBuffer(*(Buffer*)(&tLocal11));
    FreeBuffer(*(Buffer*)(&tLocal11.n28));
    sub_0000000140339E70(pArg1, &tLocal21);
    sub_000000014033A9C0(&tLocal21);
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pArg1;
}

// 0x0000000140371310
void* sub_0000000140371310(void* pArg1)
{
    Object_140371310 tLocal1;
    Object_140371310_1 tLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)"Not Specified", (unsigned long long)sub_0000000140335370(&tLocal2));
    Object_140371310_2 tLocal3;
    D2Value1414FAA90Strc(&tLocal3, &tLocal1);
    Object_140371310_3 tLocal4;
    D2Value1414FAA90Strc(&tLocal4, &tLocal1);
    Object_140371310_4 tLocal5;
    D2Value1414FAA90Strc(&tLocal5, &tLocal1);
    Object_140371310_5 tLocal6;
    D2Value1414FAA90Strc(&tLocal6, &tLocal1);
    Object_140371310_6 tLocal7;
    D2Value1414FAA90Strc(&tLocal7, &tLocal1);
    Object_140371310_7 tLocal8;
    D2Value1414FAA90Strc(&tLocal8, &tLocal1);
    UNIT* pLocal9 = (UNIT*)UnitGetControl(UnitGetControlIndex());
    if (pLocal9)
    {
        int nLocal10 = UnitGetClassEx(pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x829);
        unsigned char nLocal11 = ((Object_140371310_8*)GetGlobalInitParams())->n9CF;
        Object_140371310_9* pLocal12 = (Object_140371310_9*)sub_000000014038E4C0(nLocal11, nLocal10);
        sub_0000000140387B90((LootFilterString*)(&tLocal3), &pLocal12->n20);
        void* aLocal13[] = { (void*)"EVENTTYPE_NONE", (void*)"EVENTTYPE_ATTACK", (void*)"EVENTTYPE_MISSILE", (void*)"EVENTTYPE_SOUND", (void*)"EVENTTYPE_DOSKILL" };
        void* aLocal14[] = { (void*)"PMODE_DEATH", (void*)"PMODE_NEUTRAL", (void*)"PMODE_WALK", (void*)"PMODE_RUN", (void*)"PMODE_GETHIT", (void*)"PMODE_TOWNNEUTRAL", (void*)"PMODE_TOWNWALK", (void*)"PMODE_ATTACK1", (void*)"PMODE_ATTACK2", (void*)"PMODE_BLOCK", (void*)"PMODE_CAST", (void*)"PMODE_THROW", (void*)"PMODE_KICK", (void*)"PMODE_SKILL1", (void*)"PMODE_SKILL2", (void*)"PMODE_SKILL3", (void*)"PMODE_SKILL4", (void*)"PMODE_DEAD", (void*)"PMODE_SEQUENCE", (void*)"PMODE_KNOCKBACK" };
        void* aLocal15[] = { (void*)"MISSILE_NOCOLLIDE", (void*)"MISSILE_PLAYERKILL", (void*)"MISSILE_MONSTERKILL", (void*)"MISSILE_ALLKILL", (void*)"MISSILE_NOKILL", (void*)"MISSILE_SAFE", (void*)"MISSILE_BARRIERCOLLIDE", (void*)"MISSILE_MISSILEKILL", (void*)"MISSILE_WALLKILL" };
        sub_0000000140387B90((LootFilterString*)(&tLocal6), aLocal13[(unsigned int)pLocal9->nActionFrame]);
        sub_0000000140387B90((LootFilterString*)(&tLocal4), aLocal14[pLocal9->dwAnimMode]);
        sub_0000000140387B90((LootFilterString*)(&tLocal5), aLocal15[pLocal9->dwAnimMode]);
        unsigned char nLocal16 = pLocal9->pSkills && (*(void**)&pLocal9->pSkills->p08) ? true : false;
        unsigned char nLocal17 = pLocal9->pSkills && (*(void**)&pLocal9->pSkills->p10) ? true : false;
        if (nLocal16)
        {
            int nLocal18 = sub_00000001409D54B0((*(void**)&pLocal9->pSkills->p08), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x85E);
            Object_140371310_12* pLocal19 = (Object_140371310_12*)sub_000000014038E6C0(((Object_140371310_8*)GetGlobalInitParams())->n9CF, nLocal18);
            sub_0000000140387B90((LootFilterString*)(&tLocal7), StrGetStringById(pLocal19->a08[0]));
        }
        if (nLocal17)
        {
            int nLocal20 = sub_00000001409D54B0((*(void**)&pLocal9->pSkills->p10), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x865);
            Object_140371310_13* pLocal21 = (Object_140371310_13*)sub_000000014038E6C0(((Object_140371310_8*)GetGlobalInitParams())->n9CF, nLocal20);
            sub_0000000140387B90((LootFilterString*)(&tLocal8), StrGetStringById(pLocal21->a08[0]));
        }
    }
    Object_140371310_14 tLocal22;
    ((void(*)(void*, std::initializer_list<Element_140377AF0>, void*))sub_0000000140339ED0)(&tLocal22, std::initializer_list<Element_140377AF0>{ Element_140377AF0((const Text16*)"Character.Class", &tLocal3), Element_140377AF0((const Text21*)"Character.PlayerMode", &tLocal4), Element_140377AF0((const Text25*)"Character.AnimationEvent", &tLocal6), Element_140377AF0((const Text22*)"Character.MissileMode", &tLocal5), Element_140377AF0((const Text25*)"Character.Skill.LeftHand", &tLocal7), Element_140377AF0((const Text26*)"Character.Skill.RightHand", &tLocal8) }, sub_0000000140339590(&tLocal2.n01));
    sub_0000000140339E70(pArg1, &tLocal22);
    sub_000000014033A9C0(&tLocal22);
    FreeBuffer(*(Buffer*)(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal7));
    FreeBuffer(*(Buffer*)(&tLocal6));
    FreeBuffer(*(Buffer*)(&tLocal5));
    FreeBuffer(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}

// 0x00000001403719D0
void* sub_00000001403719D0(void* pArg1)
{
    Frame_1403719D0_1 tFrame1;
    *(Object_1403719D0*)(&tFrame1.tLocal1.n10) = *(Object_1403719D0*)GetGlobalInitParams();
    tFrame1.nLocal2 = sub_0000000140388CA0(tFrame1.tLocal1.n9DF);
    tFrame1.pLocal3 = sub_0000000140339590(&tFrame1.nLocal4);
    sub_0000000140377FF0(&tFrame1.tLocal5, (void*)"GlobalInitParams.GameVersion", sub_000000014376F6D0(&tFrame1.tLocal6, tFrame1.nLocal2));
    tFrame1.tLocal8 = *(Object_1403719D0_4*)sub_0000000140339C50(&tFrame1.tLocal7, &tFrame1.tLocal5, (void*)(&tFrame1.tLocal5 + 1));
    tFrame1.tLocal9 = tFrame1.tLocal8;
    sub_0000000140339ED0(&tFrame1.tLocal10, &tFrame1.tLocal9, tFrame1.pLocal3);
    VectorDestructorIterator((long long)(&tFrame1.tLocal5), 80, 1, (void(*)(void*))sub_000000014033A980);
    FreeBuffer(*(Buffer*)(&tFrame1.tLocal6));
    sub_0000000140339E70(pArg1, &tFrame1.tLocal10);
    sub_000000014033A9C0(&tFrame1.tLocal10);
    return pArg1;
}

// 0x0000000140371BB0
static int GAME_GetLevelBlankScreen()
{
    ROOM* pLocal1 = (ROOM*)UnitGetCenterRoom();
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    int nLocal3 = RoomGetLevelID(pLocal1);
    Object_140371BB0* pLocal4 = (Object_140371BB0*)DATATBLS_GetLevelsTxtRecord(nLocal2, nLocal3);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"ptLevelData", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xAB3), 0));
    return pLocal4->n180;
}

// 0x0000000140371C70
static void* sub_0000000140371C70(void* pArg1, void* pArg2)
{
    Object_142B81C80* pLocal1 = (Object_142B81C80*)sub_0000000142B78350();
    sub_0000000142B81C80(pLocal1, 0);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    if (sub_000000014037A8A0(pLocal2, g_0000000149D2C1A0))
    {
        sub_0000000140401D00();
        Object_140356B90 tLocal3;
        void* pLocal4 = sub_0000000140355A80(&tLocal3, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
        UISystem::Broadcast(sub_0000000140390D80(pLocal4, (void*)"FatalErrorPanel"));
        sub_0000000140356B90(&tLocal3);
        Object_140390DB0_in71C70* pLocal5 = (Object_140390DB0_in71C70*)sub_000000014037D570((void*)"FatalErrorPanel");
        if (pLocal5)
        {
            void* pLocal6 = StrGetStringById(g_0000000149947BC0[g_0000000149D2C158]);
            if (Byte(GetGlobalInitParams()->n9CF) != Byte(1))
            {
                if (g_0000000149D2C158 == 21)
                    pLocal6 = StrGetStringById(0x5522);
                else if (g_0000000149D2C158 == 22)
                    pLocal6 = StrGetStringById(0x5521);
            }
            sub_0000000140390DB0((Object_140390DB0*)pLocal5, pLocal6);
            if (PrismStartDraw(1, 0, 0, 0))
            {
                pLocal5->Slot3();
                PrismEndDraw();
            }
            sub_0000000143E32EA0();
        }
        sub_0000000140355A00(pArg1, pArg2);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    Object_140356B90 tLocal7;
    void* pLocal8 = sub_0000000140355A80(&tLocal7, D2UINameStrc("PanelManager", 12), D2UINameStrc("ClosePanel", 10));
    UISystem::Broadcast(sub_0000000140390D80(pLocal8, (void*)"FatalErrorPanel"));
    sub_0000000140356B90(&tLocal7);
    UICloseLoadScreen();
    sub_00000001403E76A0(pArg2, pArg1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}

// 0x0000000140371FD0
void sub_0000000140371FD0()
{
    if (sub_00000001404D5820(36, 1) && sub_00000001404D5870((unsigned int)36, 1))
    {
        common_end_thread(1);
        return;
    }
    if (sub_00000001404D5820(36, 0) && sub_00000001404D5870((unsigned int)36, 0))
    {
        common_end_thread(1);
        return;
    }
    common_end_thread(0);
}

// 0x0000000140372050
unsigned char sub_0000000140372050()
{
    if (sub_00000001404D5820(59, 1) && sub_00000001404D5870((unsigned int)59, 1))
        return 1;
    if (sub_00000001404D5820(59, 0) && sub_00000001404D5870((unsigned int)59, 0))
        return 1;
    return 0;
}

// 0x00000001403720C0
static unsigned char sub_00000001403720C0()
{
    if (!GameShouldExitGame())
        return 0;
    sub_00000001416D3AB0(0);
    sub_0000000140403640(1, 0);
    if (gnGameType == 5 || gnGameType == 7 || gnGameType == 0)
    {
        if (!SrvEndAllGames())
        {
            SrvSendAllMsgs(0);
            return 0;
        }
        SrvSendAllMsgs(0);
        if (!GameIsSinglePlayer())
            sub_0000000143C646B0();
    }
    return 1;
}

// 0x0000000140372140
void* GameIdle(void* pArg1, void* pArg2)
{
    Object_140372140 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145BCF360, 1);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    static void* s_t149D2C550 = pLocal2;
    void* pLocal3 = sub_00000001403622E0((void*)240);
    void* pLocal4 = sub_000000014037A6E0(pLocal2, s_t149D2C550);
    void* pLocal5 = ((Object_140372140_1*)sub_0000000140381DA0((Object_140381DA0_1*)(&pLocal4), (Object_140381DA0*)(&pLocal3)))->p00;
    s_t149D2C550 = pLocal2;
    Update_143C645F0();
    sub_0000000143C5C620();
    if (!gfGameRunning)
    {
        g_0000000149D2C560 = 0;
    }
    if (gfGameRunning && !g_0000000149D2C560)
    {
        DebugTrace("[D2Client]  Started Game at %u", sub_0000000143701630());
        g_0000000149D2C560 = 1;
    }
    sub_00000001404D1950();
    ControllerInputHandler_Update(sub_0000000140512880());
    Update_14051DCC0((Object_14051DCC0_1*)sub_000000014051D4C0());
    int nLocal6 = UnitGetCenterRoom() && sub_000000014036B460(1);
    void* pLocal7 = sub_0000000142B78350();
    sub_0000000142B81C80((Object_142B81C80*)pLocal7, !nLocal6 ? true : false);
    if (nLocal6 && ((Object_140372140_2*)GetGlobalInitParams())->nEEA)
    {
        sub_000000014059CF60();
    }
    int nLocal8 = sub_0000000140368DA0() || sub_0000000140368E30() || PrismCutsceneIsPlaying();
    if (nLocal6 && nLocal8)
    {
        sub_00000001419EA830(0.0f);
        UnitsCopyToSimulationState();
        if (sub_00000001403708B0())
        {
            UnitsApplyDisplayCoordinate();
        }
        sub_0000000142DA20E0((Object_142DA20E0*)sub_0000000142D9F710());
        Object_140372140_3 tLocal10 = {};
        void* pLocal9 = sub_0000000140390C10((Object_140390C10*)sub_0000000140A2E750());
        sub_00000001403903D0(pLocal9, &tLocal10);
        WaitForAsyncVfxAttributesJob();
        WaitForAsyncTileTerrainJob();
        Update_14054C4A0((Object_14054C4A0_1*)sub_000000014054C390());
        UISystem::Update();
        sDrawGameScreen(0);
        if (!PrismCutsceneIsPlaying())
        {
            SoundProcessTick(0);
        }
        else
        {
            sub_00000001415624E0();
            sub_0000000141566270();
        }
        UnitsCopyFromSimulationState();
        Object_140372140_4 tLocal11;
        ZoneScoped((Object_14033A3B0*)(&tLocal11), g_0000000145BCF388, 1);
        sub_000000014197A010();
        sub_000000014033AAB0(&tLocal11);
        if (sub_00000001403720C0())
        {
            sub_00000001403E76A0((int*)pArg2, pArg1);
            sub_000000014033AAB0(&tLocal1);
            sub_0000000140356B70(pArg2);
            return pArg1;
        }
        sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)pArg2);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    sub_000000014038C1E0(((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->(), pLocal5);
    unsigned int nLocal12 = (unsigned int)(long long)sub_0000000140396220(((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->p00);
#line 3515 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(nLocal12 >= ((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n0C, "dwCurrTick >= sgpGame->dwCurrSimulationTick");
    if (nLocal6 && (gnGameType == 5 || gnGameType == 7) && g_0000000149D2BB10)
    {
        int nLocal13 = sub_0000000140B984F0(1);
        int nLocal14 = sub_0000000143701630();
        void* pLocal15;
        if ((unsigned int)(nLocal14 - g_0000000149D2C14C) > 0x7530 && ((pLocal15 = sub_0000000140FC3E80(), !((Interface_140372140*)pLocal15)->vf9()) || nLocal13 >= g_000000014994817C))
        {
            sub_0000000143C646B0();
            g_0000000149D2C14C = nLocal14;
            void* pLocal16 = sub_0000000140FC3E80();
            ((Interface_140372140_1*)pLocal16)->vf0(0xFA0);
        }
        else
        {
            void* pLocal18;
            unsigned char nLocal20;
            void* pLocal17;
            void* pLocal19;
            if (((unsigned int)(nLocal14 - g_0000000149D2C14C) > 0x7530 || nLocal13 != g_0000000149D2C148) && (pLocal17 = sub_0000000140FC3E80(), ((Interface_140372140_2*)pLocal17)->vf9()) && (pLocal18 = GAME_IDToHandle(1), pLocal18) && (pLocal19 = GAME_LookupByHandleImpl(pLocal18), nLocal20 = 0, nLocal20 = (unsigned char)sub_0000000143C64690(pLocal19), nLocal20))
            {
                g_0000000149D2C14C = nLocal14;
                g_0000000149D2C148 = nLocal13;
            }
        }
    }
    if (!sub_0000000140404390() && sub_000000014036B460(1) && UnitGetCenterRoom())
    {
        sub_00000001403F56D0();
    }
    if (g_0000000149D2C1AC)
    {
        sub_000000014036F240();
    }
    if (g_0000000149D2C1B0)
    {
        sub_000000014036F520();
    }
    if (sub_0000000140372050())
    {
        sub_0000000140369800();
    }
    sub_0000000140371FD0();
    sub_00000001403691A0();
    Update_1419EB370((Object_1419EB370_1*)sub_00000001419EB2F0());
    if (!g_0000000149D2BAB8)
    {
        g_0000000149D2BAB8 = 1;
        void* pLocal21 = sub_00000001419EB2F0();
        sub_00000001419EB4A0((Object_1419EB4A0*)pLocal21, 25, (void*)"GameStarted");
    }
    if (g_0000000149D2BAAC != nLocal6)
    {
        g_0000000149D2BAAC = nLocal6;
        Object_140372140_7 tLocal23;
        Object_140372140_6 tLocal22;
        sub_0000000140335390(&tLocal22, sub_000000014037A820((void*)"IsGameReady^", sub_000000014376F6D0(&tLocal23, nLocal6)));
        FreeBuffer(*(Buffer*)(&tLocal23));
        void* pLocal24 = sub_00000001419EB2F0();
        void* pLocal25 = c_str(&tLocal22);
        sub_00000001419EB4A0((Object_1419EB4A0*)pLocal24, 25, pLocal25);
        FreeBuffer(*(Buffer*)(&tLocal22));
    }
    sub_000000014036A7E0();
    if (gfGameRunning)
    {
        sub_000000014049BFA0(UnitGetControl(UnitGetControlIndex()));
    }
    if (SrvProcess(nLocal12))
    {
        ((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n10 = 1;
    }
    unsigned char nLocal26 = 1;
    void* pLocal29;
    void* pLocal28;
    void* pLocal27;
    if (g_0000000149D2C356 && (pLocal27 = (void*)TIME_GetNanoseconds(), pLocal28 = sub_000000014038CF00((void*)1), pLocal29 = sub_000000014037A6E0(pLocal27, g_0000000149D2C568), nLocal26 = (unsigned char)sub_0000000140388CF0((long long)pLocal29, (long long)pLocal28), nLocal26))
    {
        g_0000000149D2C568 = pLocal27;
    }
    if (nLocal26)
    {
        sProcessClientMsgs();
    }
    ProcessBNETMsgs();
    sTestConnection();
    if (g_0000000149D2BABC)
    {
        if (!g_0000000149D2C574)
        {
            g_0000000149D2C574 = sub_0000000143701630();
        }
        if ((unsigned int)(sub_0000000143701630() - g_0000000149D2C574) >= g_000000014994754C)
        {
            int nLocal30 = g_0000000149947548;
            int nLocal31 = UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xE42);
            MSG_SendTwoDwords(71, nLocal31, nLocal30);
            g_0000000149D2C574 = sub_0000000143701630();
        }
    }
    if (sub_0000000140404390() && !sub_000000014036B460(1))
    {
        UIDrawLoadScreen(1);
    }
    if (((Object_140372140_2*)GetGlobalInitParams())->nEE7)
    {
        sub_000000014036DB00();
    }
    if (((Object_140372140_2*)GetGlobalInitParams())->nEE9)
    {
        Object_140372140_8 tLocal32;
        ZoneScoped((Object_14033A3B0*)(&tLocal32), g_0000000145BCF3F8, 1);
        switch (((Object_140372140_2*)GetGlobalInitParams())->n1301)
        {
        case 0:
            sub_000000014036DC80();
            break;
        case 1:
            sub_000000014058B7B0();
            break;
        case 2:
            sub_0000000140594230();
            break;
        case 3:
            sub_0000000140598330();
        }
        sub_000000014033AAB0(&tLocal32);
    }
    else
    {
        if (sub_0000000142AB94A0())
        {
            sub_0000000142AB9D30();
        }
    }
    if (((Object_140372140_2*)GetGlobalInitParams())->nC9E)
    {
        Object_140372140_9 tLocal33;
        ZoneScoped((Object_14033A3B0*)(&tLocal33), g_0000000145BCF420, 1);
        sub_000000014036E5A0();
        sub_000000014033AAB0(&tLocal33);
    }
    if (gfGameRunning)
    {
        if (((bool(*)(int))sProcessClientGame)(nLocal12))
        {
            ((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n10 = 0;
        }
        Update_14054C4A0((Object_14054C4A0_1*)sub_000000014054C390());
        sub_000000014050E0D0();
        if (sub_000000014036B460(1))
        {
            if (!GameIsSinglePlayer() && !sub_0000000143C5C660())
            {
                sub_0000000140368E80();
            }
            else
            {
                if (sub_0000000143C64A20())
                {
                    Object_140372140_10 tLocal34;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal34));
                    void* pLocal35 = ((void*(*)(Object_140384160_GameIdle))StrGetStringByKey)(Object_140384160_GameIdle((void*)"strOk"));
                    void* pLocal36 = ((void*(*)(Object_140384160_GameIdle))StrGetStringByKey)(Object_140384160_GameIdle((void*)"strgamefailjoin"));
                    sub_0000000141590370(pLocal36, pLocal35, &tLocal34, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal34));
                    sub_0000000143C64A80();
                }
                else
                {
                    if (sub_0000000143C64960())
                    {
                        LogWrite("Sessions", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0xE9E, "UnhandledGameIntent found when in-game, exiting and saving game.");
                        sub_0000000140368E80();
                    }
                }
            }
        }
        UISystem::Update();
        if (sub_0000000140486760())
        {
            sub_00000001404866F0(0);
        }
        bool nLocal37 = !((Object_140372140_5*)((sub_0000000140388900_UniquePtr*)g_0000000149D2C138)->operator->())->n6C;
        if (UnitGetCenterRoom() && sub_000000014036B460(1) && nLocal37 && !sub_0000000140368DA0() && !sub_0000000140368E30() && !PrismCutsceneIsPlaying())
        {
            sub_00000001419EA830(1.0f);
            sDrawGameScreen(0);
            WaitForAsyncVfxAttributesJob();
            WaitForAsyncTileTerrainJob();
            SoundProcessTick(nLocal12);
            if (!sub_0000000140404390() && gnGameType && gnGameType != 4)
            {
                sub_0000000141979E70(UnitGetControlIndex(), gfGameRunning ? true : false);
            }
        }
        else
        {
            sub_00000001415624E0();
            sub_0000000141566270();
            WaitForAsyncVfxAttributesJob();
            WaitForAsyncTileTerrainJob();
        }
        Object_140372140_11 tLocal38;
        ZoneScoped((Object_14033A3B0*)(&tLocal38), g_0000000145BCF448, 1);
        sub_000000014197A010();
        sub_000000014033AAB0(&tLocal38);
        Object_140372140_12 tLocal39;
        ZoneScoped((Object_14033A3B0*)(&tLocal39), g_0000000145BCF470, 1);
        float fLocal40 = sub_00000001419EA920();
        void* pLocal41 = sub_0000000140390B90((Object_140390B90*)sub_0000000140A2E750());
        sub_0000000140390050((Object_140390050_1*)pLocal41, &fLocal40);
        sub_000000014033AAB0(&tLocal39);
        UnitsCopyFromSimulationState();
        sub_000000014036A9D0();
    }
    sub_00000001405CF5C0();
    unsigned char nLocal42 = g_0000000149D2BADC && g_0000000149D2BAE0 ? true : false;
    if (nLocal42)
    {
        sub_0000000140369F70();
    }
    if (sub_00000001403720C0())
    {
        sub_00000001403E76A0((int*)pArg2, pArg1);
        sub_000000014033AAB0(&tLocal1);
        sub_0000000140356B70(pArg2);
        return pArg1;
    }
    if (nLocal6 && gfGameRunning && !g_0000000149D2C141)
    {
        g_0000000149D2C141 = 1;
        sub_0000000140390CB0((Object_140390CB0*)sub_0000000140372E60());
    }
    sub_0000000140355A00((Object_140355A00*)pArg1, (Object_140355A00_1*)pArg2);
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg2);
    return pArg1;
}

// 0x0000000140372E90
static int sub_0000000140372E90(int nArg1)
{
    return nArg1 - 63;
}

// 0x0000000140372EB0
static void* sub_0000000140372EB0()
{
    Frame_140372EB0_1 tFrame1;
    static Static_140385890 s_t149D2C598;
    tFrame1.nLocal1 = 0x1388;
    tFrame1.pLocal2 = (Object_140372EB0_1*)DataTablesGetInstance(((Object_140372EB0*)GetGlobalInitParams())->n9CF);
    if (!g_0000000149D2C5B8)
    {
        g_0000000149D2C5B8 = 1;
        sub_00000001403996B0(&s_t149D2C598, (void*)((long long)sub_000000014039A150(&tFrame1.pLocal2->n1460) * 3));
        sub_0000000140382C30(&tFrame1.pLocal3, &tFrame1.nLocal1);
        tFrame1.tLocal4.p00 = (void*)1500;
        __stosb((unsigned char*)(&tFrame1.tLocal5), 0, 1);
        sub_0000000140378AD0(&tFrame1.tLocal4.n08, tFrame1.tLocal5.n00);
        sub_0000000140398680((Object_140398680*)(&s_t149D2C598), &tFrame1.tLocal4);
        sub_00000001403877E0(&tFrame1.tLocal4);
        tFrame1.tLocal4.p30 = (void*)1500;
        __stosb((unsigned char*)(&tFrame1.tLocal6), 0, 1);
        sub_0000000140379390(&tFrame1.tLocal4.n38, tFrame1.tLocal6.n00);
        sub_0000000140398680((Object_140398680*)(&s_t149D2C598), &tFrame1.tLocal4.p30);
        sub_00000001403877E0(&tFrame1.tLocal4.p30);
        if (((Object_140372EB0*)GetGlobalInitParams())->nEE8)
        {
            tFrame1.tLocal4.p60 = (void*)1500;
            __stosb((unsigned char*)(&tFrame1.tLocal7), 0, 1);
            sub_0000000140379620(&tFrame1.tLocal4.n68, tFrame1.tLocal7.n00);
            sub_0000000140398680((Object_140398680*)(&s_t149D2C598), &tFrame1.tLocal4.p60);
            sub_00000001403877E0(&tFrame1.tLocal4.p60);
            tFrame1.nLocal8 = (int)(long long)sub_000000014039A150(&tFrame1.pLocal2->n1460);
            tFrame1.pLocal9 = &tFrame1.pLocal2->n1460;
            tFrame1.pLocal10 = (Object_140372EB0_6*)sub_0000000140396420(tFrame1.pLocal9);
            tFrame1.pLocal11 = sub_0000000140397890((Object_140397890_1*)tFrame1.pLocal9);
            for (; tFrame1.pLocal10 != tFrame1.pLocal11; tFrame1.pLocal10 = (Object_140372EB0_6*)(&tFrame1.pLocal10->n18C))
            {
                tFrame1.pLocal12 = (Object_140372EB0_7*)tFrame1.pLocal10;
                sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), tFrame1.pLocal12->n04);
            }
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 1);
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 40);
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 75);
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 103);
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 109);
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 1);
            sub_00000001437962A0(&tFrame1.nLocal13, tFrame1.nLocal8);
            tFrame1.nLocal14 = 0;
            for (; tFrame1.nLocal14 < tFrame1.nLocal8; ++tFrame1.nLocal14)
            {
                tFrame1.nLocal15 = ((int(*)(UNIT*, int, int))sub_00000001403810F0)((UNIT*)(&tFrame1.nLocal13), 1, tFrame1.nLocal8 - 1);
                sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), tFrame1.nLocal15);
            }
        }
        else
        {
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 40);
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 75);
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 103);
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 109);
            sub_000000014038A480((Object_14038A480_2*)(&tFrame1.pLocal3), 1);
        }
        tFrame1.pLocal16 = (void*)5000;
        __stosb((unsigned char*)(&tFrame1.tLocal17), 0, 1);
        sub_0000000140378D50(&tFrame1.tLocal18, tFrame1.tLocal17.n00);
        sub_0000000140398680((Object_140398680*)(&s_t149D2C598), &tFrame1.pLocal16);
        sub_00000001403877E0(&tFrame1.pLocal16);
    }
    return &s_t149D2C598;
}

// 0x0000000140373290
unsigned char sub_0000000140373290(int nArg1)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    unsigned char nLocal2 = 0;
    if (pLocal1 && !UnitIsInTown((UNIT*)pLocal1))
    {
        void* pLocal3;
        sub_0000000140391BE0((UNIT*)pLocal1, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal3)));
        void* pLocal4 = sub_000000014039C8A0(1);
        int nLocal5 = 0;
        unsigned char nLocal6 = 0;
        float fLocal7 = 3.402823466e+38f;
        int nLocal8 = 0;
        for (; nLocal8 < 128; ++nLocal8)
        {
            UNIT* pLocal9 = (UNIT*)((long long*)pLocal4)[nLocal8];
            if (pLocal9)
            {
                while (pLocal9)
                {
                    void* pLocal10;
                    sub_0000000140391BE0(pLocal9, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal10)));
                    void* pLocal11 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal3), (Object_140388C40_2*)(&pLocal10));
                    float fLocal12 = sub_0000000140396180((Object_140396180*)(&pLocal11));
                    if (fLocal7 > fLocal12)
                    {
                        nLocal5 = pLocal9->dwUnitId;
                        fLocal7 = fLocal12;
                        nLocal6 = 1;
                    }
                    pLocal9 = (UNIT*)(*(void**)&pLocal9->pListNext);
                }
            }
        }
        if (nLocal6)
        {
            void* pLocal13 = UnitGetFromId(nLocal5, 1);
            if (pLocal13)
            {
                Object_140373290_1 tLocal14;
                sub_0000000140391BE0((UNIT*)pLocal13, (D2ScreenPosStrc*)((Object_140391BE0*)(&tLocal14)));
                Object_140373290_2 tLocal15;
                sub_0000000140381040(*(char(*)[0x100])&tLocal15, "goto %i %i %i", nArg1, (int)tLocal14.f00, (int)tLocal14.f04);
                unsigned char nLocal16;
                ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0(&tLocal15, sub_0000000140335370(&nLocal16)));
                nLocal2 = 1;
            }
        }
    }
    return (unsigned char)nLocal2;
}

// 0x00000001403734B0
bool sub_00000001403734B0(int nArg1, Object_1403734B0* pArg2)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    bool bLocal2 = false;
    if (pLocal1 && !UnitIsInTown(pLocal1))
    {
        short nLocal3 = pArg2->an3E[0];
        Object_1403734B0_1 tLocal4;
        if (nArg1 == 1)
            ((int(*)(void*, void*, ...))sub_0000000140381040)(&tLocal4, (void*)"monster player %i", nLocal3);
        else
            ((int(*)(void*, void*, ...))sub_0000000140381040)(&tLocal4, (void*)"monster player unique %i", nLocal3);
        unsigned char nLocal5;
        ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg(&tLocal4, sub_0000000140335370(&nLocal5)));
        bLocal2 = true;
    }
    return bLocal2;
}

// 0x00000001403735C0
void sub_00000001403735C0(void* pArg1)
{
    sub_0000000140396740((Object_140396740*)pArg1);
    Object_1403735C0 tLocal1;
    sub_0000000140385710(&tLocal1);
    void* pLocal2 = &((Object_1403735C0_1*)GetGlobalInitParams())->n1512;
    if (!bcIsStrNullOrEmpty((char*)pLocal2))
    {
        Object_1403735C0_2 tLocal3;
        sub_000000014036ABB0(&tLocal3, pLocal2);
        void* pLocal4 = &tLocal3;
        Object_1403735C0_3* pLocal5 = (Object_1403735C0_3*)sub_00000001403963A0(pLocal4);
        void* pLocal6 = sub_00000001403977E0((Object_1403977E0*)pLocal4);
        for (; pLocal5 != pLocal6; pLocal5 = (Object_1403735C0_3*)(&pLocal5->n04))
        {
            int nLocal7 = pLocal5->n00;
            if (nLocal7 > 0 && nLocal7 <= 5)
            {
                unsigned char nLocal8 = *(unsigned char*)((char*)&nLocal7 + 0);
                sub_00000001403982C0((Object_1403982C0*)(&tLocal1), &nLocal8);
            }
        }
        sub_00000001403871D0(&tLocal3);
    }
    unsigned char nLocal9 = ((Object_1403735C0_1*)GetGlobalInitParams())->n1616 != E8() ? true : false;
    Object_1403735C0_4 tLocal10;
    sub_00000001403858F0(&tLocal10);
    Object_1403735C0_5 tLocal11;
    sub_00000001403858F0(&tLocal11);
    void* pLocal12 = &((Object_1403735C0_1*)GetGlobalInitParams())->n161B;
    if (!bcIsStrNullOrEmpty((char*)pLocal12))
    {
        Object_1403735C0_6 tLocal13;
        sub_000000014036ABB0(&tLocal13, pLocal12);
        void* pLocal14 = &tLocal13;
        Object_1403735C0_7* pLocal15 = (Object_1403735C0_7*)sub_00000001403963C0(pLocal14);
        void* pLocal16 = sub_0000000140397810(pLocal14);
        for (; pLocal15 != pLocal16; pLocal15 = (Object_1403735C0_7*)(&pLocal15->n04))
        {
            int nLocal17 = pLocal15->n00;
            if (nLocal17 > 0 && nLocal17 < 36)
            {
                int nLocal18 = nLocal17;
                sub_0000000140398920((Object_140398920*)(&tLocal11), &nLocal18);
            }
        }
        sub_00000001403871D0(&tLocal13);
    }
    void* pLocal19 = &((Object_1403735C0_1*)GetGlobalInitParams())->n171F;
    if (!bcIsStrNullOrEmpty((char*)pLocal19))
    {
        Object_1403735C0_8 tLocal20;
        sub_000000014036ABB0(&tLocal20, pLocal19);
        void* pLocal21 = &tLocal20;
        Object_1403735C0_9* pLocal22 = (Object_1403735C0_9*)sub_00000001403963C0(pLocal21);
        void* pLocal23 = sub_0000000140397810(pLocal21);
        for (; pLocal22 != pLocal23; pLocal22 = (Object_1403735C0_9*)(&pLocal22->n04))
        {
            int nLocal24 = pLocal22->n00;
            if (nLocal24 > 0 && nLocal24 < DataTablesGetNumLevels(((Object_1403735C0_1*)GetGlobalInitParams())->n9CF))
            {
                int nLocal25 = nLocal24;
                sub_00000001403987F0(pArg1, &nLocal25);
            }
        }
        sub_00000001403871D0(&tLocal20);
    }
    else
    {
        int nLocal26 = 1;
        int nLocal27 = nLocal26;
        while (nLocal26 < DataTablesGetNumLevels(((Object_1403735C0_1*)GetGlobalInitParams())->n9CF))
        {
            Object_1403735C0_11* pLocal28 = (Object_1403735C0_11*)DATATBLS_GetLevelDefRecord(((Object_1403735C0_1*)GetGlobalInitParams())->n9CF, nLocal27);
            D2LevelsTxt* pLocal29 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(((Object_1403735C0_1*)GetGlobalInitParams())->n9CF, nLocal27);
            bool nLocal30 = 1;
            if (sub_000000014039A0F0(&tLocal1) > (void*)0)
            {
                int nLocal31 = pLocal29->nAct + 1;
                nLocal30 = sub_0000000140381410((unsigned char*)sub_0000000140396380(&tLocal1), (unsigned char*)sub_00000001403977C0(&tLocal1), &nLocal31) != sub_00000001403977C0(&tLocal1);
            }
            if (nLocal30 && nLocal9)
            {
                nLocal30 = sub_0000000140381470((Object_140381470*)sub_0000000140396460(&tLocal10), sub_00000001403978F0(&tLocal10), (Object_140381470_1*)(&pLocal28->n34)) == sub_00000001403978F0(&tLocal10);
                if (nLocal30)
                {
                    sub_0000000140398A90(&tLocal10, &pLocal28->n34);
                }
            }
            if (nLocal30 && sub_000000014039A210(&tLocal11) > (void*)0)
            {
                nLocal30 = sub_0000000140381470((Object_140381470*)sub_0000000140396460(&tLocal11), sub_00000001403978F0(&tLocal11), (Object_140381470_1*)(&pLocal28->n34)) != sub_00000001403978F0(&tLocal11);
            }
            if (nLocal30)
            {
                sub_00000001403987F0(pArg1, &nLocal27);
            }
            ++nLocal26;
            nLocal27 = nLocal26;
        }
    }
    sub_00000001403874B0(&tLocal11);
    sub_00000001403874B0(&tLocal10);
    sub_00000001403871B0(&tLocal1);
}

// 0x0000000140376CD0
void* sub_0000000140376CD0(void* pArg1, void* pArg2)
{
    sub_0000000140383C40(pArg1);
    sub_000000014037CD20(pArg1, pArg2);
    return pArg1;
}

// 0x0000000140376E10
static void* sub_0000000140376E10(Object_140376E10_1* pArg1, Object_140376E10* pArg2, void* pArg3)
{
    sub_0000000140383E00(pArg1, pArg2->p00);
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08 && !blz::_shared_ptr_manager::add_shared(pArg1->p08))
    {
        pArg1->p00 = 0;
    }
    return pArg1;
}

// 0x0000000140376EA0
static void* sub_0000000140376EA0(Object_140376EA0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145BCF978;
    void* pLocal1 = operator new(8, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 8);
    sub_0000000140385920((Object_140385920*)pLocal1);
    return pArg1;
}

// 0x0000000140376F20
void* sub_0000000140376F20(void** pArg1, void* pArg2)
{
    sub_0000000140383DA0(pArg1);
    *pArg1 = pArg2;
    return pArg1;
}

// 0x0000000140376F60
void* sub_0000000140376F60(void** pArg1)
{
    sub_0000000140383DA0(pArg1);
    *pArg1 = nullptr;
    return pArg1;
}

// 0x0000000140377130
void* sub_0000000140377130(Object_140377130* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140377970((unsigned char*)pArg1, sub_0000000140381620(pArg3));
    pArg1->n01 = ((Object_140377130_1*)sub_0000000140381600(pArg2))->n00;
    return pArg1;
}

// 0x00000001403776A0
void* sub_00000001403776A0(Object_1403776A0* pArg1, void* pArg2)
{
    *pArg1 = *(Object_1403776A0*)sub_00000001403803F0(pArg2);
    return pArg1;
}

// 0x0000000140377970
void* sub_0000000140377970(unsigned char* pArg1, void* pArg2)
{
    *pArg1 = *(unsigned char*)sub_0000000140381620(pArg2);
    return pArg1;
}

// 0x00000001403779B0
void* sub_00000001403779B0(Object_1403779B0* pArg1, void* pArg2, void* pArg3)
{
    Object_1403779B0* pLocal1 = pArg1;
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_0000000140352C60(pArg2);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal5, sub_0000000140381610(pArg3));
    return pArg1;
}

// 0x0000000140378310
void* sub_0000000140378310(Object_140378310* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001403851E0((Object_1403851E0*)pLocal1, (Object_1403851E0_2*)(sub_0000000140381710(pArg2)));
    pArg1->n08 = ((Object_140378310_1*)sub_0000000140381790(pArg3))->n00;
    return pArg1;
}

// 0x0000000140378380
void* sub_0000000140378380(Object_140378380* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140381840(pArg4);
    unsigned char nLocal3 = ((Object_140378380_1*)sub_0000000140381770(pArg3))->n00;
    sub_0000000140379B30((Object_140379B30*)pLocal1, nLocal3, pLocal2, 0);
    return pArg1;
}

// 0x0000000140378420
void* sub_0000000140378420(Object_140378420* pArg1, void* pArg2, void* pArg3)
{
    Object_140378420* pLocal1 = pArg1;
    sub_0000000140385240((Object_140385240*)pLocal1, *(unsigned char*)sub_0000000140381780(pArg2));
    pArg1->n08 = *(int*)sub_0000000140381630(pArg3);
    return pArg1;
}

// 0x0000000140378490
void* sub_0000000140378490(Object_140378490* pArg1, void* pArg2)
{
    pArg1->n00 = (long long)sub_0000000140396860(pArg2);
    pArg1->n08 = (long long)sub_000000014039A0F0(pArg2) + pArg1->n00;
    return pArg1;
}

// 0x0000000140378E80
void* sub_0000000140378E80(Object_140378E80* pArg1, void* pArg2)
{
    *pArg1 = *(Object_140378E80*)sub_0000000140380500(pArg2);
    return pArg1;
}

// 0x0000000140379290
static void* sub_0000000140379290(Object_140379290* pArg1, void* pArg2)
{
    sub_0000000140355020(&pArg1->n00);
    if (!sub_0000000140373C30(pArg2))
    {
        sub_000000014037A0E0(&pArg1->n00, sub_0000000140381EB0(pArg2));
    }
    return pArg1;
}

// 0x0000000140379B30
void* sub_0000000140379B30(Object_140379B30* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)(sub_0000000140381840(pArg3)));
    sub_00000001403841B0((Object_1403841B0*)(&pArg1->n10));
    return pArg1;
}

// 0x0000000140379C10
void* sub_0000000140379C10_Arg(Object_140379C10* pArg1, void* pArg2)
{
    sub_0000000140339860(&pArg1->n00);
    if (pArg2)
    {
        sub_0000000140379D60(&pArg1->n00, &pArg2);
    }
    return pArg1;
}

// 0x0000000140379D00
void* sub_0000000140379D00(void** pArg1, void** pArg2, void* pArg3)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140379EA0
void* sub_0000000140379EA0(Object_140379EA0* pArg1, void* pArg2)
{
    if (pArg2)
    {
        sub_0000000140379DB0(&pArg1->n00, &pArg2);
    }
    else
    {
        sub_0000000140387AA0(&pArg1->n00, 0);
    }
    return pArg1;
}

// 0x0000000140379F60
void* sub_0000000140379F60(void* pArg1, void* pArg2)
{
    Object_140379F60 tLocal1;
    void* pLocal2 = sub_0000000140385380((Object_140385380*)(&tLocal1), (void**)(sub_0000000140381700(pArg2)));
    sub_000000014039A340(pLocal2, pArg1);
    sub_0000000140386F50(&tLocal1);
    return pArg1;
}

// 0x000000014037A220
static void* sub_000000014037A220(void* pArg1, void* pArg2)
{
    Object_14037A220 tLocal1;
    void* pLocal2 = sub_0000000140379720(&tLocal1, *(unsigned char*)sub_0000000140381810(pArg2));
    sub_000000014039A310(pLocal2, pArg1);
    sub_0000000140386DF0(&tLocal1);
    return pArg1;
}

// 0x000000014037A2B0
static void* sub_000000014037A2B0(void* pArg1, void* pArg2)
{
    Object_14037A2B0 tLocal2;
    void* pLocal1 = &tLocal2;
    return sub_00000001403E74B0((int*)pArg1, sub_0000000140379880(pLocal1, sub_0000000140381820(pArg2)));
}

// 0x000000014037A410
bool sub_000000014037A410(void* pArg1, void* pArg2)
{
    Object_14037A410 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg2);
    return !sub_00000001403967D0(pArg1, pLocal3);
}

// 0x000000014037A490
bool sub_000000014037A490(void* pArg1, void* pArg2)
{
    return !sub_0000000140388880(pArg1);
}

// 0x000000014037A5C0
bool sub_000000014037A5C0(void* pArg1, void* pArg2)
{
    return sub_0000000140388880(pArg1);
}

// 0x000000014037A5F0
bool sub_000000014037A5F0(void* pArg1, void* pArg2)
{
    return pArg1 != pArg2;
}

// 0x000000014037A630
bool sub_000000014037A630(void* pArg1, void* pArg2)
{
    Object_14037A630 tLocal1;
    void* pLocal2 = sub_0000000140396150((Object_140396150*)pArg1, (Object_140396150*)(&tLocal1));
    Object_14037A630_1 tLocal3;
    void* pLocal4 = sub_0000000140396150((Object_140396150*)pArg2, (Object_140396150*)(&tLocal3));
    return sub_0000000140387E80(pLocal2, pLocal4);
}

// 0x000000014037A690
long long sub_000000014037A690(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140396130(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140396130(pArg2)) >> 2;
}

// 0x000000014037A6E0
void* sub_000000014037A6E0(void* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)pArg1 - (long long)pArg2;
    return (void*)nLocal1;
}

// 0x000000014037A720
void* sub_000000014037A720(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    void* pLocal2 = sub_000000014039A470(pArg3, &pLocal1);
    void* pLocal3;
    void* pLocal4 = sub_000000014039A470(pArg2, &pLocal3);
    sub_000000014037A790(pArg1, pLocal4, pLocal2);
    return pArg1;
}

// 0x000000014037A790
void* sub_000000014037A790(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2;
    void* pLocal1 = sub_0000000140347B20(sub_0000000140344E70(&pLocal2, pArg2));
    void* pLocal4;
    void* pLocal3 = (void*)((char*)pLocal1 - (char*)sub_0000000140347B20(sub_0000000140344E70(&pLocal4, pArg3)));
    sub_0000000140343210(pArg1, &pLocal3, 0);
    return pArg1;
}

// 0x000000014037A820
void* sub_000000014037A820(void* pArg1, void* pArg2)
{
    return sub_00000001403352C0(sub_000000014033E7C0(pArg2, nullptr, pArg1));
}

// 0x000000014037A860
void* sub_000000014037A860(void* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)pArg1 + (long long)pArg2;
    return (void*)nLocal1;
}

// 0x000000014037A8A0
bool sub_000000014037A8A0(void* pArg1, void* pArg2)
{
    return pArg1 < pArg2;
}

// 0x000000014037A8E0
bool sub_000000014037A8E0(void* pArg1, void* pArg2)
{
    return pArg1 >= pArg2;
}

// 0x000000014037AA50
static bool sub_000000014037AA50(int* pArg1, int* pArg2)
{
    return *pArg2 == *pArg1;
}

// 0x000000014037AB60
void* sub_000000014037AB60(Object_14037AB60* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = sub_00000001415B9F50();
        void* pLocal2 = pArg1->Slot11();
        while (pLocal2)
        {
            if (pLocal2 == pLocal1)
                return pArg1;
            pLocal2 = sub_0000000140367460(pLocal2);
        }
    }
    return nullptr;
}

// 0x000000014037BF20
void sub_000000014037BF20(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(24, pArg1);
    void* pLocal2 = sub_0000000140380540(pArg2);
    sub_00000001403791D0(pLocal1, pLocal2);
}

// 0x000000014037CD20
void* sub_000000014037CD20(void* pArg1, void* pArg2)
{
#line 918 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_000000014038FF90(pArg1), "Impl() == nullptr");
    Object_14037CD20* pLocal1 = (Object_14037CD20*)sub_000000014038FF90(pArg2);
    if (!pLocal1)
        return sub_0000000140390D20(pArg1);
    Object_14037CD20_1 tLocal2;
    pLocal1->Slot2(&tLocal2);
    void* pLocal3 = sub_000000014038D040(pArg1, tLocal2.p00, tLocal2.p08, tLocal2.n10);
    Object_14037CD20_2 tLocal4;
    Object_14037CD20_3 tLocal5;
    sub_0000000140380870(&tLocal5, sub_0000000140382A00(&tLocal4, pArg1));
    pLocal1->Slot4(pLocal3);
    sub_000000014038EBA0(&tLocal5);
    void* pLocal6 = sub_0000000140390D20(pArg1);
    sub_0000000140386610(&tLocal5);
    return pLocal6;
}

// 0x000000014037D550
float sub_000000014037D550(int nArg1)
{
    return sub_00000001403811A0((const int*)(&nArg1));
}

// 0x000000014037D5A0
void* sub_000000014037D5A0(Object_14037D5A0* pArg1)
{
    return sub_000000014038F3F0((Object_14038F3F0*)(&pArg1->n948));
}

// 0x000000014037D5D0
void* sub_000000014037D5D0(Object_14037D5D0* pArg1)
{
    return sub_000000014038F530(&pArg1->nB40);
}

// 0x000000014037D600
void* sub_000000014037D600(Object_14037D600* pArg1)
{
    return sub_000000014038F670((Object_14038F670*)(&pArg1->nBE8));
}

// 0x000000014037D630
void* sub_000000014037D630(Object_14037D630* pArg1)
{
    return sub_000000014038F7B0(&pArg1->nF28);
}

// 0x000000014037DBE0
void* sub_000000014037DBE0(void* pArg1)
{
    Object_14037DBE0 tLocal1;
    tLocal1.p00 = (void*)24;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_14037DBE0_1*)pArg1 = *(Object_14037DBE0_1*)(&tLocal1);
    return pArg1;
}

// 0x000000014037E710
void sub_000000014037E710(Object_14037E710* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(24, pArg2);
    void* pLocal2 = sub_0000000140380DF0(sub_000000014038F340(&pArg1->n08));
    sub_00000001403791D0(pLocal1, pLocal2);
}

// 0x000000014037EC50
void sub_000000014037EC50(void* pArg1, void* pArg2)
{
    ((void(*)(void*, void*, int))SStrCopySafe)(pArg1, pArg2, 24);
}

// 0x000000014037EC90
void sub_000000014037EC90(void* pArg1, void* pArg2)
{
    ((void(*)(void*, void*, int))SStrCopySafe)(pArg1, pArg2, 32);
}

// 0x000000014037ECD0
void sub_000000014037ECD0(void* pArg1, void* pArg2)
{
    ((void(*)(void*, void*, int))SStrCopySafe)(pArg1, pArg2, 61);
}

// 0x000000014037ED10
void* sub_000000014037ED10(void* pArg1, void* pArg2)
{
    int nLocal2;
    void* pLocal1 = &nLocal2;
    return sub_00000001403E75A0(pArg1, sub_0000000140376FA0(pLocal1, sub_00000001403815F0(pArg2)));
}

// 0x000000014037F090
void sub_000000014037F090(Object_14037F090* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(0x68, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x68);
        sub_00000001403835D0((Object_1403835D0*)pLocal1);
    }
}

// 0x000000014037F190
void sub_000000014037F190(Object_14037F190* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(0x60, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x60);
        sub_0000000140383710((Object_140383710*)pLocal1);
    }
}

// 0x000000014037F3C0
void sub_000000014037F3C0(int* pArg1, int* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014037F3F0
void sub_000000014037F3F0(Object_14037F3F0* pArg1, Object_14037F3F0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014037F520
void sub_000000014037F520(Object_14037F520* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014038C280(pArg1, 0);
    }
}

// 0x000000014037F5E0
void sub_000000014037F5E0(Object_14037F5E0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014038C320(pArg1, 0);
    }
}

// 0x000000014037F700
void sub_000000014037F700(Object_14037F700* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014038CD20(pArg1, 0);
    }
}

// 0x000000014037F7A0
void sub_000000014037F7A0(Object_14037F7A0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014038CDC0(pArg1, 0);
    }
}

// 0x000000014037F8C0
void sub_000000014037F8C0(Object_14037F8C0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014038CE60(pArg1, 0);
    }
}

// 0x000000014037F9C0
void sub_000000014037F9C0(Object_14037F9C0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014038CB90(pArg1, 0);
    }
}

// 0x000000014037FA90
void sub_000000014037FA90(unsigned char* pArg1, unsigned char* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014037FAC0
void sub_000000014037FAC0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(48, pArg1);
    void* pLocal2 = sub_00000001403817C0(pArg2);
    sub_0000000140385D30((Object_140385D30*)pLocal1, (Object_140385D30_1*)pLocal2);
}

// 0x000000014037FB50
void* sub_000000014037FB50(void* pArg1, void* pArg2, int* pArg3, unsigned char nArg4)
{
    for (; sub_000000014037A4F0(&pArg1, &pArg2); ++pArg3, sub_0000000140388BE0((Object_140388BE0**)(&pArg1)))
    {
        *pArg3 = *(int*)sub_0000000140388990(&pArg1);
    }
    return pArg3;
}

// 0x000000014037FBD0
void* sub_000000014037FBD0(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}

// 0x000000014037FC40
void* sub_000000014037FC40(int* pArg1, int* pArg2, int* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}

// 0x000000014037FCB0
void* sub_000000014037FCB0(Object_14037FCB0_1* pArg1, Object_14037FCB0_1* pArg2, Object_14037FCB0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(104, sub_0000000140380250(pArg3));
        void* pLocal2 = sub_0000000140381E20(pArg1);
        sub_0000000140383570((Object_140383570_1*)pLocal1, (Object_140383570*)pLocal2);
    }
    return pArg3;
}

// 0x000000014037FE10
void* sub_000000014037FE10(Object_14037FE10_1* pArg1, void* pArg2, Object_14037FE10* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14037FE10*)(&pArg3->n60), pArg1 = (Object_14037FE10_1*)(&pArg1->n60))
    {
        void* pLocal1 = operator new(96, sub_0000000140380270(pArg3));
        void* pLocal2 = sub_0000000140381E40(pArg1);
        sub_00000001403836B0((Object_1403836B0_1*)pLocal1, (Object_1403836B0*)pLocal2);
    }
    return pArg3;
}

// 0x000000014037FF70
void* sub_000000014037FF70(Object_14037FF70_1* pArg1, void* pArg2, Object_14037FF70* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14037FF70*)(&pArg3->n06), pArg1 = (Object_14037FF70_1*)(&pArg1->n06))
    {
        *(Object_14037FF70_2*)pArg3 = *(Object_14037FF70_2*)pArg1;
    }
    return pArg3;
}

// 0x000000014037FFF0
void* sub_000000014037FFF0(Object_14037FFF0_1* pArg1, void* pArg2, Object_14037FFF0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14037FFF0*)(&pArg3->n06), pArg1 = (Object_14037FFF0_1*)(&pArg1->n06))
    {
        *(Object_14037FFF0_2*)pArg3 = *(Object_14037FFF0_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001403802C0
static bool sub_00000001403802C0(D2SubstTxt* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_000000014037AAA0(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140380360
int sub_0000000140380360(void* pArg1)
{
    return 256;
}

// 0x0000000140380FD0
int sub_0000000140380FD0(char (&szTo)[0x10], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSPrintf(szTo, 0x10, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x0000000140381040
int sub_0000000140381040(char (&szTo)[0x100], const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    int nLength = bcVSPrintf(szTo, 0x100, szFormat, pArgs);
    va_end(pArgs);
    return nLength;
}

// 0x00000001403810F0
void sub_00000001403810F0(UNIT* pUnit, int nArg1, int nArg2)
{
    sub_0000000140381130(pUnit, nArg1, nArg2);
}

// 0x0000000140381130
unsigned short sub_0000000140381130(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1 = sub_00000001437963C0(pArg1);
    int nLocal2 = nArg3 - nArg2 + 1;
    if (nLocal2 != 0)
        nLocal1 %= nLocal2;
    return nLocal1 + nArg2;
}

// 0x00000001403811A0
float sub_00000001403811A0(int const* pValue)
{
    float fValue;
    _mm_store_ss(&fValue, _mm_castsi128_ps(_mm_cvtsi32_si128(*pValue)));
    return fValue;
}

// 0x00000001403811F0
int sub_00000001403811F0(int nValue)
{
    return nValue;
}

// 0x0000000140381240
void* sub_0000000140381240(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = sub_0000000140347B20(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140379D00(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0)
        {
            void* pLocal5 = sub_0000000140347B20(pArg2);
            void* pLocal6;
            pLocal4 = sub_0000000140379D00(&pLocal6, &pLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0 != 1)
            {
                long long nLocal8 = (long long)sub_0000000140347B20(pArg2) / 0xF4240;
                void* pLocal9;
                pLocal7 = sub_0000000140379D00(&pLocal9, (void**)(&nLocal8), nullptr);
            }
            else
            {
                long long nLocal10 = (long long)sub_0000000140347B20(pArg2) / 0xF4240;
                void* pLocal11;
                pLocal7 = sub_0000000140379D00(&pLocal11, (void**)(&nLocal10), nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140384DE0(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140384DE0(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140384DE0(pArg1, pLocal16);
    return pArg1;
}

// 0x0000000140381410
void* sub_0000000140381410(unsigned char* pArg1, unsigned char* pArg2, int* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    return pArg1;
}

// 0x0000000140381470
void* sub_0000000140381470(Object_140381470* pArg1, void* pArg2, Object_140381470_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (pArg1->n00 == pArg3->n00)
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001403814D0
void sub_00000001403814D0(void* p, const char* szFormat, ...)
{
    va_list_140B36640 args;
    __va_start(&args, szFormat);
    ((void(*)(void*, const char*, va_list_140B36640))sub_0000000140381530)(p, szFormat, args);
    args = nullptr;   // non-original: stands in for va_end
}

// 0x0000000140381530
void sub_0000000140381530(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    Object_140381530_1* pLocal2 = (Object_140381530_1*)(long long)sub_000000014374B600(pArg2, pArg3);
    ((void(*)(void*, void*))sub_0000000140336510)(pArg1, pLocal2);
    sub_0000000143749BA0(sub_000000014033DF70(pArg1), &((Object_140381530*)(&pLocal2->n01))->n00, pArg2, pLocal1);
    sub_000000014033EF40(pArg1, pLocal2);
    pLocal1 = 0;
}

// 0x0000000140381860
int sub_0000000140381860(int* pArg1)
{
    int nLocal1 = *pArg1;
    return sub_00000001403811F0(nLocal1);
}

// 0x00000001403818A0
void* sub_00000001403818A0(Object_1403818A0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140394AA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140378900(&nLocal3, sub_0000000140391FA0(pArg1, &nLocal2));
    sub_0000000140395220(pArg1);
    void* pLocal4 = sub_0000000140393FA0(pArg1, sub_000000014038C140(&nLocal1, sub_0000000140381890(pArg3)));
    void** pLocal5 = (void**)sub_0000000140393EE0(pArg1, pLocal4, sub_0000000140381890(pArg3));
    void* pLocal6 = *pLocal5;
    if (pLocal6 && 0 != 1)
    {
        unsigned char nLocal7 = 0;
        Object_1403818A0_1 tLocal8;
        sub_0000000140379BA0(pArg2, sub_0000000140384D80(&tLocal8, pLocal6, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal7);
        return pArg2;
    }
    void* pLocal9 = sub_0000000140395ED0(&nLocal3, (void*)1);
    void* pLocal10 = operator new(40, pLocal9);
    void* pLocal11 = sub_00000001403817B0(pArg3);
    sub_0000000140378920(pLocal10, pLocal6, pLocal11);
    *pLocal5 = pLocal9;
    ++pArg1->n10;
    if (sub_0000000140392510(pArg1))
        pLocal4 = sub_0000000140393FA0(pArg1, sub_000000014038C140(&nLocal1, sub_0000000140381890(pArg3)));
    unsigned char nLocal12 = 1;
    Object_1403818A0_2 tLocal13;
    sub_0000000140379BA0(pArg2, sub_0000000140384D80(&tLocal13, pLocal9, pLocal4, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}

// 0x0000000140381B70
void sub_0000000140381B70(void* pArg1, void* pArg2, void* pArg3)
{
    for (; sub_000000014037A630(pArg2, pArg3); sub_0000000140388C10(pArg2))
    {
        Object_140381B70 tLocal1;
        sub_00000001403818A0((Object_1403818A0*)pArg1, &tLocal1, sub_00000001403889B0(pArg2));
    }
}

// 0x0000000140381BE0
static void* sub_0000000140381BE0(void* pArg1)
{
    void* pLocal1 = sub_00000001437D54F0(24);
    Object_140381BE0* pLocal2 = pLocal1 ? (Object_140381BE0*)sub_0000000140376EA0((Object_140376EA0*)pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_1403854E0 tLocal4;
    sub_00000001403854E0(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014039A0E0(&tLocal4, pLocal3);
    sub_0000000140385470((Object_140385470_1*)pArg1, (Object_140385470*)(&tLocal4));
    sub_0000000140386FD0(&tLocal4);
    return pArg1;
}

// 0x0000000140381CB0
void* sub_0000000140381CB0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140381620(pArg3);
    void* pLocal2 = sub_0000000140381600(pArg2);
    sub_0000000140377130((Object_140377130*)pArg1, pLocal2, pLocal1);
    return pArg1;
}

// 0x0000000140381D20
void* sub_0000000140381D20(void* pArg1)
{
    void* pLocal1 = sub_00000001437D54F0(0x6B8);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 1720);
        pLocal2 = sub_0000000140385A70((Object_140385A70*)pLocal1);
    }
    else
        pLocal2 = nullptr;
    sub_0000000140376F20((void**)pArg1, pLocal2);
    return pArg1;
}

// 0x0000000140381DA0
void* sub_0000000140381DA0(Object_140381DA0_1* pArg1, Object_140381DA0* pArg2)
{
    void* pLocal1 = sub_0000000140388CB0(pArg2->n00, pArg1->n00) ? (void*)pArg2 : (void*)pArg1;
    return pLocal1;
}

// 0x0000000140382190
void* sub_0000000140382190(Object_140382190* pArg1, Object_140382190* pArg2, Object_140382190_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 20);
    return &pArg3[nLocal1];
}

// 0x00000001403822A0
static void* sub_00000001403822A0(D2SubstTxt* pArg1, D2SubstTxt* pArg2, int nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_000000014037AA50(&nArg3, (int*)pArg1))
            break;
        ++pArg1;
    }
    D2SubstTxt* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_000000014037AA50(&nArg3, (int*)pArg1))
        {
            *pLocal1 = *(D2SubstTxt*)sub_0000000140381E60(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}

// 0x00000001403823A0
void sub_00000001403823A0(int* pArg1, int* pArg2)
{
    *pArg1 = sub_0000000140381400(*pArg2);
}

// 0x00000001403823E0
void sub_00000001403823E0(void* pArg1, void* pArg2)
{
    Object_1403823E0 tLocal1;
    sub_0000000140384370(&tLocal1, sub_0000000140380FB0(pArg1));
    sub_0000000140387C20(pArg1, sub_0000000140380FB0(pArg2));
    sub_0000000140387C20(pArg2, sub_0000000140380FB0(&tLocal1));
    sub_0000000140386470(&tLocal1);
}

// 0x00000001403824F0
static void* sub_00000001403824F0(void** pArg1, unsigned char* pArg2, unsigned char* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000140388B20(&pArg4), ++pArg2)
    {
        unsigned char nLocal1 = sub_000000014038A840(&pArg5, *pArg2);
        sub_0000000140387B00((void**)(sub_0000000140388960(&pArg4)), &nLocal1);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001403826B0
static void* sub_00000001403826B0(int* pArg1, int* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x00000001403828A0
static void* sub_00000001403828A0(Object_1403828A0* pArg1, Object_1403828A0* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140382EC0
static void* sub_0000000140382EC0(int* pArg1, int nArg2)
{
    *pArg1 = nArg2;
    return pArg1;
}

// 0x00000001403834D0
void* sub_00000001403834D0(void* pThis)
{
    sub_00000001403859C0(pThis);
    return pThis;
}

// 0x0000000140383500
void* sub_0000000140383500(Object_140383500* pArg1)
{
    sub_00000001403834D0(&pArg1->n00);
    sub_00000001403965C0(pArg1);
    return pArg1;
}

// 0x0000000140383570
void* sub_0000000140383570(Object_140383570_1* pArg1, Object_140383570* pArg2)
{
    void* pLocal1 = pArg1;
    Blizzard::Telemetry::Fenway::Client::ActUpdated::ActUpdated(pLocal1, &pArg2->n00);
    pArg1->n60 = pArg2->n60;
    return pArg1;
}

// 0x00000001403835D0
void* sub_00000001403835D0(Object_1403835D0* pArg1)
{
    sub_0000000143BE31F0(&pArg1->n00);
    pArg1->n60 = 0;
    return pArg1;
}

// 0x00000001403836B0
void* sub_00000001403836B0(Object_1403836B0_1* pArg1, Object_1403836B0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000143BEB4E0(pLocal1, &pArg2->n00);
    pArg1->n58 = pArg2->n58;
    return pArg1;
}

// 0x0000000140383710
void* sub_0000000140383710(Object_140383710* pArg1)
{
    sub_0000000143BEB420(&pArg1->n00);
    pArg1->n58 = 0;
    return pArg1;
}

// 0x00000001403837F0
void* sub_00000001403837F0(Object_1403837F0* pArg1, void* pArg2)
{
    pArg1->n00 = 0;
    sub_00000001403823A0((int*)pArg1, (int*)pArg2);
    return pArg1;
}

// 0x0000000140383850
void* sub_0000000140383850(Object_140383850* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 12, 2, (void(*)(void*))sub_00000001403839B0);
    return pArg1;
}

// 0x0000000140383890
void* sub_0000000140383890(void* pArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    ((Object_140383890*)pArg1)->af00[0] = fArg2;
    ((Object_140383890*)pArg1)->af00[1] = fArg3;
    ((Object_140383890*)pArg1)->af00[2] = fArg4;
    ((Object_140383890*)pArg1)->f0C = fArg5;
    return pArg1;
}

// 0x0000000140383930
void* sub_0000000140383930(float* pArg1, float fArg2)
{
    pArg1[0] = fArg2;
    pArg1[1] = fArg2;
    pArg1[2] = fArg2;
    return pArg1;
}

// 0x00000001403839B0
void* sub_00000001403839B0(void* pArg1)
{
    sub_0000000140390DF0(&((int*)pArg1)[0]);
    sub_0000000140390DF0(&((int*)pArg1)[1]);
    sub_0000000140390DF0(&((int*)pArg1)[2]);
    return pArg1;
}

// 0x0000000140383F30
void* sub_0000000140383F30(Object_140383F30* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 63, 8, (void(*)(void*))sub_0000000140385C40);
    return pArg1;
}

// 0x00000001403840C0
void* sub_00000001403840C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000140335350(pArg1, pArg4);
    sub_0000000140335CC0(pArg1, pArg2, pArg3);
    return pArg1;
}

// 0x0000000140384120
void* Handle_141293D00(Object_140384120* pArg1, Object_140384120_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    return pArg1;
}

// 0x00000001403841B0
void* sub_00000001403841B0(Object_1403841B0* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    return pArg1;
}

// 0x0000000140384B30
void* sub_0000000140384B30(Object_140384B30* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140393EA0(pArg2, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140394AA0(pArg2, &nLocal3);
    sub_0000000140383A30(pArg1, pLocal4, pLocal2, pArg3);
    pArg1->p08 = nullptr;
    sub_0000000140392030((Object_140392030*)pArg1, (Object_140392030_1*)(sub_0000000140381F20(pArg2)));
    return pArg1;
}

// 0x0000000140384EC0
void* sub_0000000140384EC0(void* pArg1, Object_140384EC0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140384210(pLocal1, &pArg2->n00);
    return pArg1;
}

// 0x00000001403850A0
void* sub_00000001403850A0(void* pArg1, Object_1403850A0* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140384330(pLocal1, sub_0000000140381F10(&pArg2->n00));
    return pArg1;
}

// 0x00000001403851B0
void* sub_00000001403851B0(Object_1403851B0* pArg1, Object_1403851B0* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x00000001403851E0
void* sub_00000001403851E0(Object_1403851E0* pArg1, Object_1403851E0_2* pArg2)
{
    pArg1->n04 = 1;
    Object_1403851E0_1* pLocal1 = (Object_1403851E0_1*)operator new(4, &pArg1->n00);
    pLocal1->n00 = pArg2->n00;
    return pArg1;
}

// 0x0000000140385240
void* sub_0000000140385240(Object_140385240* pArg1, unsigned char nArg2)
{
    pArg1->n04 = 0;
    return pArg1;
}

// 0x0000000140385260
void* sub_0000000140385260(Object_140385260* pArg1, Object_140385260_1* pArg2)
{
    pArg1->n10 = pArg2->n10;
    if (pArg1->n10)
    {
        Object_140385260_1* pLocal1 = pArg2;
        Object_140385260_2* pLocal2 = (Object_140385260_2*)operator new(16, &pArg1->n00);
        pLocal2->t00 = pLocal1->t00;
    }
    return pArg1;
}

// 0x00000001403852F0
void* sub_00000001403852F0(Object_1403852F0* pArg1, Object_1403852F0_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    if (pArg1->n08)
    {
        void* pLocal1 = pArg2;
        Object_1403852F0_2* pLocal2 = (Object_1403852F0_2*)operator new(8, &pArg1->n00);
        pLocal2->p00 = ((Object_1403852F0_3*)sub_0000000140381F80(pLocal1))->p00;
    }
    return pArg1;
}

// 0x0000000140385400
void* sub_0000000140385400(Object_140385400* pArg1, Object_140385400_1* pArg2)
{
    Object_140385400* pLocal1 = pArg1;
    Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)(&pArg2->n00));
    void* pLocal2 = &pArg1->n10;
    Handle_141293D00((Object_140384120*)pLocal2, (Object_140384120_1*)(&pArg2->n10));
    return pArg1;
}

// 0x0000000140385470
static void* sub_0000000140385470(Object_140385470_1* pArg1, Object_140385470* pArg2)
{
    sub_0000000140383DD0(pArg1, pArg2->p00);
    pArg1->p08 = pArg2->p08;
    pArg2->p00 = 0;
    pArg2->p08 = 0;
    return pArg1;
}

// 0x00000001403854E0
static void* sub_00000001403854E0(Object_1403854E0* pArg1)
{
    sub_0000000140383DD0(pArg1, nullptr);
    (*(void**)&pArg1->p08) = nullptr;
    return pArg1;
}

// 0x0000000140385520
void* sub_0000000140385520(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140344E70(pLocal1, pArg2);
    return pArg1;
}

// 0x0000000140385560
void* sub_0000000140385560(void* pArg1, void* pArg2)
{
    int nLocal2;
    void* pLocal1 = sub_0000000140391FA0(pArg2, &nLocal2);
    void* pLocal3 = sub_0000000140381F40(pArg2);
    sub_0000000140384B30((Object_140384B30*)pArg1, pLocal3, pLocal1);
    return pArg1;
}

// 0x00000001403855D0
void* sub_00000001403855D0(void* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140384BE0(pArg1, (void*)8, &nLocal1, &nLocal2, sub_0000000140383E90(&nLocal3));
    return pArg1;
}

// 0x0000000140385670
void* sub_0000000140385670(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140335350(pArg1, pArg3);
    sub_0000000140347690(pArg1);
    unsigned char nLocal2;
    unsigned char nLocal1 = nLocal2;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = sub_00000001403977A0(pArg2);
    void* pLocal5 = sub_0000000140396360(pArg2);
    sub_000000014037EF60(pArg1, pLocal5, pLocal4, nLocal3);
    return pArg1;
}

// 0x0000000140385960
void* sub_0000000140385960(Object_140385960* pArg1)
{
    InlineString16(&pArg1->n08);
    return pArg1;
}

// 0x0000000140385990
void* sub_0000000140385990(Object_140385990* pArg1)
{
    pArg1->n04 = 0;
    pArg1->n10 = 0;
    return pArg1;
}

// 0x0000000140385A70
void* sub_0000000140385A70(Object_140385A70* pArg1)
{
    pArg1->p00 = g_0000000145BB3240;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->f18 = 1.0f;
    pArg1->n1C = 0;
    pArg1->n20 = 0;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    __stosb((unsigned char*)(&pArg1->n34), 0, 32);
    pArg1->n54 = 0;
    pArg1->n58 = 0;
    pArg1->n5C = 1;
    pArg1->n60 = 0;
    pArg1->n64 = 0;
    pArg1->n68 = 0;
    sub_0000000140385990((Object_140385990*)(&pArg1->n6C));
    sub_0000000140384E10(&pArg1->n80);
    sub_0000000140384E40(&pArg1->n4E8);
    return pArg1;
}

// 0x0000000140385C00
void* sub_0000000140385C00(Object_140385C00* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    return pArg1;
}

// 0x0000000140385CB0
void* sub_0000000140385CB0(Object_140385CB0* pArg1)
{
    sub_0000000140355C80(&pArg1->n00);
    sub_0000000140355C80(&pArg1->n88);
    void* pLocal1 = &pArg1->n110;
    sub_000000014034B540(pLocal1, nullptr);
    pArg1->n118 = 1;
    return pArg1;
}

// 0x0000000140386E20
void sub_0000000140386E20(void** ppData)
{
    if (*ppData)
    {
        sub_0000000142D038B0(*ppData);
    }
}

// 0x0000000140387530
void sub_0000000140387530(Object_140077640* pThis)
{
    Member_14006EFD0(pThis->member78);
    FreeBuffer_140077640(&pThis->buffer58);
    FreeBuffer_140077640(&pThis->buffer30);
}

// 0x00000001403875C0
void sub_00000001403875C0(Object_1403875C0* pArg1)
{
    sub_0000000140386C60(&pArg1->n90);
    sub_0000000140387590(&pArg1->n18);
}

// 0x0000000140387630
void sub_0000000140387630(Object_140387630* pArg1)
{
    sub_0000000140386C40(&pArg1->n4E8);
    sub_0000000140386B60(&pArg1->n80);
}

// 0x00000001403876A0
void sub_00000001403876A0(Object_1403876A0* pArg1)
{
    sub_0000000140386F30(&pArg1->n14DA8);
    sub_0000000140386BE0(&pArg1->n1F08);
    sub_0000000140386BC0(&pArg1->n00);
}

// 0x0000000140387700
void sub_0000000140387700(Object_140387700* pArg1)
{
    sub_0000000140387680(&pArg1->n90);
}

// 0x0000000140387770
void* sub_0000000140387770(Object_140387770* pArg1)
{
    FreeBuffer_140077640((Buffer_140077640*)(&pArg1->n58));
    sub_00000001403873D0(&pArg1->n40);
    sub_0000000140387330(&pArg1->n18);
    return sub_0000000140387010(&pArg1->n08);
}

// 0x0000000140387810
void sub_0000000140387810(Object_140387810* pArg1)
{
    sub_0000000140387110(&pArg1->n1AAD8);
    sub_0000000140387130(&pArg1->n1AAB8);
    sub_00000001403870B0(&pArg1->n1AAB0);
    sub_0000000140387390(&pArg1->n1AA90);
    sub_0000000140387350(&pArg1->n1AA78);
    sub_00000001403873B0(&pArg1->n1AA58);
    sub_0000000140386C00(&pArg1->n1A900);
    sub_0000000140387530((Object_140077640*)(&pArg1->n1A610));
    sub_00000001403876A0((Object_1403876A0*)(&pArg1->n5830));
    sub_0000000140386E80(&pArg1->n5818);
    sub_0000000140387740(&pArg1->n3840);
    sub_0000000140387230(&pArg1->n1B8);
    sub_0000000140387210(&pArg1->n190);
}

// 0x0000000140387960
void* sub_0000000140387960(Object_140387960* pArg1, Object_140387960_1* pArg2)
{
    sub_0000000140387D80((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n60 = pArg2->n60;
    return pArg1;
}

// 0x0000000140387A00
void* sub_0000000140387A00(Object_140387A00* pArg1, Object_140387A00_1* pArg2)
{
    sub_0000000140387DE0((String_140BBDA90*)(&pArg1->n00), (String_140BBDA90 const*)(&pArg2->n00));
    pArg1->n58 = pArg2->n58;
    return pArg1;
}

// 0x0000000140387AA0
void* sub_0000000140387AA0(void* pArg1, void* pArg2)
{
    sub_000000014038DDB0(pArg1);
    return sub_0000000140390D10(pArg1);
}

// 0x0000000140387B00
void* sub_0000000140387B00(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140344610(pArg2);
    sub_0000000140398240((Object_140398240*)pLocal1, nLocal2);
    return pArg1;
}

// 0x0000000140387C20
void sub_0000000140387C20(void* pThis, void* pValue)
{
    sub_000000014037A360((Binding_14130E0A0*)pThis, (Source_14130E0A0*)(sub_0000000140380FB0(pValue)));
}

// 0x0000000140387CF0
void* sub_0000000140387CF0(void* pArg1, void* pArg2)
{
    sub_0000000140399A70(pArg1, sub_0000000140399070(pArg2));
    sub_00000001403817A0(sub_0000000140394030(pArg2));
    sub_0000000140394030(pArg1);
    return pArg1;
}

// 0x0000000140387D50
void* sub_0000000140387D50(void* pArg1, void* pArg2)
{
    sub_0000000140399A70(pArg1, nullptr);
    return pArg1;
}

// 0x0000000140387F30
void* sub_0000000140387F30(Object_140387F30* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140394AA0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140378900(&nLocal3, sub_0000000140391FA0(pArg1, &nLocal2));
    sub_0000000140395220(pArg1);
    Object_140387F30_1** pLocal4 = (Object_140387F30_1**)sub_0000000140393FA0(pArg1, sub_000000014038C140(&nLocal1, pArg2));
    Object_140387F30_1** pLocal5 = (Object_140387F30_1**)sub_0000000140393EE0(pArg1, pLocal4, pArg2);
    Object_140387F30_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140387F30_1*)sub_0000000140395ED0(&nLocal3, (void*)1);
        void* pLocal7 = operator new(40, pLocal6);
        void* pLocal8 = sub_0000000140381F00(pArg2);
        Object_140387F30_1* pLocal9 = *pLocal4;
        sub_0000000140378380((Object_140378380*)pLocal7, pLocal9, g_0000000145B9C572, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140392510(pArg1);
    }
    return &pLocal6->n18;
}

// 0x0000000140388580
bool sub_0000000140388580(void* pObject)
{
    return sub_000000014038FF90(pObject) != nullptr;
}

// 0x0000000140388840
int sub_0000000140388840(D2Record14135F000Strc* pRecord)
{
    return pRecord->nField;
}

// 0x0000000140388860
int sub_0000000140388860(D2Record141450780Strc* pRecord)
{
    return pRecord->nField;
}

// 0x0000000140388970
void* sub_0000000140388970(Object_140388970** pArg1)
{
    return &(*pArg1)->n08;
}

// 0x00000001403889E0
void* sub_00000001403889E0(Object_1403889E0* pArg1)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n10, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x0000000140388A50
void* sub_0000000140388A50(Object_140388A50* pArg1)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n18, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x0000000140388AC0
void* sub_0000000140388AC0(float fArg1, Object_140388AC0_1* pArg2)
{
    Object_140388AC0 tLocal1;
    tLocal1.f00 = fArg1 * pArg2->f00;
    tLocal1.f04 = fArg1 * pArg2->f04;
    return (void*)*(long long*)&tLocal1;
}

// 0x0000000140388B30
void* sub_0000000140388B30(Object_140388B30* pArg1)
{
    if (pArg1->p00)
        pArg1->p00 = pArg1->p00->p00;
    if (!pArg1->p00)
    {
        for (;;)
        {
            ++pArg1->p08;
            if (pArg1->p08 >= pArg1->p10)
                break;
            pArg1->p00 = pArg1->p08->p00;
            if (pArg1->p00)
                break;
        }
    }
    return pArg1;
}

// 0x0000000140388BE0
void* sub_0000000140388BE0(Object_140388BE0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x0000000140388CB0
bool sub_0000000140388CB0(long long nArg1, long long nArg2)
{
    return nArg1 < nArg2;
}

// 0x0000000140388CF0
bool sub_0000000140388CF0(long long nArg1, long long nArg2)
{
    return nArg1 >= nArg2;
}

// 0x00000001403890A0
void* sub_00000001403890A0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143701630();
    DebugTrace((char const*)"[D2CLIENT]  Start closing at %u.\n", nLocal1);
    int nLocal2;
    sub_0000000140355A50(&nLocal2, nullptr);
    Object_1403890A0 tLocal3 = {};
    if (sub_000000014037A5F0(g_0000000149D2C1A0, tLocal3.p00) && !sub_000000014036B0B0())
    {
        int nLocal4;
        sub_0000000140387E10(&nLocal2, sub_0000000140376FA0(&nLocal4, (void*)((void(*)(void*, void*))sub_0000000140371C70)));
        sub_0000000140356B70(&nLocal4);
    }
    Object_1403890A0_1 tLocal5 = {};
    void* pLocal6 = sub_000000014037EEF0(&nLocal2, &tLocal5);
    int nLocal7;
    void* pLocal8 = sub_0000000140382750(&nLocal7, &nLocal1);
    void* pLocal9 = sub_000000014037EDD0(pLocal6, pLocal8);
    int nLocal10;
    void* pLocal11 = &nLocal10;
    void* pLocal12 = sub_00000001403E76A0(pArg3, pLocal11);
    sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal9, pLocal12));
    sub_0000000140356B70(&nLocal2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x00000001403893D0
void sub_00000001403893D0(void* pArg1)
{
    sub_000000014059D170();
    sub_000000014059D190(0);
}

// 0x00000001403893F0
void* sub_00000001403893F0(Object_1403893F0* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    ((sub_0000000140385C90_in893F0*)(&nLocal1))->sub_0000000140385C90_in893F0::sub_0000000140385C90_in893F0();
    int nLocal2;
    void* pLocal3 = sub_000000014037EE90(&nLocal1, sub_0000000140382AE0(&nLocal2, &pArg1->n00));
    int nLocal4;
    void* pLocal5 = &nLocal4;
    void* pLocal6 = sub_00000001403E76A0(pArg3, pLocal5);
    sub_0000000140355A00(pArg2, sub_00000001403E75A0(pLocal3, pLocal6));
    sub_0000000140356B70(&nLocal1);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x0000000140389530
void sub_0000000140389530(void* pArg1, ...)
{
    void* pLocal1 = (void*)20;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149948500, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001403895F0
void* sub_00000001403895F0(int* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_0000000143701630() - *pArg1;
    int nLocal2 = sub_0000000143701630();
    DebugTrace((char const*)"[D2CLIENT]  Finish entering at %u.  Elapsed: %u\n", nLocal2, nLocal1);
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x00000001403898D0
void sub_00000001403898D0(void* pArg1, ...)
{
    void* pLocal1 = (void*)15;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149948AC0, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x00000001403899C0
float sub_00000001403899C0(Object_1403899C0_1* pArg1)
{
    Object_1403899C0 tLocal1;
    Object_1403899C0* pLocal2 = &tLocal1;
    int nLocal3;
    return ((float(*)(void*))sub_000000014036A8A0)(sub_0000000140383FB0(pLocal2, &pArg1->n00, sub_0000000140335370(&nLocal3)));
}

// 0x0000000140389D80
void sub_0000000140389D80(void* pArg1, ...)
{
    void* pLocal1 = (void*)14;
    sub_000000014034D200((D2DetailedAssertSite*)g_0000000149948B80, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x0000000140389FB0
void* sub_0000000140389FB0(Object_140389FB0* pArg1, void* pArg2, void* pArg3)
{
    DebugTrace("game close start %u\n", sub_0000000143701630());
    sub_000000014036CC60();
    sub_0000000140387D50(g_0000000149D2C138, 0);
    DebugTrace("game close end %u\n", sub_0000000143701630());
    sub_000000014048D7C0();
    sub_0000000140535F00();
    sub_000000014051D8E0((Object_14051D8E0*)(sub_000000014051D4C0()));
    sub_0000000140348360(3);
    sub_00000001403E7DB0((Object_1403E7DB0*)g_0000000149947B00, 7);
    sub_000000014036AF80();
    sub_000000014051E2E0(sub_000000014051D4C0());
    int nLocal1 = sub_0000000143701630() - pArg1->n00;
    int nLocal2 = sub_0000000143701630();
    DebugTrace("[D2CLIENT]  Finish closing at %u.  Elapsed: %u\n", nLocal2, nLocal1);
    sub_0000000140348340(5);
    sub_00000001403E76A0((int*)pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x000000014038A110
bool sub_000000014038A110(void* pArg1)
{
    Object_14038A110 tLocal2;
    void* pLocal1 = &tLocal2;
    int nLocal3;
    return ((bool(*)(void*))sub_000000014036A8A0)(sub_0000000140383FB0(pLocal1, (void*)"invincible 1", sub_0000000140335370(&nLocal3)));
}

// 0x000000014038A480
static void sub_000000014038A480(Object_14038A480_2* pArg1, int nArg2)
{
    Object_14038A480 tLocal1;
    sub_0000000140380FD0(*(char(*)[0x10])&tLocal1.nC0, "goto %d", nArg2);
    tLocal1.p20 = (void*)(long long)pArg1->p00->n00;
    *(Object_14038A480_3*)(&tLocal1.n10) = *(Object_14038A480_3*)sub_00000001403828A0((Object_1403828A0*)(&tLocal1.nB0), (Object_1403828A0*)(&tLocal1.nC0));
    sub_0000000140379290((Object_140379290*)(&tLocal1.n28), &tLocal1.n10);
    sub_0000000140398680((Object_140398680*)g_0000000149D2C598, &tLocal1.p20);
    sub_00000001403877E0(&tLocal1.p20);
    tLocal1.p50 = (void*)1500;
    __stosb((unsigned char*)(&tLocal1), 0, 1);
    sub_0000000140379950(&tLocal1.n58, tLocal1.n00);
    sub_0000000140398680((Object_140398680*)g_0000000149D2C598, &tLocal1.p50);
    sub_00000001403877E0(&tLocal1.p50);
    tLocal1.p80 = (void*)1500;
    __stosb((unsigned char*)(&tLocal1.n01), 0, 1);
    sub_0000000140379170(&tLocal1.n88, tLocal1.n01);
    sub_0000000140398680((Object_140398680*)g_0000000149D2C598, &tLocal1.p80);
    sub_00000001403877E0(&tLocal1.p80);
}

// 0x000000014038A840
static int sub_000000014038A840(void* pUnused0, unsigned char nValue)
{
    return nValue;
}

// 0x000000014038AC70
bool sub_000000014038AC70(Object_14038AC70* pArg1, ...)
{
    void* pLocal1 = (void*)8;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149948480, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x000000014038AD30
void sub_000000014038AD30(void* pArg1, ...)
{
    void* pLocal1 = (void*)11;
    sub_000000014034D200((D2DetailedAssertSite*)g_00000001499485C0, (void*)"The message queue for telemetry event %d must be of size greater than 0", &pLocal1);
}

// 0x000000014038AD80
void sub_000000014038AD80(void* pArg1, unsigned char nArg2)
{
    if (nArg2 != (g_0000000149D2BADC ? true : false))
    {
        sub_0000000140369F30();
    }
}

// 0x000000014038ADD0
void* sub_000000014038ADD0(int* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = *pArg1;
    ++*pArg1;
    if (nLocal1 == 0)
    {
        sub_0000000140355A00(pArg2, pArg3);
        sub_0000000140356B70(pArg3);
        return pArg2;
    }
    if (sub_00000001403F5B50())
        sub_00000001403F5B80();
    else if (sub_00000001403F5B40())
        sub_00000001403F5B60();
    sub_00000001403E76A0((int*)pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x000000014038B090
void* sub_000000014038B090(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001403F5B40())
        sub_00000001403F5880();
    sub_000000014158F980();
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}

// 0x000000014038BCC0
bool sub_000000014038BCC0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14038BCC0 tLocal1;
    Object_14038BCC0* pLocal2 = &tLocal1;
    void* pLocal3 = Handle_141293D00((Object_140384120*)pLocal2, (Object_140384120_1*)pArg3);
    Object_14038BCC0_1 tLocal4;
    Object_14038BCC0_1* pLocal5 = &tLocal4;
    void* pLocal6 = Handle_141293D00((Object_140384120*)pLocal5, (Object_140384120_1*)pArg2);
    return sub_000000014037A410(pLocal6, pLocal3);
}

// 0x000000014038C0B0
void sub_000000014038C0B0(void* pArg1)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\func_poly.h"
    D2_ASSERT_TEXT(sub_000000014035E340(&((Object_14038C0B0*)pArg1)->n00), "m_func.Impl()");
    Object_14038C0B0_1* pLocal1 = (Object_14038C0B0_1*)sub_000000014035E340(&((Object_14038C0B0*)pArg1)->n00);
    pLocal1->Slot1();
}

// 0x000000014038C1A0
void* sub_000000014038C1A0(void* pArg1, Object_14038C1A0* pArg2)
{
    return sub_000000014033D920(pArg1, pArg2->p00, pArg2->p08);
}

// 0x000000014038C210
void* sub_000000014038C210(Object_14038C210* pArg1, Object_14038C210_1* pArg2)
{
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = pArg1->f00 + pArg2->f00;
    *(float*)((char*)&fLocal1 + 4) = pArg1->f04 + pArg2->f04;
    *(long long*)((char*)pArg1 + 0) = (long long)(*(void**)&fLocal1);
    return pArg1;
}

// 0x000000014038CB40
void* sub_000000014038CB40(void* pObject, unsigned int nFlags)
{
    sub_0000000140386A90(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x1AB08);
    }

    return pObject;
}

// 0x000000014038CD70
void* sub_000000014038CD70(void* pObject, unsigned int nFlags)
{
    sub_0000000140387630((Object_140387630*)pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x6B8);
    }

    return pObject;
}

// 0x000000014038CDC0
void* sub_000000014038CDC0(void* pObject, unsigned int nFlags)
{
    sub_0000000140387700((Object_140387700*)pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x790);
    }

    return pObject;
}

// 0x000000014038D6A0
void* sub_000000014038D6A0(int* pArg1, Object_14038D6A0* pArg2)
{
    sub_00000001403E7730(pArg1);
    int nLocal1 = 0;
    *pArg1 = sub_0000000140352C00(&pArg2->n00, &nLocal1);
    return pArg1;
}

// 0x000000014038D700
void* sub_000000014038D700(Object_14038D700_1* pArg1, void* pArg2)
{
    ((void (*)(void*))((Object_14038D700*)sub_000000014038F290(&pArg1->n08))->p00)(pArg2);
    return pArg2;
}

// 0x000000014038D7B0
void sub_000000014038D7B0(Object_14038D7B0_1* pArg1, void* pArg2)
{
    ((void (*)(void*))((Object_14038D7B0*)sub_000000014038F2D0(&pArg1->n08))->p00)((((Object_14038D7B0_2*)sub_0000000140352190(pArg2))->p00));
}

// 0x000000014038E6C0
void* sub_000000014038E6C0(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
        return nullptr;
    int nLocal2 = pLocal1->n23C;
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
#line 1092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(nLocal2 >= 0 && (unsigned long long)(long long)nLocal2 < (unsigned long long)((void*)pLocal3->tbl1190.size()), "nDesc >= 0 && size_t(nDesc) < dataTable->skillDescTbl.size()");
    if (nLocal2 < 0 || (unsigned long long)(long long)nLocal2 >= (unsigned long long)((void*)pLocal3->tbl1190.size()))
        return nullptr;
    return ((void*)&pLocal3->tbl1190[nLocal2]);
}

// 0x000000014038E800
bool sub_000000014038E800(Object_14038E800* pArg1)
{
    return pArg1->b1385DF;
}

// 0x000000014038E820
void sub_000000014038E820(Object_14038E820* pArg1)
{
    pArg1->b1385DF = !pArg1->b1385DF;
    sub_0000000142B88060(pArg1, 0);
}

// 0x000000014038E880
void* sub_000000014038E880(Object_14038E880_1* pArg1)
{
    Object_14038E880 tLocal1;
    pArg1[0] = *(Object_14038E880_1*)sub_0000000140390780(&tLocal1);
    Object_14038E880_2 tLocal2;
    pArg1[1] = *(Object_14038E880_1*)sub_00000001403907D0(&tLocal2);
    return pArg1;
}

// 0x000000014038F260
void* sub_000000014038F260(void* pArg1)
{
    long long nLocal1 = (long long)pArg1 * 0x3B9ACA00;
    return (void*)nLocal1;
}

// 0x000000014038F3F0
void* sub_000000014038F3F0(Object_14038F3F0* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n98);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140397610(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 11);
    if (sub_0000000140397610(&pArg1->n08))
        sub_000000014038EDE0(pArg1);
    void* pLocal2;
    if (pArg1->nA0)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_0000000140388190(pLocal3, pArg1->p90);
    }
    else
        pLocal2 = sub_0000000140391220((Object_140391220*)pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x000000014038F670
void* sub_000000014038F670(Object_14038F670* pArg1)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n90);
#line 98 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140397690(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 15);
    if (sub_0000000140397690(&pArg1->n08))
        sub_000000014038EE60(pArg1);
    void* pLocal2;
    if (pArg1->n98)
    {
        void* pLocal3 = &pArg1->n08;
        pLocal2 = sub_0000000140388270(pLocal3, pArg1->p88);
    }
    else
        pLocal2 = sub_0000000140391480((Object_140391480*)pArg1);
    void* pLocal4 = pLocal2;
    void* pLocal5 = pLocal4;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pLocal5;
}

// 0x000000014038F8F0
void* sub_000000014038F8F0(Object_14038F8F0* pArg1)
{
    return &pArg1->n37FF0;
}

// 0x000000014038F910
int sub_000000014038F910(void* pArg1, void* pArg2)
{
    return sub_000000014036AEC0();
}

// 0x000000014038F940
void* sub_000000014038F940(Object_14038F940* pArg1)
{
    return &pArg1->n138040;
}

// 0x000000014038F970
bool sub_000000014038F970(Object_14038F970* pArg1)
{
    return pArg1->b372;
}

// 0x000000014038F990
long long sub_000000014038F990(char* pThis)
{
    return *(long long*)(pThis + 24);
}

// 0x000000014038FE90
int sub_000000014038FE90(char* pThis)
{
    return *(int*)(pThis + 96);
}

// 0x000000014038FED0
int sub_000000014038FED0(char* pThis)
{
    return *(int*)(pThis + 88);
}

// 0x000000014038FF10
bool sub_000000014038FF10(Object_14038FF10* pArg1)
{
    return pArg1->b51;
}

// 0x000000014038FF30
bool sub_000000014038FF30(unsigned short nArg1)
{
    return (nArg1 & 4) != 0 ? true : false;
}

// 0x0000000140390050
void sub_0000000140390050(Object_140390050_1* pArg1, void* pArg2)
{
    if (!sub_0000000140A2E730())
        return;
    for (Object_140390050* pLocal1 = (Object_140390050*)sub_0000000140396480(&pArg1->n00); (void*)pLocal1 != (void*)sub_0000000140396520((Object_140396520_1*)(&pArg1->n00)); ++pLocal1)
    {
        Object_140390050_2 tLocal2;
        sub_00000001403832F0(&tLocal2, pLocal1);
        if (sub_0000000140388710(&tLocal2))
            sub_000000014038BD40(&tLocal2, pArg2);
        sub_0000000140385D90(&tLocal2);
    }
}

// 0x00000001403904B0
unsigned char sub_00000001403904B0(void* pArg1, void* pArg2)
{
    if (!sub_000000014036B090())
        return 0;
    return g_0000000149D2C19E;
}

// 0x0000000140390720
bool sub_0000000140390720(void* pArg1, void* pArg2, int nArg3)
{
    return sub_000000014036B570(nArg3);
}

// 0x0000000140390750
float sub_0000000140390750()
{
    return sub_000000014037D550(0x7F7FFFFF);
}

// 0x0000000140390770
int sub_0000000140390770()
{
    return 4294967295;
}

// 0x0000000140390780
void* sub_0000000140390780(void* pArg1)
{
    sub_0000000140383930((float*)pArg1, sub_0000000140390750());
    return pArg1;
}

// 0x00000001403907B0
float sub_00000001403907B0()
{
    return sub_000000014037D550(-8388609);
}

// 0x0000000140390B90
void* sub_0000000140390B90(Object_140390B90* pArg1)
{
    return &pArg1->n508;
}

// 0x0000000140390BB0
void* sub_0000000140390BB0(Object_140390BB0* pArg1)
{
    return &pArg1->n548;
}

// 0x0000000140390BD0
void* sub_0000000140390BD0(Object_140390BD0* pArg1)
{
    return &pArg1->n528;
}

// 0x0000000140390BF0
void** sub_0000000140390BF0(D2Record14005F300Strc* pRecord)
{
    return &pRecord->pField;
}

// 0x0000000140390C10
void* sub_0000000140390C10(Object_140390C10* pArg1)
{
    return &pArg1->n4E8;
}

// 0x0000000140390C50
float sub_0000000140390C50(Object_140390C50* pArg1)
{
    pArg1->n60 = 2;
    return sub_0000000143E32E70((void*)11);
}

// 0x0000000140390C80
float sub_0000000140390C80(Object_140390C80* pArg1)
{
    pArg1->n60 = 2;
    return sub_0000000143E32E70((void*)14);
}

// 0x0000000140390CB0
float sub_0000000140390CB0(Object_140390CB0* pArg1)
{
    pArg1->n58 = 2;
    return sub_0000000143E32E70((void*)15);
}

// 0x0000000140390CE0
float sub_0000000140390CE0(Object_140390CE0* pArg1)
{
    pArg1->n60 = 2;
    return sub_0000000143E32E70((void*)20);
}

// 0x0000000140390DB0
void* sub_0000000140390DB0(Object_140390DB0* pArg1, void* pArg2)
{
    return sub_0000000140387B90((LootFilterString*)(&pArg1->n168), pArg2);
}

// 0x0000000140390DF0
void sub_0000000140390DF0(void* pArg1)
{
    *(int*)sub_000000014037D540(pArg1) = 0x7F800001;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140391220
void* sub_0000000140391220(Object_140391220* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140397610(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 11);
    if (sub_0000000140397610(&pArg1->n08))
        sub_000000014038EDE0(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140388190(pLocal1, pArg1->p90);
    pArg1->nA0 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014038FE90((char*)pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_00000001403911A0(pLocal2, 1);
    return pLocal2;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014034D0B0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140391480
void* sub_0000000140391480(Object_140391480* pArg1)
{
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_ARGS(!sub_0000000140397690(&pArg1->n08), "!m_messageQueue.empty()", "\"The message queue for telemetry event %d must be of size greater than 0\"", ((bool(*)(D2AssertSite*, const char*, const unsigned long long&))sub_000000014034D200), "The message queue for telemetry event %d must be of size greater than 0", 15);
    if (sub_0000000140397690(&pArg1->n08))
        sub_000000014038EE60(pArg1);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140388270(pLocal1, pArg1->p88);
    pArg1->n98 = 1;
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\include\\D2Analytics\\TelemetryQueueManager.h"
    D2_ASSERT_TEXT_MESSAGE(!sub_000000014038FED0((char*)pLocal2), "messageWrapper.GetStatus() == MessageStatus::Empty", "Trying to acquire a message that is already owned");
    sub_00000001403911E0(pLocal2, 1);
    return pLocal2;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001403916E0
void* sub_00000001403916E0(Object_1403916E0_1* pArg1)
{
    Object_1403916E0 tLocal1;
    tLocal1.f00 = (float)pArg1->n00;
    tLocal1.f04 = (float)pArg1->n04;
    return (void*)*(long long*)&tLocal1;
}

// 0x0000000140391F30
float sub_0000000140391F30()
{
    return 0.0f;
}

// 0x0000000140392030
void sub_0000000140392030(Object_140392030* pArg1, Object_140392030_1* pArg2)
{
    Frame_140392030_1 tFrame1;
    sub_00000001403788E0(&tFrame1.nLocal1, sub_0000000140391FA0(pArg1, &tFrame1.nLocal2));
    pArg1->p00 = pArg2->p00;
    pArg1->f18 = pArg2->f18;
    tFrame1.pLocal3 = sub_0000000140391FA0(pArg2, &tFrame1.nLocal4);
    tFrame1.pLocal5 = sub_0000000140391FA0(pArg1, &tFrame1.nLocal6);
    if (sub_000000014037A550(tFrame1.pLocal5, tFrame1.pLocal3))
    {
        sub_0000000140396260(pArg2, &tFrame1.pLocal7);
        sub_0000000140397730(pArg2, &tFrame1.tLocal8);
        sub_0000000140384D80(&tFrame1.tLocal8.n50, tFrame1.pLocal7, tFrame1.pLocal9, tFrame1.pLocal3x);
        sub_0000000140384D80(&tFrame1.tLocal8.n18, tFrame1.tLocal8.p00, tFrame1.tLocal8.p08, tFrame1.tLocal8.p10);
        pArg1->p10 = 0;
        sub_0000000140395220(pArg1);
        *(Object_140392030_3*)(&tFrame1.tLocal8.n30) = *(Object_140392030_3*)(&tFrame1.tLocal8.n18);
        *(Object_140392030_3*)(&tFrame1.tLocal8.n90) = *(Object_140392030_3*)sub_00000001403851B0((Object_1403851B0*)(&tFrame1.tLocal11), (Object_1403851B0*)(&tFrame1.tLocal8.n30));
        *(Object_140392030_3*)(&tFrame1.tLocal8.n70) = *(Object_140392030_3*)(&tFrame1.tLocal8.n50);
        *(Object_140392030_3*)(&tFrame1.tLocal8.nA8) = *(Object_140392030_3*)sub_00000001403851B0((Object_1403851B0*)(&tFrame1.tLocal12), (Object_1403851B0*)(&tFrame1.tLocal8.n70));
        *(Object_140392030_3*)(&tFrame1.tLocal8.nC0) = *(Object_140392030_3*)(&tFrame1.tLocal8.n90);
        *(Object_140392030_3*)(&tFrame1.tLocal8.nE0) = *(Object_140392030_3*)(&tFrame1.tLocal8.nA8);
        sub_0000000140381B70(pArg1, &tFrame1.tLocal8.nE0, &tFrame1.tLocal8.nC0);
        return;
    }
    pArg1->p10 = pArg2->p10;
    pArg1->p08 = pArg2->p08;
    pArg2->p10 = 0;
    pArg2->p08 = 0;
}

// 0x0000000140392330
void sub_0000000140392330(Object_140392330_1* pArg1, Object_140392330* pArg2)
{
    if (sub_000000014037A4E0(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_140392330_2*)sub_0000000140385180(&pLocal5, (int*)pArg2->p00 + (pArg2->n08)))->p00;
        void* pLocal6 = pLocal4;
        Object_140392330_3 tLocal8;
        void* pLocal7 = ((Object_140392330_2*)sub_0000000140385180(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_000000014037F290(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_00000001403952B0(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}

// 0x0000000140393830
void sub_0000000140393830(Object_140393830* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F6C0(pArg1->p00, (Object_140393830_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140392EE0(pArg1);
}

// 0x00000001403938D0
void sub_00000001403938D0(Object_1403938D0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F700((Object_14037F700*)(pArg1->p00), (Object_1403938D0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140392FA0(pArg1);
}

// 0x0000000140393990
void sub_0000000140393990(Object_140393990* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F780(pArg1->p00, (Object_140393990_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140393060(pArg1);
}

// 0x00000001403939F0
void sub_00000001403939F0(Object_1403939F0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F7A0((Object_14037F7A0*)(pArg1->p00), (Object_1403939F0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001403930C0(pArg1);
}

// 0x0000000140393B40
void sub_0000000140393B40(Object_140393B40* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F860(pArg1->p00, (Object_140393B40_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140393240(pArg1);
}

// 0x0000000140393BE0
void sub_0000000140393BE0(Object_140393BE0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F8A0(pArg1->p00, (Object_140393BE0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140393300(pArg1);
}

// 0x0000000140393C30
void sub_0000000140393C30(Object_140393C30* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F8C0((Object_14037F8C0*)(pArg1->p00), (Object_140393C30_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140393360(pArg1);
}

// 0x0000000140393CE0
void sub_0000000140393CE0(Object_140393CE0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037F940(pArg1->p00, (Object_140393CE0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140393420(pArg1);
}

// 0x0000000140394B30
void sub_0000000140394B30(Object_140394B30* pArg1)
{
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 255);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140394B90
void sub_0000000140394B90(Array_140394B90* pArray)
{
    pArray->nCapacity = 0x1FF;
    pArray->bFixed = 1;
}

// 0x0000000140394C60
void sub_0000000140394C60(Array_140394C60* pArray)
{
    pArray->nCapacity = 0x3C;
    pArray->bFixed = 1;
}

// 0x0000000140394CC0
void sub_0000000140394CC0(Object_140394CC0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 55);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140395660
void sub_0000000140395660(Object_140395660* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014037FC40((int*)(pArg1->p00), (int*)((int*)pArg1->p00 + (pArg1->n08)), (int*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014037F4A0(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140392B80(pArg1);
}

// 0x0000000140395700
void sub_0000000140395700(Array_140395700* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_000000014037FCB0((Object_14037FCB0_1*)(pArray->pData), (Object_14037FCB0_1*)(&pArray->pData[pArray->nSize]), (Object_14037FCB0*)pTo, uTag0);
    sub_000000014037F520((Object_14037F520*)(pArray->pData), &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140392D00(pArray);
}

// 0x0000000140395820
void sub_0000000140395820(Object_140395820* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014037FE10((Object_14037FE10_1*)pArg1->p00, (Object_140395820_1*)pArg1->p00 + (pArg1->n08), (Object_14037FE10*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014037F5E0((Object_14037F5E0*)pArg1->p00, (Object_140395820_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140392DC0(pArg1);
}

// 0x0000000140395940
void sub_0000000140395940(Array_140395940* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_000000014037FF70((Object_14037FF70_1*)(pArray->pData), &pArray->pData[pArray->nSize], (Object_14037FF70*)pTo, uTag0);
    sub_000000014037F6C0(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140392EE0(pArray);
}

// 0x00000001403959D0
void sub_00000001403959D0(Array_1403959D0* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_000000014037FFF0((Object_14037FFF0_1*)(pArray->pData), &pArray->pData[pArray->nSize], (Object_14037FFF0*)pTo, uTag0);
    sub_000000014037F860(pArray->pData, &pArray->pData[pArray->nSize], uTag1);
    sub_0000000140393240(pArray);
}

// 0x0000000140395D50
void sub_0000000140395D50(void* pArg1, void* pArg2)
{
    Object_140395D50_1* pLocal1 = (Object_140395D50_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x68), 16);
}

// 0x0000000140395E10
void sub_0000000140395E10(void* pArg1, void* pArg2)
{
    Object_140395E10_1* pLocal1 = (Object_140395E10_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x60), 16);
}

// 0x0000000140395F30
void sub_0000000140395F30(void* pArg1, void* pArg2)
{
    Object_140395F30_1* pLocal1 = (Object_140395F30_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 20), 16);
}

// 0x0000000140395F90
void sub_0000000140395F90(void* pArg1, void* pArg2)
{
    Object_140395F90_1* pLocal1 = (Object_140395F90_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 28), 16);
}

// 0x0000000140396150
void* sub_0000000140396150(Object_140396150* pArg1, Object_140396150* pArg2)
{
    *pArg2 = *pArg1;
    return pArg2;
}

// 0x0000000140396220
void* sub_0000000140396220(void* pArg1)
{
    return (void*)((long long)pArg1 / 0xF4240);
}

// 0x0000000140396520
void* sub_0000000140396520(Object_140396520_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140397500
void sub_0000000140397500(Object_140397500* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    ((Interface_140397500*)pLocal1)->vf0(0);
    if (false)
    {
        sub_000000014037EF50(&pLocal1);
    }
}

// 0x0000000140397840
void* sub_0000000140397840(Object_140397840_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140397920
void* sub_0000000140397920(Object_140397920_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140397920* pLocal3 = (Object_140397920*)sub_0000000140381F90(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014037F520((Object_14037F520*)pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000140397B00
void* sub_0000000140397B00(Object_140397B00_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140397B00* pLocal3 = (Object_140397B00*)sub_0000000140382090(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014037F5E0((Object_14037F5E0*)pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000140397CE0
void* sub_0000000140397CE0(Object_140397CE0_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140397CE0* pLocal3 = (Object_140397CE0*)sub_0000000140382190((Object_140382190*)pLocal2, (Object_140382190*)(&pArg1->p00[pArg1->n08]), (Object_140382190_1*)pLocal1);
    unsigned char nLocal4;
    sub_000000014037F6C0(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}

// 0x0000000140397DD0
void* sub_0000000140397DD0(Object_140397DD0* pArg1, unsigned char nArg2, void* pArg3)
{
    return ((void*(*)(void*, void*, void*, void*, void*))sub_0000000140338EB0)(pArg1->p00, pArg1->p08, &nArg2, pArg3, (void*)1);
}

// 0x0000000140397F90
void* sub_0000000140397F90(void* pArg1)
{
    return (void*)0x1FFFFFFFFFFFFFFF;
}

// 0x0000000140397FB0
void* sub_0000000140397FB0(void* pArg1)
{
    return (void*)0x13B13B13B13B13B;
}

// 0x0000000140397FF0
void* sub_0000000140397FF0(void* pArg1)
{
    return (void*)0x155555555555555;
}

// 0x0000000140398030
void* sub_0000000140398030(void* pArg1)
{
    return (void*)0x666666666666666;
}

// 0x0000000140398050
void* sub_0000000140398050(void* pArg1)
{
    return (void*)0x492492492492492;
}

// 0x00000001403981F0
void* sub_00000001403981F0(void* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2;
    sub_0000000140385520(pArg1, sub_0000000140379D30(&pLocal2, &pLocal1, 0));
    return pArg1;
}

// 0x0000000140398240
void sub_0000000140398240(Object_140398240* pArg1, unsigned char nArg2)
{
    unsigned long long nLocal1 = pArg1->n08 + 1;
    ((void(*)(void*, void*))sub_0000000140336510)(pArg1, (void*)nLocal1);
    sub_0000000140396110((char*)pArg1->p00 + pArg1->n08, &nArg2);
    sub_0000000140336000((Object_140336000*)pArg1, (void*)nLocal1);
}

// 0x00000001403982C0
void sub_00000001403982C0(Object_1403982C0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (long long)sub_0000000140380240(pArg2) - pArg1->n00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001403990B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    long long nLocal2 = pArg1->n00 + pArg1->n08;
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140381E10((void*)(pArg1->n00 + nLocal1));
        sub_000000014037FA90((unsigned char*)nLocal2, (unsigned char*)pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000140381E10(pArg2);
        sub_000000014037FA90((unsigned char*)nLocal2, (unsigned char*)pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x0000000140398550
void sub_0000000140398550(Object_140398550* pArg1, Object_14037F3F0* pArg2)
{
    unsigned long long nLocal1 = (Object_14037F3F0*)sub_0000000140380210(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140399530(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14037F3F0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_000000014037F3F0(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_000000014037F3F0(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

// 0x0000000140398680
void sub_0000000140398680(Object_140398680* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14037FAC0*)sub_0000000140380290(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001403996B0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14037FAC0* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14037FAC0* pLocal5 = (Object_14037FAC0*)sub_0000000140381E70(&pArg1->p00[nLocal1]);
        sub_000000014037FAC0(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_14037FAC0* pLocal8 = (Object_14037FAC0*)sub_0000000140381E70(pArg2);
        sub_000000014037FAC0(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x0000000140398920
void sub_0000000140398920(Object_140398920* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (int*)sub_00000001403802B0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140399830(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    void* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140381F70(&pArg1->p00[nLocal1]);
        sub_000000014037FB20(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        void* pLocal8 = sub_0000000140381F70(pArg2);
        sub_000000014037FB20(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x00000001403998F0
void sub_00000001403998F0(Object_1403998F0* pArg1)
{
    if (pArg1->n10 != 0 && 0 != 0)
        Object_1403998F0* pLocal1 = pArg1;
    pArg1->n10 = 0;
}

// 0x0000000140399930
void sub_0000000140399930(Object_140399930* pArg1)
{
    if (pArg1->n18 && true)
    {
        void* pLocal1 = pArg1;
        sub_000000014038CC30(pLocal1, 0);
    }
    pArg1->n18 = 0;
}

// 0x00000001403999F0
void sub_00000001403999F0(Object_1403999F0* pArg1)
{
    if (pArg1->n04 != 0 && 0 != 0)
        Object_1403999F0* pLocal1 = pArg1;
    pArg1->n04 = 0;
}

// 0x0000000140399F60
void sub_0000000140399F60(Object_140399F60* pArg1, unsigned char nArg2)
{
    sub_000000014039A020((Object_14039A020*)pArg1);
    pArg1->n30 = nArg2;
}

// 0x0000000140399FA0
void sub_0000000140399FA0(Object_140399FA0* pArg1, unsigned char nArg2)
{
    sub_000000014039A060(pArg1);
    pArg1->n20 = nArg2;
}

// 0x000000014039A020
void sub_000000014039A020(Object_14039A020* pArg1)
{
    pArg1->an10[0] |= 32;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140381F90, 0x0000000140382090, 0x0000000140382480, 0x00000001403832F0, 0x0000000140384E70, 0x0000000140385C40, 0x0000000140385C90, 0x00000001403874D0, 0x0000000140387ED0, 0x00000001403880B0, 0x0000000140388120, 0x0000000140388190, 0x0000000140388270, 0x0000000140388350, 0x00000001403883C0, 0x0000000140388430, 0x0000000140388510, 0x0000000140388900, 0x000000014038BBF0, 0x000000014038D9C0, 0x00000001403966E0, 0x0000000140399AE0, 0x0000000140399D20
