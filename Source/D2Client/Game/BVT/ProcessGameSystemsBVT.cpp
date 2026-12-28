// Source/D2Client/Game/BVT/ProcessGameSystemsBVT.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 56 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Records.h"
#include "D2Client/BVTPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Element_1403D49E0;
struct Element_1403D49E0_in910F0;
struct Element_1403D49E0_in91520;
struct Element_1403D49E0_in91870;
struct Element_1403D49E0_in92040;
struct Element_1403D49E0_in926B0;
struct Empty;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1403837F0;
struct Object_140383FB0;
struct Object_14038FF10;
struct Object_1405B5AC0;
struct Object_140790E30;
struct Object_1407910F0;
struct Object_140791520;
struct Object_140791870;
struct Object_140792040;
struct Object_1407926B0;
struct Object_140796330;
struct Object_140796530;
struct Object_140796630;
struct Object_140796A30;
struct Object_140796B30;
struct Object_140796D30;
struct Object_140796E30;
struct Object_140796F30;
struct Object_140797130;
struct Object_140797230;
struct Object_140797530;
struct Object_140797630;
struct Object_140797730;
struct Object_140797830;
struct Object_140797A30;
struct Object_140797C30;
struct Object_140797D30;
struct Object_140797E30;
struct Object_140797F30;
struct Object_140798030;
struct Object_140798130;
struct Object_140798430;
struct Object_140798830;
struct Object_140798930;
struct Object_140798B30;
struct Object_140798C30;
struct Object_140798E30;
struct Object_140798F30;
struct Object_140799030;
struct Object_140799130;
struct Object_140799330;
struct Object_140799530;
struct Object_140799630;
struct Object_140799730;
struct Object_140799830;
struct Object_140799930;
struct Object_140799A30;
struct Object_140799B30;
struct Object_140799C30;
struct Object_140799F30;
struct Object_14079A030;
struct Object_14079A130;
struct Object_14079A230;
struct Object_14079A430;
struct Object_14079A530;
struct Object_14079A630;
struct Object_14079AB30;
struct Object_1407B0A10;
struct Object_1407B0A10_1;
struct Object_1407B0EF0;
struct Object_1407B0EF0_1;
struct Object_1407B2B20;
struct Object_1407B2B20_1;
struct Object_1407B2B20_2;
struct Object_1407B2B20_3;
struct Object_1407B2B20_4;
struct Object_1407B3970;
struct Object_1407B3970_1;
struct Object_1407B3970_3;
struct Object_1407B3970_4;
struct Object_1407B3970_5;
struct Object_1407B3EA0;
struct Object_1407B3EA0_1;
struct Object_1407B3EA0_2;
struct Object_1407B3EA0_3;
struct Object_1407B4710;
struct Object_1407B4710_1;
struct Object_1407B4710_3;
struct Object_1407B4710_4;
struct Object_1407B4710_5;
struct Object_1407B4710_6;
struct Object_1407B4B50;
struct Object_1407B6D00;
struct Object_1407B6D00_1;
struct Object_1407B7820;
struct Object_1407BC9C0;
struct Object_1408DB240;
struct Object_1415E7330;
struct sub_0000000140383FB0_Arg;
struct sub_0000000149E8DDA0_Static;

enum
{
    STATS_GOLD = 14,
    STATS_DURABILITY = 72,
    INVBODYLOC_RARM = 4,
};

typedef void* (*Fn_1407B2B20)(void*, void*);
typedef void* (*Fn_1407B2B20_1)(void*, void*, void*);
typedef void* (*Fn_1407B3EA0)(void*, void*);
typedef void* (*Fn_1407B3EA0_1)(void*, void*, void*);
struct Element_1403D49E0
{
    Element_1403D49E0(Object_140797730, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140796530, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140798B30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140796F30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_14079A630, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140799030, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0(Object_140796B30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in910F0
{
    Element_1403D49E0_in910F0(Object_140799B30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140799F30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140799130, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140799630, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140799830, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140799530, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140799A30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140796630, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140797530, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140797D30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140799730, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in910F0(Object_140796E30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in910F0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in91520
{
    Element_1403D49E0_in91520(Object_140796A30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91520(Object_140798430, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91520(Object_140797C30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91520(Object_140799930, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91520(Object_14079A030, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91520(Object_140798830, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91520(Object_140798C30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91520(Object_140797630, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91520(Object_140796330, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in91520();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in91870
{
    Element_1403D49E0_in91870(Object_14079AB30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91870(Object_140797830, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91870(Object_140798E30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91870(Object_140798130, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91870(Object_140797A30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91870(Object_14079A130, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91870(Object_140798F30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91870(Object_140797E30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91870(Object_140797F30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in91870(Object_14079A530, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in91870();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in92040
{
    Element_1403D49E0_in92040(Object_140798930, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in92040(Object_140799C30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in92040(Object_140797130, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in92040(Object_140797230, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in92040(Object_14079A230, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in92040();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Element_1403D49E0_in926B0
{
    Element_1403D49E0_in926B0(Object_140799330, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in926B0(Object_14079A430, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in926B0(Object_140796D30, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    Element_1403D49E0_in926B0(Object_140798030, void*);   // 0x00000001403D49E0
    // iblis: differs a constructor
    ~Element_1403D49E0_in926B0();   // 0x00000001403D5180
    void* _unk0x00;
    char _unk0x08[40];
};
struct Empty
{
    char _unk0x00[0x1];
};
struct Object_140355A80
{
    char _unk0x00[0x120];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[36];
};
struct Object_140790E30
{
    void* _unk0x00[3];
};
struct Object_1407910F0
{
    void* _unk0x00[3];
};
struct Object_140791520
{
    void* _unk0x00[3];
};
struct Object_140791870
{
    void* _unk0x00[3];
};
struct Object_140792040
{
    void* _unk0x00[3];
};
struct Object_1407926B0
{
    void* _unk0x00[3];
};
struct Object_140796330
{
    Object_140796330(Empty);   // 0x0000000140796330
    Object_140796330(const Object_140796330&);
    void* _unk0x00[5];
};
struct Object_140796530
{
    Object_140796530(Empty);   // 0x0000000140796530
    Object_140796530(const Object_140796530&);
    void* _unk0x00[5];
};
struct Object_140796630
{
    Object_140796630(Empty);   // 0x0000000140796630
    Object_140796630(const Object_140796630&);
    void* _unk0x00[5];
};
struct Object_140796A30
{
    Object_140796A30(Empty);   // 0x0000000140796A30
    Object_140796A30(const Object_140796A30&);
    void* _unk0x00[5];
};
struct Object_140796B30
{
    Object_140796B30(Empty);   // 0x0000000140796B30
    Object_140796B30(const Object_140796B30&);
    void* _unk0x00[5];
};
struct Object_140796D30
{
    Object_140796D30(Empty);   // 0x0000000140796D30
    Object_140796D30(const Object_140796D30&);
    void* _unk0x00[5];
};
struct Object_140796E30
{
    Object_140796E30(Empty);   // 0x0000000140796E30
    Object_140796E30(const Object_140796E30&);
    void* _unk0x00[6];
};
struct Object_140796F30
{
    Object_140796F30(Empty);   // 0x0000000140796F30
    Object_140796F30(const Object_140796F30&);
    void* _unk0x00[5];
};
struct Object_140797130
{
    Object_140797130(Empty);   // 0x0000000140797130
    Object_140797130(const Object_140797130&);
    void* _unk0x00[5];
};
struct Object_140797230
{
    Object_140797230(Empty);   // 0x0000000140797230
    Object_140797230(const Object_140797230&);
    void* _unk0x00[5];
};
struct Object_140797530
{
    Object_140797530(Empty);   // 0x0000000140797530
    Object_140797530(const Object_140797530&);
    void* _unk0x00[5];
};
struct Object_140797630
{
    Object_140797630(Empty);   // 0x0000000140797630
    Object_140797630(const Object_140797630&);
    void* _unk0x00[5];
};
struct Object_140797730
{
    Object_140797730(Empty);   // 0x0000000140797730
    Object_140797730(const Object_140797730&);
    void* _unk0x00[5];
};
struct Object_140797830
{
    Object_140797830(Empty);   // 0x0000000140797830
    Object_140797830(const Object_140797830&);
    void* _unk0x00[5];
};
struct Object_140797A30
{
    Object_140797A30(Empty);   // 0x0000000140797A30
    Object_140797A30(const Object_140797A30&);
    void* _unk0x00[5];
};
struct Object_140797C30
{
    Object_140797C30(Empty);   // 0x0000000140797C30
    Object_140797C30(const Object_140797C30&);
    void* _unk0x00[5];
};
struct Object_140797D30
{
    Object_140797D30(Empty);   // 0x0000000140797D30
    Object_140797D30(const Object_140797D30&);
    void* _unk0x00[5];
};
struct Object_140797E30
{
    Object_140797E30(Empty);   // 0x0000000140797E30
    Object_140797E30(const Object_140797E30&);
    void* _unk0x00[5];
};
struct Object_140797F30
{
    Object_140797F30(Empty);   // 0x0000000140797F30
    Object_140797F30(const Object_140797F30&);
    void* _unk0x00[5];
};
struct Object_140798030
{
    Object_140798030(Empty);   // 0x0000000140798030
    Object_140798030(const Object_140798030&);
    void* _unk0x00[6];
};
struct Object_140798130
{
    Object_140798130(Empty);   // 0x0000000140798130
    Object_140798130(const Object_140798130&);
    void* _unk0x00[5];
};
struct Object_140798430
{
    Object_140798430(Empty);   // 0x0000000140798430
    Object_140798430(const Object_140798430&);
    void* _unk0x00[5];
};
struct Object_140798830
{
    Object_140798830(Empty);   // 0x0000000140798830
    Object_140798830(const Object_140798830&);
    void* _unk0x00[5];
};
struct Object_140798930
{
    Object_140798930(Empty);   // 0x0000000140798930
    Object_140798930(const Object_140798930&);
    void* _unk0x00[5];
};
struct Object_140798B30
{
    Object_140798B30(Empty);   // 0x0000000140798B30
    Object_140798B30(const Object_140798B30&);
    void* _unk0x00[5];
};
struct Object_140798C30
{
    Object_140798C30(Empty);   // 0x0000000140798C30
    Object_140798C30(const Object_140798C30&);
    void* _unk0x00[5];
};
struct Object_140798E30
{
    Object_140798E30(Empty);   // 0x0000000140798E30
    Object_140798E30(const Object_140798E30&);
    void* _unk0x00[5];
};
struct Object_140798F30
{
    Object_140798F30(Empty);   // 0x0000000140798F30
    Object_140798F30(const Object_140798F30&);
    void* _unk0x00[5];
};
struct Object_140799030
{
    Object_140799030(Empty);   // 0x0000000140799030
    Object_140799030(const Object_140799030&);
    void* _unk0x00[5];
};
struct Object_140799130
{
    Object_140799130(Empty);   // 0x0000000140799130
    Object_140799130(const Object_140799130&);
    void* _unk0x00[5];
};
struct Object_140799330
{
    Object_140799330(Empty);   // 0x0000000140799330
    Object_140799330(const Object_140799330&);
    void* _unk0x00[5];
};
struct Object_140799530
{
    Object_140799530(Empty);   // 0x0000000140799530
    Object_140799530(const Object_140799530&);
    void* _unk0x00[5];
};
struct Object_140799630
{
    Object_140799630(Empty);   // 0x0000000140799630
    Object_140799630(const Object_140799630&);
    void* _unk0x00[5];
};
struct Object_140799730
{
    Object_140799730(Empty);   // 0x0000000140799730
    Object_140799730(const Object_140799730&);
    void* _unk0x00[5];
};
struct Object_140799830
{
    Object_140799830(Empty);   // 0x0000000140799830
    Object_140799830(const Object_140799830&);
    void* _unk0x00[5];
};
struct Object_140799930
{
    Object_140799930(Empty);   // 0x0000000140799930
    Object_140799930(const Object_140799930&);
    void* _unk0x00[5];
};
struct Object_140799A30
{
    Object_140799A30(Empty);   // 0x0000000140799A30
    Object_140799A30(const Object_140799A30&);
    void* _unk0x00[5];
};
struct Object_140799B30
{
    Object_140799B30(Empty);   // 0x0000000140799B30
    Object_140799B30(const Object_140799B30&);
    void* _unk0x00[5];
};
struct Object_140799C30
{
    Object_140799C30(Empty);   // 0x0000000140799C30
    Object_140799C30(const Object_140799C30&);
    void* _unk0x00[5];
};
struct Object_140799F30
{
    Object_140799F30(Empty);   // 0x0000000140799F30
    Object_140799F30(const Object_140799F30&);
    void* _unk0x00[5];
};
struct Object_14079A030
{
    Object_14079A030(Empty);   // 0x000000014079A030
    Object_14079A030(const Object_14079A030&);
    void* _unk0x00[5];
};
struct Object_14079A130
{
    Object_14079A130(Empty);   // 0x000000014079A130
    Object_14079A130(const Object_14079A130&);
    void* _unk0x00[5];
};
struct Object_14079A230
{
    Object_14079A230(Empty);   // 0x000000014079A230
    Object_14079A230(const Object_14079A230&);
    void* _unk0x00[5];
};
struct Object_14079A430
{
    Object_14079A430(Empty);   // 0x000000014079A430
    Object_14079A430(const Object_14079A430&);
    void* _unk0x00[5];
};
struct Object_14079A530
{
    Object_14079A530(Empty);   // 0x000000014079A530
    Object_14079A530(const Object_14079A530&);
    void* _unk0x00[6];
};
struct Object_14079A630
{
    Object_14079A630(Empty);   // 0x000000014079A630
    Object_14079A630(const Object_14079A630&);
    void* _unk0x00[5];
};
struct Object_14079AB30
{
    Object_14079AB30(Empty);   // 0x000000014079AB30
    Object_14079AB30(const Object_14079AB30&);
    void* _unk0x00[5];
};
struct Object_1407B0A10
{
    char _unk0x00[0x110];
};
struct Object_1407B0A10_1
{
    void* _unk0x00[36];
};
struct Object_1407B0EF0
{
    char _unk0x00[0x110];
};
struct Object_1407B0EF0_1
{
    void* _unk0x00[36];
};
struct Object_1407B2B20
{
    char _unk0x00[0x80];
    Fn_1407B2B20_1 p80;                     // 0x80
    char _unk0x88[0x40];
    Fn_1407B2B20 pC8;                       // 0xC8
};
struct Object_1407B2B20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B2B20_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B2B20_3
{
    void* _unk0x00[2];
};
struct Object_1407B2B20_4
{
    void* _unk0x00[7];
};
struct alignas(8) Object_1407B3970
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1407B3970_1
{
    long long _unk0x00[18];
};
struct alignas(8) Object_1407B3970_3
{
    long long _unk0x00[18];
};
struct Object_1407B3970_4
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
};
struct alignas(8) Object_1407B3970_5
{
    long long _unk0x00[36];
};
struct Object_1407B3EA0
{
    char _unk0x00[0x80];
    Fn_1407B3EA0_1 p80;                     // 0x80
    char _unk0x88[0x40];
    Fn_1407B3EA0 pC8;                       // 0xC8
};
struct Object_1407B3EA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B3EA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1407B3EA0_3
{
    void* _unk0x00[2];
};
struct alignas(8) Object_1407B4710
{
    void* _unk0x00[17];
};
struct alignas(8) Object_1407B4710_1
{
    long long _unk0x00[18];
};
struct alignas(8) Object_1407B4710_3
{
    long long _unk0x00[18];
};
struct alignas(8) Object_1407B4710_4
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
};
struct alignas(8) Object_1407B4710_5
{
    long long _unk0x00[36];
};
struct Object_1407B4710_6
{
    void* _unk0x00[36];
};
struct Object_1407B4B50
{
    char _unk0x00[0x110];
};
struct Object_1407B6D00
{
    char _unk0x00[0x110];
};
struct Object_1407B6D00_1
{
    void* _unk0x00[36];
};
struct Object_1407B7820
{
    void* _unk0x00[36];
};
struct Object_1407BC9C0
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_0000000149E8DDA0_Static
{
    ~sub_0000000149E8DDA0_Static();   // 0x000000014076A100
    void* _unk0x00[1];
};

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DE00;   // 0x0000000149E8DE00
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08
extern void* g_0000000149E8DEC8;   // 0x0000000149E8DEC8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
extern UNIT* npc;   // 0x0000000149E8DDF0
extern int g_0000000149E8DDFC;   // 0x0000000149E8DDFC
extern UNIT* g_0000000149E8DDE0;   // 0x0000000149E8DDE0
// iblis: differs this file has another name for it
extern char g_0000000149E8DF00[];   // 0x0000000149E8DF00


void sub_0000000140768EF0(void*, std::initializer_list<Element_1403D49E0>, void*);   // 0x0000000140768EF0
// iblis: differs this file has another name for it

void sub_00000001407AF670(void* pArg1);
void sub_00000001407AF900(void* pArg1);
void sub_00000001407AFB00(void* pArg1);
void sub_00000001407B01A0(void* pArg1);
void sub_00000001407B0A10(void* pArg1);
void sub_00000001407B0C20(void* pTest);
void sub_00000001407B0EF0(void* pArg1);
void sub_00000001407B1290(void* pTest);
void sub_00000001407B1390(void* pTest);
void sub_00000001407B15F0(void* pArg1);
void sub_00000001407B16E0(void* pArg1);
void sub_00000001407B1840(void* pArg1);
void sub_00000001407B1BB0(void* pArg1);
void sub_00000001407B1EF0(void* pArg1);
void sub_00000001407B2280(void* pArg1);
void sub_00000001407B2490(void* pArg1);
void sub_00000001407B2540(void* pArg1);
void sub_00000001407B2960(void* pArg1);
void sub_00000001407B2A00(void* pArg1);
void sub_00000001407B2B20(void* pArg1);
void sub_00000001407B2F30(void* pArg1);
void sub_00000001407B30E0(void* pTest);
void sub_00000001407B33A0(void* pArg1);
void sub_00000001407B3590(void* pArg1);
void sub_00000001407B3970(void* pArg1);
void sub_00000001407B3D20(void* pArg1);
void sub_00000001407B3EA0(void* pArg1);
void sub_00000001407B41B0(void* pArg1);
void sub_00000001407B42C0(void* pArg1);
void sub_00000001407B44B0(void* pArg1);
bool sub_00000001407B4710(void* pArg1);
void sub_00000001407B49F0(void* pArg1);
void sub_00000001407B4B50(void* pArg1);
void sub_00000001407B4F90(void* pArg1);
void sub_00000001407B5120(void* pArg1);
void sub_00000001407B5750(void* pArg1);
void sub_00000001407B5930(void* pArg1);
void sub_00000001407B5AB0(void* pTest);
void sub_00000001407B5BB0(void* pTest);
void sub_00000001407B5D30(void* pArg1);
void sub_00000001407B60B0(void* pTest);
void sub_00000001407B63B0(void* pArg1);
void sub_00000001407B6BB0(void* pArg1);
void sub_00000001407B6D00(void* pArg1);
void sub_00000001407B6E90(void* pArg1);
void sub_00000001407B70D0(void* pArg1);
void sub_00000001407B7300(void* pUnused);
void sub_00000001407B7610(void* pArg1);
void sub_00000001407B7820(void* pArg1);


// 0x0000000140790E30
void sub_0000000140790E30()
{
    Object_140790E30 tLocal1;
    unsigned char nLocal2;
    sub_0000000140768EF0(&tLocal1, std::initializer_list<Element_1403D49E0>{ Element_1403D49E0(Object_140797730(Empty{}), (void*)3000), Element_1403D49E0(Object_140796530(Empty{}), (void*)3000), Element_1403D49E0(Object_140798B30(Empty{}), (void*)3000), Element_1403D49E0(Object_140796F30(Empty{}), (void*)3000), Element_1403D49E0(Object_14079A630(Empty{}), (void*)3000), Element_1403D49E0(Object_140799030(Empty{}), (void*)3000), Element_1403D49E0(Object_140796B30(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001407910F0
void sub_00000001407910F0()
{
    Object_1407910F0 tLocal1;
    int nLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0_in910F0>, void*))sub_0000000140768EF0)(&tLocal1, std::initializer_list<Element_1403D49E0_in910F0>{ Element_1403D49E0_in910F0(Object_140799B30(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140799F30(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140799130(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140799630(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140799830(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140799530(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140799A30(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140796630(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140797530(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140797D30(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140799730(Empty{}), (void*)3000), Element_1403D49E0_in910F0(Object_140796E30(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140791520
void sub_0000000140791520()
{
    Object_140791520 tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0_in91520>, void*))sub_0000000140768EF0)(&tLocal1, std::initializer_list<Element_1403D49E0_in91520>{ Element_1403D49E0_in91520(Object_140796A30(Empty{}), (void*)3000), Element_1403D49E0_in91520(Object_140798430(Empty{}), (void*)3000), Element_1403D49E0_in91520(Object_140797C30(Empty{}), (void*)3000), Element_1403D49E0_in91520(Object_140799930(Empty{}), (void*)3000), Element_1403D49E0_in91520(Object_14079A030(Empty{}), (void*)3000), Element_1403D49E0_in91520(Object_140798830(Empty{}), (void*)3000), Element_1403D49E0_in91520(Object_140798C30(Empty{}), (void*)3000), Element_1403D49E0_in91520(Object_140797630(Empty{}), (void*)3000), Element_1403D49E0_in91520(Object_140796330(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140791870
void sub_0000000140791870()
{
    Object_140791870 tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0_in91870>, void*))sub_0000000140768EF0)(&tLocal1, std::initializer_list<Element_1403D49E0_in91870>{ Element_1403D49E0_in91870(Object_14079AB30(Empty{}), (void*)3000), Element_1403D49E0_in91870(Object_140797830(Empty{}), (void*)3000), Element_1403D49E0_in91870(Object_140798E30(Empty{}), (void*)3000), Element_1403D49E0_in91870(Object_140798130(Empty{}), (void*)3000), Element_1403D49E0_in91870(Object_140797A30(Empty{}), (void*)3000), Element_1403D49E0_in91870(Object_14079A130(Empty{}), (void*)3000), Element_1403D49E0_in91870(Object_140798F30(Empty{}), (void*)3000), Element_1403D49E0_in91870(Object_140797E30(Empty{}), (void*)3000), Element_1403D49E0_in91870(Object_140797F30(Empty{}), (void*)3000), Element_1403D49E0_in91870(Object_14079A530(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x0000000140792040
void sub_0000000140792040()
{
    Object_140792040 tLocal1;
    unsigned char nLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0_in92040>, void*))sub_0000000140768EF0)(&tLocal1, std::initializer_list<Element_1403D49E0_in92040>{ Element_1403D49E0_in92040(Object_140798930(Empty{}), (void*)3000), Element_1403D49E0_in92040(Object_140799C30(Empty{}), (void*)3000), Element_1403D49E0_in92040(Object_140797130(Empty{}), (void*)3000), Element_1403D49E0_in92040(Object_140797230(Empty{}), (void*)3000), Element_1403D49E0_in92040(Object_14079A230(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001407926B0
void sub_00000001407926B0()
{
    Object_1407926B0 tLocal1;
    int nLocal2;
    ((void(*)(void*, std::initializer_list<Element_1403D49E0_in926B0>, void*))sub_0000000140768EF0)(&tLocal1, std::initializer_list<Element_1403D49E0_in926B0>{ Element_1403D49E0_in926B0(Object_140799330(Empty{}), (void*)3000), Element_1403D49E0_in926B0(Object_14079A430(Empty{}), (void*)3000), Element_1403D49E0_in926B0(Object_140796D30(Empty{}), (void*)3000), Element_1403D49E0_in926B0(Object_140798030(Empty{}), (void*)3000) }, sub_00000001407680E0(&nLocal2));
    sub_00000001408CD280(&tLocal1);
    ((sub_0000000149E8DDA0_Static*)(&tLocal1))->sub_0000000149E8DDA0_Static::~sub_0000000149E8DDA0_Static();
}

// 0x00000001407AF670
void sub_00000001407AF670(void* pArg1)
{
    inventory = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"), 277);
    int nLocal1;
    item = (UNIT*)sub_0000000140A6C250(inventory, 0, 0, &nLocal1, &nLocal1, 0, 0);
#line 281 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 14, 0) < 0x2328, "StatsGetCurrentStat(player, STATS_GOLD) < 9000");
#line 282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DE00 == UnitGetClassEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 282), "itemClass == UnitGetClass(item)");
}

// 0x00000001407AF900
void sub_00000001407AF900(void* pArg1)
{
    g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    Object_1407BC9C0* pLocal1 = (Object_1407BC9C0*)sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
    sub_00000001415E7330(sub_00000001407BC9C0(pLocal1, 1));
    sub_0000000141600C40(pLocal1, 1);
    Object_140356B90 tLocal2;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal2, D2UINameStrc("DialogMessage", 13), D2UINameStrc("ListItemClicked", 15)));
    sub_0000000140356B90(&tLocal2);
}

// 0x00000001407AFB00
void sub_00000001407AFB00(void* pArg1)
{
    player = UnitGetControl(UnitGetControlIndex());
    item = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 4, 306);
#line 54 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
    g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 55);
    SELECT_RefreshHoverUnit(0, item);
    int nLocal1 = g_0000000149E8DDF8;
    UNIT* pLocal2 = player;
    int nLocal3 = 22;
    int nLocal4;
    int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
    UNITMODE_DoUnitAction(nLocal5, pLocal2, 4, nLocal1);
    sub_000000014036B9E0();
}

// 0x00000001407B01A0
void sub_00000001407B01A0(void* pArg1)
{
    g_0000000149E8DEC8 = UISystem::GetPanel("HireMenuPanel");
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"ListContainer");
    UISystem::Broadcast(sub_00000001407BCA00(pLocal1));
}

// 0x00000001407B0A10
void sub_00000001407B0A10(void* pArg1)
{
    player = UnitGetControl(UnitGetControlIndex());
    void* pLocal1 = sub_0000000140580220();
    sub_0000000142A485A0(pLocal1, 2);
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 207);
    int nLocal2 = UnitGetGameY(npc);
    int nLocal3 = UnitGetGameX(npc);
    Object_1407B0A10 tLocal4;
    sub_0000000140488590(&tLocal4, (void*)"goto 1 %i %i", nLocal3, nLocal2);
    Object_1407B0A10_1 tLocal5;
    Object_1407B0A10_1* pLocal6 = &tLocal5;
    unsigned char nLocal7;
    sub_000000014036A8A0(sub_0000000140383FB0(pLocal6, &tLocal4, sub_0000000140335370(&nLocal7)));
}

// 0x00000001407B0C20
void sub_00000001407B0C20(void* pTest)
{
    item = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(g_0000000149E8DDE0), 4, 306);
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(!INVENTORYHasItemTest(inventory, item));
}

// 0x00000001407B0EF0
void sub_00000001407B0EF0(void* pArg1)
{
    player = UnitGetControl(UnitGetControlIndex());
    void* pLocal1 = sub_0000000140580220();
    sub_0000000142A485A0(pLocal1, 2);
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 150);
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 541);
    int nLocal2 = UnitGetGameY(npc);
    int nLocal3 = UnitGetGameX(npc);
    Object_1407B0EF0 tLocal4;
    sub_0000000140488590(&tLocal4, (void*)"goto 1 %i %i", nLocal3, nLocal2);
    Object_1407B0EF0_1 tLocal5;
    Object_1407B0EF0_1* pLocal6 = &tLocal5;
    unsigned char nLocal7;
    sub_000000014036A8A0(sub_0000000140383FB0(pLocal6, &tLocal4, sub_0000000140335370(&nLocal7)));
}

// 0x00000001407B1290
void sub_00000001407B1290(void* pTest)
{
    item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYHasItemTest(inventory, item));
}

// 0x00000001407B1390
void sub_00000001407B1390(void* pTest)
{
    item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 72 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) == item);
#line 73 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    sub_0000000140481FD0(0x18, UnitGetIdEx(item, __FILE__, __LINE__), 0, 0, 0);
}

// 0x00000001407B15F0
void sub_00000001407B15F0(void* pArg1)
{
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(INVENTORYHasItemTest((*(void**)&inventory), item), "INVENTORYHasItemTest(inventory, item)");
    int nLocal1 = ItemGetInvPage(item);
    int nLocal2 = UnitGetGameY(item);
    int nLocal3 = UnitGetGameX(item);
    int nLocal4 = g_0000000149E8DDF8;
    sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
}

// 0x00000001407B16E0
void sub_00000001407B16E0(void* pArg1)
{
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 510 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(INVENTORYGetHandItem((D2InventoryStrc*)inventory) == item, "INVENTORYGetHandItem(inventory) == item");
    MSG_SendTwoDwords(26, g_0000000149E8DDF8, 4);
}

// 0x00000001407B1840
void sub_00000001407B1840(void* pArg1)
{
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 150);
#line 549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 550);
    SELECT_RefreshHoverUnit(0, npc);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    UNIT* pLocal3 = player;
    int nLocal4 = 1;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
    int nLocal7 = g_0000000149E8DDFC;
    UNIT* pLocal8 = player;
    int nLocal9 = 47;
    int nLocal10;
    int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
    sub_000000014036B9E0();
}

// 0x00000001407B1BB0
void sub_00000001407B1BB0(void* pArg1)
{
    player = UnitGetControl(UnitGetControlIndex());
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(!UnitIsDead(player));
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 2, 267);
#line 166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 167);
    SELECT_RefreshHoverUnit(0, npc);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    UNIT* pLocal3 = player;
    int nLocal4 = 1;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
    int nLocal7 = g_0000000149E8DDFC;
    UNIT* pLocal8 = player;
    int nLocal9 = 65;
    int nLocal10;
    int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    PLAYER_SetPlayerMode(nLocal11, pLocal8, 2, nLocal7, 0);
    sub_000000014036B9E0();
}

// 0x00000001407B1EF0
void sub_00000001407B1EF0(void* pArg1)
{
    g_0000000149E8DEC8 = sub_000000014158F7B0(11);
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    Object_140355A80 tLocal1;
    Object_1405B5AC0* pLocal2 = (Object_1405B5AC0*)sub_0000000140355A80(&tLocal1, D2UINameStrc("InputMessage", 12), D2UINameStrc("RightMouseButtonDown", 20));
    UISystem::Broadcast(sub_00000001405B5AC0(pLocal2, g_0000000149E8DF00));
    sub_0000000140356B90((Object_140356B90*)(&tLocal1));
}

// 0x00000001407B2280
void sub_00000001407B2280(void* pArg1)
{
    player = UnitGetControl(UnitGetControlIndex());
    void* pLocal1 = sub_0000000140580220();
    sub_0000000142A485A0(pLocal1, 2);
    item = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 4, 306);
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
    g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 305);
    SELECT_RefreshHoverUnit(0, item);
    int nLocal2 = g_0000000149E8DDF8;
    UNIT* pLocal3 = player;
    int nLocal4 = 22;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal3, 4, nLocal2);
    sub_000000014036B9E0();
}

// 0x00000001407B2490
void sub_00000001407B2490(void* pArg1)
{
    g_0000000149E8DEC8 = UISystem::GetPanel("ScrollSpeechPanel");
#line 559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    sub_00000001408DB240((Object_1408DB240*)sub_00000001407A4360(g_0000000149E8DEC8, (void*)"ScrollSpeechWidget"));
    sub_00000001404BA3C0(g_0000000149E8DDFC);
}

// 0x00000001407B2540
void sub_00000001407B2540(void* pArg1)
{
    g_0000000149E8DEC8 = UISystem::GetPanel("ScrollSpeechPanel");
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    sub_00000001408DB240((Object_1408DB240*)sub_00000001407A4360(g_0000000149E8DEC8, (void*)"ScrollSpeechWidget"));
}

// 0x00000001407B2960
void sub_00000001407B2960(void* pArg1)
{
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
    int nLocal1 = ItemGetInvPage(item);
    int nLocal2 = UnitGetGameY(item);
    int nLocal3 = UnitGetGameX(item);
    int nLocal4 = g_0000000149E8DDF8;
    sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
}

// 0x00000001407B2A00
void sub_00000001407B2A00(void* pArg1)
{
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
    inventory = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"), 353);
#line 354 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYHasItemTest(inventory, item));
    int nLocal1 = ItemGetInvPage(item);
    int nLocal2 = UnitGetGameY(item);
    int nLocal3 = UnitGetGameX(item);
    int nLocal4 = g_0000000149E8DDF8;
    sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
}

// 0x00000001407B2B20
void sub_00000001407B2B20(void* pArg1)
{
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) == item);
    g_0000000149E8DEC8 = sub_000000014158F7B0(11);
#line 362 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    Object_1407B2B20** pLocal1 = (Object_1407B2B20**)sub_000000014074AD70(g_0000000149E8DEC8, (void*)"grid");
    item = (UNIT*)(*pLocal1)->pC8(pLocal1, (void*)&(const Object_1407B2B20_1&)Object_1407B2B20_1{ 0, 0 });
    g_0000000149E8DE00 = UnitGetClassEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 365);
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
    Object_1407B2B20_3 tLocal6;
    void* pLocal7 = (*pLocal1)->p80(pLocal1, &tLocal6, (void*)*(long long*)&(const Object_1407B2B20_2&)Object_1407B2B20_2{ 0, 0 });
    void* pLocal8;
    sub_000000014069F900(pLocal7, &pLocal8);
    Object_1407B2B20_4 tLocal9;
    sub_000000014059D100(pLocal8, 1, 1, &tLocal9);
    Object_140356B90 tLocal10;
    void* pLocal11 = sub_0000000140355A80(&tLocal10, D2UINameStrc("InputMessage", 12), D2UINameStrc("LeftMouseButtonDown", 19));
    UISystem::Broadcast(sub_00000001405B5AC0(pLocal11, &tLocal9));
    sub_0000000140356B90(&tLocal10);
}

// 0x00000001407B2F30
void sub_00000001407B2F30(void* pArg1)
{
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 323);
    SELECT_RefreshHoverUnit(0, npc);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    UNIT* pLocal3 = player;
    int nLocal4 = 1;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
    int nLocal7 = g_0000000149E8DDFC;
    UNIT* pLocal8 = player;
    int nLocal9 = 47;
    int nLocal10;
    int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
    sub_000000014036B9E0();
}

// 0x00000001407B30E0
void sub_00000001407B30E0(void* pTest)
{
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(item, STATS_DURABILITY) == StatsGetCurrentMaxDurability(item));
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(StatsGetCurrentStat(player, STATS_GOLD) < 9000);
}

// 0x00000001407B33A0
void sub_00000001407B33A0(void* pArg1)
{
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 216);
    SELECT_RefreshHoverUnit(0, npc);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    UNIT* pLocal3 = player;
    int nLocal4 = 1;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
    int nLocal7 = g_0000000149E8DDFC;
    UNIT* pLocal8 = player;
    int nLocal9 = 47;
    int nLocal10;
    int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
    sub_000000014036B9E0();
}

// 0x00000001407B3590
void sub_00000001407B3590(void* pArg1)
{
    SELECT_RefreshHoverUnit(0, npc);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    UNIT* pLocal3 = player;
    int nLocal4 = 1;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
    int nLocal7 = g_0000000149E8DDFC;
    UNIT* pLocal8 = player;
    int nLocal9 = 47;
    int nLocal10;
    int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
    sub_000000014036B9E0();
}

// 0x00000001407B3970
void sub_00000001407B3970(void* pArg1)
{
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(!RosterPetsHasPets((UNIT*)player), "!RosterPetsHasPets(player)");
    g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 590 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
    sub_00000001415E7330((Object_1415E7330**)sub_00000001407BC9C0((Object_1407BC9C0*)pLocal1, 0));
    sub_0000000141600C40(pLocal1, 1);
    Object_1407B3970_1 tLocal2;
    Object_1407B3970 tLocal3;
    tLocal3 = *(Object_1407B3970*)sub_000000014035B680_Arg(&tLocal2, (void*)"ListItemClicked", (void*)15);
    Object_1407B3970_4 tLocal5;
    Object_1407B3970_3 tLocal4;
    *(Object_1407B3970*)(&tLocal5) = *(Object_1407B3970*)sub_000000014035B680_Arg(&tLocal4, (void*)"DialogMessage", (void*)13);
    *(Object_1407B3970*)(&tLocal5.n90) = tLocal3;
    *(Object_1407B3970*)(&tLocal5.n120) = *(Object_1407B3970*)(&tLocal5);
    Object_1407B3970_5 tLocal6;
    UISystem::Broadcast(((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal5.n120), (Object_140355A80_4*)(&tLocal5.n90)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    unsigned char nLocal7;
    ((bool(*)(Object_140383FB0))sub_000000014036A8A0)(Object_140383FB0((void*)"gold 9000", sub_0000000140335370(&nLocal7)));
    sub_00000001404BA3C0(g_0000000149E8DDFC);
}

// 0x00000001407B3D20
void sub_00000001407B3D20(void* pArg1)
{
    player = UnitGetControl(UnitGetControlIndex());
    item = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 4, 306);
#line 396 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
    g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 397);
    SELECT_RefreshHoverUnit(0, item);
    int nLocal1 = g_0000000149E8DDF8;
    UNIT* pLocal2 = player;
    int nLocal3 = 22;
    int nLocal4;
    int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
    UNITMODE_DoUnitAction(nLocal5, pLocal2, 4, nLocal1);
    sub_000000014036B9E0();
}

// 0x00000001407B3EA0
void sub_00000001407B3EA0(void* pArg1)
{
    g_0000000149E8DEC8 = sub_000000014158F7B0(11);
#line 247 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    Object_1407B3EA0** pLocal1 = (Object_1407B3EA0**)sub_000000014074AD70(g_0000000149E8DEC8, (void*)"grid");
    item = (UNIT*)(*pLocal1)->pC8(pLocal1, (void*)&(const Object_1407B3EA0_1&)Object_1407B3EA0_1{ 0, 0 });
    g_0000000149E8DE00 = UnitGetClassEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 250);
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
    Object_1407B3EA0_3 tLocal6;
    void* pLocal7 = (*pLocal1)->p80(pLocal1, &tLocal6, (void*)*(long long*)&(const Object_1407B3EA0_2&)Object_1407B3EA0_2{ 0, 0 });
    void* pLocal8;
    sub_000000014069F900(pLocal7, &pLocal8);
    sub_000000014059D100(pLocal8, 4, 1, g_0000000149E8DF00);
    Object_140356B90 tLocal9;
    void* pLocal10 = sub_0000000140355A80(&tLocal9, D2UINameStrc("InputMessage", 12), D2UINameStrc("RightMouseButtonDown", 20));
    UISystem::Broadcast(sub_00000001405B5AC0(pLocal10, g_0000000149E8DF00));
    sub_0000000140356B90(&tLocal9);
}

// 0x00000001407B41B0
void sub_00000001407B41B0(void* pArg1)
{
    sub_000000014059D2F0();
    player = UnitGetControl(UnitGetControlIndex());
    inventory = (D2InventoryStrc*)UnitGetInventoryEx((UNIT*)player, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 489);
    item = (UNIT*)sub_0000000140A6C8B0(inventory, 4);
    g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 491);
    MSG_SendTwoDwords(28, UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 493), 4);
}

// 0x00000001407B42C0
void sub_00000001407B42C0(void* pArg1)
{
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 417);
    SELECT_RefreshHoverUnit(0, npc);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    UNIT* pLocal3 = player;
    int nLocal4 = 1;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
    int nLocal7 = g_0000000149E8DDFC;
    UNIT* pLocal8 = player;
    int nLocal9 = 47;
    int nLocal10;
    int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    PLAYER_SetPlayerMode(nLocal11, pLocal8, 1, nLocal7, 0);
    sub_000000014036B9E0();
}

// 0x00000001407B44B0
void sub_00000001407B44B0(void* pArg1)
{
    sub_000000014059D2F0();
    inventory = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"), 63);
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYHasItemTest(inventory, item));
    int nLocal1 = ItemGetInvPage(item);
    int nLocal2 = UnitGetGameY(item);
    int nLocal3 = UnitGetGameX(item);
    int nLocal4 = g_0000000149E8DDF8;
    sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
}

// 0x00000001407B4710
bool sub_00000001407B4710(void* pArg1)
{
    inventory = (D2InventoryStrc*)UnitGetInventoryEx((UNIT*)player, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 258);
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(!INVENTORYHasItemTest(inventory, item), "!INVENTORYHasItemTest(inventory, item)");
    g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    void* pLocal1 = sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
    sub_00000001415E7330(sub_00000001407BC9C0((Object_1407BC9C0*)pLocal1, 0));
    sub_0000000141600C40(pLocal1, 1);
    Object_1407B4710_1 tLocal2;
    Object_1407B4710 tLocal3;
    tLocal3 = *(Object_1407B4710*)sub_000000014035B680_Arg(&tLocal2, (void*)"ListItemClicked", (void*)15);
    Object_1407B4710_4 tLocal5;
    Object_1407B4710_3 tLocal4;
    *(Object_1407B4710*)(&tLocal5) = *(Object_1407B4710*)sub_000000014035B680_Arg(&tLocal4, (void*)"DialogMessage", (void*)13);
    *(Object_1407B4710*)(&tLocal5.n90) = tLocal3;
    *(Object_1407B4710*)(&tLocal5.n120) = *(Object_1407B4710*)(&tLocal5);
    Object_1407B4710_5 tLocal6;
    UISystem::Broadcast(((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal6), (Object_140355A80_3*)(&tLocal5.n120), (Object_140355A80_4*)(&tLocal5.n90)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal6));
    Object_1407B4710_6 tLocal8;
    void* pLocal7 = &tLocal8;
    unsigned char nLocal9;
    return ((bool(*)(void*))sub_000000014036A8A0)(sub_0000000140383FB0(pLocal7, (void*)"gold 9000", sub_0000000140335370(&nLocal9)));
}

// 0x00000001407B49F0
void sub_00000001407B49F0(void* pArg1)
{
    g_0000000149E8DEC8 = sub_000000014158F7B0(11);
    Object_140356B90 tLocal1;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal1, D2UINameStrc("VendorPanelMessage", 18), D2UINameStrc("RepairAll", 9)));
    sub_0000000140356B90(&tLocal1);
}

// 0x00000001407B4B50
void sub_00000001407B4B50(void* pArg1)
{
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 314);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    Object_1407B4B50 tLocal3;
    sub_0000000140488590(&tLocal3, (void*)"goto 1 %i %i", nLocal2, nLocal1);
    unsigned char nLocal4;
    ((float(*)(sub_0000000140383FB0_Arg))sub_000000014036A8A0)(sub_0000000140383FB0_Arg(&tLocal3, sub_0000000140335370(&nLocal4)));
}

// 0x00000001407B4F90
void sub_00000001407B4F90(void* pArg1)
{
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(INVENTORYGetHandItem((D2InventoryStrc*)inventory) == item, "INVENTORYGetHandItem(inventory) == item");
    sub_0000000140481EC0(23, g_0000000149E8DDF8);
}

// 0x00000001407B5120
void sub_00000001407B5120(void* pArg1)
{
    player = UnitGetControl(UnitGetControlIndex());
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 2, 267);
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 125);
    SELECT_RefreshHoverUnit(0, npc);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    UNIT* pLocal3 = player;
    int nLocal4 = 1;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
    int nLocal7 = g_0000000149E8DDFC;
    UNIT* pLocal8 = player;
    int nLocal9 = 65;
    int nLocal10;
    int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    PLAYER_SetPlayerMode(nLocal11, pLocal8, 2, nLocal7, 0);
    sub_000000014036B9E0();
}

// 0x00000001407B5750
void sub_00000001407B5750(void* pArg1)
{
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(INVENTORYHasItemTest(inventory, item), "INVENTORYHasItemTest(inventory, item)");
}

// 0x00000001407B5930
void sub_00000001407B5930(void* pArg1)
{
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
    inventory = UnitGetInventoryEx(player, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"), 134);
#line 135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYHasItemTest(inventory, item));
    int nLocal1 = ItemGetInvPage(item);
    int nLocal2 = UnitGetGameY(item);
    int nLocal3 = UnitGetGameX(item);
    int nLocal4 = g_0000000149E8DDF8;
    sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
}

// 0x00000001407B5AB0
void sub_00000001407B5AB0(void* pTest)
{
    item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) == item);
#line 182 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    sub_0000000140481FD0(0x18, UnitGetIdEx(item, __FILE__, __LINE__), 0, 0, 0);
}

// 0x00000001407B5BB0
void sub_00000001407B5BB0(void* pTest)
{
    item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) == item);
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    sub_0000000140481FD0(0x18, UnitGetIdEx(item, __FILE__, __LINE__), 0, 0, 4);
}

// 0x00000001407B5D30
void sub_00000001407B5D30(void* pArg1)
{
    SELECT_RefreshHoverUnit(0, npc);
    int nLocal1 = g_0000000149E8DDFC;
    void* pLocal2 = player;
    int nLocal3 = 47;
    int nLocal5;
    int nLocal4 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal5), &nLocal3));
    UNITMODE_DoUnitAction(nLocal4, pLocal2, 1, nLocal1);
    sub_000000014036B9E0();
}

// 0x00000001407B60B0
void sub_00000001407B60B0(void* pTest)
{
    item = UnitGetFromId(g_0000000149E8DDF8, 4);
#line 498 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) == item);
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    sub_0000000140481FD0(0x18, UnitGetIdEx(item, __FILE__, __LINE__), 0, 0, 0);
}

// 0x00000001407B63B0
void sub_00000001407B63B0(void* pArg1)
{
    player = UnitGetControl(UnitGetControlIndex());
    item = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 4, 306);
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
    g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 114);
    SELECT_RefreshHoverUnit(0, item);
    int nLocal1 = g_0000000149E8DDF8;
    UNIT* pLocal2 = player;
    int nLocal3 = 22;
    int nLocal4;
    int nLocal5 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal4, &nLocal3));
    UNITMODE_DoUnitAction(nLocal5, pLocal2, 4, nLocal1);
    sub_000000014036B9E0();
}

// 0x00000001407B6BB0
void sub_00000001407B6BB0(void* pArg1)
{
    item = (UNIT*)UnitGetFromId(g_0000000149E8DDF8, 4);
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(item);
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYHasItemTest(inventory, item));
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetItemBodyLocation(inventory, item) == INVBODYLOC_RARM);
}

// 0x00000001407B6D00
void sub_00000001407B6D00(void* pArg1)
{
    void* pLocal1 = sub_0000000140580220();
    sub_0000000142A485A0(pLocal1, 2);
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 1, 154);
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 408);
    int nLocal2 = UnitGetGameY(npc);
    int nLocal3 = UnitGetGameX(npc);
    Object_1407B6D00 tLocal4;
    sub_0000000140488590(&tLocal4, (void*)"goto 1 %i %i", nLocal3, nLocal2);
    Object_1407B6D00_1 tLocal5;
    Object_1407B6D00_1* pLocal6 = &tLocal5;
    unsigned char nLocal7;
    sub_000000014036A8A0(sub_0000000140383FB0(pLocal6, &tLocal4, sub_0000000140335370(&nLocal7)));
}

// 0x00000001407B6E90
void sub_00000001407B6E90(void* pArg1)
{
    player = UnitGetControl(UnitGetControlIndex());
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(!UnitIsInTown((UNIT*)player), "!UnitIsInTown(player)");
    npc = (UNIT*)UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom(player), 2, 119);
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(npc);
    g_0000000149E8DDFC = UnitGetIdEx(npc, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 646);
    SELECT_RefreshHoverUnit(0, npc);
    int nLocal1 = UnitGetGameY(npc);
    int nLocal2 = UnitGetGameX(npc);
    UNIT* pLocal3 = player;
    int nLocal4 = 1;
    int nLocal5;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal5, &nLocal4));
    UNITMODE_DoUnitAction(nLocal6, pLocal3, nLocal2, nLocal1);
    int nLocal7 = g_0000000149E8DDFC;
    UNIT* pLocal8 = player;
    int nLocal9 = 65;
    int nLocal10;
    int nLocal11 = sub_0000000140381860((int*)sub_00000001403837F0(&nLocal10, &nLocal9));
    PLAYER_SetPlayerMode(nLocal11, pLocal8, 2, nLocal7, 0);
    sub_000000014036B9E0();
}

// 0x00000001407B70D0
void sub_00000001407B70D0(void* pArg1)
{
#line 374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYGetHandItem(inventory) != item);
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(!INVENTORYHasItemTest(inventory, item));
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(player, 14, 0) > 0, "StatsGetCurrentStat(player, STATS_GOLD) > 0");
}

// 0x00000001407B7300
void sub_00000001407B7300(void* pUnused)
{
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(RosterPetsHasPets(player));
}

// 0x00000001407B7610
void sub_00000001407B7610(void* pArg1)
{
#line 450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(item, 72, 0) == 1, "StatsGetCurrentStat(item, STATS_DURABILITY) == 1");
    g_0000000149E8DEC8 = sub_000000014158F7B0(11);
    Object_140356B90 tLocal1;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal1, D2UINameStrc("VendorPanelMessage", 18), D2UINameStrc("RepairAll", 9)));
    sub_0000000140356B90(&tLocal1);
}

// 0x00000001407B7820
void sub_00000001407B7820(void* pArg1)
{
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(StatsGetCurrentStat(item, 72, 0) == 1, "StatsGetCurrentStat(item, STATS_DURABILITY) == 1");
#line 457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(!StatsGetCurrentStat(player, 14, 0), "StatsGetCurrentStat(player, STATS_GOLD) == 0");
    g_0000000149E8DEC8 = UISystem::GetPanel("NpcDialogPanel");
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT_TEXT(g_0000000149E8DEC8 && sub_000000014038FF10((Object_14038FF10*)g_0000000149E8DEC8), "currPanel && currPanel->GetVisible()");
    Object_1407BC9C0* pLocal1 = (Object_1407BC9C0*)sub_00000001407A4320(g_0000000149E8DEC8, (void*)"List");
    sub_00000001415E7330(sub_00000001407BC9C0(pLocal1, 0));
    sub_0000000141600C40(pLocal1, 1);
    Object_140356B90 tLocal2;
    UISystem::Broadcast(sub_0000000140355A80(&tLocal2, D2UINameStrc("DialogMessage", 13), D2UINameStrc("ListItemClicked", 15)));
    sub_0000000140356B90(&tLocal2);
    Object_1407B7820 tLocal3;
    Object_1407B7820* pLocal4 = &tLocal3;
    unsigned char nLocal5;
    ((bool(*)(void*))sub_000000014036A8A0)(sub_0000000140383FB0(pLocal4, (void*)"gold 9000", sub_0000000140335370(&nLocal5)));
}

// 0x00000001407BC9C0
void* sub_00000001407BC9C0(Object_1407BC9C0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->pD8;
    return sub_00000001415B1770(pLocal1, nArg2);
}

