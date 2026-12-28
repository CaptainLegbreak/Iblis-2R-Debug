#pragma once
// What the files of D2Client/Game share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include <intrin.h>
#include "D2R/Records.h"
#include "D2UI/UISystem.h"

enum class GameVersion : unsigned char { Invalid = 0, Classic = 1, First = Classic, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Array_140394B90;
struct Array_140394C60;
struct Array_140395700;
struct Array_140395940;
struct Array_1403959D0;
struct Array_140507E50;
struct Array_140508B50;
struct Binding_14130E0A0;
struct Buffer;
struct Buffer_140077640;
struct D2ClientEntryStrc;
struct D2CoordFStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2ItemsTable;
struct D2Record14005F300Strc;
struct D2Record14135F000Strc;
struct D2Record141450780Strc;
struct D2SettingStrc;
struct D2StatListExStrc;
struct D2UIManagerStrc;
struct D2UINameStrc;
struct Entry_140482AE0;
struct FJSONUtils;
struct Float2_140520120;
struct Msg2;
struct Obj1400E9810;
struct Obj_1400BDC50;
struct Object_140077640;
struct Object_1401B5340;
struct Object_140336000;
struct Object_14033A630;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_140356B90;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_14035DCE0;
struct Object_140368350_1;
struct Object_140368350_2;
struct Object_1403684A0_1;
struct Object_1403684A0_2;
struct Object_1403688D0;
struct Object_14036AD70;
struct Object_1403734B0;
struct Object_140377130;
struct Object_1403779B0;
struct Object_140378310;
struct Object_140378380;
struct Object_140378420;
struct Object_140378490;
struct Object_140379B30;
struct Object_140379C10;
struct Object_140379EA0;
struct Object_14037AB60;
struct Object_14037D5A0;
struct Object_14037D5D0;
struct Object_14037D600;
struct Object_14037D630;
struct Object_14037F090;
struct Object_14037F190;
struct Object_14037F3F0;
struct Object_14037F520;
struct Object_14037F5E0;
struct Object_14037F700;
struct Object_14037F7A0;
struct Object_14037F8C0;
struct Object_14037F9C0;
struct Object_14037FCB0;
struct Object_14037FCB0_1;
struct Object_14037FE10;
struct Object_14037FE10_1;
struct Object_14037FF70;
struct Object_14037FF70_1;
struct Object_14037FFF0;
struct Object_14037FFF0_1;
struct Object_140381470;
struct Object_140381470_1;
struct Object_1403818A0;
struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_140382190;
struct Object_140382190_1;
struct Object_140383500;
struct Object_140383570;
struct Object_140383570_1;
struct Object_1403835D0;
struct Object_1403836B0;
struct Object_1403836B0_1;
struct Object_140383710;
struct Object_1403837F0;
struct Object_140383850;
struct Object_140383F30;
struct Object_140384120;
struct Object_140384120_1;
struct Object_1403841B0;
struct Object_140384B30;
struct Object_140384EC0;
struct Object_1403850A0;
struct Object_1403851B0;
struct Object_1403851E0;
struct Object_1403851E0_2;
struct Object_140385240;
struct Object_140385260;
struct Object_140385260_1;
struct Object_1403852F0;
struct Object_1403852F0_1;
struct Object_140385400;
struct Object_140385400_1;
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
struct Object_140387F30;
struct Object_140388970;
struct Object_1403889E0;
struct Object_140388A50;
struct Object_140388AC0_1;
struct Object_140388B30;
struct Object_140388BE0;
struct Object_14038AC70;
struct Object_14038C1A0;
struct Object_14038C210;
struct Object_14038C210_1;
struct Object_14038D6A0;
struct Object_14038D700_1;
struct Object_14038D7B0_1;
struct Object_14038D9C0;
struct Object_14038E800;
struct Object_14038E820;
struct Object_14038E880_1;
struct Object_14038F3F0;
struct Object_14038F670;
struct Object_14038F8F0;
struct Object_14038F940;
struct Object_14038F970;
struct Object_14038FF10;
struct Object_140390050_1;
struct Object_140390B90;
struct Object_140390BB0;
struct Object_140390BD0;
struct Object_140390C10;
struct Object_140390C50;
struct Object_140390C80;
struct Object_140390CB0;
struct Object_140390CE0;
struct Object_140390DB0;
struct Object_140391220;
struct Object_140391480;
struct Object_1403916E0_1;
struct Object_140392030;
struct Object_140392030_1;
struct Object_140392330;
struct Object_140392330_1;
struct Object_140393830;
struct Object_1403938D0;
struct Object_140393990;
struct Object_1403939F0;
struct Object_140393B40;
struct Object_140393BE0;
struct Object_140393C30;
struct Object_140393CE0;
struct Object_140394B30;
struct Object_140394CC0;
struct Object_140395660;
struct Object_140395820;
struct Object_140396150;
struct Object_140396520_1;
struct Object_140397840_1;
struct Object_140397920_1;
struct Object_140397B00_1;
struct Object_140397CE0_1;
struct Object_140397DD0;
struct Object_140398240;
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
struct Object_14039AD60;
struct Object_14039AD60_7;
struct Object_1403AD3D0;
struct Object_1403AED20;
struct Object_1403AF8E0;
struct Object_1403B0060;
struct Object_1403B0060_1;
struct Object_1403B0120;
struct Object_1403B0120_1;
struct Object_1403B0160;
struct Object_1403B0160_1;
struct Object_1403B01A0;
struct Object_1403B1310;
struct Object_1403B1580;
struct Object_1403B1960_1;
struct Object_1403B1B50;
struct Object_1403B1B50_1;
struct Object_1403DC950;
struct Object_1403F5FD0;
struct Object_1403F7A80;
struct Object_1403FB030;
struct Object_1403FB3D0;
struct Object_1403FBFC0;
struct Object_1403FBFC0_1;
struct Object_1403FC060;
struct Object_1403FC0D0;
struct Object_1403FC100;
struct Object_1403FC160;
struct Object_1403FC1E0;
struct Object_1403FC230;
struct Object_1403FC230_1;
struct Object_1403FF7F0;
struct Object_1404004A0;
struct Object_140481A40;
struct Object_140481AD0;
struct Object_140481D00_2;
struct Object_140482830_1;
struct Object_140482830_3;
struct Object_140482920_1;
struct Object_140482920_3;
struct Object_140482AE0_1;
struct Object_140482AE0_2;
struct Object_140482AE0_4;
struct Object_140482EE0_2;
struct Object_140482EE0_3;
struct Object_140483020_2;
struct Object_140485500;
struct Object_140485680;
struct Object_140485AA0;
struct Object_140485BF0;
struct Object_1404863D0;
struct Object_14048C3E0;
struct Object_14048D020;
struct Object_14048D4C0;
struct Object_14048DE90;
struct Object_14048E050;
struct Object_14048E100;
struct Object_14048E240;
struct Object_1404B9600;
struct Object_1404BA650;
struct Object_1404EFCB0;
struct Object_1404F1CE0_6;
struct Object_1405009F0;
struct Object_1405012D0;
struct Object_140501F20;
struct Object_1405023A0;
struct Object_140502790;
struct Object_140502930;
struct Object_140502930_1;
struct Object_140502A50;
struct Object_140502A50_1;
struct Object_1405030E0;
struct Object_1405030E0_1;
struct Object_140503360;
struct Object_140503520;
struct Object_140503740;
struct Object_140503C60;
struct Object_140503C60_1;
struct Object_140503D50;
struct Object_140503D50_1;
struct Object_140504060_1;
struct Object_140504060_3;
struct Object_140504140;
struct Object_140504140_1;
struct Object_140504BE0;
struct Object_140504CC0;
struct Object_140504EE0;
struct Object_140504F40;
struct Object_140504F40_2;
struct Object_140505670;
struct Object_140506FF0;
struct Object_1405073C0;
struct Object_1405074A0;
struct Object_140507600;
struct Object_140507600_1;
struct Object_140507970;
struct Object_140507EC0;
struct Object_140508F80_1;
struct Object_140509000;
struct Object_140509310_1;
struct Object_140509470_1;
struct Object_140509560;
struct Object_140509A00;
struct Object_140509EB0;
struct Object_14050A330;
struct Object_14050A4A0;
struct Object_14050A650;
struct Object_14050A800;
struct Object_14050AF10;
struct Object_14050AF90;
struct Object_14050B100;
struct Object_14050B130;
struct Object_14050B160;
struct Object_14050B300;
struct Object_14050B400;
struct Object_14050B4E0;
struct Object_14050B590;
struct Object_14050B610;
struct Object_14050B940;
struct Object_14050BD80;
struct Object_14050BE60;
struct Object_14050BE60_2;
struct Object_14050BED0;
struct Object_14050CAC0;
struct Object_14050CB50;
struct Object_14050CBE0;
struct Object_14050CC70;
struct Object_14050CD00;
struct Object_14050EF40;
struct Object_14050EF80;
struct Object_14050EFC0;
struct Object_14050F000;
struct Object_1405103A0;
struct Object_140510430;
struct Object_1405104C0;
struct Object_140511BF0;
struct Object_140512E70_1;
struct Object_140512F00_1;
struct Object_140513110;
struct Object_1405134A0;
struct Object_1405135B0_1;
struct Object_140513780;
struct Object_140513BF0;
struct Object_140513FF0;
struct Object_140514120;
struct Object_1405141F0;
struct Object_1405143B0;
struct Object_140515210;
struct Object_140515EA0;
struct Object_140515FA0;
struct Object_140516240;
struct Object_140516DB0;
struct Object_140516F40;
struct Object_140517260;
struct Object_140517A10;
struct Object_140517A60;
struct Object_140517D30;
struct Object_140517EA0;
struct Object_140517F50;
struct Object_140518450;
struct Object_1405184A0;
struct Object_140518580;
struct Object_1405188B0;
struct Object_140518960;
struct Object_14051B390;
struct Object_14051C1B0;
struct Object_14051D540;
struct Object_14051D8E0;
struct Object_14051DCC0_1;
struct Object_14051DE20;
struct Object_14051E180;
struct Object_14051E310_1;
struct Object_14051E4A0_1;
struct Object_14051E700;
struct Object_14051EDB0;
struct Object_14051EF20;
struct Object_14051EFF0_2;
struct Object_14051F0A0;
struct Object_14051F0F0;
struct Object_14051F160;
struct Object_14051F280;
struct Object_14051F670;
struct Object_14051F6B0;
struct Object_14051F7E0;
struct Object_14051F820;
struct Object_14051F820_2;
struct Object_14051F970;
struct Object_14051FA70;
struct Object_14051FD20;
struct Object_14051FF10;
struct Object_14051FF90;
struct Object_14051FFE0;
struct Object_140520030;
struct Object_140520080_1;
struct Object_1405200D0;
struct Object_140520120;
struct Object_1405201E0;
struct Object_140520240;
struct Object_140520450;
struct Object_140520580;
struct Object_1405205F0;
struct Object_140520710;
struct Object_1405207A0;
struct Object_140520830;
struct Object_140520B80;
struct Object_1405211E0_1;
struct Object_140521330;
struct Object_140521380;
struct Object_140521920_3;
struct Object_140521AB0_1;
struct Object_1405224A0_1;
struct Object_1405227E0_5;
struct Object_140522B00_1;
struct Object_140522B00_2;
struct Object_140522C80;
struct Object_140523090;
struct Object_1405235F0;
struct Object_140523CE0;
struct Object_140523E10;
struct Object_140524040;
struct Object_1405240E0;
struct Object_140524190;
struct Object_140524200;
struct Object_140524260;
struct Object_140524C80;
struct Object_140524C80_1;
struct Object_140524D30;
struct Object_140524D30_2;
struct Object_140524F40;
struct Object_1405256A0_1;
struct Object_1405259C0;
struct Object_140525A10;
struct Object_140525A80;
struct Object_140525D30;
struct Object_140526240;
struct Object_140528B80;
struct Object_140528EC0;
struct Object_14052B750_3;
struct Object_14052BD50_2;
struct Object_14052C2F0;
struct Object_14052C360_3;
struct Object_14052C470_3;
struct Object_14052C7D0_3;
struct Object_14052D0E0;
struct Object_14052D2B0;
struct Object_14052D480;
struct Object_14052D480_1;
struct Object_14052DD90;
struct Object_14052DE00;
struct Object_14052EA20;
struct Object_14052EAB0;
struct Object_14052EB50;
struct Object_14052EB50_2;
struct Object_14052EBC0;
struct Object_14052EBC0_1;
struct Object_14052EC90;
struct Object_14052ECD0;
struct Object_14052ED10;
struct Object_14052ED50;
struct Object_14052ED90;
struct Object_14052F1B0;
struct Object_14052F1B0_1;
struct Object_14052F240;
struct Object_14052F240_1;
struct Object_14052F3B0;
struct Object_14052F540;
struct Object_14052F5E0;
struct Object_14052F6D0;
struct Object_14052F6D0_1;
struct Object_14052F930;
struct Object_14052F9F0;
struct Object_14052FC10;
struct Object_14052FC10_1;
struct Object_140530090;
struct Object_140530200;
struct Object_140530230;
struct Object_1405302B0;
struct Object_140530480;
struct Object_140530480_1;
struct Object_140530530;
struct Object_1405305F0;
struct Object_1405305F0_1;
struct Object_1405306B0;
struct Object_1405307C0;
struct Object_1405308E0;
struct Object_1405309A0;
struct Object_140530C70;
struct Object_140530D50;
struct Object_140530E30;
struct Object_140530EF0;
struct Object_140531290;
struct Object_140531290_1;
struct Object_140531FA0;
struct Object_1405322E0;
struct Object_140532380;
struct Object_140532970;
struct Object_140532D40;
struct Object_140532D40_1;
struct Object_1405334B0;
struct Object_140533650;
struct Object_140533680;
struct Object_140533680_1;
struct Object_1405336B0;
struct Object_140533780;
struct Object_1405337A0;
struct Object_1405338A0;
struct Object_140533B70;
struct Object_140533D30;
struct Object_140533F30;
struct Object_1405341F0;
struct Object_1405342D0;
struct Object_140534650;
struct Object_1405347B0;
struct Object_1405347B0_1;
struct Object_1405347B0_2;
struct Object_140534880;
struct Object_140534880_1;
struct Object_140534880_2;
struct Object_140534BF0_2;
struct Object_140534D20_1;
struct Object_140534DF0;
struct Object_140535190;
struct Object_140535470_1;
struct Object_1405354A0;
struct Object_140535520;
struct Object_140535770_1;
struct Object_14054C4A0_1;
struct Object_140562AF0_1;
struct Object_140562B80_1;
struct Object_140599EA0_4;
struct Object_140599EA0_5;
struct Object_14059B5C0;
struct Object_14059B5C0_1;
struct Object_14059B8D0;
struct Object_14059C440;
struct Object_14059CD90;
struct Object_1405A6450;
struct Object_1405B5AC0;
struct Object_1405B5B10;
struct Object_1405BBA30;
struct Object_1405BBAB0;
struct Object_1405C2370;
struct Object_1405C2370_1;
struct Object_1405C2470;
struct Object_1405C3E40;
struct Object_1405E48C0;
struct Object_1405E58D0;
struct Object_1405E7230;
struct Object_1405E7AB0;
struct Object_1405E7AE0;
struct Object_1405E7B80;
struct Object_1405E7BC0_2;
struct Object_1405E8120;
struct Object_1405E81A0_1;
struct Object_1405E97F0_1;
struct Object_1405E9840;
struct Object_1405E9890_1;
struct Object_1405E98E0;
struct Object_1405E9940_1;
struct Object_1405E9990_1;
struct Object_1405EA160_1;
struct Object_1405EA160_2;
struct Object_1405EA340_2;
struct Object_1405EA340_3;
struct Object_1405EAD30_1;
struct Object_1405EDBC0;
struct Object_1405EDBC0_1;
struct Object_1405EDC30;
struct Object_1405EE630;
struct Object_1405EF150_1;
struct Object_1405EF150_2;
struct Object_1405EF210;
struct Object_1405EF250;
struct Object_1405EF310;
struct Object_1405EF340;
struct Object_1405EF740_1;
struct Object_1405F0440;
struct Object_1405F0440_1;
struct Object_1405F0480;
struct Object_1405F05F0;
struct Object_1405F05F0_1;
struct Object_1405F0770;
struct Object_1405F0B70;
struct Object_1405F8120;
struct Object_14063BAB0;
struct Object_14064AAF0;
struct Object_14064B5D0;
struct Object_14064B780;
struct Object_14064B9D0;
struct Object_14064BCB0;
struct Object_14064C790;
struct Object_14064CCA0;
struct Object_14064CDA0;
struct Object_14064CE60;
struct Object_14064CFE0;
struct Object_14064D550;
struct Object_14064D7E0;
struct Object_14064DA20;
struct Object_14064E050;
struct Object_14064E210;
struct Object_14064E490;
struct Object_14064F6A0;
struct Object_14064F890;
struct Object_14064FA50;
struct Object_140650A30;
struct Object_140656C40;
struct Object_14069F900;
struct Object_14069F900_1;
struct Object_1406A1D80;
struct Object_1406A7C30;
struct Object_1406B7CA0;
struct Object_1406B7CA0_1;
struct Object_140711A60;
struct Object_140711B50;
struct Object_140716760;
struct Object_140736A30_2;
struct Object_140736C30;
struct Object_140736CD0;
struct Object_140737910_1;
struct Object_140737E10;
struct Object_140738320_2;
struct Object_1407385D0;
struct Object_1407385D0_1;
struct Object_1407385D0_3;
struct Object_14073AF30;
struct Object_14073AF30_1;
struct Object_14073B3B0;
struct Object_14073B450;
struct Object_14073B450_1;
struct Object_14073B580;
struct Object_14073B5A0;
struct Object_14073B640;
struct Object_14073B640_1;
struct Object_14073B6D0;
struct Object_14073B6F0;
struct Object_14073B7B0;
struct Object_14073B7D0;
struct Object_14073B7F0;
struct Object_14073B830;
struct Object_14073B850;
struct Object_14073B880;
struct Object_14073B8B0;
struct Object_14073B8D0;
struct Object_14073B900;
struct Object_14073B950;
struct Object_14073B970;
struct Object_14073B9A0;
struct Object_14073B9C0;
struct Object_14073B9F0;
struct Object_14073BA20;
struct Object_14073BA40;
struct Object_14073BA70;
struct Object_14073BA90_1;
struct Object_14073BB00_1;
struct Object_14073BB70;
struct Object_14073C0F0_1;
struct Object_14073C0F0_2;
struct Object_14073C0F0_3;
struct Object_14073CB90;
struct Object_14073CC70;
struct Object_14073CCA0;
struct Object_14073CCF0;
struct Object_14073CDF0;
struct Object_14073D050;
struct Object_14073D370;
struct Object_14073D6A0;
struct Object_1407406B0;
struct Object_14090AF00;
struct Object_14090B890;
struct Object_14090D430;
struct Object_14090D790;
struct Object_14090DC40_1;
struct Object_1409E8980;
struct Object_1409E8A10;
struct Object_1409E9F30;
struct Object_140A3EBC0;
struct Object_140A70680;
struct Object_140AD3560;
struct Object_140AE6180;
struct Object_140AE7010;
struct Object_141001F90;
struct Object_1414A0620_1;
struct Object_1414A0620_2;
struct Object_1419A8F70_1;
struct Object_1419C9270;
struct Object_1419D0A00;
struct Object_1419EB370_1;
struct Object_1419EB4A0;
struct Object_1419EB5E0;
struct Object_1419EB820;
struct Object_1419FBAA0;
struct Object_1419FC840;
struct Object_142B81C80;
struct Object_142DA20E0;
struct Object_14370BD50_1;
struct Object_14379ECC0;
struct Object_143EAE470;
struct PathTrail;
struct PropertyStore;
struct Registry_1409A3300;
struct Result_14036B6C0;
struct Result_14073B450;
struct Source_14130E0A0;
struct Streamer;
struct String_140BBDA90;
struct TargetingController;
struct Unit_14019F160;
struct Value_1403353E0;
struct sub_000000014035B680_Value;
struct sub_0000000140FC3E90_Object;
struct sub_00000001419998F0_SaveContainer;
struct sub_0000000143EAE600_Object;

// AchievementTable.cpp
bool sub_00000001403AC930(int nArg1, unsigned char nArg2);   // 0x00000001403AC930
void sub_00000001403ACA30(int nArg1, unsigned char nArg2, int nArg3);   // 0x00000001403ACA30
void sub_00000001403ACAB0(int nArg1, unsigned char nArg2, void* pArg3);   // 0x00000001403ACAB0
void sub_00000001403ACB30(int nArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x00000001403ACB30
void sub_00000001403ACCE0(unsigned char nArg1, int nArg2, unsigned short nArg3);   // 0x00000001403ACCE0
void sub_00000001403ACE50(int nArg1, unsigned char nArg2);   // 0x00000001403ACE50
void sub_00000001403AD0B0(int nArg1, void* pArg2);   // 0x00000001403AD0B0
void sub_00000001403AD200(unsigned short nArg1);   // 0x00000001403AD200
void sub_00000001403AD220(int nArg1, void* pArg2, unsigned short nArg3);   // 0x00000001403AD220
void sub_00000001403AD3D0(Object_1403AD3D0* pArg1);   // 0x00000001403AD3D0
void sub_00000001403AD500(int nArg1, int nArg2);   // 0x00000001403AD500
void sub_00000001403AD670(int nArg1, UNIT* pArg2);   // 0x00000001403AD670
void sub_00000001403ADEF0(void* pArg1, void* pArg2);   // 0x00000001403ADEF0
void sub_00000001403AED20(Object_1403AED20* pArg1, short* pArg2);   // 0x00000001403AED20
void sub_00000001403AF610(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403AF610
void* sub_00000001403AF8E0(Object_1403AF8E0* pArg1, void* pArg2, void* pArg3);   // 0x00000001403AF8E0
void* sub_00000001403B0060(Object_1403B0060* pArg1, Object_1403B0060_1* pArg2);   // 0x00000001403B0060
void* sub_00000001403B0120(Object_1403B0120* pArg1, Object_1403B0120_1* pArg2);   // 0x00000001403B0120
void* sub_00000001403B0160(Object_1403B0160* pArg1, Object_1403B0160_1* pArg2);   // 0x00000001403B0160
bool sub_00000001403B01A0(Object_1403B01A0* pArg1, void** pArg2);   // 0x00000001403B01A0
void* sub_00000001403B1310(Object_1403B1310* pArg1);   // 0x00000001403B1310
void* sub_00000001403B1580(Object_1403B1580* pArg1, void* pArg2);   // 0x00000001403B1580
void sub_00000001403B1960(Object_1403B1960_1* pArg1, void* pArg2);   // 0x00000001403B1960
void* sub_00000001403B1B50(Object_1403B1B50_1* pArg1, Object_1403B1B50* pArg2);   // 0x00000001403B1B50

// AutoGoldManager.cpp
void UpdateAutoGold(Object_1405EF740_1*, void*, unsigned int);   // 0x00000001405EF740
unsigned char sub_00000001405EFA50(void* pArg1, UNIT* pArg2);   // 0x00000001405EFA50
void* sub_00000001405F0440(Object_1405F0440* pArg1, Object_1405F0440_1* pArg2);   // 0x00000001405F0440
void* sub_00000001405F0480(Object_1405F0480* pArg1);   // 0x00000001405F0480
bool sub_00000001405F05F0(Object_1405F05F0* pArg1, Object_1405F05F0_1* pArg2);   // 0x00000001405F05F0
void sub_00000001405F0770(Object_1405F0770* pArg1, Object_1405F0770* pArg2);   // 0x00000001405F0770
void sub_00000001405F0B70(Object_1405F0B70* pArg1, void* pArg2);   // 0x00000001405F0B70
void sub_00000001405F0BF0(void* pArg1);   // 0x00000001405F0BF0

// ControllerCursorManager.cpp
void* sub_0000000140736D20(void* pArg1, void* pArg2, void* pArg3, void* pArg4, double fArg5);   // 0x0000000140736D20
void sub_0000000140737910(Object_140737910_1* pArg1, void* pArg2);   // 0x0000000140737910
void sub_0000000140737E10(Object_140737E10* pArg1, void* pArg2);   // 0x0000000140737E10
void sub_0000000140738320(Object_140738320_2* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140738320
bool sub_00000001407385D0(Object_1407385D0_1* pArg1, void* pArg2, Object_1407385D0* pArg3, Object_1407385D0_3* pArg4);   // 0x00000001407385D0
bool sub_0000000140739890(void* pArg1, void* pArg2);   // 0x0000000140739890
bool sub_000000014073AF30(Object_14073AF30* pArg1, Object_14073AF30_1* pArg2);   // 0x000000014073AF30
bool sub_000000014073B3B0(Object_14073B3B0* pArg1, void* pArg2);   // 0x000000014073B3B0
Result_14073B450 sub_000000014073B450(Object_14073B450* pArg2, Object_14073B450_1* pArg3);   // 0x000000014073B450
void* sub_000000014073B510(void* pArg1, void* pArg2, float fArg3);   // 0x000000014073B510
float sub_000000014073B580(Object_14073B580* pArg1);   // 0x000000014073B580
void* sub_000000014073B5A0(void* pArg1, Object_14073B5A0* pArg2);   // 0x000000014073B5A0
void* sub_000000014073B640(Object_14073B640_1* pArg1, Object_14073B640* pArg2);   // 0x000000014073B640
void* sub_000000014073B6D0(Object_14073B6D0* pArg1);   // 0x000000014073B6D0
float sub_000000014073B6F0(Object_14073B6F0* pArg1);   // 0x000000014073B6F0
float sub_000000014073B750(Unit_14019F160* pUnit);   // 0x000000014073B750
float sub_000000014073B7B0(Object_14073B7B0* pArg1);   // 0x000000014073B7B0
float sub_000000014073B7D0(Object_14073B7D0* pArg1);   // 0x000000014073B7D0
float sub_000000014073B7F0(Object_14073B7F0* pArg1);   // 0x000000014073B7F0
float sub_000000014073B830(Object_14073B830* pArg1);   // 0x000000014073B830
float sub_000000014073B850(Object_14073B850* pArg1);   // 0x000000014073B850
float sub_000000014073B880(Object_14073B880* pArg1);   // 0x000000014073B880
float sub_000000014073B8B0(Object_14073B8B0* pArg1);   // 0x000000014073B8B0
float sub_000000014073B8D0(Object_14073B8D0* pArg1);   // 0x000000014073B8D0
float sub_000000014073B900(Object_14073B900* pArg1);   // 0x000000014073B900
float sub_000000014073B920();   // 0x000000014073B920
float sub_000000014073B950(Object_14073B950* pArg1);   // 0x000000014073B950
float sub_000000014073B970(Object_14073B970* pArg1);   // 0x000000014073B970
float sub_000000014073B9A0(Object_14073B9A0* pArg1);   // 0x000000014073B9A0
float sub_000000014073B9C0(Object_14073B9C0* pArg1);   // 0x000000014073B9C0
float sub_000000014073B9F0(Object_14073B9F0* pArg1);   // 0x000000014073B9F0
float sub_000000014073BA20(Object_14073BA20* pArg1);   // 0x000000014073BA20
float sub_000000014073BA40(Object_14073BA40* pArg1);   // 0x000000014073BA40
float sub_000000014073BA70(Object_14073BA70* pArg1);   // 0x000000014073BA70
float sub_000000014073BA90(Object_14073BA90_1* pArg1, float fArg2);   // 0x000000014073BA90
float sub_000000014073BB00(Object_14073BB00_1* pArg1, float fArg2);   // 0x000000014073BB00
float sub_000000014073BB70(Object_14073BB70* pArg1);   // 0x000000014073BB70
void* sub_000000014073BC30(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014073BC30
void* sub_000000014073C0F0(Object_14073C0F0_1* pArg1, Object_14073C0F0_2* pArg2, Object_14073C0F0_3* pArg3);   // 0x000000014073C0F0
float sub_000000014073C1A0(long long nArg1);   // 0x000000014073C1A0

// ControllerInputBindings.cpp
void sub_000000014073CB90(Object_14073CB90* pArg1, void* pArg2);   // 0x000000014073CB90
void sub_000000014073CC70(Object_14073CC70* pArg1);   // 0x000000014073CC70
void sub_000000014073CCA0(Object_14073CCA0* pArg1);   // 0x000000014073CCA0
void sub_000000014073CCF0(Object_14073CCF0* pArg1, void* pArg2);   // 0x000000014073CCF0
void sub_000000014073CDF0(Object_14073CDF0* pArg1);   // 0x000000014073CDF0

// ControllerInputHandler.cpp
void ControllerInputHandler_Update(void* pArg1);   // 0x0000000140512AE0
void sub_0000000140512CB0(void* pArg1);   // 0x0000000140512CB0
void sub_0000000140512CF0(void* pArg1);   // 0x0000000140512CF0
void sub_0000000140512D20(Object_14051B390* pArg1);   // 0x0000000140512D20
void sub_0000000140512DA0(Object_14051B390* pArg1);   // 0x0000000140512DA0
bool sub_0000000140512E10(void* pArg1, int nArg2);   // 0x0000000140512E10
void* sub_0000000140512E70(void* pArg1, Object_140512E70_1* pArg2, unsigned int nArg3);   // 0x0000000140512E70
void* sub_0000000140512F00(void* pArg1, Object_140512F00_1* pArg2, unsigned int nArg3);   // 0x0000000140512F00
bool sub_0000000140512F90(void* pArg1, int nArg2);   // 0x0000000140512F90
void sub_0000000140513000(void* pArg1, int nArg2);   // 0x0000000140513000
bool sub_00000001405130C0(char* pThis);   // 0x00000001405130C0
void sub_0000000140513110(Object_140513110* pArg1);   // 0x0000000140513110
int sub_00000001405131B0(void* pArg1, int nArg2, int nArg3);   // 0x00000001405131B0
int sub_0000000140513220(void* pArg1, int nArg2);   // 0x0000000140513220
int sub_0000000140513280();   // 0x0000000140513280
bool sub_00000001405132D0(int nArg1);   // 0x00000001405132D0
int sub_00000001405133B0(int nArg1);   // 0x00000001405133B0
void sub_0000000140513440(void* pArg1, int nArg2);   // 0x0000000140513440
int sub_00000001405134A0(Object_1405134A0* pArg1, int nArg2);   // 0x00000001405134A0
int sub_0000000140513560(void* pArg1, int nArg2);   // 0x0000000140513560
void* sub_00000001405135B0(void* pArg1, Object_1405135B0_1* pArg2, int nArg3);   // 0x00000001405135B0
bool sub_00000001405136A0();   // 0x00000001405136A0
int sub_00000001405136F0(int nArg1);   // 0x00000001405136F0
bool sub_0000000140513740(void* pArg1);   // 0x0000000140513740
unsigned char sub_0000000140513780(Object_140513780* pArg1);   // 0x0000000140513780
void sub_0000000140513820(int nArg1, unsigned char nArg2);   // 0x0000000140513820
bool sub_0000000140513BF0(Object_140513BF0* pArg1);   // 0x0000000140513BF0
void sub_0000000140513CE0(int nArg1, float fArg2, float fArg3);   // 0x0000000140513CE0
bool sub_0000000140513FF0(Object_140513FF0* pArg1);   // 0x0000000140513FF0
bool sub_0000000140514040(void* pArg1);   // 0x0000000140514040
bool sub_0000000140514120(Object_140514120* pArg1);   // 0x0000000140514120
bool sub_00000001405141F0(Object_1405141F0* pArg1);   // 0x00000001405141F0
void sub_00000001405143B0(Object_1405143B0* pArg1);   // 0x00000001405143B0
void sub_0000000140515210(Object_140515210* pArg1);   // 0x0000000140515210
void* sub_0000000140515EA0(Object_140515EA0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140515EA0
void* sub_0000000140515FA0(Object_140515FA0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140515FA0
void* sub_0000000140516240(Object_140516240* pArg1, void* pArg2, void* pArg3);   // 0x0000000140516240
void sub_0000000140516DB0(void* pArg1, Object_140516DB0* pArg2, void* pArg3);   // 0x0000000140516DB0
void* sub_0000000140516F40(Object_140516F40* pArg1);   // 0x0000000140516F40
void* sub_0000000140517260(Object_140517260* pArg1);   // 0x0000000140517260
void* sub_0000000140517A10(Object_140517A10* pArg1);   // 0x0000000140517A10
void* sub_0000000140517A60(Object_140517A60* pArg1);   // 0x0000000140517A60
void* sub_0000000140517D30(Object_140517D30* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140517D30
void* sub_0000000140517DA0(void* pArg1);   // 0x0000000140517DA0
void* sub_0000000140517EA0(Object_140517EA0* pArg1, int nArg2, int nArg3);   // 0x0000000140517EA0
void* sub_0000000140517F50(Object_140517F50* pArg1);   // 0x0000000140517F50
void* sub_0000000140518450(Object_140518450* pArg1, int nArg2, int nArg3);   // 0x0000000140518450
void* sub_00000001405184A0(Object_1405184A0* pArg1, int nArg2, int nArg3);   // 0x00000001405184A0
void sub_0000000140518580(Object_140518580* pArg1);   // 0x0000000140518580
void sub_00000001405188B0(Object_1405188B0* pArg1);   // 0x00000001405188B0
void sub_0000000140518960(Object_140518960* pArg1);   // 0x0000000140518960
void* sub_0000000140518B70(void*, void*);   // 0x0000000140518B70

// ControllerManager.cpp
void sub_000000014051D540(Object_14051D540* pArg1);   // 0x000000014051D540
void sub_000000014051D8E0(Object_14051D8E0* pArg1);   // 0x000000014051D8E0
void Update_14051DCC0(Object_14051DCC0_1*);   // 0x000000014051DCC0
void sub_000000014051DE20(Object_14051DE20* pArg1, unsigned int nArg2, void* pArg3);   // 0x000000014051DE20
void sub_000000014051E180(Object_14051E180* pArg1, unsigned int nArg2);   // 0x000000014051E180
void sub_000000014051E2A0(void* pArg1);   // 0x000000014051E2A0
void sub_000000014051E310(Object_14051E310_1* pArg1, unsigned int nArg2);   // 0x000000014051E310
void sub_000000014051E4A0(Object_14051E4A0_1* pArg1, unsigned int nArg2);   // 0x000000014051E4A0
void sub_000000014051E630(void* pArg1);   // 0x000000014051E630
void sub_000000014051E700(Object_14051E700* pArg1, unsigned char nArg2, void* pArg3, int nArg4);   // 0x000000014051E700
int sub_000000014051E890(int nArg1, unsigned char nArg2);   // 0x000000014051E890
unsigned char sub_000000014051E960(int nArg1, int* pArg2, bool* pArg3);   // 0x000000014051E960
void* sub_000000014051EA30(void* pArg1, int nArg2, unsigned char nArg3);   // 0x000000014051EA30
void* sub_000000014051EC90(void* pArg1, int nArg2);   // 0x000000014051EC90
bool sub_000000014051ED70();   // 0x000000014051ED70
void sub_000000014051EDB0(Object_14051EDB0* pArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x000000014051EDB0
unsigned char sub_000000014051EE10(Object_140523090* pArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x000000014051EE10
bool sub_000000014051EE80(void* pArg1, int nArg2);   // 0x000000014051EE80
bool sub_000000014051EED0(void* pUnused, int nId);   // 0x000000014051EED0
bool sub_000000014051EF20(Object_14051EF20* pArg1, int nArg2);   // 0x000000014051EF20
bool sub_000000014051EF90(void* pUnused, unsigned char nType, int nId);   // 0x000000014051EF90
int sub_000000014051EFF0(Object_14051EFF0_2* pArg1, void* pArg2);   // 0x000000014051EFF0
void sub_000000014051F0A0(Object_14051F0A0* pArg1, unsigned int nArg2, unsigned char nArg3);   // 0x000000014051F0A0
bool sub_000000014051F0F0(Object_14051F0F0* pArg1, int nArg2);   // 0x000000014051F0F0
void sub_000000014051F160(Object_14051F160* pArg1, UNIT* pArg2, UNIT* pArg3, float fArg4, int nArg5, int nArg6);   // 0x000000014051F160
void sub_000000014051F280(Object_14051F280* pArg1, int nArg2, int nArg3, int nArg4);   // 0x000000014051F280
void sub_000000014051F670(Object_14051F670* pArg1, int nArg2);   // 0x000000014051F670
void sub_000000014051F6B0(Object_14051F6B0* pArg1);   // 0x000000014051F6B0
void sub_000000014051F6E0(void* pArg1);   // 0x000000014051F6E0
void sub_000000014051F7E0(Object_14051F7E0* pArg1, unsigned char nArg2);   // 0x000000014051F7E0
void sub_000000014051F820(Object_14051F820* pArg1, void* pArg2, D2CoordFStrc* pArg3, Object_14051F820_2* pArg4);   // 0x000000014051F820
int sub_000000014051F970(Object_14051F970* pArg1, int nArg2);   // 0x000000014051F970
float sub_000000014051FA70(Object_14051FA70* pArg1, UNIT* pArg2, unsigned char nArg3);   // 0x000000014051FA70
float sub_000000014051FD20(Object_14051FD20* pArg1, UNIT* pArg2);   // 0x000000014051FD20
void* sub_000000014051FF10(Object_14051FF10* pArg1, int nArg2);   // 0x000000014051FF10
void* sub_000000014051FF90(Object_14051FF90* pArg1, unsigned int nArg2);   // 0x000000014051FF90
int sub_000000014051FFE0(Object_14051FFE0* pArg1, unsigned int nArg2);   // 0x000000014051FFE0
int sub_0000000140520030(Object_140520030* pArg1, unsigned int nArg2);   // 0x0000000140520030
int sub_0000000140520080(Object_140520080_1* pArg1, unsigned int nArg2);   // 0x0000000140520080
int sub_00000001405200D0(Object_1405200D0* pArg1, unsigned int nArg2);   // 0x00000001405200D0
void sub_0000000140520120(void* pUnused, Float2_140520120 tPoint, Object_140520120* pObject, bool bFlag);   // 0x0000000140520120
bool sub_00000001405201E0(Object_1405201E0* pArg1, unsigned int nArg2);   // 0x00000001405201E0
bool sub_0000000140520240(Object_140520240* pArg1, int nArg2);   // 0x0000000140520240
void sub_0000000140520450(Object_140520450* pArg1, int nArg2);   // 0x0000000140520450
void sub_00000001405204E0(void* pArg1, void* pArg2, int* pArg3, unsigned char nArg4);   // 0x00000001405204E0
void* sub_0000000140520580(Object_140520580* pArg1);   // 0x0000000140520580
unsigned char sub_00000001405205F0(Object_1405205F0* pArg1, int nArg2);   // 0x00000001405205F0
unsigned char sub_0000000140520690(Object_1405207A0* pArg1, int nArg2);   // 0x0000000140520690
void sub_0000000140520710(Object_140520710* pArg1);   // 0x0000000140520710
bool sub_0000000140520760(int* pArg1);   // 0x0000000140520760
bool sub_00000001405207A0(Object_1405207A0* pArg1);   // 0x00000001405207A0
bool sub_00000001405207E0(void* pArg1);   // 0x00000001405207E0
bool sub_0000000140520830(Object_140520830* pArg1);   // 0x0000000140520830
void sub_0000000140520880(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140520880
unsigned char sub_0000000140520900(void* pArg1, int nArg2);   // 0x0000000140520900
void sub_00000001405209A0(void* pArg1);   // 0x00000001405209A0
bool sub_0000000140520A60(void* pArg1, int nArg2, int nArg3);   // 0x0000000140520A60
unsigned char sub_0000000140520B80(Object_140520B80* pArg1, int nArg2, int nArg3);   // 0x0000000140520B80
void sub_0000000140520C30(void* pArg1, int nArg2);   // 0x0000000140520C30
void* sub_00000001405211E0(Object_1405211E0_1* pArg1);   // 0x00000001405211E0
int sub_0000000140521260(void* pArg1, int index);   // 0x0000000140521260
void sub_0000000140521330(Object_140521330* pArg1);   // 0x0000000140521330
void sub_0000000140521380(Object_140521380* pArg1);   // 0x0000000140521380
void sub_0000000140521920(Object_140521920_3* pArg1);   // 0x0000000140521920
void sub_0000000140521AB0(Object_140521AB0_1* pArg1);   // 0x0000000140521AB0
void sub_00000001405224A0(Object_1405224A0_1* pArg1, void* pArg2);   // 0x00000001405224A0
void sub_00000001405227E0(Object_1405227E0_5* pArg1, void* pArg2);   // 0x00000001405227E0
void sub_0000000140522B00(void* pArg1, void* pArg2, void* pArg3, Object_140522B00_1* pArg4, Object_140522B00_2* pArg5);   // 0x0000000140522B00
bool sub_0000000140522C80(Object_140522C80* pArg1, int nArg2, int nArg3);   // 0x0000000140522C80
bool sub_0000000140523010(void* pArg1, int nArg2, int nArg3);   // 0x0000000140523010
unsigned char sub_0000000140523090(Object_140523090* pArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x0000000140523090
bool sub_00000001405235F0(Object_1405235F0* pArg1, unsigned int nArg2, int nArg3, unsigned char nArg4);   // 0x00000001405235F0
void sub_0000000140523CE0(Object_140523CE0* pArg1, unsigned int nArg2);   // 0x0000000140523CE0
void sub_0000000140523E10(Object_140523E10* pArg1, unsigned int nArg2, void* pArg3, unsigned short nArg4, unsigned char nArg5);   // 0x0000000140523E10
void sub_0000000140524040(Object_140524040* pArg1, int nArg2, int nArg3);   // 0x0000000140524040
bool sub_00000001405240E0(Object_1405240E0* pArg1, int nArg2);   // 0x00000001405240E0
bool sub_0000000140524190(Object_140524190* pArg1, int nArg2, int nArg3);   // 0x0000000140524190
int sub_0000000140524200(Object_140524200* pArg1, int nArg2);   // 0x0000000140524200
void sub_0000000140524260(Object_140524260* pArg1, unsigned int nArg2, unsigned char nArg3);   // 0x0000000140524260
bool sub_0000000140524C80(Object_140524C80_1* pArg1, Object_140524C80* pArg2, UNIT* pArg3);   // 0x0000000140524C80
unsigned char sub_0000000140524D30(Object_140524D30_2* pArg1, Object_140524D30* pArg2, void* pArg3);   // 0x0000000140524D30
void sub_0000000140524F40(Object_140524F40* pArg1, unsigned int nArg2, unsigned int nArg3);   // 0x0000000140524F40
void UpdateSkillHold(Object_1405256A0_1*, int, int);   // 0x00000001405256A0
void sub_00000001405259C0(Object_1405259C0* pArg1, unsigned int nArg2, int nArg3);   // 0x00000001405259C0
void sub_0000000140525A10(void* pArg1, Object_140525A10* pArg2);   // 0x0000000140525A10
void sub_0000000140525A80(Object_140525A80* pArg1, int nArg2, unsigned char* pArg3);   // 0x0000000140525A80
unsigned char sub_0000000140525D30(Object_140525D30* pArg1);   // 0x0000000140525D30
unsigned char sub_0000000140525DD0(void* pArg1);   // 0x0000000140525DD0
unsigned char sub_0000000140525E20(void* pArg1);   // 0x0000000140525E20
unsigned char sub_0000000140525EB0(void* pArg1);   // 0x0000000140525EB0
unsigned char sub_0000000140525F40(void* pArg1);   // 0x0000000140525F40
unsigned char sub_0000000140526040(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140526040
unsigned char sub_0000000140526240(Object_140526240* pArg1, int nArg2, void* pArg3);   // 0x0000000140526240
void* sub_0000000140528B50(float* pArg1, float* pArg2, void* pArg3);   // 0x0000000140528B50
void* sub_0000000140528B80(Object_140528B80* pArg1, void* pArg2, void* pArg3);   // 0x0000000140528B80
void* sub_0000000140528BE0(void* pArg1, void* pArg2);   // 0x0000000140528BE0
void* sub_0000000140528EA0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140528EA0
void* sub_0000000140528EC0(Object_140528EC0* pArg1, void* pArg2);   // 0x0000000140528EC0
void* sub_0000000140528FD0(void* pArg1, void* pArg2);   // 0x0000000140528FD0
void sub_000000014052A8D0(void* pArg1, void* pArg2);   // 0x000000014052A8D0
void sub_000000014052B390(void* pArg1, void* pArg2);   // 0x000000014052B390
void* sub_000000014052B6D0(void* pArg1);   // 0x000000014052B6D0
void sub_000000014052B750(void* pArg1, void* pArg2, Object_14052B750_3* pArg3);   // 0x000000014052B750
void sub_000000014052BD50(void* pArg1, void* pArg2, Object_14052BD50_2* pArg3);   // 0x000000014052BD50
void sub_000000014052C2F0(Object_14052C2F0* pArg1, void* pArg2);   // 0x000000014052C2F0
bool sub_000000014052C360(void* pArg1, void* pArg2, Object_14052C360_3* pArg3, int nArg4);   // 0x000000014052C360
bool sub_000000014052C470(void* pArg1, void* pArg2, Object_14052C470_3* pArg3, int nArg4);   // 0x000000014052C470
bool sub_000000014052C7D0(void* pArg1, void* pArg2, Object_14052C7D0_3* pArg3, int nArg4);   // 0x000000014052C7D0
bool sub_000000014052C8F0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x000000014052C8F0
bool sub_000000014052CBF0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x000000014052CBF0
unsigned char sub_000000014052CEF0(void* pArg1, void* pArg2, float* pArg3, int nArg4);   // 0x000000014052CEF0
void sub_000000014052D0E0(Object_14052D0E0* pArg1, unsigned char nArg2, void* pArg3);   // 0x000000014052D0E0
void sub_000000014052D1D0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014052D1D0
void sub_000000014052D2B0(Object_14052D2B0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014052D2B0
void* sub_000000014052D480(Object_14052D480_1* pArg1, Object_14052D480_1* pArg2, Object_14052D480* pArg3, unsigned char nArg4);   // 0x000000014052D480
void* sub_000000014052DB20(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x000000014052DB20
void* sub_000000014052DBB0(void* pArg1, void* pArg2);   // 0x000000014052DBB0
void* sub_000000014052DD90(Object_14052DD90* pArg1, unsigned long long nArg2, void* pArg3);   // 0x000000014052DD90
void* sub_000000014052DE00(Object_14052DE00* pArg1, unsigned long long nArg2, void* pArg3);   // 0x000000014052DE00
void* sub_000000014052E180(void* pArg1, void* pArg2);   // 0x000000014052E180
void* sub_000000014052EAB0(Object_14052EAB0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x000000014052EAB0
void* sub_000000014052EB50(Object_14052EB50* pArg1, Object_14052EB50_2* pArg2);   // 0x000000014052EB50
void* sub_000000014052EBC0(Object_14052EBC0* pArg1, Object_14052EBC0_1* pArg2);   // 0x000000014052EBC0
void* sub_000000014052EC90(Object_14052EC90* pArg1);   // 0x000000014052EC90
void* sub_000000014052ECD0(Object_14052ECD0* pArg1);   // 0x000000014052ECD0
void* sub_000000014052ED10(Object_14052ED10* pArg1);   // 0x000000014052ED10
void* sub_000000014052ED50(Object_14052ED50* pArg1);   // 0x000000014052ED50
void* sub_000000014052ED90(Object_14052ED90* pArg1);   // 0x000000014052ED90
void* sub_000000014052F020(float* pArg1, float* pArg2);   // 0x000000014052F020
void* sub_000000014052F1B0(Object_14052F1B0* pArg1, Object_14052F1B0_1* pArg2);   // 0x000000014052F1B0
void* sub_000000014052F240(Object_14052F240* pArg1, Object_14052F240_1* pArg2);   // 0x000000014052F240
void* sub_000000014052F3B0(Object_14052F3B0* pArg1, void* pArg2);   // 0x000000014052F3B0
void* sub_000000014052F540(Object_14052F540* pArg1);   // 0x000000014052F540
Obj_1400BDC50* sub_000000014052F5A0(Obj_1400BDC50* pThis);   // 0x000000014052F5A0
void* sub_000000014052F5E0(Object_14052F5E0* pArg1);   // 0x000000014052F5E0
void* sub_000000014052F6D0(Object_14052F6D0* pArg1, Object_14052F6D0_1* pArg2);   // 0x000000014052F6D0
void* sub_000000014052F930(Object_14052F930* pArg1);   // 0x000000014052F930
void* sub_000000014052F9F0(Object_14052F9F0* pArg1);   // 0x000000014052F9F0
void* sub_000000014052FC10(Object_14052FC10* pArg1, Object_14052FC10_1* pArg2);   // 0x000000014052FC10
void* sub_0000000140530090(Object_140530090* pArg1);   // 0x0000000140530090
void* sub_0000000140530200(Object_140530200* pArg1);   // 0x0000000140530200
void* sub_0000000140530230(Object_140530230* pArg1);   // 0x0000000140530230
void* sub_00000001405302B0(Object_1405302B0* pArg1);   // 0x00000001405302B0
void* sub_0000000140530480(Object_140530480* pArg1, Object_140530480_1* pArg2);   // 0x0000000140530480
void* sub_0000000140530530(Object_140530530* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000140530530
void* sub_00000001405305F0(Object_1405305F0* pArg1, Object_1405305F0_1* pArg2);   // 0x00000001405305F0
void* sub_00000001405306B0(Object_1405306B0* pArg1, float fArg2, float fArg3, float fArg4, float fArg5, unsigned char nArg6, unsigned char nArg7, unsigned char nArg8);   // 0x00000001405306B0
void* sub_00000001405307C0(Object_1405307C0* pArg1);   // 0x00000001405307C0
void* sub_00000001405308E0(Object_1405308E0* pArg1);   // 0x00000001405308E0
void sub_00000001405309A0(Object_1405309A0* pArg1);   // 0x00000001405309A0
void sub_0000000140530C70(Object_140530C70* pArg1);   // 0x0000000140530C70
void sub_0000000140530D50(Object_140530D50* pArg1);   // 0x0000000140530D50
void sub_0000000140530DF0(void* pArg1);   // 0x0000000140530DF0
void sub_0000000140530E30(Object_140530E30* pArg1);   // 0x0000000140530E30
void sub_0000000140530E70(void** pArg1);   // 0x0000000140530E70
void sub_0000000140530EF0(Object_140530EF0* pArg1);   // 0x0000000140530EF0
void* sub_00000001405311B0(void* pArg1, void* pArg2);   // 0x00000001405311B0
void* sub_0000000140531290(Object_140531290* pArg1, Object_140531290_1* pArg2);   // 0x0000000140531290
void* sub_0000000140531860(void** pArg1, int nArg2);   // 0x0000000140531860
void* sub_00000001405318A0(void* pArg1, unsigned int nArg2);   // 0x00000001405318A0
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
void* sub_0000000140531AA0(void*, void*);   // 0x0000000140531AA0
void* sub_0000000140531B00(void*, void*);   // 0x0000000140531B00
void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0
void* sub_0000000140531CE0(void* pArg1, float fArg2);   // 0x0000000140531CE0
bool sub_0000000140531FA0(Object_140531FA0* pArg1, ...);   // 0x0000000140531FA0
bool sub_00000001405322E0(Object_1405322E0* pArg1, ...);   // 0x00000001405322E0
bool sub_0000000140532970(Object_140532970* pArg1, ...);   // 0x0000000140532970
void* sub_0000000140532D40(Object_140532D40* pArg1, Object_140532D40_1* pArg2);   // 0x0000000140532D40
void* sub_0000000140532FE0(void* pObject, unsigned int nFlags);   // 0x0000000140532FE0
double sub_00000001405334B0(Object_1405334B0* pArg1);   // 0x00000001405334B0
float sub_0000000140533620(void* pObject);   // 0x0000000140533620
void* sub_0000000140533650(Object_140533650* pArg1);   // 0x0000000140533650
void* sub_0000000140533680(Object_140533680_1* pArg1, Object_140533680* pArg2);   // 0x0000000140533680
void* sub_00000001405336B0(Object_1405336B0* pArg1, void* pArg2);   // 0x00000001405336B0
int sub_0000000140533780(Object_140533780* pArg1);   // 0x0000000140533780
int sub_00000001405337A0(Object_1405337A0* pArg1);   // 0x00000001405337A0
bool sub_00000001405338A0(Object_1405338A0* pArg1);   // 0x00000001405338A0
bool sub_00000001405339C0(void* pArg1, void* pArg2);   // 0x00000001405339C0
void* sub_0000000140533AB0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140533AB0
void sub_0000000140533B70(Object_140533B70* pArg1, float fArg2, float fArg3);   // 0x0000000140533B70
void* sub_0000000140533D30(void* pArg1, Object_140533D30* pArg2);   // 0x0000000140533D30
void sub_0000000140533F30(Object_140533F30* pArg1);   // 0x0000000140533F30
void sub_00000001405341F0(Object_1405341F0* pArg1);   // 0x00000001405341F0
void sub_00000001405342D0(Object_1405342D0* pArg1);   // 0x00000001405342D0
void sub_0000000140534650(Object_140534650* pArg1, void* pArg2);   // 0x0000000140534650
void sub_0000000140534750(void* pArg1, void* pArg2);   // 0x0000000140534750
void* sub_00000001405347B0(Object_1405347B0* pArg1, Object_1405347B0_1* pArg2, Object_1405347B0_2* pArg3);   // 0x00000001405347B0
void* sub_0000000140534880(Object_140534880* pArg1, Object_140534880_1* pArg2, Object_140534880_2* pArg3);   // 0x0000000140534880
void* sub_0000000140534BF0(Object_140534BF0_2* pArg1, void* pArg2, float fArg3);   // 0x0000000140534BF0
void* sub_0000000140534D20(void* pArg1, Object_140534D20_1* pArg2);   // 0x0000000140534D20
void* sub_0000000140534DF0(Object_140534880_2* pArg1, Object_140534DF0* pArg2, Object_140534880_2* pArg3);   // 0x0000000140534DF0
float sub_0000000140535100(float fArg1);   // 0x0000000140535100
void sub_0000000140535190(Object_140535190* pArg1);   // 0x0000000140535190
void* sub_0000000140535470(Object_140535470_1* pArg1);   // 0x0000000140535470
void* sub_00000001405354A0(Object_1405354A0* pArg1, void* pArg2);   // 0x00000001405354A0
void* sub_0000000140535520(Object_140535520* pArg1, void* pArg2);   // 0x0000000140535520
void* sub_00000001405355F0(void* pArg1);   // 0x00000001405355F0
void sub_0000000140535770(Object_140535770_1* pArg1, void* pArg2);   // 0x0000000140535770

// Env.cpp
void sub_00000001404913D0(int nArg1);   // 0x00000001404913D0
int sub_00000001404916D0(int nArg1);   // 0x00000001404916D0
void sub_0000000140491740(int nArg1);   // 0x0000000140491740
void sub_00000001404917B0();   // 0x00000001404917B0
void sub_0000000140491950(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140491950
void sub_0000000140491BB0(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140491BB0
int sub_0000000140491DF0();   // 0x0000000140491DF0
void sub_0000000140491E50();   // 0x0000000140491E50
void sub_00000001404920C0();   // 0x00000001404920C0
float sub_0000000140492190();   // 0x0000000140492190
void sub_00000001404921A0();   // 0x00000001404921A0
int sub_0000000140492260();   // 0x0000000140492260
int sub_00000001404922C0();   // 0x00000001404922C0
void sub_00000001404922F0();   // 0x00000001404922F0
void sub_00000001404924E0();   // 0x00000001404924E0
void sub_0000000140492540();   // 0x0000000140492540
void sub_0000000140493B60(void* pArg1);   // 0x0000000140493B60
void sub_0000000140494310(Object_1419FBAA0* pArg1, void** pArg2);   // 0x0000000140494310
int sub_0000000140497D80(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5);   // 0x0000000140497D80

// Game.cpp
void* sub_0000000140367C30(void* pArg1);   // 0x0000000140367C30
int sub_0000000140367DA0();   // 0x0000000140367DA0
void* sub_0000000140367DC0();   // 0x0000000140367DC0
int UnitGetControlIndex();   // 0x0000000140367E00
void sub_0000000140367E40(int nArg1);   // 0x0000000140367E40
int sub_0000000140367FD0(int nArg1, void* pArg2);   // 0x0000000140367FD0
void* sub_0000000140368010(int nArg1);   // 0x0000000140368010
void* sub_00000001403680D0(void* pArg1, unsigned int nArg2);   // 0x00000001403680D0
void sub_0000000140368140(unsigned int nArg1, unsigned char nArg2, unsigned char nArg3);   // 0x0000000140368140
void sub_00000001403681C0(int nArg1);   // 0x00000001403681C0
void sub_0000000140368220(unsigned char nArg1);   // 0x0000000140368220
int sub_00000001403682B0();   // 0x00000001403682B0
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
unsigned char sub_0000000140368350(Object_140368350_1* pArg1, Object_140368350_2* pArg2);   // 0x0000000140368350
void sub_00000001403684A0(Object_1403684A0_1* pArg1, Object_1403684A0_2* pArg2);   // 0x00000001403684A0
void* sub_00000001403685D0(void* pObject);   // 0x00000001403685D0
void* sub_0000000140368600(void* pArg1);   // 0x0000000140368600
void* sub_0000000140368650(void* pArg1);   // 0x0000000140368650
int sub_00000001403688D0(Object_1403688D0* pArg1);   // 0x00000001403688D0
int sub_0000000140368D00();   // 0x0000000140368D00
void sub_0000000140368D20();   // 0x0000000140368D20
bool sub_0000000140368DA0();   // 0x0000000140368DA0
bool sub_0000000140368E30();   // 0x0000000140368E30
void sub_0000000140368E80();   // 0x0000000140368E80
void sub_0000000140368F60();   // 0x0000000140368F60
int sub_00000001403690C0();   // 0x00000001403690C0
int GameGetFrameCount();   // 0x00000001403690F0
int sub_0000000140369110();   // 0x0000000140369110
float sub_0000000140369130();   // 0x0000000140369130
int sub_0000000140369150();   // 0x0000000140369150
void sub_0000000140369170(int nValue);   // 0x0000000140369170
void sub_00000001403691A0();   // 0x00000001403691A0
void sub_00000001403692A0(void* pArg1);   // 0x00000001403692A0
int sub_00000001403694D0();   // 0x00000001403694D0
int sub_00000001403694F0();   // 0x00000001403694F0
char* sub_0000000140369510();   // 0x0000000140369510
bool sub_0000000140369530();   // 0x0000000140369530
bool GameIsSinglePlayer();   // 0x0000000140369580
bool sub_00000001403695B0();   // 0x00000001403695B0
void sub_0000000140369600();   // 0x0000000140369600
void sub_0000000140369680();   // 0x0000000140369680
void sub_00000001403696B0();   // 0x00000001403696B0
void sub_00000001403696F0();   // 0x00000001403696F0
void sub_0000000140369800();   // 0x0000000140369800
void sub_0000000140369900();   // 0x0000000140369900
void sub_00000001403699F0(int nArg1, unsigned char nArg2);   // 0x00000001403699F0
bool sub_0000000140369A60();   // 0x0000000140369A60
void* sub_0000000140369B00();   // 0x0000000140369B00
unsigned char sub_0000000140369CC0();   // 0x0000000140369CC0
void GAME_ShowLoadingMessage(int nArg1);   // 0x0000000140369D20
void sub_0000000140369E10(unsigned char nArg1);   // 0x0000000140369E10
bool sub_0000000140369E70();   // 0x0000000140369E70
void sub_0000000140369EB0();   // 0x0000000140369EB0
void sub_0000000140369F30();   // 0x0000000140369F30
void sub_0000000140369FB0();   // 0x0000000140369FB0
void sub_000000014036A0A0(UNIT* ptLocalPortal);   // 0x000000014036A0A0
void sub_000000014036A370();   // 0x000000014036A370
void sub_000000014036A520(int nArg1);   // 0x000000014036A520
void sub_000000014036A600();   // 0x000000014036A600
void sub_000000014036A6E0();   // 0x000000014036A6E0
void sub_000000014036A740();   // 0x000000014036A740
void sub_000000014036A7E0();   // 0x000000014036A7E0
void sub_000000014036A8A0(void* pArg1);   // 0x000000014036A8A0
void sub_000000014036A970(void* pArg1);   // 0x000000014036A970
void sub_000000014036A9D0();   // 0x000000014036A9D0
void sub_000000014036AB20();   // 0x000000014036AB20
void* sub_000000014036ABB0(void* pArg1, void* pArg2);   // 0x000000014036ABB0
void sub_000000014036ACF0();   // 0x000000014036ACF0
bool sub_000000014036AD70(Object_14036AD70* pArg1);   // 0x000000014036AD70
void sub_000000014036ADF0();   // 0x000000014036ADF0
void sub_000000014036AE60();   // 0x000000014036AE60
void* sub_000000014036AED0(void* pArg1);   // 0x000000014036AED0
void sub_000000014036AF30();   // 0x000000014036AF30
void sub_000000014036AF80();   // 0x000000014036AF80
void sub_000000014036AFD0(E8 nArg1);   // 0x000000014036AFD0
unsigned char GameGetVersion();   // 0x000000014036B020
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014036B0B0();   // 0x000000014036B0B0
void sub_000000014036B130(int nArg1, int nArg2);   // 0x000000014036B130
int sub_000000014036B170();   // 0x000000014036B170
int sub_000000014036B1B0();   // 0x000000014036B1B0
bool sub_000000014036B1D0();   // 0x000000014036B1D0
int sub_000000014036B240();   // 0x000000014036B240
bool sub_000000014036B2B0();   // 0x000000014036B2B0
bool sub_000000014036B300();   // 0x000000014036B300
bool sub_000000014036B3A0();   // 0x000000014036B3A0
int sub_000000014036B430();   // 0x000000014036B430
bool sub_000000014036B460(unsigned char nArg1);   // 0x000000014036B460
void sub_000000014036B560();   // 0x000000014036B560
bool sub_000000014036B570(int nArg1);   // 0x000000014036B570
void* sub_000000014036B600(void* pArg1, int nArg2);   // 0x000000014036B600
Result_14036B6C0 sub_000000014036B6C0(int nArg2);   // 0x000000014036B6C0
bool sub_000000014036B7B0(int nArg1);   // 0x000000014036B7B0
bool sub_000000014036B840(int nArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5);   // 0x000000014036B840
bool sub_000000014036B8E0(int nArg1);   // 0x000000014036B8E0
void sub_000000014036B9E0();   // 0x000000014036B9E0
void sub_000000014036BA20();   // 0x000000014036BA20
void sub_000000014036BAB0();   // 0x000000014036BAB0
void sub_000000014036BB40();   // 0x000000014036BB40
void sub_000000014036BB50();   // 0x000000014036BB50
void sub_000000014036BC60(void* pArg1);   // 0x000000014036BC60
void sub_000000014036BEA0(void* pArg1);   // 0x000000014036BEA0
void sub_000000014036C280(unsigned char nArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014036C280
void sub_000000014036C4E0();   // 0x000000014036C4E0
void sub_000000014036CAE0();   // 0x000000014036CAE0
void sub_000000014036CC60();   // 0x000000014036CC60
void sub_000000014036CF90(void* pArg1, int nArg2);   // 0x000000014036CF90
void sub_000000014036CFC0(void* pArg1, int nArg2);   // 0x000000014036CFC0
void sub_000000014036D0C0(void* pArg1, int nArg2);   // 0x000000014036D0C0
void sub_000000014036D110(void** pArg1, int nArg2);   // 0x000000014036D110
bool sub_0000000140370820();   // 0x0000000140370820
bool sub_0000000140370860(unsigned char nArg1);   // 0x0000000140370860
void* sub_0000000140370EC0(void* pArg1);   // 0x0000000140370EC0
void* sub_0000000140371310(void* pArg1);   // 0x0000000140371310
void* sub_00000001403719D0(void* pArg1);   // 0x00000001403719D0
void sub_0000000140371FD0();   // 0x0000000140371FD0
unsigned char sub_0000000140372050();   // 0x0000000140372050
void* GameIdle(void* pArg1, void* pArg2);   // 0x0000000140372140
unsigned char sub_0000000140373290(int nArg1);   // 0x0000000140373290
bool sub_00000001403734B0(int nArg1, Object_1403734B0* pArg2);   // 0x00000001403734B0
void sub_00000001403735C0(void* pArg1);   // 0x00000001403735C0
void* sub_0000000140376CD0(void* pArg1, void* pArg2);   // 0x0000000140376CD0
void* sub_0000000140376F20(void** pArg1, void* pArg2);   // 0x0000000140376F20
void* sub_0000000140376F60(void** pArg1);   // 0x0000000140376F60
void* sub_0000000140377130(Object_140377130* pArg1, void* pArg2, void* pArg3);   // 0x0000000140377130
void* sub_0000000140377970(unsigned char* pArg1, void* pArg2);   // 0x0000000140377970
void* sub_00000001403779B0(Object_1403779B0* pArg1, void* pArg2, void* pArg3);   // 0x00000001403779B0
void* sub_0000000140378310(Object_140378310* pArg1, void* pArg2, void* pArg3);   // 0x0000000140378310
void* sub_0000000140378380(Object_140378380* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140378380
void* sub_0000000140378420(Object_140378420* pArg1, void* pArg2, void* pArg3);   // 0x0000000140378420
void* sub_0000000140378490(Object_140378490* pArg1, void* pArg2);   // 0x0000000140378490
void* sub_0000000140379B30(Object_140379B30* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x0000000140379B30
void* sub_0000000140379C10_Arg(Object_140379C10* pArg1, void* pArg2);   // 0x0000000140379C10
void* sub_0000000140379D00(void** pArg1, void** pArg2, void* pArg3);   // 0x0000000140379D00
void* sub_0000000140379EA0(Object_140379EA0* pArg1, void* pArg2);   // 0x0000000140379EA0
void* sub_0000000140379F60(void* pArg1, void* pArg2);   // 0x0000000140379F60
bool sub_000000014037A410(void* pArg1, void* pArg2);   // 0x000000014037A410
bool sub_000000014037A490(void* pArg1, void* pArg2);   // 0x000000014037A490
bool sub_000000014037A5C0(void* pArg1, void* pArg2);   // 0x000000014037A5C0
bool sub_000000014037A5F0(void* pArg1, void* pArg2);   // 0x000000014037A5F0
bool sub_000000014037A630(void* pArg1, void* pArg2);   // 0x000000014037A630
long long sub_000000014037A690(void* pArg1, void* pArg2);   // 0x000000014037A690
void* sub_000000014037A6E0(void* pArg1, void* pArg2);   // 0x000000014037A6E0
void* sub_000000014037A720(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014037A720
void* sub_000000014037A790(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014037A790
void* sub_000000014037A820(void* pArg1, void* pArg2);   // 0x000000014037A820
void* sub_000000014037A860(void* pArg1, void* pArg2);   // 0x000000014037A860
bool sub_000000014037A8A0(void* pArg1, void* pArg2);   // 0x000000014037A8A0
bool sub_000000014037A8E0(void* pArg1, void* pArg2);   // 0x000000014037A8E0
void* sub_000000014037AB60(Object_14037AB60* pArg1);   // 0x000000014037AB60
void* sub_000000014037CD20(void* pArg1, void* pArg2);   // 0x000000014037CD20
float sub_000000014037D550(int nArg1);   // 0x000000014037D550
void* sub_000000014037D5A0(Object_14037D5A0* pArg1);   // 0x000000014037D5A0
void* sub_000000014037D5D0(Object_14037D5D0* pArg1);   // 0x000000014037D5D0
void* sub_000000014037D600(Object_14037D600* pArg1);   // 0x000000014037D600
void* sub_000000014037D630(Object_14037D630* pArg1);   // 0x000000014037D630
void sub_000000014037EC50(void* pArg1, void* pArg2);   // 0x000000014037EC50
void sub_000000014037EC90(void* pArg1, void* pArg2);   // 0x000000014037EC90
void sub_000000014037ECD0(void* pArg1, void* pArg2);   // 0x000000014037ECD0
void* sub_000000014037ED10(void* pArg1, void* pArg2);   // 0x000000014037ED10
void sub_000000014037F090(Object_14037F090* pArg1, void* pArg2);   // 0x000000014037F090
void sub_000000014037F190(Object_14037F190* pArg1, void* pArg2);   // 0x000000014037F190
void sub_000000014037F3C0(int* pArg1, int* pArg2, unsigned char nArg3);   // 0x000000014037F3C0
void sub_000000014037F3F0(Object_14037F3F0* pArg1, Object_14037F3F0* pArg2, unsigned char nArg3);   // 0x000000014037F3F0
void sub_000000014037F520(Object_14037F520* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014037F520
void sub_000000014037F5E0(Object_14037F5E0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014037F5E0
void sub_000000014037F700(Object_14037F700* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014037F700
void sub_000000014037F7A0(Object_14037F7A0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014037F7A0
void sub_000000014037F8C0(Object_14037F8C0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014037F8C0
void sub_000000014037F9C0(Object_14037F9C0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014037F9C0
void sub_000000014037FA90(unsigned char* pArg1, unsigned char* pArg2, unsigned char nArg3);   // 0x000000014037FA90
void sub_000000014037FAC0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014037FAC0
void* sub_000000014037FB50(void* pArg1, void* pArg2, int* pArg3, unsigned char nArg4);   // 0x000000014037FB50
void* sub_000000014037FBD0(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char nArg4);   // 0x000000014037FBD0
void* sub_000000014037FC40(int* pArg1, int* pArg2, int* pArg3, unsigned char nArg4);   // 0x000000014037FC40
void* sub_000000014037FCB0(Object_14037FCB0_1* pArg1, Object_14037FCB0_1* pArg2, Object_14037FCB0* pArg3, unsigned char nArg4);   // 0x000000014037FCB0
void* sub_000000014037FE10(Object_14037FE10_1* pArg1, void* pArg2, Object_14037FE10* pArg3, unsigned char nArg4);   // 0x000000014037FE10
void* sub_000000014037FF70(Object_14037FF70_1* pArg1, void* pArg2, Object_14037FF70* pArg3, unsigned char nArg4);   // 0x000000014037FF70
void* sub_000000014037FFF0(Object_14037FFF0_1* pArg1, void* pArg2, Object_14037FFF0* pArg3, unsigned char nArg4);   // 0x000000014037FFF0
int sub_0000000140380360(void* pArg1);   // 0x0000000140380360
void sub_00000001403810F0(UNIT* pUnit, int nArg1, int nArg2);   // 0x00000001403810F0
unsigned short sub_0000000140381130(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140381130
float sub_00000001403811A0(const int* pValue);   // 0x00000001403811A0
int sub_00000001403811F0(int nValue);   // 0x00000001403811F0
void* sub_0000000140381240(void* pArg1, void* pArg2);   // 0x0000000140381240
void* sub_0000000140381410(unsigned char* pArg1, unsigned char* pArg2, int* pArg3);   // 0x0000000140381410
void* sub_0000000140381470(Object_140381470* pArg1, void* pArg2, Object_140381470_1* pArg3);   // 0x0000000140381470
void sub_00000001403814D0(void* p, const char* szFormat, ...);   // 0x00000001403814D0
void sub_0000000140381530(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140381530
int sub_0000000140381860(int* pArg1);   // 0x0000000140381860
void* sub_00000001403818A0(Object_1403818A0* pArg1, void* pArg2, void* pArg3);   // 0x00000001403818A0
void sub_0000000140381B70(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140381B70
void* sub_0000000140381CB0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140381CB0
void* sub_0000000140381D20(void* pArg1);   // 0x0000000140381D20
void* sub_0000000140381DA0(Object_140381DA0_1* pArg1, Object_140381DA0* pArg2);   // 0x0000000140381DA0
void* sub_0000000140381F90(void*, void*, void*);   // 0x0000000140381F90
void* sub_0000000140382090(void*, void*, void*);   // 0x0000000140382090
void* sub_0000000140382190(Object_140382190* pArg1, Object_140382190* pArg2, Object_140382190_1* pArg3);   // 0x0000000140382190
void sub_00000001403823A0(int* pArg1, int* pArg2);   // 0x00000001403823A0
void sub_00000001403823E0(void* pArg1, void* pArg2);   // 0x00000001403823E0
void* sub_00000001403832F0(void*, void*);   // 0x00000001403832F0
void* sub_00000001403834D0(void* pThis);   // 0x00000001403834D0
void* sub_0000000140383500(Object_140383500* pArg1);   // 0x0000000140383500
void* sub_0000000140383570(Object_140383570_1* pArg1, Object_140383570* pArg2);   // 0x0000000140383570
void* sub_00000001403835D0(Object_1403835D0* pArg1);   // 0x00000001403835D0
void* sub_00000001403836B0(Object_1403836B0_1* pArg1, Object_1403836B0* pArg2);   // 0x00000001403836B0
void* sub_0000000140383710(Object_140383710* pArg1);   // 0x0000000140383710
void* sub_00000001403837F0(Object_1403837F0* pArg1, void* pArg2);   // 0x00000001403837F0
void* sub_0000000140383850(Object_140383850* pArg1);   // 0x0000000140383850
void* sub_0000000140383890(void* pArg1, float fArg2, float fArg3, float fArg4, float fArg5);   // 0x0000000140383890
void* sub_0000000140383930(float* pArg1, float fArg2);   // 0x0000000140383930
void* sub_00000001403839B0(void* pArg1);   // 0x00000001403839B0
void* sub_0000000140383F30(Object_140383F30* pArg1);   // 0x0000000140383F30
void* sub_00000001403840C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001403840C0
void* Handle_141293D00(Object_140384120* pArg1, Object_140384120_1* pArg2);   // 0x0000000140384120
void* sub_00000001403841B0(Object_1403841B0* pArg1);   // 0x00000001403841B0
void* sub_0000000140384B30(Object_140384B30* pArg1, void* pArg2, void* pArg3);   // 0x0000000140384B30
void* sub_0000000140384EC0(void* pArg1, Object_140384EC0* pArg2);   // 0x0000000140384EC0
void* sub_00000001403850A0(void* pArg1, Object_1403850A0* pArg2);   // 0x00000001403850A0
void* sub_00000001403851B0(Object_1403851B0* pArg1, Object_1403851B0* pArg2);   // 0x00000001403851B0
void* sub_00000001403851E0(Object_1403851E0* pArg1, Object_1403851E0_2* pArg2);   // 0x00000001403851E0
void* sub_0000000140385240(Object_140385240* pArg1, unsigned char nArg2);   // 0x0000000140385240
void* sub_0000000140385260(Object_140385260* pArg1, Object_140385260_1* pArg2);   // 0x0000000140385260
void* sub_00000001403852F0(Object_1403852F0* pArg1, Object_1403852F0_1* pArg2);   // 0x00000001403852F0
void* sub_0000000140385400(Object_140385400* pArg1, Object_140385400_1* pArg2);   // 0x0000000140385400
void* sub_0000000140385520(void* pArg1, void* pArg2);   // 0x0000000140385520
void* sub_0000000140385560(void* pArg1, void* pArg2);   // 0x0000000140385560
void* sub_00000001403855D0(void* pArg1);   // 0x00000001403855D0
void* sub_0000000140385670(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140385670
void* sub_0000000140385960(Object_140385960* pArg1);   // 0x0000000140385960
void* sub_0000000140385990(Object_140385990* pArg1);   // 0x0000000140385990
void* sub_0000000140385A70(Object_140385A70* pArg1);   // 0x0000000140385A70
void* sub_0000000140385C00(Object_140385C00* pArg1);   // 0x0000000140385C00
void* sub_0000000140385C40(void*);   // 0x0000000140385C40
void* sub_0000000140385CB0(Object_140385CB0* pArg1);   // 0x0000000140385CB0
void sub_0000000140386E20(void** ppData);   // 0x0000000140386E20
void sub_0000000140387530(Object_140077640* pThis);   // 0x0000000140387530
void sub_00000001403875C0(Object_1403875C0* pArg1);   // 0x00000001403875C0
void sub_0000000140387630(Object_140387630* pArg1);   // 0x0000000140387630
void sub_00000001403876A0(Object_1403876A0* pArg1);   // 0x00000001403876A0
void sub_0000000140387700(Object_140387700* pArg1);   // 0x0000000140387700
void* sub_0000000140387770(Object_140387770* pArg1);   // 0x0000000140387770
void sub_0000000140387810(Object_140387810* pArg1);   // 0x0000000140387810
void* sub_0000000140387960(Object_140387960* pArg1, Object_140387960_1* pArg2);   // 0x0000000140387960
void* sub_0000000140387A00(Object_140387A00* pArg1, Object_140387A00_1* pArg2);   // 0x0000000140387A00
void* sub_0000000140387AA0(void* pArg1, void* pArg2);   // 0x0000000140387AA0
void* sub_0000000140387B00(void** pArg1, void* pArg2);   // 0x0000000140387B00
void sub_0000000140387C20(void* pThis, void* pValue);   // 0x0000000140387C20
void* sub_0000000140387CF0(void* pArg1, void* pArg2);   // 0x0000000140387CF0
void* sub_0000000140387D50(void* pArg1, void* pArg2);   // 0x0000000140387D50
void* sub_0000000140387ED0(void*, void*);   // 0x0000000140387ED0
void* sub_0000000140387F30(Object_140387F30* pArg1, void* pArg2);   // 0x0000000140387F30
void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
void* sub_0000000140388190(void*, void*);   // 0x0000000140388190
void* sub_0000000140388270(void*, void*);   // 0x0000000140388270
bool sub_0000000140388580(void* pObject);   // 0x0000000140388580
int sub_0000000140388840(D2Record14135F000Strc* pRecord);   // 0x0000000140388840
int sub_0000000140388860(D2Record141450780Strc* pRecord);   // 0x0000000140388860
void* sub_0000000140388970(Object_140388970** pArg1);   // 0x0000000140388970
void* sub_00000001403889E0(Object_1403889E0* pArg1);   // 0x00000001403889E0
void* sub_0000000140388A50(Object_140388A50* pArg1);   // 0x0000000140388A50
void* sub_0000000140388AC0(float fArg1, Object_140388AC0_1* pArg2);   // 0x0000000140388AC0
void* sub_0000000140388B30(Object_140388B30* pArg1);   // 0x0000000140388B30
void* sub_0000000140388BE0(Object_140388BE0** pArg1);   // 0x0000000140388BE0
bool sub_0000000140388CB0(long long nArg1, long long nArg2);   // 0x0000000140388CB0
bool sub_0000000140388CF0(long long nArg1, long long nArg2);   // 0x0000000140388CF0
void sub_0000000140389530(void* pArg1, ...);   // 0x0000000140389530
void sub_00000001403898D0(void* pArg1, ...);   // 0x00000001403898D0
void sub_0000000140389D80(void* pArg1, ...);   // 0x0000000140389D80
bool sub_000000014038AC70(Object_14038AC70* pArg1, ...);   // 0x000000014038AC70
void sub_000000014038AD30(void* pArg1, ...);   // 0x000000014038AD30
void* sub_000000014038BBF0(void* pThis, void* pObject);   // 0x000000014038BBF0
bool sub_000000014038BCC0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014038BCC0
void sub_000000014038C0B0(void* pArg1);   // 0x000000014038C0B0
void* sub_000000014038C1A0(void* pArg1, Object_14038C1A0* pArg2);   // 0x000000014038C1A0
void* sub_000000014038C210(Object_14038C210* pArg1, Object_14038C210_1* pArg2);   // 0x000000014038C210
void* sub_000000014038CB40(void* pObject, unsigned int nFlags);   // 0x000000014038CB40
void* sub_000000014038CD70(void* pObject, unsigned int nFlags);   // 0x000000014038CD70
void* sub_000000014038CDC0(void* pObject, unsigned int nFlags);   // 0x000000014038CDC0
void* sub_000000014038D6A0(int* pArg1, Object_14038D6A0* pArg2);   // 0x000000014038D6A0
void* sub_000000014038D700(Object_14038D700_1* pArg1, void* pArg2);   // 0x000000014038D700
void sub_000000014038D7B0(Object_14038D7B0_1* pArg1, void* pArg2);   // 0x000000014038D7B0
void* sub_000000014038D9C0(Object_14038D9C0* pArg1, void* pArg2, void* pArg3);   // 0x000000014038D9C0
void* sub_000000014038E6C0(unsigned char nArg1, int nArg2);   // 0x000000014038E6C0
bool sub_000000014038E800(Object_14038E800* pArg1);   // 0x000000014038E800
void sub_000000014038E820(Object_14038E820* pArg1);   // 0x000000014038E820
void* sub_000000014038E880(Object_14038E880_1* pArg1);   // 0x000000014038E880
void* sub_000000014038F260(void* pArg1);   // 0x000000014038F260
void* sub_000000014038F3F0(Object_14038F3F0* pArg1);   // 0x000000014038F3F0
void* sub_000000014038F670(Object_14038F670* pArg1);   // 0x000000014038F670
void* sub_000000014038F8F0(Object_14038F8F0* pArg1);   // 0x000000014038F8F0
void* sub_000000014038F940(Object_14038F940* pArg1);   // 0x000000014038F940
bool sub_000000014038F970(Object_14038F970* pArg1);   // 0x000000014038F970
long long sub_000000014038F990(char* pThis);   // 0x000000014038F990
int sub_000000014038FE90(char* pThis);   // 0x000000014038FE90
int sub_000000014038FED0(char* pThis);   // 0x000000014038FED0
bool sub_000000014038FF10(Object_14038FF10* pArg1);   // 0x000000014038FF10
bool sub_000000014038FF30(unsigned short nArg1);   // 0x000000014038FF30
void sub_0000000140390050(Object_140390050_1* pArg1, void* pArg2);   // 0x0000000140390050
float sub_0000000140390750();   // 0x0000000140390750
int sub_0000000140390770();   // 0x0000000140390770
void* sub_0000000140390780(void* pArg1);   // 0x0000000140390780
float sub_00000001403907B0();   // 0x00000001403907B0
void* sub_0000000140390B90(Object_140390B90* pArg1);   // 0x0000000140390B90
void* sub_0000000140390BB0(Object_140390BB0* pArg1);   // 0x0000000140390BB0
void* sub_0000000140390BD0(Object_140390BD0* pArg1);   // 0x0000000140390BD0
void** sub_0000000140390BF0(D2Record14005F300Strc* pRecord);   // 0x0000000140390BF0
void* sub_0000000140390C10(Object_140390C10* pArg1);   // 0x0000000140390C10
float sub_0000000140390C50(Object_140390C50* pArg1);   // 0x0000000140390C50
float sub_0000000140390C80(Object_140390C80* pArg1);   // 0x0000000140390C80
float sub_0000000140390CB0(Object_140390CB0* pArg1);   // 0x0000000140390CB0
float sub_0000000140390CE0(Object_140390CE0* pArg1);   // 0x0000000140390CE0
void* sub_0000000140390DB0(Object_140390DB0* pArg1, void* pArg2);   // 0x0000000140390DB0
void sub_0000000140390DF0(void* pArg1);   // 0x0000000140390DF0
void* sub_0000000140391220(Object_140391220* pArg1);   // 0x0000000140391220
void* sub_0000000140391480(Object_140391480* pArg1);   // 0x0000000140391480
void* sub_00000001403916E0(Object_1403916E0_1* pArg1);   // 0x00000001403916E0
float sub_0000000140391F30();   // 0x0000000140391F30
void sub_0000000140392030(Object_140392030* pArg1, Object_140392030_1* pArg2);   // 0x0000000140392030
void sub_0000000140392330(Object_140392330_1* pArg1, Object_140392330* pArg2);   // 0x0000000140392330
void sub_0000000140393830(Object_140393830* pArg1);   // 0x0000000140393830
void sub_00000001403938D0(Object_1403938D0* pArg1);   // 0x00000001403938D0
void sub_0000000140393990(Object_140393990* pArg1);   // 0x0000000140393990
void sub_00000001403939F0(Object_1403939F0* pArg1);   // 0x00000001403939F0
void sub_0000000140393B40(Object_140393B40* pArg1);   // 0x0000000140393B40
void sub_0000000140393BE0(Object_140393BE0* pArg1);   // 0x0000000140393BE0
void sub_0000000140393C30(Object_140393C30* pArg1);   // 0x0000000140393C30
void sub_0000000140393CE0(Object_140393CE0* pArg1);   // 0x0000000140393CE0
void sub_0000000140394B30(Object_140394B30* pArg1);   // 0x0000000140394B30
void sub_0000000140394B90(Array_140394B90* pArray);   // 0x0000000140394B90
void sub_0000000140394C60(Array_140394C60* pArray);   // 0x0000000140394C60
void sub_0000000140394CC0(Object_140394CC0* pArg1);   // 0x0000000140394CC0
void sub_0000000140395660(Object_140395660* pArg1, void* pArg2);   // 0x0000000140395660
void sub_0000000140395700(Array_140395700* pArray, void* pTo);   // 0x0000000140395700
void sub_0000000140395820(Object_140395820* pArg1, void* pArg2);   // 0x0000000140395820
void sub_0000000140395940(Array_140395940* pArray, void* pTo);   // 0x0000000140395940
void sub_00000001403959D0(Array_1403959D0* pArray, void* pTo);   // 0x00000001403959D0
void sub_0000000140395D50(void* pArg1, void* pArg2);   // 0x0000000140395D50
void sub_0000000140395E10(void* pArg1, void* pArg2);   // 0x0000000140395E10
void sub_0000000140395F30(void* pArg1, void* pArg2);   // 0x0000000140395F30
void sub_0000000140395F90(void* pArg1, void* pArg2);   // 0x0000000140395F90
void* sub_0000000140396150(Object_140396150* pArg1, Object_140396150* pArg2);   // 0x0000000140396150
void* sub_0000000140396220(void* pArg1);   // 0x0000000140396220
void* sub_0000000140396520(Object_140396520_1* pArg1);   // 0x0000000140396520
void* sub_0000000140397840(Object_140397840_1* pArg1);   // 0x0000000140397840
void* sub_0000000140397920(Object_140397920_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140397920
void* sub_0000000140397B00(Object_140397B00_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140397B00
void* sub_0000000140397CE0(Object_140397CE0_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140397CE0
void* sub_0000000140397DD0(Object_140397DD0* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140397DD0
void* sub_0000000140397F90(void* pArg1);   // 0x0000000140397F90
void* sub_0000000140397FB0(void* pArg1);   // 0x0000000140397FB0
void* sub_0000000140397FF0(void* pArg1);   // 0x0000000140397FF0
void* sub_0000000140398030(void* pArg1);   // 0x0000000140398030
void* sub_0000000140398050(void* pArg1);   // 0x0000000140398050
void* sub_00000001403981F0(void* pArg1);   // 0x00000001403981F0
void sub_0000000140398240(Object_140398240* pArg1, unsigned char nArg2);   // 0x0000000140398240
void sub_00000001403982C0(Object_1403982C0* pArg1, void* pArg2);   // 0x00000001403982C0
void sub_0000000140398550(Object_140398550* pArg1, Object_14037F3F0* pArg2);   // 0x0000000140398550
void sub_0000000140398680(Object_140398680* pArg1, void* pArg2);   // 0x0000000140398680
void sub_0000000140398920(Object_140398920* pArg1, void* pArg2);   // 0x0000000140398920
void sub_00000001403998F0(Object_1403998F0* pArg1);   // 0x00000001403998F0
void sub_0000000140399930(Object_140399930* pArg1);   // 0x0000000140399930
void sub_00000001403999F0(Object_1403999F0* pArg1);   // 0x00000001403999F0
void sub_0000000140399F60(Object_140399F60* pArg1, unsigned char nArg2);   // 0x0000000140399F60
void sub_0000000140399FA0(Object_140399FA0* pArg1, unsigned char nArg2);   // 0x0000000140399FA0
void sub_000000014039A020(Object_14039A020* pArg1);   // 0x000000014039A020

// Msg.cpp
void sub_0000000140481A40(Object_140481A40* pArg1);   // 0x0000000140481A40
void sub_0000000140481AD0(Object_140481AD0* pArg1);   // 0x0000000140481AD0
int sub_0000000140481B60(unsigned char nValue);   // 0x0000000140481B60
void MSG_SendWord(unsigned char nType, unsigned short nValue);   // 0x0000000140481B90
void sub_0000000140481BD0(unsigned char nHeader, unsigned short nFirst, unsigned short nSecond);   // 0x0000000140481BD0
void sub_0000000140481C20(unsigned char nHeader, unsigned short nFirst, unsigned short nSecond, unsigned short nThird);   // 0x0000000140481C20
void MSG_SendFourWords(unsigned char nArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned short nArg5);   // 0x0000000140481C80
void sub_0000000140481D00(Object_140481D00_2* pArg1);   // 0x0000000140481D00
void sub_0000000140481EC0(unsigned char nType, int nValue);   // 0x0000000140481EC0
void MSG_SendTwoDwords(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140481F00
void MSG_SendDwords3(unsigned char nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140481F60
void sub_0000000140481FD0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140481FD0
void sub_0000000140482050(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140482050
void sub_00000001404820D0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x00000001404820D0
void sub_0000000140482160(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140482160
void sub_0000000140482200(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10);   // 0x0000000140482200
void sub_00000001404822B0(unsigned char nArg1, unsigned short nArg2, unsigned short nArg3, void* pArg4, unsigned char nArg5);   // 0x00000001404822B0
void sub_00000001404823B0(unsigned char nArg1, int nArg2, int nArg3, void* pArg4, unsigned char nArg5);   // 0x00000001404823B0
void sub_00000001404824B0(int nArg1, int nArg2, void* pArg3, void* pArg4);   // 0x00000001404824B0
void sub_00000001404825A0(unsigned char nArg1, int nArg2, int nArg3, unsigned char nArg4, int nArg5, int nArg6, unsigned char nArg7, int nArg8, void* pArg9, void* pArg10);   // 0x00000001404825A0
void sub_00000001404826E0(int nArg1, int nArg2, int nArg3, void* pArg4, void* pArg5);   // 0x00000001404826E0
void sub_0000000140482830(unsigned char nArg1, int nArg2, int nArg3, void* pArg4, Object_140482830_1* pArg5, Object_140482830_3* pArg6);   // 0x0000000140482830
void sub_0000000140482920(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, void* pArg7, Object_140482920_1* pArg8, Object_140482920_3* pArg9);   // 0x0000000140482920
void sub_0000000140482A30(int nArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, int nArg7, int nArg8, unsigned char nArg9);   // 0x0000000140482A30
void sub_0000000140482AE0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7, unsigned char nArg8, unsigned char nArg9, Object_140482AE0_1* pArg10, Object_140482AE0_2* pArg11, Object_140482AE0_4* pArg12);   // 0x0000000140482AE0
void sub_0000000140482CB0(int nArg1, int nArg2, unsigned short nArg3);   // 0x0000000140482CB0
void sub_0000000140482D00(int nArg1, int nArg2, int nArg3);   // 0x0000000140482D00
void sub_0000000140482D90(int nArg1, int nArg2);   // 0x0000000140482D90
void sub_0000000140482E00(int nArg1, int nArg2);   // 0x0000000140482E00
void sub_0000000140482E50();   // 0x0000000140482E50
void sub_0000000140482EE0(int nArg1, unsigned char nArg2, Object_140482EE0_2* pArg3, void* pArg4, Object_140482EE0_3* pArg5, void* pArg6);   // 0x0000000140482EE0
void sub_0000000140483020(void* pArg1, Object_140483020_2* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140483020
void sub_00000001404831B0(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001404831B0
void sub_0000000140483260(void* pArg1);   // 0x0000000140483260
void sub_0000000140483290(unsigned char nArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140483290
void sub_0000000140483350(int nArg1, int nArg2, int nArg3);   // 0x0000000140483350
void sub_00000001404833E0(void* pArg1, int nArg2);   // 0x00000001404833E0
void sub_0000000140483560();   // 0x0000000140483560
void sub_0000000140483680(int nArg1);   // 0x0000000140483680
void SendPacketToServer(void*, void*);   // 0x00000001404836C0
void sub_0000000140483840();   // 0x0000000140483840
void sub_0000000140483FE0(int nArg1, int nArg2);   // 0x0000000140483FE0
void sub_0000000140485240(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140485240
void sub_00000001404853E0(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001404853E0
void* sub_0000000140485500(Object_140485500* pArg1, long long nArg2, void* pArg3);   // 0x0000000140485500
void* sub_0000000140485680(Object_140485680* pArg1);   // 0x0000000140485680
void* sub_00000001404856B0(void** pArg1, void** pArg2);   // 0x00000001404856B0
void* sub_0000000140485AA0(Object_140485AA0* pArg1, long long nArg2, long long nArg3);   // 0x0000000140485AA0
void* sub_0000000140485B90(void** pArg1);   // 0x0000000140485B90
void* sub_0000000140485BF0(Object_140485BF0* pArg1);   // 0x0000000140485BF0
void sub_00000001404863D0(Object_1404863D0* pArg1);   // 0x00000001404863D0

// Net.cpp
void* sub_00000001403EFA50(void* pArg1);   // 0x00000001403EFA50
void* sub_00000001403EFCB0(void* pArg1);   // 0x00000001403EFCB0
int sub_00000001403EFD50();   // 0x00000001403EFD50

// OnlineServices.cpp
bool sub_00000001403F6720();   // 0x00000001403F6720
unsigned char sub_00000001403F67A0();   // 0x00000001403F67A0
void* sub_00000001403F6860(void* pArg1, unsigned char nArg2);   // 0x00000001403F6860
void sub_00000001403F6960(void* pArg1);   // 0x00000001403F6960
void* sub_00000001403FBFC0(Object_1403FBFC0* pArg1, Object_1403FBFC0_1* pArg2);   // 0x00000001403FBFC0
void* sub_00000001403FC060(Object_1403FC060* pArg1, void* pArg2);   // 0x00000001403FC060
void* sub_00000001403FC0D0(Object_1403FC0D0* pArg1, unsigned char nArg2);   // 0x00000001403FC0D0
void* sub_00000001403FC100(Object_1403FC100* pThis);   // 0x00000001403FC100
void* sub_00000001403FC160(Object_1403FC160* pArg1, int nArg2);   // 0x00000001403FC160
void* sub_00000001403FC1E0(Object_1403FC1E0* pArg1);   // 0x00000001403FC1E0
void* sub_00000001403FC230(Object_1403FC230* pArg1, Object_1403FC230_1* pArg2);   // 0x00000001403FC230
float sub_00000001403FCAB0(void*);   // 0x00000001403FCAB0
void sub_00000001403FCB10(void* pArg1);   // 0x00000001403FCB10
void sub_00000001403FCB70(void*);   // 0x00000001403FCB70
void* sub_00000001403FF7F0(Object_1403FF7F0* pArg1, void* pArg2, void* pArg3);   // 0x00000001403FF7F0
bool sub_00000001403FFC80();   // 0x00000001403FFC80
void* sub_0000000140400050(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140400050
void sub_00000001404004A0(Object_1404004A0* pArg1);   // 0x00000001404004A0

// PalShift.cpp
void sub_0000000140498730(unsigned char nArg1);   // 0x0000000140498730
void sub_0000000140498850(unsigned char nArg1);   // 0x0000000140498850
void sub_00000001404989E0(unsigned char nArg1, int nArg2);   // 0x00000001404989E0
void* PalShiftGetMonsterTable(void* pArg1);   // 0x0000000140498BA0
int sub_0000000140498FF0(UNIT* pArg1, unsigned short nArg2);   // 0x0000000140498FF0
bool sub_0000000140499090();   // 0x0000000140499090
int sub_00000001404990E0();   // 0x00000001404990E0
void sub_0000000140499110(int nArg1);   // 0x0000000140499110
bool sub_00000001404993C0(unsigned char nArg1, int nArg2, void* pArg3, int nArg4);   // 0x00000001404993C0
void* sub_000000014049A890(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4);   // 0x000000014049A890

// ProcessBVTCore.cpp
int sub_000000014059D690(int nArg1);   // 0x000000014059D690
void* sub_00000001405A6450(Object_1405A6450* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x00000001405A6450
void* sub_00000001405B5AC0(Object_1405B5AC0* pThis, void* pArg2);   // 0x00000001405B5AC0
void* sub_00000001405B5B10(Object_1405B5B10* pArg1, Object_1405B5B10* pArg2, unsigned char nArg3);   // 0x00000001405B5B10
void* sub_00000001405BBA30(Object_1405BBA30* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4);   // 0x00000001405BBA30
void* sub_00000001405BBAB0(Object_1405BBAB0* pArg1);   // 0x00000001405BBAB0
void* sub_00000001405C2370(Object_1405C2370* pArg1, Object_1405C2370_1* pArg2);   // 0x00000001405C2370
void* sub_00000001405C2470(Object_1405C2470* pArg1, void* pArg2);   // 0x00000001405C2470
void sub_00000001405C2960(void* pArg1);   // 0x00000001405C2960
void sub_00000001405C2990(void* pArg1);   // 0x00000001405C2990
void sub_00000001405C37A0(void* pArg1);   // 0x00000001405C37A0
bool sub_00000001405C3E40(Object_1405C3E40* pArg1, ...);   // 0x00000001405C3E40
void sub_00000001405C4360(void* pArg1);   // 0x00000001405C4360
void sub_00000001405C43B0(void* pArg1);   // 0x00000001405C43B0
void sub_00000001405C4BB0(void* pArg1);   // 0x00000001405C4BB0
void sub_00000001405C4E40(void* pArg1);   // 0x00000001405C4E40
void sub_00000001405C52C0(void* pArg1);   // 0x00000001405C52C0

// ProcessCustomTest.cpp
void sub_0000000140598330();   // 0x0000000140598330
int sub_0000000140599C10(void* pArg1);   // 0x0000000140599C10
int sub_0000000140599D80(unsigned char nArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140599D80
bool sub_0000000140599DF0(char nArg1);   // 0x0000000140599DF0
void sub_0000000140599EA0(Object_140599EA0_4* pArg1, Object_140599EA0_5* pArg2, void* pArg3);   // 0x0000000140599EA0
void sub_0000000140599FF0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140599FF0
void sub_000000014059A100(void* pArg1, void* pArg2);   // 0x000000014059A100
void sub_000000014059A190(void* pArg1, void* pArg2);   // 0x000000014059A190
void sub_000000014059A2B0(void* pArg1, void* pArg2);   // 0x000000014059A2B0
void sub_000000014059A3B0(void* pArg1, int nArg2, unsigned char nArg3);   // 0x000000014059A3B0
void* sub_000000014059B0F0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014059B0F0
void* sub_000000014059B5C0(Object_14059B5C0_1* pArg1, Object_14059B5C0* pArg2);   // 0x000000014059B5C0
void* sub_000000014059B8D0(Object_14059B8D0* pArg1, void* pArg2);   // 0x000000014059B8D0
void* sub_000000014059C440(Object_14059C440* pArg1, void* pArg2, void* pArg3);   // 0x000000014059C440
void* sub_000000014059CD00(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014059CD00
void* sub_000000014059CD90(Object_14059CD90* pArg1, Object_140384120_1* pArg2, void* pArg3);   // 0x000000014059CD90

// ProcessMonsterPerfTest.cpp
void sub_0000000140594230();   // 0x0000000140594230
unsigned char sub_0000000140595290(int nArg1, int nArg2);   // 0x0000000140595290

// ProcessSkillPerfTest.cpp
bool sub_000000014058D930(void* pArg1);   // 0x000000014058D930

// Record.cpp
void sub_00000001403F56D0();   // 0x00000001403F56D0
void sub_00000001403F5880();   // 0x00000001403F5880
void sub_00000001403F5A20(int nArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001403F5A20
void sub_00000001403F5AD0();   // 0x00000001403F5AD0
bool sub_00000001403F5FD0(Object_1403F5FD0* pArg1);   // 0x00000001403F5FD0
void sub_00000001403F60F0(void* pArg1, int nArg2, void* pArg3);   // 0x00000001403F60F0

// Roster.cpp
void* sub_000000014050AF10(Object_14050AF10* pArg1);   // 0x000000014050AF10
void* sub_000000014050AF90(Object_14050AF90* pArg1);   // 0x000000014050AF90
void* sub_000000014050B020(void* pArg1);   // 0x000000014050B020
void* sub_000000014050B090(void* pArg1);   // 0x000000014050B090
int sub_000000014050B100(Object_14050B100* pArg1);   // 0x000000014050B100
int sub_000000014050B130(Object_14050B130* pArg1);   // 0x000000014050B130
int sub_000000014050B160(Object_14050B160* pArg1);   // 0x000000014050B160
void* ROSTER_FindRosterUnitById(int nArg1);   // 0x000000014050B190
void sub_000000014050B1F0();   // 0x000000014050B1F0
void sub_000000014050B250();   // 0x000000014050B250
unsigned short ROSTER_GetEntryIndex(Object_14050B300* pArg1);   // 0x000000014050B300
unsigned short ROSTER_LookupPartyNumber(UNIT* hUnit);   // 0x000000014050B3A0
int sub_000000014050B400(Object_14050B400* pArg1);   // 0x000000014050B400
int sub_000000014050B470(void* pArg1);   // 0x000000014050B470
int sub_000000014050B4E0(Object_14050B4E0* pArg1);   // 0x000000014050B4E0
int ROSTER_TestHostileFlag(Object_14050B590* pArg1);   // 0x000000014050B590
int ROSTER_GetPartyFlags(Object_14050B610* pArg1);   // 0x000000014050B610
void sub_000000014050B650(void* pArg1);   // 0x000000014050B650
void sub_000000014050B6F0(Object_14050F000* pArg1);   // 0x000000014050B6F0
void sub_000000014050B940(Object_14050B940* pArg1);   // 0x000000014050B940
void ROSTER_ToggleHostile(Object_14050F000* pArg1);   // 0x000000014050BB80
void sub_000000014050BCB0();   // 0x000000014050BCB0
int ROSTER_IsHostileRelation(int nArg1, int nArg2);   // 0x000000014050BCE0
int ROSTER_GetRecordUnitId(Object_14050BD80* pArg1);   // 0x000000014050BD80
int sub_000000014050BDC0(int nArg1);   // 0x000000014050BDC0
int sub_000000014050BE00(int nArg1);   // 0x000000014050BE00
void ROSTER_GetPosition(void* pArg1, Object_14050BE60* pArg2, Object_14050BE60_2* pArg3);   // 0x000000014050BE60
int ROSTER_GetLevelId(Object_14050BED0* pArg1);   // 0x000000014050BED0
void* sub_000000014050BF00(int nArg1);   // 0x000000014050BF00
void* ROSTER_GetUnitName(UNIT* hPlayer);   // 0x000000014050BF60
void* sub_000000014050C080(void* pArg1);   // 0x000000014050C080
void* RosterGetField40(UNIT* hPlayer);   // 0x000000014050C0A0
int sub_000000014050C160(UNIT* pArg1);   // 0x000000014050C160
int sub_000000014050C200(void* pArg1);   // 0x000000014050C200
void* sub_000000014050C270(int nArg1);   // 0x000000014050C270
void sub_000000014050C2B0(int nArg1, unsigned short nArg2);   // 0x000000014050C2B0
void sub_000000014050C3F0(int nArg1, unsigned char nArg2);   // 0x000000014050C3F0
void ROSTER_SetPvpFlags(int nArg1, int nArg2, unsigned short nArg3);   // 0x000000014050C580
void ROSTER_AddCorpse(int nArg1, int nArg2);   // 0x000000014050C720
void ROSTER_DropCorpseEntry(int nArg1, int nArg2);   // 0x000000014050C870
int ROSTER_CanLoot(int nArg1, int nArg2);   // 0x000000014050C930
int ROSTER_IsSameParty(int nFirstId, int nSecondId);   // 0x000000014050C9A0
int sub_000000014050CA20();   // 0x000000014050CA20
int sub_000000014050CAC0(Object_14050CAC0* pArg1);   // 0x000000014050CAC0
int sub_000000014050CB50(Object_14050CB50* pArg1);   // 0x000000014050CB50
int sub_000000014050CBE0(Object_14050CBE0* pArg1);   // 0x000000014050CBE0
int sub_000000014050CC70(Object_14050CC70* pArg1);   // 0x000000014050CC70
int ROSTER_IsMaleClass(Object_14050CD00* pArg1);   // 0x000000014050CD00
void ROSTER_SetPartyLife(int nArg1, unsigned char nArg2);   // 0x000000014050CD60
int ROSTER_GetOtherPartyLife(int nArg1);   // 0x000000014050CDA0
void sub_000000014050CE10(int nArg1, int nArg2, unsigned short nArg3);   // 0x000000014050CE10
void sub_000000014050CF70(void* pArg1);   // 0x000000014050CF70
bool sub_000000014050CFE0(int nArg1);   // 0x000000014050CFE0
void sub_000000014050D030(void* pArg1, int dwUnitId, int nArg3, void* pArg4, unsigned short nArg5, unsigned short nArg6, unsigned short nArg7, int nArg8, unsigned short nArg9, void* pArg10, void* pArg11, void* pArg12);   // 0x000000014050D030
void sub_000000014050D6D0(int nArg1, unsigned short nArg2, unsigned short nArg3, short nArg4, int nArg5);   // 0x000000014050D6D0
void sub_000000014050D860(int nArg1);   // 0x000000014050D860
void sub_000000014050DB70();   // 0x000000014050DB70
void sub_000000014050DCD0(int nArg1, unsigned short nArg2);   // 0x000000014050DCD0
void sub_000000014050DE40(int nArg1, int nArg2, int nArg3);   // 0x000000014050DE40
void RosterLinkTownPortal(int nArg1, int nArg2, int nArg3);   // 0x000000014050DE90
void* sub_000000014050DFD0(int nArg1);   // 0x000000014050DFD0
int sub_000000014050E060(int nArg1);   // 0x000000014050E060
void sub_000000014050E0D0();   // 0x000000014050E0D0
int sub_000000014050EF40(Object_14050EF40* pArg1);   // 0x000000014050EF40
int sub_000000014050EF80(Object_14050EF80* pArg1);   // 0x000000014050EF80
int sub_000000014050EFC0(Object_14050EFC0* pArg1);   // 0x000000014050EFC0
void sub_0000000140510340(Registry_1409A3300* pArg1, void* pArg2);   // 0x0000000140510340
void sub_0000000140510370(Registry_1409A3300* pArg1, void* pArg2);   // 0x0000000140510370
void* sub_00000001405103A0(Object_1405103A0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001405103A0
void* sub_0000000140510430(Object_140510430* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140510430
void* sub_00000001405104C0(Object_1405104C0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001405104C0

// RosterPets.cpp
int ROSTERPETS_GetPetOwnerRelation(int nArg1);   // 0x0000000140510CD0
int ROSTERPETS_GetPetRelation(int nArg1);   // 0x0000000140510D90
D2ClientEntryStrc* sub_0000000140510ED0_GetPetEntry(int nUnitId);   // 0x0000000140510ED0
int ROSTERPETS_IsPetFriendly(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140510F10
int RosterPetsCountOfType(UNIT* pArg1, int nArg2, unsigned char nArg3);   // 0x0000000140510FF0
int RosterPetsCountOfMonsterClass(void* pArg1, short nArg2);   // 0x0000000140511120
int ROSTERPETS_FindPetIdByOwner(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001405111B0
int RosterPetsHasPets(void* pArg1);   // 0x0000000140511260
void VIEW_UpdatePetLife(int nArg1, int nArg2, unsigned short nArg3);   // 0x00000001405112D0
int sub_0000000140511370(int nArg1);   // 0x0000000140511370
void sub_00000001405113C0(int nArg1, int* pArg2, int* pArg3);   // 0x00000001405113C0
int sub_0000000140511430(int nArg1);   // 0x0000000140511430
int sub_0000000140511470_GetPetClassId(int nUnitId);   // 0x0000000140511470
int ROSTERPETS_FindRosterIndex(int nUnitId);   // 0x00000001405114B0
int ROSTER_GetPetType(int nUnitId);   // 0x00000001405114F0
int sub_0000000140511530_IsPetDead(int nUnitId);   // 0x0000000140511530
int ROSTERPETS_IsOwnedByPlayer(UNIT* pArg1);   // 0x0000000140511570
void WARDENCLIENT_UpdateOwnerPetFlags(int nArg1);   // 0x0000000140511620
unsigned char sub_0000000140511940(UNIT* pArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x0000000140511940
void sub_0000000140511A50();   // 0x0000000140511A50
void sub_0000000140511AD0(int nArg1, int nArg2, int nArg3, unsigned short nArg4);   // 0x0000000140511AD0
void sub_0000000140511BF0(int nArg1, int nArg2, int nArg3, unsigned short nArg4, Object_140511BF0* pArg5);   // 0x0000000140511BF0
void sub_0000000140511DA0(int nArg1);   // 0x0000000140511DA0
void sub_0000000140511EA0();   // 0x0000000140511EA0

// SCmd.cpp
void sub_00000001404F14D0(void* pArg1);   // 0x00000001404F14D0
void sub_00000001404F15B0(void* pArg1);   // 0x00000001404F15B0
void SCMD_HandleSystemPacket(Object_1404EFCB0* pPacket);   // 0x00000001404F1650
void sub_00000001404F1730(void* pArg1);   // 0x00000001404F1730
void ProcessServerMissiles();   // 0x00000001404F1BE0
void sub_00000001404F1CA0();   // 0x00000001404F1CA0
int SCMD_GetPlayerActNo();   // 0x00000001404F27A0
int SCMD_GetUnitActNo(void* pArg1);   // 0x00000001404F2830
void AUTOMAP_RefreshItemStats(UNIT* pArg1);   // 0x00000001404F5690
void* sub_00000001404FCEA0(void* pArg1, unsigned char nArg2);   // 0x00000001404FCEA0
void sub_00000001404FD7D0(int nArg1, int nArg2, void* pArg3, void* pArg4);   // 0x00000001404FD7D0
void* sub_00000001405009F0(Object_1405009F0* pArg1, void* pArg2);   // 0x00000001405009F0
void* sub_00000001405012D0(Object_1405012D0* pArg1);   // 0x00000001405012D0
void sub_00000001405013F0(long long* pArg1, long long nArg2, unsigned char nArg3);   // 0x00000001405013F0
void sub_0000000140501420(void*** pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140501420
void sub_0000000140501F20(Object_140501F20* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140501F20
void sub_00000001405023A0(Object_1405023A0* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001405023A0
void* sub_00000001405024B0(long long* pArg1, long long nArg2, void* pArg3, void* pArg4);   // 0x00000001405024B0
void* sub_00000001405025E0(void*** pArg1, void** pArg2, void* pArg3, void* pArg4);   // 0x00000001405025E0
void* sub_0000000140502790(Object_140502790* pArg1, Object_140502790* pArg2, Object_140502790* pArg3, unsigned char nArg4);   // 0x0000000140502790
unsigned long long sub_0000000140502800(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4);   // 0x0000000140502800
void* sub_0000000140502930(Object_140502930_1* pArg1, Object_140502930_1* pArg2, Object_140502930* pArg3, unsigned char nArg4);   // 0x0000000140502930
void* sub_0000000140502A50(Object_140502A50_1* pArg1, void* pArg2, Object_140502A50* pArg3, unsigned char nArg4);   // 0x0000000140502A50
void* sub_00000001405030E0(Object_1405030E0* pArg1, Object_1405030E0_1* pArg2);   // 0x00000001405030E0
void* sub_0000000140503360(Object_140503360* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4);   // 0x0000000140503360
void* sub_0000000140503520(Object_140503520* pArg1, void* pArg2, void* pArg3);   // 0x0000000140503520
void* sub_0000000140503740(Object_140503740* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140503740
void* n503940(void* pArg1, long long nArg2, void* pArg3, void* pArg4);   // 0x0000000140503940
void* sub_0000000140503A20(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140503A20
void* sub_0000000140503C60(Object_140503C60* pArg1, Object_140503C60* pArg2, Object_140503C60_1* pArg3);   // 0x0000000140503C60
void* sub_0000000140503CE0(long long nArg1, long long nArg2, unsigned char* pArg3);   // 0x0000000140503CE0
void* sub_0000000140503D50(Object_140503D50* pArg1, Object_140503D50* pArg2, Object_140503D50_1* pArg3);   // 0x0000000140503D50
void sub_0000000140504060(Object_140504060_1* pArg1, Object_140504060_3* pArg2);   // 0x0000000140504060
void* sub_00000001405040D0(void* pArg1, void* pArg2);   // 0x00000001405040D0
void* sub_0000000140504140(Object_140504140* pArg1, Object_140504140* pArg2, Object_140504140_1* pArg3);   // 0x0000000140504140
void* sub_0000000140504BE0(void* pArg1, Object_140504BE0* pArg2);   // 0x0000000140504BE0
void* sub_0000000140504CC0(Object_140504CC0* pArg1, unsigned short nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, unsigned char nArg9, int nArg10, unsigned char nArg11, unsigned short nArg12, unsigned short nArg13, int nArg14, unsigned char nArg15, unsigned char nArg16, unsigned char nArg17, int nArg18, int nArg19, int nArg20, unsigned char nArg21, int nArg22, int nArg23, void* pArg24);   // 0x0000000140504CC0
void* sub_0000000140504EE0(Object_140504EE0* pArg1, int nArg2, void* pArg3);   // 0x0000000140504EE0
void* sub_0000000140504F40(Object_140504F40* pArg1, Object_140504F40_2* pArg2, int nArg3, int nArg4);   // 0x0000000140504F40
void* sub_0000000140505670(Object_140505670** pArg1);   // 0x0000000140505670
void sub_00000001405062C0(void* pArg1, ...);   // 0x00000001405062C0
bool sub_0000000140506970(void* pArg1, unsigned char* pArg2, unsigned char* pArg3);   // 0x0000000140506970
int sub_0000000140506B70(void* pArg1);   // 0x0000000140506B70
int sub_0000000140506C50(void* pArg1);   // 0x0000000140506C50
unsigned char sub_0000000140506FA0(unsigned char nArg1);   // 0x0000000140506FA0
void* sub_0000000140506FF0(Object_140506FF0* pArg1);   // 0x0000000140506FF0
float sub_00000001405073C0(Object_1405073C0* pArg1);   // 0x00000001405073C0
void* sub_00000001405074A0(Object_1405074A0* pArg1);   // 0x00000001405074A0
void sub_0000000140507600(Object_140507600_1* pArg1, Object_140507600* pArg2);   // 0x0000000140507600
void sub_0000000140507970(Object_140507970* pArg1);   // 0x0000000140507970
void sub_0000000140507E50(Array_140507E50* pArray);   // 0x0000000140507E50
void sub_0000000140507EC0(Object_140507EC0* pArg1);   // 0x0000000140507EC0
void sub_0000000140508B50(Array_140508B50* pArray, void* pTo);   // 0x0000000140508B50
void sub_0000000140508D60(void* pArg1, void* pArg2);   // 0x0000000140508D60
void* sub_0000000140508F80(Object_140508F80_1* pArg1);   // 0x0000000140508F80
void sub_0000000140509000(Object_140509000* pArg1);   // 0x0000000140509000
void* sub_0000000140509310(Object_140509310_1* pArg1);   // 0x0000000140509310
void* sub_0000000140509470(Object_140509470_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140509470
void* sub_0000000140509560(Object_140509560* pArg1);   // 0x0000000140509560
void* sub_0000000140509A00(Object_140509A00* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4);   // 0x0000000140509A00
void* sub_0000000140509E90(void* pArg1);   // 0x0000000140509E90
void PushBack_140509EB0(Object_140509EB0* pArg1, void* pArg2);   // 0x0000000140509EB0
void sub_000000014050A330(Object_14050A330* pArg1, int nArg2);   // 0x000000014050A330
void sub_000000014050A4A0(Object_14050A4A0* pArg1);   // 0x000000014050A4A0
void sub_000000014050A650(Object_14050A650* pArg1);   // 0x000000014050A650
void* sub_000000014050A800(Object_14050A800* pArg1);   // 0x000000014050A800

// Select.cpp
void sub_0000000140488B70(void* pArg1);   // 0x0000000140488B70
void* sub_0000000140488E00(unsigned int nArg1);   // 0x0000000140488E00
int sub_0000000140488EC0(unsigned int nArg1);   // 0x0000000140488EC0
int sub_0000000140488EF0(unsigned int nArg1);   // 0x0000000140488EF0
void SELECT_RefreshHoverUnit(int nArg1, void* pArg2);   // 0x0000000140488F20
void SELECT_ClearSelection(int nArg1);   // 0x0000000140488FD0
void sub_0000000140489010(int nArg1);   // 0x0000000140489010
void* sub_0000000140489040(int nArg1, void* pArg2, UNIT* pArg3, int* pArg4, int* pArg5, int nArg6, int nArg7);   // 0x0000000140489040
void SelectUpdate(int nArg1);   // 0x0000000140489F30
void sub_000000014048ADA0(unsigned int nArg1);   // 0x000000014048ADA0
bool sub_000000014048B850(void*, void*, void*);   // 0x000000014048B850
void* sub_000000014048C3E0(Object_14048C3E0* pArg1, Object_14048C3E0* pArg2, unsigned char nArg3);   // 0x000000014048C3E0
void* sub_000000014048C8C0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014048C8C0
void* sub_000000014048CA20(void** pArg1, void** pArg2, unsigned char nArg3);   // 0x000000014048CA20
Obj1400E9810* sub_000000014048CC90(Obj1400E9810* pThis);   // 0x000000014048CC90
void* sub_000000014048CD30(void*, void*);   // 0x000000014048CD30
bool sub_000000014048D020(Object_14048D020* pArg1);   // 0x000000014048D020
void* sub_000000014048D4C0(Object_14048D4C0* pArg1, void* pArg2, void* pArg3);   // 0x000000014048D4C0

// TargetingController.cpp
void sub_00000001405E48C0(Object_1405E48C0* pArg1, void* pArg2);   // 0x00000001405E48C0
void* sub_00000001405E4FF0(TargetingController* pArg1, int nArg2);   // 0x00000001405E4FF0
void* GetSelectedTargetForSkill(TargetingController* pArg1, int nArg2);   // 0x00000001405E5080
void* GetInteractionTarget(TargetingController* pArg1, int nArg2);   // 0x00000001405E5630
void* GetLootTarget(TargetingController* pArg1);   // 0x00000001405E5800
void* sub_00000001405E58D0(Object_1405E58D0* pArg1, int nArg2);   // 0x00000001405E58D0
bool SkillCanTarget(TargetingController* pArg1, int nArg2);   // 0x00000001405E5950
unsigned char sub_00000001405E5B30(TargetingController* pArg1, int nArg2);   // 0x00000001405E5B30
float sub_00000001405E6020(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);   // 0x00000001405E6020
bool sub_00000001405E6C70(void* pArg1, UNIT* pArg2, int nArg3);   // 0x00000001405E6C70
void sub_00000001405E6D20(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x00000001405E6D20
bool sub_00000001405E6F40(TargetingController* pController, UNIT* pPlayer, UNIT* pTarget, UNIT* pCurrent);   // 0x00000001405E6F40
bool sub_00000001405E7230(Object_1405E7230* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4);   // 0x00000001405E7230
bool sub_00000001405E73A0(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4);   // 0x00000001405E73A0
void sub_00000001405E74B0_ResetTargets(TargetingController* pController);   // 0x00000001405E74B0
bool sub_00000001405E7610(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001405E7610
unsigned char sub_00000001405E7730(void* pArg1);   // 0x00000001405E7730
unsigned char sub_00000001405E7820(void* pArg1, int nArg2);   // 0x00000001405E7820
unsigned char sub_00000001405E78F0(void* pArg1);   // 0x00000001405E78F0
unsigned char sub_00000001405E79E0(void* pArg1, int nArg2);   // 0x00000001405E79E0
void sub_00000001405E7AB0(Object_1405E7AB0* pArg1);   // 0x00000001405E7AB0
void sub_00000001405E7AE0(Object_1405E7AE0* pArg1, int nArg2);   // 0x00000001405E7AE0
bool sub_00000001405E7B80(Object_1405E7B80* pArg1, int nArg2);   // 0x00000001405E7B80
void sub_00000001405E7BC0(Object_1405E7BC0_2* pArg1, int nArg2, void* pArg3);   // 0x00000001405E7BC0
bool sub_00000001405E8020(void* pArg1, int nArg2, float fArg3, float fArg4);   // 0x00000001405E8020
unsigned char sub_00000001405E8120(Object_1405E8120* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x00000001405E8120
void sub_00000001405E81A0(Object_1405E81A0_1* pArg1, void* pArg2);   // 0x00000001405E81A0
void* sub_00000001405E9680(void* pArg1, Object_1405EF210* pArg2);   // 0x00000001405E9680
float sub_00000001405E97A0(void* pArg1, int nArg2, void* pArg3);   // 0x00000001405E97A0
int sub_00000001405E97F0(void* pArg1, int nArg2, Object_1405E97F0_1* pArg3);   // 0x00000001405E97F0
float sub_00000001405E9840(void* pArg1, int nArg2, Object_1405E9840* pArg3);   // 0x00000001405E9840
int sub_00000001405E9890(void* pArg1, int nArg2, Object_1405E9890_1* pArg3);   // 0x00000001405E9890
float sub_00000001405E98E0(void* pArg1, int nArg2, Object_1405E98E0* pArg3);   // 0x00000001405E98E0
int sub_00000001405E9940(void* pArg1, int nArg2, Object_1405E9940_1* pArg3);   // 0x00000001405E9940
float sub_00000001405E9990(Object_1405E9990_1* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x00000001405E9990
int GetUnitTargetType(TargetingController* pArg1, void* pArg2, void* pArg3);   // 0x00000001405E9E40
void* sub_00000001405EA160(void* pArg1, Object_1405EA160_2* pArg2, int nArg3, void* pArg4, double fArg5, Object_1405EA160_1* pArg6);   // 0x00000001405EA160
void* sub_00000001405EA340(Object_1405EA340_2* pArg1, Object_1405EA340_3* pArg2, void* pArg3, void* pArg4, double fArg5);   // 0x00000001405EA340
void sub_00000001405EA540(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int nArg5, float* pArg6, float* pArg7);   // 0x00000001405EA540
unsigned char sub_00000001405EA6A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x00000001405EA6A0
bool sub_00000001405EA7A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x00000001405EA7A0
bool sub_00000001405EA8D0(void* pArg1, UNIT* pArg2, float fArg3, UNIT* pArg4, float fArg5);   // 0x00000001405EA8D0
unsigned char sub_00000001405EAA20(void* pArg1, void* pArg2, void* pArg3, float fArg4);   // 0x00000001405EAA20
float sub_00000001405EAAC0(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x00000001405EAAC0
float sub_00000001405EAB80(TargetingController* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);   // 0x00000001405EAB80
void sub_00000001405EAC70(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x00000001405EAC70
void sub_00000001405EAD30(void* pArg1, Object_1405EAD30_1* pArg2, int nArg3);   // 0x00000001405EAD30
void sub_00000001405EB050(void* pArg1, void* pArg2, int nArg3);   // 0x00000001405EB050
void sub_00000001405EB530(float fArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4);   // 0x00000001405EB530
bool sub_00000001405ED8C0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x00000001405ED8C0
void* sub_00000001405EDAB0(float* pArg1, float* pArg2);   // 0x00000001405EDAB0
void* sub_00000001405EDBC0(Object_1405EDBC0* pArg1, unsigned long long nArg2, Object_1405EDBC0_1* pArg3);   // 0x00000001405EDBC0
void* sub_00000001405EDC30(Object_1405EDC30* pArg1, long long nArg2, Object_1405EDC30* pArg3);   // 0x00000001405EDC30
void* sub_00000001405EE350(void*, void*);   // 0x00000001405EE350
bool sub_00000001405EE630(Object_1405EE630* pArg1, ...);   // 0x00000001405EE630

// View.cpp
void sub_000000014048D7C0();   // 0x000000014048D7C0
void sub_000000014048D930();   // 0x000000014048D930
void* sub_000000014048DB20();   // 0x000000014048DB20
void sub_000000014048DCC0(void* pArg1);   // 0x000000014048DCC0
void VIEW_SetViewRects(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014048DD40
void sub_000000014048DE90(Object_14048DE90* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5);   // 0x000000014048DE90
void sub_000000014048DFB0(void* pArg1, int nArg2, int nArg3);   // 0x000000014048DFB0
void sub_000000014048E050(Object_14048E050* pArg1, int* pArg2, int* pArg3);   // 0x000000014048E050
void sub_000000014048E100(Object_14048E100* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5);   // 0x000000014048E100
void sub_000000014048E1E0(int* pArg1);   // 0x000000014048E1E0
void sub_000000014048E240(Object_14048E240* pArg1, int nArg2);   // 0x000000014048E240
void ViewDraw2(Object_140716760* pArg1);   // 0x000000014048E2F0
void sub_000000014048E560(int* pArg1, int* pArg2);   // 0x000000014048E560
int sub_000000014048E770(int* pArg1, int* pArg2);   // 0x000000014048E770
void sub_000000014048E7B0(int nArg1, unsigned int nArg2, int nArg3, int nArg4);   // 0x000000014048E7B0
void sub_000000014048E820();   // 0x000000014048E820

// Wall2.cpp
void sub_0000000140711B50(Object_140711B50* pArg1, int nArg2);   // 0x0000000140711B50

// scroll.cpp
void sub_00000001403F3350();   // 0x00000001403F3350
void sub_00000001403F33F0(void* pArg1, unsigned char nArg2);   // 0x00000001403F33F0
void sub_00000001403F3550(ROOM* pArg1);   // 0x00000001403F3550
void sub_00000001403F36C0(ROOM* pArg1);   // 0x00000001403F36C0
void sub_00000001403F3860(int nArg1, int nArg2, unsigned char nArg3);   // 0x00000001403F3860
void sub_00000001403F3B00();   // 0x00000001403F3B00
void sub_00000001403F3BA0(ROOM* pArg1);   // 0x00000001403F3BA0
void sub_00000001403F4090();   // 0x00000001403F4090
void sub_00000001403F4100();   // 0x00000001403F4100
void sub_00000001403F43B0();   // 0x00000001403F43B0
void sub_00000001403F4490();   // 0x00000001403F4490

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_00000001403352B0(void*);   // 0x00000001403352B0
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335350(void*, void*);   // 0x0000000140335350
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, const void*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void sub_0000000140335CC0(void*, void*, void*);   // 0x0000000140335CC0
void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_0000000140336510(void*, unsigned long long);   // 0x0000000140336510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_00000001403366C0();   // 0x00000001403366C0
bool sub_0000000140336790();   // 0x0000000140336790
void sub_00000001403367D0(bool);   // 0x00000001403367D0
bool sub_0000000140336820();   // 0x0000000140336820
bool sub_0000000140336860();   // 0x0000000140336860
void Element_14033B430(void*, void*, void*);   // 0x0000000140337A30
void* sub_0000000140338940(void*, void*);   // 0x0000000140338940
void* sub_0000000140338EB0(void*, unsigned long long, void*, void*, unsigned long long);   // 0x0000000140338EB0
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void* sub_0000000140339590(void*);   // 0x0000000140339590
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140339860(void*);   // 0x0000000140339860
void* sub_0000000140339C50(void*, void*, void*);   // 0x0000000140339C50
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* sub_0000000140339E70(void*, void*);   // 0x0000000140339E70
void sub_0000000140339ED0(void*, void*, void*);   // 0x0000000140339ED0
void* ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A630(Object_14033A630*);   // 0x000000014033A630
float sub_000000014033A980(void*);   // 0x000000014033A980
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033D920(void*, void*, void*);   // 0x000000014033D920
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033E7C0(void*, void*, void*);   // 0x000000014033E7C0
void sub_000000014033EF40(void*, void*);   // 0x000000014033EF40
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140340A90(void*);   // 0x0000000140340A90
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_0000000140344610(void*);   // 0x0000000140344610
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000140345250(void*);   // 0x0000000140345250
void sub_0000000140347690(void*);   // 0x0000000140347690
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140348280(void*);   // 0x0000000140348280
void sub_0000000140348340(int);   // 0x0000000140348340
void sub_0000000140348360(int);   // 0x0000000140348360
void sub_00000001403483C0();   // 0x00000001403483C0
void sub_0000000140348680(int);   // 0x0000000140348680
void sub_00000001403486A0(unsigned char);   // 0x00000001403486A0
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140348910(void*);   // 0x0000000140348910
void* sub_000000014034B540(void*, void*);   // 0x000000014034B540
bool sub_000000014034D0B0(bcErrorRecord*, const char*, ...);   // 0x000000014034D0B0
bool sub_000000014034D200(void*, void*, void*);   // 0x000000014034D200
bool sub_000000014034D340(bcErrorRecord*, const char*, ...);   // 0x000000014034D340
void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_0000000140352350(void*);   // 0x0000000140352350
int sub_0000000140352920(void*, void*, ...);   // 0x0000000140352920
int sub_0000000140352C00(void*, void*);   // 0x0000000140352C00
void* sub_0000000140352C60(void*);   // 0x0000000140352C60
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void sub_0000000140355020(void*);   // 0x0000000140355020
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void* sub_0000000140355A50(int*, void*);   // 0x0000000140355A50
void* sub_0000000140355A80(void*, D2UINameStrc, D2UINameStrc);   // 0x0000000140355A80
void* sub_0000000140355C80(void*);   // 0x0000000140355C80
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void sub_0000000140356920(void*);   // 0x0000000140356920
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
sub_000000014035B680_Value sub_000000014035B680(void*, void*);   // 0x000000014035B680
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* sub_000000014035DCE0(Object_14035DCE0*);   // 0x000000014035DCE0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void* sub_000000014035E340(void*);   // 0x000000014035E340
void* View(void*, void*);   // 0x000000014035E6F0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void sub_000000014035F0C0(void*, void*);   // 0x000000014035F0C0
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
int bcSNPrintf(void*, void*, void*, ...);   // 0x0000000140362420
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void FreeBuffer_140366EE0(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140367460(void*);   // 0x0000000140367460
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* sub_0000000140367E10();   // 0x0000000140367E10
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
void sub_0000000140368190(int);   // 0x0000000140368190
int sub_00000001403681E0();   // 0x00000001403681E0
void common_end_thread(int);   // 0x00000001403681F0
void sub_0000000140368290(unsigned char);   // 0x0000000140368290
int sub_0000000140368340();   // 0x0000000140368340
int sub_0000000140369570();   // 0x0000000140369570
void sub_0000000140369F70();   // 0x0000000140369F70
void sub_0000000140369FF0();   // 0x0000000140369FF0
int sub_000000014036A030();   // 0x000000014036A030
void sub_000000014036A040(int);   // 0x000000014036A040
int sub_000000014036A060();   // 0x000000014036A060
void sub_000000014036A080(int);   // 0x000000014036A080
int sub_000000014036AD40();   // 0x000000014036AD40
void sub_000000014036AD50(int);   // 0x000000014036AD50
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
int sub_000000014036ADE0();   // 0x000000014036ADE0
void sub_000000014036AEA0(unsigned char);   // 0x000000014036AEA0
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B090();   // 0x000000014036B090
void sub_000000014036B220(unsigned char);   // 0x000000014036B220
void* sub_000000014036B3B0();   // 0x000000014036B3B0
bool sub_000000014036B540();   // 0x000000014036B540
void* sub_000000014036C200();   // 0x000000014036C200
bool sub_00000001403708B0();   // 0x00000001403708B0
void* sub_0000000140371B20();   // 0x0000000140371B20
void* sub_0000000140371B50();   // 0x0000000140371B50
void* sub_0000000140371B80();   // 0x0000000140371B80
void* sub_0000000140372E60();   // 0x0000000140372E60
bool sub_0000000140373C30(void*);   // 0x0000000140373C30
void* sub_0000000140376FA0(void*, void*);   // 0x0000000140376FA0
void sub_0000000140377A50(void*, void*, void*);   // 0x0000000140377A50
void sub_0000000140377B90(void*, void*, void*);   // 0x0000000140377B90
void sub_0000000140377C30(void*, void*, void*);   // 0x0000000140377C30
void sub_0000000140377E10(void*, void*, void*);   // 0x0000000140377E10
void sub_0000000140377FF0(void*, void*, void*);   // 0x0000000140377FF0
void sub_0000000140378090(void*, void*, void*);   // 0x0000000140378090
void sub_0000000140378130(void*, void*, void*);   // 0x0000000140378130
void sub_00000001403781D0(void*, void*, void*);   // 0x00000001403781D0
void sub_0000000140378270(void*, void*, void*);   // 0x0000000140378270
void sub_00000001403788E0(void*, void*);   // 0x00000001403788E0
void* sub_0000000140378900(void*, void*);   // 0x0000000140378900
void* sub_0000000140378920(void*, void*, void*);   // 0x0000000140378920
void sub_0000000140378AD0(void*, unsigned char);   // 0x0000000140378AD0
void sub_0000000140378D50(void*, unsigned char);   // 0x0000000140378D50
void sub_0000000140379170(void*, unsigned char);   // 0x0000000140379170
void sub_00000001403791D0(void*, void*);   // 0x00000001403791D0
void sub_0000000140379390(void*, unsigned char);   // 0x0000000140379390
void sub_0000000140379620(void*, unsigned char);   // 0x0000000140379620
void* sub_0000000140379720(void*, unsigned char);   // 0x0000000140379720
void* sub_0000000140379880(void*, void*);   // 0x0000000140379880
void sub_0000000140379950(void*, unsigned char);   // 0x0000000140379950
void* sub_0000000140379BA0(void*, void*, void*);   // 0x0000000140379BA0
void* sub_0000000140379D30(void*, void*, void*);   // 0x0000000140379D30
void sub_0000000140379D60(void*, void*);   // 0x0000000140379D60
void sub_0000000140379DB0(void*, void*);   // 0x0000000140379DB0
void sub_0000000140379F00(void*, void*);   // 0x0000000140379F00
void sub_000000014037A0E0(void*, void*);   // 0x000000014037A0E0
void sub_000000014037A360(Binding_14130E0A0*, Source_14130E0A0*);   // 0x000000014037A360
void sub_000000014037A3B0(void*, void*);   // 0x000000014037A3B0
bool sub_000000014037A4E0(void*, void*);   // 0x000000014037A4E0
bool sub_000000014037A4F0(void*, void*);   // 0x000000014037A4F0
bool sub_000000014037A550(void*, void*);   // 0x000000014037A550
bool sub_000000014037A560(void*, void*);   // 0x000000014037A560
bool sub_000000014037A990(bcErrorRecord*, const char*, ...);   // 0x000000014037A990
bool sub_000000014037AAA0(void*, void*);   // 0x000000014037AAA0
void* sub_000000014037D540(void*);   // 0x000000014037D540
void* sub_000000014037D570(void*);   // 0x000000014037D570
void* sub_000000014037ED70(void*, void*);   // 0x000000014037ED70
void* sub_000000014037EDD0(void*, void*);   // 0x000000014037EDD0
void* sub_000000014037EE30(void*, void*);   // 0x000000014037EE30
void* sub_000000014037EE90(void*, void*);   // 0x000000014037EE90
void* sub_000000014037EEF0(void*, void*);   // 0x000000014037EEF0
void sub_000000014037EF50(void*);   // 0x000000014037EF50
void sub_000000014037EF60(void*, void*, void*, unsigned char);   // 0x000000014037EF60
void sub_000000014037F290(void*, void*, void*, unsigned char);   // 0x000000014037F290
void sub_000000014037F4A0(void*, void*, unsigned char);   // 0x000000014037F4A0
void sub_000000014037F6C0(void*, void*, unsigned char);   // 0x000000014037F6C0
void sub_000000014037F780(void*, void*, unsigned char);   // 0x000000014037F780
void sub_000000014037F860(void*, void*, unsigned char);   // 0x000000014037F860
void sub_000000014037F8A0(void*, void*, unsigned char);   // 0x000000014037F8A0
void sub_000000014037F920(void*, void*, unsigned char);   // 0x000000014037F920
void sub_000000014037F940(void*, void*, unsigned char);   // 0x000000014037F940
void sub_000000014037FB20(void*, void*, unsigned char);   // 0x000000014037FB20
void* sub_0000000140380210(void*);   // 0x0000000140380210
void* sub_0000000140380240(void*);   // 0x0000000140380240
void* sub_0000000140380250(void*);   // 0x0000000140380250
void* sub_0000000140380270(void*);   // 0x0000000140380270
void* sub_0000000140380290(void*);   // 0x0000000140380290
void* sub_00000001403802B0(void*);   // 0x00000001403802B0
void* sub_0000000140380330(void*, void*);   // 0x0000000140380330
void* sub_00000001403803F0(void*);   // 0x00000001403803F0
void* sub_0000000140380500(void*);   // 0x0000000140380500
void* sub_0000000140380540(void*);   // 0x0000000140380540
void* sub_0000000140380870(void*, void*);   // 0x0000000140380870
void* sub_0000000140380DF0(void*);   // 0x0000000140380DF0
void* sub_0000000140380FB0(void*);   // 0x0000000140380FB0
void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
int sub_0000000140381400(int);   // 0x0000000140381400
void* sub_00000001403815F0(void*);   // 0x00000001403815F0
void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_0000000140381610(void*);   // 0x0000000140381610
void* sub_0000000140381620(void*);   // 0x0000000140381620
void* sub_0000000140381630(void*);   // 0x0000000140381630
void* sub_0000000140381700(void*);   // 0x0000000140381700
void* sub_0000000140381710(void*);   // 0x0000000140381710
void* sub_0000000140381770(void*);   // 0x0000000140381770
void* sub_0000000140381780(void*);   // 0x0000000140381780
void* sub_0000000140381790(void*);   // 0x0000000140381790
void sub_00000001403817A0(void*);   // 0x00000001403817A0
void* sub_00000001403817B0(void*);   // 0x00000001403817B0
void* sub_00000001403817C0(void*);   // 0x00000001403817C0
void* sub_0000000140381810(void*);   // 0x0000000140381810
void* sub_0000000140381820(void*);   // 0x0000000140381820
void* sub_0000000140381840(void*);   // 0x0000000140381840
void* sub_0000000140381890(void*);   // 0x0000000140381890
void* sub_0000000140381E10(void*);   // 0x0000000140381E10
void* sub_0000000140381E20(void*);   // 0x0000000140381E20
void* sub_0000000140381E40(void*);   // 0x0000000140381E40
void* sub_0000000140381E60(void*);   // 0x0000000140381E60
void* sub_0000000140381E70(void*);   // 0x0000000140381E70
void* sub_0000000140381EB0(void*);   // 0x0000000140381EB0
void* sub_0000000140381F00(void*);   // 0x0000000140381F00
void* sub_0000000140381F10(void*);   // 0x0000000140381F10
void* sub_0000000140381F20(void*);   // 0x0000000140381F20
void* sub_0000000140381F40(void*);   // 0x0000000140381F40
void* sub_0000000140381F70(void*);   // 0x0000000140381F70
void* sub_0000000140381F80(void*);   // 0x0000000140381F80
void* sub_0000000140382750(void*, void*);   // 0x0000000140382750
void* sub_00000001403827B0(void*, void*);   // 0x00000001403827B0
void* sub_0000000140382A00(void*, void*);   // 0x0000000140382A00
void* sub_0000000140382AE0(void*, void*);   // 0x0000000140382AE0
void sub_0000000140382C30(void*, void*);   // 0x0000000140382C30
void* sub_0000000140382FF0(void*, void*);   // 0x0000000140382FF0
void* sub_0000000140383A30(void*, void*, void*, void*);   // 0x0000000140383A30
void* sub_0000000140383C40(void*);   // 0x0000000140383C40
void* sub_0000000140383DA0(void*);   // 0x0000000140383DA0
void* sub_0000000140383DD0(void*, void*);   // 0x0000000140383DD0
void sub_0000000140383E00(void*, void*);   // 0x0000000140383E00
void* sub_0000000140383E90(void*);   // 0x0000000140383E90
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_0000000140384020(void*);   // 0x0000000140384020
void* sub_0000000140384050(void*, void*, void*);   // 0x0000000140384050
void sub_00000001403841E0(void*);   // 0x00000001403841E0
void* sub_0000000140384210(void*, void*);   // 0x0000000140384210
void sub_0000000140384330(void*, void*);   // 0x0000000140384330
void* sub_0000000140384370(void*, void*);   // 0x0000000140384370
void* sub_0000000140384BE0(void*, void*, void*, void*, void*);   // 0x0000000140384BE0
void* sub_0000000140384D80(void*, void*, void*, void*);   // 0x0000000140384D80
void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void* sub_0000000140384E10(void*);   // 0x0000000140384E10
void* sub_0000000140384E40(void*);   // 0x0000000140384E40
void* sub_0000000140385140(void*, void*, void*);   // 0x0000000140385140
void* sub_0000000140385180(void*, void*);   // 0x0000000140385180
void* sub_0000000140385710(void*);   // 0x0000000140385710
void* sub_0000000140385740(void*, void*);   // 0x0000000140385740
void* sub_00000001403857A0(void*);   // 0x00000001403857A0
void sub_00000001403858F0(void*);   // 0x00000001403858F0
void* sub_0000000140385920(Object_140385920*);   // 0x0000000140385920
void sub_00000001403859C0(void*);   // 0x00000001403859C0
void* sub_00000001403859F0(void*, void*);   // 0x00000001403859F0
void* sub_0000000140385A40(void*);   // 0x0000000140385A40
void* sub_0000000140385D30(Object_140385D30*, Object_140385D30_1*);   // 0x0000000140385D30
void sub_0000000140385D90(void*);   // 0x0000000140385D90
float sub_0000000140386330(void*);   // 0x0000000140386330
float sub_0000000140386350(void*);   // 0x0000000140386350
void sub_0000000140386370(void*);   // 0x0000000140386370
void sub_0000000140386470(void*);   // 0x0000000140386470
void sub_0000000140386610(void*);   // 0x0000000140386610
void sub_0000000140386A90(void*);   // 0x0000000140386A90
void sub_0000000140386B60(void*);   // 0x0000000140386B60
void sub_0000000140386BC0(void*);   // 0x0000000140386BC0
void sub_0000000140386BE0(void*);   // 0x0000000140386BE0
void sub_0000000140386C00(void*);   // 0x0000000140386C00
void sub_0000000140386C40(void*);   // 0x0000000140386C40
void sub_0000000140386C60(void*);   // 0x0000000140386C60
void sub_0000000140386C80(void*);   // 0x0000000140386C80
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void sub_0000000140386E80(void*);   // 0x0000000140386E80
void sub_0000000140386F10(void*);   // 0x0000000140386F10
void sub_0000000140386F30(void*);   // 0x0000000140386F30
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void sub_0000000140386FD0(void*);   // 0x0000000140386FD0
void* sub_0000000140387010(void*);   // 0x0000000140387010
void sub_0000000140387050(void*);   // 0x0000000140387050
void sub_00000001403870B0(void*);   // 0x00000001403870B0
void sub_0000000140387110(void*);   // 0x0000000140387110
void sub_0000000140387130(void*);   // 0x0000000140387130
void Member_14006EFD0(void*);   // 0x0000000140387190
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void FreeBuffer_140077640(Buffer_140077640*);   // 0x00000001403871F0
void sub_0000000140387210(void*);   // 0x0000000140387210
void sub_0000000140387230(void*);   // 0x0000000140387230
void sub_0000000140387330(void*);   // 0x0000000140387330
void sub_0000000140387350(void*);   // 0x0000000140387350
void sub_0000000140387390(void*);   // 0x0000000140387390
void sub_00000001403873B0(void*);   // 0x00000001403873B0
void sub_00000001403873D0(void*);   // 0x00000001403873D0
void sub_00000001403874B0(void*);   // 0x00000001403874B0
void sub_0000000140387590(void*);   // 0x0000000140387590
void sub_0000000140387600(void*);   // 0x0000000140387600
void sub_0000000140387680(void*);   // 0x0000000140387680
void sub_0000000140387740(void*);   // 0x0000000140387740
void sub_00000001403877E0(void*);   // 0x00000001403877E0
void* sub_0000000140387B60(void*, void*);   // 0x0000000140387B60
void* sub_0000000140387BE0(void*, void*);   // 0x0000000140387BE0
void sub_0000000140387D80(String_140BBDA90*, const String_140BBDA90*);   // 0x0000000140387D80
void sub_0000000140387DE0(String_140BBDA90*, const String_140BBDA90*);   // 0x0000000140387DE0
void* sub_0000000140387E10(void*, void*);   // 0x0000000140387E10
bool sub_0000000140387E80(void*, void*);   // 0x0000000140387E80
void* sub_00000001403884A0(void*, void*);   // 0x00000001403884A0
bool sub_0000000140388710(void*);   // 0x0000000140388710
bool sub_0000000140388800(void*);   // 0x0000000140388800
bool sub_0000000140388880(void*);   // 0x0000000140388880
void* sub_00000001403888C0(void*);   // 0x00000001403888C0
void* sub_00000001403888E0(void*);   // 0x00000001403888E0
void* sub_0000000140388960(void*);   // 0x0000000140388960
void* sub_0000000140388990(void*);   // 0x0000000140388990
void* sub_00000001403889B0(void*);   // 0x00000001403889B0
void* sub_0000000140388B20(void*);   // 0x0000000140388B20
void* sub_0000000140388C10(void*);   // 0x0000000140388C10
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void sub_000000014038BD40(void*, void*);   // 0x000000014038BD40
void* sub_000000014038C140(void*, void*);   // 0x000000014038C140
void* sub_000000014038C1E0(void*, void*);   // 0x000000014038C1E0
void sub_000000014038C280(void*, int);   // 0x000000014038C280
void sub_000000014038C320(void*, int);   // 0x000000014038C320
void sub_000000014038CB90(void*, int);   // 0x000000014038CB90
void sub_000000014038CC30(void*, int);   // 0x000000014038CC30
void sub_000000014038CD20(void*, int);   // 0x000000014038CD20
void sub_000000014038CE60(void*, int);   // 0x000000014038CE60
void* sub_000000014038CF00(void*);   // 0x000000014038CF00
void* sub_000000014038D040(void*, void*, void*, unsigned char);   // 0x000000014038D040
void sub_000000014038DDB0(void*);   // 0x000000014038DDB0
void* sub_000000014038DFE0(void*);   // 0x000000014038DFE0
void* sub_000000014038DFF0(void*);   // 0x000000014038DFF0
void sub_000000014038EBA0(void*);   // 0x000000014038EBA0
void sub_000000014038EDE0(void*);   // 0x000000014038EDE0
void sub_000000014038EE60(void*);   // 0x000000014038EE60
void* sub_000000014038F290(void*);   // 0x000000014038F290
void* sub_000000014038F2A0(void*);   // 0x000000014038F2A0
void* sub_000000014038F2D0(void*);   // 0x000000014038F2D0
void* sub_000000014038F340(void*);   // 0x000000014038F340
void sub_000000014038F3C0(unsigned char);   // 0x000000014038F3C0
bool GameShouldExitGame();   // 0x000000014038F3E0
void* sub_000000014038F530(void*);   // 0x000000014038F530
void* sub_000000014038F7B0(void*);   // 0x000000014038F7B0
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_000000014038FF90(void*);   // 0x000000014038FF90
void sub_0000000140390130(void*, void*);   // 0x0000000140390130
void sub_0000000140390210(void*, void*);   // 0x0000000140390210
void sub_00000001403902F0(void*, void*);   // 0x00000001403902F0
void sub_00000001403903D0(void*, void*);   // 0x00000001403903D0
void* sub_00000001403907D0(void*);   // 0x00000001403907D0
void* sub_0000000140390C30();   // 0x0000000140390C30
void* sub_0000000140390D10(void*);   // 0x0000000140390D10
void* sub_0000000140390D20(void*);   // 0x0000000140390D20
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_00000001403911A0(void*, int);   // 0x00000001403911A0
void sub_00000001403911E0(void*, int);   // 0x00000001403911E0
void* sub_0000000140391FA0(void*, void*);   // 0x0000000140391FA0
bool sub_0000000140392510(void*);   // 0x0000000140392510
void sub_0000000140392B80(void*);   // 0x0000000140392B80
void sub_0000000140392D00(Array_140395700*);   // 0x0000000140392D00
void sub_0000000140392DC0(void*);   // 0x0000000140392DC0
void sub_0000000140392EE0(void*);   // 0x0000000140392EE0
void sub_0000000140392FA0(void*);   // 0x0000000140392FA0
void sub_0000000140393060(void*);   // 0x0000000140393060
void sub_00000001403930C0(void*);   // 0x00000001403930C0
void sub_0000000140393240(void*);   // 0x0000000140393240
void sub_0000000140393300(void*);   // 0x0000000140393300
void sub_0000000140393360(void*);   // 0x0000000140393360
void sub_00000001403933C0(void*);   // 0x00000001403933C0
void sub_0000000140393420(void*);   // 0x0000000140393420
void* sub_0000000140393EA0(void*, void*);   // 0x0000000140393EA0
void* sub_0000000140393EE0(void*, void*, void*);   // 0x0000000140393EE0
void* sub_0000000140393FA0(void*, void*);   // 0x0000000140393FA0
void* sub_0000000140394030(void*);   // 0x0000000140394030
void* sub_0000000140394AA0(void*, void*);   // 0x0000000140394AA0
void sub_0000000140394DA0(void*);   // 0x0000000140394DA0
void sub_0000000140395220(void*);   // 0x0000000140395220
void sub_0000000140395260(void*, void*);   // 0x0000000140395260
void sub_00000001403952B0(void*, void*);   // 0x00000001403952B0
void sub_00000001403955D0(void*, void*);   // 0x00000001403955D0
void* sub_0000000140395C30(void*, void*);   // 0x0000000140395C30
void* sub_0000000140395C90(void*, void*);   // 0x0000000140395C90
void* sub_0000000140395ED0(void*, void*);   // 0x0000000140395ED0
void sub_0000000140396110(void*, void*);   // 0x0000000140396110
void* sub_0000000140396130(void*);   // 0x0000000140396130
void* sub_0000000140396240(void*);   // 0x0000000140396240
void sub_0000000140396260(void*, void*);   // 0x0000000140396260
void* sub_0000000140396360(void*);   // 0x0000000140396360
void* sub_0000000140396380(void*);   // 0x0000000140396380
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403963C0(void*);   // 0x00000001403963C0
void* sub_00000001403963E0(void*);   // 0x00000001403963E0
void* sub_0000000140396400(void*);   // 0x0000000140396400
void* sub_0000000140396420(void*);   // 0x0000000140396420
void* sub_0000000140396440(void*);   // 0x0000000140396440
void* sub_0000000140396460(void*);   // 0x0000000140396460
void* sub_0000000140396480(void*);   // 0x0000000140396480
void sub_00000001403965C0(void*);   // 0x00000001403965C0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
int sub_00000001403967D0(void*, void*);   // 0x00000001403967D0
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_0000000140396860(void*);   // 0x0000000140396860
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_0000000140397610(void*);   // 0x0000000140397610
bool sub_0000000140397690(void*);   // 0x0000000140397690
void* sub_0000000140397710(void*);   // 0x0000000140397710
void sub_0000000140397730(void*, void*);   // 0x0000000140397730
void* sub_00000001403977A0(void*);   // 0x00000001403977A0
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* sub_0000000140397810(void*);   // 0x0000000140397810
void* sub_00000001403978C0(void*);   // 0x00000001403978C0
void* sub_00000001403978F0(void*);   // 0x00000001403978F0
bool sub_0000000140397E70(void*);   // 0x0000000140397E70
void* sub_00000001403980D0(void*);   // 0x00000001403980D0
void* sub_0000000140398160(void*);   // 0x0000000140398160
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void sub_00000001403987F0(void*, void*);   // 0x00000001403987F0
void sub_0000000140398A90(void*, void*);   // 0x0000000140398A90
void* sub_0000000140399070(void*);   // 0x0000000140399070
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void sub_0000000140399230(void*, void*);   // 0x0000000140399230
void sub_00000001403993B0(void*, void*);   // 0x00000001403993B0
void sub_0000000140399530(void*, void*);   // 0x0000000140399530
void sub_00000001403995F0(void*, void*);   // 0x00000001403995F0
void sub_00000001403996B0(void*, void*);   // 0x00000001403996B0
void sub_0000000140399830(void*, void*);   // 0x0000000140399830
void sub_0000000140399A30(void*);   // 0x0000000140399A30
void sub_0000000140399A70(void*, void*);   // 0x0000000140399A70
void sub_000000014039A060(void*);   // 0x000000014039A060
void sub_000000014039A0E0(void*, void*);   // 0x000000014039A0E0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_000000014039A110(void*);   // 0x000000014039A110
void* sub_000000014039A130(void*);   // 0x000000014039A130
void* sub_000000014039A150(void*);   // 0x000000014039A150
void* sub_000000014039A1D0(void*);   // 0x000000014039A1D0
void* sub_000000014039A1F0(void*);   // 0x000000014039A1F0
void* sub_000000014039A210(void*);   // 0x000000014039A210
void* sub_000000014039A230(void*, void*, unsigned long long, void*);   // 0x000000014039A230
void sub_000000014039A310(void*, void*);   // 0x000000014039A310
void sub_000000014039A340(void*, void*);   // 0x000000014039A340
void* sub_000000014039A470(void*, void*);   // 0x000000014039A470
void* sub_000000014039A4B0(void*);   // 0x000000014039A4B0
void* sub_000000014039A520(void*);   // 0x000000014039A520
void* sub_000000014039A820();   // 0x000000014039A820
void* sub_000000014039A910(int, int);   // 0x000000014039A910
void CUNIT_RemoveClientSideUnit(int, int, void*, int);   // 0x000000014039AA90
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* CUNIT_AllocClientUnit(unsigned char, int, int, int, int, int, int);   // 0x000000014039AB60
void* sub_000000014039ABF0(unsigned char, int, int, int, int, void*);   // 0x000000014039ABF0
void* sub_000000014039AC90(unsigned char, int, int, int, int, int, int, unsigned char, unsigned char);   // 0x000000014039AC90
void* sub_000000014039AD60(Object_14039AD60*, void*, unsigned long long, unsigned short, unsigned short, int, Object_14039AD60_7*);   // 0x000000014039AD60
void UnitsProcessSimulation();   // 0x000000014039B760
void UnitsProcessVisual();   // 0x000000014039BA70
void UnitsSinglePlayerSyncToServerState();   // 0x000000014039BCB0
void UnitsForceSyncToServerState();   // 0x000000014039BD40
void UnitsCopyToSimulationState();   // 0x000000014039BE40
void UnitsCopyFromSimulationState();   // 0x000000014039BF70
void UnitsDetectChangesSinceVisualUpdate();   // 0x000000014039C110
void UnitsApplyVisualOffset();   // 0x000000014039C180
void UnitsApplyDisplayCoordinate();   // 0x000000014039C1F0
void sub_000000014039C260();   // 0x000000014039C260
void* sub_000000014039C3D0();   // 0x000000014039C3D0
UNIT* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_000000014039C8A0(int);   // 0x000000014039C8A0
void sub_000000014039C920(UNIT*, unsigned char);   // 0x000000014039C920
void sub_000000014039CD70(int, void*);   // 0x000000014039CD70
void sub_000000014039CDC0(int);   // 0x000000014039CDC0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool CUNIT_IsPlayerDeadOrMissing(int);   // 0x000000014039CF30
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
unsigned char sub_000000014039D0D0(void*, int*);   // 0x000000014039D0D0
void sub_000000014039D250(void*, int);   // 0x000000014039D250
int sub_000000014039D2B0(void*);   // 0x000000014039D2B0
void sub_000000014039D300(void*, int);   // 0x000000014039D300
int sub_000000014039D360(void*);   // 0x000000014039D360
int CUNIT_IsUnitSelectable(void*, int, int, int, int);   // 0x000000014039D460
int sub_000000014039DD20(void*, int, int);   // 0x000000014039DD20
int sub_000000014039DE50(void*, int, int);   // 0x000000014039DE50
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_000000014039E770(void*, int, int, int);   // 0x000000014039E770
void* CUNIT_GetPacketList(void*);   // 0x000000014039EB10
void CUNIT_SetPacketList(void*, void*);   // 0x000000014039EB60
void sub_000000014039EBC0(void*);   // 0x000000014039EBC0
bool sub_000000014039EC20(UNIT*);   // 0x000000014039EC20
int CUNIT_IsUnitDead(UNIT*);   // 0x000000014039EDF0
void sub_000000014039F3F0();   // 0x000000014039F3F0
void sub_000000014039F5E0(void*, int);   // 0x000000014039F5E0
void CUNIT_SetOverlayWithSound(void*, int, int);   // 0x000000014039F770
int CUNIT_IsHostileTo(UNIT*, UNIT*, int);   // 0x000000014039F820
int CUNIT_IsPetSkillTarget(UNIT*, UNIT*, int);   // 0x000000014039FB80
int CUNIT_IsTargetBlocked(UNIT*, UNIT*, int);   // 0x000000014039FDF0
int CUNIT_GetPlayerPartyId(UNIT*);   // 0x00000001403A00A0
int sub_00000001403A00E0(UNIT*);   // 0x00000001403A00E0
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
void* sub_00000001403A6390(void*, void*, unsigned long long);   // 0x00000001403A6390
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403AC900();   // 0x00000001403AC900
void sub_00000001403AC920();   // 0x00000001403AC920
bool sub_00000001403AD870();   // 0x00000001403AD870
bool sub_00000001403AE080(bcErrorRecord*, const char*, const void*);   // 0x00000001403AE080
bool sub_00000001403AE1C0(bcErrorRecord*, const char*, ...);   // 0x00000001403AE1C0
bool sub_00000001403AE2F0(bcErrorRecord*, const char*, ...);   // 0x00000001403AE2F0
bool sub_00000001403AE420(bcErrorRecord*, const char*, ...);   // 0x00000001403AE420
bool sub_00000001403AE550(bcErrorRecord*, const char*, ...);   // 0x00000001403AE550
bool sub_00000001403AE680(bcErrorRecord*, const char*, ...);   // 0x00000001403AE680
bool sub_00000001403AE8E0(bcErrorRecord*, const char*, ...);   // 0x00000001403AE8E0
void sub_00000001403AEF60(void*, void*);   // 0x00000001403AEF60
void* sub_00000001403AF6C0(void*, unsigned char);   // 0x00000001403AF6C0
void* sub_00000001403AF7A0(void*);   // 0x00000001403AF7A0
void* sub_00000001403AF960(void*);   // 0x00000001403AF960
void* sub_00000001403AF980(void*);   // 0x00000001403AF980
void sub_00000001403AFB00(void*, void*);   // 0x00000001403AFB00
void* sub_00000001403B00B0(void*, void*);   // 0x00000001403B00B0
void sub_00000001403B00E0(void*, void*);   // 0x00000001403B00E0
void sub_00000001403B0E20(void*);   // 0x00000001403B0E20
void sub_00000001403B1330(void*);   // 0x00000001403B1330
void* sub_00000001403B18B0(void*);   // 0x00000001403B18B0
void* sub_00000001403B1920(void*);   // 0x00000001403B1920
void sub_00000001403B1A90(void*, void*);   // 0x00000001403B1A90
bool sub_00000001403B2FD0(bcErrorRecord*, const char*, ...);   // 0x00000001403B2FD0
void ConsoleUpdateAndDraw();   // 0x00000001403B8CA0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403C3AD0(void*, unsigned long long, void*, void*, unsigned long long);   // 0x00000001403C3AD0
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void* sub_00000001403D40A0(void*);   // 0x00000001403D40A0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void* sub_00000001403E74B0(int*, void*);   // 0x00000001403E74B0
void* sub_00000001403E75A0(void*, void*);   // 0x00000001403E75A0
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
void sub_00000001403E7730(void*);   // 0x00000001403E7730
void sub_00000001403E7CD0(void*, int, int);   // 0x00000001403E7CD0
void sub_00000001403E7DB0(void*, int);   // 0x00000001403E7DB0
void sub_00000001403E7E40();   // 0x00000001403E7E40
void sub_00000001403E7E80();   // 0x00000001403E7E80
bool sub_00000001403E7F20(int, void*, void*, void*, void*);   // 0x00000001403E7F20
bool sub_00000001403E86D0();   // 0x00000001403E86D0
bool sub_00000001403EBA40(int);   // 0x00000001403EBA40
int sub_00000001403EBB60(void*);   // 0x00000001403EBB60
int sub_00000001403EFD30();   // 0x00000001403EFD30
int sub_00000001403EFD80();   // 0x00000001403EFD80
void* sub_00000001403F19F0(void*, void*);   // 0x00000001403F19F0
void* sub_00000001403F1A50(void*, void*);   // 0x00000001403F1A50
void* sub_00000001403F1AB0(void*, void*);   // 0x00000001403F1AB0
void* sub_00000001403F1B10(void*, void*);   // 0x00000001403F1B10
void* sub_00000001403F1B70(void*, void*);   // 0x00000001403F1B70
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void sub_00000001403F3110(int*, int*);   // 0x00000001403F3110
void sub_00000001403F3230();   // 0x00000001403F3230
int sub_00000001403F3300();   // 0x00000001403F3300
int sub_00000001403F3340();   // 0x00000001403F3340
void sub_00000001403F5650();   // 0x00000001403F5650
void sub_00000001403F5B10();   // 0x00000001403F5B10
int sub_00000001403F5B40();   // 0x00000001403F5B40
int sub_00000001403F5B50();   // 0x00000001403F5B50
void sub_00000001403F5B60();   // 0x00000001403F5B60
void sub_00000001403F5B80();   // 0x00000001403F5B80
int sub_00000001403F5BA0();   // 0x00000001403F5BA0
void sub_00000001403F73F0(void*, void*);   // 0x00000001403F73F0
void sub_00000001403F7600(void*, void*);   // 0x00000001403F7600
void sub_00000001403F7BA0(void*, Object_1403FB030);   // 0x00000001403F7BA0
void* sub_00000001403F7DE0(void*, Object_1403FB3D0);   // 0x00000001403F7DE0
void* sub_00000001403F8010(void*, unsigned char);   // 0x00000001403F8010
void sub_00000001403F81E0(void*, void*);   // 0x00000001403F81E0
bool sub_00000001403FA0E0(void*, void*, void*, int);   // 0x00000001403FA0E0
void* sub_00000001403FA2D0(void*, void*);   // 0x00000001403FA2D0
void* sub_00000001403FA320(void*, void*);   // 0x00000001403FA320
void* sub_00000001403FA370(void*, void*);   // 0x00000001403FA370
void* sub_00000001403FA480(void*);   // 0x00000001403FA480
void* sub_00000001403FA9D0(void*);   // 0x00000001403FA9D0
void* sub_00000001403FB9B0(void*, void*);   // 0x00000001403FB9B0
void* sub_00000001403FBA00(void*, void*);   // 0x00000001403FBA00
void* sub_00000001403FBA60(void*, void*);   // 0x00000001403FBA60
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001403FBEE0(void*, void*);   // 0x00000001403FBEE0
void* sub_00000001403FBF30(void*, void*);   // 0x00000001403FBF30
void* sub_00000001403FBF80(void*, void*);   // 0x00000001403FBF80
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void sub_00000001403FCA60(void*);   // 0x00000001403FCA60
void sub_00000001403FCB40(void*);   // 0x00000001403FCB40
void sub_00000001403FCCF0(void*, void*);   // 0x00000001403FCCF0
void sub_00000001403FE9E0(void*, void*);   // 0x00000001403FE9E0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_00000001403FF950(void*);   // 0x00000001403FF950
void* sub_00000001403FF980(void*);   // 0x00000001403FF980
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
bool sub_0000000140400720(void*);   // 0x0000000140400720
void sub_0000000140400740(void*);   // 0x0000000140400740
void* sub_00000001404008F0(void*);   // 0x00000001404008F0
void sub_0000000140400960();   // 0x0000000140400960
void sub_0000000140401D00();   // 0x0000000140401D00
void sub_0000000140403200();   // 0x0000000140403200
void UIDraw(void*);   // 0x0000000140403220
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_0000000140403610(int, bool);   // 0x0000000140403610
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
void sub_0000000140403B20();   // 0x0000000140403B20
bool sub_0000000140403D80();   // 0x0000000140403D80
void sub_0000000140403DD0();   // 0x0000000140403DD0
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
void sub_0000000140404170(int);   // 0x0000000140404170
void UICloseLoadScreen();   // 0x0000000140404190
bool sub_0000000140404390();   // 0x0000000140404390
int INV_GetScreenHeightMinusPanel();   // 0x00000001404043B0
void sub_00000001404058A0(int*, int*);   // 0x00000001404058A0
void common_flush_all(bool);   // 0x00000001404061A0
void sub_0000000140406430(E8);   // 0x0000000140406430
void sub_0000000140406550();   // 0x0000000140406550
bool sub_000000014040C380(bcErrorRecord*, const char*, ...);   // 0x000000014040C380
bool sub_000000014040C4B0(bcErrorRecord*, const char*);   // 0x000000014040C4B0
bool sub_000000014040C5E0(bcErrorRecord*, const char*, ...);   // 0x000000014040C5E0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_0000000140412150(unsigned char);   // 0x0000000140412150
void AutoMapUpdate();   // 0x0000000140412310
void* sub_0000000140412580(void*);   // 0x0000000140412580
int sub_0000000140412660(int, int, int, int);   // 0x0000000140412660
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void SoundProcessTick(unsigned int);   // 0x00000001404212E0
int sub_0000000140421910();   // 0x0000000140421910
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void* sub_00000001404521E0();   // 0x00000001404521E0
void* sub_0000000140452450();   // 0x0000000140452450
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
void* sub_0000000140452FF0();   // 0x0000000140452FF0
void* sub_00000001404530C0();   // 0x00000001404530C0
void* sub_0000000140453190();   // 0x0000000140453190
void sub_0000000140468670();   // 0x0000000140468670
void sub_00000001404686D0();   // 0x00000001404686D0
void sub_0000000140468750();   // 0x0000000140468750
void dLightMapUpdate();   // 0x0000000140469450
bool sub_000000014046CA40(bcErrorRecord*, const char*);   // 0x000000014046CA40
void sub_000000014046CB80(void*);   // 0x000000014046CB80
void sub_000000014046D3C0(int);   // 0x000000014046D3C0
void sub_000000014046D550();   // 0x000000014046D550
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_0000000140484B70(void*);   // 0x0000000140484B70
void* sub_0000000140484B80(void*);   // 0x0000000140484B80
bool sub_0000000140484C00(bcErrorRecord*, const char*);   // 0x0000000140484C00
void sub_0000000140485020(void*, void*);   // 0x0000000140485020
void sub_00000001404850A0(void*, void*);   // 0x00000001404850A0
void sub_0000000140485190(void*);   // 0x0000000140485190
int sub_00000001404852A0(void*);   // 0x00000001404852A0
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
void* sub_0000000140485410(void*);   // 0x0000000140485410
void* sub_0000000140485420(void*, void*);   // 0x0000000140485420
void* sub_0000000140485460(void*, void*);   // 0x0000000140485460
void* sub_00000001404854A0(void*);   // 0x00000001404854A0
void sub_00000001404854C0(void*, void*, const Entry_140482AE0&);   // 0x00000001404854C0
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_0000000140485590(void*);   // 0x0000000140485590
void* sub_00000001404855C0(void*);   // 0x00000001404855C0
void* sub_00000001404855F0(void*);   // 0x00000001404855F0
void* sub_0000000140485620(void*);   // 0x0000000140485620
void* sub_0000000140485650(void*);   // 0x0000000140485650
void sub_00000001404858C0(void*, void*, void*, unsigned char);   // 0x00000001404858C0
void* sub_0000000140485960(void*, void*);   // 0x0000000140485960
void* sub_0000000140485990(void*, void*);   // 0x0000000140485990
void* sub_0000000140485A30(void*, void*, void*);   // 0x0000000140485A30
void* D2SaveHeadStrc(void*);   // 0x0000000140485CF0
void sub_0000000140485DA0(void*);   // 0x0000000140485DA0
bool sub_0000000140485DD0(unsigned char);   // 0x0000000140485DD0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void sub_00000001404866F0(unsigned char);   // 0x00000001404866F0
bool sub_0000000140486760();   // 0x0000000140486760
void sub_0000000140486E20();   // 0x0000000140486E20
void* sub_0000000140487150(int);   // 0x0000000140487150
void sub_00000001404871B0(unsigned int);   // 0x00000001404871B0
void sub_0000000140487330();   // 0x0000000140487330
void sub_0000000140488AE0();   // 0x0000000140488AE0
void sub_0000000140488B30();   // 0x0000000140488B30
bool sub_00000001404892D0();   // 0x00000001404892D0
bool sub_000000014048B790(bcErrorRecord*, const char*);   // 0x000000014048B790
void* sub_000000014048C770(void*);   // 0x000000014048C770
void* sub_000000014048C8B0(void*);   // 0x000000014048C8B0
void sub_000000014048C970(void*, void*);   // 0x000000014048C970
void* sub_000000014048C9E0(void*, void*);   // 0x000000014048C9E0
void* sub_000000014048CC60(void*);   // 0x000000014048CC60
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
void* sub_000000014048D000(void*);   // 0x000000014048D000
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
void* sub_0000000140490630(void*, void*);   // 0x0000000140490630
void* sub_0000000140490680(void*, void*);   // 0x0000000140490680
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
void* sub_00000001404909C0(void*, void*);   // 0x00000001404909C0
void* sub_0000000140490A50(void*, unsigned long long);   // 0x0000000140490A50
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490CA0(void*);   // 0x0000000140490CA0
void sub_0000000140490D00(void*);   // 0x0000000140490D00
void sub_0000000140490D60(void*);   // 0x0000000140490D60
void* sub_0000000140490D80(void*, void*);   // 0x0000000140490D80
void* sub_0000000140490DE0(void*, void*);   // 0x0000000140490DE0
void sub_0000000140490E10(void*, void*);   // 0x0000000140490E10
void sub_0000000140490E70(void*, void*);   // 0x0000000140490E70
bool sub_0000000140490EA0(void*);   // 0x0000000140490EA0
bool sub_0000000140490EE0(void*);   // 0x0000000140490EE0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_0000000140491170(void*);   // 0x0000000140491170
void sub_0000000140491270();   // 0x0000000140491270
void sub_0000000140491390();   // 0x0000000140491390
void sub_00000001404916C0();   // 0x00000001404916C0
int sub_0000000140493580();   // 0x0000000140493580
void sub_0000000140493C90(void*);   // 0x0000000140493C90
int sub_0000000140495C10(char*, const char*, ...);   // 0x0000000140495C10
void sub_0000000140497E50(void*, void*);   // 0x0000000140497E50
void sub_0000000140497F30(void*, void*);   // 0x0000000140497F30
void sub_0000000140498010(void*, void*);   // 0x0000000140498010
void sub_00000001404980F0(void*, void*);   // 0x00000001404980F0
void* sub_0000000140498310(void*);   // 0x0000000140498310
void* sub_0000000140498330(void*);   // 0x0000000140498330
void* sub_0000000140498350(void*);   // 0x0000000140498350
void* sub_0000000140498370(void*);   // 0x0000000140498370
void* sub_0000000140498390(void*);   // 0x0000000140498390
void* sub_00000001404983B0(void*);   // 0x00000001404983B0
float sub_0000000140498710(float);   // 0x0000000140498710
void sub_0000000140499AA0(void*, void*);   // 0x0000000140499AA0
bool sub_0000000140499BB0(void*, void*, const void*, const void*, const void*);   // 0x0000000140499BB0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049A9A0(void*);   // 0x000000014049A9A0
void sub_000000014049AB20(void*, void*);   // 0x000000014049AB20
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void sub_000000014049AC60(void*);   // 0x000000014049AC60
void sub_000000014049ACD0(void*);   // 0x000000014049ACD0
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void sub_000000014049BFA0(void*);   // 0x000000014049BFA0
int sub_000000014049C1C0(int, UNIT*, void*, int, int);   // 0x000000014049C1C0
void UNITMODE_InteractWithUnit(unsigned short, int);   // 0x000000014049C2F0
unsigned char sub_000000014049CD50(void*, int);   // 0x000000014049CD50
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
void sub_000000014049F800();   // 0x000000014049F800
int sub_000000014049F820(void*, int, int, int, unsigned char);   // 0x000000014049F820
void sub_000000014049FD50(void*);   // 0x000000014049FD50
void sub_00000001404A0260(void*, void*, float, unsigned char);   // 0x00000001404A0260
int sub_00000001404A04A0(int);   // 0x00000001404A04A0
void sub_00000001404A0980(void*, unsigned int);   // 0x00000001404A0980
void sub_00000001404A0B50(void*, unsigned int);   // 0x00000001404A0B50
bool sub_00000001404A13E0(UNIT*);   // 0x00000001404A13E0
bool sub_00000001404A2A70(UNIT*, unsigned int*, UNIT*, int*, int*);   // 0x00000001404A2A70
void sub_00000001404A2B40(void*, int, UNIT*, int, int);   // 0x00000001404A2B40
void sub_00000001404A9F60(PropertyStore*, unsigned long long, const bool&);   // 0x00000001404A9F60
void sub_00000001404AD4A0();   // 0x00000001404AD4A0
void sub_00000001404AD4E0(void*);   // 0x00000001404AD4E0
void* sub_00000001404AFD90();   // 0x00000001404AFD90
void UNITSND_PlayEventSound(int, unsigned char, unsigned short);   // 0x00000001404B2240
void sub_00000001404B9600(Object_1404B9600*);   // 0x00000001404B9600
void sub_00000001404B9860(void*);   // 0x00000001404B9860
void sub_00000001404B9B70(unsigned char, int, void*, unsigned char);   // 0x00000001404B9B70
void sub_00000001404BA1D0(unsigned char, int);   // 0x00000001404BA1D0
void sub_00000001404BA310(void*);   // 0x00000001404BA310
void* sub_00000001404BA630();   // 0x00000001404BA630
void sub_00000001404BA650(Object_1404BA650*);   // 0x00000001404BA650
bool sub_00000001404BA760(unsigned short, int);   // 0x00000001404BA760
void sub_00000001404CE3E0();   // 0x00000001404CE3E0
void sub_00000001404CE3F0();   // 0x00000001404CE3F0
void sub_00000001404CFFE0(unsigned char);   // 0x00000001404CFFE0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_00000001404D1570(int);   // 0x00000001404D1570
int sub_00000001404D1610(int);   // 0x00000001404D1610
bool sub_00000001404D1630(int);   // 0x00000001404D1630
bool SPELLSEL_SelectHotkey(int, unsigned char, int);   // 0x00000001404D1650
unsigned char sub_00000001404D1770(int, unsigned char);   // 0x00000001404D1770
void sub_00000001404D1830(int, unsigned char, int, int, unsigned char);   // 0x00000001404D1830
void sub_00000001404D1950();   // 0x00000001404D1950
void sub_00000001404D1C10(unsigned int);   // 0x00000001404D1C10
int sub_00000001404D2370(unsigned char, int, int);   // 0x00000001404D2370
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
bool sub_00000001404D5870(unsigned int, int);   // 0x00000001404D5870
bool sub_00000001404D5F40(unsigned short, unsigned char);   // 0x00000001404D5F40
void sub_00000001404D6000(int);   // 0x00000001404D6000
bool sub_00000001404D6110();   // 0x00000001404D6110
void sub_00000001404D62B0(void*, unsigned char);   // 0x00000001404D62B0
void sub_00000001404D6360();   // 0x00000001404D6360
bool sub_00000001404DBE90(bcErrorRecord*, const char*, ...);   // 0x00000001404DBE90
int sub_00000001404E1570(void*, void*, long long, long long, long long*, int);   // 0x00000001404E1570
void* sub_00000001404E6190();   // 0x00000001404E6190
void sub_00000001404E6290();   // 0x00000001404E6290
void sub_00000001404E6680();   // 0x00000001404E6680
void sub_00000001404E9670();   // 0x00000001404E9670
void sub_00000001404E9A10(int);   // 0x00000001404E9A10
void DrawUpdateFPS();   // 0x00000001404E9A30
void sub_00000001404EA410();   // 0x00000001404EA410
void sub_00000001404EAC50();   // 0x00000001404EAC50
void DrawUpdatePingometer();   // 0x00000001404EACA0
void sub_00000001404EB2B0();   // 0x00000001404EB2B0
void DrawUpdateFPSometer();   // 0x00000001404EB310
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_00000001404FD3A0();   // 0x00000001404FD3A0
void* sub_0000000140500970(void*, void*, void*);   // 0x0000000140500970
void* sub_00000001405009D0(void*, void*);   // 0x00000001405009D0
bool sub_0000000140500A30(void*, void*);   // 0x0000000140500A30
bool sub_0000000140500A40(void*, void*);   // 0x0000000140500A40
bool sub_0000000140500B60(bcErrorRecord*, const char*, ...);   // 0x0000000140500B60
bool sub_0000000140500C90(bcErrorRecord*, const char*, ...);   // 0x0000000140500C90
bool sub_0000000140500DC0(bcErrorRecord*, const char*, ...);   // 0x0000000140500DC0
void sub_0000000140500EE0(void*, Object_1404F1CE0_6);   // 0x0000000140500EE0
void sub_0000000140500F60(void*, Object_1404F1CE0_6);   // 0x0000000140500F60
void* sub_0000000140501300(void*, void*);   // 0x0000000140501300
void sub_0000000140501E00(void*);   // 0x0000000140501E00
void sub_0000000140501E10(void*);   // 0x0000000140501E10
void sub_0000000140502030(void*, void*, void*, unsigned char);   // 0x0000000140502030
void sub_00000001405021E0(void*, void*, void*, unsigned char);   // 0x00000001405021E0
void sub_0000000140502310(void*, void*, unsigned char);   // 0x0000000140502310
void sub_0000000140502400(void*, void*, unsigned char);   // 0x0000000140502400
void* sub_0000000140502720(void*, void*, void*, unsigned char);   // 0x0000000140502720
void* sub_00000001405029E0(void*, void*, void*, unsigned char);   // 0x00000001405029E0
void* sub_0000000140502AD0(void*);   // 0x0000000140502AD0
void* sub_0000000140502AF0(void*);   // 0x0000000140502AF0
void sub_0000000140502B10(void*, void*);   // 0x0000000140502B10
void sub_0000000140502B90(void*, void*);   // 0x0000000140502B90
void* sub_0000000140502C40(void*, void*);   // 0x0000000140502C40
void* sub_0000000140503160(void*);   // 0x0000000140503160
void* sub_00000001405031A0(void*);   // 0x00000001405031A0
void* sub_00000001405032E0(void*);   // 0x00000001405032E0
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void* sub_00000001405033F0(void*, void*, void*);   // 0x00000001405033F0
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_00000001405034A0(void*, void*);   // 0x00000001405034A0
void* sub_0000000140503630(void*, void*, void*);   // 0x0000000140503630
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* sub_00000001405038F0(void*);   // 0x00000001405038F0
void* sub_0000000140503900(void*);   // 0x0000000140503900
void* sub_0000000140503920(void*);   // 0x0000000140503920
void* sub_0000000140503930(void*);   // 0x0000000140503930
void sub_00000001405039B0(void*, void*, void*, void*);   // 0x00000001405039B0
void* sub_0000000140503B90(void*);   // 0x0000000140503B90
void* sub_0000000140503BA0(void*);   // 0x0000000140503BA0
void* sub_0000000140503BB0(void*);   // 0x0000000140503BB0
void* sub_0000000140503BC0(void*);   // 0x0000000140503BC0
void* sub_0000000140503BD0(void*);   // 0x0000000140503BD0
void* sub_0000000140503DD0(void*, void*);   // 0x0000000140503DD0
void sub_0000000140503F40(void*, void*);   // 0x0000000140503F40
void sub_0000000140503FB0(void*, void*);   // 0x0000000140503FB0
void sub_0000000140504030(void*, void*);   // 0x0000000140504030
Object_1404F1CE0_6 sub_00000001405042A0(void*, void*);   // 0x00000001405042A0
Object_1404F1CE0_6 sub_00000001405043A0(void*, void*);   // 0x00000001405043A0
void* sub_0000000140504420(void*, void*);   // 0x0000000140504420
void* sub_0000000140504450(void*, void*);   // 0x0000000140504450
void* sub_00000001405047A0(void*, void*);   // 0x00000001405047A0
void* sub_00000001405047C0(void*, void*);   // 0x00000001405047C0
void* sub_0000000140504970(void*, void*, void*);   // 0x0000000140504970
void* sub_0000000140504A10(void*);   // 0x0000000140504A10
void* sub_0000000140504A90(void*, void*);   // 0x0000000140504A90
void* sub_0000000140504B10(void*, void*);   // 0x0000000140504B10
void* sub_0000000140504B40(void*);   // 0x0000000140504B40
void* sub_0000000140504C60(void*);   // 0x0000000140504C60
void* sub_0000000140504E80(void*, void*);   // 0x0000000140504E80
void sub_0000000140505140(void*);   // 0x0000000140505140
void sub_0000000140505160(void*);   // 0x0000000140505160
void sub_00000001405051C0(void*);   // 0x00000001405051C0
void sub_00000001405051E0(void*);   // 0x00000001405051E0
void* sub_00000001405052A0(void*, void*);   // 0x00000001405052A0
bool sub_00000001405053F0(void*, void*);   // 0x00000001405053F0
void* sub_0000000140505440(void*, void*);   // 0x0000000140505440
void* sub_0000000140505610(void*);   // 0x0000000140505610
void* sub_0000000140505620(void*);   // 0x0000000140505620
void* sub_0000000140505640(void*);   // 0x0000000140505640
void sub_0000000140505660(void*);   // 0x0000000140505660
void* sub_00000001405056A0(void*);   // 0x00000001405056A0
void sub_0000000140506A10(void*, int);   // 0x0000000140506A10
void* sub_0000000140506D30(void*);   // 0x0000000140506D30
void sub_0000000140506EE0(void*);   // 0x0000000140506EE0
int sub_0000000140507130(int);   // 0x0000000140507130
int sub_00000001405071E0(void*);   // 0x00000001405071E0
void sub_0000000140507220(void*, void*);   // 0x0000000140507220
void* sub_0000000140507350(void*);   // 0x0000000140507350
void sub_0000000140507370(void*);   // 0x0000000140507370
void sub_0000000140507480(void*, int);   // 0x0000000140507480
void* sub_00000001405075D0(void*, void*);   // 0x00000001405075D0
void sub_00000001405078C0(void*);   // 0x00000001405078C0
void* sub_0000000140507C70(void*, void*);   // 0x0000000140507C70
void* sub_0000000140508110(void*, void*, void*, void*);   // 0x0000000140508110
void* sub_00000001405084A0(void*, void*, void*);   // 0x00000001405084A0
void sub_0000000140508990(void*, void*);   // 0x0000000140508990
void* sub_0000000140508C40(void*, void*);   // 0x0000000140508C40
void* sub_0000000140508E80(void*, void*);   // 0x0000000140508E80
void* sub_0000000140508EC0(void*);   // 0x0000000140508EC0
void* sub_0000000140508EE0(void*);   // 0x0000000140508EE0
void* sub_0000000140508F00(void*);   // 0x0000000140508F00
void* sub_0000000140508F40(void*);   // 0x0000000140508F40
void sub_0000000140508FA0(void*);   // 0x0000000140508FA0
void* sub_0000000140509060(void*);   // 0x0000000140509060
bool sub_00000001405091C0(Object_1404EFCB0*);   // 0x00000001405091C0
bool sub_0000000140509210(void*);   // 0x0000000140509210
bool sub_0000000140509250(void*);   // 0x0000000140509250
bool sub_0000000140509290(void*);   // 0x0000000140509290
void* sub_00000001405092D0(void*, void*);   // 0x00000001405092D0
void* sub_0000000140509330(void*);   // 0x0000000140509330
void* sub_0000000140509360(void*);   // 0x0000000140509360
void* sub_0000000140509600(void*, void*, void*, void*);   // 0x0000000140509600
void sub_000000014050A090(void*, void*);   // 0x000000014050A090
void sub_000000014050A150(void*, void*);   // 0x000000014050A150
void* sub_000000014050A370(void*, void*);   // 0x000000014050A370
void sub_000000014050A420(void*);   // 0x000000014050A420
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_000000014050A840(void*);   // 0x000000014050A840
void* sub_0000000140510A90(void*);   // 0x0000000140510A90
void* sub_0000000140510AF0(void*);   // 0x0000000140510AF0
void* sub_0000000140510B50(void*);   // 0x0000000140510B50
void sub_0000000140510BB0(void*, void*);   // 0x0000000140510BB0
void sub_0000000140510C10(void*, void*);   // 0x0000000140510C10
void sub_0000000140510C70(void*, void*);   // 0x0000000140510C70
int sub_0000000140512850();   // 0x0000000140512850
void sub_0000000140512860(int);   // 0x0000000140512860
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_0000000140516310(bcErrorRecord*, const char*, ...);   // 0x0000000140516310
int sub_0000000140516680(void*);   // 0x0000000140516680
void* sub_0000000140516A40(void*);   // 0x0000000140516A40
void* sub_0000000140516A50(void*);   // 0x0000000140516A50
void* sub_0000000140516A90(void*);   // 0x0000000140516A90
void* sub_0000000140516AA0(void*);   // 0x0000000140516AA0
void* sub_0000000140516AB0(void*);   // 0x0000000140516AB0
void* sub_0000000140516AE0(void*, void*, void*);   // 0x0000000140516AE0
void* sub_0000000140517230(void*);   // 0x0000000140517230
void* sub_00000001405177A0(void*, void*, void*);   // 0x00000001405177A0
void* sub_00000001405177E0(void*);   // 0x00000001405177E0
void sub_0000000140517800(void*, void*);   // 0x0000000140517800
void sub_0000000140517850(void*);   // 0x0000000140517850
void sub_00000001405178A0(void*, void*, void*, void*, void*, void*);   // 0x00000001405178A0
void* sub_0000000140517990(void*);   // 0x0000000140517990
void* sub_00000001405179E0(void*);   // 0x00000001405179E0
void* sub_0000000140517CF0(void*);   // 0x0000000140517CF0
void sub_00000001405187A0(void*);   // 0x00000001405187A0
void sub_00000001405187E0(void*);   // 0x00000001405187E0
float sub_0000000140518800(void*);   // 0x0000000140518800
void sub_0000000140518820(void*);   // 0x0000000140518820
void sub_0000000140518840(void*);   // 0x0000000140518840
void sub_0000000140518870(void*);   // 0x0000000140518870
bool sub_0000000140518A80(void*, void*);   // 0x0000000140518A80
void* sub_0000000140518BE0(void*, void*);   // 0x0000000140518BE0
void* sub_0000000140518C50(void*);   // 0x0000000140518C50
void sub_00000001405195E0(void*, void*, int);   // 0x00000001405195E0
void sub_0000000140519720(void*);   // 0x0000000140519720
void sub_0000000140519750(void*);   // 0x0000000140519750
int sub_0000000140519780(void*);   // 0x0000000140519780
bool sub_00000001405197A0(void*, int, int);   // 0x00000001405197A0
bool sub_0000000140519870(void*, int);   // 0x0000000140519870
bool sub_00000001405198B0(void*, int);   // 0x00000001405198B0
bool sub_00000001405198F0(void*, void*);   // 0x00000001405198F0
void sub_0000000140519960(void*, int);   // 0x0000000140519960
void sub_0000000140519BB0(void*, void*);   // 0x0000000140519BB0
void* sub_000000014051AAF0(void*);   // 0x000000014051AAF0
void* sub_000000014051AD20(void*);   // 0x000000014051AD20
void sub_000000014051AF80(void*);   // 0x000000014051AF80
bool sub_000000014051B350(void*);   // 0x000000014051B350
void* sub_000000014051B390(Object_14051B390*);   // 0x000000014051B390
void* sub_000000014051B420(void*, void*);   // 0x000000014051B420
void* sub_000000014051B590(void*);   // 0x000000014051B590
void* sub_000000014051B9C0(void*, void*);   // 0x000000014051B9C0
void* sub_000000014051BD80(void*, void*, void*);   // 0x000000014051BD80
void* sub_000000014051C1B0(Object_14051C1B0*, void*, void*);   // 0x000000014051C1B0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051E2E0(void*);   // 0x000000014051E2E0
bool sub_0000000140520950(void*, int);   // 0x0000000140520950
void* sub_0000000140520A30(void*);   // 0x0000000140520A30
void* sub_0000000140528920(void*, void*);   // 0x0000000140528920
void* sub_0000000140528C30(void*, void*);   // 0x0000000140528C30
void sub_0000000140528D90(void*, void*);   // 0x0000000140528D90
void sub_0000000140528E40(void*, void*);   // 0x0000000140528E40
void sub_0000000140529060(void*, void*);   // 0x0000000140529060
void sub_00000001405290B0(void*, void*);   // 0x00000001405290B0
bool sub_0000000140529230(bcErrorRecord*, const char*, const int&);   // 0x0000000140529230
bool sub_0000000140529370(bcErrorRecord*, const char*, ...);   // 0x0000000140529370
bool sub_00000001405294C0(bcErrorRecord*, const char*, const void*);   // 0x00000001405294C0
bool sub_0000000140529620(bcErrorRecord*, const char*, const void*);   // 0x0000000140529620
bool sub_0000000140529780(bcErrorRecord*, const char*, const int&);   // 0x0000000140529780
bool sub_00000001405298E0(bcErrorRecord*, const char*, const void*);   // 0x00000001405298E0
bool sub_0000000140529A40(bcErrorRecord*, const char*, const void*);   // 0x0000000140529A40
bool sub_0000000140529BA0(bcErrorRecord*, const char*, const void*);   // 0x0000000140529BA0
bool sub_0000000140529D00(bcErrorRecord*, const char*, const void*);   // 0x0000000140529D00
bool sub_0000000140529E40(bcErrorRecord*, const char*, ...);   // 0x0000000140529E40
bool sub_0000000140529FB0(void*, void*, const void*, const void*);   // 0x0000000140529FB0
bool sub_000000014052A140(void*, void*, void*, void*);   // 0x000000014052A140
bool sub_000000014052A2D0(void*, void*, void*, void*);   // 0x000000014052A2D0
bool sub_000000014052A420(bcErrorRecord*, const char*, ...);   // 0x000000014052A420
bool sub_000000014052A550(bcErrorRecord*, const char*, ...);   // 0x000000014052A550
bool sub_000000014052A6A0(void*, void*, void*);   // 0x000000014052A6A0
void* sub_000000014052AF90(void*);   // 0x000000014052AF90
void sub_000000014052BA50(void*, void*, void*);   // 0x000000014052BA50
bool sub_000000014052C590(void*, void*, void*, int);   // 0x000000014052C590
void sub_000000014052C6B0(void*, void*, void*, int);   // 0x000000014052C6B0
bool sub_000000014052CAE0(void*, void*, void*, int);   // 0x000000014052CAE0
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
void sub_000000014052CDF0(void*, void*, void*, int);   // 0x000000014052CDF0
bool sub_000000014052CFF0(void*, void*, void*, int);   // 0x000000014052CFF0
void* sub_000000014052D370(void*, void*);   // 0x000000014052D370
void* sub_000000014052D3A0(void*, void*);   // 0x000000014052D3A0
void* sub_000000014052D540(void*);   // 0x000000014052D540
void* sub_000000014052D560(void*);   // 0x000000014052D560
int sub_000000014052D660(void*);   // 0x000000014052D660
void* sub_000000014052D700(void*);   // 0x000000014052D700
void* sub_000000014052D830(void*);   // 0x000000014052D830
void* sub_000000014052DE70(void*, void*, void*);   // 0x000000014052DE70
void* sub_000000014052E020(void*);   // 0x000000014052E020
void* sub_000000014052E030(void*);   // 0x000000014052E030
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014052E050(void*);   // 0x000000014052E050
void* sub_000000014052E060(void*);   // 0x000000014052E060
void* sub_000000014052E070(void*);   // 0x000000014052E070
void* sub_000000014052E080(void*, void*);   // 0x000000014052E080
void* sub_000000014052E0C0(void*);   // 0x000000014052E0C0
void* sub_000000014052E0F0(void*);   // 0x000000014052E0F0
void* sub_000000014052E210(void*);   // 0x000000014052E210
void* sub_000000014052E230(void*);   // 0x000000014052E230
void* sub_000000014052E240(void*);   // 0x000000014052E240
void* sub_000000014052E2A0(void*);   // 0x000000014052E2A0
void* sub_000000014052E2B0(void*);   // 0x000000014052E2B0
void* sub_000000014052E2C0(void*);   // 0x000000014052E2C0
void* sub_000000014052E560(void*, void*);   // 0x000000014052E560
void* sub_000000014052E740(void*, void*);   // 0x000000014052E740
void* sub_000000014052E7A0(void*, void*);   // 0x000000014052E7A0
void* sub_000000014052EA20(void*, void*);   // 0x000000014052EA20
void* sub_000000014052EC40(void*, void*);   // 0x000000014052EC40
void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_000000014052F050(void*);   // 0x000000014052F050
void* sub_000000014052F080(void*);   // 0x000000014052F080
void* sub_000000014052F0B0(void*);   // 0x000000014052F0B0
void* sub_000000014052F180(void*);   // 0x000000014052F180
void* sub_000000014052F2C0(void*, void*);   // 0x000000014052F2C0
void* sub_000000014052F320(void*);   // 0x000000014052F320
void* sub_000000014052F340(void*, void*);   // 0x000000014052F340
void* sub_000000014052F480(void*);   // 0x000000014052F480
void sub_000000014052F4F0(void*, void*);   // 0x000000014052F4F0
void sub_000000014052FE50(void*, void*);   // 0x000000014052FE50
float sub_0000000140530AA0(void*);   // 0x0000000140530AA0
void sub_0000000140530AC0(void*);   // 0x0000000140530AC0
void sub_0000000140530AE0(void*);   // 0x0000000140530AE0
void sub_0000000140530B20(void*);   // 0x0000000140530B20
void sub_0000000140530B40(void*);   // 0x0000000140530B40
void sub_0000000140530BA0(void*);   // 0x0000000140530BA0
void sub_0000000140530C40(void*);   // 0x0000000140530C40
void sub_0000000140530E90(void*);   // 0x0000000140530E90
void sub_0000000140530EC0(void*);   // 0x0000000140530EC0
void* sub_0000000140530F90(void*, void*);   // 0x0000000140530F90
void sub_0000000140530FD0(void*, void*);   // 0x0000000140530FD0
void sub_0000000140531120(void*, void*);   // 0x0000000140531120
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
void sub_0000000140531550(void*, void*);   // 0x0000000140531550
void* sub_0000000140531A30(void*, void*);   // 0x0000000140531A30
void* sub_0000000140531C30(void*, void*);   // 0x0000000140531C30
bool sub_0000000140531CA0(void*);   // 0x0000000140531CA0
void sub_0000000140532380(void*, Object_140532380*);   // 0x0000000140532380
bool sub_0000000140532670(void*, ...);   // 0x0000000140532670
int sub_0000000140533390();   // 0x0000000140533390
void* sub_0000000140533420(void*);   // 0x0000000140533420
bool sub_0000000140533800(void*, void*);   // 0x0000000140533800
bool sub_0000000140533830(void*, void*);   // 0x0000000140533830
bool sub_0000000140533860(void*, void*);   // 0x0000000140533860
bool sub_0000000140533870(void*, void*);   // 0x0000000140533870
int sub_00000001405339F0(void*, void*);   // 0x00000001405339F0
float sub_0000000140533A80(void*, void*);   // 0x0000000140533A80
void* sub_0000000140533BC0(void*, void*);   // 0x0000000140533BC0
void* sub_0000000140533D70(void*, void*);   // 0x0000000140533D70
void sub_0000000140533E70(void*);   // 0x0000000140533E70
void* sub_0000000140534000(void*);   // 0x0000000140534000
void* sub_0000000140534A50(void*, float, void*);   // 0x0000000140534A50
void* sub_0000000140535130(void*);   // 0x0000000140535130
void* sub_0000000140535140(void*);   // 0x0000000140535140
void* sub_0000000140535170(void*);   // 0x0000000140535170
float sub_00000001405352B0(void*);   // 0x00000001405352B0
void sub_0000000140535320(void*, void*);   // 0x0000000140535320
void* sub_0000000140535410(void*);   // 0x0000000140535410
void* sub_0000000140535430(void*);   // 0x0000000140535430
void sub_00000001405354E0(void*, void*);   // 0x00000001405354E0
bool sub_00000001405355B0(void*);   // 0x00000001405355B0
void* sub_0000000140535610(void*);   // 0x0000000140535610
void* sub_00000001405358B0(void*);   // 0x00000001405358B0
void sub_00000001405359B0(void*, void*);   // 0x00000001405359B0
void sub_0000000140535A70(void*);   // 0x0000000140535A70
void* sub_0000000140535AB0(void*);   // 0x0000000140535AB0
int sub_0000000140535AC0(void*);   // 0x0000000140535AC0
void sub_0000000140535AE0(void*, void*);   // 0x0000000140535AE0
void* sub_0000000140535D60(void*);   // 0x0000000140535D60
void sub_0000000140535DD0();   // 0x0000000140535DD0
void sub_0000000140535F00();   // 0x0000000140535F00
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
unsigned char sub_0000000140536030();   // 0x0000000140536030
void CursorDraw();   // 0x0000000140536540
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
void sub_0000000140536CB0(void*);   // 0x0000000140536CB0
void sub_0000000140537030();   // 0x0000000140537030
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void GFXProcessGameGfxLists(int);   // 0x000000014053BB40
int sub_000000014053D130(void*, int, int, int, int);   // 0x000000014053D130
void sub_000000014053D6B0(unsigned char, unsigned int, int);   // 0x000000014053D6B0
void sub_000000014053D850(unsigned char);   // 0x000000014053D850
void sub_000000014053D9E0(unsigned char, unsigned char);   // 0x000000014053D9E0
void sub_000000014053DBA0();   // 0x000000014053DBA0
void sub_000000014053DC70();   // 0x000000014053DC70
void sub_000000014053DD30(void*);   // 0x000000014053DD30
int sub_000000014053E160();   // 0x000000014053E160
int sub_000000014053E170();   // 0x000000014053E170
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_000000014054C390();   // 0x000000014054C390
void Update_14054C4A0(Object_14054C4A0_1*);   // 0x000000014054C4A0
void sub_0000000140562AB0();   // 0x0000000140562AB0
void sub_0000000140562AF0(Object_140562AF0_1*);   // 0x0000000140562AF0
void sub_0000000140562B80(Object_140562B80_1*);   // 0x0000000140562B80
void sub_0000000140562C30(void*);   // 0x0000000140562C30
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
void sub_000000014056C110();   // 0x000000014056C110
void sub_00000001405784B0(int, void*);   // 0x00000001405784B0
void sub_000000014057BE70(void*);   // 0x000000014057BE70
void QuestUpdateFX(float);   // 0x000000014057BEE0
void sub_000000014057C070();   // 0x000000014057C070
void sub_000000014057C110();   // 0x000000014057C110
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void* sub_0000000140580530();   // 0x0000000140580530
void sub_000000014058B7B0();   // 0x000000014058B7B0
void sub_000000014058D7A0(void*);   // 0x000000014058D7A0
void* sub_0000000140591160(void*, void*);   // 0x0000000140591160
void* sub_00000001405935F0(void*, void*);   // 0x00000001405935F0
void sub_0000000140593E60(void*, void*);   // 0x0000000140593E60
void* sub_00000001405941C0(void*);   // 0x00000001405941C0
void sub_0000000140595360(unsigned char, void*, void*);   // 0x0000000140595360
unsigned char sub_00000001405953D0(char);   // 0x00000001405953D0
void sub_0000000140595480(void*);   // 0x0000000140595480
void sub_0000000140595560(void*);   // 0x0000000140595560
bool sub_0000000140595670(void*);   // 0x0000000140595670
void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
void* sub_0000000140597F90(void*, void*);   // 0x0000000140597F90
void* sub_0000000140598000(void*, void*);   // 0x0000000140598000
void sub_0000000140598210(void*, void*);   // 0x0000000140598210
void* sub_000000014059ADD0(void*, void*, void*, void*);   // 0x000000014059ADD0
void* sub_000000014059AE80(void*, void*);   // 0x000000014059AE80
bool sub_000000014059AF10(bcErrorRecord*, const char*, ...);   // 0x000000014059AF10
void sub_000000014059B070(void*, void*, void*, unsigned char);   // 0x000000014059B070
bool sub_000000014059B880(void*, void*);   // 0x000000014059B880
void* sub_000000014059BA30(void*, void*);   // 0x000000014059BA30
void* sub_000000014059BB10(void*, void*);   // 0x000000014059BB10
void* sub_000000014059BE60(void*, void*);   // 0x000000014059BE60
bool sub_000000014059BE90(void*);   // 0x000000014059BE90
void* sub_000000014059C060(void*, void*, void*);   // 0x000000014059C060
void* sub_000000014059C120(void*, void*);   // 0x000000014059C120
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
void sub_000000014059C1D0(void*);   // 0x000000014059C1D0
void* sub_000000014059C270(void*, void*);   // 0x000000014059C270
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void* sub_000000014059C3D0(void*, void*);   // 0x000000014059C3D0
void* sub_000000014059C4E0(void*, void*, void*);   // 0x000000014059C4E0
void sub_000000014059C6E0(void*, void*);   // 0x000000014059C6E0
void* sub_000000014059CF10(void*);   // 0x000000014059CF10
void sub_000000014059CF60();   // 0x000000014059CF60
void sub_000000014059D170();   // 0x000000014059D170
void sub_000000014059D190(unsigned char);   // 0x000000014059D190
void* sub_00000001405A1270(void*, void*, void*, void*);   // 0x00000001405A1270
void* sub_00000001405A1330(void*, void*);   // 0x00000001405A1330
bool sub_00000001405A7F20(bcErrorRecord*, const char*, void*const&);   // 0x00000001405A7F20
void* sub_00000001405B88F0(void*, void*);   // 0x00000001405B88F0
void* sub_00000001405B9DA0(void*, void*);   // 0x00000001405B9DA0
void sub_00000001405BB990(void*);   // 0x00000001405BB990
bool sub_00000001405C52F0(int*, int*);   // 0x00000001405C52F0
void* sub_00000001405CE280(void*, void*);   // 0x00000001405CE280
bool sub_00000001405CE2B0(void*);   // 0x00000001405CE2B0
void* sub_00000001405CE440(void*, void*, void*);   // 0x00000001405CE440
void* sub_00000001405CE500(void*, void*);   // 0x00000001405CE500
void sub_00000001405CE590(void*);   // 0x00000001405CE590
void* sub_00000001405CE630(void*, void*);   // 0x00000001405CE630
void* sub_00000001405CE690(void*);   // 0x00000001405CE690
void sub_00000001405CEF10(int);   // 0x00000001405CEF10
void ClientRecordSentPacket(unsigned char, int);   // 0x00000001405CEF50
void sub_00000001405CF000(unsigned char, int);   // 0x00000001405CF000
void sub_00000001405CF0B0();   // 0x00000001405CF0B0
void sub_00000001405CF5C0();   // 0x00000001405CF5C0
void CHAT_HandleChatCommand(void*, void*, void*, int);   // 0x00000001405E09A0
int ProcessBNETMsgs();   // 0x00000001405E3460
bool sub_00000001405ED210(bcErrorRecord*, const char*);   // 0x00000001405ED210
bool sub_00000001405ED360(bcErrorRecord*, const char*, const void*);   // 0x00000001405ED360
bool sub_00000001405ED4C0(bcErrorRecord*, const char*, const void*);   // 0x00000001405ED4C0
bool sub_00000001405ED620(bcErrorRecord*, const char*, const void*);   // 0x00000001405ED620
void* sub_00000001405EDD60(void*, void*, void*);   // 0x00000001405EDD60
void* sub_00000001405EE220(void*, void*);   // 0x00000001405EE220
void* sub_00000001405EE420(void*, void*);   // 0x00000001405EE420
void* sub_00000001405EE480(void*, void*);   // 0x00000001405EE480
void* sub_00000001405EE4E0(void*, void*);   // 0x00000001405EE4E0
void* sub_00000001405EE540(void*, void*);   // 0x00000001405EE540
long long sub_00000001405EEF90(char*);   // 0x00000001405EEF90
bool sub_00000001405EEFB0(void*, void*);   // 0x00000001405EEFB0
void* sub_00000001405EEFC0(void*, void*, void*);   // 0x00000001405EEFC0
void* sub_00000001405EF090(void*, float);   // 0x00000001405EF090
float sub_00000001405EF130(float);   // 0x00000001405EF130
void* sub_00000001405EF150(Object_1405EF150_2*, Object_1405EF150_1*, float);   // 0x00000001405EF150
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
void* sub_00000001405EF210(Object_1405EF210*, void*);   // 0x00000001405EF210
void* sub_00000001405EF250(Object_1405EF250*, void*);   // 0x00000001405EF250
void* sub_00000001405EF290(void*, void*);   // 0x00000001405EF290
void* sub_00000001405EF2D0(void*, void*);   // 0x00000001405EF2D0
void sub_00000001405EF310(Object_1405EF310*);   // 0x00000001405EF310
void sub_00000001405EF340(Object_1405EF340*, Object_14052EA20);   // 0x00000001405EF340
void sub_00000001405EFFE0(void*, unsigned char);   // 0x00000001405EFFE0
bool sub_00000001405F04F0(void*, void*);   // 0x00000001405F04F0
void* sub_00000001405F0540(void*);   // 0x00000001405F0540
void* sub_00000001405F0560(void*);   // 0x00000001405F0560
void* sub_00000001405F0590(void*, void*, int);   // 0x00000001405F0590
void* sub_00000001405F0730(void*);   // 0x00000001405F0730
void sub_00000001405F0850(void*, void*, void*);   // 0x00000001405F0850
void* sub_00000001405F0A20(void*, void*);   // 0x00000001405F0A20
void* sub_00000001405F0AA0(void*, void*);   // 0x00000001405F0AA0
void sub_00000001405F0AE0(void*, void*, void*);   // 0x00000001405F0AE0
void sub_00000001405F8120(Object_1405F8120*);   // 0x00000001405F8120
void sub_00000001405F82F0(void*);   // 0x00000001405F82F0
void sub_00000001405F9360(void*);   // 0x00000001405F9360
void sub_00000001405F9D40(void*);   // 0x00000001405F9D40
int sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void* SOUNDINST_PlaySound(int, void*, int, int, unsigned char);   // 0x0000000140601530
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
int sub_0000000140601C70(void*);   // 0x0000000140601C70
void SOUNDINST_SetValue(void*, int);   // 0x0000000140601CB0
void sub_0000000140601E40(void*, int, int, int);   // 0x0000000140601E40
void MONSTER_SetMonsterLight(void*);   // 0x000000014060F900
void sub_000000014060FBD0(void*, void*, int);   // 0x000000014060FBD0
void sub_0000000140610A60(void*);   // 0x0000000140610A60
bool sub_0000000140619D70(void*, void*, void*);   // 0x0000000140619D70
void sub_000000014061A0D0(void*);   // 0x000000014061A0D0
void sub_000000014061BEF0(int, void*);   // 0x000000014061BEF0
void* sub_000000014063BA20();   // 0x000000014063BA20
void sub_000000014063BAB0(Object_14063BAB0**);   // 0x000000014063BAB0
void sub_000000014063BC00(int, int);   // 0x000000014063BC00
void sub_000000014063BDC0(int, int, int, int);   // 0x000000014063BDC0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
void sub_000000014063BED0(int, int, int);   // 0x000000014063BED0
unsigned char sub_000000014063C510(int, void*);   // 0x000000014063C510
void sub_000000014064AAF0(Object_14064AAF0*);   // 0x000000014064AAF0
void sub_000000014064AC50(void*);   // 0x000000014064AC50
void sub_000000014064AFF0(void*);   // 0x000000014064AFF0
void ITEM_HandleGroundToCursor(Object_14064B5D0*);   // 0x000000014064B5D0
void ITEM_HandleDropToGround(Object_14064B780*);   // 0x000000014064B780
void ITEM_HandleItemOnGround(Object_14064B9D0*);   // 0x000000014064B9D0
void ITEM_HandleEquipItem(Object_14064BCB0*);   // 0x000000014064BCB0
void ITEM_HandleIndirectSwapBodyItem(void*);   // 0x000000014064C160
void ITEM_HandleUnequipItem(Object_14064C790*);   // 0x000000014064C790
void ITEM_HandleSwapBodyItem(Object_14064CCA0*);   // 0x000000014064CCA0
void ITEM_HandleWeaponSwitch(Object_14064CDA0*);   // 0x000000014064CDA0
void ITEM_UpdateItemFromPacket(Object_14064CE60*);   // 0x000000014064CE60
void ITEM_HandleShopItem(Object_14064CFE0*);   // 0x000000014064CFE0
void ITEM_HandlePutInBelt(Object_14064D550*);   // 0x000000014064D550
void ITEM_HandleRemoveFromBelt(Object_14064D7E0*);   // 0x000000014064D7E0
void ITEM_HandleBeltSwap(Object_14064DA20*);   // 0x000000014064DA20
void ITEM_HandleAutoUnequip(void*);   // 0x000000014064DB60
void ITEM_HandleItemToCursor(Object_14064E050*);   // 0x000000014064E050
void ITEM_HandleItemToSocket(Object_14064E210*);   // 0x000000014064E210
void ITEM_HandleGridItemToBody(Object_14064E490*);   // 0x000000014064E490
void ITEM_HandleBodyGridSwap(void*);   // 0x000000014064E8E0
void sub_000000014064F6A0(Object_14064F6A0*);   // 0x000000014064F6A0
void sub_000000014064F890(Object_14064F890*);   // 0x000000014064F890
void sub_000000014064FA50(Object_14064FA50*);   // 0x000000014064FA50
void sub_000000014064FC00(void*);   // 0x000000014064FC00
void sub_000000014064FF50(void*);   // 0x000000014064FF50
void sub_0000000140650650(void*);   // 0x0000000140650650
void sub_00000001406506D0(void*, int);   // 0x00000001406506D0
void sub_0000000140650720(void*);   // 0x0000000140650720
void ITEM_RefreshUnitEquipment(void*);   // 0x0000000140650770
void sub_0000000140650A30(Object_140650A30*);   // 0x0000000140650A30
void sub_0000000140650BE0(int, unsigned char, int, int, unsigned short);   // 0x0000000140650BE0
void sub_0000000140656C40(Object_140656C40*);   // 0x0000000140656C40
void* sub_0000000140656E30(void*, void*);   // 0x0000000140656E30
void dSceneTransitionDraw();   // 0x000000014065C7B0
void* sub_000000014065CA70(int);   // 0x000000014065CA70
void sub_0000000140691D40(void*);   // 0x0000000140691D40
void sub_0000000140691E80(void*, void*);   // 0x0000000140691E80
void* sub_000000014069F900(Object_14069F900_1*, Object_14069F900*);   // 0x000000014069F900
void sub_00000001406A1D80(Object_1406A1D80*);   // 0x00000001406A1D80
void sub_00000001406A5440(void*);   // 0x00000001406A5440
void sub_00000001406A54C0(Object_1406A7C30*);   // 0x00000001406A54C0
void sub_00000001406A55B0(void*);   // 0x00000001406A55B0
void sub_00000001406A5600(void*);   // 0x00000001406A5600
void sub_00000001406A5660(void*);   // 0x00000001406A5660
bool sub_00000001406A5770(unsigned char);   // 0x00000001406A5770
bool sub_00000001406B2920(void*);   // 0x00000001406B2920
void* sub_00000001406B3850(void*);   // 0x00000001406B3850
void* sub_00000001406B7CA0(Object_1406B7CA0_1*, Object_1406B7CA0*);   // 0x00000001406B7CA0
bool sub_00000001406BD750();   // 0x00000001406BD750
void* sub_00000001406FDED0();   // 0x00000001406FDED0
void sub_0000000140704840(void*, void*, void*);   // 0x0000000140704840
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
void* sub_0000000140704B10(UNIT*, int);   // 0x0000000140704B10
void sub_00000001407054E0(void*, int, int, unsigned char);   // 0x00000001407054E0
void sub_0000000140705780(void*, void*, int, int, int, unsigned int, unsigned char);   // 0x0000000140705780
void sub_0000000140705C70(void*, void*, int, int, int, unsigned int, int);   // 0x0000000140705C70
void sub_0000000140706980(void*, int, int, void*, int);   // 0x0000000140706980
int sub_000000014070C7A0(UNIT*, void*);   // 0x000000014070C7A0
void PLRSKILLS_BeginState(void*, int);   // 0x000000014070C850
void* PLRSKILLS_SetStateStat(void*, void*, int, int, int, unsigned short);   // 0x000000014070CE40
void PLRSKILLS_StartClientState(void*, int);   // 0x000000014070D040
void sub_0000000140711A60(Object_140711A60*);   // 0x0000000140711A60
void sub_0000000140711AB0(void*);   // 0x0000000140711AB0
void sub_00000001407143E0();   // 0x00000001407143E0
void dFloorDraw(void*);   // 0x00000001407143F0
void dRoofDraw(void*);   // 0x0000000140714440
void sub_0000000140716760(Object_140716760*);   // 0x0000000140716760
void dWallPass(void*);   // 0x0000000140716820
void dShadowPass(void*);   // 0x00000001407169D0
void dInitWallDraw(unsigned char);   // 0x0000000140716BD0
void sub_000000014072C7D0(UNIT*, int);   // 0x000000014072C7D0
void sub_000000014072E5F0(UNIT*);   // 0x000000014072E5F0
int sub_000000014072E790(UNIT*, int, int);   // 0x000000014072E790
int sub_00000001407328C0(void*, int, int, void*, unsigned short);   // 0x00000001407328C0
int sub_0000000140732930(void*, int, int, int, int, unsigned short);   // 0x0000000140732930
void sub_0000000140732E40(unsigned char, int);   // 0x0000000140732E40
void sub_00000001407360A0(void*);   // 0x00000001407360A0
void sub_0000000140736470(void*, void*);   // 0x0000000140736470
void sub_0000000140736A30(Object_140736A30_2*, void*);   // 0x0000000140736A30
void sub_0000000140736B30(void*, void*);   // 0x0000000140736B30
void sub_0000000140736B80(void*);   // 0x0000000140736B80
void sub_0000000140736C30(Object_140736C30*);   // 0x0000000140736C30
void sub_0000000140736CD0(Object_140736CD0*, void*, void*);   // 0x0000000140736CD0
void sub_0000000140739770(void*, void*);   // 0x0000000140739770
float sub_0000000140739980(float);   // 0x0000000140739980
void sub_000000014073A9B0(void*, void*, unsigned char);   // 0x000000014073A9B0
void sub_000000014073AC40(void*);   // 0x000000014073AC40
void sub_000000014073AC90(void*, float, float, float, float);   // 0x000000014073AC90
void sub_000000014073AD20(void*, void*);   // 0x000000014073AD20
void sub_000000014073AE20(void*);   // 0x000000014073AE20
void sub_000000014073AEA0(void*);   // 0x000000014073AEA0
void sub_000000014073AED0(void*);   // 0x000000014073AED0
void sub_000000014073AEF0(void*);   // 0x000000014073AEF0
void sub_000000014073AF10(void*);   // 0x000000014073AF10
bool sub_000000014073AFC0(void*, void*);   // 0x000000014073AFC0
void* sub_000000014073B080(void*, void*);   // 0x000000014073B080
bool sub_000000014073B0F0(void*);   // 0x000000014073B0F0
void* sub_000000014073B110(void*);   // 0x000000014073B110
void* sub_000000014073B5F0(void*, void*);   // 0x000000014073B5F0
float sub_000000014073B810(void*);   // 0x000000014073B810
void* sub_000000014073BB90(void*, void*);   // 0x000000014073BB90
void* sub_000000014073BBE0(void*, void*);   // 0x000000014073BBE0
void* sub_000000014073C1C0(void*);   // 0x000000014073C1C0
void* sub_000000014073C1E0(void*);   // 0x000000014073C1E0
void* sub_000000014073C200(void*);   // 0x000000014073C200
bool sub_000000014073C2C0(void*);   // 0x000000014073C2C0
void* sub_000000014073C300(void*);   // 0x000000014073C300
void* sub_000000014073C320(void*);   // 0x000000014073C320
void* sub_000000014073C340(void*);   // 0x000000014073C340
void sub_000000014073C380(void*, void*);   // 0x000000014073C380
void sub_000000014073C6F0(void*, unsigned char, void*);   // 0x000000014073C6F0
void sub_000000014073C870(void*);   // 0x000000014073C870
void sub_000000014073CB50(void*);   // 0x000000014073CB50
void sub_000000014073CB70(void*);   // 0x000000014073CB70
void sub_000000014073D050(Object_14073D050*, int, unsigned char);   // 0x000000014073D050
int sub_000000014073D1C0(void*, int);   // 0x000000014073D1C0
void sub_000000014073D370(Object_14073D370*, int);   // 0x000000014073D370
void sub_000000014073D450(void*, unsigned char, void*);   // 0x000000014073D450
void sub_000000014073D6A0(Object_14073D6A0*, void*);   // 0x000000014073D6A0
void sub_000000014073D6E0(void*, void*, int);   // 0x000000014073D6E0
bool sub_00000001407406B0(Object_1407406B0*, int);   // 0x00000001407406B0
void sub_00000001407567D0(int, unsigned char);   // 0x00000001407567D0
void sub_0000000140823980(int, int, bool);   // 0x0000000140823980
void* sub_00000001408FF9F0();   // 0x00000001408FF9F0
void* D2DRLG_InitAct(unsigned char, unsigned char, int, int, void*, unsigned char, int, void*, void*);   // 0x000000014090AD70
void D2DrlgActStrc_dtor(unsigned char, Object_14090AF00*);   // 0x000000014090AF00
void* sub_000000014090B2D0(ROOM*, void*);   // 0x000000014090B2D0
int sub_000000014090B530(void*, void*);   // 0x000000014090B530
void* DUNGEON_GetWallTilesFromRoom(void*, void*);   // 0x000000014090B810
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* sub_000000014090B940(void*, void*);   // 0x000000014090B940
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090BC00(void*, int, int);   // 0x000000014090BC00
void DungeonRemovePastLevels(unsigned char, void*);   // 0x000000014090C530
void* DUNGEON_GetRoomFromAct(void*);   // 0x000000014090C5E0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
int sub_000000014090C7F0(void*);   // 0x000000014090C7F0
void sub_000000014090C8E0(unsigned char, void*, int, int, int, ROOM*);   // 0x000000014090C8E0
void sub_000000014090C990(unsigned char, void*, int, int, int, ROOM*);   // 0x000000014090C990
void* sub_000000014090D430(Object_14090D430*);   // 0x000000014090D430
int sub_000000014090D480(void*);   // 0x000000014090D480
void DUNGEON_UpdateWarpRoomSelect(void*, int);   // 0x000000014090D570
void sub_000000014090D5D0(void*, int);   // 0x000000014090D5D0
int sub_000000014090D6E0(ROOM*, int, int);   // 0x000000014090D6E0
void* sub_000000014090D790(Object_14090D790*);   // 0x000000014090D790
void* sub_000000014090D7F0(void*);   // 0x000000014090D7F0
void DungeonAnimateTiles(Object_14090DC40_1*, float);   // 0x000000014090DC40
int sub_000000014090DD60(void*);   // 0x000000014090DD60
void sub_000000014090DDC0(void*, int);   // 0x000000014090DDC0
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
const D2ItemsTable* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* sub_000000014095EC90(unsigned char, int, void*);   // 0x000000014095EC90
void* sub_00000001409A2380(void*, int);   // 0x00000001409A2380
int sub_00000001409A2420(UNIT*, int, int, int);   // 0x00000001409A2420
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void DrlgTilingUpdate(unsigned char, DRLG*);   // 0x00000001409AC930
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char sub_00000001409AF270(unsigned char, int);   // 0x00000001409AF270
unsigned char sub_00000001409AF3D0(unsigned char, int);   // 0x00000001409AF3D0
int sub_00000001409AF530(unsigned char, int, unsigned char);   // 0x00000001409AF530
void* sub_00000001409AF590(unsigned char, int, int, void*);   // 0x00000001409AF590
void* DATATBLS_GetLevelDefRecord(unsigned char, int);   // 0x00000001409AF830
void DUNGEON_ClientToGameSubtileCoords(void*, void*);   // 0x00000001409D1370
void sub_00000001409D13D0(float*, float*);   // 0x00000001409D13D0
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
void sub_00000001409D1560(float*, float*);   // 0x00000001409D1560
void sub_00000001409D15D0(int*, int*);   // 0x00000001409D15D0
void sub_00000001409D1660(int*, int*);   // 0x00000001409D1660
void sub_00000001409D16A0(int, int, int*, int*);   // 0x00000001409D16A0
void sub_00000001409D17C0(int, int, int*, int*);   // 0x00000001409D17C0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(void*, int);   // 0x00000001409D1C80
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void SKILLS_AssignSkill(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int SkillsGetItemId(void*);   // 0x00000001409D51D0
void SKILLS_SetLeftActiveSkill(UNIT*, int, int);   // 0x00000001409D52D0
void SKILLS_SetRightActiveSkill(UNIT*, int, int);   // 0x00000001409D53C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409D77E0(void*, int);   // 0x00000001409D77E0
int SKILLS_GetSkillRange(void*, void*);   // 0x00000001409D7B90
int SKILLS_TestLineToUnit(int, int, void*, int);   // 0x00000001409D83B0
int sub_00000001409D8430(unsigned char, void*);   // 0x00000001409D8430
bool sub_00000001409DC850(int);   // 0x00000001409DC850
bool sub_00000001409DC9F0(void*);   // 0x00000001409DC9F0
bool sub_00000001409DCAA0(void*);   // 0x00000001409DCAA0
void sub_00000001409E82A0(UNIT*);   // 0x00000001409E82A0
int PATH_GetNumberOfPathPoints(D2DynamicPathStrc*);   // 0x00000001409E88A0
int PATH_GetCurrentPointIndex(Object_1409E8980*);   // 0x00000001409E8980
int PATH_GetPathPoints(Object_1409E8A10*, void**);   // 0x00000001409E8A10
int sub_00000001409E8CC0(void*);   // 0x00000001409E8CC0
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void sub_00000001409E8F50(D2DynamicPathStrc*, int, int, int, int);   // 0x00000001409E8F50
int sub_00000001409E90C0(void*);   // 0x00000001409E90C0
int sub_00000001409E9110(void*);   // 0x00000001409E9110
void PATH_SetFootprintCollisionMask(void*, int);   // 0x00000001409E92C0
void PATH_SetMoveTestCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E9450
int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
int sub_00000001409EACE0(int, void*);   // 0x00000001409EACE0
void sub_00000001409EAD20();   // 0x00000001409EAD20
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetIdEx(UNIT*, void*, int);   // 0x00000001409F3D30
void* sub_00000001409F3FA0(void*);   // 0x00000001409F3FA0
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
void* sub_00000001409F40C0(void*);   // 0x00000001409F40C0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
int sub_00000001409F4520(void*);   // 0x00000001409F4520
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5900(void*);   // 0x00000001409F5900
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0
int UNITS_GetPrecisionX(void*);   // 0x00000001409F6BB0
int UNITS_GetPrecisionY(void*);   // 0x00000001409F6D10
int UNITS_GetClientCoordX(const UNIT*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(const UNIT*);   // 0x00000001409F6F10
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240(UNIT*);   // 0x00000001409F7240
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
void UNITS_SetTargetUnitForDynamicUnit(UNIT*, void*);   // 0x00000001409F7A00
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
int sub_00000001409F8BB0(UNIT*);   // 0x00000001409F8BB0
unsigned char sub_00000001409FBAB0(UNIT*);   // 0x00000001409FBAB0
void sub_00000001409FBCC0(void*, int, int);   // 0x00000001409FBCC0
void sub_00000001409FC010(void*, void*);   // 0x00000001409FC010
void UnitSetPortalFlags(UNIT*, unsigned int);   // 0x00000001409FC650
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
bool sub_00000001409FD8C0(void*, unsigned char, int, unsigned short, int);   // 0x00000001409FD8C0
void sub_00000001409FD9B0(void*, unsigned char, int);   // 0x00000001409FD9B0
void sub_00000001409FDA70(UNIT*, unsigned char);   // 0x00000001409FDA70
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
void* UNITS_GetObjectTxtRecordFromObject(UNIT*);   // 0x00000001409FF8A0
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940
int UNITS_GetInventoryGoldLimit(UNIT*);   // 0x0000000140A000F0
int EnvironmentProcess(unsigned char, void*, ROOM*, float);   // 0x0000000140A09C40
void sub_0000000140A09F10(void*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140A09F10
void sub_0000000140A09F80(unsigned char, void*, void*);   // 0x0000000140A09F80
int sub_0000000140A0A1E0(void*);   // 0x0000000140A0A1E0
void sub_0000000140A0A230(unsigned char, D2DrlgActStrc*, ROOM*, int, int, int);   // 0x0000000140A0A230
void sub_0000000140A0A420(unsigned char, void*, void*, int, float, int);   // 0x0000000140A0A420
int sub_0000000140A0A6C0(void*, void*);   // 0x0000000140A0A6C0
int sub_0000000140A0A750(void*);   // 0x0000000140A0A750
void* DesecrateGetNextZoneStartTime(void*);   // 0x0000000140A0D460
void* DesecrateGetUpcomingBreakStartTime(void*);   // 0x0000000140A0D5A0
void* DesecrateGetWarnings(void*);   // 0x0000000140A0DDB0
void sub_0000000140A0E1F0(int, int);   // 0x0000000140A0E1F0
void sub_0000000140A0E290(int, int);   // 0x0000000140A0E290
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void LOGGING_SetLoggingEnabled(unsigned char);   // 0x0000000140A26600
void sub_0000000140A26C70(void*);   // 0x0000000140A26C70
int sub_0000000140A2A010(void*);   // 0x0000000140A2A010
void* sub_0000000140A2A2E0(void*);   // 0x0000000140A2A2E0
bool sub_0000000140A2E730();   // 0x0000000140A2E730
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A2E7D0(void*, unsigned char);   // 0x0000000140A2E7D0
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
void* sub_0000000140A366E0(void*, void*, int, int, int, int);   // 0x0000000140A366E0
int sub_0000000140A3EBA0(int);   // 0x0000000140A3EBA0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140A3F2E0(void*);   // 0x0000000140A3F2E0
int ITEMSGetType(void*);   // 0x0000000140A42620
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void* sub_0000000140A6A870(D2InventoryStrc*, int, int, unsigned char, unsigned char, unsigned char);   // 0x0000000140A6A870
int INVENTORYGetNumSharedStashProxies(void*);   // 0x0000000140A6AC70
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
void INVENTORY_SetOwnerId(D2InventoryStrc*, int);   // 0x0000000140A705D0
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
int MONSTERUNIQUE_GetUMods(void*);   // 0x0000000140A80730
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
unsigned char sub_0000000140AD1FE0(Object_1409E8A10*, unsigned char, unsigned char*, void*, unsigned char);   // 0x0000000140AD1FE0
void sub_0000000140AD3560(void*, Object_140AD3560*, PathTrail*, int, unsigned char);   // 0x0000000140AD3560
int sub_0000000140AD4420(D2DynamicPathStrc*);   // 0x0000000140AD4420
bool sub_0000000140AD4470(void*, unsigned int, void*, void*, void*);   // 0x0000000140AD4470
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
void* UnitFindNearestXY(unsigned char, void*, int, int, int, void*);   // 0x0000000140AE5FD0
int UNITFINDS_InitializeUnitFindData(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
unsigned short sub_0000000140AE7010(Object_140AE7010*, float, unsigned char);   // 0x0000000140AE7010
void sub_0000000140AE71A0(short, long long*, float*, unsigned char*);   // 0x0000000140AE71A0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, unsigned int, int, int);   // 0x0000000140AE7590
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070
bool sub_0000000140AF4BF0(void*, void*, int, int, void*, void*);   // 0x0000000140AF4BF0
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
int sub_0000000140B96720();   // 0x0000000140B96720
void sub_0000000140B96760(void*);   // 0x0000000140B96760
void SrvProcessMsgs();   // 0x0000000140B967B0
int SrvProcessAllGames(int);   // 0x0000000140B96C00
void SrvSendAllMsgs(int);   // 0x0000000140B96CF0
int SrvEndAllGames();   // 0x0000000140B96E60
void sub_0000000140B96F80(int);   // 0x0000000140B96F80
void sub_0000000140B97C40();   // 0x0000000140B97C40
int sub_0000000140B984F0(unsigned short);   // 0x0000000140B984F0
void sub_0000000140B990B0(int);   // 0x0000000140B990B0
void sub_0000000140B99BA0(int, int, void*);   // 0x0000000140B99BA0
void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0
void* GAME_IDToHandle(unsigned short);   // 0x0000000140B9A6A0
float sub_0000000140BAA500(int);   // 0x0000000140BAA500
void sub_0000000140BC4F50();   // 0x0000000140BC4F50
void* sub_0000000140BC4F70(unsigned char, int, int);   // 0x0000000140BC4F70
void sub_0000000140BCA1E0(int);   // 0x0000000140BCA1E0
void sub_0000000140BCA200(unsigned int);   // 0x0000000140BCA200
void sub_0000000140BCA220(int);   // 0x0000000140BCA220
void sub_0000000140BCADA0(int);   // 0x0000000140BCADA0
void sub_0000000140BCADC0(int);   // 0x0000000140BCADC0
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
void sub_0000000140BE2490(int);   // 0x0000000140BE2490
int sub_0000000140BE2540();   // 0x0000000140BE2540
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
int sub_0000000140F4C250();   // 0x0000000140F4C250
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_0000000140F6E2D0(void*);   // 0x0000000140F6E2D0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
void sub_0000000140FFC670(int, void*, unsigned short);   // 0x0000000140FFC670
int sub_0000000140FFC750();   // 0x0000000140FFC750
void sub_0000000140FFC7C0();   // 0x0000000140FFC7C0
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
int PrismStartDraw(int, unsigned char, unsigned char, unsigned char);   // 0x0000000140FFE8B0
void PrismEndDraw();   // 0x0000000140FFED90
void sub_0000000141000C00(int, int, int);   // 0x0000000141000C00
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
void sub_0000000141001F30(void*, unsigned char);   // 0x0000000141001F30
void sub_0000000141001F90(Object_141001F90*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000141001F90
void sub_0000000141002820(void*, unsigned char, unsigned char);   // 0x0000000141002820
void sub_0000000141002A20(void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000141002A20
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
void sub_0000000141003C90();   // 0x0000000141003C90
void* sub_0000000141003D30(void*);   // 0x0000000141003D30
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void sub_000000014103E300();   // 0x000000014103E300
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_00000001410A42C0(void*);   // 0x00000001410A42C0
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_0000000141135660(int, int);   // 0x0000000141135660
void sub_00000001411356F0(int, int);   // 0x00000001411356F0
bool sub_0000000141422BB0(void*, void*);   // 0x0000000141422BB0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
bool sub_00000001414A0620(void*, Object_1414A0620_1*, Object_1414A0620_2*, void*);   // 0x00000001414A0620
void sub_00000001415624E0();   // 0x00000001415624E0
void sub_0000000141562DC0();   // 0x0000000141562DC0
void sub_0000000141566270();   // 0x0000000141566270
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158EA90();   // 0x000000014158EA90
void* sub_000000014158EFD0();   // 0x000000014158EFD0
void* sub_000000014158EFE0();   // 0x000000014158EFE0
void* sub_000000014158F000(void*);   // 0x000000014158F000
float GetScale_14019F160();   // 0x000000014158F060
void* sub_000000014158F810();   // 0x000000014158F810
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F930();   // 0x000000014158F930
void sub_000000014158F980();   // 0x000000014158F980
bool sub_000000014158FA10();   // 0x000000014158FA10
void sub_000000014158FF60(Object_1403F7A80);   // 0x000000014158FF60
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
bool sub_0000000141590A90(int);   // 0x0000000141590A90
bool sub_0000000141590B20();   // 0x0000000141590B20
bool sub_0000000141592090();   // 0x0000000141592090
void* sub_0000000141599C20(void*, void*, int);   // 0x0000000141599C20
void sub_000000014159A3F0();   // 0x000000014159A3F0
void* sub_00000001415B9F50();   // 0x00000001415B9F50
void D2WinDrawAll();   // 0x00000001416CC760
void* sub_00000001416CC800();   // 0x00000001416CC800
int sub_00000001416CC840();   // 0x00000001416CC840
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
int sub_00000001416CCAB0();   // 0x00000001416CCAB0
void sub_00000001416CCB20(int);   // 0x00000001416CCB20
void sub_00000001416CCC30(void*);   // 0x00000001416CCC30
int sub_00000001416D3AB0(unsigned char);   // 0x00000001416D3AB0
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
void sub_00000001416D3ED0(int);   // 0x00000001416D3ED0
void sub_00000001416D3F50();   // 0x00000001416D3F50
void* sub_00000001416D3FF0(void*);   // 0x00000001416D3FF0
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void WaitForAsyncVfxAttributesJob();   // 0x00000001416FD900
void sub_00000001419694D0(int, Object_140379C10);   // 0x00000001419694D0
void sub_0000000141969BE0(int, void*, int, void*, ...);   // 0x0000000141969BE0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
float sub_0000000141973960(int);   // 0x0000000141973960
float sub_00000001419739A0(int);   // 0x00000001419739A0
bool sub_0000000141979E60();   // 0x0000000141979E60
void sub_0000000141979E70(int, unsigned char);   // 0x0000000141979E70
void sub_0000000141979FB0(unsigned char, void*);   // 0x0000000141979FB0
void sub_000000014197A010();   // 0x000000014197A010
void sub_000000014197A780(int);   // 0x000000014197A780
int sub_000000014197A8C0(void*);   // 0x000000014197A8C0
void* sub_000000014197A970(int);   // 0x000000014197A970
bool sub_000000014197B090(int, unsigned char);   // 0x000000014197B090
void sub_000000014197B7E0(void*);   // 0x000000014197B7E0
void sub_000000014197B820(void*, int, void*, void*);   // 0x000000014197B820
int sub_000000014197C4A0();   // 0x000000014197C4A0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000141998340();   // 0x0000000141998340
bool sub_0000000141998460(void*, void*);   // 0x0000000141998460
void sub_0000000141998870(void*, void*);   // 0x0000000141998870
void sub_00000001419998F0(sub_00000001419998F0_SaveContainer*, int);   // 0x00000001419998F0
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
int sub_000000014199C060();   // 0x000000014199C060
void sub_000000014199DDA0(int, void*, int);   // 0x000000014199DDA0
void sub_000000014199E870(int, unsigned char, unsigned char);   // 0x000000014199E870
void sub_000000014199EA00(int, unsigned char, void*);   // 0x000000014199EA00
void sub_000000014199EB40(int, unsigned char, int);   // 0x000000014199EB40
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
void sub_00000001419C9180();   // 0x00000001419C9180
bool sub_00000001419C9270(FJSONUtils*, Object_1419C9270*);   // 0x00000001419C9270
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void ReadLocalContainers(void*, int, unsigned char);   // 0x00000001419CFD30
void* sub_00000001419D0A00(Object_1419D0A00*, void*, unsigned int, void*);   // 0x00000001419D0A00
void* sub_00000001419D0F70();   // 0x00000001419D0F70
unsigned char sub_00000001419D5240();   // 0x00000001419D5240
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
void sub_00000001419E4010(void*, bool);   // 0x00000001419E4010
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0
void* sub_00000001419EA830(float);   // 0x00000001419EA830
float sub_00000001419EA920();   // 0x00000001419EA920
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void Update_1419EB370(Object_1419EB370_1*);   // 0x00000001419EB370
void sub_00000001419EB4A0(Object_1419EB4A0*, int, void*);   // 0x00000001419EB4A0
void sub_00000001419EB5E0(Object_1419EB5E0*, void*, void*);   // 0x00000001419EB5E0
void sub_00000001419EB760(void*, void*);   // 0x00000001419EB760
bool sub_00000001419EB820(Object_1419EB820*);   // 0x00000001419EB820
void BITMANIP_Initialize(void*, void*, long long);   // 0x00000001419F3AF0
int BITMANIP_ReadSigned(void*, void*, void*, int);   // 0x00000001419F3F70
void sub_00000001419F5290(int*);   // 0x00000001419F5290
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
int sub_00000001419FA850(void*, void*, unsigned int);   // 0x00000001419FA850
int sub_00000001419FAAF0(void*, void*, unsigned int, unsigned long long);   // 0x00000001419FAAF0
void sub_00000001419FB7F0(void*);   // 0x00000001419FB7F0
int sub_00000001419FB8E0(void*);   // 0x00000001419FB8E0
void sub_00000001419FBAA0(Object_1419FBAA0*, int);   // 0x00000001419FBAA0
void* sub_00000001419FBB80(void*, int);   // 0x00000001419FBB80
void* sub_00000001419FC790(void*);   // 0x00000001419FC790
void sub_00000001419FC840(Object_1419FC840*, void*);   // 0x00000001419FC840
void sub_00000001419FCBE0(void*, int);   // 0x00000001419FCBE0
void sub_00000001419FCC40(void*);   // 0x00000001419FCC40
void sub_00000001419FCD10(void*, unsigned char);   // 0x00000001419FCD10
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
bool sub_0000000142A4D580(void*);   // 0x0000000142A4D580
bool sub_0000000142AB94A0();   // 0x0000000142AB94A0
void sub_0000000142AB9590(unsigned char);   // 0x0000000142AB9590
void sub_0000000142AB95B0(void*);   // 0x0000000142AB95B0
void sub_0000000142AB95E0();   // 0x0000000142AB95E0
void sub_0000000142AB9600(int);   // 0x0000000142AB9600
void sub_0000000142AB9890();   // 0x0000000142AB9890
void sub_0000000142AB9C00(void*, int, unsigned char);   // 0x0000000142AB9C00
void* sub_0000000142AB9CC0(void*, void*, unsigned char);   // 0x0000000142AB9CC0
void sub_0000000142AB9D30();   // 0x0000000142AB9D30
void sub_0000000142AB9FB0();   // 0x0000000142AB9FB0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B81C80(Object_142B81C80*, unsigned char);   // 0x0000000142B81C80
void sub_0000000142B88060(void*, int);   // 0x0000000142B88060
void sub_0000000142D038B0(void*);   // 0x0000000142D038B0
void* sub_0000000142D05EB0(void*);   // 0x0000000142D05EB0
void* sub_0000000142D05EE0(void*);   // 0x0000000142D05EE0
bool sub_0000000142D4C010(void*);   // 0x0000000142D4C010
void WaitForAsyncTileTerrainJob();   // 0x0000000142D57A70
void sub_0000000142D73940(void*);   // 0x0000000142D73940
bool sub_0000000142D77250(void*);   // 0x0000000142D77250
void* sub_0000000142D9F710();   // 0x0000000142D9F710
void sub_0000000142DA20E0(Object_142DA20E0*);   // 0x0000000142DA20E0
void sub_00000001431EBFA0(int, int, int, int);   // 0x00000001431EBFA0
void* sub_00000001436E8960();   // 0x00000001436E8960
void sub_00000001436ED470(void*);   // 0x00000001436ED470
void sub_00000001436ED4A0(void*);   // 0x00000001436ED4A0
void* OsGetMainWindow();   // 0x00000001436F0730
void* sub_00000001436F0930(void*);   // 0x00000001436F0930
int OsInputIsKeyDown(int);   // 0x00000001436F0B20
unsigned long long sub_0000000143701610();   // 0x0000000143701610
int sub_0000000143701630();   // 0x0000000143701630
int sub_00000001437090E0(void*, char);   // 0x00000001437090E0
bool sub_0000000143709140(void*, char);   // 0x0000000143709140
void sub_00000001437091B0(void*, char, void*);   // 0x00000001437091B0
void sub_0000000143709250(void*, char);   // 0x0000000143709250
unsigned char sub_00000001437092B0(void*, void*);   // 0x00000001437092B0
void* sub_0000000143709340(void*, char);   // 0x0000000143709340
int sub_00000001437093A0(void*, void*);   // 0x00000001437093A0
void sub_0000000143709420(void*, void*);   // 0x0000000143709420
void* sub_00000001437095E0();   // 0x00000001437095E0
bool sub_0000000143709680(unsigned char);   // 0x0000000143709680
int sub_000000014370A5D0();   // 0x000000014370A5D0
bool sub_000000014370B6C0(int, void*);   // 0x000000014370B6C0
void sub_000000014370BD50(unsigned char, Object_14370BD50_1*);   // 0x000000014370BD50
void sub_000000014370C0E0(unsigned char, void*);   // 0x000000014370C0E0
int sub_0000000143749BA0(void*, void*, void*, void*);   // 0x0000000143749BA0
int sub_000000014374B600(void*, void*);   // 0x000000014374B600
int sub_000000014376F3C0(void*, void*, int);   // 0x000000014376F3C0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376F930(void*, int);   // 0x000000014376F930
void* sub_000000014376FBA0(void*, float);   // 0x000000014376FBA0
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
void* sub_0000000143777810(void*, void*, unsigned short);   // 0x0000000143777810
namespace bcDebugArgs { void AppendPrefix(void*); }   // 0x0000000143777CD0
namespace bcDebugArgs { void UpdateStrLen(void*); }   // 0x0000000143777E20
unsigned char bcDisplayError(void*, void*, void*, void*, int, void*);   // 0x0000000143780E20
void sub_000000014378FC10();   // 0x000000014378FC10
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0
int bcWriteFile(void**, void*, int, int*);   // 0x0000000143791970
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_00000001437962A0(int*, int);   // 0x00000001437962A0
int sub_00000001437963C0(void*);   // 0x00000001437963C0
void* sub_000000014379ECC0(Object_14379ECC0*, void*, int, int, int, int);   // 0x000000014379ECC0
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void sub_00000001437D55F0(void*, unsigned long long);   // 0x00000001437D55F0
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
void sub_0000000143A41F50();   // 0x0000000143A41F50
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760
void* sub_0000000143BE31F0(void*);   // 0x0000000143BE31F0
void* sub_0000000143BEB420(void*);   // 0x0000000143BEB420
void sub_0000000143BEB4E0(void*, void*);   // 0x0000000143BEB4E0
void sub_0000000143C536D0(void*, void*, int, unsigned char, unsigned short, unsigned char, unsigned char, void*);   // 0x0000000143C536D0
void sub_0000000143C5C620();   // 0x0000000143C5C620
bool sub_0000000143C5C660();   // 0x0000000143C5C660
bool sub_0000000143C5C720();   // 0x0000000143C5C720
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void sub_0000000143C5C980(unsigned char);   // 0x0000000143C5C980
bool sub_0000000143C5CBC0(void*, void*);   // 0x0000000143C5CBC0
void sub_0000000143C5D3F0(void*);   // 0x0000000143C5D3F0
void sub_0000000143C5DAF0(void*, void*, void*);   // 0x0000000143C5DAF0
void sub_0000000143C5DBE0(int, unsigned char);   // 0x0000000143C5DBE0
void sub_0000000143C5DD50();   // 0x0000000143C5DD50
bool sub_0000000143C5DD70();   // 0x0000000143C5DD70
bool sub_0000000143C5DD80(const Value_1403353E0&, unsigned char);   // 0x0000000143C5DD80
bool sub_0000000143C639C0(void*, void*);   // 0x0000000143C639C0
void sub_0000000143C63FB0(void*, void*);   // 0x0000000143C63FB0
void Update_143C645F0();   // 0x0000000143C645F0
bool sub_0000000143C64690(void*);   // 0x0000000143C64690
void sub_0000000143C646B0();   // 0x0000000143C646B0
bool sub_0000000143C64960();   // 0x0000000143C64960
bool sub_0000000143C64A20();   // 0x0000000143C64A20
void sub_0000000143C64A80();   // 0x0000000143C64A80
void sub_0000000143C64C40();   // 0x0000000143C64C40
bool sub_0000000143C65010();   // 0x0000000143C65010
void sub_0000000143C650F0(Object_140385260);   // 0x0000000143C650F0
Msg2 sub_0000000143C651D0();   // 0x0000000143C651D0
bool sub_0000000143C65650(void*);   // 0x0000000143C65650
void sub_0000000143C656C0();   // 0x0000000143C656C0
bool sub_0000000143C65B50();   // 0x0000000143C65B50
void sub_0000000143C66DF0(void*, unsigned char);   // 0x0000000143C66DF0
void sub_0000000143C66E30(void*);   // 0x0000000143C66E30
int sub_0000000143C66E70(void*);   // 0x0000000143C66E70
void sub_0000000143C66F20(void*);   // 0x0000000143C66F20
void* sub_0000000143E312C0();   // 0x0000000143E312C0
float sub_0000000143E32E70(void*);   // 0x0000000143E32E70
void sub_0000000143E32EA0();   // 0x0000000143E32EA0
float sub_0000000143E32EC0();   // 0x0000000143E32EC0
float sub_0000000143E32EE0();   // 0x0000000143E32EE0
void sub_0000000143E35C80(int, int);   // 0x0000000143E35C80
void sub_0000000143E35E20();   // 0x0000000143E35E20
void sub_0000000143E925D0(int);   // 0x0000000143E925D0
void sub_0000000143E927C0();   // 0x0000000143E927C0
void sub_0000000143E93ED0();   // 0x0000000143E93ED0
void sub_0000000143EA7890();   // 0x0000000143EA7890
void D2Win_10157();   // 0x0000000143EAA510
void* D2CMPLoadProjectRecord(void*, void*);   // 0x0000000143EAAC50
void* sub_0000000143EABFD0(void*);   // 0x0000000143EABFD0
void sub_0000000143EAC240(void*);   // 0x0000000143EAC240
int sub_0000000143EACFB0(void*);   // 0x0000000143EACFB0
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420
int sub_0000000143EAE470(Object_143EAE470*);   // 0x0000000143EAE470
int sub_0000000143EAE560(void*);   // 0x0000000143EAE560
int sub_0000000143EAE600(sub_0000000143EAE600_Object*);   // 0x0000000143EAE600
