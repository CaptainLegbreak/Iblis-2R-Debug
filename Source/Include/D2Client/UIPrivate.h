#pragma once
// What the files of D2Client/UI share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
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

struct ACT;
struct Array_14041FD60;
struct Array_14047B460;
struct Array_14047B640;
struct Array_1404CC0E0;
struct Array_1406B1880;
struct Array_1406B1910;
struct AutoMapCentersSetting_140097F30;
struct AutoMapCentersSetting_140098060;
struct AutoMapCentersSetting_140098190;
struct Buffer;
struct D2AssertArgsStrc;
struct D2AssertSite;
struct D2BucketTable;
struct D2DetailedAssertSite;
struct D2DifficultyLevelsTxt;
struct D2DynamicPathStrc;
struct D2Element;
struct D2ElementAllocator;
struct D2ElementVector_14041C860;
struct D2GfxLightStrc;
struct D2HirelingDataStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemSpotStrc;
struct D2ItemsTable;
struct D2Record1403C3FE0Strc;
struct D2Record140D1D1F0Strc;
struct D2SettingStrc;
struct D2UIManagerStrc;
struct D2UINameStrc;
struct D2UnitStrc;
struct D2UnknownStrc;
struct DynArray;
struct Element_14047B460;
struct Element_14047B640;
struct FJSONUtils;
struct LootFilterRule;
struct Object;
struct Object_1403363A0;
struct Object_14033E540;
struct Object_1403477F0;
struct Object_140354060;
struct Object_140354240;
struct Object_140354240_1;
struct Object_140354340;
struct Object_1403558F0;
struct Object_140355B40;
struct Object_140355D20;
struct Object_140356B90;
struct Object_140357610;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_1403837F0;
struct Object_140384120_1;
struct Object_140385240;
struct Object_140385960;
struct Object_14038C1A0;
struct Object_14038FF10;
struct Object_1403916E0_1;
struct Object_14039B4A0_1;
struct Object_1403A72B0;
struct Object_1403A8960;
struct Object_1403B1310;
struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_1403D51B0;
struct Object_1403D51B0_1;
struct Object_1403DC950;
struct Object_1403DCAF0;
struct Object_1403DCC70;
struct Object_1403DEC20;
struct Object_140405FE0_1;
struct Object_1404078F0_7;
struct Object_14040CB00;
struct Object_14040CB30;
struct Object_14040CB80;
struct Object_14040D610;
struct Object_14040D670;
struct Object_14040D940;
struct Object_14040DA00;
struct Object_14040DAB0;
struct Object_14040DB30;
struct Object_14040DB70;
struct Object_14040DCE0;
struct Object_14040DD50;
struct Object_14040DFB0;
struct Object_14040E490;
struct Object_14040E490_1;
struct Object_14040E680;
struct Object_14040E730;
struct Object_14040F240;
struct Object_14040F390;
struct Object_14040F3B0;
struct Object_14040F410_1;
struct Object_14040F730;
struct Object_14040F760;
struct Object_14040F7A0;
struct Object_14040FFA0;
struct Object_140410010;
struct Object_140411250_2;
struct Object_140411890_2;
struct Object_140411890_4;
struct Object_140419580;
struct Object_1404198A0;
struct Object_140419960_2;
struct Object_14041A330;
struct Object_14041A9C0;
struct Object_14041AA70;
struct Object_14041AD50;
struct Object_14041AE00;
struct Object_14041AE00_1;
struct Object_14041AFA0;
struct Object_14041AFA0_1;
struct Object_14041B020;
struct Object_14041B020_1;
struct Object_14041B520;
struct Object_14041B520_1;
struct Object_14041B940;
struct Object_14041BE50;
struct Object_14041CB00;
struct Object_14041CB00_1;
struct Object_14041CDC0_1;
struct Object_14041CDC0_2;
struct Object_14041CE20_1;
struct Object_14041CE90;
struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_14041DD50;
struct Object_14041DD50_1;
struct Object_14041E1D0;
struct Object_14041E320;
struct Object_14041E320_1;
struct Object_14041E4B0;
struct Object_14041E4D0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E610;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14041E750;
struct Object_14041EA30;
struct Object_14041EA30_1;
struct Object_14041ED70;
struct Object_14041FF70_1;
struct Object_140420190;
struct Object_1404206B0;
struct Object_140468C10;
struct Object_14046D5E0;
struct Object_14046D650;
struct Object_14046D6B0;
struct Object_140470180;
struct Object_1404701D0_1;
struct Object_1404702E0;
struct Object_140470450;
struct Object_140470520;
struct Object_1404710D0_Arg2;
struct Object_1404711D0_Arg2;
struct Object_140471740;
struct Object_140471D70;
struct Object_140471E00;
struct Object_140471F70;
struct Object_140471F70_1;
struct Object_140471FE0;
struct Object_140471FE0_1;
struct Object_140472080;
struct Object_140472140;
struct Object_1404727A0;
struct Object_140472C10;
struct Object_140472EE0;
struct Object_140474540;
struct Object_140474650;
struct Object_140474690;
struct Object_140474690_1;
struct Object_140474F70;
struct Object_140474F70_1;
struct Object_140475F00;
struct Object_140475F00_1;
struct Object_140475FA0;
struct Object_140476010;
struct Object_140476030;
struct Object_140476050;
struct Object_1404760B0;
struct Object_1404760D0;
struct Object_140476140;
struct Object_140476160;
struct Object_140476160_1;
struct Object_140476200;
struct Object_140476260;
struct Object_140476280;
struct Object_140476310;
struct Object_1404763E0;
struct Object_1404763E0_1;
struct Object_140476830;
struct Object_1404769D0;
struct Object_140476A80;
struct Object_140476A80_1;
struct Object_140476B40;
struct Object_140476B40_1;
struct Object_140476C20;
struct Object_140476C60;
struct Object_140476C60_1;
struct Object_1404774B0;
struct Object_140477560;
struct Object_140477560_1;
struct Object_1404776C0;
struct Object_1404776C0_1;
struct Object_1404778F0;
struct Object_140477AC0;
struct Object_140477B50;
struct Object_140478590;
struct Object_1404785C0;
struct Object_140479B50;
struct Object_140479C60;
struct Object_14047A0B0;
struct Object_14047A180;
struct Object_14047A180_1;
struct Object_14047A2E0;
struct Object_14047A2E0_1;
struct Object_14047C130;
struct Object_14047C180;
struct Object_14047E4F0_1;
struct Object_14047E740_Arg3;
struct Object_140480FE0;
struct Object_140480FE0_1;
struct Object_140481260;
struct Object_140481260_1;
struct Object_140481D00_2;
struct Object_1404863D0;
struct Object_14048D020;
struct Object_14048DE90;
struct Object_14048E050;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_1404B8890;
struct Object_1404B9380;
struct Object_1404B9600;
struct Object_1404B9860_2;
struct Object_1404B9900;
struct Object_1404B9B10;
struct Object_1404BA650;
struct Object_1404C5370;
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
struct Object_1404C6A90;
struct Object_1404C6A90_1;
struct Object_1404C6EB0;
struct Object_1404C6EB0_1;
struct Object_1404C6F30;
struct Object_1404C6F30_1;
struct Object_1404C6FB0;
struct Object_1404C6FB0_1;
struct Object_1404C7790_1;
struct Object_1404C7790_2;
struct Object_1404C78E0;
struct Object_1404C8340;
struct Object_1404C8CE0;
struct Object_1404C9360;
struct Object_1404C9870;
struct Object_1404CA190;
struct Object_1404CA2D0;
struct Object_1404CA400;
struct Object_1404CA6D0;
struct Object_1404CA720;
struct Object_1404CA7C0;
struct Object_1404CA7F0;
struct Object_1404CA820;
struct Object_1404CA940;
struct Object_1404CAA70;
struct Object_1404CAB90;
struct Object_1404CB1D0;
struct Object_1404CC050;
struct Object_1404CCF00;
struct Object_1404CD060;
struct Object_1404CD1D0;
struct Object_1404CD330;
struct Object_1404CDEA0;
struct Object_1404CDEE0;
struct Object_1404CE0A0;
struct Object_1404D1C10_1;
struct Object_1404D1D80_6;
struct Object_1404D3960;
struct Object_1404D3A20;
struct Object_1404D3CB0;
struct Object_1404D3CB0_1;
struct Object_1404D3D80;
struct Object_1404D3DE0;
struct Object_1404D3EE0;
struct Object_1404D3EE0_1;
struct Object_1404D47E0;
struct Object_1404D4D70_1;
struct Object_1404D5640;
struct Object_1404D8DF0_2;
struct Object_1404DA1B0_2;
struct Object_1404DCB40;
struct Object_1404DCF40;
struct Object_1404DD4C0;
struct Object_1404DF300_1;
struct Object_1404E1090;
struct Object_1404E1090_1;
struct Object_1404E1090_2;
struct Object_1404E1710;
struct Object_1404E1710_1;
struct Object_1404E1710_2;
struct Object_1404E2F30;
struct Object_1404E32C0;
struct Object_1404E3BD0;
struct Object_1404E3FF0;
struct Object_1404E46E0;
struct Object_1404E46E0_1;
struct Object_1404E4980;
struct Object_1404E4980_1;
struct Object_1404E4E60;
struct Object_1404E4E60_1;
struct Object_1404E5250;
struct Object_1404E52C0;
struct Object_1404E5950;
struct Object_1404E5F00;
struct Object_1404E5F40;
struct Object_14050AF10;
struct Object_14050B300;
struct Object_14050BD80;
struct Object_14050BE60;
struct Object_14050BE60_2;
struct Object_14050BED0;
struct Object_14051E700;
struct Object_140533650;
struct Object_140536CB0_Arg1;
struct Object_14055F7C0;
struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_1405E7AB0;
struct Object_1405E7AE0;
struct Object_1405F82F0_5;
struct Object_1405F9360;
struct Object_1405F9D40;
struct Object_1405FBA40_1;
struct Object_1405FBA40_5;
struct Object_1405FBE70;
struct Object_1405FBEC0;
struct Object_1405FBEC0_1;
struct Object_1405FE8D0;
struct Object_140600520;
struct Object_140600520_1;
struct Object_140600520_2;
struct Object_140600BC0;
struct Object_140600E30;
struct Object_140600F40;
struct Object_140640800_2;
struct Object_1406408C0;
struct Object_1406408C0_2;
struct Object_140640DC0;
struct Object_140640E20;
struct Object_140640E20_1;
struct Object_140640F60;
struct Object_140640FB0;
struct Object_140640FF0;
struct Object_140641070;
struct Object_1406410F0;
struct Object_140641140;
struct Object_140641180;
struct Object_140641200;
struct Object_140641280;
struct Object_1406412E0;
struct Object_1406413C0;
struct Object_140641400;
struct Object_140641480;
struct Object_140641550;
struct Object_1406415D0;
struct Object_140641690;
struct Object_140641710;
struct Object_140641790;
struct Object_140641860;
struct Object_1406418F0;
struct Object_140641980_1;
struct Object_140641D70;
struct Object_140641E80;
struct Object_140641FB0_9;
struct Object_140642270_7;
struct Object_140642410;
struct Object_1406426B0;
struct Object_140642730;
struct Object_1406427E0;
struct Object_140643420;
struct Object_1406439A0;
struct Object_1406439A0_1;
struct Object_140643C20;
struct Object_140645240;
struct Object_140645240_1;
struct Object_140645360;
struct Object_1406453B0;
struct Object_140645A30;
struct Object_140645A30_1;
struct Object_140646020;
struct Object_140646130;
struct Object_140646180;
struct Object_1406461D0;
struct Object_140646220;
struct Object_140646270;
struct Object_1406462C0;
struct Object_140646310;
struct Object_140646360;
struct Object_1406463D0;
struct Object_140646410;
struct Object_140646910;
struct Object_140646EC0_1;
struct Object_140648AC0;
struct Object_140648AC0_2;
struct Object_140649A00;
struct Object_140656E00;
struct Object_1406A5210;
struct Object_1406A7C30;
struct Object_1406ACCA0;
struct Object_1406ACD10;
struct Object_1406ACD10_1;
struct Object_1406ACD90;
struct Object_1406ACD90_1;
struct Object_1406ACEA0_2;
struct Object_1406ACFE0;
struct Object_1406ACFE0_1;
struct Object_1406AD060;
struct Object_1406AD060_1;
struct Object_1406AD1D0;
struct Object_1406AD570;
struct Object_1406AD660;
struct Object_1406AD7E0;
struct Object_1406AD990;
struct Object_1406ADCE0;
struct Object_1406AE6B0;
struct Object_1406AE710;
struct Object_1406AE920;
struct Object_1406AE970;
struct Object_1406AE9C0;
struct Object_1406AEA30;
struct Object_1406AEA60;
struct Object_1406AEA90;
struct Object_1406AEB30;
struct Object_1406AEBB0;
struct Object_1406AEC20;
struct Object_1406AF180;
struct Object_1406B0700;
struct Object_1406B0750;
struct Object_1406B2510_Arg3;
struct Object_1406B2710;
struct Object_1406B2710_2;
struct Object_1406B2AD0;
struct Object_1406B2C40_1;
struct Object_1406BAD40;
struct Object_1406BAD40_2;
struct Object_1406BD0A0_1;
struct Object_1406BD0A0_5;
struct Object_1406BD5B0_2;
struct Object_1406BD6D0_2;
struct Object_1406BDE90;
struct Object_1406BDEC0;
struct Object_1406F68E0;
struct Object_1406F79B0;
struct Object_1406F8890;
struct Object_1406F9770;
struct Object_1406FA0A0;
struct Object_1406FA500;
struct Object_1406FA8A0;
struct Object_140728670;
struct Object_140733AA0;
struct Object_140734330;
struct Object_140734370;
struct Object_140734C80;
struct Object_1407350C0;
struct Object_140735120;
struct Object_140735170;
struct Object_1407352C0;
struct Object_140735330;
struct Object_140735370;
struct Object_140735760;
struct Object_140735760_1;
struct Object_14084A110_1;
struct Object_14085F2F0;
struct Object_14085F5B0;
struct Object_14085FAF0;
struct Object_1408E0D90;
struct Object_1408E3B40_8;
struct Object_1408EC400_1;
struct Object_1408EC6D0;
struct Object_1408ED4A0;
struct Object_1408F7190_1;
struct Object_14090B890;
struct Object_14090C6D0;
struct Object_14090E3B0;
struct Object_140915840;
struct Object_1409D76F0;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_1409FFBD0;
struct Object_140A6A060;
struct Object_140A71510;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A74310;
struct Object_140ADBD30;
struct Object_140B19410;
struct Object_140B19450;
struct Object_140B19480;
struct Object_140B194B0;
struct Object_140B1BD20;
struct Object_140F887E0;
struct Object_140F887E0_1;
struct Object_141002300;
struct Object_14141D640;
struct Object_1415B6E90;
struct Object_1415B7020;
struct Object_1415BAD80;
struct Object_1415CD220_2;
struct Object_1415F27A0_2;
struct Object_1415F28C0_1;
struct Object_1416D62F0_1;
struct Object_1419F3B90;
struct Object_1437ABD90;
struct Object_143EAB6B0;
struct Object_143EAB6B0_1;
struct Object_143EAB6B0_2;
struct Object_143EAE560;
struct Object_143FBF9C0;
struct Object_143FC0030;
struct Object_143FC1E10;
struct Object_143FC1E70;
struct Object_143FC2540;
struct Object_143FC2640;
struct Object_143FC2640_1;
struct Object_143FC2710_1;
struct Object_143FC2710_2;
struct Object_143FC2900;
struct Object_143FC29D0;
struct Object_143FC2A70;
struct Object_143FC2AB0;
struct Object_143FC2AB0_1;
struct Object_143FC2D40;
struct Object_143FC2D40_1;
struct Object_143FC2D80;
struct Object_143FC3EB0;
struct Object_143FC4110;
struct Object_143FC4A40;
struct Object_143FC4D30;
struct Object_143FC5540;
struct Object_143FC5620;
struct Object_143FC5670;
struct Object_143FC56D0;
struct Object_143FC5750;
struct Object_143FC5830;
struct Object_143FC5EA0;
struct Object_143FC5EA0_1;
struct Object_143FC6B90;
struct Object_143FC6C10;
struct Object_143FC6C50;
struct Object_143FC6D00;
struct Object_143FC6F70;
struct Object_143FC6F70_1;
struct Object_143FC7270;
struct Object_143FC7330;
struct Object_143FC7C20_1;
struct Object_143FC7D50;
struct Object_143FC7E10;
struct Object_143FC7E10_1;
struct Object_143FC7E10_2;
struct Object_143FC83C0_1;
struct Object_143FC8410_1;
struct Object_143FC8460;
struct Optional_140600EA0;
struct PropertyStore;
struct Record_14011B700;
struct Registry_1409A3300;
struct Result_140335510;
struct Result_14041E320;
struct Setting_0000000140093760;
struct Size_1406BD0A0;
struct String_140BBDA90;
struct TargetingController;
struct TerrorZoneLevelGroupTxt;
struct Unit;
struct Unk_1401979B0_Cache;
struct sub_000000014035B680_Value;
struct sub_000000014040D6D0_Value;
struct sub_00000001406463F0_Object;
struct sub_00000001406B20D0_Allocator;
struct sub_00000001406FA4C0_Object;
struct sub_00000001419998F0_SaveContainer;

// ChronicleCommon.cpp
void sub_0000000140732E40(unsigned char nArg1, int nArg2);   // 0x0000000140732E40
void* sub_0000000140733680(Object_140734330* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5);   // 0x0000000140733680
void* sub_00000001407338C0(Object_140734330* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7);   // 0x00000001407338C0
void* sub_0000000140733AA0(Object_140734330* pArg1, Object_140733AA0* pArg2);   // 0x0000000140733AA0
unsigned char sub_0000000140733E00(void* pArg1);   // 0x0000000140733E00
int sub_0000000140733E60(void* pArg1);   // 0x0000000140733E60
void* sub_0000000140734330(Object_140734330* pArg1, void* pArg2);   // 0x0000000140734330
void* sub_0000000140734370(Object_140734370* pArg1, void* pArg2, void* pArg3);   // 0x0000000140734370
void* sub_0000000140734C80(Object_140734C80* pArg1, Object_140734C80* pArg2, int nArg3);   // 0x0000000140734C80
void* sub_00000001407350C0(Object_1407350C0* pArg1, void* pArg2);   // 0x00000001407350C0
void* sub_0000000140735120(Object_140735120* pArg1);   // 0x0000000140735120
void* sub_0000000140735170(Object_140735170* pArg1);   // 0x0000000140735170
void sub_00000001407352C0(Object_1407352C0* pArg1);   // 0x00000001407352C0
bool sub_0000000140735330(Object_140735330* pArg1);   // 0x0000000140735330
void* sub_0000000140735370(Object_140735370* pArg1);   // 0x0000000140735370
bool sub_0000000140735760(Object_140735760_1* pArg1, Object_140735760* pArg2);   // 0x0000000140735760
void* sub_0000000140735C00(unsigned char nArg1, int nArg2);   // 0x0000000140735C00

// CmdTbl.cpp
void sub_00000001404D5150();   // 0x00000001404D5150
void sub_00000001404D5390();   // 0x00000001404D5390
void sub_00000001404D53B0(int nArg1);   // 0x00000001404D53B0
bool sub_00000001404D53E0();   // 0x00000001404D53E0
void sub_00000001404D54C0();   // 0x00000001404D54C0
void sub_00000001404D5540();   // 0x00000001404D5540
bool sub_00000001404D5640(unsigned int nArg1, int nArg2, unsigned short nArg3, Object_1404D5640* pArg4);   // 0x00000001404D5640
bool sub_00000001404D5820(int nArg1, int nArg2);   // 0x00000001404D5820
bool sub_00000001404D5870(unsigned int nArg1, int nArg2);   // 0x00000001404D5870
void* sub_00000001404D5900(int nArg1, int nArg2, unsigned char nArg3);   // 0x00000001404D5900
void* sub_00000001404D5BA0(int nArg1, unsigned char nArg2);   // 0x00000001404D5BA0
unsigned char sub_00000001404D5D70(int nArg1, int nArg2);   // 0x00000001404D5D70
bool sub_00000001404D5E30(unsigned short nArg1);   // 0x00000001404D5E30
unsigned short sub_00000001404D5E70(unsigned short nArg1);   // 0x00000001404D5E70
unsigned short sub_00000001404D5E90(unsigned short nArg1);   // 0x00000001404D5E90
unsigned short sub_00000001404D5EC0(unsigned short nArg1, unsigned short nArg2);   // 0x00000001404D5EC0
unsigned char sub_00000001404D5F00(unsigned short nArg1);   // 0x00000001404D5F00
bool sub_00000001404D5F40(unsigned short nArg1, unsigned char nArg2);   // 0x00000001404D5F40
void sub_00000001404D6000(int nArg1);   // 0x00000001404D6000
bool sub_00000001404D6110();   // 0x00000001404D6110
void sub_00000001404D6190(int nArg1, unsigned char nArg2);   // 0x00000001404D6190
void sub_00000001404D62B0(void* pArg1, unsigned char nArg2);   // 0x00000001404D62B0
void sub_00000001404D6360();   // 0x00000001404D6360
unsigned short sub_00000001404D63E0(unsigned short nArg1);   // 0x00000001404D63E0
int sub_00000001404D6430(unsigned short nArg1);   // 0x00000001404D6430
unsigned short sub_00000001404D6490(unsigned short nArg1);   // 0x00000001404D6490
bool sub_00000001404D64B0(unsigned short nArg1, unsigned short nArg2);   // 0x00000001404D64B0
void sub_00000001404D7110();   // 0x00000001404D7110
bool sub_00000001404D9090(unsigned short nArg1);   // 0x00000001404D9090
void* sub_00000001404D9440(int nArg1, int nArg2);   // 0x00000001404D9440
void* sub_00000001404D9D30(int nArg1, int nArg2);   // 0x00000001404D9D30
void* sub_00000001404DA0C0(int nArg1, int nArg2);   // 0x00000001404DA0C0
void* sub_00000001404DA140(int nArg1, int nArg2);   // 0x00000001404DA140
bool sub_00000001404DA1B0(Object_1404DA1B0_2* pArg1);   // 0x00000001404DA1B0
bool sub_00000001404DA5A0(int nArg1, int nArg2);   // 0x00000001404DA5A0
void* sub_00000001404DCB40(Object_1404DCB40* pArg1);   // 0x00000001404DCB40
int sub_00000001404DCF40(void* pArg1, void* pArg2, Object_1404DCF40* pArg3, int nArg4);   // 0x00000001404DCF40
int sub_00000001404DD4C0(void* pArg1, void* pArg2, Object_1404DD4C0* pArg3, int nArg4);   // 0x00000001404DD4C0
int sub_00000001404DF300(void* pArg1, void* pArg2, Object_1404DF300_1* pArg3, int nArg4);   // 0x00000001404DF300
void* sub_00000001404E0AF0(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x00000001404E0AF0
void* sub_00000001404E0B50(void* pArg1, void* pArg2);   // 0x00000001404E0B50
int sub_00000001404E1090(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, Object_1404E1090* pArg5, Object_1404E1090_1* pArg6, Object_1404E1090_2* pArg7, int nArg8);   // 0x00000001404E1090
int sub_00000001404E1570(void* pArg1, void* pArg2, long long nArg3, long long nArg4, long long* pArg5, int nArg6);   // 0x00000001404E1570
int sub_00000001404E1710(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, Object_1404E1710* pArg5, Object_1404E1710_1* pArg6, Object_1404E1710_2* pArg7, int nArg8);   // 0x00000001404E1710
D2UnknownStrc* sub_00000001404E2940(D2UnknownStrc* pThis);   // 0x00000001404E2940
void* sub_00000001404E2980(int* pArg1);   // 0x00000001404E2980
bool sub_00000001404E2E10(unsigned short** pArg1);   // 0x00000001404E2E10
bool sub_00000001404E2E50(int** pArg1);   // 0x00000001404E2E50
bool sub_00000001404E2F30(Object_1404E2F30* pArg1);   // 0x00000001404E2F30
int sub_00000001404E3220(int nArg1, int nArg2);   // 0x00000001404E3220
bool sub_00000001404E32C0(Object_1404E32C0*** pArg1, unsigned char nArg2);   // 0x00000001404E32C0
void sub_00000001404E3440(void* pArg1, ...);   // 0x00000001404E3440
void sub_00000001404E3BD0(Object_1404E3BD0** pArg1, ...);   // 0x00000001404E3BD0
unsigned char sub_00000001404E3FF0(Object_1404E3FF0* pArg1, unsigned char nArg2);   // 0x00000001404E3FF0
bool sub_00000001404E46E0(Object_1404E46E0_1* pArg1, Object_1404E46E0* pArg2, unsigned char nArg3);   // 0x00000001404E46E0
bool sub_00000001404E4980(Object_1404E4980_1* pArg1, Object_1404E4980* pArg2, unsigned char nArg3);   // 0x00000001404E4980
bool sub_00000001404E4E60(Object_1404E4E60* pArg1, Object_1404E4E60_1* pArg2, unsigned short nArg3);   // 0x00000001404E4E60
void* sub_00000001404E5250(Object_1404E5250* pArg1);   // 0x00000001404E5250
float sub_00000001404E52C0(Object_1404E52C0* pArg1);   // 0x00000001404E52C0
bool sub_00000001404E5950(Object_1404E5950* pArg1);   // 0x00000001404E5950

// InventoryTooltips.cpp
void sub_00000001408AF330(void* pArg1, UNIT* pArg2, unsigned char nArg3);   // 0x00000001408AF330
void* sub_00000001408AF540(void* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4);   // 0x00000001408AF540
void* sub_00000001408AF790(void* pArg1, void* wearer, void* requirementsUnit, void* selectedItem, int nArg5, unsigned char nArg6, unsigned char nArg7, void* pArg8, void* pArg9);   // 0x00000001408AF790
void* sub_00000001408B0910(void* pArg1, void* selectedItem, int nArg3, unsigned char nArg4, void* pArg5, void* pArg6);   // 0x00000001408B0910
void* sub_00000001408B1550(void* pArg1, int nArg2);   // 0x00000001408B1550
bool sub_00000001408B1890(int nArg1);   // 0x00000001408B1890
int sub_00000001408B18E0(UNIT* pArg1, D2ItemsTxt* pArg2, int nArg3);   // 0x00000001408B18E0
void* sub_00000001408B2410(int nArg1);   // 0x00000001408B2410
void* sub_00000001408B5030(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x00000001408B5030
int sub_00000001408B7DB0(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001408B7DB0
void* sub_00000001408B7E00(void* pArg1, void* pArg2);   // 0x00000001408B7E00
void sub_00000001408B7E30(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001408B7E30

// LootFilter.cpp
void* sub_00000001406405F0(void*, void*);   // 0x00000001406405F0
bool sub_0000000140640800(Object_140640800_2* pArg1, void* pArg2);   // 0x0000000140640800
bool sub_00000001406408C0(Object_1406408C0_2* pArg1, Object_1406408C0* pArg2);   // 0x00000001406408C0
void* sub_0000000140640DC0(void* pArg1, Object_140640DC0* pArg2);   // 0x0000000140640DC0
void* sub_0000000140640E20(Object_140640E20_1* pArg1, Object_140640E20* pArg2);   // 0x0000000140640E20
void sub_0000000140640EA0_AddCode(LootFilterRule* pRule, int nCode, bool bEquipment);   // 0x0000000140640EA0
void sub_0000000140640EF0_RemoveCode(LootFilterRule* pRule, unsigned int nCode, bool bEquipment);   // 0x0000000140640EF0
void* sub_0000000140640F60(Object_140640F60* pArg1, int nArg2);   // 0x0000000140640F60
int sub_0000000140640FB0(Object_140640FB0* pArg1, int nArg2);   // 0x0000000140640FB0
void sub_0000000140640FF0(Object_140640FF0* pArg1, unsigned char nArg2);   // 0x0000000140640FF0
void* sub_0000000140641070_AddEquipmentCode(Object_140641070* pArg1, int nArg2);   // 0x0000000140641070
void sub_00000001406410F0(Object_1406410F0* pArg1, int nArg2);   // 0x00000001406410F0
int sub_0000000140641140(Object_140641140* pArg1, int nArg2);   // 0x0000000140641140
void sub_0000000140641180(Object_140641180* pArg1, unsigned char nArg2);   // 0x0000000140641180
void* sub_0000000140641200_AddMiscItemCode(Object_140641200* pArg1, int nArg2);   // 0x0000000140641200
void sub_0000000140641280(Object_140641280* pArg1, unsigned char nArg2, int nArg3);   // 0x0000000140641280
bool sub_00000001406412E0(Object_1406412E0* pArg1, int nArg2);   // 0x00000001406412E0
bool sub_0000000140641360(void* pArg1, unsigned char nArg2);   // 0x0000000140641360
bool sub_00000001406413C0(void* pArg1, Object_1406413C0* pArg2);   // 0x00000001406413C0
bool sub_0000000140641400(Object_140641400* pArg1, int nArg2);   // 0x0000000140641400
bool sub_0000000140641480(Object_1406463D0* pArg1, Object_140641480* itemData);   // 0x0000000140641480
bool sub_0000000140641550(Object_140641550* pArg1, void* pArg2);   // 0x0000000140641550
bool sub_00000001406415D0(Object_1406415D0* pArg1, int nArg2);   // 0x00000001406415D0
bool sub_0000000140641650(void* pArg1, void* pArg2);   // 0x0000000140641650
void sub_0000000140641690(Object_140641690* pArg1, void* pArg2);   // 0x0000000140641690
bool sub_0000000140641710(Object_140641710* pArg1, int nArg2);   // 0x0000000140641710
void* sub_0000000140641790(Object_140641790* pArg1, Object_140641790* pArg2);   // 0x0000000140641790
bool sub_0000000140641800(void* pArg1, void* pArg2);   // 0x0000000140641800
bool sub_0000000140641860(Object_140641860* pArg1, unsigned long long nArg2);   // 0x0000000140641860
bool sub_00000001406418F0(Object_1406418F0* pArg1, void* pArg2, void* pArg3);   // 0x00000001406418F0
bool sub_0000000140641980(Object_140641980_1* pArg1, void* pArg2);   // 0x0000000140641980
void* sub_0000000140641A30(void* pArg1, void* pArg2);   // 0x0000000140641A30
void* sub_0000000140641C90(void* pArg1, void* pArg2);   // 0x0000000140641C90
void* sub_0000000140641D70(Object_140641D70* pArg1);   // 0x0000000140641D70
void* sub_0000000140641E80(Object_140641E80* pArg1, void* pArg2);   // 0x0000000140641E80
bool sub_0000000140641F10(void* pArg1, D2Record1403C3FE0Strc* pArg2);   // 0x0000000140641F10
bool sub_0000000140641FB0(Object_140641FB0_9* pArg1, void* pArg2, void* pArg3);   // 0x0000000140641FB0
bool sub_0000000140642270(Object_140642270_7* pArg1, void* pArg2);   // 0x0000000140642270
bool sub_0000000140642410(Object_140642410* pArg1, void* pArg2);   // 0x0000000140642410
void* sub_00000001406426B0(Object_1406426B0* pArg1);   // 0x00000001406426B0
bool sub_00000001406426E0();   // 0x00000001406426E0
bool sub_0000000140642710(void* pArg1, unsigned char nArg2);   // 0x0000000140642710
void sub_0000000140642730(Object_140642730* pArg1);   // 0x0000000140642730
bool sub_00000001406427E0(Object_1406427E0* pArg1, void* pArg2);   // 0x00000001406427E0
void* sub_0000000140643420(Object_140643420* pArg1, void* pArg2, void* pArg3);   // 0x0000000140643420
void* sub_00000001406436F0(void* pArg1, void* pArg2);   // 0x00000001406436F0
void sub_0000000140643940(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140643940
void* sub_00000001406439A0(Object_1406439A0_1* pArg1, Object_1406439A0_1* pArg2, Object_1406439A0* pArg3, unsigned char nArg4);   // 0x00000001406439A0
void* sub_0000000140643C20(Object_140643C20* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140643C20
void* sub_0000000140644E60(void*, void*, void*);   // 0x0000000140644E60
void* sub_0000000140645240(Object_140645240* pArg1, Object_140645240_1* pArg2);   // 0x0000000140645240
void* sub_0000000140645360(Object_140645360* pArg1);   // 0x0000000140645360
void* sub_00000001406453B0(Object_1406453B0* pArg1, void* pArg2);   // 0x00000001406453B0
Record_14011B700* sub_00000001406458A0(Record_14011B700* pThis, Record_14011B700* pOther);   // 0x00000001406458A0
bool sub_0000000140645A30(Object_140645A30* pArg1, Object_140645A30_1* pArg2);   // 0x0000000140645A30
void* sub_0000000140646020(void* pArg1, Object_140646020* pArg2);   // 0x0000000140646020
bool sub_0000000140646130(Object_140646130* pArg1);   // 0x0000000140646130
bool sub_0000000140646180(Object_140646180* pArg1);   // 0x0000000140646180
bool sub_00000001406461D0(Object_1406461D0* pArg1);   // 0x00000001406461D0
bool sub_0000000140646220(Object_140646220* pArg1);   // 0x0000000140646220
bool sub_0000000140646270(Object_140646270* pArg1);   // 0x0000000140646270
bool sub_00000001406462C0(Object_1406462C0* pArg1);   // 0x00000001406462C0
bool sub_0000000140646310(Object_140646310* pArg1);   // 0x0000000140646310
bool sub_0000000140646360(Object_140646360* pArg1);   // 0x0000000140646360
bool sub_00000001406463D0(Object_1406463D0* pArg1);   // 0x00000001406463D0
bool sub_00000001406463F0(sub_00000001406463F0_Object* pObject);   // 0x00000001406463F0
bool sub_0000000140646410(Object_140646410* pArg1);   // 0x0000000140646410
void sub_0000000140646910(Object_140646910* pArg1, void* pArg2);   // 0x0000000140646910
void* sub_0000000140646EC0(Object_140646EC0_1* pArg1);   // 0x0000000140646EC0
void* sub_0000000140648AC0(Object_140648AC0_2* pArg1, Object_140648AC0* pArg2);   // 0x0000000140648AC0
void* sub_00000001406499E0(void* pArg1);   // 0x00000001406499E0
void sub_0000000140649A00(Object_140649A00* pArg1, void* pArg2);   // 0x0000000140649A00

// LootFilterParser.cpp
void* sub_00000001406F2270();   // 0x00000001406F2270
void sub_00000001406F24A0();   // 0x00000001406F24A0
void* sub_00000001406F2AF0(void* pArg1);   // 0x00000001406F2AF0
void* sub_00000001406F2C60(Object_140476010* pArg1, D2Record1403C3FE0Strc* pArg2);   // 0x00000001406F2C60
void sub_00000001406F2FB0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001406F2FB0
bool sub_00000001406F3B50(void* pArg1, void* pArg2);   // 0x00000001406F3B50
bool sub_00000001406F3C50(void* pArg1, Object_140641980_1* pArg2);   // 0x00000001406F3C50
bool sub_00000001406F3EF0(Object_14035E5A0* pArg1, Object_1406FA8A0* pArg2);   // 0x00000001406F3EF0
void sub_00000001406F68E0(Object_1403DC950* pArg1, Object_1406F68E0** pArg2, void* pArg3);   // 0x00000001406F68E0
void sub_00000001406F7010(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x00000001406F7010
void* sub_00000001406F79B0(Object_1406F79B0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x00000001406F79B0
void* sub_00000001406F8890(Object_1406F8890* pArg1);   // 0x00000001406F8890
void sub_00000001406F9770(Object_1406F9770* pArg1, int nArg2);   // 0x00000001406F9770
bool sub_00000001406FA0A0(Object_1406FA0A0* pArg1);   // 0x00000001406FA0A0
void* sub_00000001406FA240(void* pArg1, int nArg2);   // 0x00000001406FA240
char* sub_00000001406FA4C0(sub_00000001406FA4C0_Object* pObject);   // 0x00000001406FA4C0
int sub_00000001406FA500(Object_1406FA500* pArg1);   // 0x00000001406FA500
void sub_00000001406FA880(unsigned char* pArg1, unsigned char nArg2);   // 0x00000001406FA880
void sub_00000001406FA8A0(Object_1406FA8A0* pArg1, unsigned char nArg2);   // 0x00000001406FA8A0

// LootFilterPersistence.cpp
void* sub_000000014046D5E0(Object_14046D5E0* pArg1);   // 0x000000014046D5E0
void sub_000000014046D650(Object_14046D650* pArg1);   // 0x000000014046D650
bool sub_000000014046D6B0(Object_14046D6B0* pArg1, D2Record1403C3FE0Strc* pArg2);   // 0x000000014046D6B0
bool sub_000000014046D870(void* pArg1, void* pArg2);   // 0x000000014046D870
void* sub_000000014046D8F0(Object_1404760B0* pArg1, void* pArg2);   // 0x000000014046D8F0
bool sub_000000014046D9B0(void* pArg1);   // 0x000000014046D9B0
bool sub_000000014046DA10(void* pArg1);   // 0x000000014046DA10
bool sub_000000014046DB60(void* pArg1, D2Record1403C3FE0Strc* pArg2);   // 0x000000014046DB60
void* sub_000000014046DC70(void* pArg1, void* pArg2);   // 0x000000014046DC70
void* sub_000000014046DDC0(void* pArg1);   // 0x000000014046DDC0
void sub_000000014046E160();   // 0x000000014046E160
void* sub_0000000140470180(Object_140470180* pArg1, void* pArg2, void* pArg3);   // 0x0000000140470180
void* sub_00000001404701D0(Object_1404701D0_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001404701D0
void* sub_00000001404702E0(Object_1404702E0* pArg1, void* pArg2, void* pArg3);   // 0x00000001404702E0
void* sub_0000000140470450(Object_140470450* pArg1, void* pArg2, void* pArg3);   // 0x0000000140470450
void* sub_0000000140470520(Object_140470520* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140470520
void* sub_0000000140470A40(void* pArg1, void* pArg2);   // 0x0000000140470A40
void* sub_0000000140470AE0(void* pArg1, void* pArg2);   // 0x0000000140470AE0
void* sub_0000000140470B80(void* pArg1, void* pArg2);   // 0x0000000140470B80
long long sub_0000000140470F20(void* pArg1, void* pArg2);   // 0x0000000140470F20
long long sub_0000000140470F70(void* pArg1, void* pArg2);   // 0x0000000140470F70
void* sub_00000001404712D0(void* pArg1, void* pArg2, int nArg3, void* pArg4);   // 0x00000001404712D0
void* sub_0000000140471370(void* pArg1, Object_140354240_1* pArg2, int nArg3, void* pArg4);   // 0x0000000140471370
void* sub_0000000140471430(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4);   // 0x0000000140471430
void* sub_00000001404714D0(void* pArg1, Object_140354240_1* pArg2, unsigned char nArg3, void* pArg4);   // 0x00000001404714D0
unsigned char sub_0000000140471590(void* pArg1, void* pArg2);   // 0x0000000140471590
void sub_0000000140471650(void** pArg1, void** pArg2);   // 0x0000000140471650
void sub_0000000140471740(Object_140471740* pArg1, Object_140471740* pArg2);   // 0x0000000140471740
void sub_0000000140471CC0(void** pArg1, void** pArg2, unsigned char nArg3);   // 0x0000000140471CC0
void sub_0000000140471D70(Object_140471D70* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140471D70
void* sub_0000000140471DD0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140471DD0
void* sub_0000000140471E00(Object_140471E00* pArg1, Object_140471E00* pArg2, unsigned char nArg3);   // 0x0000000140471E00
unsigned long long sub_0000000140471E40(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140471E40
void sub_0000000140471F10(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140471F10
void* sub_0000000140471F70(Object_140471F70_1* pArg1, void* pArg2, Object_140471F70* pArg3, unsigned char nArg4);   // 0x0000000140471F70
void* sub_0000000140471FE0(Object_140471FE0_1* pArg1, Object_140471FE0_1* pArg2, Object_140471FE0* pArg3, unsigned char nArg4);   // 0x0000000140471FE0
void* sub_0000000140472080(void* pArg1, void* pArg2, Object_140472080* pArg3, unsigned char nArg4);   // 0x0000000140472080
void* sub_0000000140472140(void* pArg1, void* pArg2, Object_140472140* pArg3, unsigned char nArg4);   // 0x0000000140472140
void* sub_00000001404726B0(void* pArg1, void* pArg2);   // 0x00000001404726B0
void* sub_00000001404727A0(Object_1404727A0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001404727A0
void* sub_0000000140472C10(Object_140472C10* pArg1, void* pArg2, void* pArg3);   // 0x0000000140472C10
void* sub_0000000140472EE0(Object_140472EE0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140472EE0
void* sub_0000000140473D70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned long long nArg5);   // 0x0000000140473D70
void sub_0000000140473F20(void* pArg1, void* pArg2);   // 0x0000000140473F20
void* sub_0000000140474540(Object_140474650* pArg1, Object_140474540* pArg2);   // 0x0000000140474540
void* sub_0000000140474650(Object_140474650* pArg1, Object_140474650* pArg2);   // 0x0000000140474650
void* sub_0000000140474690(Object_140474690* pArg1, Object_140474690_1* pArg2);   // 0x0000000140474690
void* sub_0000000140474F70(Object_140474F70_1* pArg1, Object_140474F70* pArg2, void* pArg3);   // 0x0000000140474F70
void* sub_0000000140475F00(Object_140475F00* pArg1, Object_140475F00_1* pArg2);   // 0x0000000140475F00
void* sub_0000000140475FA0(Object_140475FA0* pArg1, void* pArg2);   // 0x0000000140475FA0
void* sub_0000000140476010(Object_140476010* pArg1, unsigned char nArg2);   // 0x0000000140476010
void* sub_0000000140476030(Object_140476030* pArg1);   // 0x0000000140476030
void* sub_0000000140476050(Object_140476050* pArg1, void* pArg2);   // 0x0000000140476050
void* sub_00000001404760B0(Object_1404760B0* pArg1, unsigned char nArg2);   // 0x00000001404760B0
void* sub_00000001404760D0(Object_1404760D0* pArg1, void* pArg2);   // 0x00000001404760D0
void* sub_0000000140476140(Object_140476140* pArg1);   // 0x0000000140476140
void* sub_0000000140476160(Object_140476160* pArg1, Object_140476160_1* pArg2);   // 0x0000000140476160
void* sub_0000000140476200(Object_140476200* pArg1, void* pArg2);   // 0x0000000140476200
void* sub_0000000140476260(Object_140476260* pArg1, unsigned char nArg2);   // 0x0000000140476260
void* sub_0000000140476280(Object_140476280* pArg1);   // 0x0000000140476280
void* sub_0000000140476310(Object_140476310* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140476310
void* sub_00000001404763E0(Object_1404763E0_1* pArg1, Object_1404763E0* pArg2);   // 0x00000001404763E0
void* sub_00000001404765A0(void* pArg1, void* pArg2);   // 0x00000001404765A0
void* sub_0000000140476830(void* pArg1, Object_140476830* pArg2);   // 0x0000000140476830
void* sub_00000001404769D0(void* pArg1, Object_1404769D0* pArg2);   // 0x00000001404769D0
void* sub_0000000140476A80(Object_140476A80_1* pArg1, Object_140476A80* pArg2);   // 0x0000000140476A80
void* sub_0000000140476B40(Object_140476B40_1* pArg1, Object_140476B40* pArg2);   // 0x0000000140476B40
void* sub_0000000140476C20(Object_140476C20* pArg1);   // 0x0000000140476C20
void* sub_0000000140476C60(Object_140476C60* pArg1, Object_140476C60_1* pArg2);   // 0x0000000140476C60
void sub_00000001404774B0(Object_1404774B0* pArg1);   // 0x00000001404774B0
void* sub_0000000140477560(Object_140477560* pArg1, Object_140477560_1* pArg2);   // 0x0000000140477560
void* sub_0000000140477660(void* pArg1, void* pArg2);   // 0x0000000140477660
void* sub_00000001404776C0(Object_1404776C0* pArg1, Object_1404776C0_1* pArg2);   // 0x00000001404776C0
void* sub_00000001404778F0(Object_1404778F0* pArg1, void* pArg2);   // 0x00000001404778F0
void* sub_0000000140477A50(void*, void*);   // 0x0000000140477A50
bool sub_0000000140477AC0(Object_140477AC0* pArg1);   // 0x0000000140477AC0
int sub_0000000140477B00(D2Record140D1D1F0Strc* pRecord);   // 0x0000000140477B00
void* sub_0000000140477B50(Object_140477B50* pArg1);   // 0x0000000140477B50
void* sub_0000000140478590(Object_140478590** pArg1);   // 0x0000000140478590
void* sub_00000001404785C0(Object_1404785C0** pArg1);   // 0x00000001404785C0
bool sub_00000001404786E0(void** pArg1, void* pArg2);   // 0x00000001404786E0
bool sub_0000000140478730(void** pArg1, void* pArg2);   // 0x0000000140478730
bool sub_0000000140479800(void* pArg1, unsigned char* pArg2, unsigned char* pArg3);   // 0x0000000140479800
void sub_0000000140479990(void*, int);   // 0x0000000140479990
bool sub_0000000140479A30(Object_140479C60* pArg1);   // 0x0000000140479A30
void** sub_0000000140479AF0(D2Record1403C3FE0Strc* pRecord);   // 0x0000000140479AF0
void* sub_0000000140479B50(Object_140479B50* pArg1, void* pArg2);   // 0x0000000140479B50
bool sub_0000000140479BF0(void* pArg1, void* pArg2);   // 0x0000000140479BF0
bool sub_0000000140479C60(Object_140479C60* pArg1);   // 0x0000000140479C60
void* sub_0000000140479CF0(Object_14035E5A0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140479CF0
bool sub_000000014047A010(void* pArg1, void* pArg2);   // 0x000000014047A010
void sub_000000014047A0B0(Object_14047A0B0* pArg1, unsigned char nArg2);   // 0x000000014047A0B0
void* sub_000000014047A180(Object_14047A180* pArg1, Object_14047A180_1* pArg2);   // 0x000000014047A180
void* sub_000000014047A240(Object_1403DEC20* pArg1, Object_1403DEC20* pArg2);   // 0x000000014047A240
void sub_000000014047A2E0(Object_14047A2E0* pArg1, Object_14047A2E0_1* pArg2);   // 0x000000014047A2E0
void sub_000000014047B460(Array_14047B460* pThis, Array_14047B460* pOther);   // 0x000000014047B460
void sub_000000014047B640(Array_14047B640* pThis, Array_14047B640* pOther);   // 0x000000014047B640
void sub_000000014047C130(Object_14047C130* pArg1);   // 0x000000014047C130
void sub_000000014047C180(Object_14047C180* pArg1);   // 0x000000014047C180

// Party.cpp
void sub_0000000140862190();   // 0x0000000140862190

// SkillDesc.cpp
void* sub_00000001408485D0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001408485D0
void* sub_0000000140848EA0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140848EA0
void* sub_0000000140849740(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140849740
void* sub_0000000140849AB0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140849AB0
int sub_0000000140849F70(UNIT* pArg1, unsigned char nArg2);   // 0x0000000140849F70
void sub_000000014084A110(void* unit, void* pArg2, Object_14084A110_1* pArg3);   // 0x000000014084A110
unsigned short sub_000000014084A580(unsigned char nArg1, int nArg2);   // 0x000000014084A580
bool sub_000000014084A5E0(unsigned char nArg1, void* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, unsigned char nArg10);   // 0x000000014084A5E0
int sub_0000000140852510(int nArg1, int nArg2, void* pArg3);   // 0x0000000140852510
void* sub_000000014085A950(unsigned char nArg1, void* pArg2);   // 0x000000014085A950
void* sub_000000014085F2F0(Object_14085F2F0* pArg1, void* pArg2);   // 0x000000014085F2F0
int sub_000000014085F430(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x000000014085F430
void sub_000000014085F480(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x000000014085F480
void sub_000000014085F4E0(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x000000014085F4E0
void* sub_000000014085F5B0(Object_14085F5B0* pArg1, void* pArg2, int* pArg3);   // 0x000000014085F5B0
void sub_000000014085FAF0(Object_14085FAF0* pArg1);   // 0x000000014085FAF0
int sub_0000000140860C00(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140860C00
int sub_0000000140860CA0(unsigned char nArg1, int nArg2);   // 0x0000000140860CA0

// automap.cpp
void sub_0000000140411210();   // 0x0000000140411210
void sub_0000000140411250(Object_140411250_2* pArg1);   // 0x0000000140411250
void sub_0000000140411300(int nArg1, int nArg2);   // 0x0000000140411300
void sub_0000000140411330(float fArg1);   // 0x0000000140411330
void sub_0000000140411360();   // 0x0000000140411360
void sub_0000000140411630();   // 0x0000000140411630
void sub_0000000140411660();   // 0x0000000140411660
void sub_0000000140411890(void* pArg1, Object_140411890_2* pArg2, Object_140411890_4* pArg3);   // 0x0000000140411890
void sub_0000000140412150(unsigned char nArg1);   // 0x0000000140412150
int sub_00000001404121A0(int nArg1);   // 0x00000001404121A0
int sub_00000001404121C0();   // 0x00000001404121C0
int sub_0000000140412200(int nArg1);   // 0x0000000140412200
void AutoMapUpdate();   // 0x0000000140412310
void sub_0000000140412560();   // 0x0000000140412560
void* sub_0000000140412580(void* pArg1);   // 0x0000000140412580
void sub_0000000140412660(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140412660
void sub_0000000140412B10(int nArg1);   // 0x0000000140412B10
long long sub_0000000140419100(void* pArg1, void* pArg2);   // 0x0000000140419100
void* sub_0000000140419580(Object_140419580* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140419580
void sub_0000000140419630(D2DetailedAssertSite* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140419630
void* sub_00000001404198A0(Object_1404198A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x00000001404198A0
void sub_0000000140419960(Object_140419960_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140419960
void sub_000000014041A330(Object_14041A330* pArg1, int* pArg2);   // 0x000000014041A330
void sub_000000014041A840(short** pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014041A840
void sub_000000014041A9C0(Object_14041A9C0* pArg1, void* pArg2);   // 0x000000014041A9C0
void sub_000000014041AA70(Object_14041AA70* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014041AA70
void* sub_000000014041AAD0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014041AAD0
void* sub_000000014041AB60(short** pArg1, short* pArg2, void* pArg3, void* pArg4);   // 0x000000014041AB60
void sub_000000014041AD50(Object_14041AD50* pArg1, Object_14041AD50* pArg2, unsigned char nArg3);   // 0x000000014041AD50
void* sub_000000014041AD80(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x000000014041AD80
void* sub_000000014041AE00(Object_14041AE00_1* pArg1, Object_14041AE00_1* pArg2, Object_14041AE00* pArg3, unsigned char nArg4);   // 0x000000014041AE00
void* sub_000000014041AEA0(void* pArg1, void* pArg2, short* pArg3, unsigned char nArg4);   // 0x000000014041AEA0
void* sub_000000014041AF30(short* pArg1, short* pArg2, short* pArg3, unsigned char nArg4);   // 0x000000014041AF30
void* sub_000000014041AFA0(Object_14041AFA0_1* pArg1, void* pArg2, Object_14041AFA0* pArg3, unsigned char nArg4);   // 0x000000014041AFA0
void* sub_000000014041B020(Object_14041B020_1* pArg1, void* pArg2, Object_14041B020* pArg3, unsigned char nArg4);   // 0x000000014041B020
void* sub_000000014041B160(int nArg1, void* pArg2);   // 0x000000014041B160
void sub_000000014041B320(Registry_1409A3300* pArg1, void* pArg2);   // 0x000000014041B320
void sub_000000014041B350(void* pArg1, void* pArg2, int nArg3);   // 0x000000014041B350
void* sub_000000014041B4B0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014041B4B0
void* sub_000000014041B520(Object_14041B520_1* pArg1, Object_14041B520_1* pArg2, Object_14041B520* pArg3);   // 0x000000014041B520
void* sub_000000014041B7D0(void* pOwner, unsigned long long nCount);   // 0x000000014041B7D0
void* sub_000000014041B940(Object_14041B940* pArg1, Object_14041B940* pArg2, short* pArg3);   // 0x000000014041B940
void* sub_000000014041BE50(Object_14041BE50* pArg1, int nArg2, int nArg3);   // 0x000000014041BE50
bool sub_000000014041CB00(Object_14041CB00* pArg1, Object_14041CB00_1* pArg2);   // 0x000000014041CB00
void* sub_000000014041CBB0(short** pArg1, void* pArg2);   // 0x000000014041CBB0
void* sub_000000014041CC50(void*, void*);   // 0x000000014041CC50
void* sub_000000014041CDC0(Object_14041CDC0_1* pArg1, Object_14041CDC0_2* pArg2);   // 0x000000014041CDC0
void* sub_000000014041CE20(Object_14041CE20_1* pArg1, float fArg2);   // 0x000000014041CE20
void* sub_000000014041CE90(Object_14041CE90** pArg1);   // 0x000000014041CE90
void* sub_000000014041CF60(Object_14041CF60_1* pArg1, Object_14041CF60_2* pArg2);   // 0x000000014041CF60
void* sub_000000014041DD50(Object_14041DD50* pArg1, Object_14041DD50_1* pArg2);   // 0x000000014041DD50
void* sub_000000014041DEA0(void*, int);   // 0x000000014041DEA0
bool sub_000000014041E1D0(Object_14041E1D0* pArg1, void* pArg2);   // 0x000000014041E1D0
Result_14041E320 sub_000000014041E320(Object_14041E320* pArg2, Object_14041E320_1* pArg3);   // 0x000000014041E320
int sub_000000014041E4B0(Object_14041E4B0* pArg1);   // 0x000000014041E4B0
void* sub_000000014041E4D0(void* pArg1, Object_14041E4D0* pArg2);   // 0x000000014041E4D0
void* sub_000000014041E570(Object_14041E570_1* pArg1, Object_14041E570* pArg2);   // 0x000000014041E570
int sub_000000014041E610(Object_14041E610* pArg1);   // 0x000000014041E610
void* sub_000000014041E630(Object_14041E630_1* pArg1, Object_14041E630* pArg2);   // 0x000000014041E630
int sub_000000014041E750(Object_14041E750* pArg1);   // 0x000000014041E750
void sub_000000014041E940(void* pArg1, void* pArg2);   // 0x000000014041E940
void sub_000000014041EA30(Object_14041EA30_1* pArg1, Object_14041EA30* pArg2);   // 0x000000014041EA30
void sub_000000014041ED70(Object_14041ED70* pArg1);   // 0x000000014041ED70
void sub_000000014041FD60(Array_14041FD60* pArray, void* pTo);   // 0x000000014041FD60
void sub_000000014041FDF0(void* pArg1, void* pArg2);   // 0x000000014041FDF0
void* sub_000000014041FF70(Object_14041FF70_1* pArg1);   // 0x000000014041FF70
void* bcToSeconds(void* pArg1);   // 0x000000014041FFC0
void sub_0000000140420190(Object_140420190* pArg1);   // 0x0000000140420190
void* sub_0000000140420620(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140420620
void* sub_00000001404206B0(Object_1404206B0* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4);   // 0x00000001404206B0
void* sub_0000000140420B80(void* pArg1);   // 0x0000000140420B80

// char.cpp
int sub_0000000143FBE470(int nArg1);   // 0x0000000143FBE470
int sub_0000000143FBE830();   // 0x0000000143FBE830
int sub_0000000143FBECA0(int nArg1, void* pArg2);   // 0x0000000143FBECA0
int sub_0000000143FBF450(unsigned char nArg1);   // 0x0000000143FBF450

// chat.cpp
void sub_00000001405E08E0(void* pArg1);   // 0x00000001405E08E0
bool sub_00000001405E0950(void* pArg1);   // 0x00000001405E0950
void CHAT_HandleChatCommand(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x00000001405E09A0
int ProcessBNETMsgs();   // 0x00000001405E3460
int sub_00000001405E4360(void* pArg1);   // 0x00000001405E4360
int sub_00000001405E4370(Object_1405E4370_1* pArg1, Object_1405E4370_2* pArg2);   // 0x00000001405E4370
int sub_00000001405E4430(void* pArg1, void* pArg2, ...);   // 0x00000001405E4430
void* sub_00000001405E44A0(void* pArg1, void* pArg2);   // 0x00000001405E44A0
void sub_00000001405E44D0(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001405E44D0
void sub_00000001405E4530(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001405E4530

// dialog.cpp
void* sub_000000014069F0A0(int nArg1, int nArg2, void* pfnCancel, void* pArg4, int nArg5, int nArg6);   // 0x000000014069F0A0
void* sub_000000014069F230(void* pArg1, void* pArg2, int nArg3);   // 0x000000014069F230
void* sub_000000014069F320(void* pArg1, void* pArg2, int nArg3);   // 0x000000014069F320
void* sub_000000014069F3A0(void* hDialog);   // 0x000000014069F3A0
void sub_000000014069F460(void* pArg1, void* pArg2, int nArg3, int nArg4, long long nArg5, int nArg6);   // 0x000000014069F460
int sub_000000014069F7C0(void* pArg1);   // 0x000000014069F7C0
void sub_000000014069F7D0(Registry_1409A3300* pArg1, void* pArg2);   // 0x000000014069F7D0

// inv.cpp
void sub_00000001404CE400();   // 0x00000001404CE400
void sub_00000001404CE460(void* pArg1, void* pArg2);   // 0x00000001404CE460
void sub_00000001404CFFE0(unsigned char nArg1);   // 0x00000001404CFFE0
void* sub_00000001404D02D0(void* pArg1);   // 0x00000001404D02D0
void sub_00000001404D0380();   // 0x00000001404D0380
bool sub_00000001404D0430();   // 0x00000001404D0430
void sub_00000001404D0FF0(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001404D0FF0
void sub_00000001404D1050(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001404D1050
void sub_00000001404D1080(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001404D1080

// mods.cpp
void sub_00000001408DF8A0(UNIT* pArg1, unsigned char* pArg2, int nArg3);   // 0x00000001408DF8A0
void sub_00000001408E03F0(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4, void* pArg5, void* pArg6, void* pArg7);   // 0x00000001408E03F0
void sub_00000001408E07A0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x00000001408E07A0
void sub_00000001408E0AB0(UNIT* pArg1, UNIT* pArg2, void* pArg3, int nArg4);   // 0x00000001408E0AB0
void sub_00000001408E0C50(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7);   // 0x00000001408E0C50
bool sub_00000001408E0D90(Object_1408E0D90* pArg1, int nArg2, void* pArg3, int nArg4);   // 0x00000001408E0D90
void sub_00000001408E29D0(UNIT* pArg1, void* pArg2, int nArg3, char* pArg4, int nArg5, void* pArg6);   // 0x00000001408E29D0
void sub_00000001408E2B60(UNIT* pArg1, void* pArg2, int nArg3, char* pArg4, int nArg5, void* pArg6);   // 0x00000001408E2B60
void sub_00000001408E3B40(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, int nArg6, Object_1408E3B40_8* pArg7, void* pArg8, void* pArg9, unsigned char nArg10);   // 0x00000001408E3B40
void sub_00000001408E47A0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9, void* pArg10);   // 0x00000001408E47A0
int sub_00000001408EC220(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001408EC220
void sub_00000001408EC270(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001408EC270
void* sub_00000001408EC310(void* pArg1);   // 0x00000001408EC310
void* sub_00000001408EC340(void* pArg1, unsigned long long nArg2);   // 0x00000001408EC340
void* sub_00000001408EC390(void* pArg1, void* pArg2);   // 0x00000001408EC390
unsigned long long sub_00000001408EC400(unsigned long long nArg1, void* pArg2, Object_1408EC400_1* pArg3);   // 0x00000001408EC400
void sub_00000001408EC4E0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, void* pArg7, unsigned char nArg8);   // 0x00000001408EC4E0
void sub_00000001408EC6D0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void*, int nArg6, int nArg7, int nArg8, Object_1408EC6D0* pArg9, void* pArg10, unsigned char nArg11);   // 0x00000001408EC6D0
void* sub_00000001408ED270(unsigned char nArg1, int nArg2);   // 0x00000001408ED270
void* sub_00000001408ED390(unsigned char nArg1, int nArg2);   // 0x00000001408ED390
void sub_00000001408ED4A0(Object_1408ED4A0* pArg1);   // 0x00000001408ED4A0

// npcmenu.cpp
void sub_00000001404B7D40();   // 0x00000001404B7D40
void sub_00000001404B7F60();   // 0x00000001404B7F60
void sub_00000001404B8000();   // 0x00000001404B8000
void sub_00000001404B8150();   // 0x00000001404B8150
void sub_00000001404B8170();   // 0x00000001404B8170
int sub_00000001404B81F0(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4, int nArg5, unsigned char nArg6);   // 0x00000001404B81F0
int sub_00000001404B8890(void* pArg1, int nArg2, Object_1404B8890* pArg3, void* pArg4, unsigned char nArg5);   // 0x00000001404B8890
void sub_00000001404B8F10();   // 0x00000001404B8F10
void sub_00000001404B8F70();   // 0x00000001404B8F70
void sub_00000001404B9020(int nArg1);   // 0x00000001404B9020
void sub_00000001404B91E0(int nArg1);   // 0x00000001404B91E0
int sub_00000001404B9250();   // 0x00000001404B9250
void sub_00000001404B92E0(int nArg1);   // 0x00000001404B92E0
unsigned short sub_00000001404B9340();   // 0x00000001404B9340
int sub_00000001404B9350();   // 0x00000001404B9350
void sub_00000001404B9380(Object_1404B9380** pArg1);   // 0x00000001404B9380
bool sub_00000001404B93B0(unsigned char nArg1);   // 0x00000001404B93B0
void sub_00000001404B9500(int nArg1);   // 0x00000001404B9500
void sub_00000001404B9600(Object_1404B9600* pArg1);   // 0x00000001404B9600
void sub_00000001404B96A0();   // 0x00000001404B96A0
bool sub_00000001404B96D0();   // 0x00000001404B96D0
bool sub_00000001404B9700();   // 0x00000001404B9700
void sub_00000001404B9730(UNIT* pArg1);   // 0x00000001404B9730
void sub_00000001404B9860(Object_1404B9860_2* pArg1);   // 0x00000001404B9860
void sub_00000001404B9900(Object_1404B9900* pArg1);   // 0x00000001404B9900
void sub_00000001404B9AD0();   // 0x00000001404B9AD0
void sub_00000001404B9B10(Object_1404B9B10* pArg1);   // 0x00000001404B9B10
void sub_00000001404B9B70(unsigned char nArg1, int nArg2, void* pArg3, unsigned char nArg4);   // 0x00000001404B9B70
void sub_00000001404BA1D0(unsigned char nArg1, int nArg2);   // 0x00000001404BA1D0
void sub_00000001404BA310(void* pArg1);   // 0x00000001404BA310
void sub_00000001404BA340();   // 0x00000001404BA340
bool sub_00000001404BA380(int* pArg1);   // 0x00000001404BA380
void sub_00000001404BA3C0(int nArg1);   // 0x00000001404BA3C0
void sub_00000001404BA650(Object_1404BA650* pArg1);   // 0x00000001404BA650
bool sub_00000001404BA760(unsigned short nArg1, int nArg2);   // 0x00000001404BA760
void sub_00000001404BA7E0(int nArg1);   // 0x00000001404BA7E0
void sub_00000001404BA820(int nArg1);   // 0x00000001404BA820
void sub_00000001404BA860(int nArg1);   // 0x00000001404BA860
void sub_00000001404BA8E0(unsigned short nArg1);   // 0x00000001404BA8E0
unsigned short NPCMENU_GetFreeStringId(unsigned short nArg1);   // 0x00000001404BDAF0
void sub_00000001404BFFC0(int nArg1);   // 0x00000001404BFFC0
void sub_00000001404C0320(int nArg1);   // 0x00000001404C0320
void sub_00000001404C0840();   // 0x00000001404C0840
void sub_00000001404C0FF0(void* pArg1);   // 0x00000001404C0FF0
int sub_00000001404C21F0();   // 0x00000001404C21F0
void sub_00000001404C2700(void* pArg1);   // 0x00000001404C2700
void* sub_00000001404C5370(Object_1404C5370* pArg1, void* pArg2);   // 0x00000001404C5370
void* sub_00000001404C53D0(void* pArg1, void* pArg2);   // 0x00000001404C53D0
void* sub_00000001404C5730(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x00000001404C5730
void* sub_00000001404C57A0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001404C57A0
int sub_00000001404C59E0(void* pArg1, void* pArg2);   // 0x00000001404C59E0
void* sub_00000001404C5BE0(Object_1404C5BE0* pArg1);   // 0x00000001404C5BE0
void* sub_00000001404C5C10(Object_1404C5C10* pArg1);   // 0x00000001404C5C10
void* sub_00000001404C5C40(Object_1404C5C40* pArg1);   // 0x00000001404C5C40
void* sub_00000001404C6100(Object_1404C6100* pThis, void* pArg2);   // 0x00000001404C6100
void sub_00000001404C6580(Object_1404C6580* pArg1, void* pArg2);   // 0x00000001404C6580
void sub_00000001404C68A0(Object_1404C68A0* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001404C68A0
void* sub_00000001404C6900(Object_1404C6900* pArg1, Object_1404C6900* pArg2, unsigned char nArg3);   // 0x00000001404C6900
void* sub_00000001404C6940(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001404C6940
void sub_00000001404C69A0(Object_1404C69A0* pArg1, Object_1404C69A0* pArg2, unsigned char nArg3);   // 0x00000001404C69A0
void sub_00000001404C69D0(Object_1404C69D0* pArg1, Object_1404C69D0* pArg2, unsigned char nArg3);   // 0x00000001404C69D0
void sub_00000001404C6A00(Object_1404C6A00* pArg1, Object_1404C6A00* pArg2, unsigned char nArg3);   // 0x00000001404C6A00
void sub_00000001404C6A30(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001404C6A30
void* sub_00000001404C6A90(Object_1404C6A90* pArg1, Object_1404C6A90* pArg2, Object_1404C6A90_1* pArg3, unsigned char nArg4);   // 0x00000001404C6A90
void* sub_00000001404C6B10(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x00000001404C6B10
void* sub_00000001404C6EB0(Object_1404C6EB0_1* pArg1, void* pArg2, Object_1404C6EB0* pArg3, unsigned char nArg4);   // 0x00000001404C6EB0
void* sub_00000001404C6F30(Object_1404C6F30_1* pArg1, void* pArg2, Object_1404C6F30* pArg3, unsigned char nArg4);   // 0x00000001404C6F30
void* sub_00000001404C6FB0(Object_1404C6FB0_1* pArg1, void* pArg2, Object_1404C6FB0* pArg3, unsigned char nArg4);   // 0x00000001404C6FB0
void* sub_00000001404C7180(unsigned int* pArg1, unsigned int* pArg2);   // 0x00000001404C7180
int sub_00000001404C7210(void* pArg1, void* pArg2, ...);   // 0x00000001404C7210
int sub_00000001404C7280(void* pArg1, void* pArg2, ...);   // 0x00000001404C7280
void sub_00000001404C7360(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001404C7360
void sub_00000001404C7390(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001404C7390
void sub_00000001404C73C0(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001404C73C0
void sub_00000001404C7790(Object_1404C7790_1* pArg1, Object_1404C7790_2* pArg2);   // 0x00000001404C7790
void* sub_00000001404C7810(void** pArg1, Object_1404C9360* pArg2, Object_1404C9360* pArg3, void* pArg4, void* pArg5);   // 0x00000001404C7810
void* sub_00000001404C78E0(Object_1404C78E0* pArg1, void* pArg2, void* pArg3);   // 0x00000001404C78E0
void* sub_00000001404C8340(Object_1404C8340* pArg1);   // 0x00000001404C8340
void* sub_00000001404C8B30(void*, void*);   // 0x00000001404C8B30
void* sub_00000001404C8CE0(Object_1404C8CE0** pArg1);   // 0x00000001404C8CE0
void sub_00000001404C8D10(void* pArg1, ...);   // 0x00000001404C8D10
void sub_00000001404C8D60(void* pArg1, ...);   // 0x00000001404C8D60
void sub_00000001404C8E90(void* pArg1, ...);   // 0x00000001404C8E90
void* sub_00000001404C9360(void*, Object_1404C9360*, Object_1404C9360*);   // 0x00000001404C9360
void sub_00000001404C9870(Object_1404C9870* pArg1, void* pArg2);   // 0x00000001404C9870
void* sub_00000001404C9EF0(unsigned char nArg1, int nArg2);   // 0x00000001404C9EF0
void* sub_00000001404CA190(Object_1404CA190* pArg1);   // 0x00000001404CA190
void* sub_00000001404CA2D0(Object_1404CA2D0* pArg1);   // 0x00000001404CA2D0
void* sub_00000001404CA400(Object_1404CA400* pArg1);   // 0x00000001404CA400
void sub_00000001404CA6D0(Object_1404CA6D0* pArg1);   // 0x00000001404CA6D0
void sub_00000001404CA720(Object_1404CA720* pArg1);   // 0x00000001404CA720
float sub_00000001404CA7C0(Object_1404CA7C0* pArg1);   // 0x00000001404CA7C0
float sub_00000001404CA7F0(Object_1404CA7F0* pArg1);   // 0x00000001404CA7F0
float sub_00000001404CA820(Object_1404CA820* pArg1);   // 0x00000001404CA820
void* sub_00000001404CA940(Object_1404CA940* pArg1);   // 0x00000001404CA940
void* sub_00000001404CAA70(Object_1404CAA70* pArg1);   // 0x00000001404CAA70
void* sub_00000001404CAB90(Object_1404CAB90* pArg1);   // 0x00000001404CAB90
void sub_00000001404CB1D0(Object_1404CB1D0* pArg1);   // 0x00000001404CB1D0
void sub_00000001404CC050(Object_1404CC050* pArg1, void* pArg2);   // 0x00000001404CC050
void sub_00000001404CC0E0(Array_1404CC0E0* pArray, void* pTo);   // 0x00000001404CC0E0
bool sub_00000001404CC430(unsigned int nArg1);   // 0x00000001404CC430
void* sub_00000001404CCD10(void* pArg1);   // 0x00000001404CCD10
void* sub_00000001404CCD30(void* pArg1);   // 0x00000001404CCD30
void sub_00000001404CCF00(Object_1404CCF00* pArg1, void* pArg2);   // 0x00000001404CCF00
void sub_00000001404CD060(Object_1404CD060* pArg1, void* pArg2);   // 0x00000001404CD060
void sub_00000001404CD1D0(Object_1404CD1D0* pArg1, void* pArg2);   // 0x00000001404CD1D0
void sub_00000001404CD330(Object_1404CD330* pArg1, void* pArg2);   // 0x00000001404CD330
void sub_00000001404CDEA0(Object_1404CDEA0* pArg1, unsigned char nArg2);   // 0x00000001404CDEA0
void sub_00000001404CDEE0(Object_1404CDEE0* pArg1);   // 0x00000001404CDEE0
void sub_00000001404CE0A0(Object_1404CE0A0* pArg1, void* pArg2);   // 0x00000001404CE0A0

// showitems.cpp
void sub_0000000143FC0030(Object_143FC0030* pArg1);   // 0x0000000143FC0030
void* sub_0000000143FC1E10(Object_143FC1E10* pArg1, Object_143FC1E10* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000143FC1E10
void sub_0000000143FC1E70(Object_143FC1E70* pArg1, Object_143FC1E70* pArg2, void* pArg3);   // 0x0000000143FC1E70
void* sub_0000000143FC2540(Object_143FC2540* pArg1, long long nArg2, Object_143FC2540* pArg3);   // 0x0000000143FC2540
void* sub_0000000143FC2640(Object_143FC2640* pArg1, Object_143FC2640* pArg2, Object_143FC2640_1* pArg3);   // 0x0000000143FC2640
void sub_0000000143FC2710(Object_143FC2710_1* pArg1, Object_143FC2710_2* pArg2);   // 0x0000000143FC2710
void* sub_0000000143FC2900(Object_143FC2900* pArg1);   // 0x0000000143FC2900
void sub_0000000143FC2980(void*);   // 0x0000000143FC2980
void* sub_0000000143FC29D0(Object_143FC29D0* pArg1);   // 0x0000000143FC29D0
void sub_0000000143FC2A70(Object_143FC2A70* pArg1);   // 0x0000000143FC2A70
bool sub_0000000143FC2AB0(Object_143FC2AB0* pArg1, Object_143FC2AB0_1* pArg2);   // 0x0000000143FC2AB0

// showitems_common.cpp
bool sub_00000001406BD0A0(void* pArg1, Object_1406BD0A0_1* pArg2, Object_1406BD0A0_5* pArg3, int nArg4, int nArg5, unsigned char nArg6);   // 0x00000001406BD0A0
void sub_00000001406BD5B0(void* pArg1, Object_1406BD5B0_2* pArg2, void* color);   // 0x00000001406BD5B0
void sub_00000001406BD6D0(Object_1406BD6D0_2* pArg1);   // 0x00000001406BD6D0
bool sub_00000001406BD760(unsigned char nArg1);   // 0x00000001406BD760
bool sub_00000001406BD7A0();   // 0x00000001406BD7A0
void sub_00000001406BD7F0(unsigned char nArg1, unsigned char nArg2);   // 0x00000001406BD7F0
void sub_00000001406BD830(unsigned char nArg1);   // 0x00000001406BD830
void sub_00000001406BD8A0();   // 0x00000001406BD8A0
void sub_00000001406BDE90(Object_1406BDE90* pArg1, int nArg2, int nArg3);   // 0x00000001406BDE90
void sub_00000001406BDEC0(Object_1406BDEC0* pArg1, int nArg2, int nArg3);   // 0x00000001406BDEC0

// showitems_controller.cpp
void sub_0000000143FC4110(Object_143FC4110* pArg1);   // 0x0000000143FC4110
bool sub_0000000143FC4A40(void* pArg1, Object_143FC4A40* pArg2, int nArg3, int nArg4);   // 0x0000000143FC4A40
void sub_0000000143FC4D30(Object_143FC4D30* pArg1);   // 0x0000000143FC4D30
void* sub_0000000143FC5540(Object_143FC5540* pArg1);   // 0x0000000143FC5540
void sub_0000000143FC5620(Object_143FC5620* pArg1, Object_143FC5620* pArg2, unsigned char nArg3);   // 0x0000000143FC5620
void* sub_0000000143FC5670(Object_143FC5670* pArg1, Object_143FC5670* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000143FC5670
void sub_0000000143FC56D0(Object_143FC56D0* pArg1, Object_143FC56D0* pArg2, void* pArg3);   // 0x0000000143FC56D0
void* sub_0000000143FC5750(Object_143FC5750* pArg1, Object_143FC5750* pArg2, Object_143FC5750* pArg3, unsigned char nArg4);   // 0x0000000143FC5750
void* sub_0000000143FC5830(Object_143FC5830* pArg1, long long nArg2, Object_143FC5830* pArg3);   // 0x0000000143FC5830
void* sub_0000000143FC5E20(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FC5E20
void* sub_0000000143FC5EA0(Object_143FC5EA0* pArg1, Object_143FC5EA0* pArg2, Object_143FC5EA0_1* pArg3);   // 0x0000000143FC5EA0
void* sub_0000000143FC6B90(Object_143FC6B90* pArg1);   // 0x0000000143FC6B90
void* sub_0000000143FC6C10(Object_143FC6C10* pArg1);   // 0x0000000143FC6C10
void* sub_0000000143FC6C50(Object_143FC6C50* pArg1);   // 0x0000000143FC6C50
void sub_0000000143FC6D00(Object_143FC6D00* pArg1);   // 0x0000000143FC6D00
void* sub_0000000143FC6E40(void** pArg1);   // 0x0000000143FC6E40
bool sub_0000000143FC6F70(Object_143FC6F70_1* pArg1, Object_143FC6F70* pArg2);   // 0x0000000143FC6F70
int sub_0000000143FC7270(Object_143FC7270* pArg1);   // 0x0000000143FC7270
void sub_0000000143FC7330(Object_143FC7330* pArg1);   // 0x0000000143FC7330
void* sub_0000000143FC7C20(Object_143FC7C20_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000143FC7C20
void* sub_0000000143FC7D50(Object_143FC7D50** pArg1, Object_143FC7D50* pArg2, void* pArg3, void* pArg4);   // 0x0000000143FC7D50
void* sub_0000000143FC7E10(Object_143FC7E10_1* pArg1, Object_143FC7E10_2* pArg2, Object_143FC7E10* pArg3, long long nArg4);   // 0x0000000143FC7E10
void* sub_0000000143FC82B0(void* pArg1);   // 0x0000000143FC82B0
void* sub_0000000143FC83C0(Object_143FC83C0_1* pArg1, void* pArg2);   // 0x0000000143FC83C0
void* sub_0000000143FC8410(Object_143FC8410_1* pArg1, void* pArg2);   // 0x0000000143FC8410
void sub_0000000143FC8460(Object_143FC8460* pArg1, unsigned long long nArg2);   // 0x0000000143FC8460

// spellsel.cpp
void sub_00000001404D13B0(int nArg1, unsigned char nArg2, int nArg3, int nArg4);   // 0x00000001404D13B0
int sub_00000001404D1570(int nArg1);   // 0x00000001404D1570
int sub_00000001404D1610(int nArg1);   // 0x00000001404D1610
bool sub_00000001404D1630(int nArg1);   // 0x00000001404D1630
bool SPELLSEL_SelectHotkey(int nArg1, unsigned char nArg2, int nArg3);   // 0x00000001404D1650
unsigned char sub_00000001404D1770(int nArg1, unsigned char nArg2);   // 0x00000001404D1770
void sub_00000001404D1830(int nArg1, unsigned char nArg2, int nArg3, int nArg4, unsigned char nArg5);   // 0x00000001404D1830
void sub_00000001404D1950();   // 0x00000001404D1950
void sub_00000001404D1C10(unsigned int nArg1);   // 0x00000001404D1C10
void sub_00000001404D1D80(unsigned int nArg1);   // 0x00000001404D1D80
int sub_00000001404D2280(unsigned int nArg1);   // 0x00000001404D2280
int sub_00000001404D22C0(int nArg1);   // 0x00000001404D22C0
void sub_00000001404D2300(int nArg1);   // 0x00000001404D2300
int sub_00000001404D2370(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001404D2370
void sub_00000001404D2440();   // 0x00000001404D2440
void sub_00000001404D24E0(int nArg1);   // 0x00000001404D24E0
void sub_00000001404D25F0();   // 0x00000001404D25F0
void* sub_00000001404D3960(Object_1404D3960* pArg1, void* pArg2, void* pArg3);   // 0x00000001404D3960
void* sub_00000001404D3A20(Object_1404D3A20* pArg1);   // 0x00000001404D3A20
void* sub_00000001404D3CB0(Object_1404D3CB0* pArg1, Object_1404D3CB0_1* pArg2);   // 0x00000001404D3CB0
void* sub_00000001404D3D80(Object_1404D3D80* pArg1);   // 0x00000001404D3D80
void* sub_00000001404D3DE0(Object_1404D3DE0* pArg1);   // 0x00000001404D3DE0
bool sub_00000001404D3EE0(Object_1404D3EE0* pArg1, Object_1404D3EE0_1* pArg2);   // 0x00000001404D3EE0
void sub_00000001404D47E0(Object_1404D47E0* pArg1);   // 0x00000001404D47E0
bool sub_00000001404D48B0(int* pArg1);   // 0x00000001404D48B0
void sub_00000001404D4D70(Object_1404D4D70_1* pArg1, void* pArg2);   // 0x00000001404D4D70

// text.cpp
void sub_00000001405F82F0(Object_1405F82F0_5* pArg1);   // 0x00000001405F82F0
void sub_00000001405F9360(Object_1405F9360* pArg1);   // 0x00000001405F9360
void sub_00000001405F9D40(Object_1405F9D40* pArg1);   // 0x00000001405F9D40
void sub_00000001405F9DD0(void* pArg1);   // 0x00000001405F9DD0
void* sub_00000001405F9E60();   // 0x00000001405F9E60
void sub_00000001405F9E90();   // 0x00000001405F9E90
void sub_00000001405F9F40(void* pArg1);   // 0x00000001405F9F40
void sub_00000001405FA470(void* pArg1, int nArg2);   // 0x00000001405FA470
void sub_00000001405FA4D0(UNIT* pArg1, unsigned short nArg2, void* pArg3);   // 0x00000001405FA4D0
void sub_00000001405FA800(unsigned short nArg1);   // 0x00000001405FA800
void* sub_00000001405FAA90(unsigned short nArg1);   // 0x00000001405FAA90
void sub_00000001405FAB40();   // 0x00000001405FAB40
void sub_00000001405FAB80();   // 0x00000001405FAB80
void sub_00000001405FABC0(void* pArg1);   // 0x00000001405FABC0
void* sub_00000001405FB8A0(void* pArg1, int nArg2);   // 0x00000001405FB8A0
void TEXT_FreeTextBox(void** pArg1);   // 0x00000001405FB9C0
void sub_00000001405FBA40(Object_1405FBA40_1* pArg1, int nArg2, int nArg3);   // 0x00000001405FBA40
int sub_00000001405FBE70(Object_1405FBE70* pArg1);   // 0x00000001405FBE70
void TEXT_AdjustTextPos(Object_1405FBEC0_1* pArg1, Object_1405FBEC0* pArg2);   // 0x00000001405FBEC0
void sub_00000001405FC490(void* pArg1);   // 0x00000001405FC490
void sub_00000001405FC7D0(void* pArg1);   // 0x00000001405FC7D0
void TEXT_FillListBox(unsigned short nArg1);   // 0x00000001405FCA60
void* sub_00000001405FE500(void* pArg1, void* pArg2);   // 0x00000001405FE500
int sub_00000001405FE8D0(void* pArg1, void* pArg2, Object_1405FE8D0* pArg3, int nArg4);   // 0x00000001405FE8D0
int sub_0000000140600370(void* pArg1);   // 0x0000000140600370
void* sub_0000000140600430(void* pArg1, void* pArg2);   // 0x0000000140600430
void sub_0000000140600490(Registry_1409A3300* pArg1, void* pArg2);   // 0x0000000140600490
int sub_00000001406004C0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6);   // 0x00000001406004C0
int sub_0000000140600520(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, Object_140600520* pArg5, Object_140600520_1* pArg6, Object_140600520_2* pArg7, int nArg8);   // 0x0000000140600520
void sub_0000000140600BC0(void* pArg1, unsigned long long nArg2, Object_140600BC0* pArg3);   // 0x0000000140600BC0
void* sub_0000000140600E30(Object_140600E30* pArg1, void* pArg2);   // 0x0000000140600E30
void* sub_0000000140600EA0(Optional_140600EA0* pThis, Optional_140600EA0* pOther);   // 0x0000000140600EA0
Object* sub_0000000140600F20(Object* pThis);   // 0x0000000140600F20
void* sub_0000000140600F40(Object_140600F40* pArg1, void* pArg2);   // 0x0000000140600F40
bool sub_0000000140601080(char** pArg1);   // 0x0000000140601080

// trade.cpp
void sub_00000001406A4600();   // 0x00000001406A4600
void sub_00000001406A4640();   // 0x00000001406A4640
void sub_00000001406A48A0(int nArg1);   // 0x00000001406A48A0
void sub_00000001406A4BC0();   // 0x00000001406A4BC0
void* sub_00000001406A4C50();   // 0x00000001406A4C50
void sub_00000001406A4CF0(int nArg1);   // 0x00000001406A4CF0
void sub_00000001406A4DA0();   // 0x00000001406A4DA0
void sub_00000001406A4E00();   // 0x00000001406A4E00
int TradeWaitingForServer();   // 0x00000001406A4EB0
void* sub_00000001406A4F20(void* pArg1);   // 0x00000001406A4F20
void sub_00000001406A4FE0(int nArg1);   // 0x00000001406A4FE0
int sub_00000001406A50C0(int nArg1);   // 0x00000001406A50C0
void sub_00000001406A5130(int nKey, int nValue);   // 0x00000001406A5130
void* sub_00000001406A5160(int nArg1);   // 0x00000001406A5160
void sub_00000001406A5210(Object_1406A5210* pArg1);   // 0x00000001406A5210
void sub_00000001406A52D0(void* pArg1);   // 0x00000001406A52D0
void sub_00000001406A5320(int nArg1, unsigned char nArg2);   // 0x00000001406A5320
void sub_00000001406A5350(int nArg1);   // 0x00000001406A5350
void sub_00000001406A5440(void* pArg1);   // 0x00000001406A5440
void sub_00000001406A54C0(Object_1406A7C30* pArg1);   // 0x00000001406A54C0
void sub_00000001406A55B0(void* pArg1);   // 0x00000001406A55B0
void sub_00000001406A5600(void* pArg1);   // 0x00000001406A5600
void sub_00000001406A5660(Object_1406A7C30* pArg1);   // 0x00000001406A5660
void sub_00000001406A5710();   // 0x00000001406A5710
bool sub_00000001406A5770(unsigned char nArg1);   // 0x00000001406A5770
void sub_00000001406A5890();   // 0x00000001406A5890
bool ClientTradeInsertItem(UNIT* pArg1, D2InventoryStrc* pArg2, UNIT* pArg3, D2ItemSpotStrc* pArg4);   // 0x00000001406A5900
void sub_00000001406A5BA0();   // 0x00000001406A5BA0
bool sub_00000001406A5C40();   // 0x00000001406A5C40
int sub_00000001406A6460();   // 0x00000001406A6460
void* sub_00000001406A6490(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x00000001406A6490
int sub_00000001406A8DA0(int nArg1);   // 0x00000001406A8DA0
void sub_00000001406AAA00(void* pArg1, unsigned char nArg2, UNIT* pArg3);   // 0x00000001406AAA00
void* sub_00000001406ACCA0(Object_1406ACCA0* pArg1, Object_1406ACCA0* pArg2, Object_1406ACCA0* pArg3, unsigned char nArg4);   // 0x00000001406ACCA0
void* sub_00000001406ACD10(Object_1406ACD10_1* pArg1, void* pArg2, Object_1406ACD10* pArg3, unsigned char nArg4);   // 0x00000001406ACD10
void* sub_00000001406ACD90(Object_1406ACD90_1* pArg1, void* pArg2, Object_1406ACD90* pArg3, unsigned char nArg4);   // 0x00000001406ACD90
void* sub_00000001406ACEA0(Object_1406ACEA0_2* pArg1, unsigned long long nArg2);   // 0x00000001406ACEA0
void* sub_00000001406ACF80(void* pArg1, unsigned long long nArg2);   // 0x00000001406ACF80
void* sub_00000001406ACFE0(Object_1406ACFE0* pArg1, Object_1406ACFE0* pArg2, Object_1406ACFE0_1* pArg3);   // 0x00000001406ACFE0
void* sub_00000001406AD060(Object_1406AD060* pArg1, Object_1406AD060* pArg2, Object_1406AD060_1* pArg3);   // 0x00000001406AD060
void* sub_00000001406AD1D0(Object_1406AD1D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7);   // 0x00000001406AD1D0
void* sub_00000001406AD570(Object_1406AD570* pArg1, void* pArg2);   // 0x00000001406AD570
void* sub_00000001406AD660(Object_1406AD660* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001406AD660
void* sub_00000001406AD7E0(Object_1406AD7E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7);   // 0x00000001406AD7E0
void* sub_00000001406AD990(Object_1406AD990* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x00000001406AD990
void* sub_00000001406ADCE0(Object_1406ADCE0* pArg1, void* pArg2);   // 0x00000001406ADCE0
void* sub_00000001406AE6B0(Object_1406AE6B0* pArg1, void* pArg2);   // 0x00000001406AE6B0
void* sub_00000001406AE710(Object_1406AE710* pArg1, unsigned char nArg2, int* pArg3);   // 0x00000001406AE710
void* sub_00000001406AE920(Object_1406AE920* pArg1);   // 0x00000001406AE920
void* sub_00000001406AE970(Object_1406AE970* pArg1);   // 0x00000001406AE970
void* sub_00000001406AE9C0(Object_1406AE9C0* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, unsigned char nArg6);   // 0x00000001406AE9C0
void* sub_00000001406AEA30(Object_1406AEA30* pArg1);   // 0x00000001406AEA30
void* sub_00000001406AEA60(Object_1406AEA60* pArg1);   // 0x00000001406AEA60
void* sub_00000001406AEA90(Object_1406AEA90* pArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6, int nArg7);   // 0x00000001406AEA90
void* sub_00000001406AEB30(Object_1406AEB30* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7);   // 0x00000001406AEB30
void* sub_00000001406AEBB0(Object_1406AEBB0* pArg1, int nArg2, int nArg3, int nArg4, unsigned short nArg5, unsigned short nArg6);   // 0x00000001406AEBB0
void* sub_00000001406AEC20(Object_1406AEC20* pArg1);   // 0x00000001406AEC20
void* sub_00000001406AF180(Object_1406AF180** pArg1);   // 0x00000001406AF180
void sub_00000001406B0700(Object_1406B0700* pArg1);   // 0x00000001406B0700
void sub_00000001406B0750(Object_1406B0750* pArg1);   // 0x00000001406B0750
void sub_00000001406B1880(Array_1406B1880* pArray, void* pTo);   // 0x00000001406B1880
void sub_00000001406B1910(Array_1406B1910* pArray, void* pTo);   // 0x00000001406B1910
void sub_00000001406B1C70(void* pArg1, void* pArg2);   // 0x00000001406B1C70
void sub_00000001406B1CD0(void* pArg1, void* pArg2);   // 0x00000001406B1CD0
void sub_00000001406B20D0(void*);   // 0x00000001406B20D0
void* sub_00000001406B2710(Object_1406B2710_2* pArg1, Object_1406B2710* pArg2);   // 0x00000001406B2710
void* sub_00000001406B2A70(void* pArg1);   // 0x00000001406B2A70
void* sub_00000001406B2A90(void* pArg1);   // 0x00000001406B2A90
void sub_00000001406B2AD0(Object_1406B2AD0* pArg1, void* pArg2);   // 0x00000001406B2AD0
void* sub_00000001406B2C40(Object_1406B2C40_1* pArg1, void* pArg2);   // 0x00000001406B2C40

// ui.cpp
void sub_0000000140400960();   // 0x0000000140400960
void sub_0000000140401D00();   // 0x0000000140401D00
void UIDraw(void* pArg1);   // 0x0000000140403220
unsigned char sub_00000001404032B0(int nIndex);   // 0x00000001404032B0
void* sub_00000001404032D0(int nArg1);   // 0x00000001404032D0
void sub_00000001404035B0(int nArg1, unsigned char nArg2);   // 0x00000001404035B0
void sub_00000001404035E0(int nArg1, unsigned char nArg2);   // 0x00000001404035E0
void sub_0000000140403610(int nArg1, bool bArg2);   // 0x0000000140403610
bool sub_0000000140403640(unsigned char nArg1, unsigned char nArg2);   // 0x0000000140403640
bool UICanShow(int nArg1);   // 0x00000001404037D0
const wchar_t* sub_0000000140403810(unsigned char nDataSet, int nLevelGroup);   // 0x0000000140403810
void* sub_0000000140403860(unsigned char nArg1, int nArg2);   // 0x0000000140403860
void sub_00000001404038D0();   // 0x00000001404038D0
void sub_0000000140403B20();   // 0x0000000140403B20
bool sub_0000000140403D80();   // 0x0000000140403D80
void sub_0000000140403DD0();   // 0x0000000140403DD0
void UIDrawLoadScreen(unsigned char nArg1);   // 0x0000000140403F60
void UICloseLoadScreen();   // 0x0000000140404190
int INV_GetScreenHeightMinusPanel();   // 0x00000001404043B0
void sub_00000001404043D0(void* pArg1);   // 0x00000001404043D0
void* sub_00000001404050E0(void* pArg1, UNIT* pArg2, int nArg3);   // 0x00000001404050E0
void* sub_0000000140405290(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140405290
void* sub_00000001404055B0(UNIT* pArg1);   // 0x00000001404055B0
void sub_0000000140405880(int nArg1);   // 0x0000000140405880
void sub_00000001404058A0(int* pArg1, int* pArg2);   // 0x00000001404058A0
void* sub_0000000140405A10(void* pArg1, UNIT* pArg2);   // 0x0000000140405A10
void sub_0000000140405F00(void* pArg1, void* pArg2, void* pArg3, float fArg4, Object_14040E680* pArg5);   // 0x0000000140405F00
void sub_0000000140405FE0(void* pArg1, void* pArg2, Object_140405FE0_1* pArg3);   // 0x0000000140405FE0
void common_flush_all(E8 nArg1);   // 0x00000001404061A0
void sub_0000000140406430(E8 nArg1);   // 0x0000000140406430
void sub_0000000140406490();   // 0x0000000140406490
void sub_0000000140406550();   // 0x0000000140406550
void sub_0000000140406630(void* pArg1, void* pArg2);   // 0x0000000140406630
void sub_0000000140406AA0();   // 0x0000000140406AA0
void* sub_0000000140406AD0(void* pArg1);   // 0x0000000140406AD0
void sub_0000000140406BB0(void* pArg1);   // 0x0000000140406BB0
void* sub_0000000140406C30(char* pArg1, int nArg2);   // 0x0000000140406C30
void* sub_0000000140406D30(char* pArg1, int nArg2);   // 0x0000000140406D30
int sub_0000000140406E30(UNIT* hSelected);   // 0x0000000140406E30
void sub_00000001404070A0(UNIT* pArg1, void* str, int nArg3, int* pArg4);   // 0x00000001404070A0
void* sub_0000000140407830(void* pArg1, void* pArg2);   // 0x0000000140407830
bool sub_000000014040C970(void* pArg1, void* pArg2);   // 0x000000014040C970
void* sub_000000014040CB00(Object_14040CB00* pArg1);   // 0x000000014040CB00
void* sub_000000014040CB30(Object_14040CB30* pArg1, void* pArg2);   // 0x000000014040CB30
void* sub_000000014040CB80(Object_14040CB80* pThis, void* pArg2);   // 0x000000014040CB80
void* sub_000000014040CDC0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014040CDC0
void* sub_000000014040CDF0(long long nArg1, long long nArg2, long long nArg3, unsigned char nArg4);   // 0x000000014040CDF0
void* sub_000000014040CFB0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014040CFB0
void* sub_000000014040D1B0(void* pArg1, void* pArg2);   // 0x000000014040D1B0
void* sub_000000014040D1E0(void* pArg1, void* pArg2);   // 0x000000014040D1E0
void* sub_000000014040D210(void* pArg1, void* pArg2);   // 0x000000014040D210
void* sub_000000014040D240(void* pArg1, void* pArg2);   // 0x000000014040D240
void* sub_000000014040D270(void* pArg1, void* pArg2);   // 0x000000014040D270
void* sub_000000014040D610(Object_14040D610* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014040D610
void* sub_000000014040D670(Object_14040D670* pArg1, void* pArg2, void* pArg3);   // 0x000000014040D670
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value* pValue);   // 0x000000014040D6D0
void* sub_000000014040D940(Object_14040D940* pArg1);   // 0x000000014040D940
void* sub_000000014040DA00(Object_14040DA00* pArg1);   // 0x000000014040DA00
void* sub_000000014040DAB0(Object_14040DAB0* pArg1);   // 0x000000014040DAB0
void* sub_000000014040DB30(Object_14040DB30* pArg1);   // 0x000000014040DB30
void* sub_000000014040DB70(Object_14040DB70* pArg1);   // 0x000000014040DB70
void* sub_000000014040DCE0(Object_14040DCE0* pArg1);   // 0x000000014040DCE0
void* sub_000000014040DD50(Object_14040DD50* pArg1);   // 0x000000014040DD50
void* sub_000000014040DFB0(Object_14040DFB0* pArg1);   // 0x000000014040DFB0
void* sub_000000014040E490(Object_14040E490* pArg1, Object_14040E490_1* pArg2);   // 0x000000014040E490
bool sub_000000014040E680(Object_14040E680* pArg1);   // 0x000000014040E680
void* sub_000000014040E730(Object_14040E730* pArg1);   // 0x000000014040E730
void sub_000000014040E980(void* pArg1, ...);   // 0x000000014040E980
void* sub_000000014040EF10(void* pArg1, void** pArg2);   // 0x000000014040EF10
void* sub_000000014040F240(Object_14040F240* pArg1);   // 0x000000014040F240
float sub_000000014040F390(Object_14040F390* pArg1);   // 0x000000014040F390
void* sub_000000014040F3B0(Object_14040F3B0* pArg1);   // 0x000000014040F3B0
long long sub_000000014040F3F0(char* pThis);   // 0x000000014040F3F0
void* sub_000000014040F410(Object_14040F410_1* pArg1);   // 0x000000014040F410
float sub_000000014040F730(Object_14040F730* pArg1);   // 0x000000014040F730
void sub_000000014040F760(Object_14040F760* pArg1, unsigned char nArg2);   // 0x000000014040F760
void* sub_000000014040F7A0(Object_14040F7A0* pArg1);   // 0x000000014040F7A0
void sub_000000014040FFA0(Object_14040FFA0* pArg1);   // 0x000000014040FFA0
void sub_0000000140410010(Object_140410010* pArg1);   // 0x0000000140410010
bool sub_00000001404104C0(unsigned int nArg1);   // 0x00000001404104C0
int sub_0000000140410500(int nArg1);   // 0x0000000140410500
void* sub_0000000140410A40(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140410A40

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_0000000140335130(D2Element*, D2Element*, D2ElementAllocator);   // 0x0000000140335130
void* sub_00000001403352A0(void*);   // 0x00000001403352A0
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* String_143E5C680(void*, const void*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
int SStrCmpI(void*, void*);   // 0x0000000140335800
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void sub_0000000140335A20(D2ElementVector_14041C860*);   // 0x0000000140335A20
void sub_0000000140335F60(D2ElementVector_14041C860*, D2Element*);   // 0x0000000140335F60
D2Element* sub_0000000140336180(D2ElementVector_14041C860*, unsigned long long);   // 0x0000000140336180
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void sub_0000000140336510(void*, unsigned long long);   // 0x0000000140336510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
bool sub_000000014033E410(char, char);   // 0x000000014033E410
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_000000014033E7C0(void*, void*, void*);   // 0x000000014033E7C0
void sub_000000014033EF40(void*, void*);   // 0x000000014033EF40
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140340A90(void*);   // 0x0000000140340A90
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140344440(void*);   // 0x0000000140344440
void* sub_0000000140344610(void*);   // 0x0000000140344610
unsigned char sub_00000001403477F0(Object_1403477F0*);   // 0x00000001403477F0
int sub_0000000140348600();   // 0x0000000140348600
void sub_0000000140348640();   // 0x0000000140348640
void sub_0000000140348680(int);   // 0x0000000140348680
void sub_00000001403486C0(int);   // 0x00000001403486C0
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140348800();   // 0x0000000140348800
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_000000014034D0B0(D2AssertSite*, const char*, ...);   // 0x000000014034D0B0
bool sub_000000014034D200(void*, void*, void*);   // 0x000000014034D200
void* sub_000000014034FF90(void*, void*, void*);   // 0x000000014034FF90
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_00000001403541E0(void*, void*);   // 0x00000001403541E0
void* sub_0000000140354210(void*, void*);   // 0x0000000140354210
void* sub_0000000140354240(Object_140354240*, Object_140354240_1*);   // 0x0000000140354240
void* sub_00000001403542D0(void*, void*);   // 0x00000001403542D0
void* sub_0000000140354340(Object_140354340*);   // 0x0000000140354340
void* sub_00000001403543D0(void*, void*, void*);   // 0x00000001403543D0
void* sub_0000000140354A00(void*, void*, void*);   // 0x0000000140354A00
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140355A80(void*, D2UINameStrc, D2UINameStrc);   // 0x0000000140355A80
void* sub_0000000140355B40(Object_140355B40*);   // 0x0000000140355B40
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_0000000140357490(void*);   // 0x0000000140357490
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_0000000140357610(Object_140357610**);   // 0x0000000140357610
void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_0000000140357790(void*, int);   // 0x0000000140357790
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
void* sub_000000014035A8C0(void*, int);   // 0x000000014035A8C0
sub_000000014035B680_Value sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* sub_000000014035DD90(void*);   // 0x000000014035DD90
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* sub_000000014035E670(void*, void*);   // 0x000000014035E670
void* View(void*, void*);   // 0x000000014035E6F0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140362360(void*, void*, int);   // 0x0000000140362360
int bcSNPrintf(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140363840(void*);   // 0x0000000140363840
void sub_0000000140365D20(unsigned char);   // 0x0000000140365D20
void sub_0000000140365D40(void*, int);   // 0x0000000140365D40
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int sub_0000000140367DA0();   // 0x0000000140367DA0
void* sub_0000000140367DC0();   // 0x0000000140367DC0
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
void* sub_00000001403680D0(void*, unsigned int);   // 0x00000001403680D0
void sub_0000000140368190(int);   // 0x0000000140368190
void sub_00000001403681C0(int);   // 0x00000001403681C0
int sub_00000001403681E0();   // 0x00000001403681E0
bool common_end_thread(int);   // 0x00000001403681F0
void sub_0000000140368260(int);   // 0x0000000140368260
void sub_0000000140368290(unsigned char);   // 0x0000000140368290
int sub_0000000140368D00();   // 0x0000000140368D00
void sub_0000000140368D20();   // 0x0000000140368D20
int sub_0000000140369110();   // 0x0000000140369110
void sub_00000001403691A0();   // 0x00000001403691A0
int sub_0000000140369570();   // 0x0000000140369570
bool GameIsSinglePlayer();   // 0x0000000140369580
void sub_0000000140369680();   // 0x0000000140369680
void sub_00000001403699F0(int, unsigned char);   // 0x00000001403699F0
void GAME_ShowLoadingMessage(int);   // 0x0000000140369D20
void sub_0000000140369FF0();   // 0x0000000140369FF0
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
void sub_000000014036ADF0();   // 0x000000014036ADF0
void sub_000000014036AE60();   // 0x000000014036AE60
bool sub_000000014036AEC0();   // 0x000000014036AEC0
unsigned char GameGetVersion();   // 0x000000014036B020
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014036B090();   // 0x000000014036B090
int sub_000000014036B170();   // 0x000000014036B170
bool sub_000000014036B1D0();   // 0x000000014036B1D0
void sub_000000014036B220(unsigned char);   // 0x000000014036B220
bool sub_000000014036B2B0();   // 0x000000014036B2B0
bool sub_000000014036B3A0();   // 0x000000014036B3A0
void* sub_000000014036B600(void*, int);   // 0x000000014036B600
void sub_000000014036BA20();   // 0x000000014036BA20
void sub_000000014036BAB0();   // 0x000000014036BAB0
void sub_000000014036BB50();   // 0x000000014036BB50
void sub_000000014036BB90();   // 0x000000014036BB90
void sub_000000014036BC60(void*);   // 0x000000014036BC60
void sub_000000014036BEA0(void*);   // 0x000000014036BEA0
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014037A8E0(void*, void*);   // 0x000000014037A8E0
void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_0000000140381610(void*);   // 0x0000000140381610
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void Member_14006EFD0(D2BucketTable*);   // 0x0000000140387190
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_0000000140396240(void*);   // 0x0000000140396240
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void sub_00000001403990B0(void*, void*);   // 0x00000001403990B0
void* sub_000000014039A230(void*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* sub_000000014039B4A0(Object_14039B4A0_1*, void*);   // 0x000000014039B4A0
void sub_000000014039C5C0(void*);   // 0x000000014039C5C0
void sub_000000014039C620(void*);   // 0x000000014039C620
void sub_000000014039C680(void*);   // 0x000000014039C680
void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool CUNIT_IsPlayerDeadOrMissing(int);   // 0x000000014039CF30
void sub_000000014039E5C0(void*);   // 0x000000014039E5C0
void sub_000000014039E660(UNIT*);   // 0x000000014039E660
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_000000014039EC20(UNIT*);   // 0x000000014039EC20
void* CUNIT_GetUnitName(UNIT*);   // 0x000000014039EFD0
int CUNIT_IsHostileTo(void*, void*, int);   // 0x000000014039F820
int CUNIT_GetPlayerPartyId(UNIT*);   // 0x00000001403A00A0
int sub_00000001403A00E0(UNIT*);   // 0x00000001403A00E0
void sub_00000001403A5E70(void*, void*);   // 0x00000001403A5E70
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* sub_00000001403A8960(Object_1403A8960*);   // 0x00000001403A8960
void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void* sub_00000001403A8AB0(void*);   // 0x00000001403A8AB0
void sub_00000001403ACA30(int, unsigned char, int);   // 0x00000001403ACA30
void sub_00000001403ACAB0(int, unsigned char, void*);   // 0x00000001403ACAB0
void sub_00000001403AD200(unsigned short);   // 0x00000001403AD200
void* sub_00000001403B1310(Object_1403B1310*);   // 0x00000001403B1310
void* sub_00000001403B54D0(void*, void*);   // 0x00000001403B54D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
int sub_00000001403B7990(void*, void*, unsigned long long);   // 0x00000001403B7990
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001403BE340(Object_1403BE340_1*, Object_1403BE340*);   // 0x00000001403BE340
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_00000001403C2E50(void*, unsigned long long, void*);   // 0x00000001403C2E50
void* sub_00000001403C2FA0(long long*, long long, long long);   // 0x00000001403C2FA0
void* sub_00000001403C32F0(void*);   // 0x00000001403C32F0
unsigned char sub_00000001403C4CE0(void*);   // 0x00000001403C4CE0
void* sub_00000001403C63D0(void*, unsigned char, void*);   // 0x00000001403C63D0
bool sub_00000001403C6A90(void*, void*);   // 0x00000001403C6A90
bool sub_00000001403CE6C0(void*, void*, void*, int);   // 0x00000001403CE6C0
void* sub_00000001403D2440(void*);   // 0x00000001403D2440
void* sub_00000001403D24F0(void*);   // 0x00000001403D24F0
void* sub_00000001403D3010(void*, void*, void*);   // 0x00000001403D3010
void sub_00000001403D3150(void*, int);   // 0x00000001403D3150
void* sub_00000001403D32B0(void*, void*, void*);   // 0x00000001403D32B0
void* sub_00000001403D3440(void*, int);   // 0x00000001403D3440
void* sub_00000001403D3740(void*, void*, void*, void*);   // 0x00000001403D3740
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
void* sub_00000001403D51B0(Object_1403D51B0*, Object_1403D51B0_1*);   // 0x00000001403D51B0
void* sub_00000001403D5300(void*, void*);   // 0x00000001403D5300
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403D9740(void*, void*, void*, void*);   // 0x00000001403D9740
void* sub_00000001403D9910(void*, void*, void*, void*);   // 0x00000001403D9910
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
void* sub_00000001403DC300(void*);   // 0x00000001403DC300
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
bool sub_00000001403DCAF0(Object_1403DCAF0*);   // 0x00000001403DCAF0
bool sub_00000001403DCC70(Object_1403DCC70*);   // 0x00000001403DCC70
void* sub_00000001403DE840(void*, void*, void*);   // 0x00000001403DE840
void sub_00000001403DEC20(Object_1403DEC20*, Object_1403DEC20*);   // 0x00000001403DEC20
void* sub_00000001403DF8E0(void*);   // 0x00000001403DF8E0
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void sub_00000001403E7CD0(void*, int, int);   // 0x00000001403E7CD0
void sub_00000001403E7DB0(void*, int);   // 0x00000001403E7DB0
bool sub_00000001403E7F20(int, void*, void*, void*, void*);   // 0x00000001403E7F20
bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
bool sub_00000001403EA630(D2AssertSite*, const char*, ...);   // 0x00000001403EA630
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDCA0(void*, void*);   // 0x00000001403EDCA0
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_00000001403EE580(void*);   // 0x00000001403EE580
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void* sub_00000001403F3090();   // 0x00000001403F3090
bool sub_00000001403F6700();   // 0x00000001403F6700
void* Static_1403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void sub_0000000140403200();   // 0x0000000140403200
bool sub_0000000140404390();   // 0x0000000140404390
void sub_00000001404065F0();   // 0x00000001404065F0
void sub_0000000140407630();   // 0x0000000140407630
void* sub_0000000140409D70();   // 0x0000000140409D70
bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
void* sub_000000014040CA40(void*);   // 0x000000014040CA40
void* sub_000000014040CA70(void*);   // 0x000000014040CA70
void* sub_000000014040CAA0(void*);   // 0x000000014040CAA0
void* sub_000000014040CAD0(void*);   // 0x000000014040CAD0
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040D2D0(void*, void*);   // 0x000000014040D2D0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_000000014040D760(void*, void*, void*);   // 0x000000014040D760
void* sub_000000014040D830(void*);   // 0x000000014040D830
void sub_000000014040E270(void*);   // 0x000000014040E270
void sub_000000014040E2B0(void*);   // 0x000000014040E2B0
void sub_000000014040E2D0(void*);   // 0x000000014040E2D0
void sub_000000014040E2F0(void*);   // 0x000000014040E2F0
void sub_000000014040E350(void*);   // 0x000000014040E350
float sub_000000014040E380(void*);   // 0x000000014040E380
void AssignFirst(String_140BBDA90*, const String_140BBDA90*);   // 0x000000014040E400
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_000000014040E530(void*, void*);   // 0x000000014040E530
void* sub_000000014040E6A0(void*);   // 0x000000014040E6A0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
int sub_000000014040EF90(int, int);   // 0x000000014040EF90
void sub_000000014040F200(void*);   // 0x000000014040F200
bool sub_000000014040F370(void*);   // 0x000000014040F370
int sub_000000014040F3D0(void*);   // 0x000000014040F3D0
void sub_000000014040F780(void*, int);   // 0x000000014040F780
void* sub_0000000140410570(void*);   // 0x0000000140410570
void* sub_0000000140410590(void*);   // 0x0000000140410590
bool sub_0000000140410690(void*);   // 0x0000000140410690
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410760(void*);   // 0x0000000140410760
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_0000000140410B40(void*);   // 0x0000000140410B40
bool sub_0000000140410B60(void*);   // 0x0000000140410B60
void sub_0000000140410BC0(void*, void*);   // 0x0000000140410BC0
float sub_0000000140411050(float);   // 0x0000000140411050
void* sub_00000001404110B0(void*);   // 0x00000001404110B0
void* sub_0000000140411120(void*);   // 0x0000000140411120
int sub_0000000140412260();   // 0x0000000140412260
int sub_0000000140412B80();   // 0x0000000140412B80
void sub_0000000140415690(void*);   // 0x0000000140415690
void* sub_0000000140418F30(void*, void*);   // 0x0000000140418F30
void* sub_0000000140418F70(void*, void*);   // 0x0000000140418F70
void* sub_0000000140418FF0(void*, void*);   // 0x0000000140418FF0
bool sub_0000000140419090(void*, void*);   // 0x0000000140419090
bool sub_00000001404190A0(void*, void*);   // 0x00000001404190A0
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
bool sub_0000000140419220(D2AssertSite*, const char*, const int&);   // 0x0000000140419220
bool sub_0000000140419380(D2AssertSite*, const char*, const int&);   // 0x0000000140419380
bool sub_00000001404194C0(D2AssertSite*, const char*, ...);   // 0x00000001404194C0
bool sub_00000001404197C0(void*, void*, void*, void*);   // 0x00000001404197C0
bool sub_0000000140419AC0(D2AssertSite*, const char*, ...);   // 0x0000000140419AC0
bool sub_0000000140419BF0(D2AssertSite*, const char*);   // 0x0000000140419BF0
bool sub_0000000140419D70(void*, void*, void*, void*, void*);   // 0x0000000140419D70
bool sub_0000000140419ED0(D2AssertSite*, const char*, ...);   // 0x0000000140419ED0
void sub_000000014041A100(void*, void*);   // 0x000000014041A100
void sub_000000014041A420(void*, void*);   // 0x000000014041A420
void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014041A890(void*, void*, void*, unsigned char);   // 0x000000014041A890
void* sub_000000014041ACA0(void*, void*, void*, void*);   // 0x000000014041ACA0
void* sub_000000014041B0D0(void*);   // 0x000000014041B0D0
void* sub_000000014041B0F0(void*);   // 0x000000014041B0F0
void sub_000000014041B100(void*, void*);   // 0x000000014041B100
void sub_000000014041B2A0(void*, void*);   // 0x000000014041B2A0
void* sub_000000014041B590(void*, void*);   // 0x000000014041B590
void* sub_000000014041B5D0(void*, void*);   // 0x000000014041B5D0
void* sub_000000014041B650(void*);   // 0x000000014041B650
void* sub_000000014041B660(void*);   // 0x000000014041B660
void* sub_000000014041B870(void*);   // 0x000000014041B870
void* sub_000000014041B8A0(void*);   // 0x000000014041B8A0
void* sub_000000014041B8B0(void*);   // 0x000000014041B8B0
void* sub_000000014041BA30(void*, void*);   // 0x000000014041BA30
void* sub_000000014041BB40(void*, void*, void*);   // 0x000000014041BB40
void sub_000000014041BBB0(void*, void*);   // 0x000000014041BBB0
void* sub_000000014041BBE0(void*, void*);   // 0x000000014041BBE0
void sub_000000014041BDC0(void*, void*, void*);   // 0x000000014041BDC0
void* sub_000000014041BE00(void*);   // 0x000000014041BE00
void* sub_000000014041C000(void*);   // 0x000000014041C000
void* sub_000000014041C160(void*, void*, void*);   // 0x000000014041C160
void* sub_000000014041C1A0(void*, void*);   // 0x000000014041C1A0
void* sub_000000014041C1D0(void*, void*, void*);   // 0x000000014041C1D0
void* sub_000000014041C220(void*, void*);   // 0x000000014041C220
void* sub_000000014041C290(void*, void*);   // 0x000000014041C290
void* sub_000000014041C2F0(void*);   // 0x000000014041C2F0
void* sub_000000014041C350(void*);   // 0x000000014041C350
void* sub_000000014041C410(void*);   // 0x000000014041C410
void sub_000000014041C510(void*);   // 0x000000014041C510
void sub_000000014041C580(void*);   // 0x000000014041C580
void sub_000000014041C5A0(void*);   // 0x000000014041C5A0
void sub_000000014041C5E0(void*);   // 0x000000014041C5E0
void sub_000000014041C640(void*);   // 0x000000014041C640
void sub_000000014041C680(DynArray*);   // 0x000000014041C680
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_000000014041C800(void*, void*);   // 0x000000014041C800
bool sub_000000014041CB60(void*, void*);   // 0x000000014041CB60
void* sub_000000014041CBE0(void*, void*);   // 0x000000014041CBE0
void* sub_000000014041CCC0(void*, void*);   // 0x000000014041CCC0
void* sub_000000014041CD30(void*);   // 0x000000014041CD30
void* sub_000000014041CD80(void*);   // 0x000000014041CD80
void sub_000000014041DEF0(void*, int);   // 0x000000014041DEF0
void* sub_000000014041E090(int, void*);   // 0x000000014041E090
void* sub_000000014041E130(void*);   // 0x000000014041E130
void* sub_000000014041E3D0(void*);   // 0x000000014041E3D0
int sub_000000014041E520(void*);   // 0x000000014041E520
void* sub_000000014041E530(void*);   // 0x000000014041E530
int sub_000000014041E670(void*);   // 0x000000014041E670
void* sub_000000014041E690(void*, void*);   // 0x000000014041E690
void* sub_000000014041EA00(void*, void*);   // 0x000000014041EA00
void sub_000000014041EC50(void*);   // 0x000000014041EC50
void sub_000000014041ED10(Array_14041FD60*);   // 0x000000014041ED10
void* sub_000000014041EF50(void*, void*);   // 0x000000014041EF50
void* sub_000000014041F400(void*, void*, void*, void*);   // 0x000000014041F400
void* sub_000000014041F790(void*, void*, void*);   // 0x000000014041F790
void sub_000000014041FBE0(void*, void*);   // 0x000000014041FBE0
void* sub_000000014041FE50(void*, void*);   // 0x000000014041FE50
void* sub_000000014041FFA0(void*);   // 0x000000014041FFA0
void* sub_000000014041FFE0(void*);   // 0x000000014041FFE0
void* sub_0000000140420000(void*);   // 0x0000000140420000
void sub_0000000140420020(void*, void*);   // 0x0000000140420020
void* sub_0000000140420060(void*);   // 0x0000000140420060
void* sub_0000000140420080(void*);   // 0x0000000140420080
float sub_00000001404200A0(float);   // 0x00000001404200A0
void sub_0000000140420130(void*);   // 0x0000000140420130
void* sub_00000001404201F0(void*);   // 0x00000001404201F0
void sub_0000000140420260(void*, void*);   // 0x0000000140420260
bool sub_0000000140420390(void*);   // 0x0000000140420390
void* sub_00000001404203D0(void*);   // 0x00000001404203D0
void* sub_0000000140420400(void*);   // 0x0000000140420400
void* sub_0000000140420420(void*, void*);   // 0x0000000140420420
void* sub_0000000140420490(void*);   // 0x0000000140420490
void* sub_00000001404204B0(void*, void*, void*);   // 0x00000001404204B0
void* sub_00000001404205C0(void*);   // 0x00000001404205C0
void sub_0000000140420BA0(void*, void*);   // 0x0000000140420BA0
void sub_0000000140420DD0(void*, void*);   // 0x0000000140420DD0
float sub_0000000140420FB0(float);   // 0x0000000140420FB0
void* sub_0000000140420FD0(void*);   // 0x0000000140420FD0
void* sub_0000000140420FF0(void*);   // 0x0000000140420FF0
bool sub_0000000140421010(void*);   // 0x0000000140421010
void sub_0000000140421040(void*);   // 0x0000000140421040
void* sub_000000014042C950();   // 0x000000014042C950
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void sub_0000000140446210(void*);   // 0x0000000140446210
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
int sub_000000014044D980(void*);   // 0x000000014044D980
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
Setting_0000000140093760* sub_0000000140451200();   // 0x0000000140451200
void* sub_00000001404512F0();   // 0x00000001404512F0
AutoMapCentersSetting_140097F30* sub_00000001404514C0();   // 0x00000001404514C0
AutoMapCentersSetting_140098060* sub_0000000140451580();   // 0x0000000140451580
AutoMapCentersSetting_140098190* sub_0000000140451640();   // 0x0000000140451640
void* sub_00000001404518A0();   // 0x00000001404518A0
Setting_0000000140093760* sub_0000000140451E40();   // 0x0000000140451E40
void* sub_0000000140452060();   // 0x0000000140452060
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
D2SettingStrc* sub_0000000140452970();   // 0x0000000140452970
void* sub_0000000140452B80();   // 0x0000000140452B80
void* sub_0000000140452C80();   // 0x0000000140452C80
void* sub_0000000140452F20();   // 0x0000000140452F20
void* sub_0000000140452FF0();   // 0x0000000140452FF0
void* sub_0000000140453190();   // 0x0000000140453190
void DLIGHTMAP_ReleaseLight(Object_140468C10*);   // 0x0000000140468C10
void* sub_0000000140470330(void*, void*, void*, void*);   // 0x0000000140470330
void* sub_00000001404703C0(void*, void*);   // 0x00000001404703C0
void* sub_00000001404703E0(void*, void*);   // 0x00000001404703E0
void* sub_0000000140470400(void*, void*, void*);   // 0x0000000140470400
void* sub_00000001404705D0(void*, void*);   // 0x00000001404705D0
void* sub_00000001404705F0(void*, void*, void*);   // 0x00000001404705F0
void* sub_0000000140470660(void*, void*, void*);   // 0x0000000140470660
void* sub_0000000140470820(void*, void*, void*);   // 0x0000000140470820
bool sub_0000000140470C20(void*, void*);   // 0x0000000140470C20
bool sub_0000000140470C80(void*, void*);   // 0x0000000140470C80
bool sub_0000000140470ED0(Array_14047B460*, Array_14047B460*);   // 0x0000000140470ED0
bool sub_0000000140470EE0(Array_14047B640*, Array_14047B640*);   // 0x0000000140470EE0
void sub_0000000140471050(void*, void*);   // 0x0000000140471050
void sub_00000001404710D0(void*, Object_1404710D0_Arg2);   // 0x00000001404710D0
void sub_0000000140471150(void*, void*);   // 0x0000000140471150
void sub_00000001404711D0(void*, Object_1404711D0_Arg2);   // 0x00000001404711D0
void sub_0000000140471250(void*, void*);   // 0x0000000140471250
void sub_00000001404716A0(void*, void*);   // 0x00000001404716A0
void sub_00000001404716F0(void*, void*);   // 0x00000001404716F0
void sub_00000001404717B0(void*, void*);   // 0x00000001404717B0
void sub_0000000140471800(void*, void*, void*, unsigned char);   // 0x0000000140471800
void sub_0000000140471930(void*, void*, void*, unsigned char);   // 0x0000000140471930
void sub_0000000140471A60(Array_14047B460*, void*, void*, unsigned char);   // 0x0000000140471A60
void sub_0000000140471B90(Array_14047B640*, void*, void*, unsigned char);   // 0x0000000140471B90
void sub_0000000140471D10(void*, void*, unsigned char);   // 0x0000000140471D10
void* sub_0000000140472340(void*);   // 0x0000000140472340
void* sub_0000000140472350(void*);   // 0x0000000140472350
void* sub_0000000140472510(void*, void*);   // 0x0000000140472510
void* sub_0000000140472550(void*, void*);   // 0x0000000140472550
void* sub_0000000140472610(void*);   // 0x0000000140472610
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140472AE0(void*);   // 0x0000000140472AE0
void* sub_0000000140472AF0(void*);   // 0x0000000140472AF0
void* sub_0000000140472B20(void*);   // 0x0000000140472B20
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140472B40(void*);   // 0x0000000140472B40
void* sub_0000000140472B50(void*);   // 0x0000000140472B50
void* sub_0000000140472BB0(void*);   // 0x0000000140472BB0
void* sub_0000000140472BC0(void*);   // 0x0000000140472BC0
void* sub_0000000140472BD0(void*);   // 0x0000000140472BD0
void* sub_0000000140472C00(void*);   // 0x0000000140472C00
void* sub_0000000140473C50(void*);   // 0x0000000140473C50
void* sub_0000000140473CC0(void*);   // 0x0000000140473CC0
void* sub_0000000140473CD0(void*);   // 0x0000000140473CD0
void* sub_0000000140473D20(void*);   // 0x0000000140473D20
void* sub_0000000140473D30(void*);   // 0x0000000140473D30
void* sub_0000000140473D40(void*);   // 0x0000000140473D40
void* sub_0000000140473D50(void*);   // 0x0000000140473D50
void* sub_0000000140473D60(void*);   // 0x0000000140473D60
void* sub_0000000140474050(void*, void*);   // 0x0000000140474050
void* sub_0000000140474140(void*, void*);   // 0x0000000140474140
void* sub_0000000140474340(void*, void*, void*);   // 0x0000000140474340
void* sub_00000001404743E0(void*, void*, void*);   // 0x00000001404743E0
void* sub_0000000140474460(void*, void*, void*);   // 0x0000000140474460
void* sub_00000001404744A0(void*, void*);   // 0x00000001404744A0
void* sub_00000001404744D0(void*, void*);   // 0x00000001404744D0
void* sub_0000000140474500(void*, void*, void*);   // 0x0000000140474500
void* sub_0000000140474790(void*, void*, void*, void*);   // 0x0000000140474790
void sub_0000000140474A40(void*, void*);   // 0x0000000140474A40
void* sub_0000000140474A70(void*, void*);   // 0x0000000140474A70
void* sub_0000000140474AE0(void*, void*);   // 0x0000000140474AE0
void* sub_0000000140475A40(void*, void*, void*, void*);   // 0x0000000140475A40
void* sub_0000000140475C70(void*, void*, void*, void*);   // 0x0000000140475C70
void** sub_0000000140475DB0(void**, void*);   // 0x0000000140475DB0
void** sub_0000000140475DE0(void**, void*);   // 0x0000000140475DE0
void* sub_0000000140476370(void*, void*);   // 0x0000000140476370
void* sub_0000000140476470(void*, void*);   // 0x0000000140476470
void* sub_00000001404764E0(void*);   // 0x00000001404764E0
void* sub_0000000140476530(void*, void*);   // 0x0000000140476530
void* sub_00000001404765F0(void*, void*);   // 0x00000001404765F0
void* sub_00000001404766B0(void*, void*);   // 0x00000001404766B0
void* sub_0000000140476770(void*, void*);   // 0x0000000140476770
void* sub_00000001404768B0(void*);   // 0x00000001404768B0
void* sub_00000001404768E0(void*, void*);   // 0x00000001404768E0
void* sub_0000000140476940(void*);   // 0x0000000140476940
void sub_0000000140476970(void*, void*);   // 0x0000000140476970
void* sub_0000000140476A50(void*);   // 0x0000000140476A50
void* sub_0000000140476AE0(void*, void*);   // 0x0000000140476AE0
void* sub_0000000140476BB0(void*, void*);   // 0x0000000140476BB0
void* sub_0000000140476E50(void*, void*);   // 0x0000000140476E50
void sub_0000000140477180(void*);   // 0x0000000140477180
void sub_00000001404771C0(void*);   // 0x00000001404771C0
void sub_00000001404772D0(void*);   // 0x00000001404772D0
void sub_00000001404772F0(void*);   // 0x00000001404772F0
void sub_0000000140477310(void*);   // 0x0000000140477310
void sub_0000000140477370(void*);   // 0x0000000140477370
void sub_0000000140477390(void*);   // 0x0000000140477390
void sub_00000001404773B0(void*);   // 0x00000001404773B0
void sub_00000001404773D0(void*);   // 0x00000001404773D0
void sub_00000001404773F0(void*);   // 0x00000001404773F0
void sub_0000000140477410(void*);   // 0x0000000140477410
void sub_0000000140477430(void*);   // 0x0000000140477430
void sub_0000000140477470(void*);   // 0x0000000140477470
void sub_00000001404775C0(void*, void*);   // 0x00000001404775C0
bool sub_0000000140477710(void*, void*);   // 0x0000000140477710
bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
bool sub_0000000140477800(void*, void*);   // 0x0000000140477800
bool sub_0000000140477850(void*, void*);   // 0x0000000140477850
bool sub_00000001404778A0(void*, void*);   // 0x00000001404778A0
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477B20(void*);   // 0x0000000140477B20
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void* sub_0000000140477C30(void*);   // 0x0000000140477C30
void* sub_0000000140477C50(void*);   // 0x0000000140477C50
void* sub_0000000140477D10(void*);   // 0x0000000140477D10
void* sub_0000000140477D30(void*);   // 0x0000000140477D30
void* sub_0000000140477E40(void*);   // 0x0000000140477E40
void sub_0000000140477EB0(void*);   // 0x0000000140477EB0
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_0000000140478010(void*);   // 0x0000000140478010
void sub_0000000140478170(void*);   // 0x0000000140478170
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_00000001404798A0(void*, int);   // 0x00000001404798A0
void* sub_00000001404799E0(void*, void*, void*, void*);   // 0x00000001404799E0
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
void* sub_0000000140479B10(void*, void*);   // 0x0000000140479B10
void* sub_0000000140479BC0(void*);   // 0x0000000140479BC0
void* sub_0000000140479BD0(void*);   // 0x0000000140479BD0
void sub_0000000140479CA0(void*, void*);   // 0x0000000140479CA0
void* sub_000000014047A3B0(void*, void*);   // 0x000000014047A3B0
void* sub_000000014047A3E0(void*, void*);   // 0x000000014047A3E0
void* sub_000000014047A410(void*, void*);   // 0x000000014047A410
bool sub_000000014047B820(void*);   // 0x000000014047B820
bool sub_000000014047B880(void*);   // 0x000000014047B880
void sub_000000014047C010(void*);   // 0x000000014047C010
void sub_000000014047C070(void*);   // 0x000000014047C070
void* sub_000000014047C2A0(void*, void*, void*);   // 0x000000014047C2A0
void* sub_000000014047C360(void*, void*, void*);   // 0x000000014047C360
void* sub_000000014047C660(void*, void*);   // 0x000000014047C660
void* sub_000000014047C6F0(void*, void*);   // 0x000000014047C6F0
void* sub_000000014047CB10(void*, void*);   // 0x000000014047CB10
void sub_000000014047CBF0(void*);   // 0x000000014047CBF0
void sub_000000014047CCF0(void*);   // 0x000000014047CCF0
void sub_000000014047CD70(void*);   // 0x000000014047CD70
void sub_000000014047CDB0(void*);   // 0x000000014047CDB0
void sub_000000014047CF00(Array_14047B460*, Element_14047B460*);   // 0x000000014047CF00
void sub_000000014047CF50(Array_14047B640*, Element_14047B640*);   // 0x000000014047CF50
void* sub_000000014047D310(void*, void*);   // 0x000000014047D310
void* sub_000000014047D370(void*, void*);   // 0x000000014047D370
void* sub_000000014047D6A0(void*);   // 0x000000014047D6A0
void* sub_000000014047D6C0(void*);   // 0x000000014047D6C0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047D8D0(void*, void*);   // 0x000000014047D8D0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047DDF0(void*);   // 0x000000014047DDF0
void sub_000000014047E040(void*, void*);   // 0x000000014047E040
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void* sub_000000014047E4F0(Object_14047E4F0_1*);   // 0x000000014047E4F0
void* sub_000000014047E740(void*, void*, Object_14047E740_Arg3);   // 0x000000014047E740
void* sub_000000014047E950(void*, void*);   // 0x000000014047E950
void* sub_000000014047EC10(void*, void*, void*);   // 0x000000014047EC10
void* sub_000000014047ED70(void*, void*, void*);   // 0x000000014047ED70
void* sub_000000014047EE60(void*);   // 0x000000014047EE60
void sub_000000014047F200(void*, void*);   // 0x000000014047F200
void sub_000000014047F330(void*, void*);   // 0x000000014047F330
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void sub_0000000140480ED0(void*, unsigned long long, unsigned char);   // 0x0000000140480ED0
void* sub_0000000140480FA0(void*);   // 0x0000000140480FA0
void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0
void sub_0000000140480FE0(Object_140480FE0*, Object_140480FE0_1*);   // 0x0000000140480FE0
void sub_0000000140481120(void*, void*);   // 0x0000000140481120
void sub_0000000140481260(Object_140481260*, Object_140481260_1*);   // 0x0000000140481260
void sub_00000001404813A0(void*, void*);   // 0x00000001404813A0
void* sub_0000000140481420(void*);   // 0x0000000140481420
bool sub_0000000140481490();   // 0x0000000140481490
void sub_0000000140481A40(void*);   // 0x0000000140481A40
void sub_0000000140481AD0(void*);   // 0x0000000140481AD0
int sub_0000000140481B60(unsigned char);   // 0x0000000140481B60
void MSG_SendWord(unsigned char, unsigned short);   // 0x0000000140481B90
void sub_0000000140481D00(Object_140481D00_2*);   // 0x0000000140481D00
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_0000000140482050(unsigned char, int, int, int, int, int);   // 0x0000000140482050
void sub_0000000140482A30(int, int, int, int, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140482A30
void sub_0000000140482CB0(int, int, unsigned short);   // 0x0000000140482CB0
void sub_0000000140482E00(int, int);   // 0x0000000140482E00
void sub_0000000140482E50();   // 0x0000000140482E50
void sub_00000001404831B0(int, int, int, int, int);   // 0x00000001404831B0
void sub_0000000140483260(void*);   // 0x0000000140483260
void* sub_0000000140485570(void*);   // 0x0000000140485570
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void sub_00000001404863D0(Object_1404863D0*);   // 0x00000001404863D0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
int sub_0000000140488EC0(unsigned int);   // 0x0000000140488EC0
int sub_0000000140488EF0(unsigned int);   // 0x0000000140488EF0
void SELECT_RefreshHoverUnit(int, void*);   // 0x0000000140488F20
void SELECT_ClearSelection(int);   // 0x0000000140488FD0
void sub_0000000140489010(int);   // 0x0000000140489010
bool sub_00000001404892D0();   // 0x00000001404892D0
void sub_00000001404892E0();   // 0x00000001404892E0
bool sub_000000014048D020(Object_14048D020*);   // 0x000000014048D020
void sub_000000014048DE90(Object_14048DE90*, int*, int*, int*, int*);   // 0x000000014048DE90
void sub_000000014048E050(Object_14048E050*, int*, int*);   // 0x000000014048E050
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
void sub_00000001404913D0(int);   // 0x00000001404913D0
int sub_0000000140492260();   // 0x0000000140492260
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
unsigned char sub_000000014049CD50(void*, int);   // 0x000000014049CD50
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
void sub_00000001404A2E30();   // 0x00000001404A2E30
void sub_00000001404A6FC0();   // 0x00000001404A6FC0
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void sub_00000001404B0050(UNIT*);   // 0x00000001404B0050
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_00000001404BA630();   // 0x00000001404BA630
void sub_00000001404BB6F0(unsigned char);   // 0x00000001404BB6F0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BD9C0(void*);   // 0x00000001404BD9C0
void sub_00000001404BE930(unsigned char);   // 0x00000001404BE930
bool sub_00000001404BE9F0(unsigned char);   // 0x00000001404BE9F0
void sub_00000001404BF640(unsigned char);   // 0x00000001404BF640
bool sub_00000001404BF710(unsigned char);   // 0x00000001404BF710
void* sub_00000001404BFBC0();   // 0x00000001404BFBC0
void* sub_00000001404BFBF0();   // 0x00000001404BFBF0
void sub_00000001404C0C30(unsigned char);   // 0x00000001404C0C30
void* sub_00000001404C21C0();   // 0x00000001404C21C0
void sub_00000001404C2750();   // 0x00000001404C2750
bool sub_00000001404C2770(void*);   // 0x00000001404C2770
void sub_00000001404C5460(void*, void*);   // 0x00000001404C5460
int sub_00000001404C5AB0(void*, void*);   // 0x00000001404C5AB0
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_00000001404C5D60(void*, void*, void*);   // 0x00000001404C5D60
void* sub_00000001404C5F30(void*, void*, void*);   // 0x00000001404C5F30
void sub_00000001404C6860(void*, void*, unsigned char);   // 0x00000001404C6860
void sub_00000001404C6880(void*, void*, unsigned char);   // 0x00000001404C6880
void* sub_00000001404C7090(void*);   // 0x00000001404C7090
void* sub_00000001404C70A0(void*);   // 0x00000001404C70A0
void* sub_00000001404C70B0(void*);   // 0x00000001404C70B0
void* sub_00000001404C70C0(void*);   // 0x00000001404C70C0
void* sub_00000001404C70D0(void*, void*);   // 0x00000001404C70D0
void* sub_00000001404C71E0(void*);   // 0x00000001404C71E0
void* sub_00000001404C73F0(void*);   // 0x00000001404C73F0
void* sub_00000001404C74D0(void*);   // 0x00000001404C74D0
void* sub_00000001404C74F0(void*);   // 0x00000001404C74F0
void* sub_00000001404C7500(void*);   // 0x00000001404C7500
void* sub_00000001404C7540(void*);   // 0x00000001404C7540
void* sub_00000001404C7560(void*);   // 0x00000001404C7560
void* sub_00000001404C7570(void*);   // 0x00000001404C7570
void* sub_00000001404C7580(void*);   // 0x00000001404C7580
void* sub_00000001404C7590(void*);   // 0x00000001404C7590
void* sub_00000001404C7D70(void*, void*);   // 0x00000001404C7D70
void sub_00000001404C81A0(void*);   // 0x00000001404C81A0
void* sub_00000001404C8360(void*, void*);   // 0x00000001404C8360
void* sub_00000001404C83C0(void*);   // 0x00000001404C83C0
void sub_00000001404C8680(void*);   // 0x00000001404C8680
void sub_00000001404C86A0(void*);   // 0x00000001404C86A0
void* sub_00000001404C8810(void*, void*);   // 0x00000001404C8810
void* sub_00000001404C8900(void*, void*);   // 0x00000001404C8900
void* sub_00000001404C8970(void*, void*);   // 0x00000001404C8970
void* sub_00000001404C89E0(void*, void*);   // 0x00000001404C89E0
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
void* sub_00000001404C8C30(void*);   // 0x00000001404C8C30
void* sub_00000001404C8CA0(void*);   // 0x00000001404C8CA0
void* sub_00000001404C8CD0(void*);   // 0x00000001404C8CD0
void sub_00000001404C9C50(void*, int);   // 0x00000001404C9C50
void* GetMessage(void*);   // 0x00000001404C9E60
void* sub_00000001404C9E70(void*);   // 0x00000001404C9E70
void* sub_00000001404C9E80_GetMessage(void*);   // 0x00000001404C9E80
void sub_00000001404CA040(void*);   // 0x00000001404CA040
void sub_00000001404CA080(void*);   // 0x00000001404CA080
void sub_00000001404CA0C0(void*);   // 0x00000001404CA0C0
int sub_00000001404CA5D0(void*);   // 0x00000001404CA5D0
int sub_00000001404CA5F0(void*);   // 0x00000001404CA5F0
int sub_00000001404CA610(void*);   // 0x00000001404CA610
void Finish(void*);   // 0x00000001404CA770
void sub_00000001404CA8E0(void*, int);   // 0x00000001404CA8E0
void sub_00000001404CA900(void*, int);   // 0x00000001404CA900
void sub_00000001404CA920(void*, int);   // 0x00000001404CA920
void sub_00000001404CB060(void*);   // 0x00000001404CB060
void sub_00000001404CB0C0(void*);   // 0x00000001404CB0C0
void sub_00000001404CB120(Array_1404CC0E0*);   // 0x00000001404CB120
void* sub_00000001404CC520(void*);   // 0x00000001404CC520
bool sub_00000001404CC770(void*);   // 0x00000001404CC770
bool sub_00000001404CC7B0(void*);   // 0x00000001404CC7B0
bool sub_00000001404CC7F0(void*);   // 0x00000001404CC7F0
bool HasValue(void*);   // 0x00000001404CCC50
void* sub_00000001404CCDE0(void*);   // 0x00000001404CCDE0
void* mutable_field2(void*);   // 0x00000001404CCE70
void sub_00000001404CD6E0(void*, void*);   // 0x00000001404CD6E0
void sub_00000001404CD7A0(void*, void*);   // 0x00000001404CD7A0
void sub_00000001404CD860(void*, void*);   // 0x00000001404CD860
void sub_00000001404CD920(void*, void*);   // 0x00000001404CD920
void sub_00000001404CDD80(void*, void*);   // 0x00000001404CDD80
void sub_00000001404CDFE0(void*);   // 0x00000001404CDFE0
void sub_00000001404CE0E0(void*, void*);   // 0x00000001404CE0E0
void sub_00000001404CE120(void*, void*);   // 0x00000001404CE120
void* sub_00000001404CE160(void*);   // 0x00000001404CE160
int sub_00000001404CE180(void*);   // 0x00000001404CE180
void* sub_00000001404CE1C0(void*);   // 0x00000001404CE1C0
void* sub_00000001404CE1E0(void*);   // 0x00000001404CE1E0
void sub_00000001404CE200(void*, void*);   // 0x00000001404CE200
void* sub_00000001404CE340(void*);   // 0x00000001404CE340
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
void* sub_00000001404D35F0(void*);   // 0x00000001404D35F0
void sub_00000001404D3600(void*, Object_1404D1C10_1);   // 0x00000001404D3600
void sub_00000001404D3680(void*, Object_1404D1D80_6);   // 0x00000001404D3680
void sub_00000001404D3700(void*, void*, unsigned char);   // 0x00000001404D3700
void* sub_00000001404D37D0(void*);   // 0x00000001404D37D0
void sub_00000001404D3900(void*, void*, void*);   // 0x00000001404D3900
void* sub_00000001404D39D0(void*);   // 0x00000001404D39D0
void* sub_00000001404D39F0(void*);   // 0x00000001404D39F0
Object_1404D1C10_1 sub_00000001404D3A80(void*, void*, void*);   // 0x00000001404D3A80
void sub_00000001404D3C80(void*);   // 0x00000001404D3C80
void sub_00000001404D3EA0(void*);   // 0x00000001404D3EA0
int sub_00000001404D4890(void*);   // 0x00000001404D4890
void* sub_00000001404D4CC0(void*);   // 0x00000001404D4CC0
void* sub_00000001404D4D30(void*);   // 0x00000001404D4D30
void sub_00000001404D4EA0(void*, void*);   // 0x00000001404D4EA0
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
void* sub_00000001404D8DC0();   // 0x00000001404D8DC0
bool sub_00000001404DBD50(D2AssertSite*, const char*, const unsigned int&);   // 0x00000001404DBD50
bool sub_00000001404DBE90(D2AssertSite*, const char*, ...);   // 0x00000001404DBE90
bool sub_00000001404DBFC0(D2AssertSite*, const char*, ...);   // 0x00000001404DBFC0
bool sub_00000001404DC0F0(void*, void*);   // 0x00000001404DC0F0
void sub_00000001404DC3B0(void*, Object_1404D8DF0_2);   // 0x00000001404DC3B0
void sub_00000001404DC430(void*, unsigned char);   // 0x00000001404DC430
void sub_00000001404DCB70(PropertyStore*, unsigned long long, const int&);   // 0x00000001404DCB70
void* sub_00000001404DCD40(void*, void*);   // 0x00000001404DCD40
void* sub_00000001404DCDE0(void*, void*);   // 0x00000001404DCDE0
void* sub_00000001404DCE10(void*, void*);   // 0x00000001404DCE10
void sub_00000001404DCE40(void*, void*, void*);   // 0x00000001404DCE40
void* sub_00000001404DCE80(void*, void*, void*);   // 0x00000001404DCE80
void* sub_00000001404DCEC0(void*, void*, void*);   // 0x00000001404DCEC0
void* sub_00000001404DCF00(void*, void*, void*);   // 0x00000001404DCF00
int sub_00000001404DD200(void*, void*, void*, int);   // 0x00000001404DD200
int sub_00000001404DD780(void*, void*, void*, int);   // 0x00000001404DD780
int sub_00000001404DDA40(void*, void*, void*, int);   // 0x00000001404DDA40
int sub_00000001404DDD00(void*, void*, void*, int);   // 0x00000001404DDD00
int sub_00000001404DDFC0(void*, void*, void*, int);   // 0x00000001404DDFC0
int sub_00000001404DE280(void*, void*, void*, int);   // 0x00000001404DE280
int sub_00000001404DEAC0(void*, void*, void*, int);   // 0x00000001404DEAC0
int sub_00000001404DF660(void*, void*, void*, int);   // 0x00000001404DF660
void* sub_00000001404E0B90(void*);   // 0x00000001404E0B90
void* sub_00000001404E0BB0(void*);   // 0x00000001404E0BB0
void* sub_00000001404E0BD0(void*);   // 0x00000001404E0BD0
void* sub_00000001404E0BE0(void*);   // 0x00000001404E0BE0
void* sub_00000001404E0CB0(void*, void*);   // 0x00000001404E0CB0
void sub_00000001404E0DF0(void*, void*);   // 0x00000001404E0DF0
void* sub_00000001404E0E70(void*, void*);   // 0x00000001404E0E70
int sub_00000001404E1BF0(void*, void*, void*, void*, void*, int);   // 0x00000001404E1BF0
void sub_00000001404E1E50(void*, void*);   // 0x00000001404E1E50
void sub_00000001404E1E80(void*, void*);   // 0x00000001404E1E80
void* sub_00000001404E1EB0(void*, void*);   // 0x00000001404E1EB0
void* sub_00000001404E2040(void*, void*);   // 0x00000001404E2040
void sub_00000001404E2070(void*, void*);   // 0x00000001404E2070
void* sub_00000001404E2150(void*, void*, void*, void*, void*, void*);   // 0x00000001404E2150
void sub_00000001404E21D0(void*, void*);   // 0x00000001404E21D0
void* sub_00000001404E2270(void*, void*);   // 0x00000001404E2270
void sub_00000001404E2AC0(void*);   // 0x00000001404E2AC0
void sub_00000001404E2C00(void*);   // 0x00000001404E2C00
void sub_00000001404E2C80(void*);   // 0x00000001404E2C80
void* sub_00000001404E2D40(void*, void*);   // 0x00000001404E2D40
void* sub_00000001404E3080(void*);   // 0x00000001404E3080
void* sub_00000001404E30A0(void*);   // 0x00000001404E30A0
void sub_00000001404E3120(void*);   // 0x00000001404E3120
void sub_00000001404E3150(void*);   // 0x00000001404E3150
int sub_00000001404E3210(int);   // 0x00000001404E3210
bool sub_00000001404E3B00(void*, unsigned char);   // 0x00000001404E3B00
int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
void* sub_00000001404E43E0(void*);   // 0x00000001404E43E0
void* sub_00000001404E4530(void*);   // 0x00000001404E4530
void sub_00000001404E4C50(void*, void*);   // 0x00000001404E4C50
void sub_00000001404E4D30(void*, void*);   // 0x00000001404E4D30
void sub_00000001404E5270(void*);   // 0x00000001404E5270
void* sub_00000001404E56F0(void*);   // 0x00000001404E56F0
void* sub_00000001404E5800(void*);   // 0x00000001404E5800
void* sub_00000001404E5820(void*);   // 0x00000001404E5820
void* sub_00000001404E5840(void*);   // 0x00000001404E5840
void* sub_00000001404E5860(void*);   // 0x00000001404E5860
void* sub_00000001404E5880(void*);   // 0x00000001404E5880
bool sub_00000001404E58F0(void*);   // 0x00000001404E58F0
void* sub_00000001404E5A80(void*);   // 0x00000001404E5A80
void sub_00000001404E5CA0(void*, void*);   // 0x00000001404E5CA0
void sub_00000001404E5D50(void*, void*);   // 0x00000001404E5D50
void sub_00000001404E5F00(Object_1404E5F00*, int);   // 0x00000001404E5F00
void sub_00000001404E5F40(Object_1404E5F40*, int);   // 0x00000001404E5F40
void sub_00000001404E6740(unsigned char);   // 0x00000001404E6740
void sub_00000001404E67A0();   // 0x00000001404E67A0
int sub_00000001404E7DE0(void*, void*, ...);   // 0x00000001404E7DE0
void* sub_00000001404E8E30(void*, Object_140354240_1*, Object_140354240_1*, void*);   // 0x00000001404E8E30
void sub_00000001404E9610(unsigned char);   // 0x00000001404E9610
void sub_00000001404E99B0();   // 0x00000001404E99B0
void sub_00000001404E99D0();   // 0x00000001404E99D0
void sub_00000001404E99F0();   // 0x00000001404E99F0
void sub_00000001404EA340();   // 0x00000001404EA340
void sub_00000001404EA3D0();   // 0x00000001404EA3D0
void sub_00000001404EA420();   // 0x00000001404EA420
void sub_00000001404EA460();   // 0x00000001404EA460
void sub_00000001404EAC50();   // 0x00000001404EAC50
void sub_00000001404EB230();   // 0x00000001404EB230
void sub_00000001404EB270();   // 0x00000001404EB270
void sub_00000001404EB2B0();   // 0x00000001404EB2B0
int sub_00000001404EB840(void*);   // 0x00000001404EB840
void sub_00000001404EBE00();   // 0x00000001404EBE00
void* sub_000000014050AED0(void*);   // 0x000000014050AED0
void* sub_000000014050AF10(Object_14050AF10*);   // 0x000000014050AF10
void* sub_000000014050AF90(void*);   // 0x000000014050AF90
void* sub_000000014050B000(void*);   // 0x000000014050B000
void* sub_000000014050B020(void*);   // 0x000000014050B020
void* ROSTER_FindRosterUnitById(int);   // 0x000000014050B190
void* sub_000000014050B1C0(void*);   // 0x000000014050B1C0
unsigned short ROSTER_GetEntryIndex(Object_14050B300*);   // 0x000000014050B300
int ROSTER_IsHostileRelation(int, int);   // 0x000000014050BCE0
int ROSTER_GetRecordUnitId(Object_14050BD80*);   // 0x000000014050BD80
int sub_000000014050BE00(int);   // 0x000000014050BE00
void ROSTER_GetPosition(void*, Object_14050BE60*, Object_14050BE60_2*);   // 0x000000014050BE60
int ROSTER_GetLevelId(Object_14050BED0*);   // 0x000000014050BED0
void* sub_000000014050BF00(int);   // 0x000000014050BF00
void* ROSTER_GetUnitName(UNIT*);   // 0x000000014050BF60
void* RosterGetField40(UNIT*);   // 0x000000014050C0A0
int ROSTER_GetOtherPartyLife(int);   // 0x000000014050CDA0
void sub_000000014050D030(void*, int, int, void*, unsigned short, unsigned short, unsigned short, int, unsigned short, void*, void*, void*);   // 0x000000014050D030
void* sub_000000014050DFD0(int);   // 0x000000014050DFD0
int ROSTERPETS_GetPetRelation(int);   // 0x0000000140510D90
int RosterPetsCountOfType(UNIT*, int, unsigned char);   // 0x0000000140510FF0
int ROSTERPETS_FindPetIdByOwner(UNIT*, int, int);   // 0x00000001405111B0
int sub_0000000140511370(int);   // 0x0000000140511370
int ROSTERPETS_FindRosterIndex(int);   // 0x00000001405114B0
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
int sub_00000001405131B0(void*, int, int);   // 0x00000001405131B0
void sub_000000014051D480(void*);   // 0x000000014051D480
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051E700(Object_14051E700*, unsigned char, void*, int);   // 0x000000014051E700
void sub_000000014051EDB0(void*, int, int, unsigned char);   // 0x000000014051EDB0
bool sub_000000014051EF20(void*, int);   // 0x000000014051EF20
int sub_000000014051FFE0(void*, unsigned int);   // 0x000000014051FFE0
bool sub_0000000140520240(void*, int);   // 0x0000000140520240
bool sub_0000000140529620(D2AssertSite*, const char*, const void*);   // 0x0000000140529620
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
int sub_00000001405337A0(void*);   // 0x00000001405337A0
void CURSOR_SetCursorItemState(UNIT*);   // 0x0000000140536270
void* sub_0000000140536350();   // 0x0000000140536350
void CursorDraw();   // 0x0000000140536540
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
void sub_0000000140536CB0(Object_140536CB0_Arg1);   // 0x0000000140536CB0
int sub_0000000140536D40();   // 0x0000000140536D40
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void AUTOMAP_RemoveUnitOverlay(UNIT*, int, int);   // 0x000000014053C230
int GFX_HasOverlay(void*, int);   // 0x000000014053C910
void sub_000000014053E190();   // 0x000000014053E190
void sub_000000014053E1C0();   // 0x000000014053E1C0
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void* GetItemInCursor();   // 0x000000014054CA80
void sub_0000000140550480(void*, int);   // 0x0000000140550480
void sub_00000001405531B0(UNIT*, UNIT*, UNIT*, UNIT*);   // 0x00000001405531B0
void sub_00000001405537A0();   // 0x00000001405537A0
bool sub_0000000140558090(D2AssertSite*, const char*, const void*);   // 0x0000000140558090
void* sub_000000014055BBD0(void*);   // 0x000000014055BBD0
void* sub_000000014055BC00(void*);   // 0x000000014055BC00
void* sub_000000014055D2E0(void*);   // 0x000000014055D2E0
void* sub_000000014055E020(void*);   // 0x000000014055E020
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_0000000140560C10(void*, void*);   // 0x0000000140560C10
void* sub_0000000140561350(void*, void*);   // 0x0000000140561350
bool has_value(void*);   // 0x0000000140561820
void* value(void*);   // 0x00000001405628F0
void* sub_0000000140564F50(void*, void*);   // 0x0000000140564F50
void sub_0000000140578380();   // 0x0000000140578380
void sub_0000000140579C40();   // 0x0000000140579C40
int sub_000000014057B090(unsigned short*, int);   // 0x000000014057B090
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_000000014059C1B0(void*, void*);   // 0x000000014059C1B0
int sub_00000001405E4240(void*);   // 0x00000001405E4240
void* sub_00000001405E4320(void*, void*, void*);   // 0x00000001405E4320
void sub_00000001405E4500(void*, void*);   // 0x00000001405E4500
void* sub_00000001405E4700(void*, int);   // 0x00000001405E4700
void* sub_00000001405E4770(void*, void*);   // 0x00000001405E4770
bool bcIsWhitespace(int);   // 0x00000001405E4840
void* sub_00000001405E48A0(void*);   // 0x00000001405E48A0
void* GetInteractionTarget(TargetingController*, int);   // 0x00000001405E5630
void* GetLootTarget(TargetingController*);   // 0x00000001405E5800
void sub_00000001405E7AB0(Object_1405E7AB0*);   // 0x00000001405E7AB0
void sub_00000001405E7AE0(Object_1405E7AE0*, int);   // 0x00000001405E7AE0
unsigned char sub_00000001405EFA50(void*, UNIT*);   // 0x00000001405EFA50
bool sub_00000001405F9E30();   // 0x00000001405F9E30
void sub_00000001405FA4A0(void*, int);   // 0x00000001405FA4A0
void* sub_00000001405FAA80();   // 0x00000001405FAA80
void sub_00000001405FCA30();   // 0x00000001405FCA30
void sub_00000001405FE470(void*, void*);   // 0x00000001405FE470
void sub_00000001405FE5F0(void*, void*);   // 0x00000001405FE5F0
void* sub_00000001405FE680(void*, void*, void*);   // 0x00000001405FE680
void* sub_00000001405FE8A0(void*, void*);   // 0x00000001405FE8A0
int sub_00000001405FEB90(void*, void*, void*, int);   // 0x00000001405FEB90
int sub_00000001405FEE50(void*, void*, void*, int);   // 0x00000001405FEE50
int sub_00000001405FF110(void*, void*, void*, int);   // 0x00000001405FF110
int sub_00000001405FF950(void*, void*, void*, int);   // 0x00000001405FF950
void* sub_0000000140600380(void*);   // 0x0000000140600380
void* sub_00000001406003A0(void*);   // 0x00000001406003A0
void* sub_0000000140600460(void*, void*);   // 0x0000000140600460
int sub_00000001406009F0(void*, void*, void*, void*, void*, int);   // 0x00000001406009F0
void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0
void sub_0000000140600D40(void*, void*);   // 0x0000000140600D40
void sub_0000000140600D70(void*, void*);   // 0x0000000140600D70
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void* sub_00000001406010C0(void*);   // 0x00000001406010C0
void sub_00000001406010E0(void*);   // 0x00000001406010E0
bool sub_0000000140601150(void*, unsigned char);   // 0x0000000140601150
void* sub_00000001406011B0(void*);   // 0x00000001406011B0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void sub_00000001406011F0(void*, void*);   // 0x00000001406011F0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void* SOUNDINST_PlaySound(int, UNIT*, int, int, bool);   // 0x0000000140601530
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
void sub_0000000140601F50();   // 0x0000000140601F50
void sub_0000000140602C80();   // 0x0000000140602C80
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
int MONSTER_IsChampionMonster(void*);   // 0x0000000140610AD0
int MONSTER_IsUniqueMonster(void*);   // 0x0000000140610B50
int sub_0000000140614140(void*);   // 0x0000000140614140
void* sub_00000001406389D0(void*);   // 0x00000001406389D0
void sub_000000014063BC00(int, int);   // 0x000000014063BC00
void sub_000000014063BDC0(int, int, int, int);   // 0x000000014063BDC0
int sub_000000014063BE40(int, int, int);   // 0x000000014063BE40
void* sub_0000000140642760();   // 0x0000000140642760
void* sub_00000001406434A0(void*, void*, void*, void*);   // 0x00000001406434A0
void* sub_0000000140643660(void*, void*);   // 0x0000000140643660
void* sub_0000000140643680(void*, void*, void*);   // 0x0000000140643680
void sub_0000000140643F50(void*, void*, void*, void*);   // 0x0000000140643F50
void* sub_0000000140644280(void*);   // 0x0000000140644280
void* sub_00000001406442E0(void*);   // 0x00000001406442E0
void* sub_00000001406442F0(void*);   // 0x00000001406442F0
void* Insert(void*, void*, void*);   // 0x0000000140644300
void* sub_00000001406445D0(void*, void*, void*);   // 0x00000001406445D0
void sub_00000001406448A0(void*, void*, void*);   // 0x00000001406448A0
void* sub_0000000140644B70(void*, void*, void*);   // 0x0000000140644B70
void* sub_0000000140644E40(void*);   // 0x0000000140644E40
void* sub_0000000140644E50(void*);   // 0x0000000140644E50
void* sub_00000001406451F0(void*, void*, void*, void*);   // 0x00000001406451F0
void sub_00000001406452E0(void*);   // 0x00000001406452E0
void* sub_0000000140645430(void*, void*);   // 0x0000000140645430
float sub_00000001406455D0(void*);   // 0x00000001406455D0
void* sub_0000000140645840(void*, void*);   // 0x0000000140645840
bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
void* sub_0000000140645AB0(void*, void*);   // 0x0000000140645AB0
void* sub_0000000140645B20(void*);   // 0x0000000140645B20
void* sub_0000000140645B50(void*);   // 0x0000000140645B50
void* sub_0000000140645B80(void*);   // 0x0000000140645B80
void* sub_0000000140645BC0(void*);   // 0x0000000140645BC0
void* sub_0000000140646080(void*, int);   // 0x0000000140646080
bool sub_0000000140646110(void*);   // 0x0000000140646110
bool sub_00000001406463B0(void*);   // 0x00000001406463B0
void* sub_0000000140646450(void*, void*);   // 0x0000000140646450
bool sub_0000000140646480(void*);   // 0x0000000140646480
void* sub_0000000140646650(void*, void*, void*);   // 0x0000000140646650
void* sub_0000000140646710(void*, void*);   // 0x0000000140646710
void* sub_0000000140646890(void*, void*);   // 0x0000000140646890
void sub_00000001406468D0(void*);   // 0x00000001406468D0
void* sub_0000000140646A10(void*, void*);   // 0x0000000140646A10
void* sub_0000000140646A70(void*);   // 0x0000000140646A70
void* sub_0000000140646A90(void*);   // 0x0000000140646A90
void sub_0000000140646B00(void*, void*);   // 0x0000000140646B00
bool sub_0000000140646B50(void*);   // 0x0000000140646B50
bool sub_0000000140646B90(void*);   // 0x0000000140646B90
bool sub_0000000140646BD0(void*);   // 0x0000000140646BD0
bool sub_0000000140646C10(void*);   // 0x0000000140646C10
bool sub_0000000140646C50(void*);   // 0x0000000140646C50
void* sub_0000000140646C90(void*, void*);   // 0x0000000140646C90
void* sub_0000000140646D00(void*, void*);   // 0x0000000140646D00
void* sub_0000000140646D70(void*, void*);   // 0x0000000140646D70
void* sub_0000000140646DE0(void*, void*);   // 0x0000000140646DE0
void* sub_0000000140646E50(void*, void*);   // 0x0000000140646E50
void sub_00000001406472F0(void*, void*, void*);   // 0x00000001406472F0
int sub_0000000140647D80(void*, void*);   // 0x0000000140647D80
int sub_00000001406482F0(void*, void*);   // 0x00000001406482F0
void* sub_0000000140648860(void*, void*);   // 0x0000000140648860
void* sub_0000000140648B80(void*, void*, void*);   // 0x0000000140648B80
void sub_0000000140648CE0(void*, void*, void*);   // 0x0000000140648CE0
void* sub_0000000140648FA0(void*, void*, void*);   // 0x0000000140648FA0
void* sub_0000000140649260(void*, void*, void*);   // 0x0000000140649260
void* sub_0000000140649520(void*, void*, void*);   // 0x0000000140649520
void* sub_00000001406497E0(void*, void*, void*);   // 0x00000001406497E0
void sub_000000014064A020(void*, void*);   // 0x000000014064A020
void* sub_000000014064A0E0(void*);   // 0x000000014064A0E0
void sub_000000014064A120(void*);   // 0x000000014064A120
void sub_000000014064A1A0(void*, UNIT*, int, int);   // 0x000000014064A1A0
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
void ITEM_RefreshUnitEquipment(void*);   // 0x0000000140650770
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
void* sub_0000000140656E00(Object_140656E00*);   // 0x0000000140656E00
void sub_000000014065C2A0();   // 0x000000014065C2A0
bool sub_000000014065E1F0(int);   // 0x000000014065E1F0
void sub_000000014065E2F0();   // 0x000000014065E2F0
void sub_000000014065E460();   // 0x000000014065E460
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_00000001406921E0(void*, unsigned char, void*, unsigned int, int, void*);   // 0x00000001406921E0
bool sub_00000001406924B0(void*, void*);   // 0x00000001406924B0
bool sub_00000001406925F0(UNIT*, unsigned char*, void*);   // 0x00000001406925F0
unsigned short sub_00000001406927F0(int);   // 0x00000001406927F0
void sub_0000000140698910();   // 0x0000000140698910
void sub_0000000140698930();   // 0x0000000140698930
void sub_0000000140698950();   // 0x0000000140698950
void sub_0000000140698970();   // 0x0000000140698970
void sub_0000000140699B10();   // 0x0000000140699B10
void sub_000000014069EDC0(unsigned char);   // 0x000000014069EDC0
void sub_000000014069EF30();   // 0x000000014069EF30
bool sub_000000014069EF70();   // 0x000000014069EF70
bool sub_000000014069F010();   // 0x000000014069F010
void sub_000000014069F040();   // 0x000000014069F040
void* sub_000000014069F740(void*);   // 0x000000014069F740
void* sub_000000014069F900(void*, void*);   // 0x000000014069F900
void* sub_00000001406A1E30();   // 0x00000001406A1E30
void sub_00000001406A1EE0();   // 0x00000001406A1EE0
void sub_00000001406A1F20();   // 0x00000001406A1F20
void sub_00000001406A4620();   // 0x00000001406A4620
int sub_00000001406A7B00();   // 0x00000001406A7B00
int sub_00000001406A7B10();   // 0x00000001406A7B10
bool sub_00000001406A7B20();   // 0x00000001406A7B20
bool sub_00000001406A7B80();   // 0x00000001406A7B80
void sub_00000001406A7BF0();   // 0x00000001406A7BF0
void sub_00000001406A7C70(void*);   // 0x00000001406A7C70
bool sub_00000001406AAD80(unsigned char);   // 0x00000001406AAD80
bool sub_00000001406AADF0(unsigned char);   // 0x00000001406AADF0
void sub_00000001406AC8E0(void*, void*);   // 0x00000001406AC8E0
void* sub_00000001406AC9F0(void*);   // 0x00000001406AC9F0
void sub_00000001406ACA60(void*, void*, sub_00000001406B20D0_Allocator);   // 0x00000001406ACA60
void sub_00000001406ACAA0(void*, void*, unsigned char);   // 0x00000001406ACAA0
void sub_00000001406ACAC0(void*, void*, unsigned char);   // 0x00000001406ACAC0
void sub_00000001406ACB00(void*, void*, unsigned char);   // 0x00000001406ACB00
void* sub_00000001406ACE90(void*);   // 0x00000001406ACE90
void sub_00000001406AD0E0(void*, void*, void*);   // 0x00000001406AD0E0
void sub_00000001406AD3A0(void*, void*, const int&, const int&, const unsigned short&, const unsigned short&, const int&);   // 0x00000001406AD3A0
void sub_00000001406ADB10(void*, const int&, const int&, const int&, const unsigned short&, const unsigned short&, const int&);   // 0x00000001406ADB10
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0
void* sub_00000001406ADED0(void*);   // 0x00000001406ADED0
void* sub_00000001406ADEE0(void*);   // 0x00000001406ADEE0
void* sub_00000001406ADF00(void*);   // 0x00000001406ADF00
void* sub_00000001406ADF20(void*);   // 0x00000001406ADF20
void* sub_00000001406ADF30(void*);   // 0x00000001406ADF30
void* sub_00000001406ADF40(void*, void*, void*);   // 0x00000001406ADF40
void* sub_00000001406AE180(void*, void*);   // 0x00000001406AE180
void* sub_00000001406AE2B0(void*, void*, void*);   // 0x00000001406AE2B0
void sub_00000001406AE2F0(void*, void*, void*);   // 0x00000001406AE2F0
void* sub_00000001406AE340(void*, void*);   // 0x00000001406AE340
void* sub_00000001406AE750(void*, void*);   // 0x00000001406AE750
void sub_00000001406AE7D0(void*);   // 0x00000001406AE7D0
void* sub_00000001406AE800(void*);   // 0x00000001406AE800
void sub_00000001406AE860(void*);   // 0x00000001406AE860
void* sub_00000001406AE890(void*);   // 0x00000001406AE890
void sub_00000001406AE8C0(void*);   // 0x00000001406AE8C0
void* sub_00000001406AE8F0(void*);   // 0x00000001406AE8F0
void sub_00000001406AECC0(void*);   // 0x00000001406AECC0
void sub_00000001406AED20(void*);   // 0x00000001406AED20
void sub_00000001406AED40(void*);   // 0x00000001406AED40
void sub_00000001406AED60(void*);   // 0x00000001406AED60
void sub_00000001406AED80(void*);   // 0x00000001406AED80
bool sub_00000001406AEE10(void*, void*);   // 0x00000001406AEE10
bool sub_00000001406AEE60(void*, void*);   // 0x00000001406AEE60
int* sub_00000001406AEEB0(void*, int*);   // 0x00000001406AEEB0
void* sub_00000001406AF0F0(void*, void*);   // 0x00000001406AF0F0
void* sub_00000001406AF160(void*);   // 0x00000001406AF160
void* sub_00000001406AF1C0(void*);   // 0x00000001406AF1C0
bool sub_00000001406AFD60(void*, void*);   // 0x00000001406AFD60
void sub_00000001406B0480(void*);   // 0x00000001406B0480
void sub_00000001406B04E0(void*);   // 0x00000001406B04E0
void* sub_00000001406B1D90(void*, void*);   // 0x00000001406B1D90
void* sub_00000001406B1E90(void*);   // 0x00000001406B1E90
void* sub_00000001406B1EB0(void*);   // 0x00000001406B1EB0
void* sub_00000001406B1ED0(void*);   // 0x00000001406B1ED0
void* sub_00000001406B1EF0(void*);   // 0x00000001406B1EF0
void* sub_00000001406B1F10(void*);   // 0x00000001406B1F10
void* sub_00000001406B1F30(void*);   // 0x00000001406B1F30
void* sub_00000001406B1F50(void*);   // 0x00000001406B1F50
void sub_00000001406B1F70(void*);   // 0x00000001406B1F70
void sub_00000001406B2070(void*);   // 0x00000001406B2070
void* sub_00000001406B2400(void*, void*);   // 0x00000001406B2400
void* sub_00000001406B2470(void*);   // 0x00000001406B2470
void* sub_00000001406B24A0(void*);   // 0x00000001406B24A0
void* sub_00000001406B24C0(void*);   // 0x00000001406B24C0
void* sub_00000001406B24E0(void*);   // 0x00000001406B24E0
void* sub_00000001406B2510(void*, void*, Object_1406B2510_Arg3);   // 0x00000001406B2510
void* sub_00000001406B27C0(void*, void*, void*);   // 0x00000001406B27C0
bool sub_00000001406B2920(void*);   // 0x00000001406B2920
int sub_00000001406B29C0();   // 0x00000001406B29C0
void sub_00000001406B3140(void*, void*);   // 0x00000001406B3140
void sub_00000001406B3200(void*, void*);   // 0x00000001406B3200
void sub_00000001406B32C0(void*, void*);   // 0x00000001406B32C0
void sub_00000001406B3380(void*, void*);   // 0x00000001406B3380
void sub_00000001406B3440(void*, void*);   // 0x00000001406B3440
void sub_00000001406B3500(void*, void*);   // 0x00000001406B3500
void sub_00000001406B35C0(void*, void*);   // 0x00000001406B35C0
void* sub_00000001406B3680(void*);   // 0x00000001406B3680
void* sub_00000001406B36A0(void*);   // 0x00000001406B36A0
void* sub_00000001406B36C0(void*);   // 0x00000001406B36C0
void* sub_00000001406B36E0(void*);   // 0x00000001406B36E0
void* sub_00000001406B3700(void*);   // 0x00000001406B3700
void* sub_00000001406B3850(void*);   // 0x00000001406B3850
void sub_00000001406B4960();   // 0x00000001406B4960
void* sub_00000001406BAD40(Object_1406BAD40*, void*, Object_1404078F0_7, int, void*, void*, Object_1406BAD40_2*, unsigned char);   // 0x00000001406BAD40
void sub_00000001406BCED0(int*, int*);   // 0x00000001406BCED0
bool sub_00000001406BD750();   // 0x00000001406BD750
void* sub_00000001406BDC80(void*, void*);   // 0x00000001406BDC80
bool sub_00000001406BDDA0(unsigned char);   // 0x00000001406BDDA0
void* sub_00000001406BDEF0(void*);   // 0x00000001406BDEF0
void* sub_00000001406BDF10(void*);   // 0x00000001406BDF10
void sub_00000001406BDF30(void*);   // 0x00000001406BDF30
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
void* sub_00000001406F1F60();   // 0x00000001406F1F60
void* sub_00000001406F21C0();   // 0x00000001406F21C0
void* sub_00000001406F6200(void*, void*);   // 0x00000001406F6200
void* sub_00000001406F6310(void*, void*);   // 0x00000001406F6310
void sub_00000001406F6AA0(void*, void*, void*);   // 0x00000001406F6AA0
void sub_00000001406F6E40(void*, void*, void*, int);   // 0x00000001406F6E40
void sub_00000001406F7270(void*, void*, void*, void*, void*);   // 0x00000001406F7270
void* sub_00000001406F7870(void*, void*);   // 0x00000001406F7870
void* sub_00000001406F7950(void*, void*);   // 0x00000001406F7950
void* sub_00000001406F87A0(void*);   // 0x00000001406F87A0
void* sub_00000001406F87F0(void*);   // 0x00000001406F87F0
void* sub_00000001406F8840(void*);   // 0x00000001406F8840
void sub_00000001406F8C40(void*);   // 0x00000001406F8C40
void sub_00000001406F8C70(void*);   // 0x00000001406F8C70
bool sub_00000001406F8D90(void*, void*);   // 0x00000001406F8D90
void* sub_00000001406F8E80(void*);   // 0x00000001406F8E80
void* sub_00000001406F8EE0(void*);   // 0x00000001406F8EE0
void* sub_00000001406FA3C0(void*, int);   // 0x00000001406FA3C0
void* sub_00000001406FA480(void*);   // 0x00000001406FA480
void* sub_00000001406FA4A0(void*);   // 0x00000001406FA4A0
void* sub_00000001406FA4E0(void*);   // 0x00000001406FA4E0
void* sub_00000001406FA520(void*);   // 0x00000001406FA520
void* sub_00000001406FA540(void*);   // 0x00000001406FA540
int sub_00000001406FA680(void*);   // 0x00000001406FA680
void* sub_00000001406FA6A0(void*);   // 0x00000001406FA6A0
bool sub_00000001406FA7E0(void*);   // 0x00000001406FA7E0
void sub_00000001406FA9C0(void*, int);   // 0x00000001406FA9C0
void* sub_00000001406FB690(void*, void*);   // 0x00000001406FB690
void* sub_00000001406FB990(void*, void*);   // 0x00000001406FB990
void sub_00000001406FBB90(void*, void*);   // 0x00000001406FBB90
void* sub_00000001406FBED0(void*, void*);   // 0x00000001406FBED0
void* sub_000000014070C780(void*);   // 0x000000014070C780
int sub_000000014070C7A0(UNIT*, void*);   // 0x000000014070C7A0
void sub_0000000140717760();   // 0x0000000140717760
int sub_0000000140721EE0(void*, int);   // 0x0000000140721EE0
void sub_00000001407263D0(int);   // 0x00000001407263D0
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void sub_0000000140728670(Object_140728670*, void*);   // 0x0000000140728670
int sub_0000000140729CF0();   // 0x0000000140729CF0
void* sub_0000000140734510(void*, unsigned char);   // 0x0000000140734510
void* sub_0000000140734B70(void*, void*, void*);   // 0x0000000140734B70
void* sub_0000000140734D60(void*);   // 0x0000000140734D60
void* sub_0000000140734D70(void*);   // 0x0000000140734D70
void* sub_0000000140734DB0(void*, void*);   // 0x0000000140734DB0
void* sub_0000000140734EC0(void*, void*);   // 0x0000000140734EC0
void sub_0000000140734EF0(void*, void*);   // 0x0000000140734EF0
void* sub_0000000140734F30(void*);   // 0x0000000140734F30
void sub_0000000140735210(void*);   // 0x0000000140735210
void sub_0000000140735290(void*);   // 0x0000000140735290
void sub_0000000140735840(void*, void*);   // 0x0000000140735840
void* sub_0000000140735FA0(void*);   // 0x0000000140735FA0
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
long long sub_0000000140736020(char*);   // 0x0000000140736020
void* sub_0000000140736040(void*);   // 0x0000000140736040
int sub_0000000140736280(int);   // 0x0000000140736280
int sub_0000000140848570(unsigned char, int, int);   // 0x0000000140848570
void* sub_000000014085F350(void*, void*);   // 0x000000014085F350
void* sub_000000014085F370(void*, void*, void*);   // 0x000000014085F370
void* sub_000000014085F3C0(void*, void*, void*);   // 0x000000014085F3C0
void sub_000000014085F930(void*);   // 0x000000014085F930
void* sub_000000014085FA00(void*, void*, void*, void*);   // 0x000000014085FA00
void* sub_000000014085FA60(void*);   // 0x000000014085FA60
void sub_000000014085FAD0(void*);   // 0x000000014085FAD0
bool sub_000000014085FB20(void*, void*);   // 0x000000014085FB20
void* sub_0000000140860B90(void*);   // 0x0000000140860B90
int sub_0000000140860BB0(void*);   // 0x0000000140860BB0
void* sub_0000000140860D00(void*, void*);   // 0x0000000140860D00
bool sub_0000000140860D30(void*);   // 0x0000000140860D30
void* sub_0000000140860EB0(void*, void*, void*);   // 0x0000000140860EB0
void* sub_0000000140860F70(void*, void*);   // 0x0000000140860F70
void sub_0000000140861000(void*);   // 0x0000000140861000
void* sub_00000001408610A0(void*, void*);   // 0x00000001408610A0
void* sub_00000001408611A0(void*, void*);   // 0x00000001408611A0
void* sub_0000000140861210(void*, void*, void*);   // 0x0000000140861210
void* sub_0000000140861370(void*);   // 0x0000000140861370
void sub_00000001408618D0(void*, void*);   // 0x00000001408618D0
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
void* sub_000000014088E200(void*, void*, void*);   // 0x000000014088E200
bool sub_0000000140895440(void*);   // 0x0000000140895440
bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
void* sub_00000001408B7E60(void*, void*);   // 0x00000001408B7E60
void* sub_00000001408B7F30(void*, void*, void*);   // 0x00000001408B7F30
void* sub_00000001408B8430(unsigned char, int);   // 0x00000001408B8430
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
void* sub_00000001408EC2C0(void*, void*);   // 0x00000001408EC2C0
void sub_00000001408EC3C0(void*, void*, void*);   // 0x00000001408EC3C0
void sub_00000001408ECCA0(void*);   // 0x00000001408ECCA0
void* sub_00000001408ECCD0(void*, void*);   // 0x00000001408ECCD0
void sub_00000001408ECD60(void*);   // 0x00000001408ECD60
void* sub_00000001408F6DE0();   // 0x00000001408F6DE0
bool sub_00000001408F7190(Object_1408F7190_1*, void*, unsigned char);   // 0x00000001408F7190
void sub_00000001408F9CA0(void*);   // 0x00000001408F9CA0
void* sub_00000001408FF9F0();   // 0x00000001408FF9F0
void* sub_000000014090B2D0(ROOM*, void*);   // 0x000000014090B2D0
void* DUNGEON_GetWallTilesFromRoom(void*, void*);   // 0x000000014090B810
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
int sub_000000014090C6D0(unsigned char, Object_14090C6D0*, int);   // 0x000000014090C6D0
int sub_000000014090D260(int);   // 0x000000014090D260
void* sub_000000014090E170(void*);   // 0x000000014090E170
void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140911060_FreeStats(UNIT*);   // 0x0000000140911060
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_0000000140912A20(void*, int, unsigned short);   // 0x0000000140912A20
int StatsGetListWithStateOrFlag(UNIT*, int, int);   // 0x0000000140912D10
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, void*);   // 0x0000000140913120
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
void sub_0000000140915840(unsigned char, void*, Object_140915840*);   // 0x0000000140915840
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int sub_00000001409161B0(void*, int);   // 0x00000001409161B0
int sub_0000000140916200(void*, int);   // 0x0000000140916200
int sub_00000001409162B0(UNIT*);   // 0x00000001409162B0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int sub_0000000140916460(void*, void*, int);   // 0x0000000140916460
int sub_0000000140916730(void*, int, void*, int);   // 0x0000000140916730
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
void* sub_0000000140924A60(unsigned char, int);   // 0x0000000140924A60
D2DifficultyLevelsTxt* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void sub_0000000140933080(unsigned char, void*, void*, void*, void*, void*, void*);   // 0x0000000140933080
const D2ItemsTable* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
int sub_000000014095E190(unsigned char, int);   // 0x000000014095E190
unsigned char sub_000000014095E520(unsigned char, void*);   // 0x000000014095E520
void* sub_000000014095E590(unsigned char, int);   // 0x000000014095E590
int sub_000000014095E7E0(unsigned char, int);   // 0x000000014095E7E0
int sub_000000014095E940(unsigned char, int);   // 0x000000014095E940
void* sub_000000014095ED90(unsigned char, int);   // 0x000000014095ED90
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
void* sub_00000001409A53E0();   // 0x00000001409A53E0
void sub_00000001409A5450(void*);   // 0x00000001409A5450
void sub_00000001409A54C0(void*, void*, short, int);   // 0x00000001409A54C0
void* sub_00000001409A55B0(void**, void*, unsigned short, int);   // 0x00000001409A55B0
int sub_00000001409A5BA0(unsigned char, int);   // 0x00000001409A5BA0
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
const TerrorZoneLevelGroupTxt* sub_00000001409AF0D0_GetLevelGroupRecord(unsigned char, int);   // 0x00000001409AF0D0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
int sub_00000001409AF610(int, int, int, int);   // 0x00000001409AF610
void* DATATBLS_GetLevelDefRecord(unsigned char, int);   // 0x00000001409AF830
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D2840(void*);   // 0x00000001409D2840
int sub_00000001409D2890(void*);   // 0x00000001409D2890
int sub_00000001409D2A70(void*);   // 0x00000001409D2A70
int sub_00000001409D2AC0(void*);   // 0x00000001409D2AC0
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
void* SKILLS_GetNextSkill(D2SkillStrc*);   // 0x00000001409D4850
void* sub_00000001409D4920(void*);   // 0x00000001409D4920
void* sub_00000001409D4970(D2SkillListStrc*);   // 0x00000001409D4970
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* SKILLS_GetHighestLevelSkillFromUnitAndId(void*, int, unsigned char);   // 0x00000001409D4A80
int SkillsGetItemId(void*);   // 0x00000001409D51D0
void SKILLS_SetLeftActiveSkill(UNIT*, int, int);   // 0x00000001409D52D0
void SKILLS_SetRightActiveSkill(UNIT*, int, int);   // 0x00000001409D53C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
bool sub_00000001409D5A90(void*, void*);   // 0x00000001409D5A90
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetToHitFactor(UNIT*, int, int);   // 0x00000001409D68B0
int SKILLS_CalculateMasteryBonus(void*, int);   // 0x00000001409D6A30
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int SKILLS_GetMinElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int SKILLS_GetElementalLength(unsigned char, void*, int, int, int);   // 0x00000001409D7240
int sub_00000001409D76F0(unsigned char, int, Object_1409D76F0*);   // 0x00000001409D76F0
int sub_00000001409D7780(void*);   // 0x00000001409D7780
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
int sub_00000001409D94A0(unsigned char, int, int);   // 0x00000001409D94A0
int SKILLS_GetConcentrationDamageBonus(UNIT*, int, int);   // 0x00000001409DA1E0
void SKILLS_CalculateKickDamage(UNIT*, int*, int*, int*);   // 0x00000001409DC410
void PATH_ClearPathingFlagAndPoints(D2DynamicPathStrc*);   // 0x00000001409E87A0
unsigned char PATH_GetDirection(void*);   // 0x00000001409E8A50
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void sub_00000001409F3B40(void*, void*);   // 0x00000001409F3B40
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
ACT* UnitGetDrlgAct(UNIT*);   // 0x00000001409F3FA0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
int sub_00000001409F4750(void*);   // 0x00000001409F4750
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
ItemData* ItemGetData(UNIT*);   // 0x00000001409F4C50
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
D2GfxLightStrc* UNITS_GetLight(const UNIT*);   // 0x00000001409F5380
int sub_00000001409F5900(void*);   // 0x00000001409F5900
int sub_00000001409F59C0(void*);   // 0x00000001409F59C0
int sub_00000001409F5A20(void*);   // 0x00000001409F5A20
void sub_00000001409F5A50(void*, int);   // 0x00000001409F5A50
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void* CreateUnit(unsigned char, int);   // 0x00000001409F6120
void sub_00000001409F6330_FreeUnit(UNIT*);   // 0x00000001409F6330
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int UNITS_GetPrecisionX(UNIT*);   // 0x00000001409F6BB0
int UNITS_GetPrecisionY(UNIT*);   // 0x00000001409F6D10
int UNITS_GetClientCoordX(const UNIT*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(const UNIT*);   // 0x00000001409F6F10
int sub_00000001409F7610(void*);   // 0x00000001409F7610
void UNITS_GetClientCoords(Object_1409F7770*, Object_1409F7770_1*);   // 0x00000001409F7770
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
void* UNITS_ResetLightMap(UNIT*);   // 0x00000001409F8D40
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
void* UnitGetPlayerDataPtr(UNIT*);   // 0x00000001409FC590
int UNITS_GetDefense(void*);   // 0x00000001409FCBF0
int UNITS_GetAttackRate(void*);   // 0x00000001409FCE30
int UNITS_GetBlockRate(UNIT*, int);   // 0x00000001409FD1D0
void* Weapon(UNIT*);   // 0x00000001409FD420
void* PlayerGetChronicleData(UNIT*);   // 0x00000001409FD7D0
void sub_00000001409FF310(void*);   // 0x00000001409FF310
void UnitFreeStaticPath(UNIT*);   // 0x00000001409FF360
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
int sub_00000001409FFBD0(Object_1409FFBD0*);   // 0x00000001409FFBD0
int UNITS_GetInventoryGoldLimit(UNIT*);   // 0x0000000140A000F0
int sub_0000000140A0A6C0(void*, int*);   // 0x0000000140A0A6C0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
int PATH_GetPrecisionX(const D2DynamicPathStrc*);   // 0x0000000140A3EBF0
bool sub_0000000140A3EEB0(void*, unsigned char);   // 0x0000000140A3EEB0
void sub_0000000140A3EF00(UNIT*);   // 0x0000000140A3EF00
void ItemDataFree(UNIT*);   // 0x0000000140A3F100
void ItemSetBodyLoc(UNIT*, unsigned char);   // 0x0000000140A3F3F0
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int ItemGetModSeed(UNIT*);   // 0x0000000140A3F650
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
unsigned short ItemGetMagicPrefix(UNIT*, int);   // 0x0000000140A3FB10
void ItemSetMagicPrefix(UNIT*, short, int);   // 0x0000000140A3FBE0
unsigned short ItemGetMagicSuffix(UNIT*, int);   // 0x0000000140A3FCB0
unsigned short ItemGetRarePrefix(UNIT*);   // 0x0000000140A3FE50
unsigned short ItemGetRareSuffix(UNIT*);   // 0x0000000140A3FFE0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
int ITEMSDataGetFlags(UNIT*);   // 0x0000000140A40370
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
bool sub_0000000140A40730(void*);   // 0x0000000140A40730
int ItemGetItemLevel(UNIT*);   // 0x0000000140A407B0
void ItemSetItemLevel(UNIT*, int);   // 0x0000000140A40850
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
void ITEMS_SetItemRow(UNIT*, int);   // 0x0000000140A409E0
int ITEMS_CheckType(unsigned char, int, int);   // 0x0000000140A41060
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41570(UNIT*);   // 0x0000000140A41570
int ITEMS_GetClassOfClassSpecificItem(UNIT*);   // 0x0000000140A41670
int sub_0000000140A419F0(void*);   // 0x0000000140A419F0
int sub_0000000140A41AB0(void*);   // 0x0000000140A41AB0
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
int ITEMS_CheckIfThrowable(UNIT*);   // 0x0000000140A42290
int sub_0000000140A42560(unsigned char, void*);   // 0x0000000140A42560
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A428C0(void*, void*);   // 0x0000000140A428C0
int sub_0000000140A42910(UNIT*, UNIT*, int, int*, int*, int*, int);   // 0x0000000140A42910
int sub_0000000140A42F60(void*, void*);   // 0x0000000140A42F60
int sub_0000000140A43060(UNIT*, UNIT*, int*, int);   // 0x0000000140A43060
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0
void ItemSetInvPage(UNIT*, unsigned char);   // 0x0000000140A43DE0
void* ItemGetPlayerNamePtr(UNIT*);   // 0x0000000140A441D0
unsigned char ItemGetEarLevel(UNIT*);   // 0x0000000140A44360
unsigned char ItemGetInvGfxIndex(UNIT*);   // 0x0000000140A44620
void* ItemGetChronicleData(void*);   // 0x0000000140A44C70
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
int ITEMS_CheckIfStackable(UNIT*);   // 0x0000000140A45060
int ITEMSIsBeltable(UNIT*);   // 0x0000000140A45440
int ITEMS_CheckIfAutoBeltable(void*, UNIT*);   // 0x0000000140A45680
int sub_0000000140A45C20(void*, void*, int, void*, int, int);   // 0x0000000140A45C20
int ITEMS_IsRepairable(void*);   // 0x0000000140A45D40
int sub_0000000140A45FC0(void*);   // 0x0000000140A45FC0
bool ITEMS_GetVarInvGfxCount(UNIT*);   // 0x0000000140A46390
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
unsigned short ITEMS_GetStrengthBonus(UNIT*);   // 0x0000000140A470B0
unsigned short ITEMS_GetDexBonus(UNIT*);   // 0x0000000140A471C0
int ITEMS_CheckIfSocketable(UNIT*);   // 0x0000000140A47350
int ITEMS_HasDurability(void*);   // 0x0000000140A47440
unsigned char ITEMS_GetMaxSockets(UNIT*);   // 0x0000000140A476E0
int ITEMS_GetSockets(void*);   // 0x0000000140A47920
void* ITEMS_GetRunesTxtRecordFromItem(void*);   // 0x0000000140A485B0
void* sub_0000000140A489D0(UNIT*);   // 0x0000000140A489D0
int ITEMS_IsMagSetRarUniCrfOrTmp(void*);   // 0x0000000140A48C70
int ITEMS_IsNotQuestItem(UNIT*);   // 0x0000000140A48CF0
int ITEMS_Is1Or2Handed(UNIT*, UNIT*, unsigned char);   // 0x0000000140A48E60
void* sub_0000000140A49AF0(void*, void*, void*);   // 0x0000000140A49AF0
int ITEMS_GetSetItemsMask(void*, void*, int);   // 0x0000000140A4A230
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
int sub_0000000140A4A610(UNIT*, int);   // 0x0000000140A4A610
int sub_0000000140A4A6C0(void*, int);   // 0x0000000140A4A6C0
int ITEMS_GetWeaponAttackSpeed(void*, void*);   // 0x0000000140A4AB30
int ITEMS_HasUsedCharges(void*, void*);   // 0x0000000140A4AE40
int sub_0000000140A4AF70(UNIT*);   // 0x0000000140A4AF70
unsigned char sub_0000000140A4B940(unsigned char, int, int);   // 0x0000000140A4B940
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void* sub_0000000140A6A060(Object_140A6A060*, int);   // 0x0000000140A6A060
bool ITEM_LOCATION_EQUALS(void*, void*);   // 0x0000000140A6A4C0
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
int sub_0000000140A6AD30(void*);   // 0x0000000140A6AD30
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
int INVENTORY_GetFreePosition(void*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
int INVENTORY_PlaceItemAtInventoryPage(void*, void*, int, int, int, int, unsigned char);   // 0x0000000140A6C1A0
int sub_0000000140A6C510(void*, void*, int);   // 0x0000000140A6C510
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(void*);   // 0x0000000140A6CA10
void Inventory_SetContainer(D2InventoryStrc*, UNIT*);   // 0x0000000140A6D250
UNIT* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
void* INVENTORY_FindBackPackItemForStack(Object_140A74310*, UNIT*, UNIT*);   // 0x0000000140A6D500
void* InventoryFindStackable(void*, void*, void*);   // 0x0000000140A6D7E0
void* INVENTORY_FindFillableBook(Object_140A74310*, UNIT*, UNIT*);   // 0x0000000140A6DA10
int INVENTORY_PlaceItemInBeltSlot(void*, UNIT*, int);   // 0x0000000140A6DD10
int sub_0000000140A6DDF0(Object_140A74310*, UNIT*, int*, unsigned char);   // 0x0000000140A6DDF0
int INVENTORY_GetEquippedShield(void*, UNIT**);   // 0x0000000140A6F0A0
int sub_0000000140A6F3A0(D2InventoryStrc*);   // 0x0000000140A6F3A0
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
int INVENTORY_GetItemCount(D2InventoryStrc*);   // 0x0000000140A6F700
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
int INVENTORY_GetWieldType(void*, void*, unsigned char);   // 0x0000000140A704A0
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
int INVENTORYCountUnidentified(UNIT*, unsigned char, Object_140A71510*, int*, int);   // 0x0000000140A71510
int sub_0000000140A71640(void*, void*, void*);   // 0x0000000140A71640
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, void*, void*);   // 0x0000000140A72100
UNIT* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
UNIT* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
bool sub_0000000140A72B50(unsigned char, unsigned char, int, UNIT*);   // 0x0000000140A72B50
void* sub_0000000140A72C10(void*, unsigned char, unsigned char, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140A72C10
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MONSTERUNIQUE_GetUMods(void*);   // 0x0000000140A80730
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* DATATBLS_GetHirelingTxtByNameId(unsigned char, int, unsigned short);   // 0x0000000140A8CCA0
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
void* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
void* sub_0000000140A8FA20(void*);   // 0x0000000140A8FA20
void sub_0000000140AD42C0(void*);   // 0x0000000140AD42C0
void sub_0000000140ADADD0(void*, void*, ...);   // 0x0000000140ADADD0
int MONSTERS_IsDemon(UNIT*);   // 0x0000000140ADBBB0
int MONSTERS_IsUndead(UNIT*);   // 0x0000000140ADBC60
int MONSTERS_IsBoss(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
unsigned char sub_0000000140ADBE10(void*, void*);   // 0x0000000140ADBE10
unsigned char sub_0000000140ADC090(UNIT*);   // 0x0000000140ADC090
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
D2InventoryStrc* sub_0000000140ADD250(UNIT*);   // 0x0000000140ADD250
void sub_0000000140ADD870(UNIT*, unsigned short);   // 0x0000000140ADD870
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char, UNIT*, unsigned int, int, int);   // 0x0000000140AE7590
int sub_0000000140AE76A0(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE76A0
int sub_0000000140AE77B0(unsigned char, void*, void*, unsigned int);   // 0x0000000140AE77B0
int sub_0000000140AE79A0(unsigned char, UNIT*, UNIT*, unsigned int);   // 0x0000000140AE79A0
int COMPOSIT_GetWeaponClassId(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
int MISSILE_GetMinDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF35C0
int MISSILE_GetMaxDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3770
int MISSILE_GetMinElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
int MISSILE_GetMaxElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80
int MISSILE_GetElementalLength(unsigned char, void*, void*, int, int);   // 0x0000000140AF3CD0
void* sub_0000000140AFD4D0(void*);   // 0x0000000140AFD4D0
void sub_0000000140AFD680(void*);   // 0x0000000140AFD680
void* sub_0000000140AFD6F0(void*, void*);   // 0x0000000140AFD6F0
int sub_0000000140B000E0(int, UNIT*, int, int, int, D2HirelingDataStrc*);   // 0x0000000140B000E0
void sub_0000000140B00A30(Unk_1401979B0_Cache*);   // 0x0000000140B00A30
int sub_0000000140B00ED0(void*);   // 0x0000000140B00ED0
unsigned short sub_0000000140B00F40(void*, int);   // 0x0000000140B00F40
unsigned short sub_0000000140B00FC0(void*, int);   // 0x0000000140B00FC0
unsigned short sub_0000000140B01040(void*, int);   // 0x0000000140B01040
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
unsigned char sub_0000000140B108F0(unsigned char, int);   // 0x0000000140B108F0
void* sub_0000000140B19280(void*, int);   // 0x0000000140B19280
void sub_0000000140B19370(void*);   // 0x0000000140B19370
int sub_0000000140B193E0(D2HoverTextStrc*);   // 0x0000000140B193E0
void* sub_0000000140B19410(Object_140B19410*, void*);   // 0x0000000140B19410
void* sub_0000000140B19450(Object_140B19450*);   // 0x0000000140B19450
void sub_0000000140B19480(Object_140B19480*, void*);   // 0x0000000140B19480
bool sub_0000000140B194B0(Object_140B194B0*);   // 0x0000000140B194B0
void sub_0000000140B194E0(D2HoverTextStrc*, unsigned char);   // 0x0000000140B194E0
int sub_0000000140B1ACA0(int, int, int, int*, int*, int*);   // 0x0000000140B1ACA0
void sub_0000000140B1AF00(int, void*, void*, void*, int, int);   // 0x0000000140B1AF00
void sub_0000000140B1B580(void*, UNIT*);   // 0x0000000140B1B580
bool ITEMMODSIsMagicProperty(void*);   // 0x0000000140B1BCE0
bool ITEMMODSIsPropertyGroup(Object_140B1BD20*);   // 0x0000000140B1BD20
int sub_0000000140B1BDE0(unsigned char, void*, void*, void*, int, void*);   // 0x0000000140B1BDE0
void sub_0000000140B1C070(int, void*, UNIT*, void*, int, int, void*, int, int, void*);   // 0x0000000140B1C070
int sub_0000000140B1C740(unsigned char, int, int, int);   // 0x0000000140B1C740
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
int sub_0000000140BE2540();   // 0x0000000140BE2540
bool sub_0000000140C04FF0(void*, void*);   // 0x0000000140C04FF0
void* sub_0000000140C55030(void*, Object_140384120_1*);   // 0x0000000140C55030
void* sub_0000000140C55310(void*, Object_140384120_1*);   // 0x0000000140C55310
int sub_0000000140C64550(void*, void*);   // 0x0000000140C64550
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
int sub_0000000140F44B20();   // 0x0000000140F44B20
int sub_0000000140F4C250();   // 0x0000000140F4C250
void sub_0000000140F4D040(void*, void*, void*, int, int);   // 0x0000000140F4D040
Result_140335510 sub_0000000140F540B0();   // 0x0000000140F540B0
void* sub_0000000140F887E0(Object_140F887E0_1*, Object_140F887E0*, int, void*);   // 0x0000000140F887E0
void sub_0000000140F88990(void*, void*, int, void*);   // 0x0000000140F88990
void sub_0000000140FAEBB0(void*, void*);   // 0x0000000140FAEBB0
int sub_0000000140FAF2F0(void*);   // 0x0000000140FAF2F0
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
void sub_0000000140FFCC00();   // 0x0000000140FFCC00
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
int PrismStartDraw(int, unsigned char, unsigned char, unsigned char);   // 0x0000000140FFE8B0
void PrismEndDraw();   // 0x0000000140FFED90
int PrismGetFrameCount();   // 0x0000000140FFEE10
void sub_00000001410006F0(void*, void*);   // 0x00000001410006F0
void sub_0000000141002300(Object_141002300*, unsigned char);   // 0x0000000141002300
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002DC0(int, int, int, int, void*, int);   // 0x0000000141002DC0
void sub_0000000141003050();   // 0x0000000141003050
void sub_0000000141003C90();   // 0x0000000141003C90
void* sub_0000000141003CE0(void*);   // 0x0000000141003CE0
void* sub_000000014102D180(void*, int, unsigned int);   // 0x000000014102D180
void* sub_000000014102D440(void*, int);   // 0x000000014102D440
int sub_000000014102D6B0(void*, UNIT*);   // 0x000000014102D6B0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_0000000141135660(int, int);   // 0x0000000141135660
bool sub_000000014113BD50(void*, void*, void*, unsigned char);   // 0x000000014113BD50
void sub_00000001414186F0(void*);   // 0x00000001414186F0
void sub_00000001414187F0();   // 0x00000001414187F0
void* sub_000000014141D4C0(void*, void*, void*);   // 0x000000014141D4C0
bool sub_000000014141D640(Object_14141D640*);   // 0x000000014141D640
bool sub_000000014158EA50();   // 0x000000014158EA50
float GetScale_14019F160();   // 0x000000014158F060
bool sub_000000014158F0F0();   // 0x000000014158F0F0
Size_1406BD0A0 sub_000000014158F130();   // 0x000000014158F130
Size_1406BD0A0 sub_000000014158F190();   // 0x000000014158F190
void* sub_000000014158F420();   // 0x000000014158F420
void* sub_000000014158F4B0();   // 0x000000014158F4B0
void* sub_000000014158F4E0(void*);   // 0x000000014158F4E0
void* sub_000000014158F810();   // 0x000000014158F810
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool sub_000000014158FAE0();   // 0x000000014158FAE0
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
void sub_000000014158FC30(void*, void*, unsigned char, unsigned char);   // 0x000000014158FC30
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_0000000141591F10();   // 0x0000000141591F10
void* sub_0000000141599C20(void*, void*, void*);   // 0x0000000141599C20
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0
void sub_00000001415B6660(void*, void*);   // 0x00000001415B6660
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880
int sub_00000001415B69A0(void*);   // 0x00000001415B69A0
void sub_00000001415B6B30(void*, void*, void*, float);   // 0x00000001415B6B30
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void sub_00000001415B7020(Object_1415B7020*);   // 0x00000001415B7020
void* sub_00000001415B7100(void**);   // 0x00000001415B7100
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
void sub_00000001415BAD80(Object_1415BAD80*);   // 0x00000001415BAD80
void sub_00000001415BADC0(void*, unsigned char);   // 0x00000001415BADC0
void sub_00000001415BB810(Object_14055F7C0*);   // 0x00000001415BB810
void sub_00000001415CD220(Object_1415CD220_2*, unsigned char);   // 0x00000001415CD220
void sub_00000001415F27A0(unsigned char, void*, Object_1415F27A0_2*);   // 0x00000001415F27A0
void* sub_00000001415F28C0(void*, Object_1415F28C0_1*);   // 0x00000001415F28C0
int sub_0000000141610D90(void*, void*, void*, int, int);   // 0x0000000141610D90
int sub_0000000141610DE0(void*, void*, void*, void*, int);   // 0x0000000141610DE0
void sub_0000000141610E30(void*, void*, void*, int, void*);   // 0x0000000141610E30
int sub_0000000141610E80(void*, void*, void*, void*, void*);   // 0x0000000141610E80
void sub_0000000141610F40(void*, void*, void*, void*, int, int);   // 0x0000000141610F40
void sub_0000000141610FB0(void*, void*, void*, int, int, void*);   // 0x0000000141610FB0
int sub_0000000141611090(void*, void*, void*, int, void*, void*);   // 0x0000000141611090
int sub_0000000141611100(void*, void*, void*, void*, void*, void*);   // 0x0000000141611100
int sub_0000000141611170(void*, void*, void*, int, void*, int);   // 0x0000000141611170
int sub_00000001416111E0(void*, void*, void*, int, void*, int, int);   // 0x00000001416111E0
void* sub_0000000141611260(void*, char);   // 0x0000000141611260
int sub_00000001416CC840();   // 0x00000001416CC840
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void* sub_00000001416D0C10();   // 0x00000001416D0C10
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380
void sub_00000001416D2530(void*, int, int, int, int, int, int);   // 0x00000001416D2530
void sub_00000001416D2770(void*, int*, int*);   // 0x00000001416D2770
void sub_00000001416D2880(void*, int, int, int, int, int);   // 0x00000001416D2880
Object_1405FBA40_5 sub_00000001416D2A00(const char*, void*, float, const Object_1405FBA40_5&);   // 0x00000001416D2A00
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40
int sub_00000001416D2C70(void*);   // 0x00000001416D2C70
int sub_00000001416D3AB0(unsigned char);   // 0x00000001416D3AB0
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
void sub_00000001416D3ED0(int);   // 0x00000001416D3ED0
void sub_00000001416D3F50();   // 0x00000001416D3F50
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
Object_1404078F0_7 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
void sub_00000001416D62F0(void*, void*, Object_1416D62F0_1*, float, void*);   // 0x00000001416D62F0
int sub_00000001416EAAB0(float, int);   // 0x00000001416EAAB0
void* sub_00000001416F3730(long long, int*, void*);   // 0x00000001416F3730
void sub_00000001419998F0(sub_00000001419998F0_SaveContainer*, int);   // 0x00000001419998F0
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void* GetSaveFile(void*, void*, unsigned char);   // 0x0000000141999A30
void sub_0000000141999CF0(void*, void*, unsigned char);   // 0x0000000141999CF0
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C66D0(const char*, int*);   // 0x00000001419C66D0
bool sub_00000001419C67D0(void*, int);   // 0x00000001419C67D0
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_00000001419D0840(void*, void*, unsigned int, void*);   // 0x00000001419D0840
void* sub_00000001419D0A00(void*, void*, unsigned int, void*);   // 0x00000001419D0A00
void* Get();   // 0x00000001419D0F70
void BITMANIP_Initialize(void*, void*, long long);   // 0x00000001419F3AF0
void* BITMANIP_GetSize(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(void*, int, unsigned long long, void*, int);   // 0x00000001419F3BD0
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
bool sub_00000001419FA800(void*);   // 0x00000001419FA800
int sub_00000001419FA850(void*, void*, unsigned int);   // 0x00000001419FA850
int sub_00000001419FA980(void*, void*, unsigned int, long long);   // 0x00000001419FA980
int sub_00000001419FAAF0(void*, void*, unsigned int, unsigned long long);   // 0x00000001419FAAF0
bool sub_00000001419FACC0(void*, void*);   // 0x00000001419FACC0
bool sub_00000001419FADD0(void*);   // 0x00000001419FADD0
bool sub_00000001419FC520(int);   // 0x00000001419FC520
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A48330(void*);   // 0x0000000142A48330
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
void* sub_00000001436E8960();   // 0x00000001436E8960
int OsInputIsKeyDown(int);   // 0x00000001436F0B20
int sub_0000000143701630();   // 0x0000000143701630
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376F930(void*, int);   // 0x000000014376F930
void* sub_0000000143776370(void*, unsigned long long);   // 0x0000000143776370
int bcStrCmp(unsigned char*, unsigned char*);   // 0x00000001437763E0
void* sub_0000000143776810(void*, void*);   // 0x0000000143776810
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
int sub_0000000143776D40(char*, char*, long long);   // 0x0000000143776D40
void* sub_0000000143777850(void*, void*, int);   // 0x0000000143777850
void sub_0000000143777CD0(void*);   // 0x0000000143777CD0
void sub_0000000143777E20(void*);   // 0x0000000143777E20
void* _bcEnumToDebugString(void*, void*, void*, void*);   // 0x0000000143777F70
bool _bcCallHandleError(void*, const D2AssertArgsStrc*);   // 0x0000000143780BC0
int bcVSPrintf(void*, void*, void*, void*);   // 0x0000000143782830
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0
void* PathJoin(void*, void*, void*, void*);   // 0x000000014378E7B0
void* bcGetExtension(char*);   // 0x000000014378ED70
void sub_000000014378FC30(void*);   // 0x000000014378FC30
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_00000001437962A0(int*, int);   // 0x00000001437962A0
int sub_00000001437963C0(void*);   // 0x00000001437963C0
int sub_00000001437A3BC0(unsigned char, void*, void*);   // 0x00000001437A3BC0
int sub_00000001437A3C60(unsigned short, void*, void*);   // 0x00000001437A3C60
int sub_00000001437A3D00(unsigned int, void*, void*);   // 0x00000001437A3D00
void sub_00000001437ABD90(Object_1437ABD90*, long long);   // 0x00000001437ABD90
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void* sub_00000001437D56A0(unsigned long long);   // 0x00000001437D56A0
void* LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
int SStrPrintf(char*, unsigned long long, const char*, ...);   // 0x00000001437DCF20
void sub_00000001437DE180(char**, char*, long long, void*, int*);   // 0x00000001437DE180
void sub_0000000143A41F50();   // 0x0000000143A41F50
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
void strcat(void*, void*);   // 0x0000000143ACF5C0
int sub_0000000143AD0F60(int);   // 0x0000000143AD0F60
bool sub_0000000143C5C740();   // 0x0000000143C5C740
bool sub_0000000143C5C770();   // 0x0000000143C5C770
bool sub_0000000143C5CBC0(void*, void*);   // 0x0000000143C5CBC0
bool sub_0000000143C5CEA0(void*);   // 0x0000000143C5CEA0
void sub_0000000143C5CF50(unsigned int, unsigned char);   // 0x0000000143C5CF50
void sub_0000000143C5DB40();   // 0x0000000143C5DB40
void sub_0000000143C5DB70();   // 0x0000000143C5DB70
void sub_0000000143C5DBA0(int);   // 0x0000000143C5DBA0
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
void sub_0000000143C63B60(void*, void*, void*, unsigned char);   // 0x0000000143C63B60
void sub_0000000143C63BD0(void*, unsigned char, unsigned char, void*, void*, void*, void*);   // 0x0000000143C63BD0
void sub_0000000143C63F50();   // 0x0000000143C63F50
float sub_0000000143E32E70(void*);   // 0x0000000143E32E70
void sub_0000000143E32EA0();   // 0x0000000143E32EA0
void sub_0000000143E35C50();   // 0x0000000143E35C50
void sub_0000000143E87F60(void*, void*, void*);   // 0x0000000143E87F60
void sub_0000000143E937C0();   // 0x0000000143E937C0
bool sub_0000000143EAB6B0(Object_143EAB6B0*, Object_143EAB6B0_1*, Object_143EAB6B0_2*);   // 0x0000000143EAB6B0
int sub_0000000143EAE3D0(void*);   // 0x0000000143EAE3D0
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420
int sub_0000000143EAE560(Object_143EAE560*);   // 0x0000000143EAE560
bool sub_0000000143FBF860(void*, Object_143FBF9C0*, unsigned char);   // 0x0000000143FBF860
bool sub_0000000143FBFAC0(void*, Object_14041E610*, int, int, unsigned char);   // 0x0000000143FBFAC0
bool sub_0000000143FBFC40(void*, void*, int, int, int, int, int);   // 0x0000000143FBFC40
void sub_0000000143FC11F0(void*, void*);   // 0x0000000143FC11F0
bool sub_0000000143FC1230(unsigned char, void*, void*);   // 0x0000000143FC1230
void* sub_0000000143FC1940(void*, void*, void*, unsigned char);   // 0x0000000143FC1940
void sub_0000000143FC1DC0(void*, void*, unsigned char);   // 0x0000000143FC1DC0
void* sub_0000000143FC1F70(void*);   // 0x0000000143FC1F70
void sub_0000000143FC2180(void*, void*, unsigned char);   // 0x0000000143FC2180
void* sub_0000000143FC2320(void*);   // 0x0000000143FC2320
void* sub_0000000143FC25B0(void*);   // 0x0000000143FC25B0
void sub_0000000143FC26D0(void*, void*, unsigned char);   // 0x0000000143FC26D0
void* sub_0000000143FC28A0(void*);   // 0x0000000143FC28A0
void sub_0000000143FC2A30(void*);   // 0x0000000143FC2A30
void* sub_0000000143FC2B30(void*, void*);   // 0x0000000143FC2B30
void* sub_0000000143FC2D40(Object_143FC2D40_1*, Object_143FC2D40*);   // 0x0000000143FC2D40
void* sub_0000000143FC2D80(Object_143FC2D80*);   // 0x0000000143FC2D80
void* sub_0000000143FC30F0(void*);   // 0x0000000143FC30F0
void sub_0000000143FC3110(void*);   // 0x0000000143FC3110
void* sub_0000000143FC3170(void*);   // 0x0000000143FC3170
void* sub_0000000143FC31E0(void*);   // 0x0000000143FC31E0
void sub_0000000143FC3AA0(void*, void*);   // 0x0000000143FC3AA0
void* sub_0000000143FC3BD0(void*);   // 0x0000000143FC3BD0
bool sub_0000000143FC3EB0(void*, Object_143FC3EB0*, unsigned char);   // 0x0000000143FC3EB0
bool sub_0000000143FC55C0(void*, void*);   // 0x0000000143FC55C0
void sub_0000000143FC5650(void*, void*, unsigned char);   // 0x0000000143FC5650
void* sub_0000000143FC57D0(void*);   // 0x0000000143FC57D0
void* sub_0000000143FC57F0(void*, void*, void*);   // 0x0000000143FC57F0
void* sub_0000000143FC5E10(void*);   // 0x0000000143FC5E10
void sub_0000000143FC6260(void*, unsigned char);   // 0x0000000143FC6260
void sub_0000000143FC6590(void*, unsigned char);   // 0x0000000143FC6590
void sub_0000000143FC69F0(void*);   // 0x0000000143FC69F0
void sub_0000000143FC6A60(void*);   // 0x0000000143FC6A60
void* sub_0000000143FC6AC0(void*, void*);   // 0x0000000143FC6AC0
void* sub_0000000143FC6B30(void*, void*);   // 0x0000000143FC6B30
void sub_0000000143FC6CA0(void*);   // 0x0000000143FC6CA0
void sub_0000000143FC6CC0(void*);   // 0x0000000143FC6CC0
bool sub_0000000143FC6D60(void*, void*);   // 0x0000000143FC6D60
void* sub_0000000143FC6E20(void*);   // 0x0000000143FC6E20
void sub_0000000143FC6E80(void*);   // 0x0000000143FC6E80
void sub_0000000143FC6EB0(void*);   // 0x0000000143FC6EB0
void* sub_0000000143FC6EE0(void*, void*, int);   // 0x0000000143FC6EE0
void* sub_0000000143FC6F40(void*);   // 0x0000000143FC6F40
void* sub_0000000143FC7290(void*);   // 0x0000000143FC7290
void sub_0000000143FC72D0(void*);   // 0x0000000143FC72D0
void* sub_0000000143FC7470(void*, void*);   // 0x0000000143FC7470
void sub_0000000143FC7690(void*, void*, void*);   // 0x0000000143FC7690
void sub_0000000143FC7710(void*, void*);   // 0x0000000143FC7710
void sub_0000000143FC7940(void*, void*);   // 0x0000000143FC7940
void sub_0000000143FC7980(void*);   // 0x0000000143FC7980
void* sub_0000000143FC7B80(void*, void*);   // 0x0000000143FC7B80
void sub_0000000143FC7BC0(void*, void*, void*);   // 0x0000000143FC7BC0
void sub_0000000143FC82D0(void*);   // 0x0000000143FC82D0
void sub_0000000143FC8340(void*, void*);   // 0x0000000143FC8340
void* sub_0000000143FC8630(void*);   // 0x0000000143FC8630
void* sub_0000000143FC8650(void*);   // 0x0000000143FC8650
void sub_0000000143FC8670(void*);   // 0x0000000143FC8670
