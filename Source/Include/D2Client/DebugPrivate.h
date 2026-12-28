#pragma once
// What the files of D2Client/Debug share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct Array_1403E2820;
struct Array_1403E2A00;
struct Array_1403E3620;
struct Array_140574E70;
struct Buffer;
struct D2DynamicPathStrc;
struct D2Element;
struct D2ElementAllocator;
struct D2ElementVector_1405D9D60;
struct D2InventoryStrc;
struct D2ItemTypesTxt;
struct D2ItemsTable;
struct D2LogLockStrc;
struct D2Record1403C3FE0Strc;
struct D2Rect16Strc;
struct D2StatStrc;
struct D2UINameStrc;
struct Element_1403E2820;
struct Element_1403E2A00;
struct Entry_1403C74E0;
struct FJSONUtils;
struct Fp_1403DD710;
struct HashState_140B51830;
struct ImVec2;
struct LootFilterString;
struct Node_140AA18E0;
struct Obj14008A280;
struct Object140BAB830;
struct Object_140079380;
struct Object_140335E50;
struct Object_140335E50_1;
struct Object_140336000;
struct Object_14033A3B0;
struct Object_1403419D0;
struct Object_1403419D0_1;
struct Object_140341AA0;
struct Object_140341B30;
struct Object_140341CC0;
struct Object_1403423B0;
struct Object_1403423E0;
struct Object_140342400;
struct Object_1403424B0;
struct Object_140343010;
struct Object_1403430F0;
struct Object_140343390;
struct Object_140343890;
struct Object_140343890_1;
struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_140344930;
struct Object_140344930_2;
struct Object_140344BA0;
struct Object_140344BF0;
struct Object_140344DF0;
struct Object_1403450B0;
struct Object_140345180;
struct Object_140345250;
struct Object_1403454A0;
struct Object_140345540;
struct Object_140345770;
struct Object_1403458A0;
struct Object_140345970;
struct Object_140345A40;
struct Object_140345A40_1;
struct Object_140345AC0;
struct Object_140345AC0_1;
struct Object_140345DA0;
struct Object_140346000;
struct Object_140346480;
struct Object_1403465E0;
struct Object_140346910_1;
struct Object_140346A20;
struct Object_140346AF0;
struct Object_140346B10_2;
struct Object_140346C90_2;
struct Object_140346D90_2;
struct Object_140346EC0;
struct Object_1403473F0;
struct Object_140347550;
struct Object_140347C40;
struct Object_140354240;
struct Object_140354240_1;
struct Object_140356B90;
struct Object_14035DCE0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_14035F4C0;
struct Object_14035F520;
struct Object_14035F520_1;
struct Object_1403837F0;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140385CB0;
struct Object_14038C1A0;
struct Object_140398240;
struct Object_1403B5500;
struct Object_1403B5F70;
struct Object_1403B7FE0_1;
struct Object_1403B8A10;
struct Object_1403BCF40;
struct Object_1403BDA70;
struct Object_1403BDB90;
struct Object_1403BDC80_1;
struct Object_1403BDD30;
struct Object_1403BDD30_1;
struct Object_1403BE120;
struct Object_1403BE220_1;
struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_1403BE8E0;
struct Object_1403BEBB0;
struct Object_1403BEC80;
struct Object_1403BF1D0;
struct Object_1403BF260;
struct Object_1403BF7B0;
struct Object_1403BF990;
struct Object_1403BFA10_1;
struct Object_1403BFAF0;
struct Object_1403BFF80;
struct Object_1403BFFE0;
struct Object_1403BFFE0_1;
struct Object_1403C0030;
struct Object_1403C0030_1;
struct Object_1403C0B20;
struct Object_1403C0CD0;
struct Object_1403C0D10;
struct Object_1403C0D50;
struct Object_1403C0D90;
struct Object_1403C11C0;
struct Object_1403C12D0;
struct Object_1403C1430;
struct Object_1403C1520_1;
struct Object_1403C15A0;
struct Object_1403C16F0;
struct Object_1403C17A0;
struct Object_1403C1A70;
struct Object_1403C1AE0;
struct Object_1403C1FD0;
struct Object_1403C1FD0_2;
struct Object_1403C2220;
struct Object_1403C2220_1;
struct Object_1403C2320;
struct Object_1403C2320_1;
struct Object_1403C24C0;
struct Object_1403C2640;
struct Object_1403C26C0;
struct Object_1403C2A30;
struct Object_1403C2A60;
struct Object_1403C2B70;
struct Object_1403C2E50;
struct Object_1403C3030;
struct Object_1403C3130;
struct Object_1403C3170;
struct Object_1403C31D0;
struct Object_1403C32F0;
struct Object_1403C33D0;
struct Object_1403C3560;
struct Object_1403C3640_1;
struct Object_1403C38B0_1;
struct Object_1403C39E0;
struct Object_1403C3A70;
struct Object_1403C3AD0;
struct Object_1403C4020;
struct Object_1403C40E0;
struct Object_1403C43F0;
struct Object_1403C43F0_1;
struct Object_1403C4560;
struct Object_1403C4690;
struct Object_1403C52C0;
struct Object_1403C5600;
struct Object_1403C5C10;
struct Object_1403C5C50;
struct Object_1403C5C90;
struct Object_1403C6A90_3;
struct Object_1403C8780;
struct Object_1403C88B0;
struct Object_1403C8B20_1;
struct Object_1403C93A0;
struct Object_1403C93A0_1;
struct Object_1403CA780_3;
struct Object_1403CC5E0_1;
struct Object_1403CC7A0_2;
struct Object_1403CDC90;
struct Object_1403CDDB0;
struct Object_1403CDE50;
struct Object_1403CDEF0;
struct Object_1403CE420;
struct Object_1403CEA90;
struct Object_1403CEB30;
struct Object_1403CEB90_1;
struct Object_1403CEFB0;
struct Object_1403CF020;
struct Object_1403D12C0;
struct Object_1403D1350;
struct Object_1403D1440;
struct Object_1403D1760;
struct Object_1403D1920;
struct Object_1403D1AE0;
struct Object_1403D1AE0_1;
struct Object_1403D1B80;
struct Object_1403D1C40;
struct Object_1403D1D00;
struct Object_1403D1D00_1;
struct Object_1403D23B0;
struct Object_1403D2770;
struct Object_1403D2960;
struct Object_1403D2A90;
struct Object_1403D2FA0;
struct Object_1403D3060;
struct Object_1403D3110;
struct Object_1403D3740;
struct Object_1403D3840;
struct Object_1403D3880;
struct Object_1403D3880_2;
struct Object_1403D38C0;
struct Object_1403D3B60;
struct Object_1403D3FA0;
struct Object_1403D4230;
struct Object_1403D4230_1;
struct Object_1403D42B0;
struct Object_1403D42B0_1;
struct Object_1403D42B0_2;
struct Object_1403D4410;
struct Object_1403D44C0;
struct Object_1403D45A0;
struct Object_1403D45D0;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_1403D4740;
struct Object_1403D4780;
struct Object_1403D4810;
struct Object_1403D4810_1;
struct Object_1403D4880;
struct Object_1403D48C0;
struct Object_1403D4970;
struct Object_1403D4A50_1;
struct Object_1403D4A50_2;
struct Object_1403D4CD0;
struct Object_1403D5080;
struct Object_1403D51B0;
struct Object_1403D51B0_1;
struct Object_1403D5350;
struct Object_1403D56E0;
struct Object_1403D5790;
struct Object_1403D5790_1;
struct Object_1403D5840;
struct Object_1403D58B0;
struct Object_1403D58B0_1;
struct Object_1403D5A50;
struct Object_1403D5B20;
struct Object_1403D5BA0;
struct Object_1403D5CB0;
struct Object_1403D5CE0;
struct Object_1403D5D10;
struct Object_1403D5D40;
struct Object_1403D7010_1;
struct Object_1403D7010_2;
struct Object_1403D8E70;
struct Object_1403D8FC0;
struct Object_1403D95B0;
struct Object_1403D9620;
struct Object_1403D9620_2;
struct Object_1403D99D0;
struct Object_1403D9CF0;
struct Object_1403D9E30;
struct Object_1403DA270;
struct Object_1403DA310;
struct Object_1403DA3E0;
struct Object_1403DA3E0_1;
struct Object_1403DA730;
struct Object_1403DA850;
struct Object_1403DB0D0;
struct Object_1403DB1D0;
struct Object_1403DB270_1;
struct Object_1403DB310;
struct Object_1403DB3B0;
struct Object_1403DB630;
struct Object_1403DB850;
struct Object_1403DB8A0;
struct Object_1403DBAB0;
struct Object_1403DBE10;
struct Object_1403DBE80_1;
struct Object_1403DC080;
struct Object_1403DC100;
struct Object_1403DC2A0;
struct Object_1403DC300;
struct Object_1403DC370;
struct Object_1403DC710;
struct Object_1403DC7D0;
struct Object_1403DC950;
struct Object_1403DC9C0;
struct Object_1403DCAA0;
struct Object_1403DCAF0;
struct Object_1403DCBA0;
struct Object_1403DCC00;
struct Object_1403DCC70;
struct Object_1403DCCB0;
struct Object_1403DCE30;
struct Object_1403DD070;
struct Object_1403DD070_1;
struct Object_1403DD520;
struct Object_1403DD5A0;
struct Object_1403DD8C0;
struct Object_1403DDA60_1;
struct Object_1403DDB00;
struct Object_1403DDC50_2;
struct Object_1403DE4E0;
struct Object_1403DEAD0;
struct Object_1403DEC20;
struct Object_1403DEC60;
struct Object_1403DED60;
struct Object_1403DF690;
struct Object_1403DF730;
struct Object_1403DF940;
struct Object_1403DFA00;
struct Object_1403DFAD0;
struct Object_1403DFAD0_1;
struct Object_1403DFC10;
struct Object_1403DFCA0;
struct Object_1403DFDB0;
struct Object_1403DFE20;
struct Object_1403DFEA0;
struct Object_1403DFF10;
struct Object_1403E0FC0;
struct Object_1403E1010;
struct Object_1403E1460;
struct Object_1403E1610;
struct Object_1403E1AD0;
struct Object_1403E1BE0;
struct Object_1403E1C80;
struct Object_1403E1F90;
struct Object_1403E2620;
struct Object_1403E2760;
struct Object_1403E2EC0;
struct Object_1403E2F70;
struct Object_1403E30E0;
struct Object_1403E36D0;
struct Object_1403E3CE0;
struct Object_1403E41F0;
struct Object_1403E4250;
struct Object_1403E46F0_1;
struct Object_1403E4750_1;
struct Object_1403E4770;
struct Object_1403E4850;
struct Object_1403E4850_2;
struct Object_1403E4D10;
struct Object_1403E4FF0;
struct Object_1403E5160;
struct Object_1403E5490;
struct Object_1403E56D0;
struct Object_1403E5850;
struct Object_1403E7CD0;
struct Object_1403E7DB0;
struct Object_140476C20;
struct Object_1404E78C0;
struct Object_1404E9020;
struct Object_140568130;
struct Object_140568330;
struct Object_140568330_1;
struct Object_140568570;
struct Object_140568CE0;
struct Object_140568D40_4;
struct Object_140569220_2;
struct Object_140569870_3;
struct Object_140569C70;
struct Object_14056A120;
struct Object_14056A5C0;
struct Object_14056A8F0;
struct Object_14056B730_5;
struct Object_14056FC30_1;
struct Object_14056FE30;
struct Object_140570700;
struct Object_140570860;
struct Object_140570D80;
struct Object_140570E70;
struct Object_140571100_1;
struct Object_140571100_2;
struct Object_140571820;
struct Object_1405719D0;
struct Object_1405719D0_1;
struct Object_140571A40;
struct Object_140571A40_1;
struct Object_140571D30;
struct Object_140571E80;
struct Object_140571F70;
struct Object_1405723A0;
struct Object_1405723D0;
struct Object_1405724B0;
struct Object_1405724B0_1;
struct Object_140572610;
struct Object_140572610_1;
struct Object_140572BA0;
struct Object_140572BD0;
struct Object_140572CA0;
struct Object_140572D00;
struct Object_140574440;
struct Object_140574440_1;
struct Object_140574BA0;
struct Object_140574F40;
struct Object_140575730;
struct Object_140575730_1;
struct Object_1405766E0;
struct Object_1405776C0;
struct Object_140577D90;
struct Object_140577DF0;
struct Object_1405CF790;
struct Object_1405CF7D0;
struct Object_1405CF7D0_3;
struct Object_1405D0FA0;
struct Object_1405D1180;
struct Object_1405D1180_1;
struct Object_1405D1210_1;
struct Object_1405D1420;
struct Object_1405D1570_1;
struct Object_1405D65D0;
struct Object_1405D65D0_1;
struct Object_1405D72E0;
struct Object_1405D7BF0;
struct Object_1405D7BF0_1;
struct Object_1405D8290;
struct Object_1405D8AC0;
struct Object_1405D8AC0_2;
struct Object_1405D8F60;
struct Object_1405D9100;
struct Object_1405D9160;
struct Object_1405D9160_1;
struct Object_1405D9480;
struct Object_1405D9600;
struct Object_1405D9BD0;
struct Object_1405D9C30;
struct Object_1405DA050;
struct Object_1405DA050_1;
struct Object_1405DB250;
struct Object_1405DB650;
struct Object_1405DB8A0;
struct Object_1405DB8E0;
struct Object_1405DB9C0;
struct Object_1405DBAE0;
struct Object_1405DC260;
struct Object_1405DC2B0;
struct Object_1405DCB10;
struct Object_1405DCC90;
struct Object_1405DDC00;
struct Object_1405DDC60;
struct Object_1405DE070_1;
struct Object_1405DE110;
struct Object_1405DE110_2;
struct Object_1405DEBA0;
struct Object_1405DED50_1;
struct Object_14063B980;
struct Object_14063B9D0;
struct Object_14065CBD0;
struct Object_14065DDB0;
struct Object_14065DEA0;
struct Object_14065E170;
struct Object_14065F5E0;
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
struct Object_140669EE0;
struct Object_14066BEB0;
struct Object_14066BEB0_1;
struct Object_14066CA70;
struct Object_14066CD00;
struct Object_14066CE20;
struct Object_14066CFF0;
struct Object_14066D3C0;
struct Object_14066E070;
struct Object_14066E0B0;
struct Object_14066E270;
struct Object_14066E3D0;
struct Object_14066E530;
struct Object_14066E690;
struct Object_14066E810;
struct Object_14066E990;
struct Object_14066EC80;
struct Object_14066EC80_1;
struct Object_14066EF30;
struct Object_14066FA50_2;
struct Object_14066FC40_2;
struct Object_14066FE30_2;
struct Object_140670020_2;
struct Object_140670210_2;
struct Object_140670400_2;
struct Object_140670D50;
struct Object_1406725A0;
struct Object_140672AA0_1;
struct Object_140672AA0_2;
struct Object_140672B40_1;
struct Object_140672B40_2;
struct Object_140673890;
struct Object_1406738E0;
struct Object_140673980;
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
struct Object_140675B70;
struct Object_140675EF0;
struct Object_140675EF0_1;
struct Object_140675F40;
struct Object_140676460;
struct Object_140676620;
struct Object_140676740;
struct Object_140676740_1;
struct Object_140676AA0;
struct Object_140676C40;
struct Object_140676C40_1;
struct Object_140676F00;
struct Object_140676FF0;
struct Object_140676FF0_1;
struct Object_140677370;
struct Object_140677540;
struct Object_140677540_1;
struct Object_140677820;
struct Object_140677970;
struct Object_1406779E0;
struct Object_1406779E0_1;
struct Object_140677B20;
struct Object_140677B70_1;
struct Object_140677B70_2;
struct Object_140677CB0;
struct Object_140677D30;
struct Object_140677D30_1;
struct Object_140677DD0;
struct Object_140677E70;
struct Object_1406782A0;
struct Object_1406782A0_1;
struct Object_140678310;
struct Object_140678350;
struct Object_140678350_1;
struct Object_140678460;
struct Object_140678770;
struct Object_1406787B0;
struct Object_1406787F0;
struct Object_1406788F0;
struct Object_140678970;
struct Object_1406789B0;
struct Object_140679200;
struct Object_140679410;
struct Object_140679530_1;
struct Object_1406798F0;
struct Object_1406799D0;
struct Object_140679A30;
struct Object_140679AC0;
struct Object_140679B60;
struct Object_140679BA0;
struct Object_140679C10;
struct Object_140679E20;
struct Object_14067A200;
struct Object_14067A200_1;
struct Object_14067A260;
struct Object_14067A260_1;
struct Object_14067A420;
struct Object_14067A520;
struct Object_14067A620;
struct Object_14067A720;
struct Object_14067A890;
struct Object_14067A990;
struct Object_14067AA90;
struct Object_14067AB90;
struct Object_14067AC90;
struct Object_14067AD90;
struct Object_14067B2B0;
struct Object_14067B530;
struct Object_14067B530_1;
struct Object_14067EBB0;
struct Object_14067EC30;
struct Object_14067EC30_1;
struct Object_1406803E0;
struct Object_140680A10;
struct Object_140681E90;
struct Object_140683B90;
struct Object_140683CB0;
struct Object_140685B50;
struct Object_140685B50_1;
struct Object_1406876B0;
struct Object_1406876B0_2;
struct Object_1406876B0_4;
struct Object_1406879B0;
struct Object_140689430;
struct Object_140689510;
struct Object_1406895F0;
struct Object_1406896D0;
struct Object_140689B80;
struct Object_140689BD0;
struct Object_14068ADF0_1;
struct Object_14068AE20_1;
struct Object_14068AF90;
struct Object_14068B2A0;
struct Object_14068B8C0;
struct Object_14068BA20;
struct Object_14068BAD0;
struct Object_14068BC40;
struct Object_14068BC80;
struct Object_14068BF70;
struct Object_14068C0B0;
struct Object_14068C100;
struct Object_14068C140;
struct Object_14068C140_1;
struct Object_14068C190_1;
struct Object_14068C190_2;
struct Object_14068C260_1;
struct Object_14068C360_1;
struct Object_14068C450_1;
struct Object_14068C560;
struct Object_14068CE50;
struct Object_14068DC30;
struct Object_1408769C0;
struct Object_1408771B0;
struct Object_140877B10;
struct Object_140877B10_1;
struct Object_140877BA0;
struct Object_140877F30;
struct Object_140878910;
struct Object_140879810;
struct Object_14087A060;
struct Object_14090B9F0;
struct Object_14090BA80;
struct Object_14090E3B0;
struct Object_140A6CA10;
struct Object_140ADBD30;
struct Object_140B1B6F0;
struct Object_14102DFF0_1;
struct Object_14102DFF0_2;
struct Object_141999A30_2;
struct Object_1419FA800;
struct Object_142951180;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995050;
struct Object_142999CC0_1;
struct Object_14299D4B0;
struct Object_142E88410;
struct Object_142E88580;
struct Object_143EC65B0;
struct Queue_1412BFEC0;
struct RBNode_1400A60F0;
struct Registry_1409A3300;
struct Repeated_140079380;
struct SharedPtr_1412BFEC0;
struct Stack_140480A50;
struct StringBuffer;
struct String_140753900;
struct Tag_1405DF2C0;
struct Tree_140AA18E0;
struct Unk_14113A160;
struct Unk_1411BA7E0;
struct sub_0000000140345800_Object;
struct sub_0000000140379C10_Arg;
struct sub_00000001403BB7C0_State;
struct sub_00000001403C2B10_Allocator;
struct sub_00000001403C2B10_Element;
struct sub_00000001403E4A00_Object;
struct sub_0000000140577C30_Object;
struct sub_000000014067A3F0_Object;
struct sub_000000014068CC60_Object;
struct sub_00000001419E3DB0_Object;

// Debug.cpp
void sub_00000001404E6290();   // 0x00000001404E6290
void sub_00000001404E6370(int nArg1, int nArg2, UNIT* missile);   // 0x00000001404E6370
void sub_00000001404E6560(int nArg1, int nArg2, void* pArg3);   // 0x00000001404E6560
void sub_00000001404E6680();   // 0x00000001404E6680
void sub_00000001404E6740(unsigned char nArg1);   // 0x00000001404E6740
void sub_00000001404E6770();   // 0x00000001404E6770
void sub_00000001404E67A0();   // 0x00000001404E67A0
int sub_00000001404E6BD0(void* pArg1);   // 0x00000001404E6BD0
void sub_00000001404E6C90(int nArg1);   // 0x00000001404E6C90
void sub_00000001404E6D10(int nArg1);   // 0x00000001404E6D10
void sub_00000001404E6D90(int nArg1, int nArg2);   // 0x00000001404E6D90
void sub_00000001404E7000();   // 0x00000001404E7000
void sub_00000001404E70C0(unsigned char nArg1);   // 0x00000001404E70C0
void* sub_00000001404E78C0(Object_1404E78C0* pArg1, void* pArg2);   // 0x00000001404E78C0
unsigned char sub_00000001404E7BF0(void* pArg1, void* pArg2, bool* pArg3, int nArg4);   // 0x00000001404E7BF0
void sub_00000001404E7CE0(void* pArg1, void* pArg2);   // 0x00000001404E7CE0
void* sub_00000001404E8060(void*, void*);   // 0x00000001404E8060
void* sub_00000001404E8E30(void* pArg1, Object_140354240_1* pArg2, Object_140354240_1* pArg3, void* pArg4);   // 0x00000001404E8E30

// DebugAdvancedStash.cpp
void sub_0000000143EC65B0(Object_143EC65B0* pArg1);   // 0x0000000143EC65B0

// DebugConsole.cpp
void sub_00000001403B8650();   // 0x00000001403B8650
void sub_00000001403B89C0(void* pArg1);   // 0x00000001403B89C0
void sub_00000001403B8A10(Object_1403B8A10* pArg1, long long nArg2);   // 0x00000001403B8A10
void sub_00000001403B8B90(void* pArg1, ...);   // 0x00000001403B8B90
void ConsoleUpdateAndDraw();   // 0x00000001403B8CA0
void sub_00000001403B9B00(void* pArg1, int nArg2);   // 0x00000001403B9B00
void sub_00000001403B9EB0(void* pArg1);   // 0x00000001403B9EB0
void sub_00000001403BA4A0(int nStep);   // 0x00000001403BA4A0
void* sub_00000001403BA5F0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403BA5F0
void sub_00000001403BA8E0(unsigned char nArg1);   // 0x00000001403BA8E0
void* sub_00000001403BB820(void* pArg1, float fArg2);   // 0x00000001403BB820
void sub_00000001403BBB70(void* pArg1);   // 0x00000001403BBB70
void sub_00000001403BBE50(void* pArg1);   // 0x00000001403BBE50
void* sub_00000001403BCF40(Object_1403BCF40* pArg1, void* pArg2, void* pArg3);   // 0x00000001403BCF40
void* sub_00000001403BD140(void* pArg1, void* pArg2);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void* pArg1, void* pArg2);   // 0x00000001403BD1A0
void sub_00000001403BDA70(Object_1403BDA70** pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403BDA70
void sub_00000001403BDAA0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403BDAA0
void sub_00000001403BDB40(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403BDB40
void sub_00000001403BDB90(Object_1403BDB90* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403BDB90
void* sub_00000001403BDC80(void* pArg1, Object_1403BDC80_1* pArg2, Object_1403BDC80_1* pArg3, void* pArg4);   // 0x00000001403BDC80
void* sub_00000001403BDD30(Object_1403BDD30_1* pArg1, Object_1403BDD30_1* pArg2, Object_1403BDD30* pArg3, unsigned char nArg4);   // 0x00000001403BDD30
void* sub_00000001403BDF40(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403BDF40
void* sub_00000001403BE120(void* pArg1, Object_1403BE120* pArg2, Object_1403BE120* pArg3, void* pArg4);   // 0x00000001403BE120
void* sub_00000001403BE1B0(unsigned long long nArg1, void* pArg2, void* pArg3);   // 0x00000001403BE1B0
void* sub_00000001403BE220(Object_1403BE220_1* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001403BE220
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001403BE340(Object_1403BE340_1* pArg1, Object_1403BE340* pArg2);   // 0x00000001403BE340
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_00000001403BE470(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned long long nArg5);   // 0x00000001403BE470
void* sub_00000001403BE870(void* pArg1, void* pArg2);   // 0x00000001403BE870
void* sub_00000001403BE8E0(Object_1403BE8E0* pArg1);   // 0x00000001403BE8E0
void* sub_00000001403BEBB0(Object_1403BEBB0* pArg1);   // 0x00000001403BEBB0
void* sub_00000001403BEC80(Object_1403BEC80* pArg1, int nArg2);   // 0x00000001403BEC80
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void* sub_00000001403BF1D0(Object_1403BF1D0* pArg1, void* pArg2, void* pArg3);   // 0x00000001403BF1D0
void* sub_00000001403BF260(Object_1403BF260* pArg1, unsigned char nArg2, void* pArg3);   // 0x00000001403BF260
void* sub_00000001403BF2E0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403BF2E0
void* sub_00000001403BF7B0(Object_1403BF7B0* pArg1);   // 0x00000001403BF7B0
void* sub_00000001403BF920(void*);   // 0x00000001403BF920
void* sub_00000001403BF990(bool* pArg1, Object_1403BF990** pArg2);   // 0x00000001403BF990
void sub_00000001403BFA10(Object_1403BFA10_1* pArg1);   // 0x00000001403BFA10
void sub_00000001403BFA70(void* pArg1);   // 0x00000001403BFA70
void sub_00000001403BFAA0(void* pArg1);   // 0x00000001403BFAA0
void sub_00000001403BFAF0(Object_1403BFAF0* pArg1);   // 0x00000001403BFAF0
void sub_00000001403BFC90(void*);   // 0x00000001403BFC90
void* sub_00000001403BFF80(Object_1403BFF80* pArg1, void* pArg2);   // 0x00000001403BFF80
void* sub_00000001403BFFE0(Object_1403BFFE0* pArg1, Object_1403BFFE0_1* pArg2);   // 0x00000001403BFFE0
void* sub_00000001403C0030(Object_1403C0030* pArg1, Object_1403C0030_1* pArg2);   // 0x00000001403C0030
bool sub_00000001403C00D0(void** pArg1, void** pArg2);   // 0x00000001403C00D0
void* sub_00000001403C0170(Tree_140AA18E0* pArg1, void* pArg2);   // 0x00000001403C0170
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
void* sub_00000001403C0B20(Object_1403C0B20* pArg1, void* pArg2, void* pArg3);   // 0x00000001403C0B20
void sub_00000001403C0CD0(Object_1403C0CD0* pArg1);   // 0x00000001403C0CD0
void sub_00000001403C0D10(Object_1403C0D10* pArg1);   // 0x00000001403C0D10
void sub_00000001403C0D50(Object_1403C0D50* pArg1);   // 0x00000001403C0D50
void sub_00000001403C0D90(Object_1403C0D90* pArg1);   // 0x00000001403C0D90
void* sub_00000001403C0E30(void* pArg1, int nArg2);   // 0x00000001403C0E30
void* sub_00000001403C0E90(char* pThis, unsigned int nFlags);   // 0x00000001403C0E90
void* sub_00000001403C0EF0(char* pThis, unsigned int nFlags);   // 0x00000001403C0EF0
void* sub_00000001403C0FF0(char* pThis, unsigned int nFlags);   // 0x00000001403C0FF0
void* sub_00000001403C1060(void* pObject, unsigned int nFlags);   // 0x00000001403C1060
void sub_00000001403C10B0(void*, int);   // 0x00000001403C10B0
int sub_00000001403C11A0(char* pThis);   // 0x00000001403C11A0
void sub_00000001403C11C0(Object_1403C11C0* pArg1);   // 0x00000001403C11C0
bool sub_00000001403C1260(void* pArg1, int nArg2, int nArg3);   // 0x00000001403C1260
bool sub_00000001403C12D0(Object_1403C12D0* pArg1, void* pArg2);   // 0x00000001403C12D0
int sub_00000001403C1430(Object_1403C1430* pArg1);   // 0x00000001403C1430
int sub_00000001403C1460(char* pThis);   // 0x00000001403C1460
void sub_00000001403C1480(Object_1403C15A0* pArg1, int nArg2, int nArg3);   // 0x00000001403C1480
void sub_00000001403C1520(Object_1403C1520_1* pArg1, int nArg2, int nArg3);   // 0x00000001403C1520
int sub_00000001403C15A0(Object_1403C15A0* pArg1);   // 0x00000001403C15A0
void sub_00000001403C16F0(Object_1403C16F0* pArg1);   // 0x00000001403C16F0
void sub_00000001403C17A0(void* pArg1, Object_1403C17A0* pArg2);   // 0x00000001403C17A0
void sub_00000001403C1820(void* pArg1, void* pArg2);   // 0x00000001403C1820
void sub_00000001403C1A70(Object_1403C1A70* pArg1);   // 0x00000001403C1A70
void sub_00000001403C1AE0(Object_1403C1AE0* pArg1);   // 0x00000001403C1AE0
Node_140AA18E0* sub_00000001403C1C40(Tree_140AA18E0* pTree, Node_140AA18E0* pParent, Node_140AA18E0** ppLink, Node_140AA18E0* pNode);   // 0x00000001403C1C40
void sub_00000001403C1DA0(RBNode_1400A60F0** ppRoot, RBNode_1400A60F0* pNode);   // 0x00000001403C1DA0
void* sub_00000001403C1FD0(Object_1403C1FD0* pArg1, Object_1403C1FD0_2* pArg2, void* pArg3);   // 0x00000001403C1FD0
void sub_00000001403C2220(Object_1403C2220_1* pArg1, Object_1403C2220* pArg2);   // 0x00000001403C2220
void sub_00000001403C2320(Object_1403C2320_1* pArg1, Object_1403C2320* pArg2);   // 0x00000001403C2320
void sub_00000001403C24C0(Object_1403C24C0* pArg1, long long nArg2, long long nArg3);   // 0x00000001403C24C0
void sub_00000001403C2640(Object_1403C2640* pArg1);   // 0x00000001403C2640
void sub_00000001403C26C0(Object_1403C26C0* pArg1, void* pArg2);   // 0x00000001403C26C0
void* sub_00000001403C27F0(void* pArg1, void* pArg2);   // 0x00000001403C27F0
void* sub_00000001403C2850(void* pArg1, void* pArg2);   // 0x00000001403C2850
void* sub_00000001403C2A30(Object_1403C2A30* pArg1);   // 0x00000001403C2A30
void sub_00000001403C2A60(Object_1403C2A60* pArg1, int nArg2);   // 0x00000001403C2A60
void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
int sub_00000001403C2B70(Object_1403C2B70* pArg1, void* pArg2);   // 0x00000001403C2B70
void* sub_00000001403C2E50(Object_1403C2E50* pArg1, unsigned long long nArg2, void* pArg3);   // 0x00000001403C2E50
void* sub_00000001403C2FA0(long long* pArg1, long long nArg2, long long nArg3);   // 0x00000001403C2FA0
void* sub_00000001403C3030(Object_1403C3030* pArg1, void* pArg2, void* pArg3);   // 0x00000001403C3030
bool sub_00000001403C3130(Object_1403C3130* pArg1);   // 0x00000001403C3130
void sub_00000001403C3170(Object_1403C3170* pArg1, void* pArg2);   // 0x00000001403C3170
void* sub_00000001403C31D0(void* pArg1, void* pArg2, Object_1403C31D0* pArg3);   // 0x00000001403C31D0
void* sub_00000001403C3220(void* pArg1);   // 0x00000001403C3220
void* sub_00000001403C32B0(void* pArg1);   // 0x00000001403C32B0
void* sub_00000001403C32F0(Object_1403C32F0* pArg1);   // 0x00000001403C32F0
int sub_00000001403C33B0(void* pArg1, int nArg2);   // 0x00000001403C33B0
int sub_00000001403C33D0(Object_1403C33D0* pArg1, int nArg2);   // 0x00000001403C33D0
void* sub_00000001403C3560(Object_1403C3560* pArg1);   // 0x00000001403C3560
void sub_00000001403C3640(Object_1403C3640_1* pArg1, void* pArg2);   // 0x00000001403C3640
void sub_00000001403C38B0(Object_1403C38B0_1* pArg1, void* pArg2);   // 0x00000001403C38B0
void* sub_00000001403C39E0(Object_1403C39E0* pArg1, void* pArg2);   // 0x00000001403C39E0
void* sub_00000001403C3A70(void* pArg1, void* pArg2, void* pArg3, Object_1403C3A70* pArg4);   // 0x00000001403C3A70
void* sub_00000001403C3AD0(Object_1403C3AD0* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, unsigned long long nArg5);   // 0x00000001403C3AD0
void* sub_00000001403C3F70(void* pArg1);   // 0x00000001403C3F70
int sub_00000001403C4020(Object_1403C4020* pArg1);   // 0x00000001403C4020
void* sub_00000001403C40A0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x00000001403C40A0
void* sub_00000001403C40E0(Object_1403C40E0* pArg1, void* pArg2, long long nArg3, int nArg4, int nArg5);   // 0x00000001403C40E0
void* sub_00000001403C43F0(Object_1403C43F0* pArg1, Object_1403C43F0_1* pArg2, Object_1403C43F0_1* pArg3, int nArg4);   // 0x00000001403C43F0
void sub_00000001403C4560(Object_1403C4560* pArg1, int nArg2);   // 0x00000001403C4560

// DebugDamageRecorder.cpp
void sub_0000000140875E30();   // 0x0000000140875E30
int sub_0000000140876080(void* pArg1);   // 0x0000000140876080
void sub_00000001408771B0(void* pArg1, Object_1408771B0* pArg2, void* pArg3);   // 0x00000001408771B0
void* sub_0000000140877B10(Object_140877B10* pArg1, Object_140877B10_1* pArg2);   // 0x0000000140877B10
void* sub_0000000140877BA0(Object_140877BA0* pArg1);   // 0x0000000140877BA0
float sub_0000000140877F30(Object_140877F30* pArg1);   // 0x0000000140877F30
void sub_00000001408788E0(int* pArg1, int nArg2);   // 0x00000001408788E0
int sub_0000000140878910(Object_140878910* pArg1);   // 0x0000000140878910
void* sub_0000000140879810(Object_140879810* pArg1, void* pArg2, void* pArg3);   // 0x0000000140879810

// DebugMacro.cpp
void sub_00000001403C4D90();   // 0x00000001403C4D90
bool sub_00000001403C52C0(Object_1403C52C0* pArg1);   // 0x00000001403C52C0
void sub_00000001403C54B0();   // 0x00000001403C54B0
bool sub_00000001403C5600(void* pArg1, int nArg2, Object_1403C5600* pArg3);   // 0x00000001403C5600
void* sub_00000001403C5C10(Object_1403C5C10* pArg1, void* pArg2);   // 0x00000001403C5C10
void* sub_00000001403C5C50(Object_1403C5C50* pArg1, void* pArg2);   // 0x00000001403C5C50
void* sub_00000001403C5C90(Object_1403C5C90* pArg1, void* pArg2);   // 0x00000001403C5C90
void sub_00000001403C63D0(void*, unsigned char, void*);   // 0x00000001403C63D0
bool sub_00000001403C6530(void* pArg1, void* pArg2);   // 0x00000001403C6530
bool sub_00000001403C6630(void* pArg1, void* pArg2);   // 0x00000001403C6630
void* sub_00000001403C6890(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403C6890
bool sub_00000001403C6A90(Object_1403C6A90_3* pArg1, void* pArg2);   // 0x00000001403C6A90
bool sub_00000001403C76D0(void* pArg1, char nArg2);   // 0x00000001403C76D0
bool sub_00000001403C7910(void* pArg1, int* pArg2);   // 0x00000001403C7910
int sub_00000001403C8290(void* pArg1, unsigned int codepoint);   // 0x00000001403C8290
void sub_00000001403C8650(Object_1403DBE10* pArg1, long long nArg2);   // 0x00000001403C8650
void sub_00000001403C8780(Object_1403C8780* pArg1, long long nArg2);   // 0x00000001403C8780
void sub_00000001403C88B0(Object_1403C88B0* pArg1, long long nArg2);   // 0x00000001403C88B0
void sub_00000001403C89F0(Object_1403DBE10* pArg1, void* pArg2);   // 0x00000001403C89F0
void sub_00000001403C8B20(Object_1403C8B20_1* pArg1, void* pArg2);   // 0x00000001403C8B20
void sub_00000001403C8C60(void* pArg1, int nArg2, void* pArg3);   // 0x00000001403C8C60
void* sub_00000001403C93A0(Object_1403C93A0* pArg1, Object_1403C93A0_1* pArg2, void* pArg3, void* pArg4);   // 0x00000001403C93A0
int sub_00000001403C9600(int nArg1, int nArg2, int nArg3);   // 0x00000001403C9600
void* sub_00000001403C9840(Object_1403C93A0* pArg1, Object_1403C93A0_1* pArg2, Object_1403E0FC0* pArg3, Stack_140480A50* pArg4);   // 0x00000001403C9840
void sub_00000001403C9BE0(void* pObject, const D2Rect16Strc* pValue);   // 0x00000001403C9BE0
void sub_00000001403C9C20(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403C9C20
void ParseFalse_1403CA190(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403CA190
int sub_00000001403CA3C0(Object_1403DFA00* pArg1, void* pArg2, void* pArg3);   // 0x00000001403CA3C0
void ParseNull_1403CA570(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403CA570
void sub_00000001403CA780(Object_1403CA780_3* pArg1, void* pArg2, void* pArg3);   // 0x00000001403CA780
void sub_00000001403CBE60(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403CBE60
void* sub_00000001403CC5E0(Object_1403CC5E0_1* pArg1, const D2Rect16Strc* pArg2);   // 0x00000001403CC5E0
void sub_00000001403CC7A0(Object_1403CC7A0_2* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x00000001403CC7A0
void sub_00000001403CCB60(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403CCB60
void ParseTrue_1403CD8A0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403CD8A0
void* sub_00000001403CDC90(Object_1403CDC90* pArg1, unsigned long long nArg2);   // 0x00000001403CDC90
void* sub_00000001403CDDB0(Object_1403CDDB0* pArg1, void* pArg2);   // 0x00000001403CDDB0
void* sub_00000001403CDE50(Object_1403CDE50* pArg1, void* pArg2);   // 0x00000001403CDE50
void* sub_00000001403CDEF0(Object_1403CDEF0* pArg1, void* pArg2);   // 0x00000001403CDEF0
void sub_00000001403CE070(Entry_1403C74E0* pFirst, Entry_1403C74E0* pLast);   // 0x00000001403CE070
void* sub_00000001403CE420(Object_1403CE420* pArg1, unsigned long long nArg2);   // 0x00000001403CE420
void* sub_00000001403CE600(void* pArg1, char nArg2, void* pArg3);   // 0x00000001403CE600
void sub_00000001403CE690(String_140753900* pThis, char c);   // 0x00000001403CE690
bool sub_00000001403CE6C0(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x00000001403CE6C0
unsigned char sub_00000001403CE890(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x00000001403CE890
void sub_00000001403CEA90(Object_1403CEA90* pArg1, long long nArg2);   // 0x00000001403CEA90
void sub_00000001403CEB30(Object_1403CEB30* pArg1, long long nArg2);   // 0x00000001403CEB30
void sub_00000001403CEB90(Object_1403CEB90_1* pArg1, long long nArg2);   // 0x00000001403CEB90
void sub_00000001403CEC50(void* pArg1, void* pArg2);   // 0x00000001403CEC50
void sub_00000001403CEC70(Object_1403D3880_2* pArg1);   // 0x00000001403CEC70
void sub_00000001403CED00(void* pArg1, void* pArg2);   // 0x00000001403CED00
void* sub_00000001403CEF70(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403CEF70
void* sub_00000001403CEFB0(Object_1403CEFB0* pArg1);   // 0x00000001403CEFB0
void* sub_00000001403CF020(Object_1403CF020* pArg1);   // 0x00000001403CF020
bool sub_00000001403CF100(void* pArg1, void* pArg2);   // 0x00000001403CF100
int sub_00000001403CF1C0(Object_1403DFA00* pArg1, int nArg2, int token, int dst, Object_1403E0FC0* pArg5, Stack_140480A50* pArg6);   // 0x00000001403CF1C0
bool sub_00000001403CFA60(void* pArg1, void* pArg2);   // 0x00000001403CFA60
bool sub_00000001403D0290(void* pArg1, void* pArg2);   // 0x00000001403D0290
bool sub_00000001403D0AC0(void* pArg1, void* pArg2);   // 0x00000001403D0AC0
void sub_00000001403D12C0(Object_1403D12C0** pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403D12C0
void* sub_00000001403D1300(void* pArg1, long long nArg2, void* pArg3);   // 0x00000001403D1300
void sub_00000001403D1350(Object_1403D1350* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x00000001403D1350
void* sub_00000001403D1400(void* pArg1, void* pArg2);   // 0x00000001403D1400
void sub_00000001403D1440(Object_1403D1440* pArg1, void* pArg2);   // 0x00000001403D1440
void* sub_00000001403D1710(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403D1710
void sub_00000001403D1760(Object_1403D1760* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403D1760
void sub_00000001403D18B0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403D18B0
void* sub_00000001403D1920(Object_1403D1920* pArg1, Object_1403D1920* pArg2, unsigned char nArg3);   // 0x00000001403D1920
void sub_00000001403D19C0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403D19C0
void sub_00000001403D1A80(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403D1A80
void* sub_00000001403D1AE0(Object_1403D1AE0_1* pArg1, Object_1403D1AE0_1* pArg2, Object_1403D1AE0* pArg3, unsigned char nArg4);   // 0x00000001403D1AE0
void* sub_00000001403D1B80(void* pArg1, void* pArg2, Object_1403D1B80* pArg3, unsigned char nArg4);   // 0x00000001403D1B80
void* sub_00000001403D1C40(void* pArg1, void* pArg2, Object_1403D1C40* pArg3, unsigned char nArg4);   // 0x00000001403D1C40
void* sub_00000001403D1D00(Object_1403D1D00_1* pArg1, Object_1403D1D00_1* pArg2, Object_1403D1D00* pArg3, unsigned char nArg4);   // 0x00000001403D1D00
int bcCountOf(void* pArg1);   // 0x00000001403D2000
void* sub_00000001403D22C0(void* pArg1, void* pArg2);   // 0x00000001403D22C0
void* sub_00000001403D23B0(Object_1403D23B0* pArg1, void* pArg2, void* pArg3);   // 0x00000001403D23B0
void* sub_00000001403D2540(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403D2540
char* sub_00000001403D25B0(char* a, char* end, char* out);   // 0x00000001403D25B0
void* sub_00000001403D2740(void* pArg1, void* pArg2);   // 0x00000001403D2740
void* sub_00000001403D2770(Object_1403D2770** pArg1, void* pArg2, char cArg3);   // 0x00000001403D2770
void* sub_00000001403D2960(void** pArg1, Object_1403D2960* pArg2, Object_1403D2960* pArg3, void* pArg4, void* pArg5);   // 0x00000001403D2960
void* sub_00000001403D2A90(void** pArg1, Object_1403D2A90* pArg2, Object_1403D2A90* pArg3, void* pArg4, void* pArg5);   // 0x00000001403D2A90
void* sub_00000001403D2FA0(Object_1403D2FA0* pArg1, void* pArg2, void* pArg3);   // 0x00000001403D2FA0
void* sub_00000001403D3010(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403D3010
void* sub_00000001403D3060(Object_1403D3060* pArg1, void* str, int len);   // 0x00000001403D3060
void* sub_00000001403D3110(Object_1403D3110* pArg1, void* pArg2);   // 0x00000001403D3110
void sub_00000001403D3150(void*, int);   // 0x00000001403D3150
void sub_00000001403D3250(void*, double);   // 0x00000001403D3250
void* sub_00000001403D32B0(void*, void*, void*);   // 0x00000001403D32B0
void* sub_00000001403D3330(void*, void*, int);   // 0x00000001403D3330
void* sub_00000001403D33B0(void*, void*, int, void*);   // 0x00000001403D33B0
void* sub_00000001403D3440(void*, int);   // 0x00000001403D3440
void sub_00000001403D3500(void*, void*);   // 0x00000001403D3500
void* sub_00000001403D3710(void** pArg1, void* pArg2, void* pArg3);   // 0x00000001403D3710
void* sub_00000001403D3740(Object_1403D3740* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001403D3740
void* sub_00000001403D3840(Object_1403D3840* pArg1, void* pArg2);   // 0x00000001403D3840
void* sub_00000001403D3880(Object_1403D3880* pArg1, Object_1403D3880_2* pArg2);   // 0x00000001403D3880
void* sub_00000001403D38C0(Object_1403D38C0* pArg1, void* pArg2, void* pArg3, long long nArg4);   // 0x00000001403D38C0
void* sub_00000001403D3B60(void* pArg1, Object_1403D3B60* pArg2);   // 0x00000001403D3B60
void* sub_00000001403D3F00(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403D3F00
void* sub_00000001403D3FA0(void* pArg1, Object_1403D3FA0* pArg2);   // 0x00000001403D3FA0
void* sub_00000001403D41C0(void* pArg1, void* pArg2);   // 0x00000001403D41C0
void* sub_00000001403D4230(Object_1403D4230* pArg1, Object_1403D4230_1* pArg2);   // 0x00000001403D4230
void* sub_00000001403D42B0(Object_1403D42B0* pArg1, Object_1403D42B0_2* pArg2, Object_1403D42B0_1* length);   // 0x00000001403D42B0
void* sub_00000001403D4410(Object_1403D4410* pArg1, void* pArg2);   // 0x00000001403D4410
void* sub_00000001403D44C0(Object_1403D44C0* pArg1, double dArg2);   // 0x00000001403D44C0
void* sub_00000001403D45A0(Object_1403D45A0* pArg1);   // 0x00000001403D45A0
void* sub_00000001403D45D0(Object_1403D45D0* pArg1, void* pArg2, int nArg3);   // 0x00000001403D45D0
void* sub_00000001403D4610(double* pArg1, double dArg2);   // 0x00000001403D4610
void* sub_00000001403D4670(Object_1403D4670* pArg1, float fArg2, float fArg3);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0* pArg1, float fArg2, float fArg3, float fArg4, float fArg5);   // 0x00000001403D46C0
void* sub_00000001403D4740(Object_1403D4740* pArg1, unsigned char nArg2);   // 0x00000001403D4740
void* sub_00000001403D4780(Object_1403D4780* pArg1);   // 0x00000001403D4780
void* sub_00000001403D4810(Object_1403D4810_1* pArg1, Object_1403D4810* pArg2);   // 0x00000001403D4810
void* sub_00000001403D4880(Object_1403D4880* pArg1);   // 0x00000001403D4880
void* sub_00000001403D48C0(Object_1403D48C0* pArg1);   // 0x00000001403D48C0
void* sub_00000001403D4970(Object_1403D4970* pArg1, void* pArg2, void* pArg3);   // 0x00000001403D4970
void* sub_00000001403D4A50(Object_1403D4A50_2* pArg1, Object_1403D4A50_1* pArg2, unsigned char nArg3);   // 0x00000001403D4A50
void sub_00000001403D4CD0(Object_1403D4CD0* pArg1);   // 0x00000001403D4CD0
void sub_00000001403D5080(Object_1403D5080* pArg1);   // 0x00000001403D5080
void* sub_00000001403D51B0(Object_1403D51B0* pArg1, Object_1403D51B0_1* pArg2);   // 0x00000001403D51B0
void* sub_00000001403D5300(void* pArg1, void* pArg2);   // 0x00000001403D5300
void* sub_00000001403D5350(Object_1403D5350* pArg1, Object_1403D5350* pArg2);   // 0x00000001403D5350
void* sub_00000001403D5480(void** pArg1, void* pArg2);   // 0x00000001403D5480
void* sub_00000001403D5580(void* pArg1, void* pArg2);   // 0x00000001403D5580
void* sub_00000001403D5620(void* pArg1, void* pArg2);   // 0x00000001403D5620
void* sub_00000001403D56E0(Object_1403D56E0* pArg1, void* pArg2);   // 0x00000001403D56E0
void* sub_00000001403D5790(Object_1403D5790* pArg1, Object_1403D5790_1* pArg2);   // 0x00000001403D5790
bool sub_00000001403D57F0(void** pArg1, void* pArg2);   // 0x00000001403D57F0
bool sub_00000001403D5840(Object_1403D5840* pArg1, void* pArg2);   // 0x00000001403D5840
bool sub_00000001403D58B0(Object_1403D58B0* pArg1, Object_1403D58B0_1* pArg2);   // 0x00000001403D58B0
void* sub_00000001403D5900(void*, void*);   // 0x00000001403D5900
bool sub_00000001403D5A50(Object_1403D5A50* pArg1);   // 0x00000001403D5A50
void* sub_00000001403D5A90(void* pArg1);   // 0x00000001403D5A90
void sub_00000001403D5B20(Object_1403D5B20* pArg1);   // 0x00000001403D5B20
Object_1403D45D0* sub_00000001403D5BA0(Object_1403D5BA0* pArg1, Object_1403D45D0* pArg2, Object_1403D5BA0* pArg3);   // 0x00000001403D5BA0
void* sub_00000001403D5CB0(Object_1403D5CB0* pArg1);   // 0x00000001403D5CB0
void* sub_00000001403D5CE0(Object_1403D5CE0** pArg1);   // 0x00000001403D5CE0
void* sub_00000001403D5D10(Object_1403D5D10** pArg1);   // 0x00000001403D5D10
void* sub_00000001403D5D40(Object_1403D5D40* pArg1, void* pArg2, long long* pArg3);   // 0x00000001403D5D40
bool sub_00000001403D7010(Object_1403D7010_2* pArg1, Object_1403D7010_1* pArg2);   // 0x00000001403D7010
void sub_00000001403D7F50(void** pArg1, int nArg2, void* pArg3);   // 0x00000001403D7F50
void* sub_00000001403D8B20(Object_1403D56E0* pArg1, int nArg2);   // 0x00000001403D8B20
void* sub_00000001403D8D00(Object_1403D56E0* pArg1, void* pArg2);   // 0x00000001403D8D00
void* sub_00000001403D8E70(Object_1403D8E70* pArg1, long long nArg2);   // 0x00000001403D8E70
void* sub_00000001403D8FC0(Object_1403D8FC0* pArg1, unsigned long long nArg2);   // 0x00000001403D8FC0
void* sub_00000001403D94C0(void* pObject, unsigned int nFlags);   // 0x00000001403D94C0
void* sub_00000001403D95B0(Object_1403D95B0* pArg1, void* pArg2);   // 0x00000001403D95B0
unsigned char sub_00000001403D9620(Object_1403D9620* pArg1, Object_1403D9620_2* pArg2);   // 0x00000001403D9620
void* sub_00000001403D9740(Object_14035E5A0* pArg1, Object_14035E5E0* pArg2, Object_1403DEC20* pArg3, void* pArg4);   // 0x00000001403D9740
void* sub_00000001403D9910(void* pArg1, Object_140354240_1* pArg2, void* pArg3, void* pArg4);   // 0x00000001403D9910
void sub_00000001403D99D0(Object_1403D99D0* pArg1, void* pArg2);   // 0x00000001403D99D0
void* sub_00000001403D9BA0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403D9BA0
void* sub_00000001403D9C60(Object_1403DC950* pArg1);   // 0x00000001403D9C60
bool sub_00000001403D9CF0(Object_1403D9CF0* pArg1, unsigned char nArg2);   // 0x00000001403D9CF0
bool sub_00000001403D9D60(Object_1403DE4E0* pArg1, unsigned char nArg2);   // 0x00000001403D9D60
void sub_00000001403D9E30(Object_1403D9E30* pArg1, void* pArg2, void* pArg3);   // 0x00000001403D9E30
int sub_00000001403D9EE0(double fArg1, void* pArg2, int nArg3);   // 0x00000001403D9EE0
void sub_00000001403DA270(Object_1403DA270* pArg1);   // 0x00000001403DA270
void sub_00000001403DA310(Object_1403DA310* pArg1);   // 0x00000001403DA310
int sub_00000001403DA3E0(Object_1403DA3E0* pArg1, Object_1403DA3E0_1* pArg2);   // 0x00000001403DA3E0
int sub_00000001403DA680(unsigned int nArg1);   // 0x00000001403DA680
void* sub_00000001403DA730(Object_1403DA730* pArg1, void* pArg2);   // 0x00000001403DA730
bool sub_00000001403DA850(Object_1403DA3E0* pArg1, Object_1403DA3E0_1* pArg2, Object_1403DA850* pArg3);   // 0x00000001403DA850
bool sub_00000001403DB0D0(Object_1403DB0D0* pArg1, double fArg2);   // 0x00000001403DB0D0
bool sub_00000001403DB140(void* pArg1, double fArg2);   // 0x00000001403DB140
int sub_00000001403DB190(int nArg1);   // 0x00000001403DB190
bool sub_00000001403DB1D0(Object_1403DB1D0* pArg1);   // 0x00000001403DB1D0
void* sub_00000001403DB270(Object_1403DB270_1* pArg1);   // 0x00000001403DB270
bool sub_00000001403DB310(Object_1403DB310* pArg1, unsigned int nArg2);   // 0x00000001403DB310
bool sub_00000001403DB3B0(Object_1403DB3B0* pArg1, int nArg2);   // 0x00000001403DB3B0
bool sub_00000001403DB630(Object_1403DB630* pArg1, int nArg2);   // 0x00000001403DB630
bool sub_00000001403DB850(Object_1403DB850* pArg1, unsigned char nArg2);   // 0x00000001403DB850
void sub_00000001403DB8A0(Object_1403DB8A0* pArg1);   // 0x00000001403DB8A0
int sub_00000001403DB8E0(long long* pArg1);   // 0x00000001403DB8E0
double sub_00000001403DB910(double fArg1, int nArg2);   // 0x00000001403DB910
void* sub_00000001403DBAB0(Object_1403DBAB0* pArg1);   // 0x00000001403DBAB0
void* sub_00000001403DBB70(Object_1403DC950* pArg1, void* pArg2);   // 0x00000001403DBB70
void* sub_00000001403DBBF0(void* pArg1, int nArg2, int* pArg3);   // 0x00000001403DBBF0
void* sub_00000001403DBCA0(void* pArg1, int nArg2, int* pArg3);   // 0x00000001403DBCA0
void* sub_00000001403DBD70(void* pArg1, unsigned long long nArg2);   // 0x00000001403DBD70
void* sub_00000001403DBE10(Object_1403DBE10* pArg1);   // 0x00000001403DBE10
void* sub_00000001403DBE80(Object_1403DBE80_1* pArg1, void* pArg2);   // 0x00000001403DBE80
bool sub_00000001403DBF50(LootFilterString* pArg1);   // 0x00000001403DBF50
void* sub_00000001403DC080(Object_1403DC080* pArg1, void* pArg2);   // 0x00000001403DC080
int sub_00000001403DC100(Object_1403DC100* pArg1);   // 0x00000001403DC100
void* sub_00000001403DC2A0(Object_1403DC2A0* pArg1);   // 0x00000001403DC2A0
void* sub_00000001403DC300(Object_1403DC300* pArg1);   // 0x00000001403DC300
int sub_00000001403DC370(Object_1403DC370* pArg1);   // 0x00000001403DC370
void sub_00000001403DC390(double fArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001403DC390
void sub_00000001403DC520(unsigned char* pArg1, int nArg2, long long nArg3, long long nArg4, long long nArg5, long long nArg6);   // 0x00000001403DC520
void sub_00000001403DC6D0(unsigned char* pArg1);   // 0x00000001403DC6D0
bool sub_00000001403DC710(Object_1403DC710* pArg1, void* pArg2);   // 0x00000001403DC710
bool sub_00000001403DC780(void* pArg1, void* pArg2);   // 0x00000001403DC780
bool sub_00000001403DC7D0(Object_1403DC7D0* pArg1, int nArg2);   // 0x00000001403DC7D0
bool sub_00000001403DC840(void* pArg1, int nArg2);   // 0x00000001403DC840
int sub_00000001403DC890(void* pArg1);   // 0x00000001403DC890
void* sub_00000001403DC8E0(Object_1403DCC00* pArg1);   // 0x00000001403DC8E0
bool sub_00000001403DC950(Object_1403DC950* pArg1);   // 0x00000001403DC950
bool sub_00000001403DC9C0(Object_1403DC9C0* pArg1);   // 0x00000001403DC9C0
bool sub_00000001403DCA60(int* pArg1);   // 0x00000001403DCA60
bool sub_00000001403DCAA0(Object_1403DCAA0* pArg1);   // 0x00000001403DCAA0
bool sub_00000001403DCAF0(Object_1403DCAF0* pArg1);   // 0x00000001403DCAF0
bool sub_00000001403DCB30(long long* pArg1);   // 0x00000001403DCB30
bool sub_00000001403DCBA0(Object_1403DCBA0* pArg1);   // 0x00000001403DCBA0
bool sub_00000001403DCC00(Object_1403DCC00* pArg1);   // 0x00000001403DCC00
bool sub_00000001403DCC70(Object_1403DCC70* pArg1);   // 0x00000001403DCC70
bool sub_00000001403DCCB0(Object_1403DCCB0* pArg1);   // 0x00000001403DCCB0
bool sub_00000001403DCD10(long long* pArg1);   // 0x00000001403DCD10
bool sub_00000001403DCD60(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4);   // 0x00000001403DCD60
void sub_00000001403DCE30(Object_1403DCE30* pArg1);   // 0x00000001403DCE30
void* sub_00000001403DD070(Object_1403DD070_1* pArg1, Object_1403DD070* pArg2);   // 0x00000001403DD070
void* sub_00000001403DD210(Object_14035E5A0* pArg1, unsigned int nArg2, void* pArg3);   // 0x00000001403DD210
unsigned long long sub_00000001403DD3D0(unsigned long long nLeft, unsigned long long nRight, unsigned long long nCarry, unsigned long long* pHigh);   // 0x00000001403DD3D0
void* sub_00000001403DD460(void* pArg1, unsigned int nArg2);   // 0x00000001403DD460
double sub_00000001403DD520(Object_1403DD520** pArg1);   // 0x00000001403DD520
void* sub_00000001403DD5A0(Object_1403DD5A0* pArg1, void* pArg2);   // 0x00000001403DD5A0
void* sub_00000001403DD660(void* pArg1, void* pArg2);   // 0x00000001403DD660
void sub_00000001403DD710(Fp_1403DD710* pThis, Fp_1403DD710* pLower, Fp_1403DD710* pUpper);   // 0x00000001403DD710
unsigned char sub_00000001403DD8C0(Object_1403DD8C0* pArg1);   // 0x00000001403DD8C0
bool sub_00000001403DD920(void* pArg1);   // 0x00000001403DD920
void* sub_00000001403DD990(char* pArg1, char* pArg2);   // 0x00000001403DD990
char Peek_1403DDA60(Object_1403DDA60_1* pArg1);   // 0x00000001403DDA60
void* sub_00000001403DDB00(Object_1403DDB00* pArg1);   // 0x00000001403DDB00
void sub_00000001403DDB40(void* pArg1, Object_1403E4750_1* pArg2, void* pArg3);   // 0x00000001403DDB40
void sub_00000001403DDC50(void* pArg1, Object_1403DDC50_2* pArg2, void* pArg3);   // 0x00000001403DDC50
void sub_00000001403DDDE0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403DDDE0
double sub_00000001403DDEF0(int n);   // 0x00000001403DDEF0
int sub_00000001403DDF60(void* pArg1, int nArg2, int nArg3);   // 0x00000001403DDF60
char* sub_00000001403DDFA0(char* buffer, int length, int k, int maxDecimalPlaces);   // 0x00000001403DDFA0
void sub_00000001403DE4E0(Object_1403DE4E0* pArg1, int nArg2);   // 0x00000001403DE4E0
void* sub_00000001403DE840(Object_1403DC950* pArg1, Object_1403DEC20* pArg2, void* pArg3);   // 0x00000001403DE840
void sub_00000001403DE990(void*, void*);   // 0x00000001403DE990
void sub_00000001403DEA40(void* pArg1, unsigned char nArg2);   // 0x00000001403DEA40
void sub_00000001403DEA80(void* pArg1, unsigned char nArg2);   // 0x00000001403DEA80
void sub_00000001403DEAD0(Object_1403DEAD0* pArg1, unsigned char nArg2);   // 0x00000001403DEAD0
int sub_00000001403DEB80(void* pArg1, void* pArg2);   // 0x00000001403DEB80
void sub_00000001403DEC20(Object_1403DEC20* pArg1, Object_1403DEC20* pArg2);   // 0x00000001403DEC20
unsigned char sub_00000001403DEC60(Object_1403DEC60* pArg1, void* pArg2, int nArg3, unsigned char nArg4);   // 0x00000001403DEC60
void sub_00000001403DED60(Object_1403DED60* pArg1);   // 0x00000001403DED60
void* sub_00000001403DF010(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403DF010
void* sub_00000001403DF0D0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403DF0D0
void* sub_00000001403DF140(Object_1403DD070_1* pArg1, long long nArg2, Object_1403DD070* pArg3, Object_1403DD070* pArg4);   // 0x00000001403DF140
void* sub_00000001403DF2E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001403DF2E0
void* sub_00000001403DF380(Object_1403DC950* pArg1, unsigned int nArg2, void* pArg3);   // 0x00000001403DF380
void sub_00000001403DF470(Object_1403DC2A0* pArg1, long long nArg2);   // 0x00000001403DF470
bool sub_00000001403DF630(void* pArg1, void* pArg2, unsigned long long nArg3);   // 0x00000001403DF630
void sub_00000001403DF690(Object_1403DF690* pArg1, int nArg2, void* pArg3);   // 0x00000001403DF690
void* sub_00000001403DF6D0(void* pArg1);   // 0x00000001403DF6D0
void sub_00000001403DF730(Object_1403DF730* pArg1, void* pArg2, unsigned int nArg3, void* pArg4);   // 0x00000001403DF730
void sub_00000001403DF850(unsigned char* pArg1, int nArg2);   // 0x00000001403DF850
void* sub_00000001403DF8E0(void* pArg1);   // 0x00000001403DF8E0
void sub_00000001403DF940(Object_1403DF940* pArg1, void* pArg2, unsigned int nArg3, void* pArg4);   // 0x00000001403DF940
void sub_00000001403DFA00(Object_1403DFA00* pArg1, int nArg2, void* pArg3);   // 0x00000001403DFA00
void sub_00000001403DFAD0(Object_1403DFAD0_1* pArg1, Object_1403DFAD0* pArg2, void* pArg3);   // 0x00000001403DFAD0
void sub_00000001403DFC10(Object_1403DFC10* pArg1);   // 0x00000001403DFC10
bool sub_00000001403DFCA0(Object_1403DFCA0* pArg1);   // 0x00000001403DFCA0
void* sub_00000001403DFCF0(long long* pArg1);   // 0x00000001403DFCF0
bool sub_00000001403DFDB0(Object_1403DFDB0* pArg1);   // 0x00000001403DFDB0
bool sub_00000001403DFE20(Object_1403DFE20* pArg1);   // 0x00000001403DFE20
bool sub_00000001403DFEA0(Object_1403DFEA0* pArg1);   // 0x00000001403DFEA0
bool sub_00000001403DFF10(Object_1403DFF10* pArg1);   // 0x00000001403DFF10
bool sub_00000001403E0090(void* pArg1, void* str, int nArg3, unsigned char nArg4);   // 0x00000001403E0090
void sub_00000001403E0130(double dArg1, Object_1403D42B0_2* pArg2, int dLen, int nArg4);   // 0x00000001403E0130
bool sub_00000001403E02A0(const char* decimals, int dLen, int dExp, double* result);   // 0x00000001403E02A0
unsigned char sub_00000001403E0A20(double dArg1, int nArg2, double* pArg3);   // 0x00000001403E0A20
double sub_00000001403E0AD0(double fArg1, int nArg2, unsigned long long nArg3, unsigned long long nArg4, unsigned long long nArg5, int nArg6);   // 0x00000001403E0AD0
double sub_00000001403E0E90(double dArg1, int nArg2);   // 0x00000001403E0E90
bool sub_00000001403E0F20(bool** pArg1);   // 0x00000001403E0F20
void* sub_00000001403E0FC0(Object_1403E0FC0* pArg1);   // 0x00000001403E0FC0
double sub_00000001403E1010(Object_1403E1010* pArg1);   // 0x00000001403E1010
int sub_00000001403E1140(void* pArg1, unsigned char nArg2);   // 0x00000001403E1140
bool sub_00000001403E1400(unsigned int nArg1);   // 0x00000001403E1400
double sub_00000001403E1440(double* pArg1);   // 0x00000001403E1440
void sub_00000001403E1460(Object_1403E1460* pArg1);   // 0x00000001403E1460
bool sub_00000001403E1610(Object_1403E1610* pArg1, double dArg2);   // 0x00000001403E1610
bool sub_00000001403E1880(void** pArg1);   // 0x00000001403E1880
bool sub_00000001403E18C0(void** pArg1);   // 0x00000001403E18C0
void* sub_00000001403E1900(unsigned int nArg1, unsigned char* pArg2);   // 0x00000001403E1900
void* sub_00000001403E1AD0(Object_1403E1AD0* pArg1);   // 0x00000001403E1AD0
unsigned char sub_00000001403E1B40(void** pArg1, void* pArg2);   // 0x00000001403E1B40
bool sub_00000001403E1BE0(Object_1403E1BE0* pArg1, int nArg2);   // 0x00000001403E1BE0
void sub_00000001403E1C80(Object_1403E1C80* pArg1);   // 0x00000001403E1C80
bool sub_00000001403E1F90(Object_1403E1F90* pArg1);   // 0x00000001403E1F90
bool sub_00000001403E2010(void** pArg1);   // 0x00000001403E2010
bool sub_00000001403E2050(void** pArg1);   // 0x00000001403E2050
bool sub_00000001403E2090(StringBuffer** pArg1, void* pArg2, int nArg3);   // 0x00000001403E2090
bool sub_00000001403E2620(Object_1403E2620* pArg1, unsigned long long nArg2);   // 0x00000001403E2620
unsigned char sub_00000001403E26C0(void** pArg1, int nArg2);   // 0x00000001403E26C0
void* sub_00000001403E2760(Object_1403E2760* pArg1, void* pArg2);   // 0x00000001403E2760
void sub_00000001403E2820(Array_1403E2820* pThis, Array_1403E2820* pOther);   // 0x00000001403E2820
void sub_00000001403E2A00(Array_1403E2A00* pThis, Array_1403E2A00* pOther);   // 0x00000001403E2A00
void sub_00000001403E2EC0(Object_1403E2EC0* pArg1);   // 0x00000001403E2EC0
void sub_00000001403E2F70(Object_1403E2F70* pArg1);   // 0x00000001403E2F70
void sub_00000001403E30E0(Object_1403E30E0* pArg1);   // 0x00000001403E30E0
void sub_00000001403E3620(Array_1403E3620* pArray);   // 0x00000001403E3620
void sub_00000001403E36D0(Object_1403E36D0* pArg1);   // 0x00000001403E36D0
void sub_00000001403E39D0(Object_140336000* pArg1, void* pArg2);   // 0x00000001403E39D0
void sub_00000001403E3B20(void*, Object140BAB830*);   // 0x00000001403E3B20
void sub_00000001403E3CE0(Object_1403E3CE0* pArg1, void* pArg2);   // 0x00000001403E3CE0
void* sub_00000001403E3F00(void* pArg1, void* pArg2);   // 0x00000001403E3F00
void* sub_00000001403E4020(void* pArg1, void* pArg2);   // 0x00000001403E4020
void sub_00000001403E41F0(Object_1403E41F0* pArg1);   // 0x00000001403E41F0
int sub_00000001403E4250(Object_1403E4250* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x00000001403E4250
void* sub_00000001403E4450(double dArg1, unsigned char* pArg2, int maxDecimalPlaces);   // 0x00000001403E4450
void* sub_00000001403E46F0(Object_1403E46F0_1* pArg1);   // 0x00000001403E46F0
void* sub_00000001403E4750(Object_1403E4750_1* pArg1);   // 0x00000001403E4750
void* sub_00000001403E4770(Object_1403E4770* pArg1, void* pArg2, void* pArg3);   // 0x00000001403E4770
void* sub_00000001403E4850(Object_1403E4850_2* pArg1, Object_1403E4850* pArg2);   // 0x00000001403E4850
void sub_00000001403E4A00(sub_00000001403E4A00_Object* pObject);   // 0x00000001403E4A00
void* sub_00000001403E4A30(int nArg1, unsigned char* buffer);   // 0x00000001403E4A30
void* sub_00000001403E4AD0(void* pArg1, unsigned long long buffer);   // 0x00000001403E4AD0
double sub_00000001403E4B80();   // 0x00000001403E4B80
void* sub_00000001403E4BA0(void* pArg1);   // 0x00000001403E4BA0
void* sub_00000001403E4CC0(void* pArg1, void* pArg2);   // 0x00000001403E4CC0
void sub_00000001403E4D10(Object_1403E4D10* pArg1, void* pArg2);   // 0x00000001403E4D10
void sub_00000001403E4FF0(Object_1403E4FF0* pArg1, void* pArg2);   // 0x00000001403E4FF0
void* sub_00000001403E5160(Object_1403E5160* pArg1);   // 0x00000001403E5160
void sub_00000001403E5490(Object_1403E5490* pArg1, void* pArg2);   // 0x00000001403E5490
int sub_00000001403E56D0(Object_1403E56D0* pArg1);   // 0x00000001403E56D0

// DebugOnline.cpp
void sub_00000001405CF0B0();   // 0x00000001405CF0B0
void sub_00000001405CF5C0();   // 0x00000001405CF5C0
void* sub_00000001405CF6F0();   // 0x00000001405CF6F0
void sub_00000001405CF790(Object_1405CF790* pArg1);   // 0x00000001405CF790
void sub_00000001405CF7D0(Object_1405CF7D0* pArg1, unsigned char nArg2);   // 0x00000001405CF7D0
void* sub_00000001405D0FA0(Object_1405D0FA0* pArg1);   // 0x00000001405D0FA0
bool sub_00000001405D1180(Object_1405D1180* pArg1, Object_1405D1180_1* pArg2);   // 0x00000001405D1180
void sub_00000001405D1210(Object_1405D1210_1* pArg1, int nArg2, int nArg3, void* pArg4);   // 0x00000001405D1210
void sub_00000001405D1420(Object_1405D1420* pArg1);   // 0x00000001405D1420
void sub_00000001405D1570(Object_1405D1570_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001405D1570
bool sub_00000001405D53E0(void* pLabel, void* pSetting);   // 0x00000001405D53E0
void sub_00000001405D59B0(HashState_140B51830* pState, const unsigned int& nValue);   // 0x00000001405D59B0
void sub_00000001405D5A30(void* pArg1);   // 0x00000001405D5A30
void* sub_00000001405D65D0(Object_1405D65D0_1* pArg1, Object_1405D65D0_1* pArg2, Object_1405D65D0* pArg3, unsigned char nArg4);   // 0x00000001405D65D0
D2Element* sub_00000001405D6DC0(D2Element*, D2Element*, D2Element*);   // 0x00000001405D6DC0
void* sub_00000001405D72E0(Object_1405D72E0* pArg1);   // 0x00000001405D72E0
void* sub_00000001405D7BF0(Object_1405D7BF0* pArg1, void* pArg2, Object_1405D7BF0_1* pArg3);   // 0x00000001405D7BF0
void* sub_00000001405D8290(Object_1405D8290* pArg1, void* pArg2);   // 0x00000001405D8290
void* sub_00000001405D8AC0(Object_1405D8AC0* pArg1, unsigned char nArg2, Object_1405D8AC0_2* pArg3);   // 0x00000001405D8AC0
void* sub_00000001405D8F60(Object_1405D8F60* pArg1, void* pArg2);   // 0x00000001405D8F60
void* sub_00000001405D8FD0(void** pArg1);   // 0x00000001405D8FD0
void* sub_00000001405D9100(Object_1405D9100* pArg1, void* pArg2);   // 0x00000001405D9100
void* sub_00000001405D9160(Object_1405D9160* pArg1, Object_1405D9160_1* pArg2);   // 0x00000001405D9160
void* sub_00000001405D9480(Object_1405D9480* pArg1);   // 0x00000001405D9480
void* sub_00000001405D94D0(void* pArg1, int nArg2, float fArg3);   // 0x00000001405D94D0
void sub_00000001405D9600(Object_1405D9600* pArg1);   // 0x00000001405D9600
void sub_00000001405D9A20(Unk_14113A160* pThis);   // 0x00000001405D9A20
void sub_00000001405D9BD0(Object_1405D9BD0* pArg1);   // 0x00000001405D9BD0
int sub_00000001405D9C30(Object_1405D9C30* pArg1);   // 0x00000001405D9C30
void* sub_00000001405D9D60(void*, void*);   // 0x00000001405D9D60
void* sub_00000001405DA050(Object_1405DA050* pArg1, Object_1405DA050_1* pArg2);   // 0x00000001405DA050
void* sub_00000001405DB250(void* pArg1, Object_1405DB250* pArg2);   // 0x00000001405DB250
void sub_00000001405DB650(Object_1405DB650* pArg1);   // 0x00000001405DB650
void* sub_00000001405DB810(unsigned char nArg1);   // 0x00000001405DB810
int sub_00000001405DB8A0(Object_1405DB8A0* pArg1);   // 0x00000001405DB8A0
void sub_00000001405DB8E0(Object_1405DB8E0* pArg1, int nArg2);   // 0x00000001405DB8E0
int sub_00000001405DB9C0(Object_1405DB9C0* pArg1);   // 0x00000001405DB9C0
void sub_00000001405DBAE0(Object_1405DBAE0* pArg1, int nArg2);   // 0x00000001405DBAE0
void sub_00000001405DC260(Object_1405DC260* pArg1);   // 0x00000001405DC260
void sub_00000001405DC2B0(Object_1405DC2B0* pArg1);   // 0x00000001405DC2B0
void sub_00000001405DCB10(Object_1405DCB10* pArg1);   // 0x00000001405DCB10
void sub_00000001405DCC90(Object_1405DCC90* pArg1);   // 0x00000001405DCC90
void sub_00000001405DDC00(Object_1405DDC00* pArg1);   // 0x00000001405DDC00
void sub_00000001405DDC60(Object_1405DDC60* pArg1);   // 0x00000001405DDC60
void* sub_00000001405DE070(Object_1405DE070_1* pArg1);   // 0x00000001405DE070
void* sub_00000001405DE110(Object_1405DE110_2* pArg1, Object_1405DE110* pArg2);   // 0x00000001405DE110
void* sub_00000001405DEBA0(Object_1405DEBA0* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, unsigned char nArg5);   // 0x00000001405DEBA0
void* sub_00000001405DED50(Object_1405DED50_1* pArg1, unsigned char nArg2, unsigned char nArg3);   // 0x00000001405DED50
void sub_00000001405DF2C0(void*, void*);   // 0x00000001405DF2C0

// DebugPanel.cpp
void sub_000000014065CBD0(Object_14065CBD0* pArg1);   // 0x000000014065CBD0
void sub_000000014065DD40(unsigned char* pArg1);   // 0x000000014065DD40
void sub_000000014065DDB0(Object_14065DDB0* pArg1);   // 0x000000014065DDB0
int sub_000000014065DEA0(Object_14065DEA0* pArg1);   // 0x000000014065DEA0
void sub_000000014065E170(Object_14065E170* pArg1);   // 0x000000014065E170
bool sub_000000014065E1F0(int nArg1);   // 0x000000014065E1F0
void sub_000000014065E2F0();   // 0x000000014065E2F0
void sub_000000014065E460();   // 0x000000014065E460
void* sub_000000014065E600(UNIT* pArg1);   // 0x000000014065E600
void* sub_000000014065E7A0(void* pArg1);   // 0x000000014065E7A0
bool sub_000000014065F5E0(unsigned char nArg1, Object_14065F5E0* pArg2, Object_140B1B6F0* pArg3);   // 0x000000014065F5E0
void* sub_000000014065F740(unsigned char nArg1, int nArg2, int nArg3);   // 0x000000014065F740
void* sub_00000001406675A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001406675A0
void* sub_0000000140667750(Object_140667750* pArg1, unsigned char nArg2);   // 0x0000000140667750
void* sub_0000000140667870(void** pArg1, unsigned char nArg2);   // 0x0000000140667870
void* sub_0000000140667950(Object_140667950* pArg1, void* pArg2);   // 0x0000000140667950
void* sub_0000000140667990(Object_140667990* pArg1, void* pArg2);   // 0x0000000140667990
void* sub_00000001406679E0(Object_1406679E0* pArg1, void* pArg2);   // 0x00000001406679E0
void* sub_0000000140667A30(Object_140667A30* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140667A30
void* sub_0000000140667AB0(Object_140667AB0* pArg1, unsigned char nArg2, Object_140667AB0_1* pArg3);   // 0x0000000140667AB0
void* sub_00000001406684D0(Object_1406684D0* pArg1, void* pArg2, void* pArg3);   // 0x00000001406684D0
void* sub_0000000140668C20(Object_140668C20* pArg1);   // 0x0000000140668C20
void* sub_0000000140668DC0(void* pArg1, Object_14068BC40* pArg2);   // 0x0000000140668DC0
void* sub_0000000140668E50(void* pArg1);   // 0x0000000140668E50
void* sub_0000000140668E90(Object_140668E90* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x0000000140668E90
void* sub_0000000140668FB0(void* pArg1, void* pArg2);   // 0x0000000140668FB0
void* sub_0000000140669EE0(Object_140669EE0* pArg1, unsigned char nArg2);   // 0x0000000140669EE0
bool sub_000000014066A290(void* pArg1, int* pArg2);   // 0x000000014066A290
int sub_000000014066A710(void* pArg1);   // 0x000000014066A710
long long sub_000000014066A720(void* pArg1, void* pArg2);   // 0x000000014066A720
long long sub_000000014066A770(void* pArg1, void* pArg2);   // 0x000000014066A770
void sub_000000014066BE50(void* pArg1, void* pArg2);   // 0x000000014066BE50
void sub_000000014066BEB0(Object_14066BEB0_1* pArg1, Object_14066BEB0* pArg2);   // 0x000000014066BEB0
void sub_000000014066CA70(Object_14066CA70* pArg1, void* pArg2);   // 0x000000014066CA70
void sub_000000014066CAF0(void* pArg1, void* pArg2);   // 0x000000014066CAF0
void sub_000000014066CB60(void*, void*, void*);   // 0x000000014066CB60
void sub_000000014066CBC0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014066CBC0
void sub_000000014066CC00(void*, void*, void*);   // 0x000000014066CC00
void sub_000000014066CD00(Object_14066CD00* pArg1);   // 0x000000014066CD00
void sub_000000014066CD70(void*, void*);   // 0x000000014066CD70
void sub_000000014066CE20(Object_14066CE20* pArg1, unsigned long long nArg2, unsigned char* pArg3);   // 0x000000014066CE20
void sub_000000014066CFF0(Object_14066CFF0* pArg1, long long nArg2, unsigned char* pArg3);   // 0x000000014066CFF0
void* sub_000000014066D260(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x000000014066D260
void* sub_000000014066D330(void* pArg1, long long nArg2, void* pArg3);   // 0x000000014066D330
void sub_000000014066D3C0(Object_14066D3C0** pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014066D3C0
void* sub_000000014066E070(Object_14066E070* pArg1, Object_14066E070* pArg2, unsigned char nArg3);   // 0x000000014066E070
void* sub_000000014066E0B0(Object_14066E0B0* pArg1, Object_14066E0B0* pArg2, unsigned char nArg3);   // 0x000000014066E0B0
void* sub_000000014066E0F0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014066E0F0
void sub_000000014066E270(Object_14066E270* pArg1, void* pArg2, void* pArg3);   // 0x000000014066E270
void sub_000000014066E3D0(Object_14066E3D0* pArg1, void* pArg2, void* pArg3);   // 0x000000014066E3D0
void sub_000000014066E530(Object_14066E530* pArg1, void* pArg2, void* pArg3);   // 0x000000014066E530
void sub_000000014066E690(Object_14066E690* pArg1, void* pArg2, void* pArg3);   // 0x000000014066E690
void sub_000000014066E810(Object_14066E810* pArg1, void* pArg2, void* pArg3);   // 0x000000014066E810
void sub_000000014066E990(Object_14066E990* pArg1, void* pArg2, void* pArg3);   // 0x000000014066E990
void sub_000000014066EB10(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014066EB10
void* sub_000000014066EC80(Object_14066EC80_1* pArg1, Object_14066EC80_1* pArg2, Object_14066EC80* pArg3, unsigned char nArg4);   // 0x000000014066EC80
void* sub_000000014066ED20(void* pArg1, void* pArg2, void** pArg3, unsigned char nArg4);   // 0x000000014066ED20
void* sub_000000014066EF30(void* pArg1, void* pArg2, Object_14066EF30* pArg3, unsigned char nArg4);   // 0x000000014066EF30
void* sub_000000014066F230(void* pArg1);   // 0x000000014066F230
void* sub_000000014066F2C0(void* pArg1);   // 0x000000014066F2C0
void* sub_000000014066F4B0(void* pArg1);   // 0x000000014066F4B0
void* sub_000000014066FA50(int nArg1, Object_14066FA50_2* pArg2, void* pArg3);   // 0x000000014066FA50
void* sub_000000014066FC40(int nArg1, Object_14066FC40_2* pArg2, void* pArg3);   // 0x000000014066FC40
void* sub_000000014066FE30(int nArg1, Object_14066FE30_2* pArg2, void* pArg3);   // 0x000000014066FE30
void* sub_0000000140670020(int nArg1, Object_140670020_2* pArg2, void* pArg3);   // 0x0000000140670020
void* sub_0000000140670210(int nArg1, Object_140670210_2* pArg2, void* pArg3);   // 0x0000000140670210
void* sub_0000000140670400(int nArg1, Object_140670400_2* pArg2, void* pArg3);   // 0x0000000140670400
void* sub_0000000140670CC0(void* pArg1, void* pArg2);   // 0x0000000140670CC0
void sub_0000000140670CF0(Registry_1409A3300* pArg1, void* pArg2);   // 0x0000000140670CF0
void* sub_0000000140670EF0(void* pArg1, void* pArg2);   // 0x0000000140670EF0
void* sub_0000000140671170(void* pArg1, void* pArg2);   // 0x0000000140671170
void* sub_00000001406711A0(void* pArg1, void* pArg2);   // 0x00000001406711A0
void* sub_0000000140671350(void** pArg1, void** pArg2);   // 0x0000000140671350
void* sub_0000000140671410(void* pArg1, unsigned char nArg2);   // 0x0000000140671410
void sub_0000000140671560(void** pArg1);   // 0x0000000140671560
void* sub_0000000140671DB0();   // 0x0000000140671DB0
void sub_0000000140672460(D2GameStrc* pArg1, int* pArg2, int* pArg3);   // 0x0000000140672460
void sub_00000001406725A0(Object_1406725A0* pArg1, void* pArg2, int* pArg3, int* pArg4);   // 0x00000001406725A0
void sub_0000000140672810(void* pArg0, void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140672810
int sub_00000001406728D0(void* pArg1);   // 0x00000001406728D0
int sub_00000001406728E0(void* pArg1);   // 0x00000001406728E0
int sub_00000001406728F0(void* pArg1);   // 0x00000001406728F0
void sub_00000001406729E0(void*, void*);   // 0x00000001406729E0
void sub_0000000140672AA0(Object_140672AA0_1* pArg1, Object_140672AA0_2* pArg2);   // 0x0000000140672AA0
void sub_0000000140672B40(Object_140672B40_1* pArg1, Object_140672B40_2* pArg2);   // 0x0000000140672B40
void* sub_0000000140672D40(void* pArg1);   // 0x0000000140672D40
void* sub_0000000140673890(Object_140673890* pArg1, void* pArg2, void* pArg3);   // 0x0000000140673890
void* sub_00000001406738E0(Object_1406738E0* pArg1, void* pArg2, void* pArg3);   // 0x00000001406738E0
void* sub_0000000140673980(Object_140673980* pArg1);   // 0x0000000140673980
void* sub_0000000140674240(Object_140674240* pArg1, Object_140674240_1* pArg2);   // 0x0000000140674240
void* sub_0000000140674300(Object_140674300* pArg1);   // 0x0000000140674300
void* sub_0000000140674340(Object_140674340* pArg1, Object_140674340_1* pArg2);   // 0x0000000140674340
void* sub_0000000140674400(Object_140674400* pArg1);   // 0x0000000140674400
void* sub_00000001406745C0(Object_1406745C0* pArg1, Object_1406745C0_1* pArg2);   // 0x00000001406745C0
void* sub_0000000140674680(Object_140674680* pArg1);   // 0x0000000140674680
void* sub_00000001406747C0(Object_1406747C0* pArg1);   // 0x00000001406747C0
Unk_1411BA7E0* sub_0000000140674820(Unk_1411BA7E0* pThis);   // 0x0000000140674820
void* sub_00000001406751F0(Object_1406751F0* pArg1);   // 0x00000001406751F0
void* sub_0000000140675280(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140675280
void* sub_0000000140675340(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140675340
void* sub_0000000140675B70(Object_140675B70* pArg1);   // 0x0000000140675B70
void* sub_0000000140675EF0(Object_140675EF0* pArg1, Object_140675EF0_1* pArg2);   // 0x0000000140675EF0
void* sub_0000000140675F40(Object_140675F40* pArg1, Object_140675F40* pArg2);   // 0x0000000140675F40
void* sub_0000000140676240(D2LogLockStrc* pArg1);   // 0x0000000140676240
void* sub_0000000140676460(void* pArg1, Object_140676460* pArg2);   // 0x0000000140676460
void* sub_0000000140676620(void* pArg1, Object_140676620* pArg2);   // 0x0000000140676620
void* sub_0000000140676740(Object_140676740* pArg1, Object_140676740_1* pArg2);   // 0x0000000140676740
void* sub_0000000140676AA0(Object_140676AA0* pArg1);   // 0x0000000140676AA0
void* sub_0000000140676C40(Object_140676C40* pArg1, Object_140676C40_1* pArg2);   // 0x0000000140676C40
void* sub_0000000140676F00(Object_140676F00* pArg1);   // 0x0000000140676F00
void* sub_0000000140676FF0(Object_140676FF0* pArg1, Object_140676FF0_1* pArg2);   // 0x0000000140676FF0
void* sub_0000000140677370(Object_140677370* pArg1);   // 0x0000000140677370
void* sub_0000000140677540(Object_140677540* pArg1, Object_140677540_1* pArg2);   // 0x0000000140677540
void* sub_0000000140677820(Object_140677820* pArg1);   // 0x0000000140677820
void* sub_0000000140677970(Object_140677970* pArg1);   // 0x0000000140677970
void* sub_00000001406779E0(Object_1406779E0* pArg1, Object_1406779E0_1* pArg2);   // 0x00000001406779E0
void* sub_0000000140677B20(Object_140677B20* pArg1);   // 0x0000000140677B20
void* sub_0000000140677B70(Object_140677B70_1* pArg1, Object_140677B70_2* pArg2);   // 0x0000000140677B70
void* sub_0000000140677CB0(Object_140677CB0* pArg1);   // 0x0000000140677CB0
void* sub_0000000140677D30(Object_140677D30* pArg1, Object_140677D30_1* pArg2);   // 0x0000000140677D30
void* sub_0000000140677DD0(Object_140677DD0* pArg1, Buffer* pArg2, void* pArg3);   // 0x0000000140677DD0
void* sub_0000000140677E70(Object_140677E70* pArg1, Buffer* pArg2, void* pArg3, int nArg4);   // 0x0000000140677E70
void* sub_0000000140678270(void* pArg1);   // 0x0000000140678270
void* sub_00000001406782A0(Object_1406782A0* pArg1, Object_1406782A0_1* pArg2);   // 0x00000001406782A0
void* sub_0000000140678310(Object_140678310* pArg1);   // 0x0000000140678310
void* sub_0000000140678350(Object_140678350* pArg1, int nArg2, int nArg3, Object_140678350_1* pArg4);   // 0x0000000140678350
void* sub_00000001406783B0(void* pArg1);   // 0x00000001406783B0
void sub_0000000140678460(Object_140678460* pArg1);   // 0x0000000140678460
void sub_0000000140678770(Object_140678770* pArg1);   // 0x0000000140678770
void sub_00000001406787B0(Object_1406787B0* pArg1);   // 0x00000001406787B0
void sub_00000001406787F0(Object_1406787F0* pArg1);   // 0x00000001406787F0
void sub_00000001406788F0(Object_1406788F0* pArg1);   // 0x00000001406788F0
void sub_0000000140678970(Object_140678970* pArg1);   // 0x0000000140678970
void sub_00000001406789B0(Object_1406789B0* pArg1);   // 0x00000001406789B0
void sub_0000000140679200(Object_140679200* pArg1);   // 0x0000000140679200
void sub_0000000140679410(Object_140679410* pArg1);   // 0x0000000140679410
void sub_0000000140679530(Object_140679530_1* pArg1);   // 0x0000000140679530
void sub_0000000140679890(Repeated_140079380*);   // 0x0000000140679890
void sub_00000001406798F0(Object_1406798F0* pArg1);   // 0x00000001406798F0
void sub_0000000140679960(Object_140079380* pThis);   // 0x0000000140679960
void sub_00000001406799D0(Object_1406799D0* pArg1);   // 0x00000001406799D0
void sub_0000000140679A30(Object_140679A30* pArg1);   // 0x0000000140679A30
void sub_0000000140679AC0(Object_140679AC0* pArg1);   // 0x0000000140679AC0
void sub_0000000140679B60(Object_140679B60* pArg1);   // 0x0000000140679B60
void sub_0000000140679BA0(Object_140679BA0* pArg1);   // 0x0000000140679BA0
void sub_0000000140679C10(Object_140679C10* pArg1);   // 0x0000000140679C10
void sub_0000000140679CD0(void* pArg1);   // 0x0000000140679CD0
void* sub_0000000140679DD0(void* pArg1, void* pArg2);   // 0x0000000140679DD0
void* sub_0000000140679E20(Object_140679E20* pArg1, Object_140679E20* pArg2);   // 0x0000000140679E20
void* sub_000000014067A200(Object_14067A200* pArg1, Object_14067A200_1* pArg2);   // 0x000000014067A200
bool sub_000000014067A260(Object_14067A260* pArg1, Object_14067A260_1* pArg2);   // 0x000000014067A260
int* sub_000000014067A3F0(sub_000000014067A3F0_Object* pObject, unsigned long long nIndex);   // 0x000000014067A3F0
void* sub_000000014067A420(Object_14067A420* pArg1, long long nArg2);   // 0x000000014067A420
void* sub_000000014067A520(Object_14067A520* pArg1, long long nArg2);   // 0x000000014067A520
void* sub_000000014067A620(Object_14067A620* pArg1, long long nArg2);   // 0x000000014067A620
void* sub_000000014067A720(Object_14067A720* pArg1, long long nArg2);   // 0x000000014067A720
void* sub_000000014067A890(Object_14067A890* pArg1, long long nArg2);   // 0x000000014067A890
void* sub_000000014067A990(Object_14067A990* pArg1, long long nArg2);   // 0x000000014067A990
void* sub_000000014067AA90(Object_14067AA90* pArg1, long long nArg2);   // 0x000000014067AA90
void* sub_000000014067AB90(Object_14067AB90* pArg1, long long nArg2);   // 0x000000014067AB90
void* sub_000000014067AC90(Object_14067AC90* pArg1, long long nArg2);   // 0x000000014067AC90
void* sub_000000014067AD90(Object_14067AD90* pArg1, long long nArg2);   // 0x000000014067AD90
bool sub_000000014067AFB0(void** pArg1);   // 0x000000014067AFB0
void* sub_000000014067B2B0(Object_14067B2B0** pArg1);   // 0x000000014067B2B0
long long sub_000000014067B530(Object_14067B530* pArg1, Object_14067B530_1* pArg2);   // 0x000000014067B530
void sub_000000014067B8A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x000000014067B8A0
void* sub_000000014067BB90(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014067BB90
void sub_000000014067EB10(void* pArg1, void* pArg2);   // 0x000000014067EB10
void sub_000000014067EBB0(Object_14067EBB0* pArg1, void* pArg2, int nArg3);   // 0x000000014067EBB0
bool sub_000000014067EC30(void* pArg1, Object_14067EC30* pArg2, Object_14067EC30_1* pArg3);   // 0x000000014067EC30
void sub_000000014067F890(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4, void* pArg5);   // 0x000000014067F890
D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char nArg1, int nArg2);   // 0x0000000140680160
void sub_00000001406803E0(Object_1406803E0* pArg1);   // 0x00000001406803E0
bool sub_0000000140680600(unsigned char nArg1);   // 0x0000000140680600
int sub_0000000140680A10(Object_140680A10* pArg1);   // 0x0000000140680A10
void* sub_0000000140681150(void*, void*);   // 0x0000000140681150
void sub_0000000140681210(void*, void*, void*, void*);   // 0x0000000140681210
void sub_0000000140681370(void* pArg1, void* pArg2);   // 0x0000000140681370
void sub_0000000140681450(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140681450
void* sub_0000000140681E90(Object_140681E90* pArg1);   // 0x0000000140681E90
void sub_0000000140681EC0(void*);   // 0x0000000140681EC0
void sub_0000000140682250(void* pArg1);   // 0x0000000140682250
void sub_0000000140682370(void* pArg1);   // 0x0000000140682370
void sub_00000001406825B0(void* a, void* b, void* c, unsigned char unused);   // 0x00000001406825B0
void* sub_0000000140682600(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140682600
void* sub_0000000140682650(void*, void*, void*, void*);   // 0x0000000140682650
void* sub_0000000140683A70(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140683A70
void* sub_0000000140683B90(void* pArg1, Object_140683B90* pArg2, void* pArg3);   // 0x0000000140683B90
void* sub_0000000140683CB0(void* pArg1, Object_140683CB0* pArg2, void* pArg3);   // 0x0000000140683CB0
void* sub_0000000140685B50(Object_140685B50* pArg1, Object_140685B50_1* pArg2, void** pArg3);   // 0x0000000140685B50
void* sub_0000000140685CA0(Object_1403C3560* pArg1, Object_140685B50_1* pArg2, Object_1403C3560* pArg3, void** pArg4);   // 0x0000000140685CA0
void* sub_00000001406876B0(Object_1406876B0* pArg1, Object_1406876B0_4* pArg2, Object_1406876B0_2* pArg3);   // 0x00000001406876B0
void* sub_00000001406879B0(Object_1403C3560* pArg1, Object_1406879B0* pArg2, Object_1403C3560* pArg3, void** pArg4);   // 0x00000001406879B0
void* sub_0000000140688F10(void*, void*);   // 0x0000000140688F10
void* sub_0000000140688FB0(void*, void*);   // 0x0000000140688FB0
void* sub_0000000140689430(Object_140689430* pArg1);   // 0x0000000140689430
void* sub_0000000140689510(Object_140689510* pArg1);   // 0x0000000140689510
void* sub_00000001406895F0(Object_1406895F0* pArg1);   // 0x00000001406895F0
void* sub_00000001406896D0(Object_1406896D0* pArg1);   // 0x00000001406896D0
void* sub_0000000140689B80(Object_140689B80* pArg1);   // 0x0000000140689B80
void sub_0000000140689BD0(Object_140689BD0* pArg1);   // 0x0000000140689BD0
bool sub_000000014068A150(void* pArg1, int nArg2);   // 0x000000014068A150
void* sub_000000014068ADF0(Object_14068ADF0_1* pArg1);   // 0x000000014068ADF0
void* sub_000000014068AE20(Object_14068AE20_1* pArg1);   // 0x000000014068AE20
void* sub_000000014068AF90(Object_14068AF90* pArg1, int nArg2);   // 0x000000014068AF90
void* sub_000000014068B2A0(Object_14068B2A0* pArg1, int nArg2);   // 0x000000014068B2A0
int sub_000000014068B330(void* pArg1);   // 0x000000014068B330
int sub_000000014068B3E0();   // 0x000000014068B3E0
void* sub_000000014068B410(void* pArg1, int nArg2);   // 0x000000014068B410
void* sub_000000014068B440(void* pArg1, int nArg2);   // 0x000000014068B440
void sub_000000014068B480(void*);   // 0x000000014068B480
void sub_000000014068B5E0(void*);   // 0x000000014068B5E0
void sub_000000014068B750(void*);   // 0x000000014068B750
void sub_000000014068B8C0(Object_14068B8C0* pArg1);   // 0x000000014068B8C0
void sub_000000014068BA20(Object_14068BA20* pArg1, void* pArg2, int nArg3);   // 0x000000014068BA20
void sub_000000014068BAD0(Object_14068BAD0* pArg1, void* pArg2);   // 0x000000014068BAD0
void* sub_000000014068BC40(Object_14068BC40* pArg1);   // 0x000000014068BC40
void sub_000000014068BC80(Object_14068BC80* pArg1, int nArg2);   // 0x000000014068BC80
void sub_000000014068BF70(Object_14068BF70* pArg1, void* pArg2);   // 0x000000014068BF70
void sub_000000014068BFE0(void* pThis, unsigned long long nSize);   // 0x000000014068BFE0
void* sub_000000014068C0B0(Object_14068C0B0* pArg1);   // 0x000000014068C0B0
void* sub_000000014068C100(Object_14068C100* pArg1);   // 0x000000014068C100
void sub_000000014068C140(Object_14068C140* pArg1, Object_14068C140_1* pArg2);   // 0x000000014068C140
void sub_000000014068C190(Object_14068C190_1* pArg1, Object_14068C190_2* pArg2);   // 0x000000014068C190
void sub_000000014068C260(Object_14068C260_1* pArg1, long long nArg2);   // 0x000000014068C260
void sub_000000014068C360(Object_14068C360_1* pArg1, void* pArg2);   // 0x000000014068C360
void sub_000000014068C450(Object_14068C450_1* pArg1, void* pArg2);   // 0x000000014068C450
void sub_000000014068C560(Object_14068C560* pArg1, long long nArg2, long long nArg3);   // 0x000000014068C560
int sub_000000014068C960();   // 0x000000014068C960

// DebugViewConnection.cpp
void* sub_00000001403419D0(Object_1403419D0* pArg1, Object_1403419D0_1* pData, int nArg3);   // 0x00000001403419D0
void sub_0000000140341AA0(Object_140341AA0* pArg1);   // 0x0000000140341AA0
int sub_0000000140341AD0(void* pArg1);   // 0x0000000140341AD0
int sub_0000000140341AF0(void* pArg1);   // 0x0000000140341AF0
void sub_0000000140341B30(Object_140341B30* pArg1, void* pArg2, int nArg3);   // 0x0000000140341B30
void* sub_0000000140341C20(void*, void*, unsigned int);   // 0x0000000140341C20
void sub_0000000140341CC0(Object_140341CC0* pArg1, void* pArg2);   // 0x0000000140341CC0
void sub_0000000140341DC0(void* pArg1, short nArg2);   // 0x0000000140341DC0
void sub_0000000140341DF0(void* pArg1, int nArg2);   // 0x0000000140341DF0
void sub_0000000140341F10(void* pArg1, unsigned char nArg2);   // 0x0000000140341F10
void sub_0000000140341F50(void* pArg1, void* pData, int nArg3);   // 0x0000000140341F50
void sub_0000000140342040(Object_140342400* pArg1, unsigned char* szStr, int nArg3);   // 0x0000000140342040
bool sub_0000000140342120(void* pArg1);   // 0x0000000140342120
int sub_00000001403421A0(void* pArg1);   // 0x00000001403421A0
int sub_00000001403421E0(void* pArg1);   // 0x00000001403421E0
void* sub_0000000140342220(void* pArg1);   // 0x0000000140342220
float sub_0000000140342320(void* pArg1);   // 0x0000000140342320
bool sub_0000000140342360(void* pArg1);   // 0x0000000140342360
void sub_00000001403423B0(Object_1403423B0* pArg1);   // 0x00000001403423B0
int sub_00000001403423E0(Object_1403423E0* pArg1);   // 0x00000001403423E0
int sub_0000000140342400(Object_140342400* pArg1);   // 0x0000000140342400
void* sub_00000001403424B0(Object_1403424B0* pArg1, unsigned int nArg2);   // 0x00000001403424B0
void* sub_0000000140342570(void* pStorage, void* pRegistry, unsigned int nEntity);   // 0x0000000140342570
void sub_00000001403425F0();   // 0x00000001403425F0
void sub_00000001403426A0();   // 0x00000001403426A0
void sub_00000001403426F0(void* pArg1);   // 0x00000001403426F0
void sub_0000000140342920();   // 0x0000000140342920
void sub_0000000140342B10();   // 0x0000000140342B10
void* sub_0000000140343010(Object_140343010* pArg1, void* pArg2, void* pArg3);   // 0x0000000140343010
void* sub_00000001403430F0(Object_1403430F0* pArg1, void* pArg2, void* pArg3);   // 0x00000001403430F0
void sub_0000000140343390(Object_140343390* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140343390
void* sub_0000000140343670(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140343670
void* sub_0000000140343810(unsigned char* pArg1, long long nArg2);   // 0x0000000140343810
bool bcAtomicCompareExchangeStrong(void* pArg1, Object_140343890* pArg2, Object_140343890_1* pArg3, int nArg4);   // 0x0000000140343890
bool sub_0000000140343EF0(long long nArg1);   // 0x0000000140343EF0
void* sub_0000000140343FA0(Object_140343FA0* pArg1, Object_140343FA0_1* pArg2);   // 0x0000000140343FA0
void* sub_0000000140344260(void* pArg1, void* pArg2);   // 0x0000000140344260
bool sub_0000000140344460();   // 0x0000000140344460
void* sub_0000000140344930(Object_140344930* pArg1, Object_140344930_2* pArg2);   // 0x0000000140344930
void* sub_0000000140344A10(void*, void*, void*, void*, void*);   // 0x0000000140344A10
void* sub_0000000140344BA0(Object_140344BA0* pArg1);   // 0x0000000140344BA0
void* sub_0000000140344BF0(Object_140344BF0* pArg1, void* pArg2);   // 0x0000000140344BF0
void* sub_0000000140344DF0(Object_140344DF0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140344DF0
void* sub_00000001403450B0(Object_1403450B0* pArg1);   // 0x00000001403450B0
void* sub_0000000140345180(Object_140345180* pArg1, void* pArg2, unsigned long long nArg3);   // 0x0000000140345180
void* sub_0000000140345250(Object_140345250* pArg1);   // 0x0000000140345250
Obj14008A280* sub_0000000140345410(Obj14008A280* pThis);   // 0x0000000140345410
void* sub_0000000140345450(void* pArg1);   // 0x0000000140345450
void* sub_00000001403454A0(Object_1403454A0* pArg1, void* attr);   // 0x00000001403454A0
void sub_0000000140345540(Object_140345540* pArg1);   // 0x0000000140345540
void sub_0000000140345770(Object_140345770* pArg1);   // 0x0000000140345770
void sub_0000000140345800(sub_0000000140345800_Object* pObject);   // 0x0000000140345800
void sub_00000001403458A0(Object_1403458A0* pArg1);   // 0x00000001403458A0
void sub_0000000140345970(Object_140345970* pArg1);   // 0x0000000140345970
void* sub_0000000140345A40(Object_140345A40* pArg1, Object_140345A40_1* pArg2);   // 0x0000000140345A40
void* sub_0000000140345AC0(Object_140345AC0* pArg1, Object_140345AC0_1* pArg2);   // 0x0000000140345AC0
bool sub_0000000140345DA0(Object_140345DA0* pArg1, ...);   // 0x0000000140345DA0
bool sub_0000000140346000(Object_140346000* pArg1, ...);   // 0x0000000140346000
void* sub_00000001403462C0(void* pObject, unsigned int nFlags);   // 0x00000001403462C0
int sub_0000000140346450(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140346450
void* sub_0000000140346480(Object_140346480* pArg1);   // 0x0000000140346480
void sub_0000000140346590(Queue_1412BFEC0* pThis);   // 0x0000000140346590
void* sub_00000001403465E0(Object_1403465E0* pArg1);   // 0x00000001403465E0
void* sub_0000000140346910(Object_140346910_1* pArg1, void* pArg2);   // 0x0000000140346910
void sub_0000000140346A20(Object_140346A20* pArg1, void* pArg2);   // 0x0000000140346A20
bool sub_0000000140346AF0(Object_140346AF0* pArg1);   // 0x0000000140346AF0
bool sub_0000000140346B10(Object_140346B10_2* pArg1);   // 0x0000000140346B10
int sub_0000000140346C70(char* pThis);   // 0x0000000140346C70
void* sub_0000000140346C90(Object_140346C90_2* pArg1);   // 0x0000000140346C90
void sub_0000000140346D90(Object_140346D90_2* pArg1, void** pArg2);   // 0x0000000140346D90
void sub_0000000140346E60(void* pUnused, void* pA, void* pB, void* pC);   // 0x0000000140346E60
int sub_0000000140346EA0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140346EA0
void sub_0000000140346EC0(Object_140346EC0* pArg1, unsigned long long nArg2);   // 0x0000000140346EC0
int sub_00000001403473F0(Object_1403473F0* pArg1);   // 0x00000001403473F0
void sub_0000000140347550(Object_140347550* pArg1);   // 0x0000000140347550

// PresetRecord.cpp
void sub_00000001404E9020(Object_1404E9020* pArg1);   // 0x00000001404E9020
void sub_00000001404E92D0(void* pArg1);   // 0x00000001404E92D0
void sub_00000001404E94A0(unsigned char* pArg1, void* pArg2);   // 0x00000001404E94A0
void sub_00000001404E9560(void*, int, int);   // 0x00000001404E9560
void sub_00000001404E9610(unsigned char nArg1);   // 0x00000001404E9610

// UnitInspector.cpp
void* sub_0000000140567F00(Object_140568D40_4* pArg1, UNIT* pArg2);   // 0x0000000140567F00
void* sub_0000000140568130(Object_140568130* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5);   // 0x0000000140568130
void* sub_0000000140568330(Object_140568330* pArg1, Object_140568330_1* pArg2);   // 0x0000000140568330
bool sub_0000000140568570(Object_140568570* pArg1);   // 0x0000000140568570
int sub_0000000140568CE0(Object_140568CE0* pArg1);   // 0x0000000140568CE0
int sub_0000000140568D00(char* pThis);   // 0x0000000140568D00
void sub_0000000140568D40(Object_140568D40_4* pArg1, UNIT* pArg2);   // 0x0000000140568D40
void sub_0000000140569220(Object_140569220_2* pArg1, void* pArg2, void* pArg3);   // 0x0000000140569220
void sub_0000000140569490(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140569490
void sub_0000000140569870(Object_140569870_3* pArg1, void* pArg2, void* pArg3);   // 0x0000000140569870
void sub_0000000140569C70(Object_140569C70* pArg1, void* pArg2, void* pArg3);   // 0x0000000140569C70
void sub_000000014056A120(Object_14056A120* pArg1, void* pArg2, void* pArg3);   // 0x000000014056A120
void sub_000000014056A5C0(Object_14056A5C0* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014056A5C0
void sub_000000014056A8F0(Object_14056A8F0* pArg1, void* pArg2, void* pArg3);   // 0x000000014056A8F0
void sub_000000014056AD30(void* pArg1, void* pArg2);   // 0x000000014056AD30
void sub_000000014056ADD0(void* pArg1, UNIT* pArg2);   // 0x000000014056ADD0
void sub_000000014056AEA0(void* pArg1, UNIT* pArg2, void* pArg3);   // 0x000000014056AEA0
void sub_000000014056B730(Object_14056B730_5* pArg1, void* pArg2, void* pArg3);   // 0x000000014056B730
void sub_000000014056BC50(void* pArg1, UNIT* pArg2, void* pArg3);   // 0x000000014056BC50
void sub_000000014056BEC0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014056BEC0
void sub_000000014056C070(void* pArg1, void* pArg2, int nArg3, void* pArg4);   // 0x000000014056C070
void sub_000000014056C110();   // 0x000000014056C110
void sub_000000014056C140();   // 0x000000014056C140
unsigned char sub_000000014056C1E0(int nArg1, int nArg2, int nArg3, unsigned char nArg4);   // 0x000000014056C1E0
unsigned char sub_000000014056C290(UNIT* pArg1);   // 0x000000014056C290
unsigned char sub_000000014056C370(void* pArg1);   // 0x000000014056C370
void* sub_000000014056FC30(Object_14056FC30_1* pArg1, void* pArg2);   // 0x000000014056FC30
void* sub_000000014056FE30(Object_14056FE30* pArg1, void* pArg2, void* pArg3);   // 0x000000014056FE30
bool sub_000000014056FEA0(void* pArg1, void* pArg2);   // 0x000000014056FEA0
void sub_0000000140570700(Object_140570700* pArg1, void* pArg2, void* pArg3);   // 0x0000000140570700
void sub_0000000140570860(Object_140570860* pArg1, void* pArg2, void* pArg3);   // 0x0000000140570860
void* sub_0000000140570D80(Object_140570D80* pArg1, void* pArg2);   // 0x0000000140570D80
void* sub_0000000140570E70(Object_140570E70* pArg1, void* pArg2);   // 0x0000000140570E70
void* sub_0000000140570F10(long long nArg1, long long nArg2, unsigned char nArg3);   // 0x0000000140570F10
void sub_0000000140571100(Object_140571100_1* pArg1, Object_140571100_2* pArg2);   // 0x0000000140571100
void* sub_0000000140571820(Object_140571820* pArg1, void* pArg2);   // 0x0000000140571820
void* sub_00000001405719D0(Object_1405719D0* pArg1, unsigned char nArg2, Object_1405719D0_1* pArg3);   // 0x00000001405719D0
void* sub_0000000140571A40(Object_140571A40* pArg1, unsigned char nArg2, Object_140571A40_1* pArg3);   // 0x0000000140571A40
void* sub_0000000140571D30(Object_140571D30* pArg1);   // 0x0000000140571D30
void* sub_0000000140571E80(Object_140571E80* pArg1);   // 0x0000000140571E80
void* sub_0000000140571F70(Object_140571F70* pArg1);   // 0x0000000140571F70
void sub_00000001405723A0(Object_1405723A0* pArg1);   // 0x00000001405723A0
void sub_00000001405723D0(Object_1405723D0* pArg1);   // 0x00000001405723D0
void* sub_00000001405724B0(Object_1405724B0* pArg1, Object_1405724B0_1* pArg2);   // 0x00000001405724B0
void* sub_0000000140572610(Object_140572610* pArg1, Object_140572610_1* pArg2);   // 0x0000000140572610
void* sub_00000001405729C0(void* pArg1, void* pArg2);   // 0x00000001405729C0
void* sub_0000000140572AB0(void* pArg1, void* pArg2);   // 0x0000000140572AB0
void* sub_0000000140572BA0(Object_140572BA0** pArg1);   // 0x0000000140572BA0
void* sub_0000000140572BD0(Object_140572BD0** pArg1);   // 0x0000000140572BD0
void* sub_0000000140572CA0(Object_140572CA0** pArg1, Object_140572CA0** pArg2, int nArg3);   // 0x0000000140572CA0
void* sub_0000000140572D00(Object_140572D00** pArg1);   // 0x0000000140572D00
int sub_0000000140573970(void* pArg1, int nArg2, int nArg3);   // 0x0000000140573970
void* sub_0000000140573C30(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4);   // 0x0000000140573C30
void sub_0000000140574440(Object_140574440_1* pArg1, Object_140574440* pArg2);   // 0x0000000140574440
void sub_0000000140574BA0(Object_140574BA0* pArg1, Object_140574BA0* pArg2);   // 0x0000000140574BA0
void sub_0000000140574E70(Array_140574E70* pArray);   // 0x0000000140574E70
void sub_0000000140574F40(Object_140574F40* pArg1);   // 0x0000000140574F40
void* sub_0000000140575730(Object_140575730* pArg1, Object_140575730_1* pArg2, void* pArg3);   // 0x0000000140575730
void* sub_0000000140575860(Object_1403C3560* pArg1, Object_140575730_1* pArg2, Object_1403C3560* pArg3, void* pArg4);   // 0x0000000140575860
void* sub_00000001405766E0(Object_1403C3560* pArg1, Object_1405766E0* pArg2, Object_1403C3560* pArg3, void* pArg4);   // 0x00000001405766E0
void sub_0000000140577480(void* pArg1, void* pArg2);   // 0x0000000140577480
void* sub_00000001405776C0(Object_1405776C0* pArg1, Object_1405776C0* pArg2);   // 0x00000001405776C0
char* sub_0000000140577C30(sub_0000000140577C30_Object* pObject);   // 0x0000000140577C30
void* sub_0000000140577D90(void* pArg1, void* pArg2, Object_140577D90* pArg3);   // 0x0000000140577D90
void* sub_0000000140577DF0(Object_140577DF0* pArg1, unsigned char* pArg2);   // 0x0000000140577DF0

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140334F40(void*, void*);   // 0x0000000140334F40
void sub_0000000140335130(sub_00000001403C2B10_Element*, sub_00000001403C2B10_Element*, sub_00000001403C2B10_Allocator);   // 0x0000000140335130
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, const void*, unsigned long long);   // 0x00000001403353E0
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(void*);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
void SStrCopySafe(void*, void*, int);   // 0x00000001403358A0
void sub_0000000140335E50(Object_140335E50*, Object_140335E50_1*);   // 0x0000000140335E50
void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140336210(void*, void*, unsigned long long);   // 0x0000000140336210
void sub_00000001403363A0(void*, void*);   // 0x00000001403363A0
void sub_0000000140336510(void*, unsigned long long);   // 0x0000000140336510
void Reserve(void*, void*);   // 0x00000001403365D0
void sub_00000001403390D0(void*, void*);   // 0x00000001403390D0
void* sub_0000000140339590(void*);   // 0x0000000140339590
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140339C50(void*, void*, void*);   // 0x0000000140339C50
void* sub_0000000140339E70(void*, void*);   // 0x0000000140339E70
void sub_0000000140339ED0(void*, void*, void*);   // 0x0000000140339ED0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
float sub_000000014033A980(void*);   // 0x000000014033A980
void sub_000000014033A9C0(void*);   // 0x000000014033A9C0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
bool sub_000000014033E410(char, char);   // 0x000000014033E410
void* sub_000000014033E610(void*, unsigned long long, void*, unsigned long long);   // 0x000000014033E610
void* sub_000000014033E7C0(void*, void*, void*);   // 0x000000014033E7C0
void* sub_000000014033EB20(void*, void*, void*);   // 0x000000014033EB20
void sub_000000014033EF40(void*, void*);   // 0x000000014033EF40
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
unsigned short sub_0000000140342440(void*);   // 0x0000000140342440
void sub_00000001403425B0(void*, void*, int);   // 0x00000001403425B0
void* sub_00000001403430C0(void*, void*, void*);   // 0x00000001403430C0
void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
void sub_00000001403434C0(void*, void*, unsigned char);   // 0x00000001403434C0
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
bool sub_0000000140343A00(void*, void*, void*, int, int);   // 0x0000000140343A00
void* sub_0000000140343D10(void*, void*, int);   // 0x0000000140343D10
void sub_0000000140343DA0(void*, void*, int);   // 0x0000000140343DA0
void sub_0000000140343E20(void*, void*, int);   // 0x0000000140343E20
int sub_0000000140343EA0(void*);   // 0x0000000140343EA0
void* sub_0000000140343EB0(void*, void*);   // 0x0000000140343EB0
void* sub_0000000140343F40(void*, void*, void*);   // 0x0000000140343F40
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000140344080(void*, int);   // 0x0000000140344080
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_0000000140344110(void*, void*);   // 0x0000000140344110
void* sub_00000001403441C0(void*);   // 0x00000001403441C0
void* sub_0000000140344410(void*);   // 0x0000000140344410
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140344440(void*);   // 0x0000000140344440
void* sub_0000000140344450(void*);   // 0x0000000140344450
void sub_0000000140344470(void*, void*, void*, void*);   // 0x0000000140344470
void* sub_0000000140344620(void*);   // 0x0000000140344620
void* sub_0000000140344630(void*);   // 0x0000000140344630
void sub_0000000140344640(void*);   // 0x0000000140344640
void sub_0000000140344700(void*);   // 0x0000000140344700
void* sub_00000001403449F0(void*, int);   // 0x00000001403449F0
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void sub_0000000140344EA0(void*);   // 0x0000000140344EA0
void sub_0000000140344ED0(void*, void*);   // 0x0000000140344ED0
void sub_0000000140344F40(void*, void*);   // 0x0000000140344F40
void* sub_0000000140345010(void*);   // 0x0000000140345010
void* sub_0000000140345050(void*);   // 0x0000000140345050
void* sub_0000000140345330(void*, void*);   // 0x0000000140345330
void* sub_0000000140345380(void*);   // 0x0000000140345380
void* sub_0000000140345480(void*);   // 0x0000000140345480
void sub_00000001403455C0(void*);   // 0x00000001403455C0
void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_00000001403456A0(sub_0000000140345800_Object*);   // 0x00000001403456A0
void sub_00000001403456D0(void*);   // 0x00000001403456D0
void sub_0000000140345710(void*);   // 0x0000000140345710
void sub_0000000140345840(void*);   // 0x0000000140345840
void sub_0000000140345860(void*);   // 0x0000000140345860
void sub_0000000140345930(void*);   // 0x0000000140345930
void* sub_0000000140345B20(void*);   // 0x0000000140345B20
void* sub_0000000140346510(void*);   // 0x0000000140346510
bool sub_0000000140346670(Queue_1412BFEC0*, SharedPtr_1412BFEC0*);   // 0x0000000140346670
void sub_00000001403469F0(void*, void*);   // 0x00000001403469F0
bool sub_0000000140346C40(void*);   // 0x0000000140346C40
void sub_00000001403474F0(void*);   // 0x00000001403474F0
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140347B60(void*);   // 0x0000000140347B60
void* sub_0000000140347C40(Object_140347C40*);   // 0x0000000140347C40
void* sub_0000000140347C60(void*);   // 0x0000000140347C60
void sub_0000000140348090(void*);   // 0x0000000140348090
bool sub_00000001403480C0(void*);   // 0x00000001403480C0
void* sub_00000001403480F0(void*);   // 0x00000001403480F0
void sub_00000001403481C0(void*, void*);   // 0x00000001403481C0
void* sub_0000000140348280(void*);   // 0x0000000140348280
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void* sub_0000000140352160(void*);   // 0x0000000140352160
void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
int sub_0000000140353380(long long, long long, long long, unsigned long long, void*, unsigned long long);   // 0x0000000140353380
void* sub_0000000140354060(void*, void*, void*, void*);   // 0x0000000140354060
void* sub_0000000140354240(Object_140354240*, Object_140354240_1*);   // 0x0000000140354240
void* sub_00000001403542D0(void*, void*);   // 0x00000001403542D0
void* sub_0000000140354340(void*);   // 0x0000000140354340
void* sub_0000000140354A00(void*, void*, void*);   // 0x0000000140354A00
void* sub_0000000140355A80(void*, D2UINameStrc, D2UINameStrc);   // 0x0000000140355A80
void* sub_0000000140355B40(void*);   // 0x0000000140355B40
void sub_0000000140355D20(void*);   // 0x0000000140355D20
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_0000000140357490(void*);   // 0x0000000140357490
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035A7E0(void*, void*);   // 0x000000014035A7E0
bool sub_000000014035A840(void*, void*, void*);   // 0x000000014035A840
void* sub_000000014035A910(void*, int);   // 0x000000014035A910
Object_1405CF7D0_3 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
void sub_000000014035C9C0(void*);   // 0x000000014035C9C0
void sub_000000014035CA20(void*);   // 0x000000014035CA20
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* sub_000000014035DCE0(Object_14035DCE0*);   // 0x000000014035DCE0
void* sub_000000014035DD90(void*);   // 0x000000014035DD90
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
int sub_000000014035E250(Object_14035E5E0*);   // 0x000000014035E250
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* sub_000000014035F4C0(Object_14035F4C0*, void*);   // 0x000000014035F4C0
void sub_000000014035F520(Object_14035F520*, Object_14035F520_1*);   // 0x000000014035F520
void* sub_0000000140361260(void*, void*);   // 0x0000000140361260
void* sub_00000001403620A0(void*, void*);   // 0x00000001403620A0
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
void FreeBuffer_140366EE0(Buffer&);   // 0x0000000140366EE0
void sub_0000000140366F60(void*);   // 0x0000000140366F60
int sub_0000000140367DA0();   // 0x0000000140367DA0
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_0000000140368010(int);   // 0x0000000140368010
int sub_00000001403690C0();   // 0x00000001403690C0
int sub_0000000140369570();   // 0x0000000140369570
bool GameIsSinglePlayer();   // 0x0000000140369580
bool sub_00000001403695B0();   // 0x00000001403695B0
bool sub_000000014036A8A0(void*);   // 0x000000014036A8A0
void sub_000000014036A970(void*);   // 0x000000014036A970
unsigned char GameGetVersion();   // 0x000000014036B020
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014036B090();   // 0x000000014036B090
void* sub_000000014036B3B0();   // 0x000000014036B3B0
bool sub_000000014036B460(unsigned char);   // 0x000000014036B460
void sub_000000014036BA20();   // 0x000000014036BA20
void sub_000000014036BAB0();   // 0x000000014036BAB0
void sub_000000014036BB40();   // 0x000000014036BB40
void sub_000000014036BB50();   // 0x000000014036BB50
void sub_000000014036BB90();   // 0x000000014036BB90
void sub_000000014036BBD0();   // 0x000000014036BBD0
bool sub_000000014036BC10();   // 0x000000014036BC10
bool sub_000000014036BC20();   // 0x000000014036BC20
bool sub_000000014036BC30();   // 0x000000014036BC30
bool sub_000000014036BC40();   // 0x000000014036BC40
bool sub_000000014036BC50();   // 0x000000014036BC50
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_0000000140381770(void*);   // 0x0000000140381770
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_0000000140384020(void*);   // 0x0000000140384020
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_00000001403850A0(void*, void*);   // 0x00000001403850A0
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
float sub_0000000140386330(void*);   // 0x0000000140386330
float sub_0000000140386350(void*);   // 0x0000000140386350
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void sub_0000000140394AC0(void*, void*, void*);   // 0x0000000140394AC0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140396360(void*);   // 0x0000000140396360
void* sub_0000000140396420(void*);   // 0x0000000140396420
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* sub_00000001403977A0(void*);   // 0x00000001403977A0
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void sub_0000000140398240(Object_140398240*, unsigned char);   // 0x0000000140398240
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_000000014039A230(void*, void*, unsigned long long, void*);   // 0x000000014039A230
void* sub_000000014039A770(void*);   // 0x000000014039A770
void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void* CUNIT_GetUnitName(UNIT*);   // 0x000000014039EFD0
void sub_00000001403A6290(void*);   // 0x00000001403A6290
void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void* sub_00000001403A9670(void*);   // 0x00000001403A9670
void* sub_00000001403B2C00(void*, Object_1403B5500);   // 0x00000001403B2C00
void* sub_00000001403B2C60(void*, void*);   // 0x00000001403B2C60
void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
void* sub_00000001403B5580(void*);   // 0x00000001403B5580
void sub_00000001403B5610(void*, void*);   // 0x00000001403B5610
void* sub_00000001403B5E00(void*);   // 0x00000001403B5E00
void* sub_00000001403B5F70(Object_1403B5F70*);   // 0x00000001403B5F70
void sub_00000001403B62D0(void*);   // 0x00000001403B62D0
void sub_00000001403B6300(Object_140079380*);   // 0x00000001403B6300
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403B63D0(void*, void*);   // 0x00000001403B63D0
void* sub_00000001403B6430(void*, void*);   // 0x00000001403B6430
void* sub_00000001403B7760(void*);   // 0x00000001403B7760
int sub_00000001403B7990(void*, void*, unsigned long long);   // 0x00000001403B7990
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void* sub_00000001403BCFC0(void*, void*);   // 0x00000001403BCFC0
bool sub_00000001403BD210(void*, void*);   // 0x00000001403BD210
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
bool sub_00000001403BD2B0(void*, void*);   // 0x00000001403BD2B0
void sub_00000001403BDBF0(void*, void*, unsigned char);   // 0x00000001403BDBF0
void* sub_00000001403BDE90(void*);   // 0x00000001403BDE90
void* sub_00000001403BDEB0(void*);   // 0x00000001403BDEB0
void* sub_00000001403BDED0(void*);   // 0x00000001403BDED0
void* sub_00000001403BDEF0(void*);   // 0x00000001403BDEF0
void sub_00000001403BE030(void*, void*);   // 0x00000001403BE030
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001403BE400(void*);   // 0x00000001403BE400
void* sub_00000001403BE440(void*, void*);   // 0x00000001403BE440
void* sub_00000001403BE6F0(void*, void*);   // 0x00000001403BE6F0
void sub_00000001403BE7E0(void*, void*, void*);   // 0x00000001403BE7E0
void* sub_00000001403BEFC0(void*);   // 0x00000001403BEFC0
void* sub_00000001403BEFD0(void*, void*);   // 0x00000001403BEFD0
void sub_00000001403BF140(void*);   // 0x00000001403BF140
void* sub_00000001403BF190(void*);   // 0x00000001403BF190
void* sub_00000001403BF220(void*, void*);   // 0x00000001403BF220
void* sub_00000001403BF360(void*, void*);   // 0x00000001403BF360
void* sub_00000001403BF390(void*, void*);   // 0x00000001403BF390
void* sub_00000001403BF3F0(void*);   // 0x00000001403BF3F0
void* sub_00000001403BF610(void*, void*);   // 0x00000001403BF610
void sub_00000001403BF6E0(void*, void*);   // 0x00000001403BF6E0
void sub_00000001403BF970(void*);   // 0x00000001403BF970
void sub_00000001403BF9E0(void*);   // 0x00000001403BF9E0
void sub_00000001403BFAD0(void*);   // 0x00000001403BFAD0
void sub_00000001403BFB50(void*);   // 0x00000001403BFB50
void sub_00000001403BFC10(void*);   // 0x00000001403BFC10
void sub_00000001403BFC70(void*);   // 0x00000001403BFC70
void sub_00000001403BFD20(void*);   // 0x00000001403BFD20
float sub_00000001403BFDE0(void*);   // 0x00000001403BFDE0
float sub_00000001403BFE10(void*);   // 0x00000001403BFE10
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001403BFF00(void*, void*);   // 0x00000001403BFF00
void sub_00000001403BFF40(void*, void*);   // 0x00000001403BFF40
bool sub_00000001403C0120(void*, void*);   // 0x00000001403C0120
void* sub_00000001403C0260(void*, void*);   // 0x00000001403C0260
void* sub_00000001403C0420(void*);   // 0x00000001403C0420
bool sub_00000001403C0440(void*);   // 0x00000001403C0440
void* sub_00000001403C04C0(void*);   // 0x00000001403C04C0
void* sub_00000001403C04F0(void*);   // 0x00000001403C04F0
void* sub_00000001403C0500(void*);   // 0x00000001403C0500
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C0560(void*);   // 0x00000001403C0560
void* sub_00000001403C0570(void*);   // 0x00000001403C0570
void sub_00000001403C05B0(void*);   // 0x00000001403C05B0
void sub_00000001403C0BF0(void*, void*);   // 0x00000001403C0BF0
bool sub_00000001403C0CA0(void*, void*, void*);   // 0x00000001403C0CA0
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
int sub_00000001403C1450(void*);   // 0x00000001403C1450
int sub_00000001403C1580(void*);   // 0x00000001403C1580
void* sub_00000001403C15C0(void*, void*);   // 0x00000001403C15C0
void* sub_00000001403C15F0(void*, void*);   // 0x00000001403C15F0
void* sub_00000001403C1610(void*, void*);   // 0x00000001403C1610
void sub_00000001403C1630(void*);   // 0x00000001403C1630
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403C2980(void*);   // 0x00000001403C2980
void* sub_00000001403C29B0(void*);   // 0x00000001403C29B0
void* sub_00000001403C29D0(void*, void*);   // 0x00000001403C29D0
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2C10(void*);   // 0x00000001403C2C10
void sub_00000001403C2C30(void*, void*);   // 0x00000001403C2C30
bool sub_00000001403C2D20(void*);   // 0x00000001403C2D20
bool sub_00000001403C2D60(void*);   // 0x00000001403C2D60
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void* sub_00000001403C2DE0(void*, void*);   // 0x00000001403C2DE0
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
int sub_00000001403C2E40();   // 0x00000001403C2E40
void* sub_00000001403C3100(void*);   // 0x00000001403C3100
void* sub_00000001403C34C0(void*);   // 0x00000001403C34C0
void sub_00000001403C3780(void*, void*);   // 0x00000001403C3780
void sub_00000001403C3DA0(void*, void*);   // 0x00000001403C3DA0
void* sub_00000001403C3F20(void*, unsigned char, void*);   // 0x00000001403C3F20
void* sub_00000001403C45B0(void*);   // 0x00000001403C45B0
void* sub_00000001403C45D0(void*);   // 0x00000001403C45D0
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
bool sub_00000001403C4710(int);   // 0x00000001403C4710
int sub_00000001403C4720(unsigned char);   // 0x00000001403C4720
void* sub_00000001403C4730(void*, void*);   // 0x00000001403C4730
void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0
void sub_00000001403C4CB0(void*);   // 0x00000001403C4CB0
unsigned char sub_00000001403C4CE0(void*);   // 0x00000001403C4CE0
void* sub_00000001403C6020(void*, void*);   // 0x00000001403C6020
void sub_00000001403C6280(void*, void*);   // 0x00000001403C6280
void* sub_00000001403C63B0(void*, void*);   // 0x00000001403C63B0
bool sub_00000001403C65D0(void*, void*);   // 0x00000001403C65D0
bool sub_00000001403C66B0(void*, void*);   // 0x00000001403C66B0
bool sub_00000001403C6710(void*, void*);   // 0x00000001403C6710
bool sub_00000001403C6770(Array_1403E2820*, Array_1403E2820*);   // 0x00000001403C6770
bool sub_00000001403C6780(Array_1403E2A00*, Array_1403E2A00*);   // 0x00000001403C6780
void* sub_00000001403C6850(void*, void*, void*);   // 0x00000001403C6850
void* sub_00000001403C6FB0(void*);   // 0x00000001403C6FB0
bool sub_00000001403C7720(void*, unsigned char);   // 0x00000001403C7720
void sub_00000001403CD200(void*, void*, void*);   // 0x00000001403CD200
void* sub_00000001403CDD20(void*, void*);   // 0x00000001403CDD20
void* sub_00000001403CDF90(void*, void*);   // 0x00000001403CDF90
void* sub_00000001403CE030(void*, void*);   // 0x00000001403CE030
void* sub_00000001403CE0B0(void*, void*);   // 0x00000001403CE0B0
void* sub_00000001403CE0F0(void*, void*);   // 0x00000001403CE0F0
void* sub_00000001403CE130(void*, void*);   // 0x00000001403CE130
void PutReserve(StringBuffer&, unsigned long long);   // 0x00000001403CE660
void* sub_00000001403CF090(void*);   // 0x00000001403CF090
void sub_00000001403CF140(void*, void*);   // 0x00000001403CF140
bool sub_00000001403CF180(void*, void*);   // 0x00000001403CF180
bool sub_00000001403CFA30(void*, void*);   // 0x00000001403CFA30
bool sub_00000001403D0260(void*, void*);   // 0x00000001403D0260
void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
void sub_00000001403D14B0(Array_1403E2820*, void*, void*, unsigned char);   // 0x00000001403D14B0
void sub_00000001403D15E0(Array_1403E2A00*, void*, void*, unsigned char);   // 0x00000001403D15E0
void sub_00000001403D1820(void*, void*, unsigned char);   // 0x00000001403D1820
void* sub_00000001403D1F10(void*);   // 0x00000001403D1F10
void* sub_00000001403D1F20(void*);   // 0x00000001403D1F20
void* sub_00000001403D1F30(void*);   // 0x00000001403D1F30
void sub_00000001403D1F60(void*, void*);   // 0x00000001403D1F60
void* sub_00000001403D1FA0(void*, void*);   // 0x00000001403D1FA0
void* sub_00000001403D1FD0(void*, void*);   // 0x00000001403D1FD0
void* sub_00000001403D20E0(void*);   // 0x00000001403D20E0
void* sub_00000001403D22F0(void*, void*);   // 0x00000001403D22F0
void* sub_00000001403D2420(void*);   // 0x00000001403D2420
void* sub_00000001403D2440(void*);   // 0x00000001403D2440
void* sub_00000001403D2450(void*);   // 0x00000001403D2450
void* sub_00000001403D2460(void*, void*, unsigned char);   // 0x00000001403D2460
void* sub_00000001403D24A0(void*);   // 0x00000001403D24A0
void* sub_00000001403D24F0(void*);   // 0x00000001403D24F0
void* sub_00000001403D2520(void*);   // 0x00000001403D2520
void* sub_00000001403D2C70(void*, void*);   // 0x00000001403D2C70
void* sub_00000001403D2CE0(void*, void*);   // 0x00000001403D2CE0
void* sub_00000001403D2E10(void*, void*);   // 0x00000001403D2E10
void* sub_00000001403D2F70(void*, void*);   // 0x00000001403D2F70
void* sub_00000001403D37C0(void*, void*, void*);   // 0x00000001403D37C0
void* sub_00000001403D3A00(void*, void*);   // 0x00000001403D3A00
void* sub_00000001403D3B10(void*, void*);   // 0x00000001403D3B10
void sub_00000001403D3BC0(void*, void*);   // 0x00000001403D3BC0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_00000001403D3EC0(void*, void*, void*);   // 0x00000001403D3EC0
void sub_00000001403D3F40(void*, void*);   // 0x00000001403D3F40
void* sub_00000001403D4020(void*);   // 0x00000001403D4020
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void* sub_00000001403D40A0(void*);   // 0x00000001403D40A0
void** sub_00000001403D40D0(void**, void*);   // 0x00000001403D40D0
void** sub_00000001403D4100(void**, void*);   // 0x00000001403D4100
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_00000001403D4160(void*);   // 0x00000001403D4160
void* sub_00000001403D4190(void*);   // 0x00000001403D4190
void* sub_00000001403D4460(void*, void*);   // 0x00000001403D4460
void* sub_00000001403D4490(void*, void*);   // 0x00000001403D4490
void* sub_00000001403D4640(void*, void*);   // 0x00000001403D4640
void* sub_00000001403D4910(void*, void*);   // 0x00000001403D4910
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void sub_00000001403D4C30(void*);   // 0x00000001403D4C30
void sub_00000001403D4C60(void*);   // 0x00000001403D4C60
void sub_00000001403D4C90(void*);   // 0x00000001403D4C90
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
void sub_00000001403D4FA0(void*);   // 0x00000001403D4FA0
void sub_00000001403D4FC0(void*);   // 0x00000001403D4FC0
void sub_00000001403D5020(void*);   // 0x00000001403D5020
void sub_00000001403D5050(void*);   // 0x00000001403D5050
float sub_00000001403D50E0(void*);   // 0x00000001403D50E0
void sub_00000001403D5120(void*);   // 0x00000001403D5120
void sub_00000001403D5150(void*);   // 0x00000001403D5150
void* sub_00000001403D52C0(void*, void*);   // 0x00000001403D52C0
void* sub_00000001403D54E0(void*, void*);   // 0x00000001403D54E0
void* sub_00000001403D5970(void*, void*);   // 0x00000001403D5970
void* sub_00000001403D59E0(void*, void*);   // 0x00000001403D59E0
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0
void* sub_00000001403D5B00(void*);   // 0x00000001403D5B00
void* sub_00000001403D5B10(void*);   // 0x00000001403D5B10
void* sub_00000001403D5B60(void*);   // 0x00000001403D5B60
void* sub_00000001403D5B80(void*);   // 0x00000001403D5B80
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
void* sub_00000001403D5C90(void*);   // 0x00000001403D5C90
void* sub_00000001403D5CA0(void*);   // 0x00000001403D5CA0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void sub_00000001403D9510(void*, int);   // 0x00000001403D9510
void* sub_00000001403D9CD0(void*);   // 0x00000001403D9CD0
bool sub_00000001403DB220(void*);   // 0x00000001403DB220
void* sub_00000001403DB2F0(void*);   // 0x00000001403DB2F0
bool sub_00000001403DB590(void*, int);   // 0x00000001403DB590
void sub_00000001403DB9A0(void*);   // 0x00000001403DB9A0
void* sub_00000001403DBA90(void*);   // 0x00000001403DBA90
void* sub_00000001403DBB10(void*);   // 0x00000001403DBB10
void* sub_00000001403DBE40(void*);   // 0x00000001403DBE40
void* sub_00000001403DBE70();   // 0x00000001403DBE70
bool sub_00000001403DC260(unsigned char);   // 0x00000001403DC260
void* sub_00000001403DC280(void*);   // 0x00000001403DC280
void* sub_00000001403DC2D0(void*);   // 0x00000001403DC2D0
bool sub_00000001403DC610(void*);   // 0x00000001403DC610
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
bool sub_00000001403DC680(void*);   // 0x00000001403DC680
bool sub_00000001403DC990(void*, void*);   // 0x00000001403DC990
bool sub_00000001403DCDB0(void*, void*, int, unsigned char);   // 0x00000001403DCDB0
void* sub_00000001403DCE00(void*);   // 0x00000001403DCE00
int sub_00000001403DCE10(void*);   // 0x00000001403DCE10
void* sub_00000001403DD190(void*, void*);   // 0x00000001403DD190
void* sub_00000001403DD960(void*, void*);   // 0x00000001403DD960
bool sub_00000001403DDA80(void*);   // 0x00000001403DDA80
void* sub_00000001403DDAB0(void*, void*);   // 0x00000001403DDAB0
void* sub_00000001403DDAF0(void*);   // 0x00000001403DDAF0
void* sub_00000001403DE800(void*, void*);   // 0x00000001403DE800
void* sub_00000001403DEB30(void*);   // 0x00000001403DEB30
void sub_00000001403DF540(void*, void*);   // 0x00000001403DF540
void sub_00000001403DF610(void*);   // 0x00000001403DF610
void* sub_00000001403DF7F0(void*, void*);   // 0x00000001403DF7F0
void* sub_00000001403DF880(void*, void*);   // 0x00000001403DF880
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
bool sub_00000001403DFF90(void*, void*, int, unsigned char);   // 0x00000001403DFF90
bool sub_00000001403E0F60(void*);   // 0x00000001403E0F60
bool sub_00000001403E0F90(void*);   // 0x00000001403E0F90
void* sub_00000001403E0FE0(void*);   // 0x00000001403E0FE0
bool sub_00000001403E1280(void*, void*);   // 0x00000001403E1280
bool sub_00000001403E12F0(void*, void*);   // 0x00000001403E12F0
bool sub_00000001403E1340(void*, int);   // 0x00000001403E1340
bool sub_00000001403E13B0(void*, int);   // 0x00000001403E13B0
void sub_00000001403E2DA0(void*);   // 0x00000001403E2DA0
void sub_00000001403E2E60(void*);   // 0x00000001403E2E60
void sub_00000001403E2F20(void*);   // 0x00000001403E2F20
void sub_00000001403E35B0(void*, void*, void*);   // 0x00000001403E35B0
void sub_00000001403E3840(void*);   // 0x00000001403E3840
void sub_00000001403E3C40(Array_1403E2820*, Element_1403E2820*);   // 0x00000001403E3C40
void sub_00000001403E3C90(Array_1403E2A00*, Element_1403E2A00*);   // 0x00000001403E3C90
void* sub_00000001403E3EA0(void*, void*);   // 0x00000001403E3EA0
void* sub_00000001403E3FC0(void*, void*);   // 0x00000001403E3FC0
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4130(void*);   // 0x00000001403E4130
void* sub_00000001403E4150(void*);   // 0x00000001403E4150
void* sub_00000001403E4170(void*);   // 0x00000001403E4170
void sub_00000001403E42C0(void*, void*);   // 0x00000001403E42C0
bool sub_00000001403E45F0(void*);   // 0x00000001403E45F0
bool sub_00000001403E4630(void*);   // 0x00000001403E4630
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
void* sub_00000001403E4720(void*);   // 0x00000001403E4720
double sub_00000001403E4B90();   // 0x00000001403E4B90
void sub_00000001403E4E80(void*, void*);   // 0x00000001403E4E80
double sub_00000001403E5220();   // 0x00000001403E5220
void* sub_00000001403E5230(void*);   // 0x00000001403E5230
void sub_00000001403E5250(void*, void*);   // 0x00000001403E5250
void sub_00000001403E5310(void*, void*);   // 0x00000001403E5310
void sub_00000001403E53D0(void*, void*);   // 0x00000001403E53D0
void sub_00000001403E55B0(void*, void*);   // 0x00000001403E55B0
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void* sub_00000001403E5750(void*);   // 0x00000001403E5750
void* sub_00000001403E5770(void*);   // 0x00000001403E5770
void* sub_00000001403E5790(void*);   // 0x00000001403E5790
int sub_00000001403E57B0(void*);   // 0x00000001403E57B0
void sub_00000001403E5850(Object_1403E5850*, void*);   // 0x00000001403E5850
void* sub_00000001403E58A0(void*);   // 0x00000001403E58A0
void* sub_00000001403E58D0(unsigned int, void*);   // 0x00000001403E58D0
void* sub_00000001403E6070(unsigned long long, unsigned char*);   // 0x00000001403E6070
void* sub_00000001403E7990(int, void*);   // 0x00000001403E7990
void sub_00000001403E7CD0(Object_1403E7CD0*, int, int);   // 0x00000001403E7CD0
void sub_00000001403E7DB0(Object_1403E7DB0*, int);   // 0x00000001403E7DB0
void sub_00000001403F32E0(int);   // 0x00000001403F32E0
int sub_00000001403F3300();   // 0x00000001403F3300
void sub_00000001403F3310(int);   // 0x00000001403F3310
int sub_00000001403F3340();   // 0x00000001403F3340
void* sub_00000001403FBAB0(void*, void*);   // 0x00000001403FBAB0
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
void sub_00000001403FCB10(void*);   // 0x00000001403FCB10
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000140411210();   // 0x0000000140411210
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_00000001404262F0(void*);   // 0x00000001404262F0
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
void* sub_00000001404714D0(void*, Object_140354240_1*, unsigned char, void*);   // 0x00000001404714D0
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140473D50(void*);   // 0x0000000140473D50
void* sub_0000000140476C20(Object_140476C20*);   // 0x0000000140476C20
void sub_0000000140477470(void*);   // 0x0000000140477470
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_000000014047D640(void*, unsigned long long, char);   // 0x000000014047D640
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_00000001404820D0(unsigned char, int, int, int, int, int, int);   // 0x00000001404820D0
void sub_0000000140488B70(void*);   // 0x0000000140488B70
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
void* sub_00000001404909C0(void*, void*);   // 0x00000001404909C0
void sub_0000000140490CA0(void*);   // 0x0000000140490CA0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_00000001404BA630();   // 0x00000001404BA630
void* sub_00000001404BA640();   // 0x00000001404BA640
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
void* sub_00000001404E5FA0(int);   // 0x00000001404E5FA0
void* sub_00000001404E60B0(int, int);   // 0x00000001404E60B0
void sub_00000001404E6300();   // 0x00000001404E6300
int sub_00000001404E7380(bool, void*, void*);   // 0x00000001404E7380
void sub_00000001404E7900(void*, unsigned char);   // 0x00000001404E7900
void sub_00000001404E7A20(void*, void*, void*, int);   // 0x00000001404E7A20
void* sub_00000001404E7EE0(void*, void*);   // 0x00000001404E7EE0
void* sub_00000001404E8030(void*, void*);   // 0x00000001404E8030
bool sub_00000001404E8F30(void*, void*);   // 0x00000001404E8F30
bool sub_00000001404E8F40(void*, void*);   // 0x00000001404E8F40
void sub_00000001404E8F70(void*, unsigned char);   // 0x00000001404E8F70
void sub_00000001404EBE00();   // 0x00000001404EBE00
bool sub_00000001404EBE40();   // 0x00000001404EBE40
void* sub_000000014050A820(void*);   // 0x000000014050A820
int ROSTER_GetPetType(int);   // 0x00000001405114F0
int sub_0000000140511530_IsPetDead(int);   // 0x0000000140511530
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_0000000140562D30(int, int);   // 0x0000000140562D30
bool sub_0000000140568D20(void*);   // 0x0000000140568D20
void* sub_000000014056F900(void*, void*);   // 0x000000014056F900
void* sub_000000014056FA40(void*, void*);   // 0x000000014056FA40
void* sub_000000014056FA70(void*, void*, void*);   // 0x000000014056FA70
void* sub_000000014056FAF0(void*, void*, void*);   // 0x000000014056FAF0
void* sub_000000014056FB70(void*, void*, void*);   // 0x000000014056FB70
void* sub_000000014056FBF0(void*, void*);   // 0x000000014056FBF0
void* sub_000000014056FC10(void*, void*);   // 0x000000014056FC10
void* sub_000000014056FC80(void*, void*);   // 0x000000014056FC80
void* sub_000000014056FE10(void*, void*);   // 0x000000014056FE10
bool sub_000000014056FE90(void*, void*);   // 0x000000014056FE90
void* sub_0000000140570AE0(void*);   // 0x0000000140570AE0
void* sub_0000000140570B10(void*);   // 0x0000000140570B10
void* sub_0000000140570C30(void*);   // 0x0000000140570C30
void* sub_0000000140570FE0(void*);   // 0x0000000140570FE0
void* sub_0000000140570FF0(void*);   // 0x0000000140570FF0
void* sub_0000000140571000(void*);   // 0x0000000140571000
void* sub_0000000140571020(void*);   // 0x0000000140571020
void* sub_0000000140571040(void*);   // 0x0000000140571040
void* sub_0000000140571060(void*);   // 0x0000000140571060
int sub_0000000140571070(int);   // 0x0000000140571070
void* sub_00000001405711F0(void*, void*, void*);   // 0x00000001405711F0
void sub_0000000140571260(void*, void*);   // 0x0000000140571260
void sub_00000001405712D0(void*, void*, void*, void*, void*);   // 0x00000001405712D0
void* sub_00000001405713D0(void*, void*);   // 0x00000001405713D0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140571610(void*, void*);   // 0x0000000140571610
void* sub_0000000140571730(void*);   // 0x0000000140571730
void* sub_0000000140571760(void*);   // 0x0000000140571760
void* sub_00000001405717F0(void*, void*);   // 0x00000001405717F0
void sub_0000000140571870(void*);   // 0x0000000140571870
void sub_00000001405718B0(void*);   // 0x00000001405718B0
void sub_00000001405718F0(void*);   // 0x00000001405718F0
void* sub_0000000140571930(void*, void*);   // 0x0000000140571930
void* sub_0000000140571BB0(void*, void*);   // 0x0000000140571BB0
void* sub_0000000140571C40(void*, void*);   // 0x0000000140571C40
void sub_0000000140571CD0(void*);   // 0x0000000140571CD0
float sub_0000000140572060(void*);   // 0x0000000140572060
void sub_0000000140572080(void*);   // 0x0000000140572080
void sub_0000000140572160(void*);   // 0x0000000140572160
void sub_0000000140572180(void*);   // 0x0000000140572180
void sub_00000001405721F0(void*);   // 0x00000001405721F0
void sub_0000000140572210(void*);   // 0x0000000140572210
void sub_0000000140572230(void*);   // 0x0000000140572230
void sub_0000000140572330(void*);   // 0x0000000140572330
void sub_0000000140572370(void*);   // 0x0000000140572370
void sub_0000000140572470(void*, void*);   // 0x0000000140572470
bool sub_0000000140572740(void*, void*);   // 0x0000000140572740
bool sub_0000000140572790(void*, void*);   // 0x0000000140572790
bool sub_00000001405727E0(void*, void*);   // 0x00000001405727E0
bool sub_0000000140572830(void*, void*);   // 0x0000000140572830
bool sub_0000000140572880(void*, void*);   // 0x0000000140572880
void* sub_0000000140572BF0(void*);   // 0x0000000140572BF0
void* sub_0000000140572C20(void*);   // 0x0000000140572C20
void* sub_0000000140572C40(void*);   // 0x0000000140572C40
void* sub_0000000140572C80(void*);   // 0x0000000140572C80
void* sub_0000000140572D30(void*);   // 0x0000000140572D30
void* sub_0000000140572D60(void*);   // 0x0000000140572D60
void sub_0000000140572DA0(void*);   // 0x0000000140572DA0
void sub_0000000140572E20(void*);   // 0x0000000140572E20
void* sub_0000000140573B90(void*, int);   // 0x0000000140573B90
void* sub_00000001405740B0(void*);   // 0x00000001405740B0
void* sub_0000000140574190(void*);   // 0x0000000140574190
void sub_0000000140574270(void*, void*);   // 0x0000000140574270
void* sub_0000000140574370(void*, void*);   // 0x0000000140574370
void* sub_00000001405743A0(void*, void*);   // 0x00000001405743A0
void* sub_00000001405743D0(void*, void*);   // 0x00000001405743D0
void* sub_0000000140574400(void*);   // 0x0000000140574400
void* sub_00000001405746E0(void*, void*);   // 0x00000001405746E0
void sub_0000000140575290(void*, void*, void*);   // 0x0000000140575290
void* sub_0000000140575310(void*, void*, void*, void*);   // 0x0000000140575310
void* sub_0000000140575470(void*, void*, void*, void*);   // 0x0000000140575470
void* sub_00000001405755D0(void*, void*, void*, void*);   // 0x00000001405755D0
void* sub_0000000140576240(void*, void*, void*);   // 0x0000000140576240
void* sub_0000000140576490(void*, void*, void*);   // 0x0000000140576490
void* sub_0000000140576A70(void*, void*, void*);   // 0x0000000140576A70
void* sub_00000001405774E0(void*, void*);   // 0x00000001405774E0
void* sub_0000000140577540(void*, void*);   // 0x0000000140577540
void* sub_00000001405775A0(void*, void*);   // 0x00000001405775A0
void* sub_00000001405776F0(void*);   // 0x00000001405776F0
void* sub_0000000140577700(void*, void*);   // 0x0000000140577700
void sub_0000000140577740(void*, void*);   // 0x0000000140577740
void* sub_0000000140577780(void*, void*);   // 0x0000000140577780
void sub_00000001405777C0(void*, void*);   // 0x00000001405777C0
void* sub_0000000140577800(void*);   // 0x0000000140577800
void* sub_0000000140577820(void*);   // 0x0000000140577820
void sub_0000000140577840(void*);   // 0x0000000140577840
void sub_0000000140577980(void*, void*);   // 0x0000000140577980
bool sub_0000000140577BB0(void*);   // 0x0000000140577BB0
bool sub_0000000140577BF0(void*);   // 0x0000000140577BF0
void* sub_0000000140577C50(void*, void*);   // 0x0000000140577C50
void sub_0000000140577C90(void*, void*);   // 0x0000000140577C90
void* sub_0000000140577CD0(void*, void*);   // 0x0000000140577CD0
void sub_0000000140577D10(void*, void*);   // 0x0000000140577D10
void* sub_0000000140577D50(void*);   // 0x0000000140577D50
void* sub_0000000140577D70(void*);   // 0x0000000140577D70
void* sub_0000000140577E60(void*);   // 0x0000000140577E60
void sub_0000000140577F00(void*, void*);   // 0x0000000140577F00
void sub_0000000140577FC0(void*, void*);   // 0x0000000140577FC0
void* sub_0000000140578080(void*);   // 0x0000000140578080
void* bcFromSeconds(void*);   // 0x000000014057FE30
void _Construct_in_place(void*, void*);   // 0x000000014058EAC0
void* sub_000000014058F890(void*);   // 0x000000014058F890
void* sub_0000000140590D40(void*);   // 0x0000000140590D40
void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
void* sub_000000014059BAA0(void*, void*);   // 0x000000014059BAA0
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void sub_000000014059C6E0(void*, void*);   // 0x000000014059C6E0
bool sub_00000001405D14E0(void*, void*);   // 0x00000001405D14E0
void sub_00000001405D2F00(void*, void*, void*);   // 0x00000001405D2F00
void sub_00000001405D3370(void*, void*, float, unsigned char, int);   // 0x00000001405D3370
void sub_00000001405D34D0(void*, void*, float, unsigned char, int);   // 0x00000001405D34D0
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void* sub_00000001405D4CE0(void*, void*, void*, void*, void*);   // 0x00000001405D4CE0
void* sub_00000001405D4D50(void*, void*, void*, void*, void*);   // 0x00000001405D4D50
void sub_00000001405D5100(void*, void*);   // 0x00000001405D5100
void sub_00000001405D51C0(void*, void*);   // 0x00000001405D51C0
void sub_00000001405D6210(void*, void*, unsigned char);   // 0x00000001405D6210
void sub_00000001405D6270(void*, void*, D2ElementAllocator);   // 0x00000001405D6270
void sub_00000001405D62D0(void*, void*, unsigned char);   // 0x00000001405D62D0
void sub_00000001405D68C0(void*, void*, void*, Tag_1405DF2C0);   // 0x00000001405D68C0
void* sub_00000001405D6C00(void*);   // 0x00000001405D6C00
void sub_00000001405D6FB0(void*, void*, void*, void*);   // 0x00000001405D6FB0
void* sub_00000001405D74C0(void*);   // 0x00000001405D74C0
void* sub_00000001405D7720(void*, void*, void*);   // 0x00000001405D7720
void sub_00000001405D7810(void*, void*);   // 0x00000001405D7810
void sub_00000001405D78F0(void*, void*);   // 0x00000001405D78F0
void sub_00000001405D7D30(void*, void*, void*);   // 0x00000001405D7D30
void* sub_00000001405D7DF0(void*, void*);   // 0x00000001405D7DF0
void sub_00000001405D8120(void*, void*, void*);   // 0x00000001405D8120
void* sub_00000001405D8560(void*);   // 0x00000001405D8560
void* sub_00000001405D85D0(void*);   // 0x00000001405D85D0
void* sub_00000001405D8930(void*);   // 0x00000001405D8930
void* sub_00000001405D8960(void*);   // 0x00000001405D8960
void* sub_00000001405D89F0(void*, void*);   // 0x00000001405D89F0
void sub_00000001405D8A60(void*, void*);   // 0x00000001405D8A60
void* sub_00000001405D8B10(void*, void*);   // 0x00000001405D8B10
void* sub_00000001405D8BD0(void*);   // 0x00000001405D8BD0
void sub_00000001405D8C00(void*, void*);   // 0x00000001405D8C00
void* sub_00000001405D8C80(void*);   // 0x00000001405D8C80
void* sub_00000001405D8DF0(void*);   // 0x00000001405D8DF0
void* sub_00000001405D8E20(void*, void*);   // 0x00000001405D8E20
void* sub_00000001405D90D0(void*);   // 0x00000001405D90D0
void sub_00000001405D9510(void*);   // 0x00000001405D9510
void sub_00000001405D9560(void*, int, int);   // 0x00000001405D9560
void sub_00000001405D95A0(void*);   // 0x00000001405D95A0
void sub_00000001405D95D0(void*);   // 0x00000001405D95D0
void sub_00000001405D9850(void*);   // 0x00000001405D9850
void sub_00000001405D9870(void*);   // 0x00000001405D9870
void sub_00000001405D98D0(void*);   // 0x00000001405D98D0
void sub_00000001405D9920(void*);   // 0x00000001405D9920
void sub_00000001405D9940(void*);   // 0x00000001405D9940
void sub_00000001405D9960(void*);   // 0x00000001405D9960
void sub_00000001405D9980(void*);   // 0x00000001405D9980
void sub_00000001405D99C0(void*);   // 0x00000001405D99C0
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void sub_00000001405D9A70(void*);   // 0x00000001405D9A70
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
bool sub_00000001405DA190(void*, void*);   // 0x00000001405DA190
bool sub_00000001405DA240(void*, void*);   // 0x00000001405DA240
void* sub_00000001405DA290(void*, void*);   // 0x00000001405DA290
void sub_00000001405DA3F0(void*, void*);   // 0x00000001405DA3F0
void* sub_00000001405DA460(void*, void*);   // 0x00000001405DA460
void* sub_00000001405DA4D0(void*, void*);   // 0x00000001405DA4D0
void* sub_00000001405DA540(void*, void*);   // 0x00000001405DA540
void* sub_00000001405DA5B0(void*);   // 0x00000001405DA5B0
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
void* sub_00000001405DA620(void*);   // 0x00000001405DA620
void sub_00000001405DA660(void*);   // 0x00000001405DA660
void* sub_00000001405DB1C0(void*, void*);   // 0x00000001405DB1C0
void* sub_00000001405DB1F0(void*, void*);   // 0x00000001405DB1F0
void sub_00000001405DB6A0(void*);   // 0x00000001405DB6A0
int sub_00000001405DB8C0(void*);   // 0x00000001405DB8C0
void* sub_00000001405DB950(void*, int);   // 0x00000001405DB950
int sub_00000001405DB9F0(void*);   // 0x00000001405DB9F0
void sub_00000001405DBB00(void*, int);   // 0x00000001405DBB00
void HashUpdate_140492FC0(HashState_140B51830*, const unsigned char*, unsigned long long);   // 0x00000001405DBBE0
void sub_00000001405DC020(void*);   // 0x00000001405DC020
void sub_00000001405DC080(void*);   // 0x00000001405DC080
void sub_00000001405DD1A0(D2ElementVector_1405D9D60*, D2Element*);   // 0x00000001405DD1A0
D2Element* sub_00000001405DD720(D2ElementVector_1405D9D60*, unsigned long long);   // 0x00000001405DD720
void* sub_00000001405DD920(void*, void*);   // 0x00000001405DD920
void* sub_00000001405DDA20(void*);   // 0x00000001405DDA20
void* sub_00000001405DDA40(void*);   // 0x00000001405DDA40
void* sub_00000001405DDA60(void*);   // 0x00000001405DDA60
void* sub_00000001405DDA80(void*);   // 0x00000001405DDA80
void* sub_00000001405DDAA0(void*);   // 0x00000001405DDAA0
void* sub_00000001405DDAC0(void*);   // 0x00000001405DDAC0
void sub_00000001405DDAE0(void*);   // 0x00000001405DDAE0
void sub_00000001405DDD20(void*);   // 0x00000001405DDD20
void* sub_00000001405DE000(void*, void*);   // 0x00000001405DE000
void* sub_00000001405DE090(void*);   // 0x00000001405DE090
void* sub_00000001405DE0B0(void*);   // 0x00000001405DE0B0
void* sub_00000001405DE0F0(void*);   // 0x00000001405DE0F0
void sub_00000001405DE1C0(void*, void*, void*);   // 0x00000001405DE1C0
void* sub_00000001405DE3A0(void*, void*);   // 0x00000001405DE3A0
void sub_00000001405DE490(void*, void*);   // 0x00000001405DE490
void sub_00000001405DE5C0(void*, void*);   // 0x00000001405DE5C0
void sub_00000001405DEE00(void*, void*);   // 0x00000001405DEE00
void* sub_00000001405DF1C0(void*);   // 0x00000001405DF1C0
void* sub_00000001405DF1E0(void*);   // 0x00000001405DF1E0
int sub_00000001405DF200(void*);   // 0x00000001405DF200
void* sub_00000001405DF220(void*);   // 0x00000001405DF220
void sub_00000001405DF910(void*, void*);   // 0x00000001405DF910
bool bcIsWhitespace(int);   // 0x00000001405E4840
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
void* sub_000000014063B980(Object_14063B980*);   // 0x000000014063B980
void* sub_000000014063B9D0(Object_14063B9D0*);   // 0x000000014063B9D0
void* sub_0000000140641E80(void*, void*);   // 0x0000000140641E80
bool sub_0000000140642410(void*, void*);   // 0x0000000140642410
void* sub_0000000140642760();   // 0x0000000140642760
bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
void* sub_0000000140646D00(void*, void*);   // 0x0000000140646D00
void* sub_000000014065CA70(int);   // 0x000000014065CA70
void sub_000000014065CB70();   // 0x000000014065CB70
void sub_000000014065E680();   // 0x000000014065E680
void sub_0000000140661E90();   // 0x0000000140661E90
void sub_0000000140668320(void*, void*);   // 0x0000000140668320
void sub_00000001406683D0(void*, void*);   // 0x00000001406683D0
void* sub_0000000140668480(void*, void*);   // 0x0000000140668480
void sub_00000001406685A0(void*, void*, void*);   // 0x00000001406685A0
void sub_0000000140668670(void*, void*, void*);   // 0x0000000140668670
void sub_0000000140668740(void*, void*, void*);   // 0x0000000140668740
void sub_0000000140668810(void*, void*, void*);   // 0x0000000140668810
void sub_00000001406688E0(void*, void*, void*);   // 0x00000001406688E0
void sub_00000001406689B0(void*, void*, void*);   // 0x00000001406689B0
void sub_0000000140668A80(void*, void*, void*);   // 0x0000000140668A80
void sub_0000000140668B50(void*, void*, void*);   // 0x0000000140668B50
void* sub_0000000140668C60(void*);   // 0x0000000140668C60
void* sub_0000000140668D60(void*, void*);   // 0x0000000140668D60
void* sub_0000000140668D80(void*, void*);   // 0x0000000140668D80
void* sub_0000000140668F00(void*, void*);   // 0x0000000140668F00
void* sub_0000000140668F20(void*, void*);   // 0x0000000140668F20
void* sub_00000001406690D0(void*, void*);   // 0x00000001406690D0
void* sub_00000001406691D0(void*, unsigned char);   // 0x00000001406691D0
void* sub_00000001406692D0(void*, unsigned char);   // 0x00000001406692D0
void* sub_00000001406693D0(void*, unsigned char);   // 0x00000001406693D0
void* sub_0000000140669530(void*, void*);   // 0x0000000140669530
void* sub_0000000140669600(void*, unsigned char);   // 0x0000000140669600
void* sub_0000000140669700(void*, unsigned char);   // 0x0000000140669700
void* sub_0000000140669800(void*, unsigned char);   // 0x0000000140669800
void* sub_0000000140669900(void*, unsigned char);   // 0x0000000140669900
void* sub_0000000140669A00(void*, unsigned char);   // 0x0000000140669A00
void sub_0000000140669A60(void*, void*);   // 0x0000000140669A60
void* sub_0000000140669B10(void*, Object_140670D50);   // 0x0000000140669B10
void sub_0000000140669B80(void*, void*);   // 0x0000000140669B80
void* sub_0000000140669C30(void*, void*);   // 0x0000000140669C30
void* sub_0000000140669CA0(void*, void*);   // 0x0000000140669CA0
void* sub_0000000140669CC0(void*, void*);   // 0x0000000140669CC0
void sub_0000000140669DB0(void*, void*);   // 0x0000000140669DB0
void* sub_0000000140669E90(void*, void*);   // 0x0000000140669E90
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
bool sub_000000014066A350(void*, void*);   // 0x000000014066A350
bool sub_000000014066A470(void*, void*);   // 0x000000014066A470
bool sub_000000014066A570(void*, void*);   // 0x000000014066A570
bool sub_000000014066A5D0(void*, void*);   // 0x000000014066A5D0
bool sub_000000014066A630(void*, void*);   // 0x000000014066A630
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
void sub_000000014066CB30(void*, void*);   // 0x000000014066CB30
void* sub_000000014066CE00(void*);   // 0x000000014066CE00
void* sub_000000014066D230(void*);   // 0x000000014066D230
void* sub_000000014066D250(void*);   // 0x000000014066D250
void sub_000000014066D5F0(void*, void*, void*, unsigned char);   // 0x000000014066D5F0
void sub_000000014066D720(void*, void*, void*, unsigned char);   // 0x000000014066D720
void* sub_000000014066E210(void*, void*);   // 0x000000014066E210
void* sub_000000014066F170(void*);   // 0x000000014066F170
void* sub_000000014066F1A0(void*);   // 0x000000014066F1A0
void* sub_000000014066F1D0(void*);   // 0x000000014066F1D0
void* sub_000000014066F1E0(void*);   // 0x000000014066F1E0
void* sub_000000014066F290(void*);   // 0x000000014066F290
void* sub_000000014066F470(void*);   // 0x000000014066F470
void* sub_0000000140670830(void*);   // 0x0000000140670830
void* sub_0000000140670840(void*);   // 0x0000000140670840
void* sub_0000000140670CA0(void*);   // 0x0000000140670CA0
void* sub_0000000140670CB0(void*);   // 0x0000000140670CB0
void* sub_0000000140670D20(void*, void*);   // 0x0000000140670D20
void* sub_0000000140670DC0(void*, void*, void*);   // 0x0000000140670DC0
bool sub_0000000140670E30(void*, void*);   // 0x0000000140670E30
bool sub_0000000140670E70(void*, void*);   // 0x0000000140670E70
bool sub_0000000140670EB0(void*, void*);   // 0x0000000140670EB0
void sub_0000000140671060(void*, void*);   // 0x0000000140671060
void* sub_00000001406710B0(void*, void*);   // 0x00000001406710B0
void* sub_0000000140671390(void*, void*);   // 0x0000000140671390
void* sub_00000001406713D0(void*, void*);   // 0x00000001406713D0
void sub_00000001406715A0(void*);   // 0x00000001406715A0
void* sub_0000000140671A60(void*);   // 0x0000000140671A60
void* sub_0000000140671A70(void*);   // 0x0000000140671A70
void sub_0000000140671A80(void*);   // 0x0000000140671A80
void* sub_0000000140671AA0(void*);   // 0x0000000140671AA0
void* sub_0000000140671AD0(void*);   // 0x0000000140671AD0
void* sub_0000000140671B10(void*);   // 0x0000000140671B10
void* sub_0000000140671B40(void*);   // 0x0000000140671B40
void* sub_0000000140671B60(void*);   // 0x0000000140671B60
void* sub_0000000140671B70(void*);   // 0x0000000140671B70
void* sub_0000000140671B90(void*);   // 0x0000000140671B90
void* sub_0000000140671BC0(void*);   // 0x0000000140671BC0
void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0
void* sub_0000000140671BF0(void*);   // 0x0000000140671BF0
void* sub_0000000140671C00(void*);   // 0x0000000140671C00
void* sub_0000000140671C20(void*);   // 0x0000000140671C20
void* sub_0000000140671C40(void*);   // 0x0000000140671C40
void sub_0000000140671C50(void*, void*, void*);   // 0x0000000140671C50
void sub_0000000140671F90(void*, void*);   // 0x0000000140671F90
void sub_0000000140672110(void*, void*, void*, void*, void*);   // 0x0000000140672110
void* sub_0000000140672190(void*);   // 0x0000000140672190
void* sub_00000001406721A0(void*);   // 0x00000001406721A0
void* sub_00000001406721B0(void*);   // 0x00000001406721B0
void* sub_00000001406721C0(void*);   // 0x00000001406721C0
void* sub_00000001406721D0(void*);   // 0x00000001406721D0
void* sub_0000000140672210(void*);   // 0x0000000140672210
void* sub_00000001406722C0(void*);   // 0x00000001406722C0
void* sub_0000000140672310(void*);   // 0x0000000140672310
void* sub_0000000140672380(void*);   // 0x0000000140672380
void* sub_0000000140672390(void*);   // 0x0000000140672390
void* sub_00000001406723A0(void*, void*);   // 0x00000001406723A0
void* sub_00000001406723D0(void*, void*);   // 0x00000001406723D0
void sub_0000000140672740(void*, void*, void*, void*);   // 0x0000000140672740
void sub_0000000140672900(void*, void*);   // 0x0000000140672900
void sub_0000000140672970(void*, void*);   // 0x0000000140672970
int sub_0000000140672BE0(int);   // 0x0000000140672BE0
void* sub_0000000140672BF0(void*, int);   // 0x0000000140672BF0
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_0000000140672CD0(void*, int);   // 0x0000000140672CD0
void* sub_0000000140672E00(void*);   // 0x0000000140672E00
void* sub_0000000140672EC0(void*);   // 0x0000000140672EC0
void* sub_0000000140673040(void*);   // 0x0000000140673040
void sub_00000001406731C0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001406731C0
void sub_0000000140673280(void*, void*, void*, void*);   // 0x0000000140673280
void sub_0000000140673340(void*, void*, void*, void*, void*);   // 0x0000000140673340
void sub_0000000140673600(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140673600
void sub_0000000140673690(void*, void*, void*);   // 0x0000000140673690
void sub_0000000140673730(void*, void*);   // 0x0000000140673730
void sub_0000000140673790(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140673790
void* sub_0000000140673850(void*);   // 0x0000000140673850
void* sub_0000000140673C00(void*, void*, void*);   // 0x0000000140673C00
void* sub_00000001406741B0(void*, void*);   // 0x00000001406741B0
void sub_0000000140674210(void*, void*);   // 0x0000000140674210
void sub_0000000140674440(void*);   // 0x0000000140674440
void* sub_0000000140674480(void*, void*);   // 0x0000000140674480
void* sub_0000000140674540(void*);   // 0x0000000140674540
void sub_0000000140674580(void*);   // 0x0000000140674580
void* sub_00000001406746C0(void*, void*);   // 0x00000001406746C0
void* sub_0000000140674780(void*);   // 0x0000000140674780
void* sub_0000000140674910(void*);   // 0x0000000140674910
void* sub_0000000140674D00(void*);   // 0x0000000140674D00
void sub_0000000140674ED0(void*);   // 0x0000000140674ED0
void sub_00000001406750F0(void*, void*);   // 0x00000001406750F0
void* sub_00000001406751B0(void*, void*);   // 0x00000001406751B0
void* sub_00000001406756E0(void*, void*);   // 0x00000001406756E0
void* sub_0000000140675710(void*, void*);   // 0x0000000140675710
void* sub_0000000140675740(void*, void*);   // 0x0000000140675740
void* sub_0000000140675900(void*, void*);   // 0x0000000140675900
void* sub_00000001406759C0(void*);   // 0x00000001406759C0
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void* sub_0000000140675B40(void*);   // 0x0000000140675B40
void* sub_0000000140675E10(void*);   // 0x0000000140675E10
void* sub_0000000140675ED0(void*, void*);   // 0x0000000140675ED0
void* sub_0000000140675F90(void*, void*);   // 0x0000000140675F90
void sub_0000000140675FE0(void*, void*);   // 0x0000000140675FE0
void sub_00000001406760D0(void*, void*);   // 0x00000001406760D0
void* sub_00000001406761B0(void*);   // 0x00000001406761B0
void* sub_0000000140676210(void*);   // 0x0000000140676210
void* sub_0000000140676400(void*, void*);   // 0x0000000140676400
void* sub_00000001406764E0(void*);   // 0x00000001406764E0
void* sub_0000000140676550(void*);   // 0x0000000140676550
void* sub_00000001406766D0(void*);   // 0x00000001406766D0
void* sub_0000000140677A80(void*, void*);   // 0x0000000140677A80
void sub_0000000140678110(void*, void*);   // 0x0000000140678110
void sub_0000000140678240(void*);   // 0x0000000140678240
void sub_0000000140678420(void*);   // 0x0000000140678420
void* sub_00000001406784C0(void*);   // 0x00000001406784C0
void sub_0000000140678830(void*);   // 0x0000000140678830
void sub_0000000140678870(void*);   // 0x0000000140678870
void sub_00000001406788B0(void*);   // 0x00000001406788B0
void sub_0000000140678930(void*);   // 0x0000000140678930
void sub_0000000140678D70(void*);   // 0x0000000140678D70
void sub_0000000140678E10(void*);   // 0x0000000140678E10
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void sub_0000000140678F60(void*);   // 0x0000000140678F60
void sub_0000000140679150(void*);   // 0x0000000140679150
void sub_0000000140679190(void*);   // 0x0000000140679190
void sub_00000001406791D0(void*);   // 0x00000001406791D0
void sub_0000000140679350(void*);   // 0x0000000140679350
void sub_00000001406794D0(void*);   // 0x00000001406794D0
void sub_00000001406794F0(void*);   // 0x00000001406794F0
void sub_0000000140679510(void*);   // 0x0000000140679510
void sub_0000000140679730(void*);   // 0x0000000140679730
void sub_0000000140679770(void*);   // 0x0000000140679770
void sub_0000000140679810(void*);   // 0x0000000140679810
void sub_0000000140679BD0(void*);   // 0x0000000140679BD0
void sub_0000000140679C70(void*);   // 0x0000000140679C70
void* sub_0000000140679D90(void*, void*);   // 0x0000000140679D90
void sub_000000014067A0F0(void*, void*);   // 0x000000014067A0F0
bool sub_000000014067A2B0(void*, void*);   // 0x000000014067A2B0
void* sub_000000014067AEC0(void*);   // 0x000000014067AEC0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
bool sub_000000014067AFE0(void*);   // 0x000000014067AFE0
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_000000014067B030(void*);   // 0x000000014067B030
void* sub_000000014067B050(void*);   // 0x000000014067B050
void* sub_000000014067B0B0(void*);   // 0x000000014067B0B0
void* sub_000000014067B0F0(void*);   // 0x000000014067B0F0
void* sub_000000014067B120(void*);   // 0x000000014067B120
void* sub_000000014067B150(void*);   // 0x000000014067B150
void* sub_000000014067B180(void*);   // 0x000000014067B180
void* sub_000000014067B200(void*);   // 0x000000014067B200
void sub_000000014067B340(void*);   // 0x000000014067B340
void* sub_000000014067B3A0(void*);   // 0x000000014067B3A0
void* sub_000000014067B3D0(void*);   // 0x000000014067B3D0
void* sub_000000014067B400(void*);   // 0x000000014067B400
void* sub_000000014067B430(void*);   // 0x000000014067B430
void sub_000000014067EB60(void*, void*);   // 0x000000014067EB60
bool sub_000000014067ECD0(void*, void*, void*);   // 0x000000014067ECD0
void* sub_00000001406805E0(void*);   // 0x00000001406805E0
void* sub_00000001406805F0(void*);   // 0x00000001406805F0
void* sub_0000000140680690(void*);   // 0x0000000140680690
void* sub_00000001406806B0(void*);   // 0x00000001406806B0
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void sub_0000000140681540(void*, void*, void*);   // 0x0000000140681540
void sub_0000000140681590(void*, void*, void*);   // 0x0000000140681590
void sub_00000001406815E0(void*, void*, void*);   // 0x00000001406815E0
void* sub_0000000140681700(void*);   // 0x0000000140681700
void* sub_0000000140681710(void*);   // 0x0000000140681710
void* sub_0000000140681720(void*);   // 0x0000000140681720
void* sub_00000001406817B0(void*);   // 0x00000001406817B0
void* sub_0000000140681810(void*);   // 0x0000000140681810
void* sub_0000000140681840(void*);   // 0x0000000140681840
void* sub_0000000140681870(void*);   // 0x0000000140681870
void sub_00000001406818F0(void*);   // 0x00000001406818F0
void sub_0000000140681CD0(void*, void*, void*);   // 0x0000000140681CD0
void sub_0000000140681DB0(void*, void*, void*);   // 0x0000000140681DB0
void* sub_00000001406826C0(void*);   // 0x00000001406826C0
void* sub_00000001406826E0(void*);   // 0x00000001406826E0
void sub_0000000140682700();   // 0x0000000140682700
void* sub_0000000140682750(void*, void*);   // 0x0000000140682750
void* sub_0000000140682840(void*, void*);   // 0x0000000140682840
void* sub_00000001406828D0(void*, void*);   // 0x00000001406828D0
void sub_0000000140682930(void*, void*);   // 0x0000000140682930
void* sub_0000000140683DD0(void*, void*);   // 0x0000000140683DD0
void* sub_0000000140683DF0(void*, void*);   // 0x0000000140683DF0
void* sub_0000000140683E30(void*, void*);   // 0x0000000140683E30
void sub_0000000140684C10(void*);   // 0x0000000140684C10
void sub_0000000140684FD0(void*);   // 0x0000000140684FD0
void sub_00000001406850D0(void*);   // 0x00000001406850D0
void* sub_0000000140685150(void*, void*, void*, void*);   // 0x0000000140685150
void* sub_0000000140685410(void*, void*, void*, void*);   // 0x0000000140685410
void* sub_0000000140685570(void*, void*, void*, void*);   // 0x0000000140685570
void* sub_0000000140685800(void*, void*, void*, void*);   // 0x0000000140685800
void* sub_0000000140686270(void*, void*, void*, void*);   // 0x0000000140686270
void* sub_00000001406870D0(void*, void*, void*, void*);   // 0x00000001406870D0
void* sub_0000000140688110(void*, void*, void*, void*);   // 0x0000000140688110
void* sub_0000000140689170(void*, void*);   // 0x0000000140689170
void* sub_00000001406891D0(void*, void*);   // 0x00000001406891D0
void* sub_0000000140689230(void*, void*);   // 0x0000000140689230
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void* sub_00000001406897B0(void*);   // 0x00000001406897B0
void* sub_00000001406897D0(void*);   // 0x00000001406897D0
void* sub_00000001406898E0(void*);   // 0x00000001406898E0
void* sub_00000001406898F0(void*, void*);   // 0x00000001406898F0
void* sub_00000001406899F0(void*, void*);   // 0x00000001406899F0
void* sub_0000000140689A30(void*);   // 0x0000000140689A30
void* sub_0000000140689A50(void*);   // 0x0000000140689A50
void* sub_0000000140689A70(void*);   // 0x0000000140689A70
void* sub_0000000140689AD0(void*);   // 0x0000000140689AD0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void sub_0000000140689C20(void*);   // 0x0000000140689C20
void sub_0000000140689C90(void*);   // 0x0000000140689C90
void sub_0000000140689F90(void*);   // 0x0000000140689F90
void sub_000000014068A020(void*);   // 0x000000014068A020
void* sub_000000014068A270(void*);   // 0x000000014068A270
void* sub_000000014068A280(void*);   // 0x000000014068A280
void sub_000000014068A580(void*, void*, void*);   // 0x000000014068A580
void sub_000000014068A610(void*, void*, void*);   // 0x000000014068A610
void sub_000000014068A6A0(void*, void*, void*);   // 0x000000014068A6A0
void sub_000000014068A760(void*, void*, void*);   // 0x000000014068A760
bool sub_000000014068AC00(void*);   // 0x000000014068AC00
bool sub_000000014068AC30(void*);   // 0x000000014068AC30
void* sub_000000014068ACC0(void*);   // 0x000000014068ACC0
void* sub_000000014068ACE0(void*, void*);   // 0x000000014068ACE0
void* sub_000000014068AD20(void*);   // 0x000000014068AD20
void* sub_000000014068AD40(void*);   // 0x000000014068AD40
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_000000014068AE50(void*);   // 0x000000014068AE50
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_000000014068B100(void*);   // 0x000000014068B100
void* sub_000000014068B160(void*);   // 0x000000014068B160
void* sub_000000014068B180(void*);   // 0x000000014068B180
void* sub_000000014068B1B0(void*);   // 0x000000014068B1B0
void* sub_000000014068B210(void*);   // 0x000000014068B210
void* sub_000000014068B240(void*);   // 0x000000014068B240
void* sub_000000014068B280(void*);   // 0x000000014068B280
void* sub_000000014068B290(void*);   // 0x000000014068B290
void* sub_000000014068B380(void*);   // 0x000000014068B380
void sub_000000014068BE70(void*, void*);   // 0x000000014068BE70
void* sub_000000014068C010(void*);   // 0x000000014068C010
void* sub_000000014068C020(void*);   // 0x000000014068C020
void* sub_000000014068C030(void*);   // 0x000000014068C030
void* sub_000000014068C050(void*);   // 0x000000014068C050
void* sub_000000014068C090(void*);   // 0x000000014068C090
int sub_000000014068C780();   // 0x000000014068C780
void* sub_000000014068C840(void*);   // 0x000000014068C840
int sub_000000014068CAE0();   // 0x000000014068CAE0
float sub_000000014068CC60(sub_000000014068CC60_Object*);   // 0x000000014068CC60
bool sub_000000014068CC90(sub_000000014068CC60_Object*);   // 0x000000014068CC90
void sub_000000014068CCD0(sub_000000014068CC60_Object*, unsigned char);   // 0x000000014068CCD0
void* sub_000000014068CE50(Object_14068CE50*, int, int, float, float, void*);   // 0x000000014068CE50
void* sub_000000014068DBD0(void*);   // 0x000000014068DBD0
void sub_000000014068DC30(Object_14068DC30*, void*);   // 0x000000014068DC30
bool sub_000000014068DCA0(void*, int);   // 0x000000014068DCA0
unsigned char sub_000000014068DD00(void*, int, unsigned char, unsigned char);   // 0x000000014068DD00
void sub_00000001406BDF30(void*);   // 0x00000001406BDF30
void* sub_00000001406C0550(void*);   // 0x00000001406C0550
void* sub_00000001406C06E0(void*);   // 0x00000001406C06E0
void sub_00000001406C0740();   // 0x00000001406C0740
float sub_00000001406F24A0();   // 0x00000001406F24A0
void* sub_00000001406F2AF0(void*);   // 0x00000001406F2AF0
bool sub_00000001406F3B50(void*, void*);   // 0x00000001406F3B50
int sub_0000000140848570(unsigned char, int, int);   // 0x0000000140848570
void sub_0000000140865E30(void*);   // 0x0000000140865E30
void sub_0000000140868B80(void*, unsigned char);   // 0x0000000140868B80
bool sub_0000000140868E40(void*);   // 0x0000000140868E40
void sub_0000000140868E60(void*);   // 0x0000000140868E60
void sub_000000014086F760(unsigned char);   // 0x000000014086F760
void sub_0000000140876060();   // 0x0000000140876060
void* sub_00000001408767D0(void*, void*, void*);   // 0x00000001408767D0
void* sub_00000001408768F0(void*, void*);   // 0x00000001408768F0
void* sub_0000000140876A20(void*, void*, void*);   // 0x0000000140876A20
bool sub_0000000140876AE0(void*, void*);   // 0x0000000140876AE0
bool sub_0000000140876B30(void*, void*);   // 0x0000000140876B30
float sub_0000000140876DB0(void*, void*, void*);   // 0x0000000140876DB0
void* sub_00000001408771A0(void*);   // 0x00000001408771A0
void* sub_0000000140877210(void*);   // 0x0000000140877210
void* sub_00000001408773A0(void*, void*);   // 0x00000001408773A0
void* sub_0000000140877460(void*, void*);   // 0x0000000140877460
void* sub_00000001408774D0(void*, void*);   // 0x00000001408774D0
void* sub_0000000140877810(void*, void*, void*, void*);   // 0x0000000140877810
void* sub_0000000140877860(void*);   // 0x0000000140877860
void* sub_00000001408779F0(void*, void*);   // 0x00000001408779F0
void* sub_0000000140877A80(void*);   // 0x0000000140877A80
float sub_0000000140877CE0(void*);   // 0x0000000140877CE0
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0
void sub_0000000140877EA0(void*);   // 0x0000000140877EA0
void* sub_0000000140877FE0(void*, void*);   // 0x0000000140877FE0
void sub_0000000140878040(void*, void*);   // 0x0000000140878040
bool sub_0000000140878090(void*, void*);   // 0x0000000140878090
void* sub_00000001408780E0(void*, void*);   // 0x00000001408780E0
void* sub_0000000140878280(void*);   // 0x0000000140878280
void* sub_00000001408782A0(void*);   // 0x00000001408782A0
void* sub_00000001408782C0(void*);   // 0x00000001408782C0
void sub_00000001408785C0(void*, void*);   // 0x00000001408785C0
void* sub_0000000140878ED0(void*, void*);   // 0x0000000140878ED0
bool sub_0000000140878F00(void*);   // 0x0000000140878F00
void* sub_0000000140879090(void*, void*, void*);   // 0x0000000140879090
void* sub_0000000140879150(void*, void*);   // 0x0000000140879150
void sub_00000001408792B0(void*);   // 0x00000001408792B0
void* sub_0000000140879350(void*, void*);   // 0x0000000140879350
void* sub_00000001408793B0(void*, void*);   // 0x00000001408793B0
void* sub_0000000140879750(void*, void*);   // 0x0000000140879750
void* sub_000000014087A060(Object_14087A060*, void*);   // 0x000000014087A060
void* DUNGEON_GetRoomCoordinates(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int sub_0000000140914A00(D2StatListStrc*);   // 0x0000000140914A00
int sub_00000001409154F0(void*, void*, int);   // 0x00000001409154F0
int StatsGetStatsInList(void*, void*, int);   // 0x00000001409156D0
int sub_0000000140916320(unsigned char, void*, D2StatStrc*);   // 0x0000000140916320
void sub_0000000140916ED0(UNIT*, void*);   // 0x0000000140916ED0
const D2ItemsTable* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
void* sub_000000014095ED60(unsigned char);   // 0x000000014095ED60
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void* DATATBLS_GetLvlPrestTxtRecord(unsigned char, int);   // 0x00000001409AF930
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void* SKILLS_GetNextSkill(void*);   // 0x00000001409D4850
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
int UnitGetIdEx(UNIT*, void*, int);   // 0x00000001409F3D30
int sub_00000001409F4340(void*);   // 0x00000001409F4340
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
ItemData* ItemGetData(UNIT*);   // 0x00000001409F4C50
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
int sub_00000001409FDB20(UNIT*);   // 0x00000001409FDB20
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void LOGGING_SetLoggingEnabled(unsigned char);   // 0x0000000140A26600
bool sub_0000000140A26660();   // 0x0000000140A26660
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMS_CheckType(unsigned char, int, int);   // 0x0000000140A41060
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(Object_140A6CA10*);   // 0x0000000140A6CA10
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MONSTERUNIQUE_GetUMods(void*);   // 0x0000000140A80730
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140A8D360(unsigned char, int);   // 0x0000000140A8D360
int MONSTERS_IsBoss(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
void* sub_0000000140B01E60(unsigned char, int);   // 0x0000000140B01E60
bool sub_0000000140B15C00(void*, void*, int);   // 0x0000000140B15C00
bool sub_0000000140B15CD0(void*, void*, int);   // 0x0000000140B15CD0
unsigned short sub_0000000140B15DB0(void*, void*, int);   // 0x0000000140B15DB0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void* sub_0000000140B15F70(void*, void*, int);   // 0x0000000140B15F70
unsigned int DATATBLS_GetSeqFrameCount(const UNIT*);   // 0x0000000140B18BC0
unsigned char sub_0000000140B1B6F0(unsigned char, int, Object_140B1B6F0*);   // 0x0000000140B1B6F0
void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
float sub_0000000140BAA500(int);   // 0x0000000140BAA500
bool sub_0000000140BAA520();   // 0x0000000140BAA520
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
int sub_0000000140BC4DB0(int, int);   // 0x0000000140BC4DB0
int sub_0000000140BC4E40();   // 0x0000000140BC4E40
int DEBUG_GetMonsterCount();   // 0x0000000140BC4EA0
void* sub_0000000140BC4F70(unsigned char, int, int);   // 0x0000000140BC4F70
void sub_0000000140BC5020(unsigned char);   // 0x0000000140BC5020
bool sub_0000000140BC5040();   // 0x0000000140BC5040
void* sub_0000000140BC50B0();   // 0x0000000140BC50B0
void sub_0000000140BC5100(Object_1408769C0);   // 0x0000000140BC5100
bool sub_0000000140C6BFE0(void*);   // 0x0000000140C6BFE0
void* UnitGetAdvancedStashProxy(UNIT*);   // 0x0000000140C6C050
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
int PrismGetFrameCount();   // 0x0000000140FFEE10
void sub_00000001410006F0(void*, void*);   // 0x00000001410006F0
void sub_0000000141002D00(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002D00
void sub_000000014102CDF0(void*, void*);   // 0x000000014102CDF0
void* sub_000000014102DA40(void*, void*, void*);   // 0x000000014102DA40
void* sub_000000014102DFF0(Object_14102DFF0_2*, void*, Object_14102DFF0_1*);   // 0x000000014102DFF0
void* sub_000000014102E460(void*, unsigned char);   // 0x000000014102E460
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_000000014113A430(void*, void*);   // 0x000000014113A430
void sub_000000014113A6A0(void*, void*);   // 0x000000014113A6A0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
bool sub_000000014158FA10();   // 0x000000014158FA10
bool sub_000000014158FC90();   // 0x000000014158FC90
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
void* sub_00000001416D2440(void*, unsigned long long, int, void*);   // 0x00000001416D2440
void sub_00000001416D2880(void*, int, int, int, int, int);   // 0x00000001416D2880
int sub_00000001416D2C70(void*);   // 0x00000001416D2C70
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
void sub_00000001416D4E60(int, int, void*, ...);   // 0x00000001416D4E60
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001416FE240();   // 0x00000001416FE240
void sub_00000001419694D0(int, sub_0000000140379C10_Arg);   // 0x00000001419694D0
void* sub_0000000141999910(void*, void*, unsigned char);   // 0x0000000141999910
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30
bool sub_00000001419A9530(void*, unsigned int);   // 0x00000001419A9530
void* sub_00000001419C9130(void*);   // 0x00000001419C9130
void* sub_00000001419C9190(void*, void*);   // 0x00000001419C9190
float sub_00000001419C9240(void*);   // 0x00000001419C9240
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_00000001419D0A00(void*, void*, unsigned int, void*);   // 0x00000001419D0A00
int FOG_GetStringFromLinkIndex(void*, int, void*);   // 0x00000001419D8E10
void* sub_00000001419D95A0(void*, int, int);   // 0x00000001419D95A0
int sub_00000001419E3D10(D2DynamicPathStrc*);   // 0x00000001419E3D10
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
float sub_00000001419E3DB0(const sub_00000001419E3DB0_Object*);   // 0x00000001419E3DB0
void* sub_00000001419E3DD0(void*);   // 0x00000001419E3DD0
void sub_00000001419E4010(void*, bool);   // 0x00000001419E4010
void sub_00000001419E41B0(void*);   // 0x00000001419E41B0
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0
void sub_00000001419E48F0();   // 0x00000001419E48F0
void* sub_00000001419F4D40(void*, void*, char, unsigned char);   // 0x00000001419F4D40
int sub_00000001419F50E0(void*, void*);   // 0x00000001419F50E0
void sub_00000001419F5290(void*);   // 0x00000001419F5290
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
bool sub_00000001419FA800(Object_1419FA800*);   // 0x00000001419FA800
int sub_00000001419FA850(void*, void*, unsigned int);   // 0x00000001419FA850
void* sub_00000001419FEBD0(int);   // 0x00000001419FEBD0
void* sub_00000001419FF770(int);   // 0x00000001419FF770
void sub_000000014294DFB0();   // 0x000000014294DFB0
void sub_000000014294E030();   // 0x000000014294E030
void sub_000000014294E100();   // 0x000000014294E100
void sub_000000014294E1E0();   // 0x000000014294E1E0
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
float sub_000000014294E460(void*, ...);   // 0x000000014294E460
void sub_000000014294E5E0(void*, void*, ...);   // 0x000000014294E5E0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_000000014294F900(const char*, bool);   // 0x000000014294F900
bool sub_0000000142950570(void*, long long, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142951180(void*, Object_142951180*, void*, void*, int, int);   // 0x0000000142951180
bool sub_0000000142952520(void*, void*, float, float, void*, float);   // 0x0000000142952520
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_00000001429538D0(void*, void*, void*, int, void*, void*);   // 0x00000001429538D0
bool sub_0000000142953970(void*, void*, void*, void*, int, void*, void*);   // 0x0000000142953970
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
float sub_0000000142959A60();   // 0x0000000142959A60
bool sub_0000000142959C00_CollapsingHeader(const char*, int);   // 0x0000000142959C00
bool sub_0000000142959ED0(const char*, bool, int, const ImVec2&);   // 0x0000000142959ED0
void sub_000000014295AEB0(void*, void*, void*, int, int, void*, float, float, void*);   // 0x000000014295AEB0
void sub_000000014295AFF0(void*, void*, void*, int, int, void*, float, float, void*);   // 0x000000014295AFF0
bool sub_000000014295B1F0();   // 0x000000014295B1F0
void sub_000000014295B400();   // 0x000000014295B400
float sub_000000014295C580();   // 0x000000014295C580
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
void sub_000000014295D0A0(int, float);   // 0x000000014295D0A0
void* sub_000000014298EB80();   // 0x000000014298EB80
void* sub_000000014298EBD0();   // 0x000000014298EBD0
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0
void* sub_0000000142994E90(void*);   // 0x0000000142994E90
void sub_0000000142994F80(Object_142994F80*, int, Object_142994F80_1*);   // 0x0000000142994F80
void sub_0000000142995050(Object_142995050*, int);   // 0x0000000142995050
void* sub_0000000142995760(void*);   // 0x0000000142995760
void sub_0000000142995CA0(int, int);   // 0x0000000142995CA0
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142995F60(int, void*);   // 0x0000000142995F60
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142996380(float);   // 0x0000000142996380
float sub_0000000142996440();   // 0x0000000142996440
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
void sub_0000000142996A50();   // 0x0000000142996A50
void sub_0000000142996C10();   // 0x0000000142996C10
void* sub_0000000142996F70(void*);   // 0x0000000142996F70
void sub_0000000142997060(void*);   // 0x0000000142997060
float sub_0000000142997300();   // 0x0000000142997300
void sub_0000000142997410(void*);   // 0x0000000142997410
float sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142997850(void*, void*, int);   // 0x0000000142997850
void sub_00000001429979B0();   // 0x00000001429979B0
float sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0
float sub_0000000142997BE0();   // 0x0000000142997BE0
float sub_0000000142999430();   // 0x0000000142999430
bool sub_0000000142999650(int);   // 0x0000000142999650
void* sub_0000000142999CC0(Object_142999CC0_1*);   // 0x0000000142999CC0
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
bool sub_000000014299D4B0(Object_14299D4B0*, void*, float);   // 0x000000014299D4B0
bool sub_000000014299D540(void*, void*, unsigned long long);   // 0x000000014299D540
bool sub_000000014299E300(void*);   // 0x000000014299E300
void sub_000000014299E4D0(void*, int, float);   // 0x000000014299E4D0
bool sub_0000000142A17030(void*, void*, int);   // 0x0000000142A17030
void sub_0000000142A17200();   // 0x0000000142A17200
void* sub_0000000142A17440(void*, void*, void*);   // 0x0000000142A17440
bool sub_0000000142A17D40(void*, unsigned short, unsigned short, int);   // 0x0000000142A17D40
int sub_0000000142A18C20(void*, void*, int);   // 0x0000000142A18C20
int sub_0000000142AE5380();   // 0x0000000142AE5380
void sub_0000000142AE5390(void*);   // 0x0000000142AE5390
void* sub_0000000142AE5400(void*);   // 0x0000000142AE5400
void sub_0000000142AE5430();   // 0x0000000142AE5430
void sub_0000000142B06BF0(int);   // 0x0000000142B06BF0
void sub_0000000142E88250(void*, void*, int);   // 0x0000000142E88250
void sub_0000000142E88410(Object_142E88410*, unsigned char);   // 0x0000000142E88410
void sub_0000000142E88430(void*, void*, int);   // 0x0000000142E88430
void sub_0000000142E88580(Object_142E88580*, unsigned char);   // 0x0000000142E88580
void* FOG_GetAllocator();   // 0x00000001436E8960
int OsInputIsKeyDown(int);   // 0x00000001436F0B20
int sub_0000000143701630();   // 0x0000000143701630
int sub_0000000143749BA0(void*, void*, void*, void*);   // 0x0000000143749BA0
int sub_000000014374AC40(void*, void*, void*, void*);   // 0x000000014374AC40
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376FA00(void*, int);   // 0x000000014376FA00
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
int sub_0000000143776D40(void*, void*, long long);   // 0x0000000143776D40
int sub_000000014378F7B0(void*, void*, void*, int);   // 0x000000014378F7B0
bool sub_000000014378F980(void*);   // 0x000000014378F980
void sub_000000014378FA40(void*);   // 0x000000014378FA40
void sub_000000014378FA70(void*);   // 0x000000014378FA70
int sub_000000014378FBE0(int);   // 0x000000014378FBE0
void* sub_00000001437905E0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void bcCloseFile(void**);   // 0x0000000143791430
void* bcGetFileSize(void*);   // 0x0000000143791470
int bcReadFile(void**, void*, int, int*);   // 0x00000001437917F0
int bcWriteFile(void**, void*, int, int*);   // 0x0000000143791970
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
int sub_00000001437951A0(long long, void*);   // 0x00000001437951A0
void sub_0000000143795260(void*, long long, void*);   // 0x0000000143795260
bool sub_0000000143795470(void*);   // 0x0000000143795470
void sub_00000001437954A0(void*);   // 0x00000001437954A0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
void* bcToDateTime(void*, unsigned long long, int);   // 0x0000000143798610
void* bcFormatDateTime(void*, void*, unsigned long long, void*);   // 0x0000000143798CE0
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
bool sub_00000001439BA750(void*, void*);   // 0x00000001439BA750
bool sub_00000001439BB320(void*, void*, void*);   // 0x00000001439BB320
bool sub_00000001439BC350(float*, float*);   // 0x00000001439BC350
void Library_1439F3860(void*, int);   // 0x00000001439F3860
void Library_1439F39E0(void*);   // 0x00000001439F39E0
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
int _CrtDbgReport(int, const char*, int, const char*, const char*, ...);   // 0x0000000143A6E8E0
void _wassert(void*, void*, unsigned int);   // 0x0000000143A72220
int sub_0000000143AB13A0(int);   // 0x0000000143AB13A0
void* sub_0000000143AB1470(void*, unsigned long long);   // 0x0000000143AB1470
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void sub_0000000143C5C9C0();   // 0x0000000143C5C9C0
void* sub_0000000143C64D90();   // 0x0000000143C64D90
void* sub_0000000143C64DC0();   // 0x0000000143C64DC0
int sub_0000000143C64DF0();   // 0x0000000143C64DF0
int sub_0000000143C64E40();   // 0x0000000143C64E40
int sub_0000000143C64E60();   // 0x0000000143C64E60
int sub_0000000143C64EB0();   // 0x0000000143C64EB0
void sub_0000000143C64ED0(int);   // 0x0000000143C64ED0
void sub_0000000143C64F00(int);   // 0x0000000143C64F00
void sub_0000000143C64F30(int);   // 0x0000000143C64F30
void sub_0000000143C64F60(int);   // 0x0000000143C64F60
void sub_0000000143C64F90(int);   // 0x0000000143C64F90
void sub_0000000143C64FC0(int);   // 0x0000000143C64FC0
