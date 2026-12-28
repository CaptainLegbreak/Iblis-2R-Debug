// Source/D2Client/Debug/DebugPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 284 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include <intrin.h>
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "bc/assert.h"
#include "intrin.h"
#include "D2Client/DebugPrivate.h"

#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct AiPetTargetSearch;
struct Arg_1406711E0;
struct Buffer;
struct Buffer_in7BC40;
struct D2DrlgActStrc;
struct D2GameStrc_in72460;
struct D2ItemTypesTxt;
struct D2LogLockStrc;
struct D2Record1403C3FE0Strc;
struct Elem_149E89510;
struct Element_14066CB60;
struct Frame_14065F9E0_1;
struct Frame_14065F9E0_2;
struct Frame_140664D10_1;
struct Group_14065E7A0_4;
struct Held_140079380;
struct IAllocator_415AEB00;
struct ImVec2;
struct Interface_14066BE50;
struct Interface_14066F4B0;
struct Interface_140689BD0;
struct Iterator2_140672460;
struct Iterator_140672460;
struct Left_14065F9E0_14060AA00;
struct Member_1403353E0;
struct Object_140079380;
struct Object_1403837F0;
struct Object_140383FB0;
struct Object_140383FB0_in62490;
struct Object_14038C1A0;
struct Object_1403BE870;
struct Object_1403C3560;
struct Object_1403D4670;
struct Object_1403D4670_in62800;
struct Object_1403D4670_in803E0;
struct Object_140476C20;
struct Object_1404E9F00;
struct Object_14063B980;
struct Object_14063B9D0;
struct Object_14065CBD0;
struct Object_14065CBD0_10;
struct Object_14065CBD0_11;
struct Object_14065CBD0_12;
struct Object_14065CBD0_13;
struct Object_14065CBD0_14;
struct Object_14065CBD0_15;
struct Object_14065CBD0_16;
struct Object_14065CBD0_17;
struct Object_14065CBD0_18;
struct Object_14065CBD0_19;
struct Object_14065CBD0_1;
struct Object_14065CBD0_20;
struct Object_14065CBD0_21;
struct Object_14065CBD0_22;
struct Object_14065CBD0_23;
struct Object_14065CBD0_24;
struct Object_14065CBD0_25;
struct Object_14065CBD0_26;
struct Object_14065CBD0_27;
struct Object_14065CBD0_28;
struct Object_14065CBD0_29;
struct Object_14065CBD0_2;
struct Object_14065CBD0_30;
struct Object_14065CBD0_31;
struct Object_14065CBD0_32;
struct Object_14065CBD0_33;
struct Object_14065CBD0_34;
struct Object_14065CBD0_35;
struct Object_14065CBD0_36;
struct Object_14065CBD0_37;
struct Object_14065CBD0_38;
struct Object_14065CBD0_39;
struct Object_14065CBD0_3;
struct Object_14065CBD0_40;
struct Object_14065CBD0_41;
struct Object_14065CBD0_42;
struct Object_14065CBD0_43;
struct Object_14065CBD0_44;
struct Object_14065CBD0_45;
struct Object_14065CBD0_46;
struct Object_14065CBD0_47;
struct Object_14065CBD0_48;
struct Object_14065CBD0_49;
struct Object_14065CBD0_4;
struct Object_14065CBD0_50;
struct Object_14065CBD0_51;
struct Object_14065CBD0_52;
struct Object_14065CBD0_53;
struct Object_14065CBD0_54;
struct Object_14065CBD0_55;
struct Object_14065CBD0_57;
struct Object_14065CBD0_5;
struct Object_14065CBD0_6;
struct Object_14065CBD0_7;
struct Object_14065CBD0_8;
struct Object_14065CBD0_9;
struct Object_14065DDB0;
struct Object_14065DEA0;
struct Object_14065DEA0_1;
struct Object_14065DEA0_2;
struct Object_14065DEA0_3;
struct Object_14065E170;
struct Object_14065E170_1;
struct Object_14065E1F0;
struct Object_14065E1F0_1;
struct Object_14065E1F0_2;
struct Object_14065E2F0;
struct Object_14065E460;
struct Object_14065E460_1;
struct Object_14065E6A0;
struct Object_14065E7A0;
struct Object_14065E7A0_10;
struct Object_14065E7A0_11;
struct Object_14065E7A0_12;
struct Object_14065E7A0_13;
struct Object_14065E7A0_14;
struct Object_14065E7A0_15;
struct Object_14065E7A0_16;
struct Object_14065E7A0_17;
struct Object_14065E7A0_18;
struct Object_14065E7A0_19;
struct Object_14065E7A0_1;
struct Object_14065E7A0_20;
struct Object_14065E7A0_21;
struct Object_14065E7A0_24;
struct Object_14065E7A0_2;
struct Object_14065E7A0_3;
struct Object_14065E7A0_4;
struct Object_14065E7A0_5;
struct Object_14065E7A0_6;
struct Object_14065E7A0_7;
struct Object_14065E7A0_8;
struct Object_14065E7A0_9;
struct Object_14065EEC0;
struct Object_14065F0C0;
struct Object_14065F0C0_1;
struct Object_14065F0C0_2;
struct Object_14065F0C0_3;
struct Object_14065F0C0_4;
struct Object_14065F380;
struct Object_14065F380_1;
struct Object_14065F5E0;
struct Object_14065F5E0_1;
struct Object_14065F5E0_in7B580;
struct Object_14065F740;
struct Object_14065F740_1;
struct Object_14065F740_2;
struct Object_14065F740_3;
struct Object_14065F740_4;
struct Object_14065F740_5;
struct Object_14065F9E0;
struct Object_14065F9E0_10;
struct Object_14065F9E0_11;
struct Object_14065F9E0_12;
struct Object_14065F9E0_13;
struct Object_14065F9E0_14;
struct Object_14065F9E0_15;
struct Object_14065F9E0_16;
struct Object_14065F9E0_19;
struct Object_14065F9E0_1;
struct Object_14065F9E0_21;
struct Object_14065F9E0_25;
struct Object_14065F9E0_29;
struct Object_14065F9E0_2;
struct Object_14065F9E0_30;
struct Object_14065F9E0_31;
struct Object_14065F9E0_32;
struct Object_14065F9E0_33;
struct Object_14065F9E0_36;
struct Object_14065F9E0_38;
struct Object_14065F9E0_39;
struct Object_14065F9E0_3;
struct Object_14065F9E0_43;
struct Object_14065F9E0_47;
struct Object_14065F9E0_4;
struct Object_14065F9E0_5;
struct Object_14065F9E0_6;
struct Object_14065F9E0_7;
struct Object_14065F9E0_8;
struct Object_14065F9E0_9;
struct Object_140660D60;
struct Object_140660D60_10;
struct Object_140660D60_11;
struct Object_140660D60_13;
struct Object_140660D60_14;
struct Object_140660D60_15;
struct Object_140660D60_16;
struct Object_140660D60_17;
struct Object_140660D60_18;
struct Object_140660D60_1;
struct Object_140660D60_2;
struct Object_140660D60_3;
struct Object_140660D60_4;
struct Object_140660D60_5;
struct Object_140660D60_6;
struct Object_140660D60_7;
struct Object_140660D60_8;
struct Object_140660D60_9;
struct Object_140661EC0;
struct Object_140661EC0_1;
struct Object_140662060;
struct Object_140662060_1;
struct Object_140662490;
struct Object_140662490_1;
struct Object_140662490_2;
struct Object_140662490_3;
struct Object_140662490_4;
struct Object_140662800;
struct Object_140662800_1;
struct Object_140662800_2;
struct Object_140662D30;
struct Object_140662F20;
struct Object_140662F20_10;
struct Object_140662F20_1;
struct Object_140662F20_2;
struct Object_140662F20_3;
struct Object_140662F20_4;
struct Object_140662F20_5;
struct Object_140662F20_6;
struct Object_140662F20_7;
struct Object_140662F20_8;
struct Object_140662F20_9;
struct Object_140663C00;
struct Object_140663C00_1;
struct Object_140663C00_2;
struct Object_140663C00_3;
struct Object_140663C00_4;
struct Object_140663C00_5;
struct Object_140663C00_6;
struct Object_140663C00_7;
struct Object_140664D10;
struct Object_140664D10_1;
struct Object_140664D10_2;
struct Object_140665040;
struct Object_140665040_1;
struct Object_1406650D0;
struct Object_1406650D0_1;
struct Object_140665160;
struct Object_140665160_1;
struct Object_1406651F0;
struct Object_1406651F0_1;
struct Object_140665280;
struct Object_140665280_1;
struct Object_140665310;
struct Object_140665310_1;
struct Object_140667750;
struct Object_140667950;
struct Object_140667990;
struct Object_1406679E0;
struct Object_140667A30;
struct Object_140667AB0;
struct Object_140667AB0_1;
struct Object_1406684D0;
struct Object_140668C20;
struct Object_140668E90;
struct Object_140668E90_1;
struct Object_140669EE0;
struct Object_14066BEB0;
struct Object_14066BEB0_1;
struct Object_14066C430;
struct Object_14066C430_1;
struct Object_14066C4B0;
struct Object_14066C4B0_1;
struct Object_14066C990;
struct Object_14066CA00;
struct Object_14066CA70;
struct Object_14066CA70_1;
struct Object_14066CD00;
struct Object_14066CD00_1;
struct Object_14066CE20;
struct Object_14066CE20_1;
struct Object_14066CE20_2;
struct Object_14066CFF0;
struct Object_14066CFF0_1;
struct Object_14066CFF0_2;
struct Object_14066D260;
struct Object_14066D3C0;
struct Object_14066D400;
struct Object_14066E070;
struct Object_14066E0B0;
struct Object_14066E270;
struct Object_14066E270_1;
struct Object_14066E3D0;
struct Object_14066E3D0_1;
struct Object_14066E530;
struct Object_14066E530_1;
struct Object_14066E690;
struct Object_14066E690_1;
struct Object_14066E810;
struct Object_14066E810_1;
struct Object_14066E990;
struct Object_14066E990_1;
struct Object_14066EB10;
struct Object_14066EC80;
struct Object_14066EC80_1;
struct Object_14066EF30;
struct Object_14066F2C0;
struct Object_14066F2C0_1;
struct Object_14066F4B0;
struct Object_14066F4B0_1;
struct Object_14066F4B0_2;
struct Object_14066F4B0_3;
struct Object_14066FA50;
struct Object_14066FA50_1;
struct Object_14066FA50_2;
struct Object_14066FA50_3;
struct Object_14066FC40;
struct Object_14066FC40_1;
struct Object_14066FC40_2;
struct Object_14066FC40_3;
struct Object_14066FE30;
struct Object_14066FE30_1;
struct Object_14066FE30_2;
struct Object_14066FE30_3;
struct Object_140670020;
struct Object_140670020_1;
struct Object_140670020_2;
struct Object_140670020_3;
struct Object_140670210;
struct Object_140670210_1;
struct Object_140670210_2;
struct Object_140670210_3;
struct Object_140670400;
struct Object_140670400_1;
struct Object_140670400_2;
struct Object_140670400_3;
struct Object_140670D50;
struct Object_140671410;
struct Object_140671560;
struct Object_1406716E0;
struct Object_1406716E0_1;
struct Object_140671760;
struct Object_140671760_1;
struct Object_1406717E0;
struct Object_140671860;
struct Object_140671860_1;
struct Object_1406718E0;
struct Object_1406718E0_1;
struct Object_140671960;
struct Object_140671960_1;
struct Object_1406719E0;
struct Object_1406719E0_1;
struct Object_1406725A0;
struct Object_140672AA0;
struct Object_140672AA0_1;
struct Object_140672AA0_2;
struct Object_140672B40;
struct Object_140672B40_1;
struct Object_140672B40_2;
struct Object_140672D40;
struct Object_140672D40_1;
struct Object_140673520;
struct Object_140673890;
struct Object_1406738E0;
struct Object_140673980;
struct Object_140673E90;
struct Object_140673E90_1;
struct Object_140673F00;
struct Object_140673F60;
struct Object_140673F60_1;
struct Object_140674240;
struct Object_140674240_1;
struct Object_140674300;
struct Object_140674340;
struct Object_140674340_1;
struct Object_140674400;
struct Object_1406745C0;
struct Object_1406745C0_1;
struct Object_140674680;
struct Object_1406747C0;
struct Object_1406751F0;
struct Object_140675280;
struct Object_140675340;
struct Object_140675B70;
struct Object_140675EF0;
struct Object_140675EF0_1;
struct Object_140675EF0_2;
struct Object_140675F40;
struct Object_140676460;
struct Object_140676460_1;
struct Object_140676620;
struct Object_140676620_1;
struct Object_140676740;
struct Object_140676740_1;
struct Object_140676740_2;
struct Object_140676740_3;
struct Object_140676740_4;
struct Object_140676AA0;
struct Object_140676C40;
struct Object_140676C40_1;
struct Object_140676F00;
struct Object_140676FF0;
struct Object_140676FF0_1;
struct Object_140676FF0_2;
struct Object_140676FF0_3;
struct Object_140676FF0_4;
struct Object_140676FF0_5;
struct Object_140677370;
struct Object_140677540;
struct Object_140677540_1;
struct Object_140677540_2;
struct Object_140677540_3;
struct Object_140677820;
struct Object_140677970;
struct Object_1406779E0;
struct Object_1406779E0_1;
struct Object_140677B20;
struct Object_140677B70;
struct Object_140677B70_1;
struct Object_140677B70_2;
struct Object_140677B70_3;
struct Object_140677CB0;
struct Object_140677D30;
struct Object_140677D30_1;
struct Object_140677DD0;
struct Object_140677E70;
struct Object_140677F20;
struct Object_140678020;
struct Object_140678020_1;
struct Object_140678170;
struct Object_1406782A0;
struct Object_1406782A0_1;
struct Object_140678310;
struct Object_140678350;
struct Object_140678350_1;
struct Object_140678350_Arg4;
struct Object_1406783B0;
struct Object_140678460;
struct Object_140678770;
struct Object_1406787B0;
struct Object_1406787F0;
struct Object_1406788F0;
struct Object_140678970;
struct Object_1406789B0;
struct Object_140679200;
struct Object_140679410;
struct Object_140679530;
struct Object_140679530_1;
struct Object_1406798F0;
struct Object_1406799D0;
struct Object_140679A30;
struct Object_140679AC0;
struct Object_140679B60;
struct Object_140679BA0;
struct Object_140679C10;
struct Object_140679CD0;
struct Object_140679E20;
struct Object_14067A1B0;
struct Object_14067A1B0_1;
struct Object_14067A200;
struct Object_14067A200_1;
struct Object_14067A260;
struct Object_14067A260_1;
struct Object_14067A420;
struct Object_14067A420_1;
struct Object_14067A520;
struct Object_14067A520_1;
struct Object_14067A620;
struct Object_14067A620_1;
struct Object_14067A720;
struct Object_14067A720_1;
struct Object_14067A890;
struct Object_14067A890_1;
struct Object_14067A990;
struct Object_14067A990_1;
struct Object_14067AA90;
struct Object_14067AA90_1;
struct Object_14067AB90;
struct Object_14067AC90;
struct Object_14067AD90;
struct Object_14067B2B0;
struct Object_14067B530;
struct Object_14067B530_1;
struct Object_14067B580;
struct Object_14067B580_1;
struct Object_14067B580_1_in7B580;
struct Object_14067B990;
struct Object_14067B990_1;
struct Object_14067B990_2;
struct Object_14067BC40;
struct Object_14067BC40_1;
struct Object_14067C200;
struct Object_14067C200_1;
struct Object_14067C200_2;
struct Object_14067C4C0;
struct Object_14067C8B0;
struct Object_14067CCA0;
struct Object_14067CCA0_1;
struct Object_14067CCA0_1_in7CCA0;
struct Object_14067CF40;
struct Object_14067CF40_1;
struct Object_14067CF40_2;
struct Object_14067CF40_3;
struct Object_14067CF40_4;
struct Object_14067D340;
struct Object_14067D580;
struct Object_14067D580_1;
struct Object_14067D580_2;
struct Object_14067D580_3;
struct Object_14067D580_4;
struct Object_14067D580_5;
struct Object_14067D580_6;
struct Object_14067D6A0;
struct Object_14067D6A0_12;
struct Object_14067D6A0_14;
struct Object_14067D6A0_18;
struct Object_14067D6A0_19;
struct Object_14067D6A0_1;
struct Object_14067D6A0_22;
struct Object_14067D6A0_24;
struct Object_14067D6A0_28;
struct Object_14067D6A0_2;
struct Object_14067D6A0_32;
struct Object_14067D6A0_33;
struct Object_14067D6A0_37;
struct Object_14067D6A0_3;
struct Object_14067D6A0_41;
struct Object_14067D6A0_44;
struct Object_14067D6A0_46;
struct Object_14067D6A0_4;
struct Object_14067D6A0_50;
struct Object_14067D6A0_54;
struct Object_14067D6A0_5;
struct Object_14067D6A0_6;
struct Object_14067D6A0_7;
struct Object_14067D6A0_8;
struct Object_14067D6A0_9;
struct Object_14067E6F0;
struct Object_14067E6F0_2;
struct Object_14067EBB0;
struct Object_14067EC30;
struct Object_14067EC30_1;
struct Object_1406800A0;
struct Object_140680100;
struct Object_1406803E0;
struct Object_140680A10;
struct Object_140681E90;
struct Object_140681E90_in6D260;
struct Object_140682250;
struct Object_140682250_1;
struct Object_140682250_2;
struct Object_140682250_3;
struct Object_140682370;
struct Object_140682370_1;
struct Object_140682370_2;
struct Object_140682370_3;
struct Object_140683A70;
struct Object_140683A70_1;
struct Object_140683B90;
struct Object_140683B90_1;
struct Object_140683CB0;
struct Object_140683CB0_1;
struct Object_140685B50;
struct Object_140685B50_1;
struct Object_1406876B0;
struct Object_1406876B0_1;
struct Object_1406876B0_2;
struct Object_1406876B0_3;
struct Object_1406876B0_4;
struct Object_1406876B0_5;
struct Object_1406879B0;
struct Object_140689430;
struct Object_140689430_1;
struct Object_140689510;
struct Object_140689510_1;
struct Object_1406895F0;
struct Object_1406895F0_1;
struct Object_1406896D0;
struct Object_140689B80;
struct Object_140689B80_1;
struct Object_140689BD0;
struct Object_14068A150;
struct Object_14068ADF0;
struct Object_14068ADF0_1;
struct Object_14068AE20;
struct Object_14068AE20_1;
struct Object_14068AF90;
struct Object_14068B2A0;
struct Object_14068B8C0;
struct Object_14068B8C0_1;
struct Object_14068BA20;
struct Object_14068BA20_1;
struct Object_14068BAD0;
struct Object_14068BC40;
struct Object_14068BC80;
struct Object_14068BF70;
struct Object_14068C0B0;
struct Object_14068C0B0_1;
struct Object_14068C100;
struct Object_14068C140;
struct Object_14068C140_1;
struct Object_14068C190;
struct Object_14068C190_1;
struct Object_14068C190_2;
struct Object_14068C260;
struct Object_14068C260_1;
struct Object_14068C360;
struct Object_14068C360_1;
struct Object_14068C360_2;
struct Object_14068C450;
struct Object_14068C450_1;
struct Object_14068C450_2;
struct Object_14068C560;
struct Object_14068C710;
struct Object_14087A060;
struct Object_140A6CA10;
struct Object_140B1B6F0;
struct Object_140B1B6F0_in7BC40;
struct Object_140B1B6F0_in7C8B0;
struct Object_14113DD30_2;
struct Object_14294F280_5;
struct Object_142995050;
struct Object_142999CC0_1;
struct Object_14299D4B0;
struct Object_142E88410;
struct Object_142E88580;
struct Object_1439BA750;
struct Registry_1409A3300;
struct Repeated_140079380;
struct Right_14065F9E0_14060AA00;
struct SharedRef_140679190;
struct Source_1403BE870;
struct Static_140571D30;
struct Static_1406711E0;
struct Static_1406761E0;
struct Static_140677F20;
struct Static_140678020;
struct Static_14299D430;
struct Unk_1411BA7E0;
struct Values_140672460;
struct sub_0000000140379C10_Arg;
struct sub_0000000140383FB0_Arg;
struct sub_00000001403FBAB0_Arg;
struct sub_000000014067A3F0_Object;
struct sub_0000000149E89758_Static;
struct sub_0000000149E89790_Static;
struct sub_0000000149E897C8_Static;


typedef void (*Fn_140672010)(void*);
typedef void (*Fn_140672050)(void*, void*, void*, void*);
typedef void (*Fn_140679D10)(int, void*, int);
typedef void (*Fn_14067EBB0)(void*, void*, int);
typedef void* (*Fn_14068A2A0)(int, void*, int);
typedef void (*Fn_14068C190)(int, void*, void*);
typedef void (*Fn_14068C710)(int, void*, void*);
struct Arg_1406711E0
{
    unsigned char n00;                      // 0x00
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Buffer_in7BC40
{
    void* _unk0x00[5];
};
struct D2DrlgActStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Values_140672460
{
    Iterator2_140672460 begin();   // 0x0000000140689AF0
    Iterator_140672460 end();   // 0x000000014068AE70
};
struct D2GameStrc_in72460 { char _unk0x00[0x28]; Values_140672460 n28; };
struct D2ItemTypesTxt
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Member_1403353E0
{
    Member_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    void* _unk0x00[5];
};
struct Elem_149E89510
{
    ~Elem_149E89510();   // 0x0000000140679C70
    Member_1403353E0 m00;
    unsigned char m28;
};
struct Element_14066CB60
{
    ~Element_14066CB60();   // 0x0000000140679CA0
    void* _unk0x00[1];
};
struct Frame_14065F9E0_1
{
    void* pLocal23;
    void* pLocal29;
    void* pLocal30;
    void* pLocal36;
};
struct Object_14065F9E0_15
{
    void* _unk0x00[2];
};
struct Object_14065F9E0_16
{
    void* _unk0x00[2];
};
struct Object_14065F9E0_31
{
    void* _unk0x00[4];
};
struct Object_14065F9E0_25
{
    void* _unk0x00[2];
};
struct Object_14065F9E0_29
{
    void* _unk0x00[2];
};
struct Object_14065F9E0_21
{
    void* _unk0x00[2];
};
struct Object_14065F9E0_33
{
    void* _unk0x00[4];
};
struct Frame_14065F9E0_2
{
    void* pLocal37;
    void* pLocal49;
    void* pLocal50;
    void* pLocal57;
    void* pLocal58;
    void* pLocal65;
    void* pLocal66;
    Object_14065F9E0_15 tLocal18;
    void* pLocal14;
    void* pLocal15;
    void* pLocal17;
    void* pLocal19;
    void* pLocal26;
    void* pLocal33;
    void* pLocal40;
    void* pLocal46;
    void* pLocal54;
    void* pLocal62;
    void* pLocal1;
    Object_14065F9E0_16 tLocal20;
    Object_14065F9E0_16 tLocal21;
    Object_14065F9E0_16 tLocal24;
    Object_14065F9E0_16 tLocal27;
    Object_14065F9E0_16 tLocal28;
    Object_14065F9E0_16 tLocal31;
    Object_14065F9E0_16 tLocal34;
    Object_14065F9E0_16 tLocal35;
    Object_14065F9E0_16 tLocal38;
    Object_14065F9E0_31 tLocal43;
    Object_14065F9E0_25 tLocal32;
    Object_14065F9E0_29 tLocal39;
    Object_14065F9E0_21 tLocal25;
    Object_14065F9E0_33 tLocal47;
    Object_14065F9E0_33 tLocal48;
    Object_14065F9E0_33 tLocal51;
    Object_14065F9E0_33 tLocal55;
    Object_14065F9E0_33 tLocal56;
    Object_14065F9E0_33 tLocal59;
    Object_14065F9E0_33 tLocal63;
};
struct Object_140664D10
{
    void* _unk0x00[3];
};
struct Frame_140664D10_1
{
    Object_140664D10_1* pLocal5;
    void* pLocal8;
    int nLocal9;
    void* pLocal4;
    Object_140664D10_2* pLocal7;
    void* pLocal6;
    void* pLocal10;
    void* pLocal12;
    void* pLocal13;
    void* pLocal2;
    void* pLocal3;
    void* pLocal11;
    Object_140664D10 tLocal1;
};
struct Object_14065E7A0
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_1
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_2
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_3
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_4
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_5
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_6
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_7
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_8
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_9
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_10
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_11
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_12
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_13
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_14
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_15
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_16
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_17
{
    char _unk0x00[0x50];
};
struct Object_14065E7A0_18
{
    char _unk0x00[0x50];
};
struct Group_14065E7A0_4
{
    Object_14065E7A0 tLocal4;
    Object_14065E7A0_1 tLocal6;
    Object_14065E7A0_2 tLocal8;
    Object_14065E7A0_3 tLocal10;
    Object_14065E7A0_4 tLocal12;
    Object_14065E7A0_5 tLocal14;
    Object_14065E7A0_6 tLocal16;
    Object_14065E7A0_7 tLocal18;
    Object_14065E7A0_8 tLocal20;
    Object_14065E7A0_9 tLocal22;
    Object_14065E7A0_10 tLocal24;
    Object_14065E7A0_11 tLocal26;
    Object_14065E7A0_12 tLocal28;
    Object_14065E7A0_13 tLocal30;
    Object_14065E7A0_14 tLocal32;
    Object_14065E7A0_15 tLocal34;
    Object_14065E7A0_16 tLocal36;
    Object_14065E7A0_17 tLocal38;
    Object_14065E7A0_18 tLocal40;
};
struct Held_140079380
{
    virtual void Destroy(unsigned int nFlags);
};
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct Interface_14066BE50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_14066F4B0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_140689BD0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Iterator2_140672460
{
    Iterator2_140672460(Iterator2_140672460 const&);
    void* p[4];
};
struct Iterator_140672460
{
    Iterator_140672460(Iterator_140672460 const&);
    void* p[3];
};
struct Left_14065F9E0_14060AA00 { void* p; };
struct Repeated_140079380
{
    void* pData;                            // 0x00
    long long nSize;                        // 0x08
    long long nCapacity;                    // 0x10
};
union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
struct Object_140079380
{
    Repeated_140079380 tRepeated00;         // 0x00
    char aPad18[360];                       // 0x18
    Repeated_140079380 t180;                // 0x180
    char aPad40[584];                       // 0x198
    Tagged14005F1C0 t3E0;                   // 0x3E0
    char aPad58[40];                        // 0x3E8
    Tagged14005F1C0 t410;                   // 0x410
};
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Object_140383FB0_in62490
{
    Object_140383FB0_in62490(const char*, void*);   // 0x0000000140383FB0
    Object_140383FB0_in62490(Source_1403BE870*);   // 0x00000001403BE870
    Object_140383FB0_in62490(const Object_140383FB0_in62490&);
    void* _unk0x00[35];
};
struct Object_1403BE870
{
    Object_1403BE870(void*);   // 0x00000001403BE870
    Object_1403BE870(const Object_1403BE870&);
    void* _unk0x00[35];
};
struct Object_1403C3560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1403C3560* p08;                  // 0x08
    Object_1403C3560* p10;                  // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_1403D4670
{
    float f00;                              // 0x00
    int _unk0x04;
};
struct Object_1403D4670_in62800
{
    void* _unk0x00[1];
};
struct Object_1403D4670_in803E0
{
    void* _unk0x00[2];
};
struct Object_140476C20
{
    void* _unk0x00[8];
};
struct Object_1404E9F00
{
    Object_1404E9F00(Object_1404E9F00 const&);   // 0x00000001406781D0
    void* _unk0x00[1];
};
struct Object_14065CBD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14065CBD0_1
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_10
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_11
{
    unsigned char n00;                  // 0x00
};
struct Object_14065CBD0_12
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_13
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_14
{
    unsigned char n00;                  // 0x00
};
struct Object_14065CBD0_15
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_16
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_17
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_18
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_19
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_2
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_20
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_21
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_22
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_23
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_24
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_25
{
    unsigned char n00;                  // 0x00
};
struct Object_14065CBD0_26
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_27
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_28
{
    unsigned char n00;                  // 0x00
};
struct Object_14065CBD0_29
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_3
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_30
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_31
{
    unsigned char n00;                  // 0x00
};
struct Object_14065CBD0_32
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_33
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_34
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_35
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_36
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_37
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_38
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_39
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_4
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_40
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_41
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_42
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_43
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_44
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_45
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_46
{
    unsigned char n00;                  // 0x00
};
struct Object_14065CBD0_47
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_48
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_49
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_5
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_50
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_51
{
};
struct Object_14065CBD0_52
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_53
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_54
{
    long long _unk0x00[1025];
};
struct Object_14065CBD0_55
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1024];
};
struct Object_14065CBD0_57
{
};
struct Object_14065CBD0_6
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_7
{
    void* _unk0x00[5];
};
struct Object_14065CBD0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_14065CBD0_9
{
    void* _unk0x00[5];
};
struct Object_14065DDB0
{
    bool b00;                               // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_14065DEA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14065DEA0_1
{
    void* _unk0x00[2];
};
struct Object_14065DEA0_2
{
    void* _unk0x00[2];
};
struct Object_14065DEA0_3
{
    bool b00;                               // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x57];
};
struct Object_14065E170
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14065E170_1
{
    char _unk0x00[0x60];
};
struct Object_14065E1F0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct Object_14065E1F0_1
{
    void* _unk0x00[2];
};
struct Object_14065E1F0_2
{
    void* _unk0x00[36];
};
struct Object_14065E2F0
{
    char _unk0x00[0x38];
};
struct Object_14065E460
{
    char _unk0x00[0x38];
};
struct Object_14065E460_1
{
    char _unk0x00[0x10];
};
struct alignas(8) Object_14065E6A0
{
    void* _unk0x00[65];
};
struct Object_14065E7A0_19
{
    char _unk0x00[0x10];
};
struct Object_14065E7A0_20
{
    char _unk0x00[0x18];
};
struct Object_14065E7A0_21
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_14065E7A0_24
{
    char _unk0x00[0x18];
};
struct Object_14065EEC0
{
    char _unk0x00[0x120];
};
struct Object_14065F0C0
{
    void* _unk0x00[2];
};
struct Object_14065F0C0_1
{
    void* _unk0x00[2];
};
struct Object_14065F0C0_2
{
    char _unk0x00[0x48];
    float f48;                              // 0x48
};
struct Object_14065F0C0_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14065F0C0_4
{
    char _unk0x00;
};
struct Object_14065F380
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x7];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0xEF];
    unsigned char nFD;                      // 0xFD
    char _unk0xFE[0x8E];
};
struct Object_14065F380_1
{
    char _unk0x00[0x120];
};
struct Object_14065F5E0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x7C];
    unsigned short n100;                    // 0x100
    char _unk0x102[0x2C];
    short n12E;                             // 0x12E
};
struct Object_14065F5E0_1
{
    char _unk0x00[0x28];
    Object_140B1B6F0* p28;                  // 0x28
};
struct Object_14065F5E0_in7B580
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_14065F740
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14065F740_1
{
    long long n00;                      // 0x00
};
struct Object_14065F740_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14065F740_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14065F740_4
{
    long long n00;                      // 0x00
};
struct Object_14065F740_5
{
    long long n00;                      // 0x00
};
struct Object_14065F9E0
{
    char _unk0x00[0x80];
    char n80;                           // 0x80
    char n81;                           // 0x81
    char n82;                           // 0x82
    char _unk0x83[0x79];
    unsigned short nFC;                 // 0xFC
    char _unk0xFE[0x30];
    short n12E;                         // 0x12E
};
struct Object_14065F9E0_1
{
    Object_14065F9E0_1() = default; Object_14065F9E0_1(int);
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned short _unk0x06;
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14065F9E0_10
{
    long long _unk0x00[5];
};
struct Object_14065F9E0_11
{
    long long _unk0x00[5];
};
struct Object_14065F9E0_12
{
    long long _unk0x00[5];
};
struct Object_14065F9E0_13
{
    long long _unk0x00[15];
};
struct Object_14065F9E0_14
{
    long long _unk0x00[15];
};
struct Object_14065F9E0_19
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14065F9E0_2
{
    long long _unk0x00[5];
};
struct Object_14065F9E0_3
{
    long long _unk0x00[5];
};
struct Object_14065F9E0_30
{
};
struct Object_14065F9E0_32
{
    long long _unk0x00[5];
};
struct Object_14065F9E0_36
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14065F9E0_38
{
    void* _unk0x00[4];
};
struct Object_14065F9E0_39
{
    long long _unk0x00[5];
};
struct Object_14065F9E0_4
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_14065F9E0_43
{
    void* _unk0x00[4];
};
struct Object_14065F9E0_47
{
    void* _unk0x00[4];
};
struct Object_14065F9E0_5
{
    long long _unk0x00[5];
};
struct Object_14065F9E0_6
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_14065F9E0_7
{
    long long _unk0x00[5];
};
struct Object_14065F9E0_8
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_14065F9E0_9
{
    long long _unk0x00[5];
};
struct Object_140660D60
{
    char _unk0x00[0x80];
    char n80;                           // 0x80
    char n81;                           // 0x81
    char n82;                           // 0x82
    char _unk0x83[0x79];
    unsigned short nFC;                 // 0xFC
};
struct Object_140660D60_1
{
    long long _unk0x00[5];
};
struct Object_140660D60_10
{
    long long _unk0x00[5];
};
struct Object_140660D60_11
{
    long long _unk0x00[5];
};
struct Object_140660D60_13
{
    long long _unk0x00[5];
};
struct Object_140660D60_14
{
    long long _unk0x00[5];
};
struct Object_140660D60_15
{
    long long _unk0x00[5];
};
struct Object_140660D60_16
{
    long long _unk0x00[5];
};
struct Object_140660D60_17
{
    long long _unk0x00[5];
};
struct Object_140660D60_18
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140660D60_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140660D60_3
{
    long long _unk0x00[5];
};
struct Object_140660D60_4
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140660D60_5
{
    long long _unk0x00[5];
};
struct Object_140660D60_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    int n28;                            // 0x28
};
struct Object_140660D60_7
{
    long long _unk0x00[5];
};
struct Object_140660D60_8
{
    long long _unk0x00[5];
};
struct Object_140660D60_9
{
    long long _unk0x00[5];
};
struct Object_140661EC0
{
    void* _unk0x00[5];
};
struct Object_140661EC0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140662060
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_140662060_1
{
    unsigned short n00;                 // 0x00
};
struct Object_140662490
{
    char _unk0x00[0x9CF];
    E8 n9CF;                            // 0x9CF
};
struct Object_140662490_1
{
    long long _unk0x00[5];
};
struct Object_140662490_2
{
    long long _unk0x00[5];
};
struct Object_140662490_3
{
    long long _unk0x00[5];
};
struct Object_140662490_4
{
    long long _unk0x00[5];
};
struct Object_140662800
{
    void* _unk0x00[3];
};
struct Object_140662800_1
{
    void* _unk0x00[4];
};
struct Object_140662800_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140662D30
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    int _unk0x10;
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    void* _unk0x18[2];
};
struct Object_140662F20
{
    void* _unk0x00[2];
};
struct Object_140662F20_1
{
    void* _unk0x00[2];
};
struct Object_140662F20_10
{
    void* _unk0x00[2];
};
struct Object_140662F20_2
{
    char _unk0x00[0x1A610];
    unsigned char n1A610;                   // 0x1A610
};
struct Object_140662F20_3
{
    char _unk0x00[0xC4];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    unsigned char nD0;                      // 0xD0
};
struct Object_140662F20_4
{
    void* _unk0x00[2];
};
struct Object_140662F20_5
{
    char _unk0x00[0x1A610];
    unsigned char n1A610;                   // 0x1A610
};
struct Object_140662F20_6
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x8F];
    int nC0;                                // 0xC0
};
struct Object_140662F20_7
{
    void* _unk0x00[2];
};
struct Object_140662F20_8
{
    void* _unk0x00[2];
};
struct Object_140662F20_9
{
    void* _unk0x00[2];
};
struct Object_140663C00
{
    void* _unk0x00[2];
};
struct Object_140663C00_1
{
    void* _unk0x00[2];
};
struct Object_140663C00_2
{
    char _unk0x00[0x54];
    unsigned char n54;                  // 0x54
    char _unk0x55[0x3F];
    int n94;                            // 0x94
};
struct Object_140663C00_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3];
    unsigned char n4C;                  // 0x4C
    char _unk0x4D[0x3];
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    unsigned char n52;                  // 0x52
};
struct Object_140663C00_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x3];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x3];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    unsigned char n3E;                  // 0x3E
};
struct Object_140663C00_5
{
    void* _unk0x00[4];
};
struct Object_140663C00_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140663C00_7
{
    void* _unk0x00[2];
};
struct Object_140664D10_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_140664D10_2
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140665040
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140665040_1
{
    void* _unk0x00[2];
};
struct Object_1406650D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406650D0_1
{
    void* _unk0x00[2];
};
struct Object_140665160
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140665160_1
{
    void* _unk0x00[2];
};
struct Object_1406651F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406651F0_1
{
    long long _unk0x00[2];
};
struct Object_140665280
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140665280_1
{
    void* _unk0x00[2];
};
struct Object_140665310
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140665310_1
{
    void* _unk0x00[2];
};
struct Object_140667750
{
    unsigned char n00;                      // 0x00
};
struct Object_140667950
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_140667990
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1406679E0
{
    void* p00;                          // 0x00
};
struct Object_140667A30
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140667AB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140667AB0_1
{
    void* p00;                          // 0x00
};
struct Object_1406684D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140668C20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140668E90
{
    void* p00;                          // 0x00
};
struct Object_140668E90_1
{
    void* p00;                          // 0x00
};
struct Object_140669EE0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14066BEB0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int);
};
struct Object_14066BEB0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14066C430
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14066C430_1
{
    long long _unk0x00[3];
};
struct Object_14066C4B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14066C4B0_1
{
    long long _unk0x00[3];
};
struct Object_14066C990
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14066CA00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14066CA70
{
    void* p00;                          // 0x00
};
struct Object_14066CA70_1
{
    void* p00;                          // 0x00
};
struct Object_14066CD00
{
    char _unk0x00[0x8];
    Object_14066CD00_1* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_14066CD00_1
{
    char _unk0x00[0x28];
};
struct Object_14066CE20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    Object_14066CE20_1* p18;                // 0x18
};
struct Object_14066CE20_1
{
    char _unk0x00[0x28];
};
struct Object_14066CE20_2
{
    unsigned long long n00;                 // 0x00
    void* _unk0x08[1];
};
struct Object_14066CFF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_14066CFF0_1
{
    char _unk0x00[0x28];
};
struct Object_14066CFF0_2
{
    char _unk0x00[0x28];
};
struct Object_14066D260
{
    char _unk0x00[0x28];
};
struct Object_14066D3C0
{
    char _unk0x00[0x8C];
};
struct Object_14066D400
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14066E070
{
    char _unk0x00[0x8C];
};
struct Object_14066E0B0
{
    char _unk0x00[0x28];
};
struct Object_14066E270
{
    unsigned char n00;                      // 0x00
};
struct Object_14066E270_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E3D0
{
    unsigned char n00;                      // 0x00
};
struct Object_14066E3D0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E530
{
    unsigned char n00;                      // 0x00
};
struct Object_14066E530_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E690
{
    unsigned char n00;                      // 0x00
};
struct Object_14066E690_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E810
{
    unsigned char n00;                      // 0x00
};
struct Object_14066E810_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066E990
{
    unsigned char n00;                      // 0x00
};
struct Object_14066E990_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14066EB10
{
    char _unk0x00[0x60];
};
struct Object_14066EC80
{
    char _unk0x00[0x40];
};
struct Object_14066EC80_1
{
    char _unk0x00[0x40];
};
struct Object_14066EF30
{
    char _unk0x00[0x10];
};
struct Object_14066F2C0
{
    void* _unk0x00[3];
};
struct Object_14066F2C0_1
{
    void* _unk0x00[4];
};
struct Object_14066F4B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_14066F4B0_1
{
    void* _unk0x00[4];
};
struct Object_14066F4B0_2
{
    void* p00;                          // 0x00
};
struct Object_14066F4B0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14066FA50
{
    void* _unk0x00[4];
};
struct Object_14066FA50_1
{
    void* _unk0x00[3];
};
struct Object_14066FA50_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14066FA50_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14066FC40
{
    void* _unk0x00[4];
};
struct Object_14066FC40_1
{
    void* _unk0x00[3];
};
struct Object_14066FC40_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14066FC40_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14066FE30
{
    void* _unk0x00[4];
};
struct Object_14066FE30_1
{
    void* _unk0x00[3];
};
struct Object_14066FE30_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14066FE30_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140670020
{
    void* _unk0x00[4];
};
struct Object_140670020_1
{
    void* _unk0x00[3];
};
struct Object_140670020_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140670020_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140670210
{
    void* _unk0x00[4];
};
struct Object_140670210_1
{
    void* _unk0x00[3];
};
struct Object_140670210_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140670210_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140670400
{
    void* _unk0x00[4];
};
struct Object_140670400_1
{
    void* _unk0x00[3];
};
struct Object_140670400_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140670400_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140670D50
{
    Object_140670D50(void*, void*);   // 0x0000000140670D50
    Object_140670D50(const Object_140670D50&);
    void* _unk0x00[144];
};
struct Object_140671410
{
    void* _unk0x00[2];
};
struct Object_140671560
{
    char _unk0x00;
};
struct Object_1406716E0
{
    char _unk0x00[0xC0];
};
struct Object_1406716E0_1
{
    char _unk0x00[0x30];
};
struct Object_140671760
{
    char _unk0x00[0x1C0];
};
struct Object_140671760_1
{
    char _unk0x00[0x10];
};
struct Object_1406717E0
{
    char _unk0x00[0x1C0];
};
struct Object_140671860
{
    char _unk0x00[0x8C];
};
struct Object_140671860_1
{
    char _unk0x00[0x20];
};
struct Object_1406718E0
{
    char _unk0x00[0x8C];
};
struct Object_1406718E0_1
{
    char _unk0x00[0x40];
};
struct Object_140671960
{
    char _unk0x00[0x1CC];
};
struct Object_140671960_1
{
    char _unk0x00[0x30];
};
struct Object_1406719E0
{
    char _unk0x00[0x15C];
};
struct Object_1406719E0_1
{
    void* _unk0x00[6];
};
struct Object_1406725A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_140672AA0
{
    void* _unk0x00[17];
};
struct Object_140672AA0_1
{
    char _unk0x00[0x88];
};
struct Object_140672AA0_2
{
    char _unk0x00[0x88];
};
struct Object_140672B40
{
    void* _unk0x00[20];
};
struct Object_140672B40_1
{
    char _unk0x00[0xA0];
};
struct Object_140672B40_2
{
    char _unk0x00[0xA0];
};
struct Object_140672D40
{
    void* _unk0x00[2];
};
struct Object_140672D40_1
{
    void* _unk0x00[2];
};
struct Object_140673520
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_140673890
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1406738E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140673980
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140673E90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140673E90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140673F00
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140673F60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140673F60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140674240
{
    unsigned char n00;                  // 0x00
};
struct Object_140674240_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140674300
{
    unsigned char n00;                      // 0x00
};
struct Object_140674340
{
    unsigned char n00;                  // 0x00
};
struct Object_140674340_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140674400
{
    unsigned char n00;                      // 0x00
};
struct Object_1406745C0
{
    unsigned char n00;                  // 0x00
};
struct Object_1406745C0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140674680
{
    unsigned char n00;                      // 0x00
};
struct Object_1406747C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_1406751F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
};
struct Object_140675280
{
    void* _unk0x00[2];
};
struct Object_140675340
{
    void* _unk0x00[2];
};
struct Object_140675B70
{
    void* p00;                              // 0x00
    char _unk0x08[0x60];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                      // 0xA8
};
struct Object_140675EF0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140675EF0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140675EF0_2
{
    void* _unk0x00[1];
};
struct Object_140675F40
{
    char _unk0x00[0x8];
};
struct Object_140676460
{
    Object_140676460_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_140676460_1
{
    char _unk0x00[0x28];
};
struct Object_140676620
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140676620_1
{
    void* _unk0x00[8];
};
struct Object_140676740_2
{
    char _unk0x00[0x8];
};
struct Object_140676740_3
{
    char _unk0x00[0x8];
};
struct Object_140676740_4
{
    char _unk0x00[0x8];
};
#pragma pack(push, 1)
struct Object_140676740
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
    int n104;                               // 0x104
    unsigned char n108;                     // 0x108
    char _unk0x109[0x77];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x9F];
    int n220;                               // 0x220
    Object_140676740_2 t224;                // 0x224
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    Object_140676740_3 t234;                // 0x234
    Object_140676740_4 t23C;                // 0x23C
    char _unk0x244[0x4];
    void* p248;                             // 0x248
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140676740_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
    int n104;                               // 0x104
    unsigned char n108;                     // 0x108
    char _unk0x109[0x77];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x9F];
    int n220;                               // 0x220
    Object_140676740_2 t224;                // 0x224
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    Object_140676740_3 t234;                // 0x234
    Object_140676740_4 t23C;                // 0x23C
    char _unk0x244[0x4];
    void* p248;                             // 0x248
};
#pragma pack(pop)
struct Object_140676AA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xFF];
    int n100;                               // 0x100
    int n104;                               // 0x104
    unsigned char n108;                     // 0x108
    char _unk0x109[0x77];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x9F];
    int n220;                               // 0x220
    unsigned char n224;                     // 0x224
    char _unk0x225[0x7];
    float f22C;                             // 0x22C
    float f230;                             // 0x230
    float f234;                             // 0x234
    float f238;                             // 0x238
    unsigned char n23C;                     // 0x23C
    char _unk0x23D[0xB];
    void* p248;                             // 0x248
};
struct Object_140676C40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x77];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
};
struct Object_140676C40_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x77];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
};
struct Object_140676F00
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x77];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
};
struct Object_140676FF0_2
{
    char _unk0x00[0x8];
};
struct Object_140676FF0_3
{
    char _unk0x00[0x8];
};
struct Object_140676FF0_4
{
    char _unk0x00[0x8];
};
struct Object_140676FF0_5
{
    char _unk0x00[0x30];
};
struct Object_140676FF0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x24F];
    Object_140676FF0_2 t3D0;                // 0x3D0
    float f3D8;                             // 0x3D8
    float f3DC;                             // 0x3DC
    unsigned char n3E0;                     // 0x3E0
    char _unk0x3E1[0x27];
    Object_140676FF0_3 t408;                // 0x408
    unsigned char n410;                     // 0x410
    char _unk0x411[0x27];
    Object_140676FF0_4 t438;                // 0x438
    Object_140676FF0_5 t440;                // 0x440
    int n470;                               // 0x470
};
struct Object_140676FF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x24F];
    Object_140676FF0_2 t3D0;                // 0x3D0
    float f3D8;                             // 0x3D8
    float f3DC;                             // 0x3DC
    unsigned char n3E0;                     // 0x3E0
    char _unk0x3E1[0x27];
    Object_140676FF0_3 t408;                // 0x408
    unsigned char n410;                     // 0x410
    char _unk0x411[0x27];
    Object_140676FF0_4 t438;                // 0x438
    Object_140676FF0_5 t440;                // 0x440
    int n470;                               // 0x470
};
struct Object_140677370
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17F];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x24F];
    double f3D0;                        // 0x3D0
    float f3D8;                         // 0x3D8
    float f3DC;                         // 0x3DC
    unsigned char n3E0;                 // 0x3E0
    char _unk0x3E1[0x27];
    unsigned char n408;                 // 0x408
    char _unk0x409[0x7];
    unsigned char n410;                 // 0x410
    char _unk0x411[0x27];
    unsigned char n438;                 // 0x438
    char _unk0x439[0x7];
    unsigned char n440;                 // 0x440
    char _unk0x441[0x2F];
    int n470;                           // 0x470
};
struct Object_140677540_2
{
    char _unk0x00[0x60];
};
struct Object_140677540_3
{
    char _unk0x00[0x14];
};
struct Object_140677540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    Object_140677540_2 t40;                 // 0x40
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x5F];
    int n160;                               // 0x160
    Object_140677540_3 t164;                // 0x164
    int n178;                               // 0x178
};
struct Object_140677540_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    Object_140677540_2 t40;                 // 0x40
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x5F];
    int n160;                               // 0x160
    Object_140677540_3 t164;                // 0x164
    int n178;                               // 0x178
};
struct Object_140677820
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x5F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x5F];
    int n160;                               // 0x160
    int n164;                               // 0x164
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
};
struct Object_140677970
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x77];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x77];
    unsigned char nF8;                  // 0xF8
};
struct Object_1406779E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
};
struct Object_1406779E0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    int n38;                            // 0x38
    unsigned char n3C;                  // 0x3C
};
struct Object_140677B20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};
struct Object_140677B70
{
    void* _unk0x00[1012];
};
struct Object_140677B70_1
{
    char _unk0x00[0x1FA0];
    unsigned char n1FA0;                // 0x1FA0
    char _unk0x1FA1[0x27];
    unsigned char n1FC8;                // 0x1FC8
};
struct Object_140677B70_2
{
    char _unk0x00[0x1FA0];
    unsigned char n1FA0;                // 0x1FA0
    char _unk0x1FA1[0x27];
    unsigned char n1FC8;                // 0x1FC8
};
struct Object_140677B70_3
{
    void* _unk0x00[7];
};
struct Object_140677CB0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1F9E];
    unsigned char n1FA0;                // 0x1FA0
    char _unk0x1FA1[0x27];
    unsigned char n1FC8;                // 0x1FC8
};
struct Object_140677D30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
};
struct Object_140677D30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
};
struct Object_140677DD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
};
struct Object_140677E70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
};
struct Object_140677F20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x2F];
    int n78;                                // 0x78
};
struct Object_140678020_1
{
    char _unk0x00[0x7];
};
struct Object_140678020
{
    void* p00;                              // 0x00
    Object_140678020_1 t08;                 // 0x08
    unsigned char n0F;                      // 0x0F
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x34];
    int n68;                                // 0x68
    char _unk0x6C[0x4];
    void* p70;                              // 0x70
};
struct Object_140678170
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1406782A0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1406782A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_140678310
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_140678350_1
{
    char _unk0x00[0x10];
};
struct Object_140678350
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140678350_1 t08;                 // 0x08
};
struct Object_140678350_Arg4
{
    char _unk0x00[0x10];
};
struct Object_1406783B0
{
    void* _unk0x00[2];
};
struct Object_140678460
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140678770
{
    unsigned char n00;                      // 0x00
};
struct Object_1406787B0
{
    unsigned char n00;                      // 0x00
};
struct Object_1406787F0
{
    unsigned char n00;                      // 0x00
};
struct Object_1406788F0
{
    unsigned char n00;                      // 0x00
};
struct Object_140678970
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_1406789B0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_140679200
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x1F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x1F];
    unsigned char nA8;                  // 0xA8
};
struct Object_140679410
{
    void* p00;                              // 0x00
};
#pragma pack(push, 1)
struct Object_140679530
{
    unsigned char _unk0x00;
    void* p01;                          // 0x01
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
#pragma pack(pop)
struct Object_140679530_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1406798F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
};
struct Object_1406799D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x8F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                      // 0x100
};
struct Object_140679A30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x47];
    unsigned char nA8;                      // 0xA8
};
struct Object_140679AC0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x77];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x77];
    unsigned char nF8;                      // 0xF8
};
struct Object_140679B60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};
struct Object_140679BA0
{
    char _unk0x00[0x1FA0];
    unsigned char n1FA0;                    // 0x1FA0
};
struct Object_140679C10
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};
struct Object_140679CD0
{
    void* _unk0x00[2];
};
struct Object_140679E20
{
    Object_14063B980* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_14067A1B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_14067A1B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_14067A200
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
};
struct Object_14067A200_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
};
struct Object_14067A260
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14067A260_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14067A420
{
    char _unk0x00[0x8];
    Object_14067A420_1* p08;                // 0x08
    Object_14067A420_1* p10;                // 0x10
};
struct Object_14067A420_1
{
    char _unk0x00[0x68];
};
struct Object_14067A520
{
    char _unk0x00[0x8];
    Object_14067A520_1* p08;                // 0x08
    Object_14067A520_1* p10;                // 0x10
};
struct Object_14067A520_1
{
    char _unk0x00[0x68];
};
struct Object_14067A620
{
    char _unk0x00[0x8];
    Object_14067A620_1* p08;                // 0x08
    Object_14067A620_1* p10;                // 0x10
};
struct Object_14067A620_1
{
    char _unk0x00[0x88];
};
struct Object_14067A720
{
    char _unk0x00[0x8];
    Object_14067A720_1* p08;                // 0x08
    Object_14067A720_1* p10;                // 0x10
};
struct Object_14067A720_1
{
    char _unk0x00[0x88];
};
struct Object_14067A890
{
    char _unk0x00[0x8];
    Object_14067A890_1* p08;                // 0x08
    Object_14067A890_1* p10;                // 0x10
};
struct Object_14067A890_1
{
    char _unk0x00[0xA0];
};
struct Object_14067A990
{
    char _unk0x00[0x8];
    Object_14067A990_1* p08;                // 0x08
    Object_14067A990_1* p10;                // 0x10
};
struct Object_14067A990_1
{
    char _unk0x00[0xA0];
};
struct Object_14067AA90
{
    char _unk0x00[0x8];
    Object_14067AA90_1* p08;                // 0x08
    Object_14067AA90_1* p10;                // 0x10
};
struct Object_14067AA90_1
{
    char _unk0x00[0x28];
};
struct Object_14067AB90
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    void** p10;                             // 0x10
};
struct Object_14067AC90
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    void** p10;                             // 0x10
};
struct Object_14067AD90
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    int* p10;                               // 0x10
};
struct Object_14067B2B0
{
    char _unk0x00[0x8];
};
struct Object_14067B530
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14067B530_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14067B580
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x25];
    int n28;                                // 0x28
    char _unk0x2C[0x18];
    char c44;                               // 0x44
};
struct Object_14067B580_1_in7B580
{
    Object_14065F5E0_in7B580* p00;                  // 0x00
    unsigned char* p08;                     // 0x08
    bool* p10;                              // 0x10
    void* p18;                              // 0x18
    int* p20;                               // 0x20
    void* p28;                              // 0x28
};
struct Object_14067B990
{
    void** p00;                             // 0x00
    Object_14067B990_1* p08;                // 0x08
    Object_14067B990_2* p10;                // 0x10
};
struct Object_14067B990_1
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
};
struct Object_14067B990_2
{
    char _unk0x00[0x3D];
    unsigned char n3D;                      // 0x3D
};
struct Object_14067BC40
{
    unsigned char* p00;                     // 0x00
    int* p08;                               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
};
struct Object_14067BC40_1
{
    char _unk0x00[0x40];
};
struct Object_14067C200
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14067C200_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                      // 0x14
};
struct Object_14067C200_2
{
    char _unk0x00[0x60];
};
struct Object_14067C4C0
{
    char _unk0x00[0x100];
};
struct Object_14067C8B0
{
    unsigned char* p00;                     // 0x00
    Object_14065F5E0* p08;                  // 0x08
    unsigned char* p10;                     // 0x10
    bool* p18;                              // 0x18
    void* p20;                              // 0x20
    int* p28;                               // 0x28
    int* p30;                               // 0x30
    void* p38;                              // 0x38
};
struct Object_14067CCA0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x25];
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    char c3C;                               // 0x3C
};
struct Object_14067CCA0_1_in7CCA0
{
    Object_14065F5E0_in7B580* p00;                  // 0x00
    unsigned char* p08;                     // 0x08
    bool* p10;                              // 0x10
    void* p18;                              // 0x18
    int* p20;                               // 0x20
    void* p28;                              // 0x28
};
struct Object_14067CF40
{
    int n00;                            // 0x00
};
struct Object_14067CF40_1
{
    Object_14067CF40* p00;              // 0x00
    Object_14067CF40_2* p08;            // 0x08
};
struct Object_14067CF40_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14067CF40_3
{
    long long _unk0x00[4];
};
struct Object_14067CF40_4
{
    char _unk0x00[0xFC];
    unsigned short nFC;                 // 0xFC
};
struct Object_14067D340
{
    void* _unk0x00[2];
};
struct Object_14067D580
{
    char _unk0x00[0x1C0];
    void* p1C0;                         // 0x1C0
};
struct Object_14067D580_1
{
    char _unk0x00[0x98];
    Object_14067D580* p98;              // 0x98
};
struct Object_14067D580_2
{
    char _unk0x00[0x18];
    Object_14067D580_1* p18;            // 0x18
};
struct Object_14067D580_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_14067D580_4* p08;            // 0x08
    char _unk0x10[0x78];
    void* p88;                          // 0x88
};
struct Object_14067D580_5
{
    int _unk0x00[15];
};
struct Object_14067D580_4
{
    char _unk0x00[0x40];
    Object_14067D580_5 a40[1];
};
struct Object_14067D580_6
{
    void* _unk0x00[2];
};
struct Object_14067D6A0
{
    long long _unk0x00[6];
};
struct Object_14067D6A0_1
{
    long long _unk0x00[6];
};
struct Object_14067D6A0_12
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14067D6A0_14
{
    void* _unk0x00[8];
};
struct Object_14067D6A0_18
{
    void* _unk0x00[8];
};
struct Object_14067D6A0_19
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_2
{
    Object_14067D6A0_8* p00;            // 0x00
};
struct Object_14067D6A0_22
{
    char _unk0x00[0x13A8];
    unsigned char n13A8;                // 0x13A8
    char _unk0x13A9[0x1F];
    unsigned char n13C8;                // 0x13C8
};
struct Object_14067D6A0_24
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_28
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_3
{
    void* _unk0x00[8];
};
struct Object_14067D6A0_32
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_33
{
    long long _unk0x00[5];
};
struct Object_14067D6A0_37
{
    void* _unk0x00[8];
};
struct Object_14067D6A0_4
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_41
{
    void* _unk0x00[8];
};
struct Object_14067D6A0_44
{
    char _unk0x00[0x13A8];
    unsigned char n13A8;                // 0x13A8
    char _unk0x13A9[0x1F];
    unsigned char n13C8;                // 0x13C8
};
struct Object_14067D6A0_46
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_5
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_50
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_54
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_6
{
    void* _unk0x00[6];
};
struct Object_14067D6A0_7
{
    char _unk0x00[0xFC];
    unsigned short nFC;                 // 0xFC
    char _unk0xFE[0x53];
    unsigned char n151;                 // 0x151
    unsigned char n152;                 // 0x152
};
struct Object_14067D6A0_8
{
    unsigned char n00;                  // 0x00
};
struct Object_14067D6A0_9
{
    void* _unk0x00[8];
};
struct Object_14067EBB0
{
    Fn_14067EBB0 p00;                       // 0x00
    void* p08;                              // 0x08
};
struct Object_14067EC30
{
    unsigned char n00;                  // 0x00
};
struct Object_14067EC30_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1406800A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140680100
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1406803E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
};
struct Object_140680A10
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_140681E90
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140681E90_in6D260
{
    void* _unk0x00[3];
};
struct Object_140682250
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_140682250_1
{
    void* p00;                          // 0x00
};
struct Object_140682250_2
{
    void* p00;                          // 0x00
};
struct Object_140682250_3
{
    void* p00;                          // 0x00
};
struct Object_140682370
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_140682370_1
{
    void* p00;                          // 0x00
};
struct Object_140682370_2
{
    void* p00;                          // 0x00
};
struct Object_140682370_3
{
    void* p00;                          // 0x00
};
struct Object_140683A70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140683A70_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};
struct Object_140683B90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};
struct Object_140683B90_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140683CB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};
struct Object_140683CB0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140685B50
{
    Object_140685B50* p00;                  // 0x00
    Object_140685B50* p08;                  // 0x08
    Object_140685B50* p10;                  // 0x10
};
struct Object_140685B50_1
{
    Object_140685B50* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1406876B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406876B0_1
{
    void* p00;                          // 0x00
};
struct Object_1406876B0_2
{
    void* p00;                          // 0x00
};
struct Object_1406876B0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1406876B0_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406876B0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_1406879B0
{
    Object_1403C3560* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140689430
{
    char _unk0x00[0x8];
    Object_140689430_1* p08;                // 0x08
    Object_140689430_1* p10;                // 0x10
};
struct Object_140689430_1
{
    char _unk0x00[0x68];
};
struct Object_140689510
{
    char _unk0x00[0x8];
    Object_140689510_1* p08;                // 0x08
    Object_140689510_1* p10;                // 0x10
};
struct Object_140689510_1
{
    char _unk0x00[0x88];
};
struct Object_1406895F0
{
    char _unk0x00[0x8];
    Object_1406895F0_1* p08;                // 0x08
    Object_1406895F0_1* p10;                // 0x10
};
struct Object_1406895F0_1
{
    char _unk0x00[0xA0];
};
struct Object_1406896D0
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    int* p10;                               // 0x10
};
struct Object_140689B80
{
    char _unk0x00[0x8];
    Object_140689B80_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140689B80_1* p18;                // 0x18
};
struct Object_140689B80_1
{
    char _unk0x00[0x28];
};
struct Object_140689BD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};
struct Object_14068A150
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14068ADF0
{
    char _unk0x00[0x1CC];
};
struct Object_14068ADF0_1
{
    Object_14068ADF0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14068AE20
{
    char _unk0x00[0x15C];
};
struct Object_14068AE20_1
{
    Object_14068AE20* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14068AF90
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14068B2A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14068B8C0
{
    char _unk0x00[0x8];
    Object_14068B8C0_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_14068B8C0_1
{
    char _unk0x00[0x4];
};
struct Object_14068BA20
{
    unsigned char n00;                  // 0x00
};
struct Object_14068BA20_1
{
    char _unk0x00[0x10];
};
struct Object_14068BAD0
{
    Object_14066EB10* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_14068BC40
{
    unsigned char n00;                      // 0x00
};
struct Object_14068BC80
{
    virtual void Slot0();
    virtual void Slot1(void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_14068BF70
{
    unsigned char n00;                  // 0x00
};
struct Object_14068C0B0
{
    char _unk0x00[0x8];
    Object_14068C0B0_1* p08;                // 0x08
    Object_14068C0B0_1* p10;                // 0x10
};
struct Object_14068C0B0_1
{
    char _unk0x00[0x28];
};
struct Object_14068C100
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14068C140
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_14068C140_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};
struct Object_14068C190
{
    void* _unk0x00[3];
};
struct Object_14068C190_1
{
    Fn_14068C190 p00;                       // 0x00
};
struct Object_14068C190_2
{
    Fn_14068C190 p00;                       // 0x00
};
struct Object_14068C260
{
    long long _unk0x00[14];
};
struct Object_14068C260_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14068C360
{
    void* _unk0x00[17];
};
struct Object_14068C360_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14068C360_2
{
    void* _unk0x00[17];
};
struct Object_14068C450
{
    void* _unk0x00[20];
};
struct Object_14068C450_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14068C450_2
{
    void* _unk0x00[20];
};
struct Object_14068C560
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_14068C710
{
    void* _unk0x00[3];
};
struct Object_140B1B6F0
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
    char _unk0x60[0x6];
    unsigned char n66;                      // 0x66
    char _unk0x67[0x1B];
    unsigned char n82;                      // 0x82
};
struct Object_140B1B6F0_in7BC40
{
    char _unk0x00[0x20];
    short n20;                              // 0x20
    char _unk0x22[0x32];
    unsigned char n54;                      // 0x54
    char _unk0x55[0x7];
    int n5C;                                // 0x5C
    char _unk0x60[0x4];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x1D];
    unsigned char n82;                      // 0x82
};
struct Object_140B1B6F0_in7C8B0
{
    char _unk0x00[0x56];
    unsigned char n56;                      // 0x56
};
struct Right_14065F9E0_14060AA00 { void* p; };
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct Static_140571D30
{
    Static_140571D30();   // 0x0000000140571D30
    ~Static_140571D30();   // 0x00000001405723A0
    void* _unk0x00[1];
};
struct Static_1406711E0
{
    Static_1406711E0(unsigned char nArg);   // 0x0000000140671410
    void* _unk0x00[2];                      // 0x00
};
struct Static_1406761E0
{
    Static_1406761E0();   // 0x00000001406761E0
    ~Static_1406761E0();   // 0x00000001406794F0
    void* _unk0x00[1];
};
struct Static_140677F20
{
    Static_140677F20() noexcept;   // 0x0000000140677F20
    ~Static_140677F20();   // 0x0000000140679C40
    void* _unk0x00[1];
};
struct Static_140678020
{
    Static_140678020();   // 0x0000000140678020
    void* _unk0x00[1];
};
struct Static_14299D430
{
    Static_14299D430(void*);   // 0x000000014299D430
    ~Static_14299D430();   // 0x0000000140679C10
    void* _unk0x00[1];
};
struct Unk_1411BA7E0
{
    const void* pVtable;                    // 0x00
};
struct sub_0000000140379C10_Arg
{
    sub_0000000140379C10_Arg(void*);   // 0x0000000140379C10
    sub_0000000140379C10_Arg(const sub_0000000140379C10_Arg&);
    char _unk0x00[0x28];
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_00000001403FBAB0_Arg
{
    sub_00000001403FBAB0_Arg(void*);   // 0x00000001403FBAB0
    sub_00000001403FBAB0_Arg(const sub_00000001403FBAB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_000000014067A3F0_Object
{
    int* pData;                     // +0x00
};
struct sub_0000000149E89758_Static
{
    sub_0000000149E89758_Static();   // 0x0000000140675800
    ~sub_0000000149E89758_Static();   // 0x0000000140679110
    void* _unk0x00[5];
};
struct sub_0000000149E89790_Static
{
    ~sub_0000000149E89790_Static();   // 0x0000000140335510
    sub_0000000149E89790_Static();   // 0x00000001406F2AF0
    void* _unk0x00[3];
};
struct sub_0000000149E897C8_Static
{
    ~sub_0000000149E897C8_Static();   // 0x0000000140335510
    sub_0000000149E897C8_Static(void*);   // 0x0000000140339790
    void* _unk0x00[3];
};

extern char g_0000000149E88940[];   // 0x0000000149E88940
extern char g_0000000145C6B138[];   // 0x0000000145C6B138
extern unsigned char g_00000001499722B0;   // 0x00000001499722B0
extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern unsigned char g_0000000149D603F8;   // 0x0000000149D603F8
// iblis: differs this file reads it as another type
extern unsigned char g_0000000149D603F9;   // 0x0000000149D603F9
extern unsigned char g_0000000149E88920;   // 0x0000000149E88920
extern unsigned char g_0000000149E88921;   // 0x0000000149E88921
extern unsigned char g_0000000149E956E0;   // 0x0000000149E956E0
extern unsigned char g_0000000149E9F2F4;   // 0x0000000149E9F2F4
extern unsigned char g_0000000149E9F2F5;   // 0x0000000149E9F2F5
extern unsigned char g_0000000149E9FCD0;   // 0x0000000149E9FCD0
extern unsigned char g_0000000149E9FCD1;   // 0x0000000149E9FCD1
extern unsigned char g_0000000149E9FCD4;   // 0x0000000149E9FCD4
extern unsigned char g_0000000149E9FCD5;   // 0x0000000149E9FCD5
extern unsigned char g_0000000149E9FCD6;   // 0x0000000149E9FCD6
extern unsigned char g_0000000149E9FCD7;   // 0x0000000149E9FCD7
extern unsigned char g_0000000149E9FCD8;   // 0x0000000149E9FCD8
extern unsigned char g_0000000149E9FCD9;   // 0x0000000149E9FCD9
extern unsigned char g_0000000149EA96A4;   // 0x0000000149EA96A4
extern unsigned char g_0000000149EA96AD;   // 0x0000000149EA96AD
extern char g_0000000145C6654D[];   // 0x0000000145C6654D
extern int g_0000000149E89040;   // 0x0000000149E89040
extern int g_0000000149E89044;   // 0x0000000149E89044
extern char g_0000000149972970[];   // 0x0000000149972970
extern unsigned char g_0000000149E88923;   // 0x0000000149E88923
extern char g_0000000145C66603[];   // 0x0000000145C66603
extern char g_0000000145C66609[];   // 0x0000000145C66609
extern char g_0000000145C6660A[];   // 0x0000000145C6660A
extern char g_0000000145C6660B[];   // 0x0000000145C6660B
extern char g_0000000145C66612[];   // 0x0000000145C66612
extern char g_0000000149E89058[];   // 0x0000000149E89058
extern char g_0000000149E89068;   // 0x0000000149E89068
extern int g_0000000149E8906C[];   // 0x0000000149E8906C
extern int g_0000000149E89078[];   // 0x0000000149E89078
extern Object_140B1B6F0* g_0000000149E89088[];   // 0x0000000149E89088
extern Object_140B1B6F0* g_0000000149E890A0[];   // 0x0000000149E890A0
extern int g_0000000149E890B8;   // 0x0000000149E890B8
extern Object_140B1B6F0* g_0000000149E890C0;   // 0x0000000149E890C0
extern unsigned char g_0000000149E890E4;   // 0x0000000149E890E4
extern char g_0000000145C66613[];   // 0x0000000145C66613
extern char g_0000000149972BC8[];   // 0x0000000149972BC8
extern char g_0000000149972BF0[];   // 0x0000000149972BF0
extern void* g_0000000149972C50[];   // 0x0000000149972C50
extern float g_0000000149972D1C;   // 0x0000000149972D1C
extern int g_0000000149E896B4;   // 0x0000000149E896B4
extern int g_0000000149E896B8;   // 0x0000000149E896B8
extern Object_14065F5E0* g_0000000149E896C0;   // 0x0000000149E896C0
extern int g_0000000149E896C8;   // 0x0000000149E896C8
extern int g_0000000149E896CC;   // 0x0000000149E896CC
extern int g_0000000149E896D0;   // 0x0000000149E896D0
extern int g_0000000149E896D4;   // 0x0000000149E896D4
extern Object_140B1B6F0* g_0000000149E896D8;   // 0x0000000149E896D8
extern void* g_0000000149E896E0;   // 0x0000000149E896E0
extern void* g_0000000149E896E8;   // 0x0000000149E896E8
extern void* g_0000000149E896F0;   // 0x0000000149E896F0
extern char g_0000000149E896F8[];   // 0x0000000149E896F8
extern char g_0000000149E89720;   // 0x0000000149E89720
extern int g_0000000149E89728;   // 0x0000000149E89728
extern int g_0000000149E8972C;   // 0x0000000149E8972C
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern unsigned char g_0000000149E89750;   // 0x0000000149E89750
extern char g_0000000149972D20[5];   // 0x0000000149972D20
// iblis: differs this file reads it as another type
extern char g_0000000149972D28[];   // 0x0000000149972D28
extern char g_0000000149972D60[];   // 0x0000000149972D60
extern unsigned char g_0000000149E89980;   // 0x0000000149E89980
extern unsigned char g_0000000145C6AFE3;   // 0x0000000145C6AFE3
extern char g_0000000145C6B140[];   // 0x0000000145C6B140
extern const void* const g_0000000145C6B3A8;   // 0x0000000145C6B3A8
extern char g_0000000145C6B3F8[];   // 0x0000000145C6B3F8
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern Object_140678020_1 g_0000000145C6B2B4;   // 0x0000000145C6B2B4
extern unsigned char g_0000000145B95D03;   // 0x0000000145B95D03
extern int g_0000000149E896B0;   // 0x0000000149E896B0
extern Object_14065F5E0* g_0000000149E89050;   // 0x0000000149E89050
extern char g_0000000149E893B0[];   // 0x0000000149E893B0
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149E88EE0[];   // 0x0000000149E88EE0
extern char g_0000000149E890F0[];   // 0x0000000149E890F0
extern char g_0000000149E89250[];   // 0x0000000149E89250
extern char g_0000000149E89758[];   // 0x0000000149E89758
extern char g_0000000149E89510[];   // 0x0000000149E89510
extern int g_0000000149E88ED0;   // 0x0000000149E88ED0

void operator<<(Left_14065F9E0_14060AA00&, Right_14065F9E0_14060AA00&);   // 0x000000014060AA00
// iblis: differs the records it compares
namespace ImGui { bool Selectable(char const*, bool, int, ImVec2 const&); }   // 0x0000000142959ED0
namespace ImGui { 
bool BeginMenu(char const*, bool);   // 0x000000014295B8D0
}
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
namespace entt
{
struct any
{
    static void const* void_vtable(int, any const&, void const*);   // 0x00000001406705F0
};
}
namespace std { namespace _Iterator_base12 { 
void _Adopt(void*, void*);   // 0x0000000140681070
}}
namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_0000000140672010(void* pArg1, Fn_140672010* pArg2);   // 0x0000000140672010
// iblis: differs the caller's types
void sub_0000000140672050(Fn_140672050* pArg1, void* pArg2, void* pArg3, void** pArg4, void** pArg5);   // 0x0000000140672050
// iblis: differs the caller's types
void sub_0000000140679D10(Fn_140679D10* pArg1);   // 0x0000000140679D10
// iblis: differs the caller's types
void sub_000000014067E6F0(Object_14067E6F0_2* pArg1, Object_14067E6F0* pArg2);   // 0x000000014067E6F0
void* sub_000000014068A2A0(Fn_14068A2A0* pArg1);   // 0x000000014068A2A0
// iblis: differs the caller's types
void* sub_000000014068C710(Fn_14068C710* pArg1, Object_14068C710* pArg2);   // 0x000000014068C710
// iblis: differs the caller's types

static void sub_000000014065E6A0();
static void sub_000000014065EEC0();
static void sub_000000014065F0C0();
void sub_000000014065F380(unsigned char nArg1);
void sub_000000014065F9E0(unsigned char nArg1);
void sub_0000000140660D60(unsigned char nArg1);
static void sub_0000000140661EC0();
static void sub_0000000140662060();
static void sub_0000000140662490();
static void sub_0000000140662800();
static void sub_0000000140662D30();
float sub_0000000140662F20(unsigned char nArg1);
static void sub_0000000140663C00();
static void sub_0000000140664D10();
void* sub_0000000140665040(void* pArg1, int nArg2);
int sub_0000000140665090(int nArg1);
void* sub_00000001406650D0(void* pArg1, int nArg2);
int sub_0000000140665120(int nArg1);
void* sub_0000000140665160(void* pArg1, int nArg2);
int sub_00000001406651B0(int nArg1);
void* sub_00000001406651F0(void* pArg1, int nArg2);
int sub_0000000140665240(int nArg1);
void* sub_0000000140665280(void* pArg1, int nArg2);
int sub_00000001406652D0(int nArg1);
void* sub_0000000140665310(void* pArg1, int nArg2);
int sub_0000000140665360(int nArg1);
void sub_000000014066A8D0(void* pArg1);
void sub_000000014066BAD0(void* pArg1, void* pArg2);
void sub_000000014066BC90(void* pArg1, void* pArg2);
void* sub_000000014066C430(void* pArg1);
void* sub_000000014066C4B0(void* pArg1);
void sub_000000014066C990(Object_14066C990* pArg1, void* pArg2);
void sub_000000014066CA00(Object_14066CA00* pArg1, void* pArg2);
static void sub_000000014066D400(Object_14066D400* pArg1, unsigned char nArg2, void* pArg3);
static void* sub_00000001406716E0(Object_1406716E0_1* pArg1, Object_1406716E0* pArg2, Object_1406716E0* pArg3, Object_1406716E0_1* pArg4);
static void* sub_0000000140671760(Object_140671760_1* pArg1, Object_140671760* pArg2, Object_140671760* pArg3, Object_140671760_1* pArg4);
static void* sub_00000001406717E0(void** pArg1, Object_1406717E0* pArg2, Object_1406717E0* pArg3, void* pArg4);
static void* sub_0000000140671860(Object_140671860_1* pArg1, Object_140671860* pArg2, Object_140671860* pArg3, Object_140671860_1* pArg4);
static void* sub_00000001406718E0(Object_1406718E0_1* pArg1, Object_1406718E0* pArg2, Object_1406718E0* pArg3, Object_1406718E0_1* pArg4);
static void* sub_0000000140671960(Object_140671960_1* pArg1, Object_140671960* pArg2, Object_140671960* pArg3, Object_140671960_1* pArg4);
static void* sub_00000001406719E0(void* pArg1, Object_1406719E0* pArg2, void* pArg3, void* pArg4);
static void* sub_0000000140673460(unsigned char* pArg1, unsigned char* pArg2);
static void* sub_0000000140673520(Object_140673520* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9);
void* sub_0000000140673E90(Object_140673E90_1* pArg1, Object_140673E90* pArg2);
void* sub_0000000140673F00(Object_140673F00* pArg1, void* pArg2, void* pArg3);
void* sub_0000000140673F60(Object_140673F60* pArg1, Object_140673F60_1* pArg2);
void* sub_0000000140677F20(Object_140677F20* pArg1);
static void* sub_0000000140678020(Object_140678020* pArg1);
static void* sub_0000000140678170(Object_140678170* pArg1);
static void* sub_000000014067A1B0(Object_14067A1B0* pArg1, Object_14067A1B0_1* pArg2);
static void sub_000000014067B580(Object_14067B580_1* pArg1, void* pArg2);
static void sub_000000014067B990(Object_14067B990* pArg1, void* pArg2);
void sub_000000014067BBE0(void* pArg1);
static void sub_000000014067BC40(Object_14067BC40* pArg1, Object_140B1B6F0* pArg2);
void sub_000000014067C200(unsigned char* pArg1, Object_14067C200* pArg2);
static void sub_000000014067C4C0(void* pArg1, void* pArg2, int nArg3);
static void sub_000000014067C8B0(Object_14067C8B0* pArg1, Object_140B1B6F0* pArg2);
static void sub_000000014067CCA0(Object_14067CCA0_1* pArg1, void* pArg2);
static void sub_000000014067CF40(Object_14067CF40_1* pArg1, Object_14067CF40_4* pArg2);
static void sub_000000014067D340(void* pArg1, void* pArg2, unsigned char nArg3);
void sub_000000014067D580(void* pArg1, Object_14067D580_2* pArg2);
static void sub_000000014067D6A0(Object_14067D6A0_2* pArg1, Object_14067D6A0_7* pArg2);
void sub_00000001406800A0(Object_1406800A0* pArg1, void* pArg2);
void sub_0000000140680100(Object_140680100* pArg1, void* pArg2);

void sub_000000014005EF70(Tagged14005F1C0* pTagged);
extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);

// 0x000000014065CBD0
void sub_000000014065CBD0(Object_14065CBD0* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    Object_14065CBD0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_0000000140669E90(pLocal2, (void*)sub_000000014065E6A0);
    Object_14065CBD0_2 tLocal6;
    void* pLocal5 = &tLocal6;
    unsigned char nLocal8;
    void* pLocal7 = sub_00000001403353E0(pLocal5, (void const*)"Character Stats", (unsigned long long)sub_0000000140335370(&nLocal8));
    char aLocal9[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal1, sub_0000000140677DD0((Object_140677DD0*)aLocal9, (Buffer*)pLocal7, pLocal4));
    sub_0000000140679BD0(aLocal9);
    void* pLocal10 = &pArg1->n08;
    Object_14065CBD0_3 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = sub_0000000140669E90(pLocal11, (void*)sub_000000014065EEC0);
    Object_14065CBD0_4 tLocal15;
    void* pLocal14 = &tLocal15;
    unsigned char nLocal17;
    void* pLocal16 = sub_00000001403353E0(pLocal14, (void const*)"Apply Damage Effects", (unsigned long long)sub_0000000140335370(&nLocal17));
    char aLocal18[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal10, sub_0000000140677DD0((Object_140677DD0*)aLocal18, (Buffer*)pLocal16, pLocal13));
    sub_0000000140679BD0(aLocal18);
    void* pLocal19 = &pArg1->n08;
    Object_14065CBD0_5 tLocal21;
    void* pLocal20 = &tLocal21;
    void* pLocal22 = sub_0000000140669E90(pLocal20, (void*)sub_000000014065F0C0);
    Object_14065CBD0_6 tLocal24;
    void* pLocal23 = &tLocal24;
    unsigned char nLocal26;
    void* pLocal25 = sub_00000001403353E0(pLocal23, (void const*)"Cheat Status", (unsigned long long)sub_0000000140335370(&nLocal26));
    char aLocal27[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal19, sub_0000000140677DD0((Object_140677DD0*)aLocal27, (Buffer*)pLocal25, pLocal22));
    sub_0000000140679BD0(aLocal27);
    Object_14065CBD0_7 tLocal29;
    void* pLocal28 = &tLocal29;
    Object_14065CBD0_8 tLocal32 = {};
    void* pLocal30 = &pArg1->n08;
    void* pLocal31 = sub_00000001406692D0(pLocal28, tLocal32.n00);
    Object_14065CBD0_9 tLocal34;
    void* pLocal33 = &tLocal34;
    unsigned char nLocal36;
    void* pLocal35 = sub_00000001403353E0(pLocal33, (void const*)"Teleport", (unsigned long long)sub_0000000140335370(&nLocal36));
    char aLocal37[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal30, sub_0000000140677DD0((Object_140677DD0*)aLocal37, (Buffer*)pLocal35, pLocal31));
    sub_0000000140679BD0(aLocal37);
    Object_14065CBD0_10 tLocal39;
    void* pLocal38 = &tLocal39;
    Object_14065CBD0_11 tLocal42 = {};
    void* pLocal40 = &pArg1->n08;
    void* pLocal41 = sub_00000001406693D0(pLocal38, tLocal42.n00);
    Object_14065CBD0_12 tLocal44;
    void* pLocal43 = &tLocal44;
    unsigned char nLocal46;
    void* pLocal45 = sub_00000001403353E0(pLocal43, (void const*)"Spawn Item With Affix", (unsigned long long)sub_0000000140335370(&nLocal46));
    char aLocal47[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal40, sub_0000000140677DD0((Object_140677DD0*)aLocal47, (Buffer*)pLocal45, pLocal41));
    sub_0000000140679BD0(aLocal47);
    Object_14065CBD0_13 tLocal49;
    void* pLocal48 = &tLocal49;
    Object_14065CBD0_14 tLocal52 = {};
    void* pLocal50 = &pArg1->n08;
    void* pLocal51 = sub_0000000140669700(pLocal48, tLocal52.n00);
    Object_14065CBD0_15 tLocal54;
    void* pLocal53 = &tLocal54;
    unsigned char nLocal56;
    void* pLocal55 = sub_00000001403353E0(pLocal53, (void const*)"Item Color Variant Spawner", (unsigned long long)sub_0000000140335370(&nLocal56));
    char aLocal57[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal50, sub_0000000140677DD0((Object_140677DD0*)aLocal57, (Buffer*)pLocal55, pLocal51));
    sub_0000000140679BD0(aLocal57);
    void* pLocal58 = &pArg1->n08;
    Object_14065CBD0_16 tLocal60;
    void* pLocal59 = &tLocal60;
    void* pLocal61 = sub_0000000140669E90(pLocal59, (void*)sub_0000000140661E90);
    Object_14065CBD0_17 tLocal63;
    void* pLocal62 = &tLocal63;
    unsigned char nLocal65;
    void* pLocal64 = sub_00000001403353E0(pLocal62, (void const*)"Grid Visuals", (unsigned long long)sub_0000000140335370(&nLocal65));
    char aLocal66[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal58, sub_0000000140677DD0((Object_140677DD0*)aLocal66, (Buffer*)pLocal64, pLocal61));
    sub_0000000140679BD0(aLocal66);
    void* pLocal67 = &pArg1->n08;
    Object_14065CBD0_18 tLocal69;
    void* pLocal68 = &tLocal69;
    void* pLocal70 = sub_0000000140669E90(pLocal68, (void*)sub_0000000140661EC0);
    Object_14065CBD0_19 tLocal72;
    void* pLocal71 = &tLocal72;
    unsigned char nLocal74;
    void* pLocal73 = sub_00000001403353E0(pLocal71, (void const*)"Show Act Presets", (unsigned long long)sub_0000000140335370(&nLocal74));
    char aLocal75[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal67, sub_0000000140677DD0((Object_140677DD0*)aLocal75, (Buffer*)pLocal73, pLocal70));
    sub_0000000140679BD0(aLocal75);
    void* pLocal76 = &pArg1->n08;
    Object_14065CBD0_20 tLocal78;
    void* pLocal77 = &tLocal78;
    void* pLocal79 = sub_0000000140669E90(pLocal77, (void*)sub_000000014065E680);
    Object_14065CBD0_21 tLocal81;
    void* pLocal80 = &tLocal81;
    unsigned char nLocal83;
    void* pLocal82 = sub_00000001403353E0(pLocal80, (void const*)"Reset Playtest Saves", (unsigned long long)sub_0000000140335370(&nLocal83));
    char aLocal84[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal76, sub_0000000140677DD0((Object_140677DD0*)aLocal84, (Buffer*)pLocal82, pLocal79));
    sub_0000000140679BD0(aLocal84);
    void* pLocal85 = &pArg1->n08;
    Object_14065CBD0_22 tLocal87;
    void* pLocal86 = &tLocal87;
    void* pLocal88 = sub_0000000140669E90(pLocal86, (void*)sub_0000000140662060);
    Object_14065CBD0_23 tLocal90;
    void* pLocal89 = &tLocal90;
    unsigned char nLocal92;
    void* pLocal91 = sub_00000001403353E0(pLocal89, (void const*)"Quest Debugging", (unsigned long long)sub_0000000140335370(&nLocal92));
    char aLocal93[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal85, sub_0000000140677E70((Object_140677E70*)aLocal93, (Buffer*)pLocal91, pLocal88, 0x400));
    sub_0000000140679BD0(aLocal93);
    Object_14065CBD0_24 tLocal95;
    void* pLocal94 = &tLocal95;
    Object_14065CBD0_25 tLocal98 = {};
    void* pLocal96 = &pArg1->n08;
    void* pLocal97 = sub_0000000140669900(pLocal94, tLocal98.n00);
    Object_14065CBD0_26 tLocal100;
    void* pLocal99 = &tLocal100;
    unsigned char nLocal102;
    void* pLocal101 = sub_00000001403353E0(pLocal99, (void const*)"Skills.txt", (unsigned long long)sub_0000000140335370(&nLocal102));
    char aLocal103[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal96, sub_0000000140677DD0((Object_140677DD0*)aLocal103, (Buffer*)pLocal101, pLocal97));
    sub_0000000140679BD0(aLocal103);
    Object_14065CBD0_27 tLocal105;
    void* pLocal104 = &tLocal105;
    Object_14065CBD0_28 tLocal108 = {};
    void* pLocal106 = &pArg1->n08;
    void* pLocal107 = sub_00000001406691D0(pLocal104, tLocal108.n00);
    Object_14065CBD0_29 tLocal110;
    void* pLocal109 = &tLocal110;
    unsigned char nLocal112;
    void* pLocal111 = sub_00000001403353E0(pLocal109, (void const*)"Missiles.txt", (unsigned long long)sub_0000000140335370(&nLocal112));
    char aLocal113[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal106, sub_0000000140677DD0((Object_140677DD0*)aLocal113, (Buffer*)pLocal111, pLocal107));
    sub_0000000140679BD0(aLocal113);
    Object_14065CBD0_30 tLocal115;
    void* pLocal114 = &tLocal115;
    Object_14065CBD0_31 tLocal118 = {};
    void* pLocal116 = &pArg1->n08;
    void* pLocal117 = sub_0000000140669800(pLocal114, tLocal118.n00);
    Object_14065CBD0_32 tLocal120;
    void* pLocal119 = &tLocal120;
    unsigned char nLocal122;
    void* pLocal121 = sub_00000001403353E0(pLocal119, (void const*)"Monstats.txt", (unsigned long long)sub_0000000140335370(&nLocal122));
    char aLocal123[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal116, sub_0000000140677DD0((Object_140677DD0*)aLocal123, (Buffer*)pLocal121, pLocal117));
    sub_0000000140679BD0(aLocal123);
    void* pLocal124 = &pArg1->n08;
    Object_14065CBD0_33 tLocal126;
    void* pLocal125 = &tLocal126;
    void* pLocal127 = sub_0000000140669E90(pLocal125, (void*)sub_00000001403C4D90);
    Object_14065CBD0_34 tLocal129;
    void* pLocal128 = &tLocal129;
    unsigned char nLocal131;
    void* pLocal130 = sub_00000001403353E0(pLocal128, (void const*)"Cheat Macros", (unsigned long long)sub_0000000140335370(&nLocal131));
    char aLocal132[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal124, sub_0000000140677DD0((Object_140677DD0*)aLocal132, (Buffer*)pLocal130, pLocal127));
    sub_0000000140679BD0(aLocal132);
    void* pLocal133 = &pArg1->n08;
    Object_14065CBD0_35 tLocal135;
    void* pLocal134 = &tLocal135;
    void* pLocal136 = sub_0000000140669E90(pLocal134, (void*)sub_0000000140662490);
    Object_14065CBD0_36 tLocal138;
    void* pLocal137 = &tLocal138;
    unsigned char nLocal140;
    void* pLocal139 = sub_00000001403353E0(pLocal137, (void const*)"Stash Debugging", (unsigned long long)sub_0000000140335370(&nLocal140));
    char aLocal141[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal133, sub_0000000140677DD0((Object_140677DD0*)aLocal141, (Buffer*)pLocal139, pLocal136));
    sub_0000000140679BD0(aLocal141);
    void* pLocal142 = &pArg1->n08;
    Object_14065CBD0_37 tLocal144;
    void* pLocal143 = &tLocal144;
    void* pLocal145 = sub_0000000140669E90(pLocal143, (void*)sub_0000000140662800);
    Object_14065CBD0_38 tLocal147;
    void* pLocal146 = &tLocal147;
    unsigned char nLocal149;
    void* pLocal148 = sub_00000001403353E0(pLocal146, (void const*)"Loot Filter Debugging", (unsigned long long)sub_0000000140335370(&nLocal149));
    char aLocal150[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal142, sub_0000000140677DD0((Object_140677DD0*)aLocal150, (Buffer*)pLocal148, pLocal145));
    sub_0000000140679BD0(aLocal150);
    void* pLocal151 = &pArg1->n08;
    Object_14065CBD0_39 tLocal153;
    void* pLocal152 = &tLocal153;
    void* pLocal154 = sub_0000000140669E90(pLocal152, (void*)sub_0000000140662D30);
    Object_14065CBD0_40 tLocal156;
    void* pLocal155 = &tLocal156;
    unsigned char nLocal158;
    void* pLocal157 = sub_00000001403353E0(pLocal155, (void const*)"Chronicle Rewards", (unsigned long long)sub_0000000140335370(&nLocal158));
    char aLocal159[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal151, sub_0000000140677DD0((Object_140677DD0*)aLocal159, (Buffer*)pLocal157, pLocal154));
    sub_0000000140679BD0(aLocal159);
    void* pLocal160 = &pArg1->n08;
    Object_14065CBD0_41 tLocal162;
    void* pLocal161 = &tLocal162;
    void* pLocal163 = sub_0000000140669E90(pLocal161, (void*)sub_0000000140663C00);
    Object_14065CBD0_42 tLocal165;
    void* pLocal164 = &tLocal165;
    unsigned char nLocal167;
    void* pLocal166 = sub_00000001403353E0(pLocal164, (void const*)"Warlock Weapon VFX", (unsigned long long)sub_0000000140335370(&nLocal167));
    char aLocal168[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal160, sub_0000000140677DD0((Object_140677DD0*)aLocal168, (Buffer*)pLocal166, pLocal163));
    sub_0000000140679BD0(aLocal168);
    void* pLocal169 = &pArg1->n08;
    Object_14065CBD0_43 tLocal171;
    void* pLocal170 = &tLocal171;
    void* pLocal172 = sub_0000000140669E90(pLocal170, (void*)sub_0000000140664D10);
    Object_14065CBD0_44 tLocal174;
    void* pLocal173 = &tLocal174;
    unsigned char nLocal176;
    void* pLocal175 = sub_00000001403353E0(pLocal173, (void const*)"Audio Playback", (unsigned long long)sub_0000000140335370(&nLocal176));
    char aLocal177[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal169, sub_0000000140677DD0((Object_140677DD0*)aLocal177, (Buffer*)pLocal175, pLocal172));
    sub_0000000140679BD0(aLocal177);
    Object_14065CBD0_45 tLocal179;
    void* pLocal178 = &tLocal179;
    Object_14065CBD0_46 tLocal182 = {};
    void* pLocal180 = &pArg1->n08;
    void* pLocal181 = sub_0000000140669600(pLocal178, tLocal182.n00);
    Object_14065CBD0_47 tLocal184;
    void* pLocal183 = &tLocal184;
    unsigned char nLocal186;
    void* pLocal185 = sub_00000001403353E0(pLocal183, (void const*)"Uber Ancient Controls", (unsigned long long)sub_0000000140335370(&nLocal186));
    char aLocal187[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal180, sub_0000000140677DD0((Object_140677DD0*)aLocal187, (Buffer*)pLocal185, pLocal181));
    sub_0000000140679BD0(aLocal187);
    void* pLocal188 = &pArg1->n08;
    Object_14065CBD0_48 tLocal190;
    void* pLocal189 = &tLocal190;
    void* pLocal191 = sub_0000000140669E90(pLocal189, (void*)sub_0000000140875E30);
    Object_14065CBD0_49 tLocal193;
    void* pLocal192 = &tLocal193;
    unsigned char nLocal195;
    void* pLocal194 = sub_00000001403353E0(pLocal192, (void const*)"Damage Recorder", (unsigned long long)sub_0000000140335370(&nLocal195));
    char aLocal196[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal188, sub_0000000140677DD0((Object_140677DD0*)aLocal196, (Buffer*)pLocal194, pLocal191));
    sub_0000000140679BD0(aLocal196);
    Object_14065CBD0_51 tLocal202 = {};
    char aLocal197[1152];
    sub_0000000140677370((Object_140677370*)aLocal197);
    void* pLocal198 = &pArg1->n08;
    Object_14065CBD0_50 tLocal200;
    void* pLocal199 = &tLocal200;
    void* pLocal201 = sub_0000000140669B10(pLocal199, Object_140670D50(&tLocal202, sub_0000000140672380(aLocal197)));
    Object_14065CBD0_52 tLocal204;
    void* pLocal203 = &tLocal204;
    unsigned char nLocal206;
    void* pLocal205 = sub_00000001403353E0(pLocal203, (void const*)"Item Spawner", (unsigned long long)sub_0000000140335370(&nLocal206));
    char aLocal207[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal198, sub_0000000140677DD0((Object_140677DD0*)aLocal207, (Buffer*)pLocal205, pLocal201));
    sub_0000000140679BD0(aLocal207);
    Object_14065CBD0_57 tLocal216 = {};
    char aLocal208[8192];
    sub_0000000140677CB0((Object_140677CB0*)aLocal208);
    Object_14065CBD0_53 tLocal210;
    void* pLocal209 = &tLocal210;
    Object_14065CBD0_54 tLocal212;
    Object_14065CBD0_55 tLocal211;
    tLocal212 = *(Object_14065CBD0_54*)(&tLocal211.n28);
    void* pLocal213 = &tLocal212;
    void* pLocal214 = &pArg1->n08;
    void* pLocal215 = sub_0000000140669C30(pLocal209, sub_0000000140670DC0(pLocal213, &tLocal216, sub_0000000140672390(aLocal208)));
    void* pLocal217 = &tLocal211;
    unsigned char nLocal219;
    void* pLocal218 = sub_00000001403353E0(pLocal217, (void const*)"Target Dummies", (unsigned long long)sub_0000000140335370(&nLocal219));
    char aLocal220[96];
    sub_000000014068BAD0((Object_14068BAD0*)pLocal214, sub_0000000140677DD0((Object_140677DD0*)aLocal220, (Buffer*)pLocal218, pLocal215));
    sub_0000000140679BD0(aLocal220);
    sub_0000000140679BA0((Object_140679BA0*)aLocal208);
    sub_0000000140679960((Object_140079380*)aLocal197);
}

// 0x000000014065DD40
void sub_000000014065DD40(unsigned char* pArg1)
{
    if (*pArg1 != 0)
    {
        sub_000000014065DEA0((Object_14065DEA0*)pArg1);
        sub_000000014065E170((Object_14065E170*)pArg1);
    }
}

// 0x000000014065DDB0
void sub_000000014065DDB0(Object_14065DDB0* pArg1)
{
    pArg1->b00 = !pArg1->b00;
    if (pArg1->b00 && !sub_0000000140868E40(&pArg1->n20))
    {
        unsigned char nLocal1 = GetGlobalInitParams().gameVersion;
        if (sub_0000000140680600(nLocal1))
        {
            void* pLocal2 = &pArg1->n20;
            sub_0000000140868B80(pLocal2, nLocal1);
        }
        else
            sub_0000000140868E60(&pArg1->n20);
    }
    if (!pArg1->b00)
        sub_0000000140876060();
}

// 0x000000014065DEA0
int sub_000000014065DEA0(Object_14065DEA0* pArg1)
{
    unsigned char nLocal1 = pArg1->n00;
    if (sub_0000000142991060((void*)"QA Debug Tools", &pArg1->n00, 0))
    {
        if (GameIsSinglePlayer())
        {
            if (sub_0000000140BAA520())
            {
                Object_14065DEA0_1 tLocal2;
                sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal2), 0.0f, 1.0f, 0.0f, 1.0f), (void*)"** CHEATS ENABLED **");
            }
            else
            {
                Object_14065DEA0_2 tLocal3;
                sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal3), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"** CHEATS DISABLED **");
            }
            if (sub_000000014294F900((char const*)"Cheats ON", sub_0000000140BAA520() == true ? true : false))
                sub_0000000140BAA500(1);
            sub_0000000142996790(0.0f, -1.0f);
            if (sub_000000014294F900((char const*)"Cheat OFF", !sub_0000000140BAA520() ? true : false))
                sub_0000000140BAA500(0);
        }
        void* pLocal4 = &pArg1->n08;
        Object_14065DEA0_3* pLocal5 = (Object_14065DEA0_3*)sub_0000000140689A50(pLocal4);
        for (Object_14065DEA0_3* pLocal6 = (Object_14065DEA0_3*)sub_000000014068AD40(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            Object_14065DEA0_3* pLocal7 = pLocal5;
            void* pLocal8;
            void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f);
            void* pLocal10 = sub_000000014033DC20(&pLocal7->n08);
            if (sub_000000014294EC40(pLocal10, pLocal9))
                pLocal7->b00 = !pLocal7->b00;
        }
        void* pLocal11;
        if (sub_000000014294EC40((void*)"Learn All Skills", sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f)))
        {
            unsigned char nLocal12;
            ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"allskills 5", sub_0000000140335370(&nLocal12)));
        }
        void* pLocal13;
        if (sub_000000014294EC40((void*)"Reveal Automap", sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
            sub_0000000140411210();
    }
    if (nLocal1 && !pArg1->n00)
        sub_0000000140876060();
    return sub_0000000142994530();
}

// 0x000000014065E170
void sub_000000014065E170(Object_14065E170* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    Object_14065E170_1* pLocal2 = (Object_14065E170_1*)sub_0000000140689A50(pLocal1);
    for (Object_14065E170_1* pLocal3 = (Object_14065E170_1*)sub_000000014068AD40(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14065E170_1* pLocal4 = pLocal2;
        sub_00000001406803E0((Object_1406803E0*)pLocal4);
    }
}

// 0x000000014065E1F0
bool sub_000000014065E1F0(int nArg1)
{
    if (!((int(*)(void*, void*, void*))sub_0000000143776D40)(sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)(long long)nArg1)), (void*)"/macro", (void*)6))
    {
        char* pLocal1 = (char*)(&((Object_14065E1F0*)sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)(long long)nArg1)))->n06);
        for (; bcIsWhitespace(*pLocal1); ++pLocal1)
        {
        }
        Object_14065E1F0_1 tLocal2;
        sub_0000000140384160((Object_140384160*)(&tLocal2), pLocal1);
        return ((bool(*)(void*))sub_00000001403C4CE0)(&tLocal2);
    }
    Object_14065E1F0_2 tLocal3;
    Object_14065E1F0_2* pLocal4 = &tLocal3;
    return sub_000000014036A8A0(sub_00000001403FBAB0(pLocal4, sub_00000001404E8060(g_0000000149E88940, (void*)(long long)nArg1)));
}

// 0x000000014065E2F0
void sub_000000014065E2F0()
{
    Object_14065E2F0 tLocal1;
    sub_0000000140674D00(&tLocal1);
    sub_0000000140488B70(&tLocal1);
    Object_14065E2F0* pLocal2 = &tLocal1;
    UNIT** pLocal3 = (UNIT**)sub_000000014048D3C0(pLocal2);
    for (UNIT** pLocal4 = (UNIT**)sub_000000014048D490(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        UNIT* pLocal5 = *pLocal3;
        LogWrite((void*)((char const*)"UnitPicking"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 318, (void*)((char const*)"Selected unit %d"), UnitGetIdEx(pLocal5, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 318));
        unsigned char nLocal6;
        if (sub_00000001409F4340(pLocal5))
            nLocal6 = 1;
        else
            nLocal6 = 0;
        int nLocal7 = UnitGetClassEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 320);
        int nLocal8 = UnitGetType(pLocal5);
        int nLocal9 = UnitGetIdEx(pLocal5, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 320);
        ((bool(*)(int, int, int, unsigned char))sub_000000014056C1E0)(nLocal9, nLocal8, nLocal7, nLocal6);
    }
    sub_0000000140678D70(&tLocal1);
}

// 0x000000014065E460
void sub_000000014065E460()
{
    Object_14065E460 tLocal1;
    sub_0000000140674D00(&tLocal1);
    sub_0000000140488B70(&tLocal1);
    if (!sub_000000014068AC30(&tLocal1))
    {
        UNIT* pLocal2 = *(UNIT**)sub_000000014059BAA0(&tLocal1, nullptr);
        void* pLocal3 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        if (pLocal3)
        {
            Object_14065E460_1 tLocal4;
            sub_000000014113DD30(pLocal3, &tLocal4, pLocal2, 1, 0);
            if (sub_000000014067AF70(&tLocal4))
            {
                int nLocal5 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal4));
                if (sub_000000014066A6C0(&nLocal5, g_0000000145C6B138))
                {
                    sub_0000000142B06BF0(nLocal5);
                    sub_0000000140679190(&tLocal4);
                    sub_0000000140678D70(&tLocal1);
                    return;
                }
            }
            sub_0000000140679190(&tLocal4);
        }
        LogWrite((void*)((char const*)"UnitPicking"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 351, (void*)((char const*)"No HD entity found for unit %d"), UnitGetIdEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 351));
    }
    else
        LogWrite((void*)((char const*)"UnitPicking"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 355, (void*)((char const*)"No unit under cursor (CTRL+SHIFT+D)"));
    sub_0000000140678D70(&tLocal1);
}

// 0x000000014065E600
void* sub_000000014065E600(UNIT* pArg1)
{
    if (!pArg1)
        return nullptr;
    if (sub_00000001403695B0())
    {
        int nLocal1 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 370);
        int nLocal2 = UnitGetType(pArg1);
        return DEBUG_GetUnitFromTypeAndGUID(nLocal2, nLocal1);
    }
    if (0)
        sub_00000001403A6290(&pArg1);
    return nullptr;
}

// 0x000000014065E6A0
static void sub_000000014065E6A0()
{
    static Static_140571D30 s_t149E88EE0;
    sub_00000001439BA440(&s_t149E88EE0, 1);
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
    {
        return;
    }
    sub_000000014295CBA0(2, 0, 1);
    Object_14065E6A0 tLocal3;
    void* pLocal2 = &tLocal3;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pLocal1);
    unsigned char nLocal5;
    sub_0000000140916ED0((UNIT*)pLocal1, sub_0000000140669530(pLocal2, sub_0000000140673460(&nLocal5, &nLocal4)));
    sub_000000014295CBA0(1, 0, 1);
}

// 0x000000014065E7A0
void* sub_000000014065E7A0(void* pArg1)
{
    unsigned short nLocal2;
    void* pLocal1 = sub_0000000140339590(&nLocal2);
    void* pLocal3 = g_00000001499722B0 ? (void*)"true" : (void*)"false";
    Group_14065E7A0_4 tGroup4;

    sub_0000000140668740(&tGroup4.tLocal4, (void*)"Cheats.Overlay2DUnits", &pLocal3);
    void* pLocal5 = g_0000000149E9F2F4 ? (void*)"true" : (void*)"false";
    sub_00000001406685A0(&tGroup4.tLocal6, (void*)"Cheats.TakeNoDamage", &pLocal5);
    void* pLocal7 = g_0000000149E9FCD0 ? (void*)"true" : (void*)"false";
    sub_00000001406688E0(&tGroup4.tLocal8, (void*)"Cheats.UnlimitedStamina", &pLocal7);
    void* pLocal9 = g_0000000149E9FCD1 ? (void*)"true" : (void*)"false";
    sub_0000000140668670(&tGroup4.tLocal10, (void*)"Cheats.UnlimitedMana", &pLocal9);
    void* pLocal11 = g_0000000149EA96AD ? (void*)"true" : (void*)"false";
    sub_00000001406684D0((Object_1406684D0*)(&tGroup4.tLocal12), (void*)"Cheats.EasyKills", &pLocal11);
    void* pLocal13 = g_0000000149E9F2F5 ? (void*)"true" : (void*)"false";
    sub_0000000140668670(&tGroup4.tLocal14, (void*)"Cheats.ApplyNoDamage", &pLocal13);
    void* pLocal15 = g_0000000149EA96A4 ? (void*)"true" : (void*)"false";
    sub_0000000140668740(&tGroup4.tLocal16, (void*)"Cheats.FreezeMonsters", &pLocal15);
    void* pLocal17 = g_0000000149E9FCD4 ? (void*)"true" : (void*)"false";
    sub_0000000140668740(&tGroup4.tLocal18, (void*)"Cheats.OnlyMagicItems", &pLocal17);
    void* pLocal19 = g_0000000149E9FCD5 ? (void*)"true" : (void*)"false";
    sub_0000000140668670(&tGroup4.tLocal20, (void*)"Cheats.OnlyRareItems", &pLocal19);
    void* pLocal21 = g_0000000149E9FCD6 ? (void*)"true" : (void*)"false";
    sub_0000000140668810(&tGroup4.tLocal22, (void*)"Cheats.OnlyUniqueItems", &pLocal21);
    void* pLocal23 = g_0000000149E9FCD7 ? (void*)"true" : (void*)"false";
    sub_00000001406685A0(&tGroup4.tLocal24, (void*)"Cheats.OnlySetItems", &pLocal23);
    void* pLocal25 = g_0000000149E9FCD8 ? (void*)"true" : (void*)"false";
    sub_00000001406689B0(&tGroup4.tLocal26, (void*)"Cheats.OnlyHiQualityItems", &pLocal25);
    void* pLocal27 = g_0000000149E9FCD9 ? (void*)"true" : (void*)"false";
    sub_0000000140668A80(&tGroup4.tLocal28, (void*)"Cheats.OnlyLowQualityItems", &pLocal27);
    void* pLocal29 = g_00000001499C1FD0 ? (void*)"true" : (void*)"false";
    sub_0000000140668740(&tGroup4.tLocal30, (void*)"Cheats.SaveCheatItems", &pLocal29);
    void* pLocal31 = g_0000000149D603F8 ? (void*)"true" : (void*)"false";
    sub_0000000140668670(&tGroup4.tLocal32, (void*)"Cheats.3DAssetLabels", &pLocal31);
    void* pLocal33 = g_0000000149E956E0 ? (void*)"true" : (void*)"false";
    sub_00000001406688E0(&tGroup4.tLocal34, (void*)"Cheats.DebugMonsterInfo", &pLocal33);
    void* pLocal35 = g_0000000149E88920 ? (void*)"true" : (void*)"false";
    sub_0000000140668810(&tGroup4.tLocal36, (void*)"Cheats.DebugItemLevels", &pLocal35);
    void* pLocal37 = g_0000000149D603F9 ? (void*)"true" : (void*)"false";
    sub_0000000140668670(&tGroup4.tLocal38, (void*)"Cheats.DebugUnitMode", &pLocal37);
    void* pLocal39 = g_0000000149E88921 ? (void*)"true" : (void*)"false";
    sub_0000000140668B50(&tGroup4.tLocal40, (void*)"Cheats.DebugShowChronicleData", &pLocal39);
    Object_14065E7A0_20 tLocal41;
    Object_14065E7A0_21 tLocal42;
    Object_14065E7A0_19 tLocal43;
    tLocal43 = *(Object_14065E7A0_19*)sub_0000000140339C50(&tLocal41, &tGroup4.tLocal4, (void*)(&tGroup4 + 1));
    Object_14065E7A0_19 tLocal44;
    tLocal44 = tLocal43;
    Object_14065E7A0_24 tLocal45;
    sub_0000000140339ED0(&tLocal45, &tLocal44, pLocal1);
    VectorDestructorIterator((long long)(&tGroup4.tLocal4), 80, 19, (void(*)(void*))sub_000000014033A980);
    sub_0000000140339E70(pArg1, &tLocal45);
    sub_000000014033A9C0(&tLocal45);
    return pArg1;
}

// 0x000000014065EEC0
static void sub_000000014065EEC0()
{
    sub_0000000142953CB0((void*)"Damage", &g_0000000149E89040, 1, 100, 0);
    sub_0000000142953CB0((void*)"Duration (seconds)", &g_0000000149E89044, 1, 100, 0);
    int nLocal1 = 0;
    void* pLocal2;
    if (sub_000000014294EC40((void*)"Apply Cold", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f)))
        nLocal1 = 4;
    void* pLocal3;
    if (sub_000000014294EC40((void*)"Apply Poison", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
        nLocal1 = 5;
    void* pLocal4;
    if (sub_000000014294EC40((void*)"Apply Stun", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
        nLocal1 = 9;
    void* pLocal5;
    if (sub_000000014294EC40((void*)"Apply Freeze", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
        nLocal1 = 12;
    void* pLocal6;
    if (sub_000000014294EC40((void*)"Apply Fire", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f)))
        nLocal1 = 1;
    if (nLocal1 != 0)
    {
        Object_14065EEC0 tLocal7;
        unsigned char nLocal8;
        sub_0000000140383FB0(&tLocal7, g_0000000145C6654D, sub_0000000140335370(&nLocal8));
        sub_00000001404109E0(&tLocal7, (void*)"debugdamage %lu %lu %lu", nLocal1, g_0000000149E89040, g_0000000149E89044 * 25);
        ((float(*)(sub_00000001403FBAB0_Arg))sub_000000014036A8A0)(sub_00000001403FBAB0_Arg(&tLocal7));
        sub_0000000140386330(&tLocal7);
    }
}

// 0x000000014065F0C0
static void sub_000000014065F0C0()
{
    if (!g_0000000149E88923)
    {
        sub_00000001419694D0(2, sub_0000000140379C10_Arg((void*)((void(*)(void*))sub_000000014065E7A0)));
        g_0000000149E88923 = 1;
    }
    Object_14065F0C0 tLocal1;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 0.0f, 1.0f, 0.0f, 1.0f);
    Object_14065F0C0_1 tLocal2;
    sub_00000001403D46C0((Object_1403D46C0*)(&tLocal2), 1.0f, 0.0f, 0.0f, 1.0f);
    Object_1403D4670 tLocal3;
    sub_00000001403D4670(&tLocal3, 1.5e+02f, 0.0f);
    Object_14065F0C0_2* pLocal4 = (Object_14065F0C0_2*)sub_000000014298EBD0();
    void* pLocal5;
    float* pLocal6 = (float*)sub_0000000142994E90(&pLocal5);
    void* pLocal7;
    float fLocal8 = *pLocal6 + *(float*)sub_0000000142995760(&pLocal7);
    void* pLocal9;
    if (sub_000000014294EC40((void*)"Load Cheat Settings", sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f)))
        ((float(*)())sub_00000001404E6290)();
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal10;
    if (sub_000000014294EC40((void*)"Save Cheat Settings", sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f)))
        sub_00000001404E6300();
    sub_000000014294DFB0();
    long long nLocal11 = 0;
    void* pLocal12 = g_0000000149972970;
    Object_14065F0C0_3* pLocal13 = (Object_14065F0C0_3*)sub_00000001406898E0(pLocal12);
    for (Object_14065F0C0_3* pLocal14 = (Object_14065F0C0_3*)sub_000000014068ACC0(pLocal12); pLocal13 != pLocal14; ++pLocal13)
    {
        Object_14065F0C0_3* pLocal15 = pLocal13;
        sub_00000001439BB320(pLocal15->p00, pLocal15->p08, &tLocal3);
        void* pLocal16;
        float fLocal17 = *(float*)sub_0000000142999CC0((Object_142999CC0_1*)(&pLocal16));
        float fLocal18 = fLocal17 + pLocal4->f48 + tLocal3.f00;
        ++nLocal11;
        if ((unsigned long long)nLocal11 < (unsigned long long)sub_000000014068C020(g_0000000149972970) && fLocal8 > fLocal18)
            sub_0000000142996790(0.0f, -1.0f);
    }
    Object_14065F0C0_4 tLocal19 = {};
    sub_000000014067C4C0(&tLocal19, (void*)"'7' Key Cheat", 0);
    sub_000000014067C4C0(&tLocal19, (void*)"'8' Key Cheat", 1);
    sub_000000014067C4C0(&tLocal19, (void*)"'U' Key Cheat", 2);
}

// 0x000000014065F380
void sub_000000014065F380(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    Object_140397890_1* pLocal2 = (Object_140397890_1*)((unsigned char*)&pLocal1->levelDataTbl);
    bool bLocal3 = false;
    int nLocal4 = -1;
    sub_00000001429968F0(16.0f);
    Object_140397890_1* pLocal5 = pLocal2;
    Object_14065F380* pLocal6 = (Object_14065F380*)sub_0000000140396420(pLocal5);
    for (Object_14065F380* pLocal7 = (Object_14065F380*)sub_0000000140397890(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_14065F380* pLocal8 = pLocal6;
        if (!pLocal8->n04)
            continue;
        void* pLocal9 = &pLocal8->nFD;
        int nLocal10 = pLocal8->n0D;
        if (nLocal10 > nLocal4)
        {
            sub_00000001429969A0(16.0f);
            Buffer tLocal11;
            bLocal3 = sub_0000000142959C00_CollapsingHeader((char const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal11, (void*)"Act %d", nLocal10 + 1)), 0);
            ((void(*)(Buffer&))FreeBuffer)(tLocal11);
            sub_00000001429968F0(16.0f);
            nLocal4 = nLocal10;
        }
        if (!bLocal3)
            continue;
        void* pLocal12;
        void* pLocal13 = sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f);
        Buffer tLocal14;
        void* pLocal15 = sub_000000014033DC20(sub_000000014376CC50(&tLocal14, (void*)"%s (%hu)", pLocal9, pLocal8->n04));
        bool bLocal16 = sub_000000014294EC40(pLocal15, pLocal13);
        ((void(*)(Buffer&))FreeBuffer)(tLocal14);
        if (bLocal16)
        {
            Object_14065F380_1 tLocal17;
            unsigned char nLocal18;
            sub_0000000140383FB0(&tLocal17, g_0000000145C66603, sub_0000000140335370(&nLocal18));
            sub_00000001404109E0(&tLocal17, (void*)"goto %d", pLocal8->n04);
            ((float(*)(sub_00000001403FBAB0_Arg))sub_000000014036A8A0)(sub_00000001403FBAB0_Arg(&tLocal17));
            sub_0000000140386330(&tLocal17);
        }
    }
}

// 0x000000014065F5E0
bool sub_000000014065F5E0(unsigned char nArg1, Object_14065F5E0* pArg2, Object_140B1B6F0* pArg3)
{
    if (!pArg2)
        return false;
    int nLocal1 = DATATBLS_GetItemIdFromItemCode(nArg1, pArg2->n80);
    D2ItemTypesTxt* pLocal2 = DATATBLS_GetItemTypesTxtRecord(nArg1, pArg2->n12E);
    if (pArg3 >= ((Object_14065F5E0_1*)sub_000000014095E160(nArg1))->p28 && pArg3->n5C != 0 && pArg2->n100 != pArg3->n5C)
        return false;
    if (!sub_0000000140B1B6F0(nArg1, nLocal1, pArg3))
        return false;
    if (!pArg3->n82)
        return false;
    int nLocal3 = pLocal2 && pLocal2->n20 >= 0 && pLocal2->n20 < DataTablesGetNumPlayerClass(nArg1) ? pLocal2->n20 : DataTablesGetNumPlayerClass(nArg1);
    if (pArg3->n66 != 255 && nLocal3 != 8 && pArg3->n66 != nLocal3)
        return false;
    return true;
}

// 0x000000014065F740
void* sub_000000014065F740(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_14065F740* pLocal1 = (Object_14065F740*)sub_000000014095E160(nArg1);
    switch (nArg3)
    {
    case 1:
    {
        void* pLocal2 = sub_00000001406710B0(pLocal1->p18, pLocal1->p20);
        Object_14065F740_1* pLocal3 = (Object_14065F740_1*)(&pLocal2);
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"
        if (BC_VERIFY_TEXT(nArg2 >= 0 && (long long)nArg2 < pLocal3->n00, "index >= 0 && index < suffixCount"))
        {
            return sub_00000001406723A0(((Object_14065F740_2*)sub_000000014095E160(nArg1))->p18, &((Object_14065F740_3*)((long long)nArg2))->n00);
        }
        break;
    }
    case 0:
    {
        void* pLocal4 = sub_00000001406710B0(pLocal1->p20, pLocal1->p28);
        Object_14065F740_4* pLocal5 = (Object_14065F740_4*)(&pLocal4);
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"
        if (BC_VERIFY_TEXT(nArg2 >= 0 && (long long)nArg2 < pLocal5->n00, "index >= 0 && index < prefixCount"))
        {
            return sub_00000001406723A0(((Object_14065F740_2*)sub_000000014095E160(nArg1))->p20, &((Object_14065F740_3*)((long long)nArg2))->n00);
        }
        break;
    }
    case 2:
    {
        void* pLocal6 = sub_000000014068C090(&pLocal1->n00);
        void* pLocal7 = sub_000000014068A280(&pLocal1->n00);
        void* pLocal8 = sub_00000001406723A0(pLocal7, pLocal6);
        void* pLocal9 = pLocal1->p28;
        void* pLocal10 = sub_00000001406710B0(pLocal9, pLocal8);
        Object_14065F740_5* pLocal11 = (Object_14065F740_5*)(&pLocal10);
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"
        if (BC_VERIFY_TEXT(nArg2 >= 0 && (long long)nArg2 < pLocal11->n00, "index >= 0 && index < autoCount"))
        {
            return sub_00000001406723A0(((Object_14065F740_2*)sub_000000014095E160(nArg1))->p28, &((Object_14065F740_3*)((long long)nArg2))->n00);
        }
    }
    }
    return g_0000000145C66609;
}

// 0x000000014065F9E0
void sub_000000014065F9E0(unsigned char nArg1)
{
    Frame_14065F9E0_1 tFrame1;
    Frame_14065F9E0_2 tFrame2;
    static Static_140678020 s_t149E89050;
    if (sub_000000014294EC40(g_0000000149E890E4 ? (void*)"Use Affix In-Game Name" : (void*)"Use Affix Data Table Name", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal1), 0.0f, 0.0f)))
    {
        g_0000000149E890E4 = !g_0000000149E890E4 ? 1 : 0;
    }
    int nLocal2 = 0;
    switch (g_0000000149E89068)
    {
    case 109:
    case 115:
    {
        nLocal2 = 1;
        break;
    }
    case 114:
    case 117:
    {
        nLocal2 = 3;
    }
    }
    if (*(long long*)&s_t149E89050 && ITEMS_CheckType(nArg1, ((Object_14065F9E0*)*(long long*)&s_t149E89050)->n12E, 13))
    {
        nLocal2 = 1;
    }
    if (!nLocal2)
    {
        g_0000000149E890B8 = -1;
        g_0000000149E890C0 = 0;
    }
    Object_14065F9E0_1 tLocal3;
    tLocal3.n08 = nLocal2;
    for (; tLocal3.n08 < 3; ++tLocal3.n08)
    {
        ((int*)g_0000000149E8906C)[tLocal3.n08] = -1;
        ((int*)g_0000000149E89078)[tLocal3.n08] = -1;
        ((long long*)g_0000000149E89088)[tLocal3.n08] = 0;
        ((long long*)g_0000000149E890A0)[tLocal3.n08] = 0;
    }
    char aLocal4[32];
    if (*(long long*)&s_t149E89050)
    {
        (*(Left_14065F9E0_14060AA00*)((Registry_1409A3300*)aLocal4) << *(Right_14065F9E0_14060AA00*)(StrGetStringById(((Object_14065F9E0*)*(long long*)&s_t149E89050)->nFC)));
    }
    else
    {
        (*(Left_14065F9E0_14060AA00*)((Registry_1409A3300*)aLocal4) << *(Right_14065F9E0_14060AA00*)((void*)"_____"));
    }
    Object_14065F9E0_2 tLocal5;
    sub_000000014376CC50(&tLocal5, (void*)"Spawn a %s %s with affixes:", g_0000000149E89058, aLocal4);
    if (nLocal2 > 0 && g_0000000149E890B8 != -1 && g_0000000149E890C0)
    {
        Object_14065F9E0_3 tLocal6;
        sub_000000014376CC50(&tLocal6, (void*)" %s", g_0000000149E890E4 ? sub_000000014065F740(nArg1, g_0000000149E890B8, 2) : StrGetStringById(((Object_14065F9E0_4*)g_0000000149E890C0)->n20));
        sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal6));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal6));
    }
    tLocal3.n0C = 0;
    for (; tLocal3.n0C < nLocal2; ++tLocal3.n0C)
    {
        if (((int*)g_0000000149E8906C)[tLocal3.n0C] != -1 && ((long long*)g_0000000149E89088)[tLocal3.n0C])
        {
            Object_14065F9E0_5 tLocal7;
            sub_000000014376CC50(&tLocal7, (void*)" %s", g_0000000149E890E4 ? sub_000000014065F740(nArg1, ((int*)g_0000000149E8906C)[tLocal3.n0C], 0) : StrGetStringById(((Object_14065F9E0_6*)((long long*)g_0000000149E89088)[tLocal3.n0C])->n20));
            sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal7));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal7));
        }
    }
    tLocal3.n10 = 0;
    for (; tLocal3.n10 < nLocal2; ++tLocal3.n10)
    {
        if (((int*)g_0000000149E89078)[tLocal3.n10] != -1 && ((long long*)g_0000000149E890A0)[tLocal3.n10])
        {
            Object_14065F9E0_7 tLocal8;
            sub_000000014376CC50(&tLocal8, (void*)" %s", g_0000000149E890E4 ? sub_000000014065F740(nArg1, ((int*)g_0000000149E89078)[tLocal3.n10], 1) : StrGetStringById(((Object_14065F9E0_8*)((long long*)g_0000000149E890A0)[tLocal3.n10])->n20));
            sub_000000014038C1A0(&tLocal5, (Object_14038C1A0*)(&tLocal8));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal8));
        }
    }
    sub_000000014294E2A0(sub_000000014033DC20(&tLocal5), 0);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal5));
    Object_14065F9E0_9 tLocal9;
    InlineString16(&tLocal9);
    if (*(long long*)&s_t149E89050)
    {
        unsigned char aLocal10[4];
        aLocal10[0] = (unsigned char)(((Object_14065F9E0*)*(long long*)&s_t149E89050)->n80 != 32 ? ((Object_14065F9E0*)*(long long*)&s_t149E89050)->n80 : 0);
        aLocal10[1] = (unsigned char)(((Object_14065F9E0*)*(long long*)&s_t149E89050)->n81 != 32 ? ((Object_14065F9E0*)*(long long*)&s_t149E89050)->n81 : 0);
        aLocal10[2] = (unsigned char)(((Object_14065F9E0*)*(long long*)&s_t149E89050)->n82 != 32 ? ((Object_14065F9E0*)*(long long*)&s_t149E89050)->n82 : 0);
        aLocal10[3] = 0;
        Object_14065F9E0_10 tLocal11;
        String_000000014005D040(&tLocal9, sub_000000014376CC50(&tLocal11, (void*)"spawn %s,typ=%c", aLocal10, g_0000000149E89068));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal11));
        tLocal3.n14 = 0;
        for (; tLocal3.n14 < nLocal2; ++tLocal3.n14)
        {
            if (((int*)g_0000000149E8906C)[tLocal3.n14] != -1)
            {
                Object_14065F9E0_11 tLocal12;
                sub_000000014038C1A0(&tLocal9, (Object_14038C1A0*)sub_000000014376CC50(&tLocal12, (void*)",pre=%d", ((int*)g_0000000149E8906C)[tLocal3.n14]));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
            }
        }
        tLocal3.n18 = 0;
        for (; tLocal3.n18 < nLocal2; ++tLocal3.n18)
        {
            if (((int*)g_0000000149E89078)[tLocal3.n18] != -1)
            {
                Object_14065F9E0_12 tLocal13;
                sub_000000014038C1A0(&tLocal9, (Object_14038C1A0*)sub_000000014376CC50(&tLocal13, (void*)",suf=%d", ((int*)g_0000000149E89078)[tLocal3.n18]));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal13));
            }
        }
        sub_000000014294E2A0(sub_000000014033DC20(&tLocal9), 0);
    }
    if (sub_000000014294EC40((void*)"Spawn", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal14), 0.0f, 0.0f)) && *(long long*)&s_t149E89050)
    {
        ((bool(*)(Object_1403BE870))sub_000000014036A8A0)(Object_1403BE870(&tLocal9));
    }
    if (sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal15), 0.0f, 0.0f)))
    {
        Object_14065F9E0_14 tLocal16 = {};
        *(Object_14065F9E0_13*)(&s_t149E89050) = *(Object_14065F9E0_13*)sub_0000000140678020((Object_140678020*)(&tLocal16));
    }
    sub_000000014294DFB0();
    if (sub_0000000142959C00_CollapsingHeader("Item", 0))
    {
        sub_00000001429968F0(16.0f);
        sub_00000001429946F0((void*)"Scrolled Items", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal17), 0.0f, 0.0f), 0, 0);
        static Static_14299D430 s_t149E890F0(g_0000000145C6660A);
        sub_000000014299D4B0((Object_14299D4B0*)(&s_t149E890F0), (void*)"Filter (inc,-exc)", 0.0f);
        sub_0000000140673690(&tFrame2.tLocal18, &nLocal2, &nArg1);
        if (sub_0000000142959C00_CollapsingHeader("Weapons", 0))
        {
            sub_00000001429968F0(16.0f);
            sub_00000001429946F0((void*)"Weapon Scroll", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal19), 0.0f, 0.0f), 0, 0);
            tFrame2.tLocal20 = *(Object_14065F9E0_16*)(&tFrame2.tLocal18);
            tFrame2.tLocal21 = tFrame2.tLocal20;
            void* pLocal22 = ((Object_14065F9E0_19*)DATATBLS_GetItemsTable(nArg1))->p20;
            tFrame1.pLocal23 = ((Object_14065F9E0_19*)DATATBLS_GetItemsTable(nArg1))->p18;
            tFrame2.tLocal24 = tFrame2.tLocal21;
            sub_0000000140671760((Object_140671760_1*)(&tFrame2.tLocal25), (Object_140671760*)tFrame1.pLocal23, (Object_140671760*)pLocal22, (Object_140671760_1*)(&tFrame2.tLocal24));
            sub_00000001429947C0();
            sub_00000001429969A0(16.0f);
        }
        if (sub_0000000142959C00_CollapsingHeader("Armor", 0))
        {
            sub_00000001429968F0(16.0f);
            sub_00000001429946F0((void*)"Armor Scroll", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal26), 0.0f, 0.0f), 0, 0);
            tFrame2.tLocal27 = *(Object_14065F9E0_16*)(&tFrame2.tLocal18);
            tFrame2.tLocal28 = tFrame2.tLocal27;
            tFrame1.pLocal29 = ((Object_14065F9E0_19*)DATATBLS_GetItemsTable(nArg1))->p28;
            tFrame1.pLocal30 = ((Object_14065F9E0_19*)DATATBLS_GetItemsTable(nArg1))->p20;
            tFrame2.tLocal31 = tFrame2.tLocal28;
            sub_0000000140671760((Object_140671760_1*)(&tFrame2.tLocal32), (Object_140671760*)tFrame1.pLocal30, (Object_140671760*)tFrame1.pLocal29, (Object_140671760_1*)(&tFrame2.tLocal31));
            sub_00000001429947C0();
            sub_00000001429969A0(16.0f);
        }
        if (sub_0000000142959C00_CollapsingHeader("Misc", 0))
        {
            sub_00000001429968F0(16.0f);
            sub_00000001429946F0((void*)"Misc Scroll", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal33), 0.0f, 0.0f), 0, 0);
            tFrame2.tLocal34 = *(Object_14065F9E0_16*)(&tFrame2.tLocal18);
            tFrame2.tLocal35 = tFrame2.tLocal34;
            tFrame1.pLocal36 = sub_000000014068AD90((void*)DATATBLS_GetItemsTable(nArg1));
            tFrame2.pLocal37 = ((Object_14065F9E0_19*)DATATBLS_GetItemsTable(nArg1))->p28;
            tFrame2.tLocal38 = tFrame2.tLocal35;
            sub_0000000140671760((Object_140671760_1*)(&tFrame2.tLocal39), (Object_140671760*)tFrame2.pLocal37, (Object_140671760*)tFrame1.pLocal36, (Object_140671760_1*)(&tFrame2.tLocal38));
            sub_00000001429947C0();
            sub_00000001429969A0(16.0f);
        }
        sub_00000001429947C0();
        sub_00000001429969A0(16.0f);
    }
    if (sub_0000000142959C00_CollapsingHeader("Type", 0))
    {
        sub_00000001429968F0(16.0f);
        sub_00000001429946F0((void*)"Scrolled Type", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal40), 0.0f, 0.0f), 0, 0);
        static Static_14299D430 s_t149E89250(g_0000000145C6660B);
        sub_000000014299D4B0((Object_14299D4B0*)(&s_t149E89250), (void*)"Filter (inc,-exc)", 0.0f);
        Object_14065F9E0_30 tLocal41 = {};
        sub_000000014067D340(&tLocal41, (void*)"Normal", 110);
        sub_000000014067D340(&tLocal41, (void*)"Magic", 109);
        sub_000000014067D340(&tLocal41, (void*)"Rare", 114);
        sub_000000014067D340(&tLocal41, (void*)"Set", 115);
        sub_000000014067D340(&tLocal41, (void*)"Unique", 117);
        sub_000000014067D340(&tLocal41, (void*)"Low Quality", 108);
        sub_000000014067D340(&tLocal41, (void*)"High Quality", 104);
        sub_00000001429947C0();
        sub_00000001429969A0(16.0f);
    }
    if (sub_0000000142959C00_CollapsingHeader("Affix", 0))
    {
        static Static_14299D430 s_t149E893B0(g_0000000145C66612);
        sub_000000014299D4B0((Object_14299D4B0*)(&s_t149E893B0), (void*)"Filter (inc,-exc)", 0.0f);
        tLocal3.n00 = 0;
        int nLocal42 = 0;
        int nLocal44;
        sub_0000000140673340(&tFrame2.tLocal43, &nArg1, &nLocal42, &nLocal44, &tLocal3);
        sub_00000001429968F0(16.0f);
        if (g_0000000149E890B8 == -1)
        {
            tLocal3.n00 = 0;
            for (; tLocal3.n00 < nLocal2; ++tLocal3.n00)
            {
                Object_14065F9E0_32 tLocal45;
                tLocal3.n04 = (unsigned char)sub_0000000142959C00_CollapsingHeader((char const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal45, (void*)"Prefix %d", tLocal3.n00 + 1)), 0);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal45));
                if (tLocal3.n04)
                {
                    sub_00000001429968F0(16.0f);
                    sub_00000001429946F0((void*)"Prefix Scroll", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal46), 0.0f, 0.0f), 0, 0);
                    nLocal42 = 0;
                    nLocal44 = 0;
                    tFrame2.tLocal47 = *(Object_14065F9E0_33*)(&tFrame2.tLocal43);
                    tFrame2.tLocal48 = tFrame2.tLocal47;
                    tFrame2.pLocal49 = ((Object_14065F9E0_36*)sub_000000014095E160(nArg1))->p28;
                    tFrame2.pLocal50 = ((Object_14065F9E0_36*)sub_000000014095E160(nArg1))->p20;
                    tFrame2.tLocal51 = tFrame2.tLocal48;
                    Object_14065F9E0_38 tLocal52;
                    sub_0000000140671860((Object_140671860_1*)(&tLocal52), (Object_140671860*)tFrame2.pLocal50, (Object_140671860*)tFrame2.pLocal49, (Object_140671860_1*)(&tFrame2.tLocal51));
                    sub_00000001429947C0();
                    sub_00000001429969A0(16.0f);
                }
            }
            tLocal3.n00 = 0;
            for (; tLocal3.n00 < nLocal2; ++tLocal3.n00)
            {
                Object_14065F9E0_39 tLocal53;
                tLocal3.n05 = (unsigned char)sub_0000000142959C00_CollapsingHeader((char const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal53, (void*)"Suffix %d", tLocal3.n00 + 1)), 0);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal53));
                if (tLocal3.n05)
                {
                    sub_00000001429968F0(16.0f);
                    sub_00000001429946F0((void*)"Suffix Scroll", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal54), 0.0f, 0.0f), 0, 0);
                    nLocal42 = 0;
                    nLocal44 = 1;
                    tFrame2.tLocal55 = *(Object_14065F9E0_33*)(&tFrame2.tLocal43);
                    tFrame2.tLocal56 = tFrame2.tLocal55;
                    tFrame2.pLocal57 = ((Object_14065F9E0_36*)sub_000000014095E160(nArg1))->p20;
                    tFrame2.pLocal58 = ((Object_14065F9E0_36*)sub_000000014095E160(nArg1))->p18;
                    tFrame2.tLocal59 = tFrame2.tLocal56;
                    Object_14065F9E0_43 tLocal60;
                    sub_0000000140671860((Object_140671860_1*)(&tLocal60), (Object_140671860*)tFrame2.pLocal58, (Object_140671860*)tFrame2.pLocal57, (Object_140671860_1*)(&tFrame2.tLocal59));
                    sub_00000001429947C0();
                    sub_00000001429969A0(16.0f);
                }
            }
        }
        bool nLocal61 = 0;
        tLocal3.n1C = 0;
        for (; tLocal3.n1C < nLocal2 && !nLocal61; ++tLocal3.n1C)
        {
            nLocal61 = nLocal61 || ((int*)g_0000000149E8906C)[tLocal3.n1C] != -1 || ((int*)g_0000000149E89078)[tLocal3.n1C] != -1;
        }
        if (nLocal2 > 0 && !nLocal61 && sub_0000000142959C00_CollapsingHeader("Auto Prefix", 0))
        {
            sub_00000001429946F0((void*)"Auto Prefix Scroll", sub_00000001403D4670((Object_1403D4670*)(&tFrame2.pLocal62), 0.0f, 0.0f), 0, 0);
            sub_00000001429968F0(16.0f);
            tLocal3.n00 = 0;
            nLocal42 = 0;
            nLocal44 = 2;
            tFrame2.tLocal63 = *(Object_14065F9E0_33*)(&tFrame2.tLocal43);
            Object_14065F9E0_33 tLocal64;
            tLocal64 = tFrame2.tLocal63;
            tFrame2.pLocal65 = sub_000000014068ADC0((Object_14068ADC0_1*)sub_000000014095E160(nArg1));
            tFrame2.pLocal66 = ((Object_14065F9E0_36*)sub_000000014095E160(nArg1))->p28;
            Object_14065F9E0_33 tLocal67;
            tLocal67 = tLocal64;
            Object_14065F9E0_47 tLocal68;
            sub_0000000140671860((Object_140671860_1*)(&tLocal68), (Object_140671860*)tFrame2.pLocal66, (Object_140671860*)tFrame2.pLocal65, (Object_140671860_1*)(&tLocal67));
            sub_00000001429947C0();
            sub_00000001429969A0(16.0f);
        }
        sub_00000001429969A0(16.0f);
    }
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal9));
}

// 0x0000000140660D60
void sub_0000000140660D60(unsigned char nArg1)
{
    unsigned char nLocal6;
    unsigned char nLocal3;
    unsigned char nLocal4;
    unsigned char nLocal7;
    unsigned char nLocal1;
    unsigned char nLocal5;
    unsigned char nLocal2;
    static Elem_149E89510 s_t149E89510[7] = { { Member_1403353E0((void const*)"Normal", (unsigned long long)sub_0000000140335370(&nLocal1)), 110 }, { Member_1403353E0((void const*)"Magic", (unsigned long long)sub_0000000140335370(&nLocal2)), 109 }, { Member_1403353E0((void const*)"Rare", (unsigned long long)sub_0000000140335370(&nLocal3)), 114 }, { Member_1403353E0((void const*)"Set", (unsigned long long)sub_0000000140335370(&nLocal4)), 115 }, { Member_1403353E0((void const*)"Unique", (unsigned long long)sub_0000000140335370(&nLocal5)), 117 }, { Member_1403353E0((void const*)"Low Quality", (unsigned long long)sub_0000000140335370(&nLocal6)), 108 }, { Member_1403353E0((void const*)"High Quality", (unsigned long long)sub_0000000140335370(&nLocal7)), 104 } };
    static Static_140677F20 s_t149E896B0;
    sub_0000000142996380(g_0000000149972D1C);
    if (((bool(*)(void*, void*, int))sub_0000000142950570)((void*)"Item Color List", (void*)((long long*)g_0000000149972BC8)[*(int*)&s_t149E896B0], 0))
    {
        int nLocal8 = 0;
        for (; nLocal8 < sub_00000001406728D0(g_0000000149972BC8); ++nLocal8)
        {
            unsigned char nLocal9 = *(int*)&s_t149E896B0 == nLocal8 ? true : false;
            void* pLocal11;
            void* pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f);
            void* pLocal12 = (void*)((long long*)g_0000000149972BC8)[nLocal8];
            if (ImGui::Selectable((char const*)pLocal12, *(bool*)&nLocal9, 0, *(ImVec2 const*)pLocal10))
            {
                *(int*)&s_t149E896B0 = nLocal8;
                g_0000000149E896B4 = 0;
                g_0000000149E896B8 = 0;
            }
            if (nLocal9)
            {
                sub_0000000142999430();
            }
        }
        sub_0000000142951060();
    }
    if (!*(int*)&s_t149E896B0 || *(int*)&s_t149E896B0 == 1)
    {
        if (((bool(*)(void*, void*, int))sub_0000000142950570)((void*)"Color Class", (void*)((long long*)g_0000000149972BF0)[g_0000000149E896B4], 0))
        {
            int nLocal13 = 0;
            for (; nLocal13 < sub_00000001406728E0(g_0000000149972BF0); ++nLocal13)
            {
                unsigned char nLocal14 = g_0000000149E896B4 == nLocal13 ? true : false;
                void* pLocal16;
                void* pLocal15 = sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f);
                void* pLocal17 = (void*)((long long*)g_0000000149972BF0)[nLocal13];
                if (ImGui::Selectable((char const*)pLocal17, *(bool*)&nLocal14, 0, *(ImVec2 const*)pLocal15))
                {
                    g_0000000149E896B4 = nLocal13;
                }
                if (nLocal14)
                {
                    sub_0000000142999430();
                }
            }
            sub_0000000142951060();
        }
        if (((bool(*)(void*, void*, int))sub_0000000142950570)((void*)"Color Type", (void*)((long long*)g_0000000149972C50)[g_0000000149E896B8], 0))
        {
            int nLocal18 = 0;
            for (; nLocal18 < sub_00000001406728F0(g_0000000149972C50); ++nLocal18)
            {
                unsigned char nLocal19 = g_0000000149E896B8 == nLocal18 ? true : false;
                void* pLocal21;
                void* pLocal20 = sub_00000001403D4670((Object_1403D4670*)(&pLocal21), 0.0f, 0.0f);
                void* pLocal22 = (void*)((long long*)g_0000000149972C50)[nLocal18];
                if (ImGui::Selectable((char const*)pLocal22, *(bool*)&nLocal19, 0, *(ImVec2 const*)pLocal20))
                {
                    g_0000000149E896B8 = nLocal18;
                }
                if (nLocal19)
                {
                    sub_0000000142999430();
                }
            }
            sub_0000000142951060();
        }
    }
    sub_000000014294DFB0();
    char aLocal23[32];
    if (g_0000000149E896C0)
    {
        sub_000000014060AA00((Registry_1409A3300*)aLocal23, StrGetStringById(((Object_140660D60*)g_0000000149E896C0)->nFC));
    }
    else
    {
        sub_000000014060AA00((Registry_1409A3300*)aLocal23, (void*)"_____");
    }
    char aLocal24[32];
    if (g_0000000149E896D8)
    {
        sub_000000014060AA00((Registry_1409A3300*)aLocal24, sub_000000014065F740(nArg1, g_0000000149E89728, g_0000000149E8972C));
    }
    else
    {
        sub_000000014060AA00((Registry_1409A3300*)aLocal24, g_0000000145C66613);
    }
    if (g_0000000149E896E0)
    {
        Object_140660D60_1 tLocal25;
        sub_000000014294E2A0(sub_000000014033DC20(sub_000000014376CC50(&tLocal25, (void*)"Spawn %s \"%s\"", aLocal23, &((Object_140660D60_2*)g_0000000149E896E0)->n02)), 0);
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal25));
    }
    else
    {
        if (g_0000000149E896E8)
        {
            Object_140660D60_3 tLocal26;
            sub_000000014294E2A0(sub_000000014033DC20(sub_000000014376CC50(&tLocal26, (void*)"Spawn %s \"%s\"", aLocal23, &((Object_140660D60_4*)g_0000000149E896E8)->n02)), 0);
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal26));
        }
        else
        {
            if (g_0000000149E896F0)
            {
                Object_140660D60_5 tLocal27;
                sub_000000014294E2A0(sub_000000014033DC20(sub_000000014376CC50(&tLocal27, (void*)"Spawn a %s and socketed %s", &((Object_140660D60_6*)g_0000000149E896F0)->n00, aLocal23)), 0);
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal27));
            }
            else
            {
                if (!g_0000000149E8972C)
                {
                    Object_140660D60_7 tLocal28;
                    sub_000000014294E2A0(sub_000000014033DC20(sub_000000014376CC50(&tLocal28, (void*)"Spawn a %s %s %s", sub_000000014033DC20(g_0000000149E896F8), aLocal24, aLocal23)), 0);
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal28));
                }
                else
                {
                    if (g_0000000149E8972C == 1)
                    {
                        Object_140660D60_8 tLocal29;
                        sub_000000014294E2A0(sub_000000014033DC20(sub_000000014376CC50(&tLocal29, (void*)"Spawn a %s %s %s", sub_000000014033DC20(g_0000000149E896F8), aLocal23, aLocal24)), 0);
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal29));
                    }
                }
            }
        }
    }
    void* pLocal30;
    if (sub_000000014294EC40((void*)"Spawn", sub_00000001403D4670((Object_1403D4670*)(&pLocal30), 0.0f, 0.0f)) && g_0000000149E896C0)
    {
        if (g_0000000149E896E0)
        {
            Object_140660D60_9 tLocal31;
            sub_000000014376CC50(&tLocal31, (void*)"uniques %i,%i", g_0000000149E896D0, g_0000000149E896D0 + 1);
            ((bool(*)(Object_1403BE870))sub_000000014036A8A0)(Object_1403BE870(&tLocal31));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal31));
        }
        else
        {
            if (g_0000000149E896E8)
            {
                Object_140660D60_10 tLocal32;
                sub_000000014376CC50(&tLocal32, (void*)"sets %i,%i", g_0000000149E896D4, g_0000000149E896D4 + 1);
                ((bool(*)(Object_1403BE870))sub_000000014036A8A0)(Object_1403BE870(&tLocal32));
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal32));
            }
            else
            {
                unsigned char aLocal34[5];
                if (g_0000000149E896F0)
                {
                    unsigned char nLocal33;
                    ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"sockets 1", sub_0000000140335370(&nLocal33)));
                    if (g_0000000149E896C0)
                    {
                        aLocal34[0] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n80 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n80 : 0);
                        aLocal34[1] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n81 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n81 : 0);
                        aLocal34[2] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n82 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n82 : 0);
                        aLocal34[3] = 0;
                        Object_140660D60_11 tLocal35;
                        sub_000000014376CC50(&tLocal35, (void*)"spawn %s,typ='n'", aLocal34);
                        ((bool(*)(Object_1403BE870))sub_000000014036A8A0)(Object_1403BE870(&tLocal35));
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal35));
                    }
                    unsigned char nLocal36;
                    ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"sockets 0", sub_0000000140335370(&nLocal36)));
                    D2DataTablesStrc* pLocal37 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
                    FOG_GetStringFromLinkIndex(pLocal37->hItemIdx, ((Object_140660D60_6*)g_0000000149E896F0)->n28, aLocal34);
                    Object_140660D60_13 tLocal38;
                    sub_000000014376CC50(&tLocal38, (void*)"spawn %s", aLocal34);
                    ((bool(*)(Object_1403BE870))sub_000000014036A8A0)(Object_1403BE870(&tLocal38));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal38));
                }
                else
                {
                    aLocal34[0] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n80 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n80 : 0);
                    aLocal34[1] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n81 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n81 : 0);
                    aLocal34[2] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n82 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n82 : 0);
                    aLocal34[3] = 0;
                    Object_140660D60_14 tLocal39;
                    sub_000000014376CC50(&tLocal39, (void*)"spawn %s,typ=%c", aLocal34, g_0000000149E89720);
                    if (g_0000000149E896C8 != -1 || g_0000000149E896CC != -1)
                    {
                        Object_140660D60_15 tLocal40;
                        sub_000000014038C1A0(&tLocal39, (Object_14038C1A0*)sub_000000014376CC50(&tLocal40, (void*)",%s=%d", g_0000000149E896C8 != -1 ? (void*)"pre" : (void*)"suf", g_0000000149E896C8 != -1 ? g_0000000149E896C8 : g_0000000149E896CC));
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal40));
                        Object_140660D60_16 tLocal41;
                        sub_000000014038C1A0(&tLocal39, (Object_14038C1A0*)sub_000000014376CC50(&tLocal41, (void*)",%s=-1", g_0000000149E896C8 == -1 ? (void*)"pre" : (void*)"suf"));
                        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal41));
                    }
                    ((bool(*)(Object_1403BE870))sub_000000014036A8A0)(Object_1403BE870(&tLocal39));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal39));
                }
            }
        }
    }
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal42;
    if (sub_000000014294EC40((void*)"Base Item Spawn", sub_00000001403D4670((Object_1403D4670*)(&pLocal42), 0.0f, 0.0f)) && g_0000000149E896C0)
    {
        unsigned char aLocal43[4];
        aLocal43[0] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n80 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n80 : 0);
        aLocal43[1] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n81 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n81 : 0);
        aLocal43[2] = (unsigned char)(((Object_140660D60*)g_0000000149E896C0)->n82 != 32 ? ((Object_140660D60*)g_0000000149E896C0)->n82 : 0);
        aLocal43[3] = 0;
        Object_140660D60_17 tLocal44;
        sub_000000014376CC50(&tLocal44, (void*)"spawn %s,typ=%c", aLocal43, 110);
        ((bool(*)(Object_1403BE870))sub_000000014036A8A0)(Object_1403BE870(&tLocal44));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal44));
    }
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal45;
    if (sub_000000014294EC40((void*)"Identify Items", sub_00000001403D4670((Object_1403D4670*)(&pLocal45), 0.0f, 0.0f)))
    {
        unsigned char nLocal46;
        ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"idall", sub_0000000140335370(&nLocal46)));
    }
    sub_000000014294DFB0();
    void* pLocal47;
    sub_0000000140673730(&pLocal47, &nArg1);
    if (sub_0000000142959C00_CollapsingHeader("Weapons", 0))
    {
        sub_00000001429968F0(16.0f);
        void* pLocal48;
        sub_00000001429946F0((void*)"Weapon Scroll", sub_00000001403D4670((Object_1403D4670*)(&pLocal48), 0.0f, 0.0f), 0, 0);
        void* pLocal49 = pLocal47;
        void* pLocal50 = pLocal49;
        void* pLocal51 = ((Object_140660D60_18*)DATATBLS_GetItemsTable(nArg1))->p20;
        void* pLocal52 = ((Object_140660D60_18*)DATATBLS_GetItemsTable(nArg1))->p18;
        void* pLocal53;
        sub_00000001406717E0(&pLocal53, (Object_1406717E0*)pLocal52, (Object_1406717E0*)pLocal51, pLocal50);
        sub_00000001429947C0();
        sub_00000001429969A0(16.0f);
    }
    if (sub_0000000142959C00_CollapsingHeader("Armor", 0))
    {
        sub_00000001429968F0(16.0f);
        void* pLocal54;
        sub_00000001429946F0((void*)"Armor Scroll", sub_00000001403D4670((Object_1403D4670*)(&pLocal54), 0.0f, 0.0f), 0, 0);
        void* pLocal55 = pLocal47;
        void* pLocal56 = pLocal55;
        void* pLocal57 = ((Object_140660D60_18*)DATATBLS_GetItemsTable(nArg1))->p28;
        void* pLocal58 = ((Object_140660D60_18*)DATATBLS_GetItemsTable(nArg1))->p20;
        void* pLocal59;
        sub_00000001406717E0(&pLocal59, (Object_1406717E0*)pLocal58, (Object_1406717E0*)pLocal57, pLocal56);
        sub_00000001429947C0();
        sub_00000001429969A0(16.0f);
    }
}

// 0x0000000140661EC0
static void sub_0000000140661EC0()
{
    static sub_0000000149E89758_Static s_t149E89758;
    if (!gpGlobal_007A0634)
        return;
    void* pLocal1;
    if (sub_000000014294EC40((void*)"Refresh", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)) || !sub_000000014068C030(&s_t149E89758) || g_0000000149E89750 != gpGlobal_007A0634->n20)
    {
        g_0000000149E89750 = gpGlobal_007A0634->n20;
        sub_0000000140689C90(&s_t149E89758);
        Object_140661EC0 tLocal2;
        Object_140661EC0* pLocal3 = &tLocal2;
        Object_140661EC0_1 tLocal4 = {};
        sub_00000001406BDF30(sub_0000000140669A00(pLocal3, tLocal4.n00));
    }
    sub_0000000149E89758_Static* pLocal5 = &s_t149E89758;
    void* pLocal6;
    sub_00000001406899F0(pLocal5, &pLocal6);
    void* pLocal7;
    sub_000000014068ACE0(pLocal5, &pLocal7);
    for (; sub_000000014067A2B0(&pLocal6, &pLocal7); sub_000000014067B430(&pLocal6))
    {
        void* pLocal8 = *(void**)sub_000000014067B180(&pLocal6);
        sub_000000014294E2D0((void*)"%s", pLocal8);
    }
}

// 0x0000000140662060
static void sub_0000000140662060()
{
    if (!sub_000000014158FA10())
    {
        return;
    }
    if (sub_000000014295B1F0())
    {
        if (ImGui::BeginMenu("Act Filter", 1))
        {
            sub_000000014294F280((void*)((long long*)g_0000000149972D28)[0], (bool*)((Object_14294F280_5*)(&g_0000000149972D20[0])));
            sub_000000014294F280((void*)((long long*)g_0000000149972D28)[1], (bool*)((Object_14294F280_5*)(&g_0000000149972D20[1])));
            sub_000000014294F280((void*)((long long*)g_0000000149972D28)[2], (bool*)((Object_14294F280_5*)(&g_0000000149972D20[2])));
            sub_000000014294F280((void*)((long long*)g_0000000149972D28)[3], (bool*)((Object_14294F280_5*)(&g_0000000149972D20[3])));
            if (!sub_000000014036B040())
            {
                sub_000000014294F280((void*)((long long*)g_0000000149972D28)[4], (bool*)((Object_14294F280_5*)(&g_0000000149972D20[4])));
            }
            else
            {
                g_0000000149972D20[4] = 0;
            }
            sub_000000014295C580();
        }
        sub_000000014295B400();
    }
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    if (GameIsSinglePlayer())
    {
        void* pLocal3 = UnitGetControl(UnitGetControlIndex());
        if (pLocal3)
        {
            int nLocal4 = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 0x65C);
            int nLocal5 = UnitGetType((UNIT*)pLocal3);
            pLocal1 = ((void*(*)(int, int))sub_0000000140BC4DB0)(nLocal5, nLocal4);
            pLocal2 = ((void*(*)())sub_0000000140BC4E40)();
        }
    }
    else
    {
        pLocal1 = sub_00000001404BA630();
        pLocal2 = sub_00000001404BA640();
    }
    if (!pLocal1 || !pLocal2)
    {
        return;
    }
    int nLocal6 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < 5; ++nLocal7)
    {
        if (!(unsigned char)g_0000000149972D20[nLocal7])
        {
            continue;
        }
        if (sub_0000000142959540((void*)((long long*)g_0000000149972D28)[nLocal7]))
        {
            for (; nLocal6 < 41; ++nLocal6)
            {
                Object_140662060* pLocal8 = (Object_140662060*)sub_000000014065CA70(nLocal6);
                if (pLocal8->n03 != nLocal7)
                {
                    continue;
                }
                if (!pLocal8->p08)
                {
                    continue;
                }
                Object_140662060_1* pLocal9 = (Object_140662060_1*)pLocal8->p08;
                if (sub_0000000142959540(StrGetStringById(pLocal9->n00)))
                {
                    if (sub_0000000142959540((void*)"Player"))
                    {
                        int nLocal10 = 0;
                        for (; nLocal10 < 16; ++nLocal10)
                        {
                            if (sub_00000001409A5180((void**)pLocal1, pLocal8->n14, nLocal10))
                            {
                                sub_000000014294E2D0((void*)"%s", (void*)((long long*)g_0000000149972D60)[nLocal10]);
                            }
                        }
                        sub_0000000142959A60();
                    }
                    if (sub_0000000142959540((void*)"Game"))
                    {
                        int nLocal11 = 0;
                        for (; nLocal11 < 16; ++nLocal11)
                        {
                            if (sub_00000001409A5180((void**)pLocal2, pLocal8->n14, nLocal11))
                            {
                                sub_000000014294E2D0((void*)"%s", (void*)((long long*)g_0000000149972D60)[nLocal11]);
                            }
                        }
                        sub_0000000142959A60();
                    }
                    sub_0000000142959A60();
                }
            }
            sub_0000000142959A60();
        }
    }
}

// 0x0000000140662490
static void sub_0000000140662490()
{
    int nLocal1 = (E8)GetGlobalInitParams().gameVersion == (E8)3 ? 5 : 3;
    void* pLocal2;
    if (sub_000000014294EC40((void*)"Fill all stashes", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f)))
    {
        unsigned char nLocal3;
        ((bool(*)(Object_140383FB0_in62490))sub_000000014036A8A0)(Object_140383FB0_in62490("stashfill", sub_0000000140335370(&nLocal3)));
    }
    void* pLocal4;
    if (sub_000000014294EC40((void*)"Wipe all stashes", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
    {
        unsigned char nLocal5;
        ((bool(*)(Object_140383FB0_in62490))sub_000000014036A8A0)(Object_140383FB0_in62490("stashwipe", sub_0000000140335370(&nLocal5)));
    }
    sub_000000014294DFB0();
    void* pLocal6;
    if (sub_000000014294EC40((void*)"Fill personal stash", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f)))
    {
        unsigned char nLocal7;
        ((bool(*)(Object_140383FB0_in62490))sub_000000014036A8A0)(Object_140383FB0_in62490("stashfill 0", sub_0000000140335370(&nLocal7)));
    }
    void* pLocal8;
    if (sub_000000014294EC40((void*)"Wipe personal stash", sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f)))
    {
        unsigned char nLocal9;
        ((bool(*)(Object_140383FB0_in62490))sub_000000014036A8A0)(Object_140383FB0_in62490("stashwipe 0", sub_0000000140335370(&nLocal9)));
    }
    sub_000000014294DFB0();
    int nLocal10 = 1;
    for (; nLocal10 <= nLocal1; ++nLocal10)
    {
        Object_140662490_1 tLocal11;
        sub_000000014376CC50(&tLocal11, (void*)"Fill Shared Stash %d", nLocal10);
        void* pLocal13;
        void* pLocal12 = sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f);
        void* pLocal14 = sub_000000014033DC20(&tLocal11);
        if (sub_000000014294EC40(pLocal14, pLocal12))
        {
            Object_140662490_2 tLocal15;
            sub_000000014376CC50(&tLocal15, (void*)"stashfill %d", nLocal10);
            ((bool(*)(Object_140383FB0_in62490))sub_000000014036A8A0)(Object_140383FB0_in62490((Source_1403BE870*)&tLocal15));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal15));
        }
        Object_140662490_3 tLocal16;
        sub_000000014376CC50(&tLocal16, (void*)"Wipe Shared Stash %d", nLocal10);
        void* pLocal18;
        void* pLocal17 = sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f);
        void* pLocal19 = sub_000000014033DC20(&tLocal16);
        if (sub_000000014294EC40(pLocal19, pLocal17))
        {
            Object_140662490_4 tLocal20;
            sub_000000014376CC50(&tLocal20, (void*)"stashwipe %d", nLocal10);
            ((bool(*)(Object_140383FB0_in62490))sub_000000014036A8A0)(Object_140383FB0_in62490((Source_1403BE870*)&tLocal20));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal20));
        }
        sub_000000014294DFB0();
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal16));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal11));
    }
}

// 0x0000000140662800
static void sub_0000000140662800()
{
    void* pLocal1 = sub_00000001403A8980(sub_0000000140642760());
    static sub_0000000149E89790_Static s_t149E89790;
    static sub_0000000149E897C8_Static s_t149E897C8(sub_0000000140680690(pLocal1));
    if (sub_000000014066A300(&s_t149E897C8, sub_0000000140680690(pLocal1)))
    {
        Buffer tLocal2;
        String_000000014005D040(&s_t149E89790, sub_00000001406F2AF0(&tLocal2));
        ((void(*)(Buffer&))FreeBuffer)(tLocal2);
        Erase(&s_t149E897C8, sub_0000000140680690(pLocal1));
    }
    Object_1403D4670_in62800 tLocal3;
    if (sub_000000014294EC40((void*)"Load Debug Profiles", sub_00000001403D4670((Object_1403D4670*)(&tLocal3), 0.0f, 0.0f)))
        sub_00000001406F24A0();
    sub_0000000142996790(0.0f, -1.0f);
    Object_1403D4670_in62800 tLocal4;
    if (sub_000000014294EC40((void*)"Refresh Text", sub_00000001403D4670((Object_1403D4670*)(&tLocal4), 0.0f, 0.0f)))
    {
        Buffer tLocal5;
        String_000000014005D040(&s_t149E89790, sub_00000001406F2AF0(&tLocal5));
        ((void(*)(Buffer&))FreeBuffer)(tLocal5);
        Erase(&s_t149E897C8, sub_0000000140680690(pLocal1));
    }
    if (((bool(*)(void*, void*, int))sub_0000000142950570)((void*)"Profile", sub_000000014033DC20(&s_t149E897C8), 0))
    {
        void* pLocal6 = sub_00000001406806B0(pLocal1);
        void* pLocal7 = pLocal6;
        Object_140662800 tLocal8;
        sub_00000001406898F0(pLocal7, &tLocal8);
        Object_140662800_1 tLocal9;
        sub_0000000140646D00(pLocal7, &tLocal9);
        for (; sub_0000000140645A60(&tLocal8, &tLocal9); sub_000000014067B200(&tLocal8))
        {
            Object_140662800_2* pLocal10 = (Object_140662800_2*)sub_000000014067B030(&tLocal8);
            bool bLocal11 = sub_000000014034CF20(&s_t149E897C8, sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&pLocal10->n28)));
            Object_1403D4670_in62800 tLocal12;
            ImVec2* pLocal13 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&tLocal12), 0.0f, 0.0f);
            void* pLocal14 = sub_000000014033DC20(sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&pLocal10->n28)));
            if (sub_0000000142959ED0((char const*)pLocal14, bLocal11, 0, *pLocal13))
            {
                sub_0000000140641E80(pLocal1, sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&pLocal10->n28)));
                Buffer tLocal15;
                String_000000014005D040(&s_t149E89790, sub_00000001406F2AF0(&tLocal15));
                ((void(*)(Buffer&))FreeBuffer)(tLocal15);
            }
        }
        sub_0000000142951060();
    }
    char szLocal16[1024];
    strncpy(szLocal16, (const char*)sub_000000014033DC20(&s_t149E89790), 0x400);
    szLocal16[1023] = 0;
    Object_1403D4670_in62800 tLocal17;
    if (sub_0000000142953970((void*)"##source", szLocal16, (void*)0x400, sub_00000001403D4670((Object_1403D4670*)(&tLocal17), -1.1754944e-38f, sub_0000000142997300() * 28.0f), 0x400, nullptr, nullptr))
    {
        Buffer tLocal18;
        unsigned char nLocal19;
        String_000000014005D040(&s_t149E89790, sub_00000001403353E0(&tLocal18, (void const*)szLocal16, (unsigned long long)sub_0000000140335370(&nLocal19)));
        ((void(*)(Buffer&))FreeBuffer)(tLocal18);
    }
    Object_1403D4670_in62800 tLocal20;
    if (sub_000000014294EC40((void*)"Update Profile", sub_00000001403D4670((Object_1403D4670*)(&tLocal20), 0.0f, 0.0f)))
    {
        Object_140476C20 tLocal21;
        sub_0000000140476C20(&tLocal21);
        if (sub_00000001406F3B50(&s_t149E89790, &tLocal21) && !sub_0000000140642410(pLocal1, sub_0000000140473D50(&tLocal21)))
            LogWrite((void*)((char const*)"LootFilterParser"), 3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 0x70D, (void*)((char const*)"Failed to update active profile"));
        sub_0000000140477470(&tLocal21);
    }
}

// 0x0000000140662D30
static void sub_0000000140662D30()
{
    Object_140662D30 tLocal1;
    if (sub_000000014294EC40((void*)"Toggle Backlight", sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n04), 0.0f, 0.0f)))
    {
        int nLocal2;
        if (!StatsGetState(UnitGetControl(UnitGetControlIndex()), 218))
        {
            nLocal2 = 1;
        }
        else
        {
            nLocal2 = 0;
        }
        int nLocal3 = 101;
        int nLocal4;
        MSG_SendDwords3((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal4), &nLocal3)), 218, nLocal2, 0);
    }
    if (sub_000000014294EC40((void*)"Toggle Footprints", sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n0C), 0.0f, 0.0f)))
    {
        int nLocal5;
        if (!StatsGetState(UnitGetControl(UnitGetControlIndex()), 219))
        {
            nLocal5 = 1;
        }
        else
        {
            nLocal5 = 0;
        }
        int nLocal6 = 101;
        int nLocal7;
        MSG_SendDwords3((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal7), &nLocal6)), 219, nLocal5, 0);
    }
    if (sub_000000014294EC40((void*)"Toggle Town Portal", sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n14), 0.0f, 0.0f)))
    {
        unsigned char nLocal8 = StatsGetState(UnitGetControl(UnitGetControlIndex()), 220) ? true : false;
        int nLocal9;
        if (!nLocal8)
        {
            nLocal9 = 1;
        }
        else
        {
            nLocal9 = 0;
        }
        int nLocal10;
        if (!nLocal8)
        {
            nLocal10 = 1;
        }
        else
        {
            nLocal10 = 0;
        }
        int nLocal11 = 101;
        MSG_SendDwords3((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&tLocal1), &nLocal11)), 220, nLocal10, nLocal9);
    }
}

// 0x0000000140662F20
float sub_0000000140662F20(unsigned char nArg1)
{
    if (!GameIsSinglePlayer())
    {
        Object_140662F20 tLocal1;
        sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Uber Ancient Controls require local server access!");
        return sub_000000014294E2D0((void*)"(Only available in singleplayer mode)");
    }
    if (!sub_0000000140BAA520())
    {
        Object_140662F20_1 tLocal2;
        return sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal2), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Cheats must be enabled to use Uber Ancient Controls!");
    }
    void* pLocal3;
    if (sub_000000014294EC40((void*)"Travel to Fight", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
    {
        unsigned char nLocal4;
        ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"goto 137", sub_0000000140335370(&nLocal4)));
    }
    sub_0000000142996790(0.0f, -1.0f);
    sub_000000014294E460((void*)"(?)");
    if (sub_0000000142999650(0))
        sub_0000000142997730((void*)"Teleport to the Uber Ancient fight location (Area ID: 137)");
    sub_000000014294DFB0();
    if (sub_0000000142959C00_CollapsingHeader((char const*)"Spawn Control (Runtime)", 32))
    {
        sub_000000014294E2D0((void*)"Control which Uber Ancients will spawn in encounters:");
        sub_000000014294E2D0((void*)"(Disable monsters here, then start the encounter normally)");
        sub_000000014294DFB0();
        D2DataTablesStrc* pLocal5 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
        void* pLocal6 = (unsigned char*)&pLocal5->monsterStats;
        bool bLocal7 = sub_00000001403A9670(pLocal6) > (void*)745 && sub_00000001403A9670(pLocal6) > (void*)746 && sub_00000001403A9670(pLocal6) > (void*)747;
        if (bLocal7)
        {
            sub_00000001429968F0(0.0f);
            Object_140662F20_2* pLocal8 = (Object_140662F20_2*)sub_0000000140B9AAF0();
            (void)(pLocal8 || (_wassert((void*)((wchar_t const*)L"ptServerGame"), (void*)((wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 0x75A), 0));
            if (pLocal8)
            {
                Object_140662F20_3* pLocal9 = (Object_140662F20_3*)(&pLocal8->n1A610);
                bool bLocal10 = pLocal9->nCC == 1;
                bool bLocal11 = pLocal9->nC4 == 1;
                bool bLocal12 = pLocal9->nC8 == 1;
                if (sub_000000014294F280((void*)"Korlic (Leap Ancient) - ID 747", &bLocal10))
                    pLocal9->nCC = bLocal10 ? 1 : 0;
                if (sub_000000014294F280((void*)"Talic (Whirlwind Ancient) - ID 745", &bLocal11))
                    pLocal9->nC4 = bLocal11 ? 1 : 0;
                if (sub_000000014294F280((void*)"Madawc (Throw Ancient) - ID 746", &bLocal12))
                    pLocal9->nC8 = bLocal12 ? 1 : 0;
                sub_000000014294DFB0();
                void* pLocal13;
                if (sub_000000014294EC40((void*)"Enable All Uber Ancients", sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
                {
                    pLocal9->nCC = 1;
                    pLocal9->nC4 = 1;
                    pLocal9->nC8 = 1;
                }
                sub_0000000142996790(0.0f, -1.0f);
                void* pLocal14;
                if (sub_000000014294EC40((void*)"Disable All Uber Ancients", sub_00000001403D4670((Object_1403D4670*)(&pLocal14), 0.0f, 0.0f)))
                {
                    pLocal9->nCC = 0;
                    pLocal9->nC4 = 0;
                    pLocal9->nC8 = 0;
                }
                void* pLocal15;
                if (sub_000000014294EC40((void*)"Join Game Fake", sub_00000001403D4670((Object_1403D4670*)(&pLocal15), 0.0f, 0.0f)))
                    pLocal9->nD0 = 1;
            }
            sub_00000001429969A0(0.0f);
        }
        else
        {
            Object_140662F20_4 tLocal16;
            sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal16), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Error: Monster data not available or indices out of range!");
        }
    }
    if (sub_0000000142959C00_CollapsingHeader((char const*)"Escalation Control", 0))
    {
        sub_000000014294E2D0((void*)"Control escalation levels for testing:");
        sub_000000014294E2D0((void*)"(Escalation is based on number of living colossal monsters)");
        sub_000000014294DFB0();
        Object_140662F20_5* pLocal17 = (Object_140662F20_5*)sub_0000000140B9AAF0();
        (void)(pLocal17 || (_wassert((void*)((wchar_t const*)L"ptServerGame"), (void*)((wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp"), 0x79A), 0));
        if (pLocal17)
        {
            Object_140662F20_6* pLocal18 = (Object_140662F20_6*)(&pLocal17->n1A610);
            int nLocal19 = (int)sub_000000014068C050(&pLocal18->n30);
            sub_000000014294E2D0((void*)"Current Living Colossals: %d", nLocal19);
            if (pLocal18->nC0 >= 0)
            {
                int nLocal20 = pLocal18->nC0;
                Object_140662F20_7 tLocal21;
                void* pLocal22 = sub_00000001403D46C0((Object_1403D46C0*)(&tLocal21), 1.0f, 1.0f, 0.0f, 1.0f);
                sub_000000014294E3C0(pLocal22, (void*)"Debug Override Active: %d", nLocal20);
            }
            else
                sub_000000014294E2D0((void*)"Debug Override: Normal Logic");
            int nLocal23 = 3;
            bool bLocal24;
            bool bLocal25;
            if (pLocal18->nC0 >= 0)
            {
                bLocal25 = pLocal18->nC0 >= 1;
                bLocal24 = pLocal18->nC0 >= 2;
            }
            else
            {
                bLocal25 = nLocal19 <= 2;
                bLocal24 = nLocal19 <= 1;
            }
            sub_000000014294E2D0((void*)"Escalation States:");
            sub_00000001429968F0(0.0f);
            if (bLocal25)
                sub_000000014294E2D0((void*)"Escalation 1: %s", "ACTIVE");
            else
            {
                Object_140662F20_8 tLocal26;
                sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal26), 0.5f, 0.5f, 0.5f, 1.0f), (void*)"Escalation 1: %s", "INACTIVE");
            }
            if (bLocal24)
                sub_000000014294E2D0((void*)"Escalation 2: %s", "ACTIVE");
            else
            {
                Object_140662F20_9 tLocal27;
                sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal27), 0.5f, 0.5f, 0.5f, 1.0f), (void*)"Escalation 2: %s", "INACTIVE");
            }
            sub_00000001429969A0(0.0f);
            sub_000000014294DFB0();
            sub_000000014294E2D0((void*)"Simulate Escalation Levels:");
            sub_00000001429968F0(0.0f);
            void* pLocal28;
            if (sub_000000014294EC40((void*)"No Escalation", sub_00000001403D4670((Object_1403D4670*)(&pLocal28), 0.0f, 0.0f)))
                pLocal18->nC0 = 0;
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294E460((void*)"(?)");
            if (sub_0000000142999650(0))
                sub_0000000142997730((void*)"Set escalation override to 0 - no escalation abilities will trigger");
            void* pLocal29;
            if (sub_000000014294EC40((void*)"Escalation 1", sub_00000001403D4670((Object_1403D4670*)(&pLocal29), 0.0f, 0.0f)))
                pLocal18->nC0 = 1;
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294E460((void*)"(?)");
            if (sub_0000000142999650(0))
                sub_0000000142997730((void*)"Set escalation override to 1 - enables escalation level 1 abilities");
            void* pLocal30;
            if (sub_000000014294EC40((void*)"Escalation 2", sub_00000001403D4670((Object_1403D4670*)(&pLocal30), 0.0f, 0.0f)))
                pLocal18->nC0 = 2;
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294E460((void*)"(?)");
            if (sub_0000000142999650(0))
                sub_0000000142997730((void*)"Set escalation override to 2 - enables escalation level 2 abilities");
            void* pLocal31;
            if (sub_000000014294EC40((void*)"Reset Override", sub_00000001403D4670((Object_1403D4670*)(&pLocal31), 0.0f, 0.0f)))
                pLocal18->nC0 = -1;
            sub_0000000142996790(0.0f, -1.0f);
            sub_000000014294E460((void*)"(?)");
            if (sub_0000000142999650(0))
                sub_0000000142997730((void*)"Reset to normal escalation logic based on living colossal count");
            sub_00000001429969A0(0.0f);
        }
        else
        {
            Object_140662F20_10 tLocal32;
            sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal32), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Server game data not available - escalation control requires local server access");
        }
    }
    if (sub_0000000142959C00_CollapsingHeader((char const*)"Portal Access Items", 0))
    {
        sub_000000014294E2D0((void*)"The portal only opens in Hell difficulty");
        sub_000000014294DFB0();
        void* pLocal33;
        if (sub_000000014294EC40((void*)"Complete Quests", sub_00000001403D4670((Object_1403D4670*)(&pLocal33), 0.0f, 0.0f)))
        {
            unsigned char nLocal34;
            ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"quests 1", sub_0000000140335370(&nLocal34)));
        }
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"(?)");
        if (sub_0000000142999650(0))
            sub_0000000142997730((void*)"Complete all quests to help progress a new character to hell difficulty.");
        sub_000000014294DFB0();
        sub_000000014294E2D0((void*)"Items needed to access the Uber Ancients fight:");
        sub_000000014294DFB0();
        void* pLocal35;
        if (sub_000000014294EC40((void*)"Spawn Horadric Cube", sub_00000001403D4670((Object_1403D4670*)(&pLocal35), 0.0f, 0.0f)))
        {
            unsigned char nLocal36;
            ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"spawn box", sub_0000000140335370(&nLocal36)));
        }
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"(?)");
        if (sub_0000000142999650(0))
            sub_0000000142997730((void*)"Required for cube recipes to create the Uber Ancients portal");
        sub_000000014294DFB0();
        sub_000000014294E2D0((void*)"Uber Ancients Portal Items:");
        void* pLocal37;
        if (sub_000000014294EC40((void*)"Spawn All", sub_00000001403D4670((Object_1403D4670*)(&pLocal37), 0.0f, 0.0f)))
        {
            unsigned char nLocal38;
            ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"spawn ua1", sub_0000000140335370(&nLocal38)));
            unsigned char nLocal39;
            ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"spawn ua2", sub_0000000140335370(&nLocal39)));
            unsigned char nLocal40;
            ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"spawn ua3", sub_0000000140335370(&nLocal40)));
            unsigned char nLocal41;
            ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"spawn ua4", sub_0000000140335370(&nLocal41)));
            unsigned char nLocal42;
            ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg((void*)"spawn ua5", sub_0000000140335370(&nLocal42)));
        }
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"(?)");
        if (sub_0000000142999650(0))
            return sub_0000000142997730((void*)"Uber Ancients access items (ua1-ua5) - Use these in the Horadric Cube to access the Uber Ancients fight");
    }
}

// 0x0000000140663C00
static void sub_0000000140663C00()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    Object_140663C00 tLocal3;
    sub_000000014113DD30(pLocal2, &tLocal3, (Object_14113DD30_2*)pLocal1, 1, 0);
    if (sub_000000014067AF70(&tLocal3))
    {
        int nLocal4 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal3));
        void* pLocal5 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_140663C00_2* pLocal6 = (Object_140663C00_2*)sub_0000000140672CD0(pLocal5, nLocal4);
        void* pLocal7 = sub_0000000140672BF0(pLocal5, nLocal4);
        void* pLocal8 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 0x84E);
        void* pLocal9 = INVENTORY_GetLeftHandWeapon((Object_140A6CA10*)pLocal8);
        if (!pLocal9)
        {
            sub_000000014294E2D0((void*)"No equipped weapon found");
            ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
            return;
        }
        Object_140663C00_1 tLocal10;
        sub_000000014113DD30(pLocal2, &tLocal10, (Object_14113DD30_2*)pLocal9, 1, 0);
        if (pLocal6)
        {
            unsigned char nLocal11 = 0;
            Object_140663C00_3* pLocal12 = (Object_140663C00_3*)pLocal6;
            Object_140663C00_4* pLocal13 = (Object_140663C00_4*)(&pLocal6->n54);
            if (sub_0000000142959C00_CollapsingHeader("Fresnel Effect", 0))
            {
                nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Vertical Cursor Step", &pLocal12->n48, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                if (sub_0000000142959C00_CollapsingHeader("Hand", 0))
                {
                    nLocal11 = (unsigned char)(nLocal11 | sub_000000014294F280((void*)"Fresnel Enabled on Hands", (bool*)(&pLocal12->n50)));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Fresnel Gradient Cursor", &pLocal12->n00, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Fresnel U Scroll Step", &pLocal12->n04, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Fresnel V Scroll Step", &pLocal12->n08, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Fresnel Power", &pLocal12->n0C, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Fresnel Alpha", &pLocal12->n10, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Noise Base Contribution", &pLocal12->n14, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Noise Blend Contribution", &pLocal12->n18, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand UV Scale X", &pLocal12->n1C, 0.0f, 50.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand UV Scale Y", &pLocal12->n20, 0.0f, 50.0f, (void*)"%.3f", 1.0f));
                }
                if (sub_0000000142959C00_CollapsingHeader("Weapons", 0))
                {
                    nLocal11 = (unsigned char)(nLocal11 | sub_000000014294F280((void*)"Fresnel Enabled on Weapons", (bool*)(&pLocal12->n51)));
                    nLocal11 = (unsigned char)(nLocal11 | sub_000000014294F280((void*)"Fresnel Enabled on Mirrored Weapons", (bool*)(&pLocal12->n52)));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Fresnel Gradient Cursor", &pLocal12->n24, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Fresnel U Scroll Step", &pLocal12->n28, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Fresnel V Scroll Step", &pLocal12->n2C, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Fresnel Power", &pLocal12->n30, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Fresnel Alpha", &pLocal12->n34, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Noise Base Contribution", &pLocal12->n38, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Noise Blend Contribution", &pLocal12->n3C, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon UV Scale X", &pLocal12->n40, 0.0f, 50.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon UV Scale Y", &pLocal12->n44, 0.0f, 50.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Mirrored Weapons Fresnel Starting Strength", &pLocal12->n4C, 0.0f, 5.0f, (void*)"%.3f", 1.0f));
                }
            }
            if (sub_0000000142959C00_CollapsingHeader("Outline Effect", 0))
            {
                nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Vertical Cursor Step", &pLocal13->n34, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Horizontal Cursor Offset", &pLocal13->n30, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                if (sub_0000000142959C00_CollapsingHeader("Hand", 0))
                {
                    nLocal11 = (unsigned char)(nLocal11 | sub_000000014294F280((void*)"Outline Enabled on Hands", (bool*)(&pLocal13->n3C)));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Outline Gradient Cursor", &pLocal13->n00, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Outline U Scroll Step", &pLocal13->n04, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Outline V Scroll Step", &pLocal13->n08, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Outline Intensity", &pLocal13->n0C, 0.0f, 100.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Noise Base Contribution", &pLocal13->n10, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Hand Noise Blend Contribution", &pLocal13->n14, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                }
                if (sub_0000000142959C00_CollapsingHeader("Weapon", 0))
                {
                    nLocal11 = (unsigned char)(nLocal11 | sub_000000014294F280((void*)"Outline Enabled on Weapons", (bool*)(&pLocal13->n3D)));
                    nLocal11 = (unsigned char)(nLocal11 | sub_000000014294F280((void*)"Outline Enabled on Mirrored Weapons", (bool*)(&pLocal13->n3E)));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Outline Gradient Cursor", &pLocal13->n18, 0.0f, 1.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Outline U Scroll Step", &pLocal13->n1C, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Outline V Scroll Step", &pLocal13->n20, 0.0f, 2.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Outline Intensity", &pLocal13->n24, 0.0f, 100.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Noise Base Contribution", &pLocal13->n28, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Weapon Noise Blend Contribution", &pLocal13->n2C, 0.0f, 10.0f, (void*)"%.3f", 1.0f));
                    nLocal11 = (unsigned char)(nLocal11 | sub_0000000142952520((void*)"Mirrored Weapons Outline Starting Strength", &pLocal13->n38, 0.0f, 5.0f, (void*)"%.3f", 1.0f));
                }
            }
            if (nLocal11)
            {
                if (sub_000000014067AF70(&tLocal10))
                {
                    Object_140663C00_5 tLocal14;
                    sub_0000000140673280(&tLocal14, &pLocal5, pLocal12, pLocal13);
                    sub_000000014067B990((Object_14067B990*)(&tLocal14), &tLocal10);
                    if (pLocal7)
                    {
                        void* pLocal15 = pLocal7;
                        Object_140663C00_6* pLocal16 = (Object_140663C00_6*)sub_0000000140689AD0(pLocal15);
                        void* pLocal17 = sub_000000014068AE50(pLocal15);
                        for (; pLocal16 != pLocal17; pLocal16 = (Object_140663C00_6*)(&pLocal16->n10))
                        {
                            Object_140663C00_7 tLocal18;
                            sub_0000000140675AB0(&tLocal18, pLocal16);
                            sub_000000014067B990((Object_14067B990*)(&tLocal14), &tLocal18);
                            ((SharedRef_140679190*)(&tLocal18))->SharedRef_140679190::~SharedRef_140679190();
                        }
                    }
                }
                void* pLocal19 = sub_0000000140672C60(pLocal5, pLocal6->n94);
                if (pLocal19)
                {
                    sub_0000000142E88410((Object_142E88410*)pLocal19, pLocal12->n50);
                    sub_0000000142E88580((Object_142E88580*)pLocal19, pLocal13->n3C);
                }
            }
        }
        ((SharedRef_140679190*)(&tLocal10))->SharedRef_140679190::~SharedRef_140679190();
    }
    else
    {
        sub_000000014294E2D0((void*)"Warlock Weapon Adjustment only available in game");
    }
    ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
}

// 0x0000000140664D10
static void sub_0000000140664D10()
{
    Frame_140664D10_1 tFrame1;
    static Static_140571D30 s_t149E89800;
    static Static_1406761E0 s_t149E89960;
    if (!g_0000000149E89980)
    {
        sub_000000014067A0F0(&s_t149E89960, sub_00000001406C0550(&tFrame1.tLocal1));
        sub_00000001406794F0(&tFrame1.tLocal1);
        g_0000000149E89980 = 1;
    }
    sub_000000014294E2D0((void*)"Audio Playback Debug Tool");
    sub_000000014294DFB0();
    sub_00000001439BA440(&s_t149E89800, 1);
    if (sub_000000014294EC40((void*)"Stop Debug Sound", sub_00000001403D4670((Object_1403D4670*)(&tFrame1.pLocal2), 0.0f, 0.0f)))
    {
        sub_00000001406C0740();
    }
    sub_000000014294DFB0();
    sub_00000001429946F0((void*)"SoundsList", sub_00000001403D4670((Object_1403D4670*)(&tFrame1.pLocal3), 0.0f, 0.0f), 1, 0);
    tFrame1.pLocal4 = &s_t149E89960;
    tFrame1.pLocal5 = (Object_140664D10_1*)sub_0000000140689A30(tFrame1.pLocal4);
    tFrame1.pLocal6 = sub_000000014068AD20(tFrame1.pLocal4);
    for (; tFrame1.pLocal5 != tFrame1.pLocal6; tFrame1.pLocal5 = (Object_140664D10_1*)(&tFrame1.pLocal5->n30))
    {
        tFrame1.pLocal7 = (Object_140664D10_2*)tFrame1.pLocal5;
        tFrame1.pLocal8 = tFrame1.pLocal7;
        tFrame1.nLocal9 = tFrame1.pLocal7->n28;
        if (!sub_00000001439BA750((Object_1439BA750*)(&s_t149E89800), sub_000000014033DC20(tFrame1.pLocal8)))
        {
            continue;
        }
        tFrame1.pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&tFrame1.pLocal11), 0.0f, 0.0f);
        tFrame1.pLocal12 = sub_000000014033DC20(tFrame1.pLocal8);
        if (sub_0000000142959ED0((char const*)tFrame1.pLocal12, 0, 0, *(ImVec2 const*)tFrame1.pLocal10))
        {
            tFrame1.pLocal13 = sub_00000001406C06E0(tFrame1.pLocal8);
        }
        if (sub_0000000142999650(0))
        {
            sub_0000000142997730((void*)"Sound: %s\nEnum ID: %d\nClick to play", sub_000000014033DC20(tFrame1.pLocal8), tFrame1.nLocal9);
        }
    }
    sub_00000001429947C0();
}

// 0x0000000140665040
void* sub_0000000140665040(void* pArg1, int nArg2)
{
    Object_140665040 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct ModelComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)21;
    *(Object_140665040_1*)pArg1 = *(Object_140665040_1*)(&tLocal1);
    return pArg1;
}

// 0x0000000140665090
int sub_0000000140665090(int nArg1)
{
    void* pLocal1 = (void*)("auto __cdecl entt::internal::stripped_type_name<struct ModelComponent>(void) noexcept" + 48);
    void* pLocal2 = (void*)21;
    int nLocal3 = 0x18592268;
    return 0x18592268;
}

// 0x00000001406650D0
void* sub_00000001406650D0(void* pArg1, int nArg2)
{
    Object_1406650D0 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct MirroredWeaponComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)30;
    *(Object_1406650D0_1*)pArg1 = *(Object_1406650D0_1*)(&tLocal1);
    return pArg1;
}

// 0x0000000140665120
int sub_0000000140665120(int nArg1)
{
    void* pLocal1 = (void*)("auto __cdecl entt::internal::stripped_type_name<struct MirroredWeaponComponent>(void) noexcept" + 48);
    void* pLocal2 = (void*)30;
    int nLocal3 = 0xCF419141;
    return 0xCF419141;
}

// 0x0000000140665160
void* sub_0000000140665160(void* pArg1, int nArg2)
{
    Object_140665160 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct WarlockEffectsDefinitionComponent>(void) noexcept" + 48;
    tLocal1.p08 = (void*)40;
    *(Object_140665160_1*)pArg1 = *(Object_140665160_1*)(&tLocal1);
    return pArg1;
}

// 0x00000001406651B0
int sub_00000001406651B0(int nArg1)
{
    void* pLocal1 = (void*)("auto __cdecl entt::internal::stripped_type_name<struct WarlockEffectsDefinitionComponent>(void) noexcept" + 48);
    void* pLocal2 = (void*)40;
    int nLocal3 = 0xA8BFA72F;
    return 0xA8BFA72F;
}

// 0x00000001406651F0
void* sub_00000001406651F0(void* pArg1, int nArg2)
{
    Object_1406651F0 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,struct ModelComponent,void> > >>(void) noexcept" + 48;
    tLocal1.p08 = (void*)142;
    *(Object_1406651F0_1*)pArg1 = *(Object_1406651F0_1*)(&tLocal1);
    return pArg1;
}

// 0x0000000140665240
int sub_0000000140665240(int nArg1)
{
    void* pLocal1 = (void*)("auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,struct ModelComponent,void> > >>(void) noexcept" + 48);
    void* pLocal2 = (void*)142;
    int nLocal3 = 0x749BA896;
    return 0x749BA896;
}

// 0x0000000140665280
void* sub_0000000140665280(void* pArg1, int nArg2)
{
    Object_140665280 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,struct MirroredWeaponComponent,void> > >>(void) noexcept" + 48;
    tLocal1.p08 = (void*)0x97;
    *(Object_140665280_1*)pArg1 = *(Object_140665280_1*)(&tLocal1);
    return pArg1;
}

// 0x00000001406652D0
int sub_00000001406652D0(int nArg1)
{
    void* pLocal1 = (void*)("auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,struct MirroredWeaponComponent,void> > >>(void) noexcept" + 48);
    void* pLocal2 = (void*)151;
    int nLocal3 = 0x8D81FCCF;
    return 0x8D81FCCF;
}

// 0x0000000140665310
void* sub_0000000140665310(void* pArg1, int nArg2)
{
    Object_140665310 tLocal1;
    tLocal1.p00 = (char*)(void*)"auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,struct WarlockEffectsDefinitionComponent,void> > >>(void) noexcept" + 48;
    tLocal1.p08 = (void*)0xA1;
    *(Object_140665310_1*)pArg1 = *(Object_140665310_1*)(&tLocal1);
    return pArg1;
}

// 0x0000000140665360
int sub_0000000140665360(int nArg1)
{
    void* pLocal1 = (void*)("auto __cdecl entt::internal::stripped_type_name<struct entt::sigh_storage_mixin<struct entt::storage_adapter_mixin<class entt::basic_storage<enum entt::entity,struct WarlockEffectsDefinitionComponent,void> > >>(void) noexcept" + 48);
    void* pLocal2 = (void*)161;
    int nLocal3 = 0x8D25E951;
    return 0x8D25E951;
}

// 0x00000001406675A0
void* sub_00000001406675A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    return ((void*(*)(void*, void*, void*, void*, void*))sub_000000014067B8A0)(nullptr, pArg1, pArg2, pArg3, pArg4);
}

// 0x0000000140667750
void* sub_0000000140667750(Object_140667750* pArg1, unsigned char nArg2)
{
    sub_0000000140673980((Object_140673980*)(&pArg1->n00));
    return pArg1;
}

// 0x0000000140667870
void* sub_0000000140667870(void** pArg1, unsigned char nArg2)
{
    *pArg1 = nullptr;
    return pArg1;
}

// 0x0000000140667950
void* sub_0000000140667950(Object_140667950* pArg1, void* pArg2)
{
    pArg1->p20 = *(void**)sub_0000000140671A60(pArg2);
    return pArg1;
}

// 0x0000000140667990
void* sub_0000000140667990(Object_140667990* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    sub_00000001406750F0(pLocal1, sub_0000000140671A70(pArg2));
    return pArg1;
}

// 0x00000001406679E0
void* sub_00000001406679E0(Object_1406679E0* pArg1, void* pArg2)
{
    pArg1->p00 = 0;
    void* pLocal1 = pArg2;
    pArg1->p00 = sub_000000014066F170(pLocal1);
    return pArg1;
}

// 0x0000000140667A30
void* sub_0000000140667A30(Object_140667A30* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2 = g_0000000145C6AFE3;
    void* pLocal3 = sub_0000000140671B10(pArg3);
    sub_0000000140667AB0((Object_140667AB0*)pLocal1, nLocal2, (Object_140667AB0_1*)pLocal3);
    pArg1->p18 = sub_0000000140671DB0();
    return pArg1;
}

// 0x0000000140667AB0
void* sub_0000000140667AB0(Object_140667AB0* pArg1, unsigned char nArg2, Object_140667AB0_1* pArg3)
{
    pArg1->p00 = (void*)sub_000000014066FA50;
    pArg1->p08 = 0;
    pArg1->p08 = pArg3->p00;
    return pArg1;
}

// 0x00000001406684D0
void* sub_00000001406684D0(Object_1406684D0* pArg1, void* pArg2, void* pArg3)
{
    Object_1406684D0* pLocal1 = pArg1;
    unsigned char nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = sub_0000000140671AD0(pArg2);
    sub_00000001403353E0(pLocal1, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal5 = &pArg1->n28;
    unsigned char nLocal6;
    void* pLocal7 = sub_0000000140335370(&nLocal6);
    void* pLocal8 = *(void**)sub_0000000140472B30(pArg3);
    sub_00000001403353E0(pLocal5, (void const*)pLocal8, (unsigned long long)pLocal7);
    return pArg1;
}

// 0x0000000140668C20
void* sub_0000000140668C20(Object_140668C20* pArg1)
{
    sub_0000000140668C60(pArg1);
    sub_0000000140673850(&pArg1->n08);
    return pArg1;
}

// 0x0000000140668DC0
void* sub_0000000140668DC0(void* pArg1, Object_14068BC40* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_000000014068BC40(pArg2);
    void* pLocal3 = sub_0000000140671B70(sub_000000014068B180(pArg2));
    unsigned char nLocal4;
    unsigned char nLocal5 = nLocal4;
    sub_0000000140668E90((Object_140668E90*)pLocal1, nLocal5, pLocal3, &pLocal2);
    return pArg1;
}

// 0x0000000140668E50
void* sub_0000000140668E50(void* pArg1)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_0000000140667870((void**)pLocal1, nLocal2);
    return pArg1;
}

// 0x0000000140668E90
void* sub_0000000140668E90(Object_140668E90* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    sub_0000000140671B70(pArg3);
    pArg1->p00 = ((Object_140668E90_1*)sub_0000000140671B40(pArg4))->p00;
    return pArg1;
}

// 0x0000000140668FB0
void* sub_0000000140668FB0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = g_0000000145C6AFE3;
    void* pLocal2 = sub_000000014068B100(&pArg2);
    sub_0000000140667A30((Object_140667A30*)pArg1, nLocal1, &pLocal2);
    return pArg1;
}

// 0x0000000140669EE0
void* sub_0000000140669EE0(Object_140669EE0* pArg1, unsigned char nArg2)
{
    pArg1->p00 = (void*)entt::any::void_vtable;
    pArg1->p08 = 0;
    return pArg1;
}

// 0x000000014066A290
bool sub_000000014066A290(void* pArg1, int* pArg2)
{
    return (sub_0000000140672BE0(*pArg2) & 0xFFFFF) == sub_0000000140672BE0(sub_000000014066A710(pArg1));
}

// 0x000000014066A710
int sub_000000014066A710(void* pArg1)
{
    return 0xFFFFF;
}

// 0x000000014066A720
long long sub_000000014066A720(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406897B0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001406897B0(pArg2)) >> 3;
}

// 0x000000014066A770
long long sub_000000014066A770(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406897D0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001406897D0(pArg2)) / 48;
}

// 0x000000014066A8D0
void sub_000000014066A8D0(void* pArg1)
{
    bool bLocal1 = sub_0000000140344460();
    unsigned char nLocal2;
    sub_000000014066D400((Object_14066D400*)pArg1, nLocal2, &bLocal1);
}

// 0x000000014066BAD0
void sub_000000014066BAD0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x488, pArg1);
    void* pLocal2 = sub_0000000140670830(pArg2);
    sub_0000000140669A60(pLocal1, pLocal2);
}

// 0x000000014066BC90
void sub_000000014066BC90(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x2010, pArg1);
    void* pLocal2 = sub_0000000140670840(pArg2);
    sub_0000000140669B80(pLocal1, pLocal2);
}

// 0x000000014066BE50
void sub_000000014066BE50(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = pArg2;
        ((Interface_14066BE50*)pArg1)->vf4(pLocal1);
    }
}

// 0x000000014066BEB0
void sub_000000014066BEB0(Object_14066BEB0_1* pArg1, Object_14066BEB0* pArg2)
{
    if (pArg2)
    {
        Object_14066BEB0* pLocal1 = pArg2;
        pLocal1->Slot3(0);
        pArg1->Slot4(pLocal1);
    }
}

// 0x000000014066C430
void* sub_000000014066C430(void* pArg1)
{
    Object_14066C430 tLocal1;
    tLocal1.p00 = (void*)1160;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_14066C430_1*)pArg1 = *(Object_14066C430_1*)(&tLocal1);
    return pArg1;
}

// 0x000000014066C4B0
void* sub_000000014066C4B0(void* pArg1)
{
    Object_14066C4B0 tLocal1;
    tLocal1.p00 = (void*)0x2010;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_14066C4B0_1*)pArg1 = *(Object_14066C4B0_1*)(&tLocal1);
    return pArg1;
}

// 0x000000014066C990
void sub_000000014066C990(Object_14066C990* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x488, pArg2);
    void* pLocal2 = sub_0000000140670CA0(sub_00000001406805E0(&pArg1->n08));
    sub_0000000140669A60(pLocal1, pLocal2);
}

// 0x000000014066CA00
void sub_000000014066CA00(Object_14066CA00* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x2010, pArg2);
    void* pLocal2 = sub_0000000140670CB0(sub_00000001406805F0(&pArg1->n08));
    sub_0000000140669B80(pLocal1, pLocal2);
}

// 0x000000014066CA70
void sub_000000014066CA70(Object_14066CA70* pArg1, void* pArg2)
{
    Object_14066CA70_1* pLocal1 = (Object_14066CA70_1*)sub_000000014058F890(sub_0000000140688F10(pArg2, (void*)1));
    void* pLocal2 = pArg1;
    _Construct_in_place(pLocal1, &pLocal2);
    pArg1->p00 = pLocal1;
    pLocal1->p00 = pArg1;
}

// 0x000000014066CAF0
void sub_000000014066CAF0(void* pArg1, void* pArg2)
{
    sub_000000014068A760(pArg1, pArg2, (void*)1);
}

// 0x000000014066CBC0
void sub_000000014066CBC0(void* pArg1, void* pArg2, void* pArg3)
{
}

// 0x000000014066CD00
void sub_000000014066CD00(Object_14066CD00* pArg1)
{
    void* pLocal1 = sub_000000014066D230(pArg1->p08);
    void* pLocal2 = pArg1->p10;
    sub_0000000140670EF0(pLocal2, pLocal1);
    ++pArg1->p08;
}

// 0x000000014066CE20
void sub_000000014066CE20(Object_14066CE20* pArg1, unsigned long long nArg2, unsigned char* pArg3)
{
    Object_14066CE20* pLocal1 = pArg1;
    Object_14066CE20_1** pLocal2 = (Object_14066CE20_1**)(&pLocal1->n08);
    Object_14066CE20_1** pLocal3 = (Object_14066CE20_1**)(&pLocal1->n10);
    unsigned long long nLocal4 = *pLocal3 - *pLocal2;
    if (nArg2 < nLocal4)
    {
        Object_14066CE20_1* pLocal5 = &(*pLocal2)[nArg2];
        sub_0000000140681CD0(pArg1, pLocal5, *pLocal3);
        sub_0000000140681540(pArg1, pLocal5, *pLocal3);
        *pLocal3 = pLocal5;
        return;
    }
    if (nArg2 > nLocal4)
    {
        Object_14066CE20_2 tLocal6;
        if (nArg2 > (tLocal6.n00 = pLocal1->p18 - *pLocal2))
        {
            ((void(*)(void*, void*, void*))sub_000000014066CFF0)(pArg1, (void*)nArg2, pArg3);
            return;
        }
        Object_14066CE20_1* pLocal7 = *pLocal3;
        *pLocal3 = (Object_14066CE20_1*)((void*(*)(void*, void*, void*, unsigned char))sub_00000001406825B0)(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000140681CD0(pArg1, pLocal7, pLocal7);
    }
}

// 0x000000014066CFF0
void sub_000000014066CFF0(Object_14066CFF0* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_000000014068B380(pArg1))
        sub_0000000140682700();
    Object_14066CFF0* pLocal1 = pArg1;
    Object_14066CFF0_1** pLocal2 = (Object_14066CFF0_1**)(&pLocal1->n08);
    Object_14066CFF0_1** pLocal3 = (Object_14066CFF0_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_0000000140681150(pArg1, (void*)nArg2);
    void* pLocal6 = sub_00000001406817B0(pArg1);
    Object_14066CFF0_2* pLocal7 = (Object_14066CFF0_2*)sub_0000000140688FB0(pLocal6, pLocal5);
    Object_14066CFF0_2* pLocal8 = &pLocal7[nLocal4];
    Object_14066CFF0_2* pLocal9 = pLocal8;
    if (0 != 1)
    {
        pLocal9 = (Object_14066CFF0_2*)((void*(*)(void*, void*, void*, unsigned char))sub_00000001406825B0)(pArg1, pLocal8, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000140682650(pArg1, *pLocal2, *pLocal3, pLocal7);
    }
    else if (0)
    {
        sub_0000000140681540(pArg1, pLocal8, pLocal9);
        void* pLocal10 = sub_00000001406817B0(pArg1);
        sub_000000014068A580(pLocal10, pLocal7, pLocal5);
    }
    sub_0000000140681210(pArg1, pLocal7, (void*)nArg2, pLocal5);
}

// 0x000000014066D260
void* sub_000000014066D260(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14066D260* pLocal1 = (Object_14066D260*)sub_000000014066CE00(&pArg1);
    Object_14066D260* pLocal2 = (Object_14066D260*)sub_000000014066CE00(&pArg2);
    Object_140681E90_in6D260 tLocal3;
    sub_0000000140673890((Object_140673890*)(&tLocal3), pArg3, pArg4);
    for (; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014066CD70(&tLocal3, sub_00000001406721D0(pLocal1));
    }
    void* pLocal4 = sub_0000000140681E90((Object_140681E90*)(&tLocal3));
    sub_0000000140678460((Object_140678460*)(&tLocal3));
    return pLocal4;
}

// 0x000000014066D330
void* sub_000000014066D330(void* pArg1, long long nArg2, void* pArg3)
{
    Object_140681E90_in6D260 tLocal1;
    sub_0000000140673890((Object_140673890*)(&tLocal1), pArg1, pArg3);
    for (; (unsigned long long)nArg2 > 0; --nArg2)
    {
        sub_000000014066CD00((Object_14066CD00*)(&tLocal1));
    }
    void* pLocal2 = sub_0000000140681E90((Object_140681E90*)(&tLocal1));
    sub_0000000140678460((Object_140678460*)(&tLocal1));
    return pLocal2;
}

// 0x000000014066D3C0
void sub_000000014066D3C0(Object_14066D3C0** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x000000014066D400
static void sub_000000014066D400(Object_14066D400* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_0000000140671F90(&pArg1->n00, sub_000000014066E210(sub_0000000140671C20(&pArg1->n08), pArg3));
}

// 0x000000014066E070
void* sub_000000014066E070(Object_14066E070* pArg1, Object_14066E070* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x000000014066E0B0
void* sub_000000014066E0B0(Object_14066E0B0* pArg1, Object_14066E0B0* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x000000014066E0F0
void* sub_000000014066E0F0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    return (void*)((long long)pArg2 - (long long)pArg1 >> 6);
}

// 0x000000014066E270
void sub_000000014066E270(Object_14066E270* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668D60(&nLocal2, sub_00000001406828D0(pArg1, &nLocal1));
    for (; sub_000000014066A570(&pArg2, &pArg3); sub_000000014067B3A0(&pArg2))
    {
        void* pLocal3 = sub_0000000140689170(&nLocal2, (void*)1);
        void* pLocal4 = operator new(40, pLocal3);
        void* pLocal5 = sub_000000014067B0F0(&pArg2);
        sub_0000000140668D80(pLocal4, pLocal5);
        void* pLocal6;
        sub_00000001406756E0(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_000000014068B210(pLocal3);
        void* pLocal8 = pLocal6;
        Object_14066E270_1 tLocal9;
        sub_0000000140685CA0((Object_1403C3560*)pArg1, (Object_140685B50_1*)(&tLocal9), (Object_1403C3560*)pLocal8, (void**)pLocal7);
        sub_0000000140685410(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}

// 0x000000014066E3D0
void sub_000000014066E3D0(Object_14066E3D0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668F00(&nLocal2, sub_0000000140682750(pArg1, &nLocal1));
    for (; sub_000000014066A5D0(&pArg2, &pArg3); sub_000000014067B3D0(&pArg2))
    {
        void* pLocal3 = sub_00000001406891D0(&nLocal2, (void*)1);
        void* pLocal4 = operator new(80, pLocal3);
        void* pLocal5 = sub_000000014067B120(&pArg2);
        sub_0000000140668F20(pLocal4, pLocal5);
        void* pLocal6;
        sub_0000000140675710(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_000000014068B1B0(pLocal3);
        void* pLocal8 = pLocal6;
        Object_14066E3D0_1 tLocal9;
        sub_0000000140685800(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_0000000140685150(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}

// 0x000000014066E530
void sub_000000014066E530(Object_14066E530* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140669CA0(&nLocal2, sub_0000000140682840(pArg1, &nLocal1));
    for (; sub_000000014066A630(&pArg2, &pArg3); sub_000000014067B400(&pArg2))
    {
        void* pLocal3 = sub_0000000140689230(&nLocal2, (void*)1);
        void* pLocal4 = operator new(72, pLocal3);
        void* pLocal5 = sub_000000014067B150(&pArg2);
        sub_0000000140669CC0(pLocal4, pLocal5);
        void* pLocal6;
        sub_0000000140675740(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_000000014068B240(pLocal3);
        void* pLocal8 = pLocal6;
        Object_14066E530_1 tLocal9;
        sub_0000000140686270(pArg1, &tLocal9, pLocal8, pLocal7);
        sub_0000000140685570(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}

// 0x000000014066E690
void sub_000000014066E690(Object_14066E690* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668D60(&nLocal2, sub_00000001406828D0(pArg1, &nLocal1));
    for (; sub_000000014066A570(&pArg2, &pArg3); sub_000000014067B3A0(&pArg2))
    {
        void* pLocal3;
        sub_00000001406756E0(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_000000014068B280(sub_000000014067B0F0(&pArg2));
        void* pLocal5 = pLocal3;
        Object_14066E690_1 tLocal6;
        sub_00000001406879B0((Object_1403C3560*)pArg1, (Object_1406879B0*)(&tLocal6), (Object_1403C3560*)pLocal5, (void**)pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000140689170(&nLocal2, (void*)1);
            void* pLocal8 = operator new(40, pLocal7);
            void* pLocal9 = sub_000000014067B0F0(&pArg2);
            sub_0000000140668D80(pLocal8, pLocal9);
            sub_0000000140685410(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}

// 0x000000014066E810
void sub_000000014066E810(Object_14066E810* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668F00(&nLocal2, sub_0000000140682750(pArg1, &nLocal1));
    for (; sub_000000014066A5D0(&pArg2, &pArg3); sub_000000014067B3D0(&pArg2))
    {
        void* pLocal3;
        sub_0000000140675710(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000140671C40(sub_000000014067B120(&pArg2));
        void* pLocal5 = pLocal3;
        Object_14066E810_1 tLocal6;
        sub_00000001406870D0(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_00000001406891D0(&nLocal2, (void*)1);
            void* pLocal8 = operator new(80, pLocal7);
            void* pLocal9 = sub_000000014067B120(&pArg2);
            sub_0000000140668F20(pLocal8, pLocal9);
            sub_0000000140685150(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}

// 0x000000014066E990
void sub_000000014066E990(Object_14066E990* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140669CA0(&nLocal2, sub_0000000140682840(pArg1, &nLocal1));
    for (; sub_000000014066A630(&pArg2, &pArg3); sub_000000014067B400(&pArg2))
    {
        void* pLocal3;
        sub_0000000140675740(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_000000014068B290(sub_000000014067B150(&pArg2));
        void* pLocal5 = pLocal3;
        Object_14066E990_1 tLocal6;
        sub_0000000140688110(pArg1, &tLocal6, pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000140689230(&nLocal2, (void*)1);
            void* pLocal8 = operator new(72, pLocal7);
            void* pLocal9 = sub_000000014067B150(&pArg2);
            sub_0000000140669CC0(pLocal8, pLocal9);
            sub_0000000140685570(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}

// 0x000000014066EB10
void sub_000000014066EB10(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(96, pArg1);
    void* pLocal2 = sub_0000000140671B90(pArg2);
    sub_0000000140677D30((Object_140677D30*)pLocal1, (Object_140677D30_1*)pLocal2);
}

// 0x000000014066EC80
void* sub_000000014066EC80(Object_14066EC80_1* pArg1, Object_14066EC80_1* pArg2, Object_14066EC80* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(64, sub_000000014066F1E0(pArg3));
        sub_0000000140677A80(pLocal1, pArg1);
    }
    return pArg3;
}

// 0x000000014066ED20
void* sub_000000014066ED20(void* pArg1, void* pArg2, void** pArg3, unsigned char nArg4)
{
    for (; sub_000000014066A350(&pArg1, &pArg2); ++pArg3, sub_000000014067B2B0((Object_14067B2B0**)(&pArg1)))
    {
        *pArg3 = *(void**)sub_000000014067B050(&pArg1);
    }
    return pArg3;
}

// 0x000000014066EF30
void* sub_000000014066EF30(void* pArg1, void* pArg2, Object_14066EF30* pArg3, unsigned char nArg4)
{
    for (; sub_000000014066A470(&pArg1, &pArg2); pArg3 = pArg3 + 1, sub_000000014067B340(&pArg1))
    {
        void* pLocal1 = operator new(16, sub_000000014066F1D0(pArg3));
        void* pLocal2 = sub_000000014067B0B0(&pArg1);
        sub_0000000140675A40(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x000000014066F230
void* sub_000000014066F230(void* pArg1)
{
    void* pLocal1 = sub_000000014066F2C0(pArg1);
    return pLocal1;
}

// 0x000000014066F2C0
void* sub_000000014066F2C0(void* pArg1)
{
    Object_14066F2C0 tLocal1;
    void* pLocal2 = sub_000000014068C710((Fn_14068C710*)pArg1, (Object_14068C710*)(&tLocal1));
    Object_14066F2C0_1 tLocal3;
    void* pLocal4 = sub_0000000140672D40(&tLocal3);
    return sub_000000014067A260((Object_14067A260*)pLocal2, (Object_14067A260_1*)pLocal4) ? sub_000000014068A2A0((Fn_14068A2A0*)pArg1) : nullptr;
}

// 0x000000014066F4B0
void* sub_000000014066F4B0(void* pArg1)
{
    unsigned int nLocal1 = sub_000000014068CAE0();
    if ((void*)(unsigned long long)nLocal1 >= sub_000000014068C0B0((Object_14068C0B0*)pArg1))
    {
        void* pLocal2 = pArg1;
        sub_000000014068BFE0(pLocal2, (unsigned long long)nLocal1 + 1);
    }
    void* pLocal3 = pArg1;
    Object_14066F4B0* pLocal4 = (Object_14066F4B0*)sub_000000014067AA90((Object_14067AA90*)pLocal3, (unsigned long long)nLocal1);
    if (!sub_000000014067AFE0(&pLocal4->n20))
    {
        void* pLocal5 = sub_00000001416FE240();
        void* pLocal6 = operator new(200, ((Interface_14066F4B0*)pLocal5)->vf1(200, 1));
        __stosb((unsigned char*)pLocal6, 0, 200);
        void* pLocal7 = &pLocal4->n20;
        sub_000000014068BF70((Object_14068BF70*)pLocal7, sub_0000000140675B70((Object_140675B70*)pLocal6));
        Object_14066F4B0_1 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10;
        sub_0000000140679DD0(&pLocal4->n00, sub_0000000140668FB0(pLocal8, ((Object_14066F4B0_2*)sub_00000001406723D0(&pLocal10, sub_000000014068B160(&pLocal4->n20)))->p00));
    }
    void* pLocal11 = pArg1;
    return sub_000000014068B160(&((Object_14066F4B0_3*)sub_000000014067AA90((Object_14067AA90*)pLocal11, (unsigned long long)nLocal1))->n20);
}

// 0x000000014066FA50
void* sub_000000014066FA50(int nArg1, Object_14066FA50_2* pArg2, void* pArg3)
{
    Object_14066FA50 tLocal1;
    Object_14066FA50_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014066FA50 : (void*)((void*(*)(int, void*, void*))sub_0000000140670020);
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_14066FA50_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_0000000140670E30(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_14066FA50_1*)sub_0000000140672D40(&tLocal1);
        *(Object_14066FA50_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x000000014066FC40
void* sub_000000014066FC40(int nArg1, Object_14066FC40_2* pArg2, void* pArg3)
{
    Object_14066FC40 tLocal1;
    Object_14066FC40_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014066FC40 : (void*)((void*(*)(int, void*, void*))sub_0000000140670210);
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_14066FC40_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_0000000140670E70(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_14066FC40_1*)sub_0000000140672E00(&tLocal1);
        *(Object_14066FC40_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x000000014066FE30
void* sub_000000014066FE30(int nArg1, Object_14066FE30_2* pArg2, void* pArg3)
{
    Object_14066FE30 tLocal1;
    Object_14066FE30_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_000000014066FE30 : (void*)((void*(*)(int, void*, void*))sub_0000000140670400);
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_14066FE30_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_0000000140670EB0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_14066FE30_1*)sub_0000000140672EC0(&tLocal1);
        *(Object_14066FE30_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x0000000140670020
void* sub_0000000140670020(int nArg1, Object_140670020_2* pArg2, void* pArg3)
{
    Object_140670020 tLocal1;
    Object_140670020_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000140670020 : (void*)sub_0000000140670020;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_140670020_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_0000000140670E30(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 != 1 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_140670020_1*)sub_0000000140672D40(&tLocal1);
        *(Object_140670020_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x0000000140670210
void* sub_0000000140670210(int nArg1, Object_140670210_2* pArg2, void* pArg3)
{
    Object_140670210 tLocal1;
    Object_140670210_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000140670210 : (void*)sub_0000000140670210;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_140670210_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_0000000140670E70(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 != 1 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_140670210_1*)sub_0000000140672E00(&tLocal1);
        *(Object_140670210_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x0000000140670400
void* sub_0000000140670400(int nArg1, Object_140670400_2* pArg2, void* pArg3)
{
    Object_140670400 tLocal1;
    Object_140670400_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_0000000140670400 : (void*)sub_0000000140670400;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_140670400_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_0000000140670EB0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 != 1 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_140670400_1*)sub_0000000140672EC0(&tLocal1);
        *(Object_140670400_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x0000000140670CC0
void* sub_0000000140670CC0(void* pArg1, void* pArg2)
{
    return bcStrCat(pArg1, (void*)64, pArg2);
}

// 0x0000000140670CF0
void sub_0000000140670CF0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)16, (const char*)pArg2);
}

// 0x0000000140670EF0
void* sub_0000000140670EF0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(40, pArg2);
    __stosb((unsigned char*)pLocal1, 0, 40);
    return sub_0000000140678310((Object_140678310*)pLocal1);
}

// 0x0000000140671170
void* sub_0000000140671170(void* pArg1, void* pArg2)
{
    return (void*)((long long)pArg2 - (long long)pArg1 >> 2);
}

// 0x00000001406711A0
void* sub_00000001406711A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_000000014067B530)(pArg2, pArg1);
    sub_00000001406784C0(pArg1);
    sub_00000001406784C0(pArg2);
    return pLocal1;
    sub_00000001406784C0(pArg1);
    return sub_00000001406784C0(pArg2);
}

// 0x0000000140671350
void* sub_0000000140671350(void** pArg1, void** pArg2)
{
    void* pLocal1 = *pArg1;
    *pArg1 = *pArg2;
    return pLocal1;
}

// 0x0000000140671410
void* sub_0000000140671410(void* pArg1, unsigned char nArg2)
{
    Object_140671410 tLocal1;
    sub_0000000140668C20((Object_140668C20*)(&tLocal1));
    sub_0000000140671560((void**)(sub_0000000140671C00(&tLocal1)));
    sub_00000001406715A0(sub_0000000140671BF0(&tLocal1));
    sub_0000000140675EF0((Object_140675EF0*)pArg1, (Object_140675EF0_1*)(&tLocal1));
    return pArg1;
}

// 0x0000000140671560
void sub_0000000140671560(void** pArg1)
{
    Object_140671560 tLocal1 = {};
    *pArg1 = sub_000000014067AEC0(&tLocal1);
}

// 0x00000001406716E0
static void* sub_00000001406716E0(Object_1406716E0_1* pArg1, Object_1406716E0* pArg2, Object_1406716E0* pArg3, Object_1406716E0_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067E6F0((Object_14067E6F0_2*)pArg4, (Object_14067E6F0*)pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}

// 0x0000000140671760
static void* sub_0000000140671760(Object_140671760_1* pArg1, Object_140671760* pArg2, Object_140671760* pArg3, Object_140671760_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067CF40((Object_14067CF40_1*)pArg4, (Object_14067CF40_4*)pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}

// 0x00000001406717E0
static void* sub_00000001406717E0(void** pArg1, Object_1406717E0* pArg2, Object_1406717E0* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067D6A0((Object_14067D6A0_2*)(&pArg4), (Object_14067D6A0_7*)pArg2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140671860
static void* sub_0000000140671860(Object_140671860_1* pArg1, Object_140671860* pArg2, Object_140671860* pArg3, Object_140671860_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067BC40((Object_14067BC40*)pArg4, (Object_140B1B6F0*)pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}

// 0x00000001406718E0
static void* sub_00000001406718E0(Object_1406718E0_1* pArg1, Object_1406718E0* pArg2, Object_1406718E0* pArg3, Object_1406718E0_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067C8B0((Object_14067C8B0*)pArg4, (Object_140B1B6F0*)pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}

// 0x0000000140671960
static void* sub_0000000140671960(Object_140671960_1* pArg1, Object_140671960* pArg2, Object_140671960* pArg3, Object_140671960_1* pArg4)
{
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014067B580((Object_14067B580_1*)pArg4, pArg2);
    }
    *pArg1 = *pArg4;
    return pArg1;
}

// 0x00000001406719E0
static void* sub_00000001406719E0(void* pArg1, Object_1406719E0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_000000014067CCA0((Object_14067CCA0_1*)pArg4, pArg2);
    }
    *(Object_1406719E0_1*)pArg1 = *(Object_1406719E0_1*)pArg4;
    return pArg1;
}

// 0x0000000140671DB0
void* sub_0000000140671DB0()
{
    static Static_1406711E0 s_t149E899B8(Arg_1406711E0{}.n00);
    return &s_t149E899B8;
}

// 0x0000000140672010
void* sub_0000000140672010(void* pArg1, Fn_140672010* pArg2)
{
    (*pArg2)(pArg1);
    return pArg1;
}

// 0x0000000140672050
void sub_0000000140672050(Fn_140672050* pArg1, void* pArg2, void* pArg3, void** pArg4, void** pArg5)
{
    (*pArg1)(pArg2, pArg3, *pArg4, *pArg5);
}

// 0x0000000140672460
void sub_0000000140672460(D2GameStrc* pArg1, int* pArg2, int* pArg3)
{
    if (sub_0000000140671170(pArg2, pArg3) == ((void*(*)(Iterator2_140672460, Iterator_140672460))sub_00000001406711A0)(((D2GameStrc_in72460*)pArg1)->n28.begin(), ((D2GameStrc_in72460*)pArg1)->n28.end()))
    {
        sub_0000000140689BD0((Object_140689BD0*)((D2GameStrc_in72460*)pArg1));
        return;
    }
    for (; pArg2 != pArg3; ++pArg2)
    {
        sub_000000014068BC80((Object_14068BC80*)((D2GameStrc_in72460*)pArg1), *pArg2);
    }
}

// 0x00000001406725A0
void sub_00000001406725A0(Object_1406725A0* pArg1, void* pArg2, int* pArg3, int* pArg4)
{
    if (!sub_000000014068AC00(&pArg1->n88))
    {
        for (int* pLocal1 = pArg3; pLocal1 != pArg4; ++pLocal1)
        {
            void* pLocal2 = &pArg1->n88;
            sub_000000014068BA20((Object_14068BA20*)pLocal2, pArg2, *pLocal1);
        }
    }
    sub_0000000140672810(pArg1, pArg2, pArg3, pArg4);
}

// 0x0000000140672810
void sub_0000000140672810(void* pArg0, void* pArg1, void* pArg2, void* pArg3)
{
    return sub_0000000140672460((D2GameStrc*)pArg0, (int*)((UNIT*)pArg2), (int*)((AiPetTargetSearch*)pArg3));
}

// 0x00000001406728D0
int sub_00000001406728D0(void* pArg1)
{
    return 3;
}

// 0x00000001406728E0
int sub_00000001406728E0(void* pArg1)
{
    return 9;
}

// 0x00000001406728F0
int sub_00000001406728F0(void* pArg1)
{
    return 21;
}

// 0x0000000140672AA0
void sub_0000000140672AA0(Object_140672AA0_1* pArg1, Object_140672AA0_2* pArg2)
{
    Object_140672AA0 tLocal1;
    tLocal1 = *(Object_140672AA0*)sub_00000001406721B0(pArg1);
    *pArg1 = *(Object_140672AA0_1*)sub_00000001406721B0(pArg2);
    *pArg2 = *(Object_140672AA0_2*)sub_00000001406721B0(&tLocal1);
}

// 0x0000000140672B40
void sub_0000000140672B40(Object_140672B40_1* pArg1, Object_140672B40_2* pArg2)
{
    Object_140672B40 tLocal1;
    tLocal1 = *(Object_140672B40*)sub_00000001406721C0(pArg1);
    *pArg1 = *(Object_140672B40_1*)sub_00000001406721C0(pArg2);
    *pArg2 = *(Object_140672B40_2*)sub_00000001406721C0(&tLocal1);
}

// 0x0000000140672D40
void* sub_0000000140672D40(void* pArg1)
{
    int nLocal1 = sub_000000014068C960();
    int nLocal2 = sub_000000014068C780();
    Object_140672D40 tLocal3;
    Object_140672D40_1 tLocal4;
    tLocal4 = *(Object_140672D40_1*)sub_000000014068C840(&tLocal3);
    Object_140672D40_1 tLocal5;
    tLocal5 = tLocal4;
    ((void*(*)(void*, int, int, Object_140678350_Arg4))sub_0000000140678350)(pArg1, nLocal1, nLocal2, *(Object_140678350_Arg4*)(&tLocal5));
    return pArg1;
}

// 0x0000000140673460
static void* sub_0000000140673460(unsigned char* pArg1, unsigned char* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140673520
static void* sub_0000000140673520(Object_140673520* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    pArg1->p28 = pArg7;
    pArg1->p30 = pArg8;
    pArg1->p38 = pArg9;
    return pArg1;
}

// 0x0000000140673890
void* sub_0000000140673890(Object_140673890* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    return pArg1;
}

// 0x00000001406738E0
void* sub_00000001406738E0(Object_1406738E0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140678240(pArg1);
    pArg1->p10 = pArg2;
    std::_Iterator_base12::_Adopt(pArg1, pArg3);
    return pArg1;
}

// 0x0000000140673980
void* sub_0000000140673980(Object_140673980* pArg1)
{
    sub_0000000140590D40(pArg1);
    pArg1->p08 = 0;
    pArg1->p10 = 0;
    pArg1->p18 = 0;
    return pArg1;
}

// 0x0000000140673E90
void* sub_0000000140673E90(Object_140673E90_1* pArg1, Object_140673E90* pArg2)
{
    sub_0000000140672210(&pArg2->n00);
    void* pLocal1 = &pArg1->n08;
    sub_0000000140675F90(pLocal1, sub_0000000140672310(&pArg2->n08));
    return pArg1;
}

// 0x0000000140673F00
void* sub_0000000140673F00(Object_140673F00* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140671A80(pArg2);
    void* pLocal1 = &pArg1->n08;
    sub_0000000140669DB0(pLocal1, sub_0000000140671BC0(pArg3));
    return pArg1;
}

// 0x0000000140673F60
void* sub_0000000140673F60(Object_140673F60* pArg1, Object_140673F60_1* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000140675FE0(pLocal1, &pArg2->n08);
    return pArg1;
}

// 0x0000000140674240
void* sub_0000000140674240(Object_140674240* pArg1, Object_140674240_1* pArg2)
{
    sub_000000014067F890(&pArg1->n00, &pArg2->n00, 40, 3, (void*)sub_0000000140335390);
    return pArg1;
}

// 0x0000000140674300
void* sub_0000000140674300(Object_140674300* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 40, 3, (void(*)(void*))(void*)InlineString16);
    return pArg1;
}

// 0x0000000140674340
void* sub_0000000140674340(Object_140674340* pArg1, Object_140674340_1* pArg2)
{
    sub_000000014067F890(&pArg1->n00, &pArg2->n00, 40, 4, (void*)sub_0000000140335390);
    return pArg1;
}

// 0x0000000140674400
void* sub_0000000140674400(Object_140674400* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 40, 4, (void(*)(void*))(void*)InlineString16);
    return pArg1;
}

// 0x00000001406745C0
void* sub_00000001406745C0(Object_1406745C0* pArg1, Object_1406745C0_1* pArg2)
{
    sub_000000014067F890(&pArg1->n00, &pArg2->n00, 24, 4, (void*)sub_00000001406760D0);
    return pArg1;
}

// 0x0000000140674680
void* sub_0000000140674680(Object_140674680* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 24, 4, (void(*)(void*))sub_00000001406761B0);
    return pArg1;
}

// 0x00000001406747C0
void* sub_00000001406747C0(Object_1406747C0* pArg1)
{
    pArg1->p00 = g_0000000145C6B140;
    sub_0000000140676550(&pArg1->n08);
    sub_00000001406766D0(&pArg1->n28);
    return pArg1;
}

// 0x0000000140674820
Unk_1411BA7E0* sub_0000000140674820(Unk_1411BA7E0* pThis)
{
    sub_00000001406747C0((Object_1406747C0*)pThis);
    pThis->pVtable = &g_0000000145C6B3A8;
    ((bool(*)(D2LogLockStrc*))sub_0000000140676240)(reinterpret_cast<D2LogLockStrc*>(reinterpret_cast<char*>(pThis) + 0x48));
    return pThis;
}

// 0x00000001406751F0
void* sub_00000001406751F0(Object_1406751F0* pArg1)
{
    sub_0000000140678270(&pArg1->n00);
    pArg1->p18 = nullptr;
    return pArg1;
}

// 0x0000000140675280
void* sub_0000000140675280(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140675280 tLocal1;
    sub_0000000140673C00(pArg1, &tLocal1, pArg3);
    sub_0000000140684C10(pArg1);
    sub_0000000140682930(pArg1, sub_00000001406722C0(pArg2));
    return pArg1;
}

// 0x0000000140675340
void* sub_0000000140675340(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140675340 tLocal1;
    sub_0000000140673C00(pArg1, sub_0000000140683DF0(pArg2, &tLocal1), pArg3);
    sub_0000000140684C10(pArg1);
    sub_0000000140679E20((Object_140679E20*)pArg1, (Object_140679E20*)pArg2);
    return pArg1;
}

// 0x0000000140675B70
void* sub_0000000140675B70(Object_140675B70* pArg1)
{
    sub_0000000140675E10(pArg1);
    pArg1->p00 = g_0000000145C6B3F8;
    __stosb((unsigned char*)(&pArg1->n68), 0, 32);
    sub_0000000140675B40(&pArg1->n68);
    __stosb((unsigned char*)(&pArg1->n88), 0, 32);
    sub_0000000140675B40(&pArg1->n88);
    __stosb((unsigned char*)(&pArg1->nA8), 0, 32);
    sub_0000000140675B40(&pArg1->nA8);
    return pArg1;
}

// 0x0000000140675EF0
void* sub_0000000140675EF0(Object_140675EF0* pArg1, Object_140675EF0_1* pArg2)
{
    sub_0000000140675F40((Object_140675F40*)pArg1, (Object_140675F40*)pArg2);
    *(Object_140675EF0_2*)&pArg1->p08 = *(Object_140675EF0_2*)&pArg2->p08;
    return pArg1;
}

// 0x0000000140675F40
void* sub_0000000140675F40(Object_140675F40* pArg1, Object_140675F40* pArg2)
{
    sub_0000000140675ED0(pArg1, pArg2);
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140676240
void* sub_0000000140676240(D2LogLockStrc* pArg1)
{
    void* pLocal1 = pArg1;
    unsigned char nLocal2;
    sub_0000000140667750((Object_140667750*)pLocal1, nLocal2);
    void* pLocal3 = pArg1;
    unsigned char nLocal4;
    sub_000000014066CA70((Object_14066CA70*)pLocal3, sub_00000001406690D0(&nLocal4, sub_0000000140681720(pArg1)));
    return pArg1;
}

// 0x0000000140676460
void* sub_0000000140676460(void* pArg1, Object_140676460* pArg2)
{
    sub_00000001406741B0(pArg1, pArg2);
    sub_0000000140684FD0(pArg1);
    unsigned char nLocal1;
    sub_000000014066D5F0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}

// 0x0000000140676620
void* sub_0000000140676620(void* pArg1, Object_140676620* pArg2)
{
    sub_0000000140674210(pArg1, pArg2);
    sub_00000001406850D0(pArg1);
    unsigned char nLocal1;
    sub_000000014066D720(pArg1, pArg2->p00, (Object_140676620_1*)pArg2->p00 + (pArg2->n08), nLocal1);
    return pArg1;
}

// 0x0000000140676740
void* sub_0000000140676740(Object_140676740* pArg1, Object_140676740_1* pArg2)
{
    Object_140676740* pLocal1 = pArg1;
    sub_0000000140676C40((Object_140676C40*)pLocal1, (Object_140676C40_1*)(&pArg2->n00));
    pArg1->n100 = pArg2->n100;
    pArg1->n104 = pArg2->n104;
    void* pLocal2 = &pArg1->n108;
    sub_0000000140674240((Object_140674240*)pLocal2, (Object_140674240_1*)(&pArg2->n108));
    void* pLocal3 = &pArg1->n180;
    sub_0000000140674340((Object_140674340*)pLocal3, (Object_140674340_1*)(&pArg2->n180));
    pArg1->n220 = pArg2->n220;
    pArg1->t224 = pArg2->t224;
    pArg1->f22C = pArg2->f22C;
    pArg1->f230 = pArg2->f230;
    pArg1->t234 = pArg2->t234;
    pArg1->t23C = pArg2->t23C;
    pArg1->p248 = pArg2->p248;
    return pArg1;
}

// 0x0000000140676AA0
void* sub_0000000140676AA0(Object_140676AA0* pArg1)
{
    sub_0000000140676F00((Object_140676F00*)(&pArg1->n00));
    pArg1->n100 = 0;
    pArg1->n104 = 0;
    sub_0000000140674300((Object_140674300*)(&pArg1->n108));
    sub_0000000140674400((Object_140674400*)(&pArg1->n180));
    pArg1->n220 = 0;
    Object_1403D4670* pLocal1 = (Object_1403D4670*)(&pArg1->n224);
    sub_00000001403D4670(pLocal1, 0.0f, 0.0f);
    pArg1->f22C = 0.0f;
    pArg1->f230 = 1e+01f;
    Object_1403D4670* pLocal2 = (Object_1403D4670*)(&pArg1->f234);
    sub_00000001403D4670(pLocal2, 1e+02f, 1e+02f);
    Object_1403D4670* pLocal3 = (Object_1403D4670*)(&pArg1->n23C);
    sub_00000001403D4670(pLocal3, pArg1->f234 + pArg1->f230, pArg1->f238 + pArg1->f230);
    pArg1->p248 = nullptr;
    return pArg1;
}

// 0x0000000140676C40
void* sub_0000000140676C40(Object_140676C40* pArg1, Object_140676C40_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140674480(pLocal1, &pArg2->n10);
    pArg1->n88 = pArg2->n88;
    pArg1->n8C = pArg2->n8C;
    void* pLocal2 = &pArg1->n90;
    sub_0000000140335390(pLocal2, &pArg2->n90);
    void* pLocal3 = &pArg1->nB8;
    sub_0000000140676400(pLocal3, &pArg2->nB8);
    void* pLocal4 = &pArg1->nD0;
    sub_0000000140675900(pLocal4, &pArg2->nD0);
    pArg1->nF8 = pArg2->nF8;
    return pArg1;
}

// 0x0000000140676F00
void* sub_0000000140676F00(Object_140676F00* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->n08 = 0;
    sub_0000000140674540(&pArg1->n10);
    pArg1->n88 = 0;
    pArg1->n8C = 1;
    void* pLocal1 = &pArg1->n90;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_00000001406764E0(&pArg1->nB8);
    sub_00000001406759C0(&pArg1->nD0);
    pArg1->nF8 = 0;
    return pArg1;
}

// 0x0000000140676FF0
void* sub_0000000140676FF0(Object_140676FF0* pArg1, Object_140676FF0_1* pArg2)
{
    Object_140676FF0* pLocal1 = pArg1;
    sub_0000000140677540((Object_140677540*)pLocal1, (Object_140677540_1*)(&pArg2->n00));
    void* pLocal2 = &pArg1->n180;
    sub_0000000140676740((Object_140676740*)pLocal2, (Object_140676740_1*)(&pArg2->n180));
    pArg1->t3D0 = pArg2->t3D0;
    pArg1->f3D8 = pArg2->f3D8;
    pArg1->f3DC = pArg2->f3DC;
    void* pLocal3 = &pArg1->n3E0;
    sub_0000000140335390(pLocal3, &pArg2->n3E0);
    pArg1->t408 = pArg2->t408;
    void* pLocal4 = &pArg1->n410;
    sub_0000000140335390(pLocal4, &pArg2->n410);
    pArg1->t438 = pArg2->t438;
    pArg1->t440 = pArg2->t440;
    pArg1->n470 = pArg2->n470;
    return pArg1;
}

// 0x0000000140677370
void* sub_0000000140677370(Object_140677370* pArg1)
{
    sub_0000000140677820((Object_140677820*)(&pArg1->n00));
    sub_0000000140676AA0((Object_140676AA0*)(&pArg1->n180));
    void* pLocal1 = &pArg1->f3D0;
    sub_00000001403D4670((Object_1403D4670*)pLocal1, 150.0f, 150.0f);
    pArg1->f3D8 = *(float*)((char*)pArg1 + 976) * 1.33299994f;
    pArg1->f3DC = 0.0f;
    void* pLocal2 = &pArg1->n3E0;
    unsigned char nLocal3;
    sub_00000001403353E0(pLocal2, (void const*)"Item To Spawn", (unsigned long long)sub_0000000140335370(&nLocal3));
    void* pLocal4 = &pArg1->n408;
    sub_00000001403D4670((Object_1403D4670*)pLocal4, 0.0f, 0.0f);
    void* pLocal5 = &pArg1->n410;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)"Choose Item To Spawn", (unsigned long long)sub_0000000140335370(&nLocal6));
    void* pLocal7 = &pArg1->n438;
    sub_00000001403D4670((Object_1403D4670*)pLocal7, 900.0f, 500.0f);
    void* pLocal8 = &pArg1->n440;
    sub_000000014087A060((Object_14087A060*)pLocal8, *(void**)&pArg1->f3D0);
    pArg1->n470 = 1;
    return pArg1;
}

// 0x0000000140677540
void* sub_0000000140677540(Object_140677540* pArg1, Object_140677540_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->p08 = pArg2->p08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140335390(pLocal1, &pArg2->n10);
    pArg1->n38 = pArg2->n38;
    pArg1->t40 = pArg2->t40;
    void* pLocal2 = &pArg1->nA0;
    sub_00000001406746C0(pLocal2, &pArg2->nA0);
    void* pLocal3 = &pArg1->n100;
    sub_00000001406745C0((Object_1406745C0*)pLocal3, (Object_1406745C0_1*)(&pArg2->n100));
    pArg1->n160 = pArg2->n160;
    pArg1->t164 = pArg2->t164;
    pArg1->n178 = pArg2->n178;
    return pArg1;
}

// 0x0000000140677820
void* sub_0000000140677820(Object_140677820* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
    void* pLocal1 = &pArg1->n10;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n38 = 2;
    __stosb((unsigned char*)(&pArg1->n40), 0, 96);
    sub_0000000140674780(&pArg1->nA0);
    sub_0000000140674680((Object_140674680*)(&pArg1->n100));
    pArg1->n160 = 1;
    pArg1->n164 = 1;
    pArg1->n168 = 3;
    pArg1->n16C = 2;
    pArg1->n170 = 4;
    pArg1->n174 = 6;
    pArg1->n178 = 0;
    return pArg1;
}

// 0x0000000140677970
void* sub_0000000140677970(Object_140677970* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000140674580(&pArg1->n08);
    sub_0000000140674440(&pArg1->n80);
    sub_0000000140674ED0(&pArg1->nF8);
    return pArg1;
}

// 0x00000001406779E0
void* sub_00000001406779E0(Object_1406779E0* pArg1, Object_1406779E0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140335390(pLocal1, &pArg2->n10);
    pArg1->n38 = pArg2->n38;
    pArg1->n3C = pArg2->n3C;
    return pArg1;
}

// 0x0000000140677B20
void* sub_0000000140677B20(Object_140677B20* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000140676210(&pArg1->n08);
    sub_0000000140677970((Object_140677970*)(&pArg1->n20));
    return pArg1;
}

// 0x0000000140677B70
void* sub_0000000140677B70(Object_140677B70_1* pArg1, Object_140677B70_2* pArg2)
{
    if (*(int*)pArg2) {}
    *(Object_140677B70*)pArg1 = *(Object_140677B70*)pArg2;
    void* pLocal1 = &pArg1->n1FA0;
    sub_0000000140335390(pLocal1, &pArg2->n1FA0);
    *(Object_140677B70_3*)(&pArg1->n1FC8) = *(Object_140677B70_3*)(&pArg2->n1FC8);
    return pArg1;
}

// 0x0000000140677CB0
void* sub_0000000140677CB0(Object_140677CB0* pArg1)
{
    pArg1->n00 = *(unsigned char*)gszEmptyAssertText;
    __stosb((unsigned char*)(&pArg1->n01), 0, 8095);
    InlineString16(&pArg1->n1FA0);
    __stosb((unsigned char*)(&pArg1->n1FC8), 0, 56);
    return pArg1;
}

// 0x0000000140677D30
void* sub_0000000140677D30(Object_140677D30* pArg1, Object_140677D30_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140335390(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n30;
    sub_00000001403850A0(pLocal2, &pArg2->n30);
    pArg1->n58 = pArg2->n58;
    return pArg1;
}

// 0x0000000140677DD0
void* sub_0000000140677DD0(Object_140677DD0* pArg1, Buffer* pArg2, void* pArg3)
{
    pArg1->n00 = 0;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n30;
    sub_00000001403D4050(pLocal2, pArg3);
    pArg1->n58 = 0;
    ((void(*)(Buffer&))FreeBuffer)(*pArg2);
    sub_0000000140356920(pArg3);
    return pArg1;
}

// 0x0000000140677E70
void* sub_0000000140677E70(Object_140677E70* pArg1, Buffer* pArg2, void* pArg3, int nArg4)
{
    pArg1->n00 = 0;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n30;
    sub_00000001403D4050(pLocal2, pArg3);
    pArg1->n58 = nArg4;
    ((void(*)(Buffer&))FreeBuffer)(*pArg2);
    sub_0000000140356920(pArg3);
    return pArg1;
}

// 0x0000000140677F20
void* sub_0000000140677F20(Object_140677F20* pArg1)
{
    pArg1->n00 = 2;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->p10 = nullptr;
    pArg1->n18 = -1;
    pArg1->n1C = -1;
    pArg1->n20 = -1;
    pArg1->n24 = -1;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    sub_0000000140678170((Object_140678170*)(&pArg1->n48));
    pArg1->n78 = -1;
    return pArg1;
}

// 0x0000000140678020
static void* sub_0000000140678020(Object_140678020* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->t08 = g_0000000145C6B2B4;
    __stosb((unsigned char*)(&pArg1->n0F), 0, 9);
    pArg1->n18 = 110;
    pArg1->n1C = -1;
    pArg1->n20 = -1;
    pArg1->n24 = -1;
    pArg1->n28 = -1;
    pArg1->n2C = -1;
    pArg1->n30 = -1;
    pArg1->n68 = -1;
    pArg1->p70 = nullptr;
    return pArg1;
}

// 0x0000000140678170
static void* sub_0000000140678170(Object_140678170* pArg1)
{
    Object_140678170* pLocal1 = pArg1;
    int nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)"Normal", (unsigned long long)sub_0000000140335370(&nLocal2));
    pArg1->n28 = 110;
    return pArg1;
}

// 0x0000000140678270
void* sub_0000000140678270(void* pArg1)
{
    sub_0000000140669EE0((Object_140669EE0*)pArg1, g_0000000145B95D03);
    return pArg1;
}

// 0x00000001406782A0
void* sub_00000001406782A0(Object_1406782A0* pArg1, Object_1406782A0_1* pArg2)
{
    Object_1406782A0* pLocal1 = pArg1;
    sub_00000001406751B0(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n20;
    sub_0000000140668DC0(pLocal2, (Object_14068BC40*)(&pArg2->n20));
    return pArg1;
}

// 0x0000000140678310
void* sub_0000000140678310(Object_140678310* pArg1)
{
    sub_00000001406751F0((Object_1406751F0*)(&pArg1->n00));
    sub_0000000140668E50(&pArg1->n20);
    return pArg1;
}

// 0x0000000140678350
void* sub_0000000140678350(Object_140678350* pArg1, int nArg2, int nArg3, Object_140678350_1* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->t08 = *pArg4;
    return pArg1;
}

// 0x00000001406783B0
void* sub_00000001406783B0(void* pArg1)
{
    Object_1406783B0 tLocal1;
    Object_1406783B0* pLocal2 = &tLocal1;
    ((void*(*)(void*, int, int, Object_140678350_Arg4))sub_0000000140678350)(pArg1, 0, 0, *(Object_140678350_Arg4*)sub_0000000140674910(pLocal2));
    return pArg1;
}

// 0x0000000140678460
void sub_0000000140678460(Object_140678460* pArg1)
{
    sub_000000014066CC00(pArg1->p00, pArg1->p08, pArg1->p10);
}

// 0x0000000140678770
void sub_0000000140678770(Object_140678770* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 280, 3, (void(*)(void*))sub_0000000140386330);
}

// 0x00000001406787B0
void sub_00000001406787B0(Object_1406787B0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 40, 3, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
}

// 0x00000001406787F0
void sub_00000001406787F0(Object_1406787F0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 40, 4, (void(*)(void*))(void*)((void(*)(Buffer&))FreeBuffer));
}

// 0x00000001406788F0
void sub_00000001406788F0(Object_1406788F0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 24, 4, (void(*)(void*))sub_00000001406794D0);
}

// 0x0000000140678970
void sub_0000000140678970(Object_140678970* pArg1)
{
    sub_0000000140679810(&pArg1->n28);
    sub_0000000140679770(&pArg1->n08);
}

// 0x00000001406789B0
void sub_00000001406789B0(Object_1406789B0* pArg1)
{
    sub_0000000140679530((Object_140679530_1*)(&pArg1->n48));
    sub_0000000140678970((Object_140678970*)pArg1);
}

// 0x0000000140679200
void sub_0000000140679200(Object_140679200* pArg1)
{
    sub_00000001406791D0(&pArg1->nA8);
    sub_00000001406791D0(&pArg1->n88);
    sub_00000001406791D0(&pArg1->n68);
    sub_0000000140679350(pArg1);
}

// 0x0000000140679410
void sub_0000000140679410(Object_140679410* pArg1)
{
    if (pArg1->p00)
    {
        void* pLocal1 = sub_0000000140681700(&pArg1->p00);
        void* pLocal2 = pArg1->p00;
        sub_000000014067EB10(pLocal1, pLocal2);
    }
}

// 0x0000000140679530
void sub_0000000140679530(Object_140679530_1* pArg1)
{
    sub_0000000140681EC0(pArg1);
    Object_140679530 tLocal1;
    sub_00000001406690D0(&tLocal1, sub_0000000140681720(pArg1));
    tLocal1.p10 = &tLocal1;
    tLocal1.p01 = 0;
    sub_000000014066CB30(tLocal1.p10, sub_0000000140671350((void**)(&pArg1->n00), &tLocal1.p01));
}

// 0x00000001406798F0
void sub_00000001406798F0(Object_1406798F0* pArg1)
{
    sub_0000000140679150(&pArg1->nD0);
    sub_0000000140679730(&pArg1->nB8);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n90));
    sub_0000000140678870(&pArg1->n10);
}

// 0x0000000140679960
void sub_0000000140679960(Object_140079380* pThis)
{
    FreeBuffer(&pThis->t410);
    FreeBuffer(&pThis->t3E0);
    sub_0000000140679890(&pThis->t180);
    sub_00000001406799D0((Object_1406799D0*)(&pThis->tRepeated00));
}

// 0x00000001406799D0
void sub_00000001406799D0(Object_1406799D0* pArg1)
{
    sub_00000001406788F0((Object_1406788F0*)(&pArg1->n100));
    sub_0000000140678930(&pArg1->nA0);
    FreeBuffer(&pArg1->n10);
}

// 0x0000000140679A30
void sub_0000000140679A30(Object_140679A30* pArg1)
{
    sub_0000000140865E30(pArg1);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->nA8));
    sub_0000000140366F60(&pArg1->n60);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n30));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n08));
    sub_0000000140678E30(&pArg1->n00);
}

// 0x0000000140679AC0
void sub_0000000140679AC0(Object_140679AC0* pArg1)
{
    sub_0000000140868E60(pArg1);
    sub_0000000140678E10(&pArg1->nF8);
    sub_0000000140678830(&pArg1->n80);
    sub_00000001406788B0(&pArg1->n08);
}

// 0x0000000140679B60
void sub_0000000140679B60(Object_140679B60* pArg1)
{
    sub_0000000140679AC0((Object_140679AC0*)(&pArg1->n20));
    sub_0000000140679510(&pArg1->n08);
}

// 0x0000000140679BA0
void sub_0000000140679BA0(Object_140679BA0* pArg1)
{
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n1FA0));
}

// 0x0000000140679C10
void sub_0000000140679C10(Object_140679C10* pArg1)
{
    sub_0000000140678420(&pArg1->n100);
}

// 0x0000000140679CD0
void sub_0000000140679CD0(void* pArg1)
{
    Object_140679CD0 tLocal1;
    Library_1439F3860(&tLocal1, 3);
    sub_00000001406818F0(pArg1);
    Library_1439F39E0(&tLocal1);
}

// 0x0000000140679D10
void sub_0000000140679D10(Fn_140679D10* pArg1)
{
    (*pArg1)(2, pArg1, 0);
}

// 0x0000000140679DD0
void* sub_0000000140679DD0(void* pArg1, void* pArg2)
{
    sub_000000014068C140((Object_14068C140*)pArg2, (Object_14068C140_1*)pArg1);
    void* pLocal1 = pArg1;
    sub_0000000140678F60(pArg2);
    return pLocal1;
}

// 0x0000000140679E20
void* sub_0000000140679E20(Object_140679E20* pArg1, Object_140679E20* pArg2)
{
    if (pArg1 != pArg2)
    {
        sub_0000000140689C20(pArg1);
        unsigned char nLocal1;
        sub_0000000140683DF0(pArg2, &nLocal1);
        unsigned char nLocal2;
        sub_0000000140683DD0(pArg1, &nLocal2);
        if (pArg2->p00)
        {
            pArg1->p00 = (Object_14063B980*)sub_0000000140683A70(pArg1, pArg2->p00, &pArg1->p00);
            pArg1->p08 = sub_000000014063B980(pArg1->p00);
            pArg1->p10 = sub_000000014063B9D0((Object_14063B9D0*)pArg1->p00);
            pArg1->p20 = pArg2->p20;
        }
    }
    return pArg1;
}

// 0x000000014067A1B0
static void* sub_000000014067A1B0(Object_14067A1B0* pArg1, Object_14067A1B0_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    return pArg1;
}

// 0x000000014067A200
void* sub_000000014067A200(Object_14067A200* pArg1, Object_14067A200_1* pArg2)
{
    sub_0000000140679D90(&pArg1->n00, &pArg2->n00);
    pArg1->n58 = pArg2->n58;
    pArg1->p60 = pArg2->p60;
    return pArg1;
}

// 0x000000014067A260
bool sub_000000014067A260(Object_14067A260* pArg1, Object_14067A260_1* pArg2)
{
    return pArg1->n04 == pArg2->n04;
}

// 0x000000014067A3F0
int* sub_000000014067A3F0(sub_000000014067A3F0_Object* pObject, unsigned long long nIndex)
{
    return pObject->pData + nIndex;
}

// 0x000000014067A420
void* sub_000000014067A420(Object_14067A420* pArg1, long long nArg2)
{
    Object_14067A420* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1508 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct MirroredWeaponComponent,struct EnttAllocator<struct MirroredWeaponComponent> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067A520
void* sub_000000014067A520(Object_14067A520* pArg1, long long nArg2)
{
    Object_14067A520* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1518 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct MirroredWeaponComponent,struct EnttAllocator<struct MirroredWeaponComponent> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067A620
void* sub_000000014067A620(Object_14067A620* pArg1, long long nArg2)
{
    Object_14067A620* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1508 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct ModelComponent,struct EnttAllocator<struct ModelComponent> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067A720
void* sub_000000014067A720(Object_14067A720* pArg1, long long nArg2)
{
    Object_14067A720* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1518 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct ModelComponent,struct EnttAllocator<struct ModelComponent> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067A890
void* sub_000000014067A890(Object_14067A890* pArg1, long long nArg2)
{
    Object_14067A890* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1508 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct WarlockEffectsDefinitionComponent,struct EnttAllocator<struct WarlockEffectsDefinitionComponent> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067A990
void* sub_000000014067A990(Object_14067A990* pArg1, long long nArg2)
{
    Object_14067A990* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1518 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct WarlockEffectsDefinitionComponent,struct EnttAllocator<struct WarlockEffectsDefinitionComponent> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067AA90
void* sub_000000014067AA90(Object_14067AA90* pArg1, long long nArg2)
{
    Object_14067AA90* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1508 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct entt::basic_registry<enum entt::entity>::pool_data,struct EnttAllocator<struct entt::basic_registry<enum entt::entity>::pool_data> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067AB90
void* sub_000000014067AB90(Object_14067AB90* pArg1, long long nArg2)
{
    Object_14067AB90* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1508 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<class std::unique_ptr<enum entt::entity [0],struct entt::EnttUniquePtrDeleter<enum entt::entity [0]> >,struct EnttAllocator<class std::unique_ptr<enum entt::entity [0],struct entt::EnttUniquePtrDeleter<enum entt::entity [0]> > > >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067AC90
void* sub_000000014067AC90(Object_14067AC90* pArg1, long long nArg2)
{
    Object_14067AC90* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1518 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<class std::unique_ptr<enum entt::entity [0],struct entt::EnttUniquePtrDeleter<enum entt::entity [0]> >,struct EnttAllocator<class std::unique_ptr<enum entt::entity [0],struct entt::EnttUniquePtrDeleter<enum entt::entity [0]> > > >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067AD90
void* sub_000000014067AD90(Object_14067AD90* pArg1, long long nArg2)
{
    Object_14067AD90* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1508 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<enum entt::entity,struct EnttAllocator<enum entt::entity> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x000000014067AFB0
bool sub_000000014067AFB0(void** pArg1)
{
    return *pArg1 ? true : false;
}

// 0x000000014067B2B0
void* sub_000000014067B2B0(Object_14067B2B0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014067B530
long long sub_000000014067B530(Object_14067B530* pArg1, Object_14067B530_1* pArg2)
{
    sub_0000000140681370(pArg1, pArg2);
    return (long long)((char*)pArg1->p10 - (char*)pArg2->p10) >> 2;
}

// 0x000000014067B580
static void sub_000000014067B580(Object_14067B580_1* pArg1, void* pArg2)
{
    if (((Object_14067B580*)pArg2)->n28 == ((Object_14067B580_1_in7B580*)pArg1)->p00->n80 && ((Object_14067B580*)pArg2)->c44 == g_0000000149E896B8)
    {
        if (!*((Object_14067B580_1_in7B580*)pArg1)->p08)
        {
            *((Object_14067B580_1_in7B580*)pArg1)->p08 = 1;
            if (g_0000000149E896B0 == 2)
                *((Object_14067B580_1_in7B580*)pArg1)->p10 = ((bool(*)(void*))sub_0000000142959540)(g_0000000149972C50[g_0000000149E896B8]);
            else
                *((Object_14067B580_1_in7B580*)pArg1)->p10 = ((bool(*)(void*))sub_0000000142959540)(((Object_14067B580_1_in7B580*)pArg1)->p18);
        }
        if (*((Object_14067B580_1_in7B580*)pArg1)->p10)
        {
            Buffer tLocal1;
            sub_000000014376CC50(&tLocal1, (void*)"%s", &((Object_14067B580*)pArg2)->n02);
            void* pLocal2;
            void* pLocal3 = sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f);
            void* pLocal4 = sub_000000014033DC20(&tLocal1);
            if (sub_000000014294EC40(pLocal4, pLocal3))
            {
                g_0000000149E896C8 = -1;
                g_0000000149E896CC = -1;
                g_0000000149E896D0 = -1;
                g_0000000149E896D4 = *((Object_14067B580_1_in7B580*)pArg1)->p20;
                (*(Object_14065F5E0_in7B580**)&g_0000000149E896C0) = ((Object_14067B580_1_in7B580*)pArg1)->p00;
                sub_000000014067A1B0((Object_14067A1B0*)g_0000000149E896F8, (Object_14067A1B0_1*)(((Object_14067B580_1_in7B580*)pArg1)->p28));
                g_0000000149E896D8 = nullptr;
                g_0000000149E896E0 = nullptr;
                g_0000000149E896F0 = nullptr;
                g_0000000149E896E8 = pArg2;
                g_0000000149E89728 = *((Object_14067B580_1_in7B580*)pArg1)->p20;
            }
            ((void(*)(Buffer&))FreeBuffer)(tLocal1);
        }
    }
    ++*((Object_14067B580_1_in7B580*)pArg1)->p20;
}

// 0x000000014067B8A0
void sub_000000014067B8A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140671B60(&pArg5);
    void* pLocal2 = sub_0000000140671B60(&pArg4);
    void* pLocal3 = sub_0000000140671AA0(pArg3);
    void* pLocal4 = sub_000000014066F290(pArg2);
    void* pLocal5 = (void*)sub_0000000140672740;
    sub_0000000140672110(&pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}

// 0x000000014067B990
static void sub_000000014067B990(Object_14067B990* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406806C0(sub_000000014067B010(pArg2));
    int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4 = *pLocal2;
        void* pLocal5 = *pArg1->p00;
        Object_142E88410* pLocal6 = (Object_142E88410*)sub_0000000140672C60(pLocal5, nLocal4);
        if (pLocal6)
        {
            sub_0000000142E88250(pLocal6, pArg1->p08, 1);
            sub_0000000142E88430(pLocal6, pArg1->p10, 1);
            sub_0000000142E88410(pLocal6, pArg1->p08->n51);
            sub_0000000142E88580((Object_142E88580*)pLocal6, pArg1->p10->n3D);
        }
    }
}

// 0x000000014067BB90
void* sub_000000014067BB90(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)sub_0000000140673040;
    sub_0000000140672010(pArg2, (Fn_140672010*)(&pLocal1));
    return pArg2;
}

// 0x000000014067BBE0
void sub_000000014067BBE0(void* pArg1)
{
    sub_000000014086F760(GetGlobalInitParams().gameVersion);
}

// 0x000000014067BC40
static void sub_000000014067BC40(Object_14067BC40* pArg1, Object_140B1B6F0* pArg2)
{
    if (((Object_140B1B6F0_in7BC40*)pArg2)->n82 && (((Object_140B1B6F0_in7BC40*)pArg2)->n64 || g_0000000149E89068 != 114) && (!g_0000000149E89050 || g_0000000149E89050 && sub_000000014065F5E0(*pArg1->p00, g_0000000149E89050, (Object_140B1B6F0*)((Object_140B1B6F0_in7BC40*)pArg2))))
    {
        Object_14067BC40_1 tLocal1;
        if (g_0000000149E890E4)
            sub_0000000140670D20(&tLocal1, sub_000000014065F740(*pArg1->p00, *pArg1->p08, *pArg1->p10));
        else
            sub_0000000140670D20(&tLocal1, StrGetStringById(((Object_140B1B6F0_in7BC40*)pArg2)->n20));
        Buffer_in7BC40 tLocal2;
        sub_0000000140670CC0(&tLocal1, sub_000000014033DC20(sub_000000014376CC50(&tLocal2, (void*)" - %s %d%s", *pArg1->p10 == 2 ? (void*)"group" : (void*)"index", *pArg1->p10 == 2 ? ((Object_140B1B6F0_in7BC40*)pArg2)->n5C : *pArg1->p08, !((Object_140B1B6F0_in7BC40*)pArg2)->n54 ? (void*)"\n[NOT SPAWNABLE]" : gszEmptyAssertText)));
        ((void(*)(Buffer_in7BC40&))FreeBuffer)(tLocal2);
        void* pLocal3;
        if (((bool(*)(void*, void*, void*))sub_000000014299D540)(g_0000000149E893B0, &tLocal1, nullptr) && sub_000000014294EC40(&tLocal1, sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
        {
            switch (*pArg1->p10)
            {
            case 0:
                g_0000000149E8906C[*pArg1->p18] = *pArg1->p08;
                ((Object_140B1B6F0_in7BC40**)g_0000000149E89088)[*pArg1->p18] = ((Object_140B1B6F0_in7BC40*)pArg2);
                break;
            case 1:
                g_0000000149E89078[*pArg1->p18] = *pArg1->p08;
                ((Object_140B1B6F0_in7BC40**)g_0000000149E890A0)[*pArg1->p18] = ((Object_140B1B6F0_in7BC40*)pArg2);
                break;
            case 2:
                g_0000000149E890B8 = *pArg1->p08;
                (*(Object_140B1B6F0_in7BC40**)&g_0000000149E890C0) = ((Object_140B1B6F0_in7BC40*)pArg2);
            }
        }
    }
    ++*pArg1->p08;
}

// 0x000000014067C200
void sub_000000014067C200(unsigned char* pArg1, Object_14067C200* pArg2)
{
    int nLocal1 = pArg2->n00 >> 16 & 0xFFFF;
    int nLocal2 = (unsigned short)(pArg2->n00 & 0xFFFF);
    Object_14067C200_1* pLocal3 = (Object_14067C200_1*)DataTablesGetItemStatCost(*pArg1, nLocal1);
    if (!pLocal3)
        return;
    D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DataTablesGetInstance(*pArg1);
    void* pLocal5 = sub_00000001419D95A0(pLocal4->p1270, nLocal1, 0);
    if (!sub_00000001439BA750((Object_1439BA750*)g_0000000149E88EE0, pLocal5))
        return;
    Object_14067C200_2 tLocal6;
    sub_00000001405715E0(&tLocal6);
    sub_000000014033DA40(&tLocal6, (void*)"%s ", pLocal5);
    if (nLocal2 != 0)
        sub_000000014033DA40(&tLocal6, (void*)"(%d) ", nLocal2);
    sub_000000014294E2A0(sub_000000014033DC20(&tLocal6), nullptr);
    sub_000000014295CC70();
    int nLocal7 = pArg2->n04;
    nLocal7 >>= pLocal3->n14;
    sub_00000001403965F0(&tLocal6);
    if (pLocal3->an04[0] & gdwBitMasks[1])
        sub_000000014033DA40(&tLocal6, (void*)"%d", nLocal7);
    else
        sub_000000014033DA40(&tLocal6, (void*)"%u", nLocal7);
    sub_000000014294E2A0(sub_000000014033DC20(&tLocal6), nullptr);
    sub_000000014295CC70();
    sub_0000000140572060(&tLocal6);
}

// 0x000000014067C4C0
static void sub_000000014067C4C0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014033DC20(sub_00000001404E8060(g_0000000149E88940, (void*)(unsigned long long)(unsigned int)nArg3));
    Object_14067C4C0 tLocal2;
    void* pLocal3 = sub_000000014068C010(&tLocal2);
    void* pLocal4 = sub_000000014068A270(&tLocal2);
    ((void*(*)(void*, void*, void*))bcStrCopy)(pLocal4, pLocal3, pLocal1);
    void* pLocal5 = sub_000000014068C010(&tLocal2);
    void* pLocal6 = sub_000000014068A270(&tLocal2);
    if (sub_00000001429538D0(pArg2, pLocal6, pLocal5, 0, nullptr, nullptr))
    {
        void* pLocal7 = sub_000000014068A270(&tLocal2);
        sub_000000014040E430(sub_00000001404E8060(g_0000000149E88940, (void*)(unsigned long long)(unsigned int)nArg3), pLocal7);
    }
}

// 0x000000014067C8B0
static void sub_000000014067C8B0(Object_14067C8B0* pArg1, Object_140B1B6F0* pArg2)
{
    if (((Object_140B1B6F0_in7C8B0*)pArg2)->n56 == g_0000000149E896B8 && sub_000000014065F5E0(*pArg1->p00, pArg1->p08, (Object_140B1B6F0*)((Object_140B1B6F0_in7C8B0*)pArg2)))
    {
        if (!*pArg1->p10)
        {
            *pArg1->p10 = 1;
            if (g_0000000149E896B0 == 2)
                *pArg1->p18 = ((bool(*)(void*))sub_0000000142959540)(g_0000000149972C50[g_0000000149E896B8]);
            else
                *pArg1->p18 = ((bool(*)(void*))sub_0000000142959540)(pArg1->p20);
        }
        if (*pArg1->p18)
        {
            Object_140B1B6F0_in7C8B0* pLocal1;
            if (*pArg1->p28 == 1)
                pLocal1 = ((Object_140B1B6F0_in7C8B0*)pArg2);
            else
                pLocal1 = (Object_140B1B6F0_in7C8B0*)gszEmptyAssertText;
            Buffer tLocal3;
            sub_000000014376CC50(&tLocal3, (void*)"%s %s %s", *pArg1->p28 == 0 ? ((Object_140B1B6F0_in7C8B0*)pArg2) : (Object_140B1B6F0_in7C8B0*)gszEmptyAssertText, pArg1->p20, pLocal1);
            void* pLocal4;
            if (sub_000000014294EC40(sub_000000014033DC20(&tLocal3), sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
            {
                g_0000000149E896D0 = -1;
                g_0000000149E896D4 = -1;
                switch (*pArg1->p28)
                {
                case 0:
                    g_0000000149E896C8 = *pArg1->p30;
                    g_0000000149E896CC = -1;
                    break;
                case 1:
                    g_0000000149E896C8 = -1;
                    g_0000000149E896CC = *pArg1->p30;
                }
                g_0000000149E896C0 = pArg1->p08;
                sub_000000014067A1B0((Object_14067A1B0*)g_0000000149E896F8, (Object_14067A1B0_1*)(pArg1->p38));
                (*(Object_140B1B6F0_in7C8B0**)&g_0000000149E896D8) = ((Object_140B1B6F0_in7C8B0*)pArg2);
                g_0000000149E896E0 = nullptr;
                g_0000000149E896E8 = nullptr;
                g_0000000149E896F0 = nullptr;
                g_0000000149E89728 = *pArg1->p30;
                g_0000000149E8972C = *pArg1->p28;
            }
            ((void(*)(Buffer&))FreeBuffer)(tLocal3);
        }
    }
    ++*pArg1->p30;
}

// 0x000000014067CCA0
static void sub_000000014067CCA0(Object_14067CCA0_1* pArg1, void* pArg2)
{
    if (((Object_14067CCA0*)pArg2)->n28 == ((Object_14067CCA0_1_in7CCA0*)pArg1)->p00->n80 && ((Object_14067CCA0*)pArg2)->c3C == g_0000000149E896B8)
    {
        if (!*((Object_14067CCA0_1_in7CCA0*)pArg1)->p08)
        {
            *((Object_14067CCA0_1_in7CCA0*)pArg1)->p08 = 1;
            if (g_0000000149E896B0 == 2)
                *((Object_14067CCA0_1_in7CCA0*)pArg1)->p10 = ((bool(*)(void*))sub_0000000142959540)(g_0000000149972C50[g_0000000149E896B8]);
            else
                *((Object_14067CCA0_1_in7CCA0*)pArg1)->p10 = ((bool(*)(void*))sub_0000000142959540)(((Object_14067CCA0_1_in7CCA0*)pArg1)->p18);
        }
        if (*((Object_14067CCA0_1_in7CCA0*)pArg1)->p10)
        {
            Buffer tLocal1;
            sub_000000014376CC50(&tLocal1, (void*)"%s", &((Object_14067CCA0*)pArg2)->n02);
            void* pLocal2;
            void* pLocal3 = sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f);
            void* pLocal4 = sub_000000014033DC20(&tLocal1);
            if (sub_000000014294EC40(pLocal4, pLocal3))
            {
                g_0000000149E896C8 = -1;
                g_0000000149E896CC = -1;
                g_0000000149E896D4 = -1;
                g_0000000149E896D0 = *((Object_14067CCA0_1_in7CCA0*)pArg1)->p20;
                (*(Object_14065F5E0_in7B580**)&g_0000000149E896C0) = ((Object_14067CCA0_1_in7CCA0*)pArg1)->p00;
                sub_000000014067A1B0((Object_14067A1B0*)g_0000000149E896F8, (Object_14067A1B0_1*)(((Object_14067CCA0_1_in7CCA0*)pArg1)->p28));
                g_0000000149E896D8 = nullptr;
                g_0000000149E896E8 = nullptr;
                g_0000000149E896F0 = nullptr;
                g_0000000149E896E0 = pArg2;
                g_0000000149E89728 = *((Object_14067CCA0_1_in7CCA0*)pArg1)->p20;
            }
            ((void(*)(Buffer&))FreeBuffer)(tLocal1);
        }
    }
    ++*((Object_14067CCA0_1_in7CCA0*)pArg1)->p20;
}

// 0x000000014067CF40
static void sub_000000014067CF40(Object_14067CF40_1* pArg1, Object_14067CF40_4* pArg2)
{
    bool nLocal1 = 1;
    if (pArg1->p00->n00 > 0 && g_0000000149E890B8 != -1 && g_0000000149E890C0)
    {
        nLocal1 = sub_000000014065F5E0(pArg1->p08->n00, (Object_14065F5E0*)pArg2, g_0000000149E890C0);
    }
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->p00->n00 && nLocal1; ++nLocal2)
    {
        if (((int*)g_0000000149E8906C)[nLocal2] != -1 && ((long long*)g_0000000149E89088)[nLocal2])
        {
            nLocal1 = nLocal1 && sub_000000014065F5E0(pArg1->p08->n00, (Object_14065F5E0*)pArg2, (Object_140B1B6F0*)((long long*)g_0000000149E89088)[nLocal2]);
        }
        if (((int*)g_0000000149E89078)[nLocal2] != -1 && ((long long*)g_0000000149E890A0)[nLocal2])
        {
            nLocal1 = nLocal1 && sub_000000014065F5E0(pArg1->p08->n00, (Object_14065F5E0*)pArg2, (Object_140B1B6F0*)((long long*)g_0000000149E890A0)[nLocal2]);
        }
    }
    if (nLocal1)
    {
        Object_14067CF40_3 tLocal3;
        sub_000000014060AA00((Registry_1409A3300*)(&tLocal3), StrGetStringById(pArg2->nFC));
        if (!((bool(*)(void*, void*, void*))sub_000000014299D540)(g_0000000149E890F0, &tLocal3, 0))
        {
            return;
        }
        void* pLocal4;
        if (sub_000000014294EC40(&tLocal3, sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
        {
            g_0000000149E89050 = (Object_14065F5E0*)pArg2;
        }
    }
}

// 0x000000014067D340
static void sub_000000014067D340(void* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!((bool(*)(void*, void*, void*))sub_000000014299D540)(g_0000000149E89250, pArg2, 0))
    {
        return;
    }
    Object_14067D340 tLocal1;
    if (sub_000000014294EC40(pArg2, sub_00000001403D4670((Object_1403D4670*)(&tLocal1), 0.0f, 0.0f)))
    {
        g_0000000149E89068 = (char)nArg3;
        sub_0000000140670CF0((Registry_1409A3300*)g_0000000149E89058, pArg2);
    }
}

// 0x000000014067D580
void sub_000000014067D580(void* pArg1, Object_14067D580_2* pArg2)
{
    Object_14067D580_3* pLocal1 = (Object_14067D580_3*)pArg2->p18->p98->p1C0;
    while (pLocal1)
    {
        void* pLocal2 = &pLocal1->p08->a40[pLocal1->n04];
        Object_14067D580_6 tLocal3;
        sub_0000000140671C50(g_0000000149E89758, &tLocal3, &pLocal2);
        pLocal1 = (Object_14067D580_3*)pLocal1->p88;
    }
}

// 0x000000014067D6A0
static void sub_000000014067D6A0(Object_14067D6A0_2* pArg1, Object_14067D6A0_7* pArg2)
{
    char aLocal6[32] = "";
    Object_14067D6A0 tLocal1;
    sub_0000000140678110(&tLocal1, &((Object_14067D6A0_1*)g_0000000149E89510)[0]);
    int nLocal2 = 0;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    int nLocal7;
    Object_14067D6A0_3 tLocal5;
    sub_0000000140673520((Object_140673520*)(&tLocal5), pArg1->p00, pArg2, &nLocal3, &nLocal4, aLocal6, &nLocal7, &nLocal2, &tLocal1);
    Object_14067D6A0_4 tLocal8;
    sub_0000000140673600(&tLocal8, pArg2, &nLocal3, &nLocal4, aLocal6, &nLocal2, &tLocal1);
    Object_14067D6A0_5 tLocal9;
    sub_00000001406731C0(&tLocal9, pArg2, &nLocal3, &nLocal4, aLocal6, &nLocal2, &tLocal1);
    Object_14067D6A0_6 tLocal10;
    sub_0000000140673790(&tLocal10, &nLocal3, &nLocal4, aLocal6, pArg2, &tLocal1, &nLocal2);
    if (!g_0000000149E896B0 || g_0000000149E896B0 == 1)
    {
        bool nLocal11 = !g_0000000149E896B0 && pArg2->n151 == g_0000000149E896B4;
        bool nLocal12 = g_0000000149E896B0 == 1 && pArg2->n152 == g_0000000149E896B4;
        if (nLocal11 || nLocal12)
        {
            Object_14067D6A0_22* pLocal13 = (Object_14067D6A0_22*)DataTablesGetInstance(pArg1->p00->n00);
            sub_000000014060AA00((Registry_1409A3300*)aLocal6, StrGetStringById(pArg2->nFC));
            nLocal3 = 0;
            nLocal4 = 0;
            sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[1]));
            nLocal2 = 0;
            nLocal7 = 0;
            Object_14067D6A0_9 tLocal14;
            tLocal14 = *(Object_14067D6A0_9*)(&tLocal5);
            Object_14067D6A0_9 tLocal15;
            tLocal15 = tLocal14;
            void* pLocal16 = ((Object_14067D6A0_12*)sub_000000014095E160(pArg1->p00->n00))->p28;
            void* pLocal17 = ((Object_14067D6A0_12*)sub_000000014095E160(pArg1->p00->n00))->p20;
            Object_14067D6A0_9 tLocal18;
            tLocal18 = tLocal15;
            Object_14067D6A0_14 tLocal19;
            sub_00000001406718E0((Object_1406718E0_1*)(&tLocal19), (Object_1406718E0*)pLocal17, (Object_1406718E0*)pLocal16, (Object_1406718E0_1*)(&tLocal18));
            sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[1]));
            nLocal2 = 0;
            nLocal7 = 1;
            Object_14067D6A0_9 tLocal20;
            tLocal20 = *(Object_14067D6A0_9*)(&tLocal5);
            Object_14067D6A0_9 tLocal21;
            tLocal21 = tLocal20;
            void* pLocal22 = ((Object_14067D6A0_12*)sub_000000014095E160(pArg1->p00->n00))->p20;
            void* pLocal23 = ((Object_14067D6A0_12*)sub_000000014095E160(pArg1->p00->n00))->p18;
            Object_14067D6A0_9 tLocal24;
            tLocal24 = tLocal21;
            Object_14067D6A0_18 tLocal25;
            sub_00000001406718E0((Object_1406718E0_1*)(&tLocal25), (Object_1406718E0*)pLocal23, (Object_1406718E0*)pLocal22, (Object_1406718E0_1*)(&tLocal24));
            sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[4]));
            nLocal2 = 0;
            Object_14067D6A0_19 tLocal26;
            tLocal26 = *(Object_14067D6A0_19*)(&tLocal8);
            Object_14067D6A0_19 tLocal27;
            tLocal27 = tLocal26;
            void* pLocal28 = sub_000000014068AE20((Object_14068AE20_1*)(&pLocal13->n13C8));
            void* pLocal29 = ((void*)((D2DataTablesStrc*)pLocal13)->uniqueItemsTbl.data());
            Object_14067D6A0_19 tLocal30;
            tLocal30 = tLocal27;
            Object_14067D6A0_24 tLocal31;
            sub_00000001406719E0(&tLocal31, (Object_1406719E0*)pLocal29, pLocal28, &tLocal30);
            sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[3]));
            nLocal2 = 0;
            Object_14067D6A0_19 tLocal32;
            tLocal32 = *(Object_14067D6A0_19*)(&tLocal9);
            Object_14067D6A0_19 tLocal33;
            tLocal33 = tLocal32;
            void* pLocal34 = sub_000000014068ADF0((Object_14068ADF0_1*)(&pLocal13->n13A8));
            void* pLocal35 = ((void*)((D2DataTablesStrc*)pLocal13)->setItemsTbl.data());
            Object_14067D6A0_19 tLocal36;
            tLocal36 = tLocal33;
            Object_14067D6A0_28 tLocal37;
            sub_0000000140671960((Object_140671960_1*)(&tLocal37), (Object_140671960*)pLocal35, (Object_140671960*)pLocal34, (Object_140671960_1*)(&tLocal36));
            sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[0]));
            nLocal2 = 0;
            Object_14067D6A0_19 tLocal38;
            tLocal38 = *(Object_14067D6A0_19*)(&tLocal10);
            Object_14067D6A0_19 tLocal39;
            tLocal39 = tLocal38;
            void* pLocal40 = sub_000000014068AD60((Object_14068AD60_1*)sub_000000014095ED60(pArg1->p00->n00));
            void* pLocal41 = sub_0000000140689A70(sub_000000014095ED60(pArg1->p00->n00));
            Object_14067D6A0_19 tLocal42;
            tLocal42 = tLocal39;
            Object_14067D6A0_32 tLocal43;
            sub_00000001406716E0((Object_1406716E0_1*)(&tLocal43), (Object_1406716E0*)pLocal41, (Object_1406716E0*)pLocal40, (Object_1406716E0_1*)(&tLocal42));
            if (nLocal4)
            {
                sub_0000000142959A60();
            }
        }
    }
    else
    {
        if (g_0000000149E896B0 == 2)
        {
            sub_000000014060AA00((Registry_1409A3300*)aLocal6, StrGetStringById(pArg2->nFC));
            Object_14067D6A0_33 tLocal45;
            unsigned char nLocal44 = sub_0000000142959540(sub_000000014033DC20(sub_000000014376CC50(&tLocal45, (void*)"%s (%s)", aLocal6, (void*)((long long*)g_0000000149972BF0)[(unsigned int)pArg2->n151])));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal45));
            if (nLocal44)
            {
                Object_14067D6A0_44* pLocal46 = (Object_14067D6A0_44*)DataTablesGetInstance(pArg1->p00->n00);
                unsigned int nLocal47 = 0;
                for (; nLocal47 < 21; ++nLocal47)
                {
                    nLocal3 = 0;
                    nLocal4 = 0;
                    g_0000000149E896B8 = nLocal47;
                    sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[1]));
                    nLocal2 = 0;
                    nLocal7 = 0;
                    Object_14067D6A0_9 tLocal48;
                    tLocal48 = *(Object_14067D6A0_9*)(&tLocal5);
                    Object_14067D6A0_9 tLocal49;
                    tLocal49 = tLocal48;
                    void* pLocal50 = ((Object_14067D6A0_12*)sub_000000014095E160(pArg1->p00->n00))->p28;
                    void* pLocal51 = ((Object_14067D6A0_12*)sub_000000014095E160(pArg1->p00->n00))->p20;
                    Object_14067D6A0_9 tLocal52;
                    tLocal52 = tLocal49;
                    Object_14067D6A0_37 tLocal53;
                    sub_00000001406718E0((Object_1406718E0_1*)(&tLocal53), (Object_1406718E0*)pLocal51, (Object_1406718E0*)pLocal50, (Object_1406718E0_1*)(&tLocal52));
                    sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[1]));
                    nLocal2 = 0;
                    nLocal7 = 1;
                    Object_14067D6A0_9 tLocal54;
                    tLocal54 = *(Object_14067D6A0_9*)(&tLocal5);
                    Object_14067D6A0_9 tLocal55;
                    tLocal55 = tLocal54;
                    void* pLocal56 = ((Object_14067D6A0_12*)sub_000000014095E160(pArg1->p00->n00))->p20;
                    void* pLocal57 = ((Object_14067D6A0_12*)sub_000000014095E160(pArg1->p00->n00))->p18;
                    Object_14067D6A0_9 tLocal58;
                    tLocal58 = tLocal55;
                    Object_14067D6A0_41 tLocal59;
                    sub_00000001406718E0((Object_1406718E0_1*)(&tLocal59), (Object_1406718E0*)pLocal57, (Object_1406718E0*)pLocal56, (Object_1406718E0_1*)(&tLocal58));
                    sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[4]));
                    nLocal2 = 0;
                    Object_14067D6A0_19 tLocal60;
                    tLocal60 = *(Object_14067D6A0_19*)(&tLocal8);
                    Object_14067D6A0_19 tLocal61;
                    tLocal61 = tLocal60;
                    void* pLocal62 = sub_000000014068AE20((Object_14068AE20_1*)(&pLocal46->n13C8));
                    void* pLocal63 = ((void*)((D2DataTablesStrc*)pLocal46)->uniqueItemsTbl.data());
                    Object_14067D6A0_19 tLocal64;
                    tLocal64 = tLocal61;
                    Object_14067D6A0_46 tLocal65;
                    sub_00000001406719E0(&tLocal65, (Object_1406719E0*)pLocal63, pLocal62, &tLocal64);
                    sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[3]));
                    nLocal2 = 0;
                    Object_14067D6A0_19 tLocal66;
                    tLocal66 = *(Object_14067D6A0_19*)(&tLocal9);
                    Object_14067D6A0_19 tLocal67;
                    tLocal67 = tLocal66;
                    void* pLocal68 = sub_000000014068ADF0((Object_14068ADF0_1*)(&pLocal46->n13A8));
                    void* pLocal69 = ((void*)((D2DataTablesStrc*)pLocal46)->setItemsTbl.data());
                    Object_14067D6A0_19 tLocal70;
                    tLocal70 = tLocal67;
                    Object_14067D6A0_50 tLocal71;
                    sub_0000000140671960((Object_140671960_1*)(&tLocal71), (Object_140671960*)pLocal69, (Object_140671960*)pLocal68, (Object_140671960_1*)(&tLocal70));
                    sub_000000014067A1B0((Object_14067A1B0*)(&tLocal1), (Object_14067A1B0_1*)(&((Object_14067D6A0_1*)g_0000000149E89510)[0]));
                    nLocal2 = 0;
                    Object_14067D6A0_19 tLocal72;
                    tLocal72 = *(Object_14067D6A0_19*)(&tLocal10);
                    Object_14067D6A0_19 tLocal73;
                    tLocal73 = tLocal72;
                    void* pLocal74 = sub_000000014068AD60((Object_14068AD60_1*)sub_000000014095ED60(pArg1->p00->n00));
                    void* pLocal75 = sub_0000000140689A70(sub_000000014095ED60(pArg1->p00->n00));
                    Object_14067D6A0_19 tLocal76;
                    tLocal76 = tLocal73;
                    Object_14067D6A0_54 tLocal77;
                    sub_00000001406716E0((Object_1406716E0_1*)(&tLocal77), (Object_1406716E0*)pLocal75, (Object_1406716E0*)pLocal74, (Object_1406716E0_1*)(&tLocal76));
                    if (nLocal4)
                    {
                        sub_0000000142959A60();
                    }
                }
                sub_0000000142959A60();
            }
        }
    }
    sub_0000000140679C70(&tLocal1);
}

struct Object_14067E6F0_1;
struct Object_14067E6F0_3;
struct Object_14067E6F0_4;
struct Object_14067E6F0_5;
struct Object_14067E6F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2E];
    unsigned char n2F;                  // 0x2F
};
struct Object_14067E6F0_1
{
    bool n00;                  // 0x00
};
struct Object_14067E6F0_2
{
    Object_14067E6F0_1* p00;            // 0x00
    Object_14067E6F0_3* p08;            // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    Object_14067E6F0_5* p28;            // 0x28
};
struct Object_14067E6F0_3
{
    bool n00;                  // 0x00
};
struct Object_14067E6F0_4
{
    long long _unk0x00[5];
};
struct Object_14067E6F0_5
{
    int n00;                            // 0x00
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014067A1B0(void*, void*);   // 0x000000014067A1B0

// 0x000000014067E6F0
void sub_000000014067E6F0(Object_14067E6F0_2* pArg1, Object_14067E6F0* pArg2)
{
    if (pArg2->n2F == g_0000000149E896B8)
    {
        if (!pArg1->p00->n00)
        {
            pArg1->p00->n00 = 1;
            if (g_0000000149E896B0 == 2)
            {
                *(bool*)pArg1->p08 = ((bool(*)(void*))sub_0000000142959540)((void*)((long long*)g_0000000149972C50)[g_0000000149E896B8]);
            }
            else
            {
                *(bool*)pArg1->p08 = ((bool(*)(void*))sub_0000000142959540)(pArg1->p10);
            }
        }
        if (pArg1->p08->n00)
        {
            Object_14067E6F0_4 tLocal1;
            sub_000000014376CC50(&tLocal1, (void*)"(%s) Socketed %s", &pArg2->n00, pArg1->p10);
            void* pLocal3;
            void* pLocal2 = sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
            void* pLocal4 = sub_000000014033DC20(&tLocal1);
            if (sub_000000014294EC40(pLocal4, pLocal2))
            {
                g_0000000149E896C8 = -1;
                g_0000000149E896CC = -1;
                g_0000000149E896D0 = -1;
                g_0000000149E896D4 = -1;
                g_0000000149E896C0 = (Object_14065F5E0*)pArg1->p18;
                sub_000000014067A1B0(g_0000000149E896F8, pArg1->p20);
                g_0000000149E896D8 = 0;
                g_0000000149E896E0 = 0;
                g_0000000149E896F0 = pArg2;
                g_0000000149E896E8 = 0;
                g_0000000149E89728 = pArg1->p28->n00;
            }
            FreeBuffer(*(Buffer*)(&tLocal1));
        }
    }
    ++pArg1->p28->n00;
}

// 0x000000014067EB10
void sub_000000014067EB10(void* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = sub_00000001416FE240();
        sub_000000014066BE50(pLocal1, pArg2);
    }
}

// 0x000000014067EBB0
void sub_000000014067EBB0(Object_14067EBB0* pArg1, void* pArg2, int nArg3)
{
    pArg1->p00(pArg1->p08, sub_0000000140671AA0(pArg2), (*(int*)sub_0000000140671BE0(&nArg3)));
}

// 0x000000014067EC30
bool sub_000000014067EC30(void* pArg1, Object_14067EC30* pArg2, Object_14067EC30_1* pArg3)
{
    return pArg2->n00 < pArg3->n00;
}

// 0x000000014067F890
void sub_000000014067F890(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4, void* pArg5)
{
    void* pLocal1;
    while ((pLocal1 = (void*)nArg4, --nArg4, pLocal1 > (void*)0))
    {
        ((void (*)(void*, void*))(pArg5))(pArg1, pArg2);
        pArg1 = (char*)pArg1 + nArg3;
        pArg2 = (char*)pArg2 + nArg3;
    }
}

// 0x00000001406800A0
void sub_00000001406800A0(Object_1406800A0* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x488, pArg2);
    void* pLocal2 = sub_00000001406805E0(&pArg1->n08);
    sub_0000000140668320(pLocal1, pLocal2);
}

// 0x0000000140680100
void sub_0000000140680100(Object_140680100* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(8208, pArg2);
    void* pLocal2 = sub_00000001406805F0(&pArg1->n08);
    sub_00000001406683D0(pLocal1, pLocal2);
}

// 0x0000000140680160
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    (void)(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)((void*)pLocal1->itemTypes.size()) || (_wassert((void*)((wchar_t const*)L"nIndex >= 0 && size_t(nIndex) < dataTable->itemTypes.size()"), (void*)((wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"), 0x717), 0));
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)((void*)pLocal1->itemTypes.size()))
        return nullptr;
    return (D2ItemTypesTxt*)((void*)&pLocal1->itemTypes[nArg2]);
}

// 0x00000001406803E0
void sub_00000001406803E0(Object_1406803E0* pArg1)
{
    if (!pArg1->n00)
        return;
    Object_1403D4670_in803E0 tLocal1;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1), 4e+02f, 4e+02f), 4);
    int nLocal2 = pArg1->n58;
    void* pLocal3 = sub_000000014033DC20(&pArg1->n08);
    if (sub_0000000142991060(pLocal3, &pArg1->n00, nLocal2) && sub_000000014067AF40(&pArg1->n30))
        sub_000000014038C0B0(&pArg1->n30);
    sub_0000000142994530();
}

// 0x0000000140680600
bool sub_0000000140680600(unsigned char nArg1)
{
    return sub_0000000140388CA0(nArg1) >= sub_0000000140388CA0(1) && sub_0000000140388CA0(nArg1) <= sub_0000000140388CA0(3);
}

// 0x0000000140680A10
int sub_0000000140680A10(Object_140680A10* pArg1)
{
    return pArg1->nA8;
}

// 0x0000000140681370
void sub_0000000140681370(void* pArg1, void* pArg2)
{
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg1) == std::_Iterator_base12::_Getcont(pArg2))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 177, 0, "%s", (void*)"vector iterators incompatible") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector iterators incompatible\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<enum entt::entity> > >::_Compat", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 177, 0);
        } while (false);
    } while (false);
}

// 0x0000000140681450
void sub_0000000140681450(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014066CB60(pArg2, pArg3, sub_0000000140681720(pArg1));
}

// 0x0000000140681E90
void* sub_0000000140681E90(Object_140681E90* pArg1)
{
    pArg1->p00 = pArg1->p08;
    return pArg1->p08;
}

// 0x0000000140682250
void sub_0000000140682250(void* pArg1)
{
    Object_140682250* pLocal1 = (Object_140682250*)pArg1;
    Object_140682250_1* pLocal2 = (Object_140682250_1*)(&pLocal1->n08);
    Object_140682250_2* pLocal3 = (Object_140682250_2*)(&pLocal1->n10);
    Object_140682250_3* pLocal4 = (Object_140682250_3*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_0000000140681590(pArg1, pLocal2->p00, pLocal3->p00);
        void* pLocal5 = sub_0000000140681810(pArg1);
        void* pLocal6 = (void*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) >> 4);
        void* pLocal7 = pLocal2->p00;
        sub_000000014068A610(pLocal5, pLocal7, pLocal6);
        pLocal2->p00 = 0;
        pLocal3->p00 = 0;
        pLocal4->p00 = 0;
    }
}

// 0x0000000140682370
void sub_0000000140682370(void* pArg1)
{
    Object_140682370* pLocal1 = (Object_140682370*)pArg1;
    Object_140682370_1* pLocal2 = (Object_140682370_1*)(&pLocal1->n08);
    Object_140682370_2* pLocal3 = (Object_140682370_2*)(&pLocal1->n10);
    Object_140682370_3* pLocal4 = (Object_140682370_3*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_00000001406815E0(pArg1, pLocal2->p00, pLocal3->p00);
        void* pLocal5 = sub_0000000140681840(pArg1);
        void* pLocal6 = (void*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) >> 3);
        void* pLocal7 = pLocal2->p00;
        sub_000000014068A6A0(pLocal5, pLocal7, pLocal6);
        pLocal2->p00 = 0;
        pLocal3->p00 = 0;
        pLocal4->p00 = 0;
    }
}

// 0x00000001406825B0
void sub_00000001406825B0(void* a, void* b, void* c, unsigned char unused)
{
    ((void(*)(void*, void*, void*))sub_000000014066D330)(b, c, sub_00000001406817B0(a));
}

// 0x0000000140682600
void* sub_0000000140682600(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    return sub_000000014066D260(pArg2, pArg3, pArg4, sub_00000001406817B0(pArg1));
}

// 0x0000000140683A70
void* sub_0000000140683A70(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg2)
        return nullptr;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668F00(&nLocal2, sub_0000000140682750(pArg1, &nLocal1));
    Object_140683A70* pLocal3 = (Object_140683A70*)sub_00000001406891D0(&nLocal2, (void*)1);
    void* pLocal4 = operator new(80, pLocal3);
    sub_0000000140667990((Object_140667990*)pLocal4, &((Object_140683A70_1*)pArg2)->n20);
    pLocal3->p00 = pArg3;
    pLocal3->p08 = sub_0000000140683A70(pArg1, ((Object_140683A70_1*)pArg2)->p08, pLocal3);
    pLocal3->p10 = sub_0000000140683A70(pArg1, ((Object_140683A70_1*)pArg2)->p10, pLocal3);
    pLocal3->n18 = ((Object_140683A70_1*)pArg2)->n18;
    return pLocal3;
}

// 0x0000000140683B90
void* sub_0000000140683B90(void* pArg1, Object_140683B90* pArg2, void* pArg3)
{
    if (!pArg2)
        return nullptr;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140668D60(&nLocal2, sub_00000001406828D0(pArg1, &nLocal1));
    Object_140683B90_1* pLocal3 = (Object_140683B90_1*)sub_0000000140689170(&nLocal2, (void*)1);
    Object_140667950* pLocal4 = (Object_140667950*)operator new(40, pLocal3);
    sub_0000000140667950(pLocal4, &pArg2->n20);
    pLocal3->p00 = pArg3;
    pLocal3->p08 = sub_0000000140683B90(pArg1, (Object_140683B90*)pArg2->p08, pLocal3);
    pLocal3->p10 = sub_0000000140683B90(pArg1, (Object_140683B90*)pArg2->p10, pLocal3);
    pLocal3->n18 = pArg2->n18;
    return pLocal3;
}

// 0x0000000140683CB0
void* sub_0000000140683CB0(void* pArg1, Object_140683CB0* pArg2, void* pArg3)
{
    if (!pArg2)
        return nullptr;
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140669CA0(&nLocal2, sub_0000000140682840(pArg1, &nLocal1));
    Object_140683CB0_1* pLocal3 = (Object_140683CB0_1*)sub_0000000140689230(&nLocal2, (void*)1);
    void* pLocal4 = operator new(72, pLocal3);
    sub_0000000140668480(pLocal4, &pArg2->n20);
    pLocal3->p00 = pArg3;
    pLocal3->p08 = sub_0000000140683CB0(pArg1, (Object_140683CB0*)pArg2->p08, pLocal3);
    pLocal3->p10 = sub_0000000140683CB0(pArg1, (Object_140683CB0*)pArg2->p10, pLocal3);
    pLocal3->n18 = pArg2->n18;
    return pLocal3;
}

// 0x0000000140685B50
void* sub_0000000140685B50(Object_140685B50* pArg1, Object_140685B50_1* pArg2, void** pArg3)
{
    unsigned char nLocal1;
    sub_0000000140683E30(pArg1, &nLocal1);
    Object_140685B50* pLocal2 = pArg1->p00;
    Object_140685B50* pLocal3 = pArg1;
    bool bLocal4 = true;
    while (pLocal2)
    {
        pLocal3 = pLocal2;
        void* pLocal5 = *(void**)sub_000000014068B210(pLocal3);
        void* pLocal6 = *pArg3;
        bLocal4 = sub_000000014067ECD0(&nLocal1, pLocal6, pLocal5);
        if (bLocal4)
            pLocal2 = pLocal2->p08;
        else
            pLocal2 = pLocal2->p10;
    }
    if (bLocal4)
    {
        pArg2->p00 = pLocal3;
        pArg2->p08 = &pLocal3->p08;
        return pArg2;
    }
    else
    {
        pArg2->p00 = pLocal3;
        pArg2->p08 = &pLocal3->p10;
        return pArg2;
    }
}

// 0x0000000140685CA0
void* sub_0000000140685CA0(Object_1403C3560* pArg1, Object_140685B50_1* pArg2, Object_1403C3560* pArg3, void** pArg4)
{
    Object_1403C3560* pLocal1 = pArg3;
    unsigned char nLocal2;
    sub_0000000140683E30(pArg1, &nLocal2);
    if (!pArg1->p20)
    {
        (*(Object_1403C3560**)&pArg2->p00) = (Object_1403C3560*)(&pArg1->n00);
        pArg2->p08 = &pArg1->p08;
        return pArg2;
    }
    void* pLocal3;
    void* pLocal4;
    if (pLocal1 == pArg1->p08 && !(pLocal4 = *pArg4, (pLocal3 = *(void**)sub_000000014068B210(pLocal1), sub_000000014067ECD0(&nLocal2, pLocal3, pLocal4))))
    {
        (*(Object_1403C3560**)&pArg2->p00) = pArg1->p08;
        pArg2->p08 = &pArg1->p08->p08;
        return pArg2;
    }
    if (pLocal1 == pArg1)
    {
        void* pLocal5;
        void* pLocal6;
        if (!(pLocal6 = *(void**)sub_000000014068B210(pArg1->p10), (pLocal5 = *pArg4, sub_000000014067ECD0(&nLocal2, pLocal5, pLocal6))))
        {
            (*(Object_1403C3560**)&pArg2->p00) = pArg1->p10;
            pArg2->p08 = &pArg1->p10->p10;
            return pArg2;
        }
    }
    else
    {
        void* pLocal7 = *pArg4;
        void* pLocal8 = *(void**)sub_000000014068B210(pLocal1);
        if (!sub_000000014067ECD0(&nLocal2, pLocal8, pLocal7))
        {
            Object_1403C3560* pLocal9 = (Object_1403C3560*)sub_00000001403C3560(pLocal1);
            void* pLocal10 = *(void**)sub_000000014068B210(pLocal9);
            void* pLocal11 = *pArg4;
            if (!sub_000000014067ECD0(&nLocal2, pLocal11, pLocal10))
            {
                if (!pLocal9->p10)
                {
                    (*(Object_1403C3560**)&pArg2->p00) = pLocal9;
                    pArg2->p08 = &pLocal9->p10;
                    return pArg2;
                }
                else
                {
                    (*(Object_1403C3560**)&pArg2->p00) = pLocal1;
                    pArg2->p08 = &pLocal1->p08;
                    return pArg2;
                }
            }
        }
        else
        {
            Object_1403C3560* pLocal12 = (Object_1403C3560*)sub_00000001403C32F0((Object_1403C32F0*)pLocal1);
            void* pLocal13;
            void* pLocal14;
            if (pLocal12 == pArg1 || !(pLocal14 = *pArg4, (pLocal13 = *(void**)sub_000000014068B210(pLocal12), sub_000000014067ECD0(&nLocal2, pLocal13, pLocal14))))
            {
                if (!pLocal1->p10)
                {
                    (*(Object_1403C3560**)&pArg2->p00) = pLocal1;
                    pArg2->p08 = &pLocal1->p10;
                    return pArg2;
                }
                else
                {
                    (*(Object_1403C3560**)&pArg2->p00) = pLocal12;
                    pArg2->p08 = &pLocal12->p08;
                    return pArg2;
                }
            }
        }
    }
    sub_0000000140685B50((Object_140685B50*)pArg1, pArg2, pArg4);
    return pArg2;
}

// 0x00000001406876B0
void* sub_00000001406876B0(Object_1406876B0* pArg1, Object_1406876B0_4* pArg2, Object_1406876B0_2* pArg3)
{
    char nLocal1;
    sub_0000000140683E30(pArg1, &nLocal1);
    Object_1406876B0_3* pLocal2 = (Object_1406876B0_3*)pArg1->p00;
    Object_1406876B0_5* pLocal3 = (Object_1406876B0_5*)pArg1;
    unsigned char nLocal4 = 1;
    while (pLocal2)
    {
        pLocal3 = (Object_1406876B0_5*)pLocal2;
        void* pLocal5 = ((Object_1406876B0_1*)sub_000000014068B210(pLocal3))->p00;
        void* pLocal6 = pArg3->p00;
        nLocal4 = (unsigned char)sub_000000014067ECD0(&nLocal1, pLocal6, pLocal5);
        if (nLocal4)
        {
            pLocal2 = (Object_1406876B0_3*)pLocal2->p08;
        }
        else
        {
            pLocal2 = (Object_1406876B0_3*)pLocal2->p10;
        }
    }
    if (!nLocal4)
    {
        void* pLocal7 = pArg3->p00;
        void* pLocal8 = ((Object_1406876B0_1*)sub_000000014068B210(pLocal3))->p00;
        if (sub_000000014067ECD0(&nLocal1, pLocal8, pLocal7))
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = &pLocal3->n10;
            return pArg2;
        }
        else
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = 0;
            return pArg2;
        }
    }
    else
    {
        if (pLocal3 == pArg1->p08)
        {
            pArg2->p00 = pLocal3;
            pArg2->p08 = &pLocal3->n08;
            return pArg2;
        }
        else
        {
            void* pLocal9 = sub_00000001403C3560((Object_1403C3560*)pLocal3);
            void* pLocal10 = pArg3->p00;
            void* pLocal11 = ((Object_1406876B0_1*)sub_000000014068B210(pLocal9))->p00;
            if (sub_000000014067ECD0(&nLocal1, pLocal11, pLocal10))
            {
                pArg2->p00 = pLocal3;
                pArg2->p08 = &pLocal3->n08;
                return pArg2;
            }
            else
            {
                pArg2->p00 = pLocal9;
                pArg2->p08 = 0;
                return pArg2;
            }
        }
    }
}

// 0x00000001406879B0
void* sub_00000001406879B0(Object_1403C3560* pArg1, Object_1406879B0* pArg2, Object_1403C3560* pArg3, void** pArg4)
{
    Object_1403C3560* pLocal1 = pArg3;
    unsigned char nLocal2;
    sub_0000000140683E30(pArg1, &nLocal2);
    if (!pArg1->p20)
    {
        pArg2->p00 = (Object_1403C3560*)(&pArg1->n00);
        pArg2->p08 = &pArg1->p08;
        return pArg2;
    }
    if (pLocal1 == pArg1->p08)
    {
        void* pLocal3;
        void* pLocal4;
        if ((pLocal4 = *(void**)sub_000000014068B210(pLocal1), (pLocal3 = *pArg4, sub_000000014067ECD0(&nLocal2, pLocal3, pLocal4))))
        {
            pArg2->p00 = pArg1->p08;
            pArg2->p08 = &pArg1->p08->p08;
            return pArg2;
        }
    }
    else if (pLocal1 == pArg1)
    {
        void* pLocal5;
        void* pLocal6;
        if ((pLocal6 = *pArg4, (pLocal5 = *(void**)sub_000000014068B210(pArg1->p10), sub_000000014067ECD0(&nLocal2, pLocal5, pLocal6))))
        {
            pArg2->p00 = pArg1->p10;
            pArg2->p08 = &pArg1->p10->p10;
            return pArg2;
        }
    }
    else
    {
        void* pLocal7 = *(void**)sub_000000014068B210(pLocal1);
        void* pLocal8 = *pArg4;
        if (sub_000000014067ECD0(&nLocal2, pLocal8, pLocal7))
        {
            Object_1403C3560* pLocal9 = (Object_1403C3560*)sub_00000001403C3560(pLocal1);
            void* pLocal10 = *pArg4;
            void* pLocal11 = *(void**)sub_000000014068B210(pLocal9);
            if (sub_000000014067ECD0(&nLocal2, pLocal11, pLocal10))
            {
                if (!pLocal9->p10)
                {
                    pArg2->p00 = pLocal9;
                    pArg2->p08 = &pLocal9->p10;
                    return pArg2;
                }
                else
                {
                    pArg2->p00 = pLocal1;
                    pArg2->p08 = &pLocal1->p08;
                    return pArg2;
                }
            }
        }
        else
        {
            void* pLocal12 = *pArg4;
            void* pLocal13 = *(void**)sub_000000014068B210(pLocal1);
            if (sub_000000014067ECD0(&nLocal2, pLocal13, pLocal12))
            {
                Object_1403C3560* pLocal14 = (Object_1403C3560*)sub_00000001403C32F0((Object_1403C32F0*)pLocal1);
                void* pLocal15;
                void* pLocal16;
                if (pLocal14 == pArg1 || (pLocal16 = *(void**)sub_000000014068B210(pLocal14), (pLocal15 = *pArg4, sub_000000014067ECD0(&nLocal2, pLocal15, pLocal16))))
                {
                    if (!pLocal1->p10)
                    {
                        pArg2->p00 = pLocal1;
                        pArg2->p08 = &pLocal1->p10;
                        return pArg2;
                    }
                    else
                    {
                        pArg2->p00 = pLocal14;
                        pArg2->p08 = &pLocal14->p08;
                        return pArg2;
                    }
                }
            }
        }
    }
    sub_00000001406876B0((Object_1406876B0*)pArg1, (Object_1406876B0_4*)pArg2, (Object_1406876B0_2*)pArg4);
    return pArg2;
}

// 0x0000000140689430
void* sub_0000000140689430(Object_140689430* pArg1)
{
    Object_140689430* pLocal1 = pArg1;
    do
    {
        if (pLocal1->p08 != pLocal1->p10)
        {
        }
        else
        {
#line 1563 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("back() called on empty vector", "std::vector<struct MirroredWeaponComponent,struct EnttAllocator<struct MirroredWeaponComponent> >::back");
        }
    } while (0);
    return &pLocal1->p10[-1];
}

// 0x0000000140689510
void* sub_0000000140689510(Object_140689510* pArg1)
{
    Object_140689510* pLocal1 = pArg1;
    do
    {
        if (pLocal1->p08 != pLocal1->p10)
        {
        }
        else
        {
#line 1563 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("back() called on empty vector", "std::vector<struct ModelComponent,struct EnttAllocator<struct ModelComponent> >::back");
        }
    } while (0);
    return &pLocal1->p10[-1];
}

// 0x00000001406895F0
void* sub_00000001406895F0(Object_1406895F0* pArg1)
{
    Object_1406895F0* pLocal1 = pArg1;
    do
    {
        if (pLocal1->p08 != pLocal1->p10)
        {
        }
        else
        {
#line 1563 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("back() called on empty vector", "std::vector<struct WarlockEffectsDefinitionComponent,struct EnttAllocator<struct WarlockEffectsDefinitionComponent> >::back");
        }
    } while (0);
    return &pLocal1->p10[-1];
}

// 0x00000001406896D0
void* sub_00000001406896D0(Object_1406896D0* pArg1)
{
    Object_1406896D0* pLocal1 = pArg1;
    do
    {
        if (pLocal1->p08 != pLocal1->p10)
        {
        }
        else
        {
#line 1563 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("back() called on empty vector", "std::vector<enum entt::entity,struct EnttAllocator<enum entt::entity> >::back");
        }
    } while (0);
    return &pLocal1->p10[-1];
}

// 0x0000000140689B80
void* sub_0000000140689B80(Object_140689B80* pArg1)
{
    Object_140689B80* pLocal1 = pArg1;
    return (void*)(pLocal1->p18 - pLocal1->p08);
}

// 0x0000000140689BD0
void sub_0000000140689BD0(Object_140689BD0* pArg1)
{
    sub_0000000140689F90(&pArg1->n08);
    sub_000000014068A020(&pArg1->n28);
    ((Interface_140689BD0*)pArg1)->vf2();
}

// 0x000000014068A150
bool sub_000000014068A150(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_000000014068B440(pArg1, nArg2);
    sub_000000014067A3F0_Object* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    return pLocal1 < sub_000000014068C100((Object_14068C100*)(&((Object_14068A150*)pArg1)->n08)) && sub_000000014067AFB0((void**)(pLocal5 = &((Object_14068A150*)pArg1)->n08, ((void*(*)(void*, void*))sub_000000014067AC90)(pLocal5, pLocal1))) && sub_000000014066A6C0((pLocal2 = (sub_000000014067A3F0_Object*)(pLocal4 = &((Object_14068A150*)pArg1)->n08, ((void*(*)(void*, void*))sub_000000014067AC90)(pLocal4, pLocal1)), (pLocal3 = sub_000000014068B410(pArg1, nArg2), sub_000000014067A3F0(pLocal2, (unsigned long long)pLocal3))), g_0000000145C6B138);
}

// 0x000000014068A2A0
void* sub_000000014068A2A0(Fn_14068A2A0* pArg1)
{
    return (*pArg1)(4, pArg1, 0);
}

// 0x000000014068ADF0
void* sub_000000014068ADF0(Object_14068ADF0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x000000014068AE20
void* sub_000000014068AE20(Object_14068AE20_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x000000014068AF90
void* sub_000000014068AF90(Object_14068AF90* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    return sub_000000014067A520((Object_14067A520*)pLocal1, (long long)sub_000000014068B2A0((Object_14068B2A0*)pArg1, nArg2));
}

// 0x000000014068B2A0
void* sub_000000014068B2A0(Object_14068B2A0* pArg1, int nArg2)
{
    Object_14067AC90* pLocal1 = (Object_14067AC90*)(&pArg1->n08);
    sub_000000014067A3F0_Object* pLocal2 = (sub_000000014067A3F0_Object*)sub_000000014067AC90(pLocal1, (long long)sub_000000014068B440(pArg1, nArg2));
    void* pLocal3 = sub_000000014068B410(pArg1, nArg2);
    return (void*)(unsigned long long)(unsigned int)sub_0000000140672BE0(*sub_000000014067A3F0(pLocal2, (unsigned long long)pLocal3));
}

// 0x000000014068B330
int sub_000000014068B330(void* pArg1)
{
    return -1;
}

// 0x000000014068B3E0
int sub_000000014068B3E0()
{
    int nLocal1 = g_0000000149E88ED0;
    ++g_0000000149E88ED0;
    return nLocal1;
}

// 0x000000014068B410
void* sub_000000014068B410(void* pArg1, int nArg2)
{
    return (void*)((unsigned long long)(unsigned int)sub_0000000140672BE0(nArg2) & 0xFF);
}

// 0x000000014068B440
void* sub_000000014068B440(void* pArg1, int nArg2)
{
    return (void*)((unsigned long long)(unsigned int)(sub_0000000140672BE0(nArg2) & 0xFFFFF) / 256);
}

// 0x000000014068B8C0
void sub_000000014068B8C0(Object_14068B8C0* pArg1)
{
    Object_14068B8C0* pLocal1 = pArg1;
    Object_14068B8C0_1** pLocal2 = (Object_14068B8C0_1**)(&pLocal1->n10);
    do
    {
        if (pLocal1->p08 != *pLocal2)
        {
        }
        else
        {
#line 1340 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector empty before pop", "std::vector<enum entt::entity,struct EnttAllocator<enum entt::entity> >::pop_back");
        }
    } while (0);
    sub_0000000140681DB0(pArg1, (char*)*pLocal2 - 4, *pLocal2);
    void* pLocal3 = sub_000000014066D250((char*)*pLocal2 - 4);
    void* pLocal4 = sub_0000000140681870(pArg1);
    sub_0000000140671060(pLocal4, pLocal3);
    --*pLocal2;
}

// 0x000000014068BA20
void sub_000000014068BA20(Object_14068BA20* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014066F470(&pArg1->n00);
    Object_14068BA20_1* pLocal2 = (Object_14068BA20_1*)sub_00000001406826C0(pLocal1);
    void* pLocal3 = sub_00000001406826E0(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = pLocal2 + 1)
    {
        void* pLocal4 = pLocal2;
        sub_000000014067EBB0((Object_14067EBB0*)pLocal4, pArg2, nArg3);
    }
}

// 0x000000014068BAD0
void sub_000000014068BAD0(Object_14068BAD0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_14066EB10*)sub_000000014066F1A0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014068BE70(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14066EB10* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        Object_14066EB10* pLocal5 = (Object_14066EB10*)sub_0000000140672190(&pArg1->p00[nLocal1]);
        sub_000000014066EB10(pLocal2, pLocal5, nLocal4);
    }
    else
    {
        unsigned char nLocal6;
        unsigned char nLocal7 = nLocal6;
        Object_14066EB10* pLocal8 = (Object_14066EB10*)sub_0000000140672190(pArg2);
        sub_000000014066EB10(pLocal2, pLocal8, nLocal7);
    }
    ++pArg1->n08;
}

// 0x000000014068BC40
void* sub_000000014068BC40(Object_14068BC40* pArg1)
{
    void* pLocal1 = nullptr;
    return sub_0000000140671390(&pArg1->n00, &pLocal1);
}

// 0x000000014068BC80
void sub_000000014068BC80(Object_14068BC80* pArg1, int nArg2)
{
    Object_14067AB90* pLocal1 = (Object_14067AB90*)(&pArg1->n08);
    sub_000000014067A3F0_Object* pLocal2 = (sub_000000014067A3F0_Object*)sub_000000014067AB90(pLocal1, (long long)sub_000000014068B440(pArg1, nArg2));
    void* pLocal3 = sub_000000014068B410(pArg1, nArg2);
    int* pLocal4 = sub_000000014067A3F0(pLocal2, (unsigned long long)pLocal3);
    long long nLocal5 = (unsigned long long)(unsigned int)sub_0000000140672BE0(*pLocal4);
    int nLocal6 = *(int*)sub_00000001406896D0((Object_1406896D0*)(&pArg1->n28));
    int nLocal7 = *pLocal4;
    Object_14067AB90* pLocal8 = (Object_14067AB90*)(&pArg1->n08);
    sub_000000014067A3F0_Object* pLocal9 = (sub_000000014067A3F0_Object*)sub_000000014067AB90(pLocal8, (long long)sub_000000014068B440(pArg1, nLocal6));
    void* pLocal10 = sub_000000014068B410(pArg1, nLocal6);
    *sub_000000014067A3F0(pLocal9, (unsigned long long)pLocal10) = nLocal7;
    Object_14067AD90* pLocal11 = (Object_14067AD90*)(&pArg1->n28);
    *(int*)sub_000000014067AD90(pLocal11, nLocal5) = nLocal6;
    *pLocal4 = sub_000000014066A710(g_0000000145C6B138);
    sub_000000014068B8C0((Object_14068B8C0*)(&pArg1->n28));
    pArg1->Slot1((void*)nLocal5);
}

// 0x000000014068BF70
void sub_000000014068BF70(Object_14068BF70* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406713D0(&pArg1->n00, &pArg2);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140681710(&pArg1->n00);
        sub_000000014067EB60(pLocal2, pLocal1);
    }
}

// 0x000000014068BFE0
void sub_000000014068BFE0(void* pThis, unsigned long long nSize)
{
    char tag;
    sub_000000014066CE20((Object_14066CE20*)pThis, nSize, (unsigned char*)(&tag));
}

// 0x000000014068C0B0
void* sub_000000014068C0B0(Object_14068C0B0* pArg1)
{
    Object_14068C0B0* pLocal1 = pArg1;
    return (void*)(pLocal1->p10 - pLocal1->p08);
}

// 0x000000014068C100
void* sub_000000014068C100(Object_14068C100* pArg1)
{
    Object_14068C100* pLocal1 = pArg1;
    return (void*)(pLocal1->n10 - pLocal1->n08 >> 3);
}

// 0x000000014068C140
void sub_000000014068C140(Object_14068C140* pArg1, Object_14068C140_1* pArg2)
{
    sub_000000014068C190((Object_14068C190_1*)(&pArg1->n00), (Object_14068C190_2*)(&pArg2->n00));
    sub_0000000140672970(&pArg1->n18, &pArg2->n18);
}

// 0x000000014068C190
void sub_000000014068C190(Object_14068C190_1* pArg1, Object_14068C190_2* pArg2)
{
    Object_14068C190 tLocal1;
    sub_0000000140678270(&tLocal1);
    pArg1->p00(1, pArg1, &tLocal1);
    pArg2->p00(1, pArg2, pArg1);
    pArg1->p00(1, &tLocal1, pArg2);
    sub_0000000140672900(&pArg1->p00, &pArg2->p00);
    sub_0000000140679D10((Fn_140679D10*)(&tLocal1));
}

// 0x000000014068C260
void sub_000000014068C260(Object_14068C260_1* pArg1, long long nArg2)
{
    Object_14068C260 tLocal1;
    ((Object_1404E9F00*)(&tLocal1))->Object_1404E9F00::Object_1404E9F00(*(Object_1404E9F00 const*)sub_00000001406721A0(sub_0000000140689430((Object_140689430*)(&pArg1->n48))));
    void* pLocal2 = sub_00000001406721A0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_000000014067A200((Object_14067A200*)sub_000000014067A420((Object_14067A420*)pLocal3, nArg2), (Object_14067A200_1*)pLocal2);
    sub_000000014068B480(&pArg1->n48);
    ((Element_14066CB60*)(&tLocal1))->Element_14066CB60::~Element_14066CB60();
}

// 0x000000014068C360
void sub_000000014068C360(Object_14068C360_1* pArg1, void* pArg2)
{
    Object_14068C360 tLocal1;
    tLocal1 = *(Object_14068C360*)sub_00000001406721B0(sub_0000000140689510((Object_140689510*)(&pArg1->n48)));
    Object_14068C360_2 tLocal2;
    tLocal2 = *(Object_14068C360_2*)sub_00000001406721B0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_14068C360_2*)((void*(*)(void*, void*))sub_000000014067A620)(pLocal3, pArg2) = tLocal2;
    sub_000000014068B5E0(&pArg1->n48);
}

// 0x000000014068C450
void sub_000000014068C450(Object_14068C450_1* pArg1, void* pArg2)
{
    Object_14068C450 tLocal1;
    tLocal1 = *(Object_14068C450*)sub_00000001406721C0(sub_00000001406895F0((Object_1406895F0*)(&pArg1->n48)));
    Object_14068C450_2 tLocal2;
    tLocal2 = *(Object_14068C450_2*)sub_00000001406721C0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    *(Object_14068C450_2*)((void*(*)(void*, void*))sub_000000014067A890)(pLocal3, pArg2) = tLocal2;
    sub_000000014068B750(&pArg1->n48);
}

// 0x000000014068C560
void sub_000000014068C560(Object_14068C560* pArg1, long long nArg2, long long nArg3)
{
    void* pLocal1 = &pArg1->n48;
    void* pLocal2 = sub_000000014067A420((Object_14067A420*)pLocal1, nArg3);
    void* pLocal3 = &pArg1->n48;
    void* pLocal4 = sub_000000014067A420((Object_14067A420*)pLocal3, nArg2);
    sub_00000001406729E0(pLocal4, pLocal2);
}

// 0x000000014068C710
void* sub_000000014068C710(Fn_14068C710* pArg1, Object_14068C710* pArg2)
{
    Object_14068C710 tLocal1;
    sub_00000001406783B0(&tLocal1);
    (*pArg1)(8, pArg1, &tLocal1);
    *pArg2 = tLocal1;
    return pArg2;
}

// 0x000000014068C960
int sub_000000014068C960()
{
    static int s_n149E899F0 = sub_000000014068B3E0();
    return s_n149E899F0;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001406675F0, 0x000000014066CB60, 0x000000014066CC00, 0x000000014066CC80, 0x000000014066CD70, 0x00000001406705F0, 0x0000000140670F50, 0x00000001406729E0, 0x0000000140675090, 0x00000001406781D0, 0x0000000140679890, 0x000000014067A820, 0x000000014067F070, 0x000000014067F0C0, 0x0000000140681150, 0x0000000140681210, 0x0000000140681A30, 0x0000000140681EC0, 0x0000000140681FF0, 0x0000000140682120, 0x0000000140682490, 0x0000000140682650, 0x0000000140688F10, 0x0000000140688FB0, 0x0000000140689AF0, 0x0000000140689DE0, 0x000000014068A2E0, 0x000000014068AC70, 0x000000014068AE70, 0x000000014068B480, 0x000000014068B5E0, 0x000000014068B750
