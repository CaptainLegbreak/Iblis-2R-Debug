#pragma once
// What the files of D2Client/Sound share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct Array_140429660;
struct Array_14060DE20;
struct Array_1406C8AC0;
struct Array_1406E9A00;
struct Buffer;
struct D2DynamicPathStrc;
struct D2LootFilterRuleStrc;
struct D2RLoadingStrc;
struct D2Record141374A40Strc;
struct D2UIWidgetStrc;
struct Element_1406E9A00;
struct ErrorCode_1412C7280;
struct Error_1412C7280;
struct FJSONUtils;
struct ImVec2;
struct Item_140CB4170;
struct Object_140079380;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14039A230;
struct Object_1403C03E0;
struct Object_1403DC950;
struct Object_1404233E0;
struct Object_1404237C0;
struct Object_140423850;
struct Object_140423920;
struct Object_140424150;
struct Object_140424280;
struct Object_140425290;
struct Object_140426B60;
struct Object_140426C30;
struct Object_140426CB0;
struct Object_140427310;
struct Object_140427D90;
struct Object_140429110;
struct Object_1404296C0;
struct Object_140429C90;
struct Object_14042BA30;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_14055F7C0;
struct Object_140604A30;
struct Object_140604A30_1;
struct Object_140605590;
struct Object_1406081E0_1;
struct Object_140608430;
struct Object_140609D20;
struct Object_14060A150;
struct Object_14060AB70;
struct Object_14060ADA0;
struct Object_14060AF20;
struct Object_14060AF70;
struct Object_14060B620;
struct Object_14060BA50;
struct Object_14060BBB0;
struct Object_14060BD40;
struct Object_14060BD40_1;
struct Object_14060BDB0;
struct Object_14060BE10;
struct Object_14060BE40;
struct Object_14060C200_1;
struct Object_14060C200_2;
struct Object_14060C270_1;
struct Object_14060C270_2;
struct Object_14060C320;
struct Object_14060C320_1;
struct Object_14060C380;
struct Object_14060C380_1;
struct Object_14060C470;
struct Object_14060CF50;
struct Object_14060E870_1;
struct Object_14060F540;
struct Object_14060F6F0;
struct Object_14060F7F0;
struct Object_14060F7F0_1;
struct Object_140680A10;
struct Object_1406C4840;
struct Object_1406C4930_1;
struct Object_1406C4D90;
struct Object_1406C4DD0;
struct Object_1406C5EA0;
struct Object_1406C6B80;
struct Object_1406C6C80;
struct Object_1406C6D40;
struct Object_1406C6E40;
struct Object_1406C6E40_1;
struct Object_1406C7060;
struct Object_1406C7190;
struct Object_1406C7890;
struct Object_1406C78E0;
struct Object_1406C78E0_1;
struct Object_1406C7CD0;
struct Object_1406C7CD0_1;
struct Object_1406C8590;
struct Object_1406C8830;
struct Object_1406C9190_1;
struct Object_1406CB8F0_4;
struct Object_1406D1130_2;
struct Object_1406D2010_2;
struct Object_1406D4620;
struct Object_1406D5D00_1;
struct Object_1406D5E20;
struct Object_1406D5F90;
struct Object_1406D78E0_2;
struct Object_1406D7AD0_2;
struct Object_1406D7CC0_2;
struct Object_1406D7EB0_2;
struct Object_1406D80A0_2;
struct Object_1406D8290_2;
struct Object_1406D8480_2;
struct Object_1406D8670_2;
struct Object_1406D8860_2;
struct Object_1406D8A50_2;
struct Object_1406DAD30;
struct Object_1406DB050;
struct Object_1406DB180;
struct Object_1406DB6E0;
struct Object_1406DD070;
struct Object_1406DE5D0_1;
struct Object_1406DE5D0_2;
struct Object_1406E2990;
struct Object_1406E3240;
struct Object_1406E3240_1;
struct Object_1406E4270;
struct Object_1406E4270_1;
struct Object_1406E43D0;
struct Object_1406E4440;
struct Object_1406E4440_1;
struct Object_1406E4530;
struct Object_1406E4530_2;
struct Object_1406E4580;
struct Object_1406E4860;
struct Object_1406E5140;
struct Object_1406E5250;
struct Object_1406E5250_1;
struct Object_1406E5320;
struct Object_1406E5320_1;
struct Object_1406E5500;
struct Object_1406E5500_1;
struct Object_1406E5590;
struct Object_1406E5590_1;
struct Object_1406E56A0;
struct Object_1406E56A0_1;
struct Object_1406E5CE0;
struct Object_1406E5DE0;
struct Object_1406E6A00;
struct Object_1406E6BF0;
struct Object_1406E7880_1;
struct Object_1406E7E40;
struct Object_1406E8560;
struct Object_1406E85A0;
struct Object_1406E8FC0;
struct Object_1406E95B0;
struct Object_1406E95E0;
struct Object_1406E9850;
struct Object_1406E9850_1;
struct Object_1406E9CF0;
struct Object_1406E9EB0;
struct Object_1406EA430;
struct Object_1406EA510;
struct Object_1406EA5F0;
struct Object_1406EA6D0;
struct Object_1406EA8B0;
struct Object_1406EA8E0;
struct Object_1406EA920;
struct Object_1406EA990;
struct Object_1406EAA40;
struct Object_1406EAAA0;
struct Object_1406EAD80_3;
struct Object_1406EB230;
struct Object_1406EB990;
struct Object_1406EB9D0;
struct Object_1406EBB50;
struct Object_1406EBB50_2;
struct Object_1406EBC00;
struct Object_1406EBC00_1;
struct Object_1406EBEB0;
struct Object_1406EBFC0;
struct Object_1406EC440;
struct Object_1406EC440_1;
struct Object_1406EC440_2;
struct Object_1406EC960;
struct Object_1406EC9E0;
struct Object_1406ECB50;
struct Object_1406ECE30;
struct Object_1406ED0F0;
struct Object_1406ED130_1;
struct Object_1406ED230_1;
struct Object_1406ED330;
struct Object_1406ED430_1;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_140AF46C0;
struct Object_140AF4720;
struct Object_140AF4810;
struct Object_1419EB820;
struct Object_142D09F60_Arg1;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_1439BA750;
struct Pair_1406CBC70;
struct Registry_1409A3300;
struct Setting_0000000140093760;
struct Streamer;
struct Text_140335510;
struct sub_00000001406DDC50_Exception;

// SoundChan.cpp
void* SoundChannelPlay(Object_140604A30* pArg1);   // 0x00000001406C3ED0
void sub_00000001406C4840(Object_1406C4840* pArg1);   // 0x00000001406C4840
void sub_00000001406C48C0();   // 0x00000001406C48C0
void SoundChannelSetLocation(Object_1406C4930_1* pArg1, unsigned char nArg2);   // 0x00000001406C4930
int sub_00000001406C4D90(Object_1406C4D90* pArg1);   // 0x00000001406C4D90
bool sub_00000001406C4DD0(Object_1406C4DD0* pArg1);   // 0x00000001406C4DD0
void SoundChannelHandling();   // 0x00000001406C4E20
void* SoundChannelFind(int nArg1);   // 0x00000001406C4F50
void sub_00000001406C5080();   // 0x00000001406C5080
void sub_00000001406C5220(int nValue);   // 0x00000001406C5220
void sub_00000001406C5270(int nArg1, unsigned char nArg2);   // 0x00000001406C5270
void sub_00000001406C5EA0(Object_1406C5EA0* pArg1);   // 0x00000001406C5EA0
void sub_00000001406C5EF0();   // 0x00000001406C5EF0
void* sub_00000001406C6B80(Object_1406C6B80* pArg1, void* pArg2, void* pArg3);   // 0x00000001406C6B80
void sub_00000001406C6C10(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001406C6C10
void sub_00000001406C6C80(Object_1406C6C80* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001406C6C80
void sub_00000001406C6CE0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x00000001406C6CE0
void sub_00000001406C6D40(Object_1406C6D40* pArg1, Object_1406C6D40* pArg2, void* pArg3);   // 0x00000001406C6D40
void* sub_00000001406C6E40(Object_1406C6E40_1* pArg1, Object_1406C6E40_1* pArg2, Object_1406C6E40* pArg3, unsigned char nArg4);   // 0x00000001406C6E40
void* sub_00000001406C6F10(long long* pArg1, long long* pArg2);   // 0x00000001406C6F10
void* sub_00000001406C6F70(unsigned short* pArg1, unsigned short* pArg2);   // 0x00000001406C6F70
void* sub_00000001406C6FD0(long long* pArg1, long long* pArg2);   // 0x00000001406C6FD0
void sub_00000001406C7030(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001406C7030
void* sub_00000001406C7060(Object_1406C7060* pArg1);   // 0x00000001406C7060
void* sub_00000001406C7190(Object_1406C7190* pArg1, long long nArg2, void* pArg3);   // 0x00000001406C7190
bool sub_00000001406C7220(float fArg1);   // 0x00000001406C7220
bool sub_00000001406C7270(float fArg1);   // 0x00000001406C7270
void* sub_00000001406C7330(void* pResult);   // 0x00000001406C7330
void* sub_00000001406C7890(Object_1406C7890* pArg1);   // 0x00000001406C7890
void* sub_00000001406C78E0(Object_1406C78E0* pArg1, Object_1406C78E0_1* pArg2);   // 0x00000001406C78E0
void* sub_00000001406C7CD0(Object_1406C7CD0* pArg1, Object_1406C7CD0_1* pArg2);   // 0x00000001406C7CD0
void* sub_00000001406C8480(void* pObject, unsigned int nFlags);   // 0x00000001406C8480
void sub_00000001406C8590(Object_1406C8590* pArg1);   // 0x00000001406C8590
void sub_00000001406C8830(Object_1406C8830* pArg1);   // 0x00000001406C8830
void sub_00000001406C8AC0(Array_1406C8AC0* pArray, void* pTo);   // 0x00000001406C8AC0
void sub_00000001406C8B60(void* pArg1, void* pArg2);   // 0x00000001406C8B60
unsigned char sub_00000001406C8C90(void* pArg1, void* pArg2);   // 0x00000001406C8C90
void* sub_00000001406C8D70(void* pArg1, void* pArg2);   // 0x00000001406C8D70
void sub_00000001406C9040(void*);   // 0x00000001406C9040
void* sub_00000001406C9190(Object_1406C9190_1* pArg1);   // 0x00000001406C9190

// SoundHD.cpp
void sub_00000001406C9CB0();   // 0x00000001406C9CB0
bool sub_00000001406CA090(void* pArg1);   // 0x00000001406CA090
void sub_00000001406CA2E0();   // 0x00000001406CA2E0
void sub_00000001406CA3D0();   // 0x00000001406CA3D0
void sub_00000001406CA4D0();   // 0x00000001406CA4D0
void sub_00000001406CA5C0();   // 0x00000001406CA5C0
Pair_1406CBC70 sub_00000001406CBC70(void* pArg1);   // 0x00000001406CBC70
long long sub_00000001406D0AF0(void* pArg1, void* pArg2);   // 0x00000001406D0AF0
void* sub_00000001406D4620(Object_1406D4620* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x00000001406D4620
void sub_00000001406D4A70(void*, void*, void*);   // 0x00000001406D4A70
void* sub_00000001406D4B10(void*, void*, void*);   // 0x00000001406D4B10
void* sub_00000001406D5D00(Object_1406D5D00_1* pArg1, void* pArg2);   // 0x00000001406D5D00
void* sub_00000001406D5E20(void* pArg1, void* pArg2, Object_1406D5E20* pArg3, unsigned char nArg4);   // 0x00000001406D5E20
void* sub_00000001406D5F90(void** pArg1, Object_1406D5F90* pArg2, Object_1406D5F90* pArg3, void* pArg4, void* pArg5);   // 0x00000001406D5F90
void* sub_00000001406D78E0(int nArg1, Object_1406D78E0_2* pArg2, void* pArg3);   // 0x00000001406D78E0
void* sub_00000001406D7AD0(int nArg1, Object_1406D7AD0_2* pArg2, void* pArg3);   // 0x00000001406D7AD0
void* sub_00000001406D7CC0(int nArg1, Object_1406D7CC0_2* pArg2, void* pArg3);   // 0x00000001406D7CC0
void* sub_00000001406D7EB0(int nArg1, Object_1406D7EB0_2* pArg2, void* pArg3);   // 0x00000001406D7EB0
void* sub_00000001406D80A0(int nArg1, Object_1406D80A0_2* pArg2, void* pArg3);   // 0x00000001406D80A0
void* sub_00000001406D8290(int nArg1, Object_1406D8290_2* pArg2, void* pArg3);   // 0x00000001406D8290
void* sub_00000001406D8480(int nArg1, Object_1406D8480_2* pArg2, void* pArg3);   // 0x00000001406D8480
void* sub_00000001406D8670(int nArg1, Object_1406D8670_2* pArg2, void* pArg3);   // 0x00000001406D8670
void* sub_00000001406D8860(int nArg1, Object_1406D8860_2* pArg2, void* pArg3);   // 0x00000001406D8860
void* sub_00000001406D8A50(int nArg1, Object_1406D8A50_2* pArg2, void* pArg3);   // 0x00000001406D8A50
void sub_00000001406DA510(void*, Object_1406CB8F0_4);   // 0x00000001406DA510
void* sub_00000001406DAD30(Object_1406DAD30* pArg1);   // 0x00000001406DAD30
void* sub_00000001406DB050(Object_1406DB050** pArg1, Object_1406DB050* pArg2, void* pArg3);   // 0x00000001406DB050
void* sub_00000001406DB180(void* pArg1, void* pArg2, Object_1406DB180* pArg3, void* pArg4);   // 0x00000001406DB180
void* sub_00000001406DB6E0(Object_1406DB6E0* pArg1, unsigned long long nArg2, void* pArg3);   // 0x00000001406DB6E0
void sub_00000001406DD070(void* pArg1, void* pArg2, Object_1406DD070* pArg3);   // 0x00000001406DD070
void* sub_00000001406DE200(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001406DE200
void sub_00000001406DE5D0(Object_1406DE5D0_1* pArg1, Object_1406DE5D0_2* pArg2);   // 0x00000001406DE5D0
void* sub_00000001406E1B40(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001406E1B40
void* sub_00000001406E2990(Object_1406E2990* pArg1);   // 0x00000001406E2990
void* sub_00000001406E3240(Object_1406E3240* pArg1, Object_1406E3240_1* pArg2);   // 0x00000001406E3240
sub_00000001406DDC50_Exception* sub_00000001406E38C0(sub_00000001406DDC50_Exception* pArg1, void* pArg2);   // 0x00000001406E38C0
void* sub_00000001406E3D00(void* pArg1, float fArg2, float fArg3);   // 0x00000001406E3D00
void* sub_00000001406E4270(Object_1406E4270* pArg1, Object_1406E4270_1* pArg2);   // 0x00000001406E4270
void* sub_00000001406E43D0(Object_1406E43D0* pArg1);   // 0x00000001406E43D0
void* sub_00000001406E4440(Object_1406E4440* pArg1, Object_1406E4440_1* pArg2);   // 0x00000001406E4440
void* sub_00000001406E4530(Object_1406E4530* pArg1, Object_1406E4530_2* pArg2, void* pArg3);   // 0x00000001406E4530
void* sub_00000001406E4580(Object_1406E4580* pArg1, float fArg2, float fArg3);   // 0x00000001406E4580
void sub_00000001406E4860(Object_1406E4860* pArg1);   // 0x00000001406E4860
void sub_00000001406E5070(Object_140079380* pThis);   // 0x00000001406E5070
void sub_00000001406E5140(Object_1406E5140* pArg1);   // 0x00000001406E5140
void* sub_00000001406E5250(Object_1406E5250* pArg1, Object_1406E5250_1* pArg2);   // 0x00000001406E5250
void* sub_00000001406E5320(Object_1406E5320* pArg1, Object_1406E5320_1* pArg2);   // 0x00000001406E5320
void* sub_00000001406E5500(Object_1406E5500* pArg1, Object_1406E5500_1* pArg2);   // 0x00000001406E5500
void* sub_00000001406E5590(Object_1406E5590* pArg1, Object_1406E5590_1* pArg2);   // 0x00000001406E5590
bool sub_00000001406E56A0(Object_1406E56A0* pArg1, Object_1406E56A0_1* pArg2);   // 0x00000001406E56A0
void* sub_00000001406E5CE0(Object_1406E5CE0* pArg1, long long nArg2);   // 0x00000001406E5CE0
void* sub_00000001406E5DE0(Object_1406E5DE0* pArg1, long long nArg2);   // 0x00000001406E5DE0
void* sub_00000001406E6A00(Object_1406E6A00** pArg1);   // 0x00000001406E6A00
void* sub_00000001406E6BF0(Object_1406E6BF0* pArg1, void* pArg2, float fArg3);   // 0x00000001406E6BF0
void* sub_00000001406E7E40(Object_1406E7E40* pArg1, void* pArg2);   // 0x00000001406E7E40
void* sub_00000001406E7E90(void* pArg1, long long nArg2);   // 0x00000001406E7E90
void** sub_00000001406E8540(D2Record141374A40Strc* pRecord);   // 0x00000001406E8540
void* sub_00000001406E8560(Object_1406E8560* pArg1, void* pArg2);   // 0x00000001406E8560
void* sub_00000001406E85A0(Object_1406E85A0* pArg1);   // 0x00000001406E85A0
void* sub_00000001406E8600();   // 0x00000001406E8600
void sub_00000001406E8700(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4);   // 0x00000001406E8700
void sub_00000001406E8AE0(void*, void*, void*);   // 0x00000001406E8AE0
void sub_00000001406E8FC0(Object_1406E8FC0* pArg1, void* pArg2);   // 0x00000001406E8FC0
void sub_00000001406E8FF0(void* pArg1);   // 0x00000001406E8FF0
void* sub_00000001406E95B0(Object_1406E95B0* pArg1);   // 0x00000001406E95B0
void sub_00000001406E95E0(Object_1406E95E0* pArg1, long long nArg2);   // 0x00000001406E95E0
void sub_00000001406E9850(Object_1406E9850* pArg1, Object_1406E9850_1* pArg2);   // 0x00000001406E9850
void sub_00000001406E9A00(Array_1406E9A00* pThis, Array_1406E9A00* pOther);   // 0x00000001406E9A00
void sub_00000001406E9CF0(Object_1406E9CF0* pArg1);   // 0x00000001406E9CF0
void sub_00000001406E9EB0(Object_1406E9EB0* pArg1);   // 0x00000001406E9EB0
void sub_00000001406EA3D0(void* pArg1, void* pArg2);   // 0x00000001406EA3D0
void* sub_00000001406EA430(Object_1406EA430* pArg1);   // 0x00000001406EA430
void* sub_00000001406EA510(Object_1406EA510* pArg1);   // 0x00000001406EA510
void* sub_00000001406EA5F0(Object_1406EA5F0* pArg1);   // 0x00000001406EA5F0
void* sub_00000001406EA6D0(Object_1406EA6D0* pArg1);   // 0x00000001406EA6D0
__m128 bcDot3(__m128 v1, __m128 v2);   // 0x00000001406EA7D0
float bcGetX(Object_1406EA8B0* pArg1);   // 0x00000001406EA8B0
float bcGetZ(Object_1406EA8E0* pArg1);   // 0x00000001406EA8E0
float sub_00000001406EA920(Object_1406EA920* pArg1);   // 0x00000001406EA920
__m128 bcLenSquared3(Object_1406EA990* pArg1);   // 0x00000001406EA990
void* sub_00000001406EAA40(Object_1406EAA40* pArg1, void* pArg2);   // 0x00000001406EAA40
void* sub_00000001406EAAA0(Object_1406EAAA0* pArg1, void* pArg2);   // 0x00000001406EAAA0
void sub_00000001406EAD80(Object_1406EAD80_3* pArg1);   // 0x00000001406EAD80
void* sub_00000001406EB230(Object_1406EB230* pArg1);   // 0x00000001406EB230
void* sub_00000001406EB990(Object_1406EB990* pArg1, void* pArg2);   // 0x00000001406EB990
void* sub_00000001406EB9D0(Object_1406EB9D0* pArg1, void* pArg2);   // 0x00000001406EB9D0
void* sub_00000001406EBB50(Object_1406EBB50_2* pArg1, Object_1406EBB50* pArg2);   // 0x00000001406EBB50
void* sub_00000001406EBC00(void* pArg1, void* pArg2, Object_1406EBC00* pArg3, Object_1406EBC00_1* pArg4);   // 0x00000001406EBC00
int sub_00000001406EBEB0(Object_1406EBEB0* pArg1, void* pArg2);   // 0x00000001406EBEB0
void* sub_00000001406EBFC0(Object_1406EBFC0* pArg1, void* pArg2);   // 0x00000001406EBFC0
void* sub_00000001406EC3B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001406EC3B0
void* sub_00000001406EC440(Object_1406EC440_1* pArg1, Object_1406EC440_2* pArg2, Object_1406EC440* pArg3, long long nArg4);   // 0x00000001406EC440
void* sub_00000001406EC960(Object_1406EC960* pArg1, sub_00000001406DDC50_Exception* pArg2);   // 0x00000001406EC960
void sub_00000001406EC9E0(Object_1406EC9E0* pArg1);   // 0x00000001406EC9E0
void sub_00000001406ECB50(Object_1406ECB50* pArg1);   // 0x00000001406ECB50
void sub_00000001406ECCC0(void*);   // 0x00000001406ECCC0
void sub_00000001406ECE30(Object_1406ECE30* pArg1);   // 0x00000001406ECE30
void* sub_00000001406ED0F0(Object_1406ED0F0* pArg1);   // 0x00000001406ED0F0
void sub_00000001406ED130(Object_1406ED130_1* pArg1, void* pArg2);   // 0x00000001406ED130
void sub_00000001406ED230(Object_1406ED230_1* pArg1, void* pArg2);   // 0x00000001406ED230
void sub_00000001406ED330(Object_1406ED330* pArg1, void* pArg2);   // 0x00000001406ED330
void sub_00000001406ED430(Object_1406ED430_1* pArg1, void* pArg2);   // 0x00000001406ED430

// SoundHdr.cpp
void sub_00000001404210C0(int nArg1);   // 0x00000001404210C0
void sub_00000001404211E0();   // 0x00000001404211E0
Item_140CB4170* FindSelected();   // 0x00000001404212A0
void SoundProcessTick(unsigned int nArg1);   // 0x00000001404212E0
int sub_0000000140421580(int nArg1);   // 0x0000000140421580
int sub_00000001404215C0(int nArg1);   // 0x00000001404215C0
int SoundSelectRandom(int nArg1, int nArg2);   // 0x0000000140421640
void sub_00000001404218D0(int nArg1);   // 0x00000001404218D0
int sub_0000000140421910();   // 0x0000000140421910
int sub_0000000140421A40(void* pArg1);   // 0x0000000140421A40
bool sub_0000000140421BE0(int nArg1);   // 0x0000000140421BE0
int sub_0000000140421C40(int nArg1);   // 0x0000000140421C40
void sub_0000000140421CA0(int nArg1, int nArg2);   // 0x0000000140421CA0
bool sub_0000000140421D20();   // 0x0000000140421D20
int sub_0000000140421D60();   // 0x0000000140421D60
void* sub_0000000140421DC0(int nArg1, void* pArg2, int nArg3);   // 0x0000000140421DC0
int sub_0000000140421EC0();   // 0x0000000140421EC0
void sub_0000000140421F20(int nArg1, void* pArg2, long long nArg3);   // 0x0000000140421F20
float sub_0000000140422080(int nArg1);   // 0x0000000140422080
float sub_0000000140422130(int nArg1);   // 0x0000000140422130
int sub_00000001404221E0(int nArg1, void* pArg2, int nArg3);   // 0x00000001404221E0
void sub_0000000140422540(void** pArg1, int nArg2);   // 0x0000000140422540
void sub_00000001404225B0(void* pArg1, int nArg2);   // 0x00000001404225B0
void sub_00000001404225F0(void** pArg1, int nArg2);   // 0x00000001404225F0
void sub_0000000140422630(void* pArg1, int nArg2);   // 0x0000000140422630
void sub_0000000140422660(void* pArg1, int nArg2);   // 0x0000000140422660
void* sub_00000001404233E0(Object_1404233E0* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5);   // 0x00000001404233E0
void* sub_00000001404236C0(Object_1404233E0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x00000001404236C0
void* sub_0000000140423740(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x0000000140423740
void* sub_00000001404237C0(Object_1404237C0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001404237C0
void* sub_0000000140423850(Object_140423850* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140423850
void* sub_0000000140423920(Object_140423920* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140423920
int sub_0000000140424150(void* pArg1, Object_140427D90* pArg2, Object_140424150* pArg3);   // 0x0000000140424150
void* sub_0000000140424280(void* pArg1, Object_140427D90* pArg2, Object_140424280* pArg3);   // 0x0000000140424280
void* sub_0000000140425290(Object_140425290* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140425290
void* sub_00000001404269A0(void* pArg1, int nArg2, int nArg3);   // 0x00000001404269A0
void* sub_0000000140426B60(Object_140426B60* pArg1, void* pArg2);   // 0x0000000140426B60
void* sub_0000000140426C30(Object_140426C30* pArg1, int a, int b);   // 0x0000000140426C30
void* sub_0000000140426CB0(Object_140426CB0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140426CB0
bool sub_00000001404271D0(void* pArg1, void* pArg2);   // 0x00000001404271D0
void* sub_0000000140427310(Object_140427310* pArg1, void* pArg2);   // 0x0000000140427310
void* sub_00000001404275F0(int* pArg1);   // 0x00000001404275F0
int sub_0000000140427D90(Object_140427D90* pArg1);   // 0x0000000140427D90
void sub_0000000140429110(Object_140429110* pArg1);   // 0x0000000140429110
void sub_0000000140429660(Array_140429660* pArray);   // 0x0000000140429660
void sub_00000001404296C0(Object_1404296C0* pArg1);   // 0x00000001404296C0
void sub_0000000140429A80(void* pArg1, void* pArg2);   // 0x0000000140429A80
void sub_0000000140429C90(Object_140429C90* pArg1);   // 0x0000000140429C90
void sub_000000014042BA30(Object_14042BA30* pArg1, unsigned int nArg2);   // 0x000000014042BA30

// SoundInst.cpp
void* SOUNDINST_PlaySound(int nArg1, UNIT* pArg2, int nArg3, int nArg4, unsigned char nArg5);   // 0x0000000140601530
int sub_0000000140601990(void* pArg1, unsigned char nArg2);   // 0x0000000140601990
void StopByKey_140178AF0(void* pArg1);   // 0x0000000140601A30
void* sub_0000000140601A70(int nArg1, unsigned char nArg2);   // 0x0000000140601A70
void sub_0000000140601B50(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140601B50
int sub_0000000140601C70(void* pArg1);   // 0x0000000140601C70
void SOUNDINST_SetValue(void* pArg1, int nArg2);   // 0x0000000140601CB0
int sub_0000000140601CF0(void* pArg1);   // 0x0000000140601CF0
void* sub_0000000140601D30(void* pArg1);   // 0x0000000140601D30
void sub_0000000140601E40(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140601E40
void sub_0000000140601ED0(int nArg1);   // 0x0000000140601ED0
void sub_0000000140601F50();   // 0x0000000140601F50
int sub_0000000140601FE0();   // 0x0000000140601FE0
void sub_0000000140602070(void* pArg1, int nArg2, int nArg3, unsigned int nArg4);   // 0x0000000140602070
int sub_00000001406021F0(void* pArg1);   // 0x00000001406021F0
int sub_0000000140602260(void* pArg1);   // 0x0000000140602260
int sub_0000000140602320(void* pArg1);   // 0x0000000140602320
unsigned char AllOf(void* pArg1, int nArg2);   // 0x0000000140602360
void sub_0000000140602410();   // 0x0000000140602410
bool sub_0000000140602990();   // 0x0000000140602990
void* sub_00000001406029D0(void* pArg1, unsigned char nArg2);   // 0x00000001406029D0
void* sub_0000000140602C30();   // 0x0000000140602C30
void sub_0000000140602C80();   // 0x0000000140602C80
void sub_0000000140602CD0(void* pArg1, void* pArg2);   // 0x0000000140602CD0
void sub_0000000140602DC0(int nArg1, void* pArg2);   // 0x0000000140602DC0
void sub_0000000140602E10();   // 0x0000000140602E10
void sub_0000000140603360(int nArg1, unsigned char nArg2);   // 0x0000000140603360
float sub_0000000140603BC0(int nArg1);   // 0x0000000140603BC0
void sub_0000000140603D00();   // 0x0000000140603D00
void sub_0000000140603D30();   // 0x0000000140603D30
void SoundInstHandling(unsigned int nArg1);   // 0x0000000140603D90
void* sub_00000001406049E0();   // 0x00000001406049E0
int sub_0000000140604A30(Object_140604A30* pArg1, Object_140604A30_1* pArg2, int nArg3, int nArg4);   // 0x0000000140604A30
void sub_0000000140604BC0(int nArg1, int nArg2);   // 0x0000000140604BC0
int sub_0000000140604D60(void* pArg1);   // 0x0000000140604D60
void sub_0000000140604DD0(void* pArg1, int nArg2);   // 0x0000000140604DD0
void sub_0000000140604E10();   // 0x0000000140604E10
void sub_0000000140605590(Object_140605590* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140605590
void* sub_0000000140605860(void* pArg1);   // 0x0000000140605860
void* sub_00000001406081E0(Object_1406081E0_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001406081E0
void* sub_0000000140608250(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140608250
void* sub_00000001406082E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001406082E0
void* sub_00000001406083F0(int* pArg1, void* pArg2);   // 0x00000001406083F0
void* sub_0000000140608430(Object_140608430* pArg1, void* pArg2, void* pArg3);   // 0x0000000140608430
bool sub_0000000140608580(void* pArg1, void* pArg2);   // 0x0000000140608580
bool sub_00000001406085D0(void* pArg1, void* pArg2);   // 0x00000001406085D0
void* sub_0000000140608690(void* pArg1, void* pArg2);   // 0x0000000140608690
void* sub_0000000140608730(void* pArg1, void* pArg2);   // 0x0000000140608730
int sub_0000000140608AD0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140608AD0
unsigned char sub_0000000140608F90(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140608F90
void sub_0000000140609030(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4);   // 0x0000000140609030
void sub_0000000140609660(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140609660
void* sub_00000001406097B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001406097B0
void* sub_00000001406099C0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001406099C0
void sub_0000000140609C40(void** pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x0000000140609C40
void sub_0000000140609D20(Object_140609D20* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140609D20
void sub_0000000140609FA0(void* pArg1, unsigned char nArg2);   // 0x0000000140609FA0
void* sub_000000014060A120(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014060A120
void* sub_000000014060A150(void* pArg1, void* pArg2, Object_14060A150* pArg3, unsigned char nArg4);   // 0x000000014060A150
int sub_000000014060A3B0(void* pArg1);   // 0x000000014060A3B0
void sub_000000014060A3C0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x000000014060A3C0
void sub_000000014060A610(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014060A610
void sub_000000014060A6B0(void** pArg1, void** pArg2, void* pArg3);   // 0x000000014060A6B0
void sub_000000014060A860(void** pArg1, void** pArg2, void* pArg3);   // 0x000000014060A860
void Impl_1412C7280(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014060A990
void sub_000000014060AA00(Registry_1409A3300* pArg1, void* pArg2);   // 0x000000014060AA00
void* sub_000000014060AA60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014060AA60
void* sub_000000014060AB70(Object_14060AB70* pArg1);   // 0x000000014060AB70
void* sub_000000014060AC60(void** pArg1, void** pArg2, void** pArg3);   // 0x000000014060AC60
void* sub_000000014060ADA0(Object_14060ADA0* pArg1, void* pArg2, void* pArg3);   // 0x000000014060ADA0
void* sub_000000014060AF20(Object_14060AF20* pArg1);   // 0x000000014060AF20
void* sub_000000014060AF70(Object_14060AF70* pArg1);   // 0x000000014060AF70
void* sub_000000014060B0C0(float* pArg1, float* pArg2);   // 0x000000014060B0C0
Error_1412C7280* sub_000000014060B1A0(Error_1412C7280* pThis, const char* szMessage, ErrorCode_1412C7280 tCode);   // 0x000000014060B1A0
void* sub_000000014060B620(Object_14060B620* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x000000014060B620
void* sub_000000014060BA50(Object_14060BA50* pArg1, unsigned char nArg2, void* pArg3);   // 0x000000014060BA50
void* sub_000000014060BBB0(Object_14060BBB0* pArg1, void* pArg2, void* pArg3);   // 0x000000014060BBB0
void* sub_000000014060BD40(Object_14060BD40_1* pArg1, Object_14060BD40* pArg2);   // 0x000000014060BD40
void* sub_000000014060BDB0(Object_14060BDB0* pArg1);   // 0x000000014060BDB0
void* sub_000000014060BE10(Object_14060BE10* pArg1);   // 0x000000014060BE10
void* sub_000000014060BE40(Object_14060BE40* pArg1);   // 0x000000014060BE40
void* sub_000000014060C200(Object_14060C200_2* pArg1, Object_14060C200_1* pArg2);   // 0x000000014060C200
void* sub_000000014060C270(Object_14060C270_1* pArg1, Object_14060C270_2* pArg2);   // 0x000000014060C270
void* sub_000000014060C320(Object_14060C320* pArg1, Object_14060C320_1* pArg2);   // 0x000000014060C320
void* sub_000000014060C380(Object_14060C380* pArg1, Object_14060C380_1* pArg2);   // 0x000000014060C380
void* sub_000000014060C470(Object_14060C470* pArg1, void* pArg2);   // 0x000000014060C470
void* sub_000000014060CE40(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4);   // 0x000000014060CE40
void sub_000000014060CF50(Object_14060CF50* pArg1, void* pArg2, void* pArg3);   // 0x000000014060CF50
void sub_000000014060DE20(Array_14060DE20* pArray);   // 0x000000014060DE20
void sub_000000014060E420(void* pArg1, void* pArg2);   // 0x000000014060E420
void* sub_000000014060E870(Object_14060E870_1* pArg1);   // 0x000000014060E870
void* sub_000000014060EB30();   // 0x000000014060EB30
void sub_000000014060F540(Object_14060F540* pArg1);   // 0x000000014060F540
void* sub_000000014060F6F0(Object_14060F6F0* pArg1, void** pArg2);   // 0x000000014060F6F0
void* sub_000000014060F7F0(Object_14060F7F0_1* pArg1, Object_14060F7F0* pArg2);   // 0x000000014060F7F0

// outside the folder
void* sub_0000000140335370(void*);   // 0x0000000140335370
void String_143E5C680(void*, const void*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
int sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_000000014034FF90(void*, void*, void*);   // 0x000000014034FF90
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_00000001403542D0(void*, void*);   // 0x00000001403542D0
void* sub_0000000140354340(void*);   // 0x0000000140354340
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_0000000140354F90(void*);   // 0x0000000140354F90
void* sub_0000000140354FC0(void*);   // 0x0000000140354FC0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* sub_000000014035E670(Object_14035E5A0*, void*);   // 0x000000014035E670
void* View(void*, void*);   // 0x000000014035E6F0
void FreeBuffer_140366EE0(Buffer&);   // 0x0000000140366EE0
int UnitGetControlIndex();   // 0x0000000140367E00
bool sub_0000000140368DA0();   // 0x0000000140368DA0
void* sub_0000000140381770(void*);   // 0x0000000140381770
bool sub_0000000140388CA0(unsigned char);   // 0x0000000140388CA0
long long sub_000000014038F990(char*);   // 0x000000014038F990
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* CUNIT_GetUnitName(UNIT*);   // 0x000000014039EFD0
bool sub_00000001403A5B70(bcErrorRecord*, const char*, ...);   // 0x00000001403A5B70
bool sub_00000001403B2FD0(bcErrorRecord*, const char*, ...);   // 0x00000001403B2FD0
void* sub_00000001403BE340(void*, void*);   // 0x00000001403BE340
int sub_00000001403C2B70(void*, void*);   // 0x00000001403C2B70
void* sub_00000001403D5C60(void*);   // 0x00000001403D5C60
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
bool sub_00000001403EA500(bcErrorRecord*, const char*, ...);   // 0x00000001403EA500
void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_000000014040D270(void*, void*);   // 0x000000014040D270
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* Format(void*, void*, ...);   // 0x00000001404109E0
float sub_0000000140420FB0(float);   // 0x0000000140420FB0
void* sub_00000001404210A0(void*);   // 0x00000001404210A0
int sub_0000000140421570();   // 0x0000000140421570
void* sub_0000000140421620();   // 0x0000000140421620
int sub_0000000140421B00(void*);   // 0x0000000140421B00
void sub_0000000140421BC0();   // 0x0000000140421BC0
bool sub_0000000140421D10();   // 0x0000000140421D10
void sub_0000000140422810();   // 0x0000000140422810
int sub_0000000140422C70(int);   // 0x0000000140422C70
void* sub_00000001404234B0(void*, unsigned char, unsigned char, void*, void*);   // 0x00000001404234B0
void* sub_0000000140423A20(void*, void*);   // 0x0000000140423A20
void* sub_0000000140423A60(void*, void*);   // 0x0000000140423A60
void* sub_0000000140423AA0(void*, void*);   // 0x0000000140423AA0
void* sub_0000000140423C70(void*, void*, void*);   // 0x0000000140423C70
void sub_0000000140423D20(void*, void*);   // 0x0000000140423D20
void sub_0000000140423D70(void*, void*);   // 0x0000000140423D70
void sub_0000000140423E50(void*, void*, void*);   // 0x0000000140423E50
int sub_0000000140423F70(void*, int, void*);   // 0x0000000140423F70
int sub_0000000140424110(void*, void*);   // 0x0000000140424110
void* sub_0000000140424240(void*, void*);   // 0x0000000140424240
bool sub_0000000140424530(void*, void*);   // 0x0000000140424530
void sub_0000000140424E10(void*);   // 0x0000000140424E10
void sub_0000000140424E20(void*);   // 0x0000000140424E20
void sub_0000000140424E30(void*);   // 0x0000000140424E30
void sub_0000000140424E40(void*);   // 0x0000000140424E40
void* sub_0000000140425210(void*);   // 0x0000000140425210
void* sub_0000000140425230(void*);   // 0x0000000140425230
int sub_0000000140425250(void*, void*);   // 0x0000000140425250
void* sub_00000001404255E0(void*, void*, void*, void*, void*);   // 0x00000001404255E0
void* sub_0000000140425930(void*);   // 0x0000000140425930
void* sub_0000000140425950(void*);   // 0x0000000140425950
void* sub_0000000140425970(void*, void*, void*);   // 0x0000000140425970
void* sub_0000000140425BB0(void*);   // 0x0000000140425BB0
void* sub_0000000140425BC0(void*);   // 0x0000000140425BC0
void* sub_0000000140425BD0(void*);   // 0x0000000140425BD0
void* sub_0000000140425C00(void*);   // 0x0000000140425C00
void* sub_0000000140425C10(void*);   // 0x0000000140425C10
void* sub_0000000140425C20(void*);   // 0x0000000140425C20
void* sub_0000000140425C40(void*, void*);   // 0x0000000140425C40
void* sub_0000000140425C80(void*, void*);   // 0x0000000140425C80
void* sub_0000000140425CC0(void*, void*);   // 0x0000000140425CC0
void* sub_0000000140425D00(void*);   // 0x0000000140425D00
void* sub_0000000140425D20(void*);   // 0x0000000140425D20
void* sub_0000000140425D70(void*);   // 0x0000000140425D70
void* sub_0000000140425D90(void*, void*);   // 0x0000000140425D90
void* sub_0000000140425DC0(void*, void*);   // 0x0000000140425DC0
void* sub_0000000140425DF0(void*, void*);   // 0x0000000140425DF0
void* sub_0000000140425F50(void*, void*);   // 0x0000000140425F50
void* sub_0000000140426280(void*, void*, void*);   // 0x0000000140426280
void* sub_00000001404262F0(void*);   // 0x00000001404262F0
void* sub_0000000140426320(void*, void*);   // 0x0000000140426320
void* sub_00000001404267C0(void*, void*, void*, void*);   // 0x00000001404267C0
void sub_0000000140426860(void*);   // 0x0000000140426860
void sub_0000000140426890(void*, void*, void*);   // 0x0000000140426890
void* sub_0000000140426900(void*, unsigned char, void*);   // 0x0000000140426900
void* sub_00000001404269F0(void*, void*, void*);   // 0x00000001404269F0
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
void sub_0000000140426F90(void*);   // 0x0000000140426F90
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
bool sub_0000000140427130(void*, void*);   // 0x0000000140427130
bool sub_0000000140427180(void*, void*);   // 0x0000000140427180
bool sub_0000000140427220(void*, void*);   // 0x0000000140427220
bool sub_00000001404272C0(void*, void*);   // 0x00000001404272C0
void* sub_0000000140427470(void*, void*);   // 0x0000000140427470
void* sub_00000001404274E0(void*, void*);   // 0x00000001404274E0
void* sub_0000000140427550(void*);   // 0x0000000140427550
void* sub_00000001404275B0(void*);   // 0x00000001404275B0
void* sub_00000001404275E0(void*);   // 0x00000001404275E0
void* sub_0000000140427C80(void*, void*);   // 0x0000000140427C80
void* sub_0000000140427D30(void*, void*);   // 0x0000000140427D30
void* sub_0000000140427FC0(void*, int);   // 0x0000000140427FC0
void* sub_0000000140428010(void*, int);   // 0x0000000140428010
void* sub_0000000140428860(void*, void*);   // 0x0000000140428860
void* sub_0000000140428890(void*, void*);   // 0x0000000140428890
void* sub_00000001404288C0(void*, void*);   // 0x00000001404288C0
bool sub_0000000140428950(void*);   // 0x0000000140428950
bool sub_00000001404289B0(void*);   // 0x00000001404289B0
void* sub_0000000140428F90(void*, void*, void*);   // 0x0000000140428F90
void* sub_0000000140429050(void*, void*, void*);   // 0x0000000140429050
void* sub_00000001404293A0(void*, void*);   // 0x00000001404293A0
void* sub_0000000140429430(void*, void*);   // 0x0000000140429430
void* sub_00000001404295B0(void*, void*);   // 0x00000001404295B0
void* sub_00000001404295D0(void*, void*);   // 0x00000001404295D0
void sub_00000001404297F0(void*);   // 0x00000001404297F0
void sub_0000000140429830(void*);   // 0x0000000140429830
void* sub_0000000140429AE0(void*, void*);   // 0x0000000140429AE0
void* sub_0000000140429B40(void*, void*);   // 0x0000000140429B40
void* sub_0000000140429C20(void*);   // 0x0000000140429C20
void* sub_0000000140429C40(void*);   // 0x0000000140429C40
void* sub_0000000140429C60(void*);   // 0x0000000140429C60
void sub_0000000140429DB0(void*);   // 0x0000000140429DB0
void sub_0000000140429ED0(void*);   // 0x0000000140429ED0
void sub_000000014042A0C0(void*, void*);   // 0x000000014042A0C0
void sub_000000014042A110(void*, void*);   // 0x000000014042A110
bool sub_000000014042A200(void*);   // 0x000000014042A200
void* sub_000000014042A240(void*, void*);   // 0x000000014042A240
void* sub_000000014042A320(void*, void*);   // 0x000000014042A320
void* sub_000000014042A3B0(void*);   // 0x000000014042A3B0
void* sub_000000014042A3E0(void*);   // 0x000000014042A3E0
void* sub_000000014042A410(void*, void*, void*);   // 0x000000014042A410
void* sub_000000014042A6D0(void*, void*, void*);   // 0x000000014042A6D0
void sub_000000014042AA30(void*, void*);   // 0x000000014042AA30
void* sub_000000014042BB00(void*);   // 0x000000014042BB00
void* sub_000000014042BB20(void*);   // 0x000000014042BB20
void* sub_000000014042BB40(void*);   // 0x000000014042BB40
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
Setting_0000000140093760* sub_0000000140451D80();   // 0x0000000140451D80
bool sub_000000014046CA40(bcErrorRecord*, const char*, ...);   // 0x000000014046CA40
void* sub_000000014046CED0(void*, void*, float);   // 0x000000014046CED0
void* sub_000000014046D230(void*, void*);   // 0x000000014046D230
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
void* sub_000000014047ED70(void*, void*, void*);   // 0x000000014047ED70
void sub_0000000140486680();   // 0x0000000140486680
bool sub_0000000140486760();   // 0x0000000140486760
void sub_00000001404868F0(unsigned int);   // 0x00000001404868F0
bool sub_0000000140486DD0(void*);   // 0x0000000140486DD0
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void sub_00000001404AFDE0(UNIT*, void*);   // 0x00000001404AFDE0
void sub_00000001404AFE10(void*, void*);   // 0x00000001404AFE10
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_00000001404EDCB0(void*);   // 0x00000001404EDCB0
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
void* ROSTER_GetUnitName(UNIT*);   // 0x000000014050BF60
int ROSTERPETS_FindPetIdByOwner(UNIT*, int, int);   // 0x00000001405111B0
void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000140530F90(void*, void*);   // 0x0000000140530F90
float sub_0000000140533620(void*);   // 0x0000000140533620
float sub_00000001405352B0(void*);   // 0x00000001405352B0
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
void* sub_0000000140570B10(void*);   // 0x0000000140570B10
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void* sub_0000000140580060();   // 0x0000000140580060
void* sub_00000001405808D0();   // 0x00000001405808D0
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
void sub_0000000140608100(void*, void*);   // 0x0000000140608100
void* sub_0000000140608360(void*, void*, void*, void*);   // 0x0000000140608360
void* sub_0000000140608560(void*, void*);   // 0x0000000140608560
bool sub_0000000140608620(void*, void*);   // 0x0000000140608620
bool sub_00000001406088E0(bcErrorRecord*, const char*, ...);   // 0x00000001406088E0
bool sub_0000000140608A10(bcErrorRecord*, const char*, ...);   // 0x0000000140608A10
void* sub_000000014060A030(void*, unsigned char);   // 0x000000014060A030
void* sub_000000014060A090(void*, void*);   // 0x000000014060A090
void* sub_000000014060A0C0(void*, void*);   // 0x000000014060A0C0
void* sub_000000014060A0F0(void*, void*);   // 0x000000014060A0F0
void* sub_000000014060A600(void*);   // 0x000000014060A600
void* sub_000000014060A840(void*);   // 0x000000014060A840
void* sub_000000014060AA30(void*, void*);   // 0x000000014060AA30
void* sub_000000014060AD30(void*, void*, void*);   // 0x000000014060AD30
void* sub_000000014060AE10(void*);   // 0x000000014060AE10
void* sub_000000014060AE20(void*);   // 0x000000014060AE20
void* sub_000000014060AE30(void*);   // 0x000000014060AE30
void* sub_000000014060AE40(void*);   // 0x000000014060AE40
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_000000014060AE70(void*, void*, void*);   // 0x000000014060AE70
void* sub_000000014060AF00(void*);   // 0x000000014060AF00
void* sub_000000014060AF40(void*);   // 0x000000014060AF40
void* sub_000000014060B050(void*, void*, void*);   // 0x000000014060B050
void* sub_000000014060B120(void*);   // 0x000000014060B120
void* sub_000000014060B130(void*);   // 0x000000014060B130
void* sub_000000014060B150(void*);   // 0x000000014060B150
void* sub_000000014060B160(void*);   // 0x000000014060B160
void* sub_000000014060B180(void*);   // 0x000000014060B180
void sub_000000014060B270(void*, void*);   // 0x000000014060B270
void sub_000000014060B2E0(void*, void*);   // 0x000000014060B2E0
void* sub_000000014060B3D0(void*, void*, void*);   // 0x000000014060B3D0
void* sub_000000014060B700(void*, void*);   // 0x000000014060B700
void* sub_000000014060B7E0(void*, void*, void*);   // 0x000000014060B7E0
void* sub_000000014060BAD0(void*, void*);   // 0x000000014060BAD0
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060BB80(void*, void*);   // 0x000000014060BB80
void* sub_000000014060BC50(void*);   // 0x000000014060BC50
void sub_000000014060BC80(void*, void*);   // 0x000000014060BC80
void sub_000000014060BCE0(void*);   // 0x000000014060BCE0
void sub_000000014060BF30(void*);   // 0x000000014060BF30
void sub_000000014060C040(void*);   // 0x000000014060C040
void sub_000000014060C0A0(void*);   // 0x000000014060C0A0
void sub_000000014060C0C0(void*);   // 0x000000014060C0C0
void sub_000000014060C130(void*);   // 0x000000014060C130
void sub_000000014060C160(void*, void*);   // 0x000000014060C160
void sub_000000014060C1D0(void*, void*);   // 0x000000014060C1D0
void* sub_000000014060C2C0(void*, void*);   // 0x000000014060C2C0
void sub_000000014060C3D0(void*, void*);   // 0x000000014060C3D0
bool sub_000000014060C420(void*, void*);   // 0x000000014060C420
bool sub_000000014060C5D0(void*);   // 0x000000014060C5D0
void* sub_000000014060C610(void*);   // 0x000000014060C610
void* sub_000000014060C630(void*);   // 0x000000014060C630
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060D160(void*);   // 0x000000014060D160
void sub_000000014060D2B0(void*, void*);   // 0x000000014060D2B0
void* sub_000000014060D370(void*, void*);   // 0x000000014060D370
bool sub_000000014060D580(void*);   // 0x000000014060D580
void sub_000000014060D710(void*);   // 0x000000014060D710
void* sub_000000014060D970(void*, void*, void*);   // 0x000000014060D970
void* sub_000000014060DA30(void*, void*);   // 0x000000014060DA30
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void sub_000000014060E070(void*);   // 0x000000014060E070
void sub_000000014060E0B0(void*, void*);   // 0x000000014060E0B0
void sub_000000014060E1A0(void*, void*);   // 0x000000014060E1A0
void* sub_000000014060E3C0(void*, void*);   // 0x000000014060E3C0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E580(void*);   // 0x000000014060E580
void sub_000000014060E5A0(void*);   // 0x000000014060E5A0
bool sub_000000014060E790(void*);   // 0x000000014060E790
void* sub_000000014060E7D0(void*, void*);   // 0x000000014060E7D0
void* sub_000000014060E840(void*);   // 0x000000014060E840
void* sub_000000014060E890(void*, void*, void*);   // 0x000000014060E890
void* sub_000000014060E9F0(void*);   // 0x000000014060E9F0
void* sub_000000014060EA90(void*);   // 0x000000014060EA90
void sub_000000014060EBC0(void*, void*);   // 0x000000014060EBC0
void sub_000000014060ECF0(void*, void*);   // 0x000000014060ECF0
void sub_000000014060F480(void*, void*);   // 0x000000014060F480
void* sub_0000000140671AA0(void*);   // 0x0000000140671AA0
void* sub_0000000140671BE0(void*);   // 0x0000000140671BE0
void sub_0000000140679190(void*);   // 0x0000000140679190
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void sub_0000000140681590(void*, void*, void*);   // 0x0000000140681590
void* sub_0000000140681810(void*);   // 0x0000000140681810
void* sub_0000000140689410(void*);   // 0x0000000140689410
void* sub_0000000140689420(void*);   // 0x0000000140689420
void sub_000000014068A610(void*, void*, void*);   // 0x000000014068A610
int sub_00000001406C0070(int);   // 0x00000001406C0070
int sub_00000001406C0130(int, int);   // 0x00000001406C0130
bool sub_00000001406C01B0(int);   // 0x00000001406C01B0
bool sub_00000001406C0230(int);   // 0x00000001406C0230
bool sub_00000001406C02B0(int);   // 0x00000001406C02B0
bool sub_00000001406C03B0(int);   // 0x00000001406C03B0
float sub_00000001406C0770(float, float);   // 0x00000001406C0770
float sub_00000001406C07C0(float, float);   // 0x00000001406C07C0
void sub_00000001406C07F0();   // 0x00000001406C07F0
void* sub_00000001406C3D80(void*, void*);   // 0x00000001406C3D80
int sub_00000001406C4DC0();   // 0x00000001406C4DC0
bool sub_00000001406C5070();   // 0x00000001406C5070
void sub_00000001406C5250();   // 0x00000001406C5250
void* sub_00000001406C6B00(void*, void*);   // 0x00000001406C6B00
void sub_00000001406C6C60(void*, void*, unsigned char);   // 0x00000001406C6C60
void sub_00000001406C6DC0(void*, void*, void*, unsigned char);   // 0x00000001406C6DC0
void* sub_00000001406C6F00(void*);   // 0x00000001406C6F00
void* sub_00000001406C7210(void*);   // 0x00000001406C7210
void* sub_00000001406C73A0(void*);   // 0x00000001406C73A0
void* sub_00000001406C7760(void*, void*);   // 0x00000001406C7760
void* sub_00000001406C77F0(void*);   // 0x00000001406C77F0
void sub_00000001406C79B0(void*, void*);   // 0x00000001406C79B0
void* sub_00000001406C7A80(void*, void*, void*);   // 0x00000001406C7A80
void sub_00000001406C7B10(void*);   // 0x00000001406C7B10
void sub_00000001406C7BB0(void*);   // 0x00000001406C7BB0
void* sub_00000001406C7BE0(void*, void*);   // 0x00000001406C7BE0
void* sub_00000001406C7C40(void*, void*);   // 0x00000001406C7C40
void* sub_00000001406C7CA0(void*, void*);   // 0x00000001406C7CA0
void* sub_00000001406C7DA0(void*, void*);   // 0x00000001406C7DA0
void* sub_00000001406C7E70(void*, void*);   // 0x00000001406C7E70
void* sub_00000001406C7EE0(void*);   // 0x00000001406C7EE0
void* sub_00000001406C7F40(void*);   // 0x00000001406C7F40
void sub_00000001406C84D0(void*);   // 0x00000001406C84D0
void* sub_00000001406C8C20(void*, void*);   // 0x00000001406C8C20
void* sub_00000001406C8F60(void*);   // 0x00000001406C8F60
void* sub_00000001406C8F80(void*);   // 0x00000001406C8F80
void* sub_00000001406C91B0(void*);   // 0x00000001406C91B0
int sub_00000001406C93D0(float);   // 0x00000001406C93D0
float sub_00000001406C9900(float);   // 0x00000001406C9900
float sub_00000001406C9960();   // 0x00000001406C9960
void sub_00000001406C99B0(void*, void*);   // 0x00000001406C99B0
void* sub_00000001406C9C20(void*);   // 0x00000001406C9C20
void* sub_00000001406C9C40(void*);   // 0x00000001406C9C40
void* sub_00000001406C9C60(void*);   // 0x00000001406C9C60
int sub_00000001406C9C90(void*);   // 0x00000001406C9C90
void sub_00000001406CA2A0(void*, int, int);   // 0x00000001406CA2A0
void sub_00000001406CC100(void*, int);   // 0x00000001406CC100
bool sub_00000001406CC2A0(void*, int, void*, void*, Object_1406E7880_1);   // 0x00000001406CC2A0
bool sub_00000001406CC3C0(void*, int, void*, void*, Object_1406D1130_2);   // 0x00000001406CC3C0
bool sub_00000001406CC4E0(void*, int, void*, void*, Object_1406D2010_2);   // 0x00000001406CC4E0
void* sub_00000001406CDB10(void*);   // 0x00000001406CDB10
void sub_00000001406D00E0(void*, void*, void*);   // 0x00000001406D00E0
bool sub_00000001406D09F0(void*, void*);   // 0x00000001406D09F0
bool sub_00000001406D0A50(void*, void*);   // 0x00000001406D0A50
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
bool sub_00000001406D0AE0(Array_1406E9A00*, Array_1406E9A00*);   // 0x00000001406D0AE0
bool sub_00000001406D0DD0(void*, void*, void*);   // 0x00000001406D0DD0
float sub_00000001406D2E70(void*, void*);   // 0x00000001406D2E70
void sub_00000001406D30F0(void*, void*, void*, int);   // 0x00000001406D30F0
bool sub_00000001406D3180(void*, unsigned int, void*);   // 0x00000001406D3180
void sub_00000001406D32D0(void*, void*);   // 0x00000001406D32D0
void sub_00000001406D4240(void*, void*);   // 0x00000001406D4240
void* sub_00000001406D4320(void*, void*, void*);   // 0x00000001406D4320
void* sub_00000001406D4690(void*, void*, void*);   // 0x00000001406D4690
void* sub_00000001406D46F0(void*);   // 0x00000001406D46F0
void* sub_00000001406D4730(void*);   // 0x00000001406D4730
void* sub_00000001406D4C50(void*);   // 0x00000001406D4C50
void sub_00000001406D4C60(void*, void*);   // 0x00000001406D4C60
void* sub_00000001406D5000(void*);   // 0x00000001406D5000
void* sub_00000001406D5010(void*);   // 0x00000001406D5010
void* sub_00000001406D5030(void*);   // 0x00000001406D5030
void* sub_00000001406D5040(void*);   // 0x00000001406D5040
void sub_00000001406D5AA0(Array_1406E9A00*, void*, void*, unsigned char);   // 0x00000001406D5AA0
void sub_00000001406D5BD0(void*, void*, unsigned char);   // 0x00000001406D5BD0
void sub_00000001406D5C30(void*, void*, unsigned char);   // 0x00000001406D5C30
void* sub_00000001406D5EE0(void*, void*, void*, unsigned char);   // 0x00000001406D5EE0
void* sub_00000001406D6140(void*);   // 0x00000001406D6140
void* sub_00000001406D6170(void*);   // 0x00000001406D6170
void sub_00000001406D6180(void*, void*);   // 0x00000001406D6180
bool sub_00000001406D6580(void*, void*, unsigned char);   // 0x00000001406D6580
void* sub_00000001406D78B0(void*, void*);   // 0x00000001406D78B0
void* sub_00000001406D9050(void*);   // 0x00000001406D9050
bool sub_00000001406D9070(void*, void*);   // 0x00000001406D9070
bool sub_00000001406D90B0(void*, void*);   // 0x00000001406D90B0
bool sub_00000001406D90F0(void*, void*);   // 0x00000001406D90F0
bool sub_00000001406D9130(void*, void*);   // 0x00000001406D9130
bool sub_00000001406D9170(void*, void*);   // 0x00000001406D9170
void* sub_00000001406D9200(void*, void*);   // 0x00000001406D9200
void* sub_00000001406D9450(void*, void*);   // 0x00000001406D9450
void sub_00000001406D96F0(void*, void*, void*);   // 0x00000001406D96F0
void* sub_00000001406D9750(void*, void*);   // 0x00000001406D9750
void* sub_00000001406D9780(void*, void*);   // 0x00000001406D9780
void sub_00000001406D97E0(void*, void*);   // 0x00000001406D97E0
void sub_00000001406D9800(void*);   // 0x00000001406D9800
void sub_00000001406D9990(void*);   // 0x00000001406D9990
void* sub_00000001406DA190(void*, void*);   // 0x00000001406DA190
void sub_00000001406DA210(void*, void*);   // 0x00000001406DA210
void sub_00000001406DA2D0(void*, void*);   // 0x00000001406DA2D0
void sub_00000001406DA390(void*, void*);   // 0x00000001406DA390
void sub_00000001406DA470(void*, void*);   // 0x00000001406DA470
void sub_00000001406DA610(void*, Object_1406CB8F0_4);   // 0x00000001406DA610
void sub_00000001406DA7F0(void*, void*);   // 0x00000001406DA7F0
void sub_00000001406DA8D0(void*, void*);   // 0x00000001406DA8D0
void sub_00000001406DA9B0(void*, void*);   // 0x00000001406DA9B0
void sub_00000001406DAAB0(void*, void*);   // 0x00000001406DAAB0
void sub_00000001406DABB0(void*, unsigned char);   // 0x00000001406DABB0
void sub_00000001406DAC70(void*, unsigned char);   // 0x00000001406DAC70
void sub_00000001406DADA0(void*, void*, void*, void*);   // 0x00000001406DADA0
void sub_00000001406DB5D0(void*, void*);   // 0x00000001406DB5D0
void* sub_00000001406DB6C0(void*);   // 0x00000001406DB6C0
void* sub_00000001406DBD60(void*);   // 0x00000001406DBD60
void* sub_00000001406DBDA0(void*);   // 0x00000001406DBDA0
void* sub_00000001406DBDC0(void*);   // 0x00000001406DBDC0
void* sub_00000001406DC4C0(void*);   // 0x00000001406DC4C0
void* sub_00000001406DC7D0(void*);   // 0x00000001406DC7D0
void* sub_00000001406DC920(void*);   // 0x00000001406DC920
void* sub_00000001406DC960(void*);   // 0x00000001406DC960
void* sub_00000001406DC980(void*, int);   // 0x00000001406DC980
bool sub_00000001406DCC70(void*, int);   // 0x00000001406DCC70
bool sub_00000001406DCD10(void*, int);   // 0x00000001406DCD10
void sub_00000001406DD660(void*, unsigned char);   // 0x00000001406DD660
void* sub_00000001406DD8B0(void*);   // 0x00000001406DD8B0
void* sub_00000001406DD8C0(void*);   // 0x00000001406DD8C0
void* sub_00000001406DD8D0(void*);   // 0x00000001406DD8D0
void* sub_00000001406DD8E0(void*);   // 0x00000001406DD8E0
void* sub_00000001406DD8F0(void*);   // 0x00000001406DD8F0
void* sub_00000001406DD900(void*);   // 0x00000001406DD900
void* sub_00000001406DD980(void*);   // 0x00000001406DD980
void* sub_00000001406DD9C0(void*, void*, void*);   // 0x00000001406DD9C0
void* sub_00000001406DDA40(void*, void*, void*);   // 0x00000001406DDA40
void* sub_00000001406DDAC0(void*, void*);   // 0x00000001406DDAC0
void* sub_00000001406DDB10(void*, void*);   // 0x00000001406DDB10
void sub_00000001406DDC80(void*);   // 0x00000001406DDC80
void sub_00000001406DE350(void*, void*);   // 0x00000001406DE350
void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
void* sub_00000001406E1480(void*);   // 0x00000001406E1480
void* sub_00000001406E1540(void*);   // 0x00000001406E1540
void* sub_00000001406E1600(void*);   // 0x00000001406E1600
void* sub_00000001406E16C0(void*);   // 0x00000001406E16C0
void* sub_00000001406E1780(void*);   // 0x00000001406E1780
void* sub_00000001406E1C20(void*, void*);   // 0x00000001406E1C20
void* sub_00000001406E1D00(void*, void*);   // 0x00000001406E1D00
void* sub_00000001406E1D60(void*, void*, unsigned char);   // 0x00000001406E1D60
void* sub_00000001406E1DB0(void*, void*, unsigned char);   // 0x00000001406E1DB0
void* sub_00000001406E1E00(void*, void*, unsigned char);   // 0x00000001406E1E00
void* sub_00000001406E1E70(void*, void*, unsigned char);   // 0x00000001406E1E70
void* sub_00000001406E1EE0(void*, void*, unsigned char);   // 0x00000001406E1EE0
void* sub_00000001406E1F90(void*, void*);   // 0x00000001406E1F90
void* sub_00000001406E2090(void*, void*, void*);   // 0x00000001406E2090
void* sub_00000001406E20F0(void*, void*);   // 0x00000001406E20F0
void sub_00000001406E2120(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001406E2120
void* sub_00000001406E2210(void*, void*);   // 0x00000001406E2210
void* sub_00000001406E2330(void*, void*, void*);   // 0x00000001406E2330
void sub_00000001406E2410(void*, void*, void*, void*);   // 0x00000001406E2410
void* sub_00000001406E2490(void*, void*);   // 0x00000001406E2490
void* sub_00000001406E2640(void*, void*);   // 0x00000001406E2640
void* sub_00000001406E26F0(void*, void*);   // 0x00000001406E26F0
void sub_00000001406E2750(void*, void*, void*);   // 0x00000001406E2750
void* sub_00000001406E30C0(void*, void*);   // 0x00000001406E30C0
void sub_00000001406E3120(void*);   // 0x00000001406E3120
void sub_00000001406E3150(void*);   // 0x00000001406E3150
void* sub_00000001406E3180(void*, void*, void*);   // 0x00000001406E3180
void* sub_00000001406E31C0(void*, void*);   // 0x00000001406E31C0
void** sub_00000001406E3210(void**, void*);   // 0x00000001406E3210
void sub_00000001406E32D0(void*, void*);   // 0x00000001406E32D0
void* sub_00000001406E3350(void*, unsigned char);   // 0x00000001406E3350
void* sub_00000001406E3370(void*, void*);   // 0x00000001406E3370
void* sub_00000001406E3B00(void*, void*, void*);   // 0x00000001406E3B00
void* sub_00000001406E3BC0(void*, void*);   // 0x00000001406E3BC0
void* sub_00000001406E4040(void*, void*);   // 0x00000001406E4040
void* sub_00000001406E4120(void*, void*);   // 0x00000001406E4120
void sub_00000001406E4300(void*, void*);   // 0x00000001406E4300
void sub_00000001406E4370(void*);   // 0x00000001406E4370
void* sub_00000001406E4670(void*, void*, void*);   // 0x00000001406E4670
void sub_00000001406E4700(void*);   // 0x00000001406E4700
void sub_00000001406E4760(void*);   // 0x00000001406E4760
void sub_00000001406E4790(void*);   // 0x00000001406E4790
void sub_00000001406E4820(void*);   // 0x00000001406E4820
void sub_00000001406E4840(void*);   // 0x00000001406E4840
void sub_00000001406E49C0(void*);   // 0x00000001406E49C0
void sub_00000001406E49E0(void*);   // 0x00000001406E49E0
void sub_00000001406E4A00(void*);   // 0x00000001406E4A00
void sub_00000001406E4A20(void*);   // 0x00000001406E4A20
void sub_00000001406E4A50(void*);   // 0x00000001406E4A50
void sub_00000001406E4A70(void*);   // 0x00000001406E4A70
void sub_00000001406E5030(void*);   // 0x00000001406E5030
void sub_00000001406E50E0(void*);   // 0x00000001406E50E0
void sub_00000001406E5110(void*);   // 0x00000001406E5110
void* sub_00000001406E5180(void*, void*);   // 0x00000001406E5180
void* sub_00000001406E51D0(void*, void*);   // 0x00000001406E51D0
void* sub_00000001406E5210(void*, void*);   // 0x00000001406E5210
void* sub_00000001406E58E0(void*, void*);   // 0x00000001406E58E0
void* sub_00000001406E5AE0(void*, void*);   // 0x00000001406E5AE0
bool sub_00000001406E65F0(void*);   // 0x00000001406E65F0
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void* sub_00000001406E66B0(void*);   // 0x00000001406E66B0
void* sub_00000001406E6810(void*);   // 0x00000001406E6810
void* sub_00000001406E6820(void*);   // 0x00000001406E6820
void* sub_00000001406E6840(void*);   // 0x00000001406E6840
void* sub_00000001406E68B0(void*);   // 0x00000001406E68B0
void* sub_00000001406E69D0(void*, void*, int);   // 0x00000001406E69D0
float sub_00000001406E6EE0(void*, unsigned char);   // 0x00000001406E6EE0
bool sub_00000001406E7DA0(void*, void*, void*);   // 0x00000001406E7DA0
int sub_00000001406E85C0(void*);   // 0x00000001406E85C0
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
void sub_00000001406E8860(void*, void*, void*);   // 0x00000001406E8860
void* sub_00000001406E89F0(void*);   // 0x00000001406E89F0
void* sub_00000001406E8A20(void*);   // 0x00000001406E8A20
void* sub_00000001406E8A80(void*);   // 0x00000001406E8A80
void sub_00000001406E8B30(void*, void*, void*);   // 0x00000001406E8B30
void sub_00000001406E8C10(void*, void*, void*);   // 0x00000001406E8C10
void sub_00000001406E8DD0(void*, void*, void*);   // 0x00000001406E8DD0
void sub_00000001406E8EB0(void*, void*, void*);   // 0x00000001406E8EB0
void sub_00000001406E9BE0(void*);   // 0x00000001406E9BE0
void sub_00000001406E9C40(void*);   // 0x00000001406E9C40
void* sub_00000001406E9D50(void*, void*);   // 0x00000001406E9D50
void sub_00000001406EA1A0(void*, void*);   // 0x00000001406EA1A0
void sub_00000001406EA1F0(Array_1406E9A00*, Element_1406E9A00*);   // 0x00000001406EA1F0
void* sub_00000001406EA7B0(void*);   // 0x00000001406EA7B0
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0
void* sub_00000001406EAA30(void*);   // 0x00000001406EAA30
void* sub_00000001406EAD00(void*);   // 0x00000001406EAD00
void* sub_00000001406EAD20(void*);   // 0x00000001406EAD20
void sub_00000001406EB6F0(void*, void*, void*);   // 0x00000001406EB6F0
void* sub_00000001406EB970(void*);   // 0x00000001406EB970
void* sub_00000001406EBA70(void*);   // 0x00000001406EBA70
void* sub_00000001406EBB00(void*);   // 0x00000001406EBB00
void* sub_00000001406EBB20(void*);   // 0x00000001406EBB20
void sub_00000001406EBE70(void*, void*);   // 0x00000001406EBE70
void* sub_00000001406EBF80(void*, void*);   // 0x00000001406EBF80
void* sub_00000001406EC380(void*);   // 0x00000001406EC380
bool sub_00000001406EC390(void*);   // 0x00000001406EC390
void* sub_00000001406EC890(void*);   // 0x00000001406EC890
float sub_00000001406EC8A0();   // 0x00000001406EC8A0
void sub_00000001406ED060(void*);   // 0x00000001406ED060
void* sub_00000001406ED0A0(void*);   // 0x00000001406ED0A0
int sub_00000001406EE1C0(int);   // 0x00000001406EE1C0
void sub_00000001406EE400();   // 0x00000001406EE400
void sub_00000001406EE490(int);   // 0x00000001406EE490
bool sub_00000001406EE9E0();   // 0x00000001406EE9E0
bool sub_00000001406EE9F0();   // 0x00000001406EE9F0
void sub_0000000140752EC0(void*, unsigned long long);   // 0x0000000140752EC0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
Text_140335510 sub_0000000140924630(unsigned char, void*);   // 0x0000000140924630
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void sub_00000001409D13D0(float*, float*);   // 0x00000001409D13D0
void sub_00000001409D1500(int*, int*);   // 0x00000001409D1500
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UNITS_GetClientCoords(Object_1409F7770*, Object_1409F7770_1*);   // 0x00000001409F7770
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
int PATH_GetPrecisionX(const D2DynamicPathStrc*);   // 0x0000000140A3EBF0
int SoundGetNumSoundEnviron();   // 0x0000000140ADF5E0
void sub_0000000140ADF620(D2RLoadingStrc*);   // 0x0000000140ADF620
void sub_0000000140ADF680(D2UIWidgetStrc*);   // 0x0000000140ADF680
void sub_0000000140ADF6E0(D2UIWidgetStrc*);   // 0x0000000140ADF6E0
void sub_0000000140AE0180(D2UIWidgetStrc*);   // 0x0000000140AE0180
void* sub_0000000140AE0B60(int);   // 0x0000000140AE0B60
void sub_0000000140AE0BC0(int, int);   // 0x0000000140AE0BC0
int sub_0000000140AE0C90(int);   // 0x0000000140AE0C90
void* sub_0000000140AF44B0(void*, void*, unsigned char);   // 0x0000000140AF44B0
void* sub_0000000140AF4620(void*, void*);   // 0x0000000140AF4620
void* sub_0000000140AF46C0(Object_140AF46C0*, void*);   // 0x0000000140AF46C0
bool sub_0000000140AF4720(Object_140AF4720*, void*);   // 0x0000000140AF4720
bool MissileLinkIsValid(Object_140AF4810*);   // 0x0000000140AF4810
void* sub_0000000140AF4980(UNIT*);   // 0x0000000140AF4980
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_1403C03E0);   // 0x0000000140F44630
unsigned short sub_0000000140F449C0(Object_1403C03E0);   // 0x0000000140F449C0
int sub_0000000140F4C2D0();   // 0x0000000140F4C2D0
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void sub_0000000141001F30(void*, unsigned char);   // 0x0000000141001F30
void* sub_000000014107FCD0();   // 0x000000014107FCD0
bool sub_00000001410A4BD0(void*, void*);   // 0x00000001410A4BD0
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
bool sub_000000014155CF10();   // 0x000000014155CF10
bool sub_000000014155CF60();   // 0x000000014155CF60
void* sub_000000014155CF70();   // 0x000000014155CF70
float sub_000000014155CF80(void*, float);   // 0x000000014155CF80
int D2SoundGetAttenuationMode();   // 0x000000014155D060
void sub_00000001415624E0();   // 0x00000001415624E0
void sub_00000001415626D0(float, float, float, void*, void*);   // 0x00000001415626D0
void D2SOUNDUTIL_ListAddHead(D2ClientStrc*, void*);   // 0x00000001415628F0
void sub_00000001415629A0(void*, void*);   // 0x00000001415629A0
bool sub_0000000141562AA0(void*, void*);   // 0x0000000141562AA0
void sub_0000000141562B40(void*);   // 0x0000000141562B40
void sub_0000000141566270();   // 0x0000000141566270
void* sub_00000001415662E0(void*, int, unsigned char);   // 0x00000001415662E0
void sub_00000001415663A0(void*);   // 0x00000001415663A0
void D2SoundSampleDestroy(void*);   // 0x00000001415666E0
bool D2SoundSampleInit(void*, void*, unsigned char, unsigned char, int, unsigned char);   // 0x00000001415668A0
bool D2SoundSampleStart(void*);   // 0x00000001415669D0
bool sub_0000000141566E10(void*);   // 0x0000000141566E10
bool sub_0000000141567170(void*);   // 0x0000000141567170
void sub_0000000141567330(void*, int);   // 0x0000000141567330
int sub_0000000141567450(void*);   // 0x0000000141567450
void sub_00000001415674F0(void*, int);   // 0x00000001415674F0
void sub_00000001415675E0(void*, int);   // 0x00000001415675E0
void sub_0000000141567780(void*, float, float, float);   // 0x0000000141567780
void* sub_00000001415678C0(void*, void*);   // 0x00000001415678C0
void sub_00000001415679B0(void*, unsigned char);   // 0x00000001415679B0
void sub_0000000141567A80(void*, int, unsigned char);   // 0x0000000141567A80
void sub_0000000141567B90(void*, float);   // 0x0000000141567B90
void sub_0000000141567C70(void*, float);   // 0x0000000141567C70
void sub_0000000141567D50(void*, float);   // 0x0000000141567D50
void D2SoundSampleSetMinDistance(void*, float);   // 0x0000000141567E30
float sub_0000000141567F30(void*);   // 0x0000000141567F30
int sub_00000001415682E0(void*);   // 0x00000001415682E0
void sub_0000000141568520(void*, int);   // 0x0000000141568520
void* sub_00000001415685D0(void*, void*);   // 0x00000001415685D0
void sub_0000000141568670();   // 0x0000000141568670
void sub_0000000141568690(int);   // 0x0000000141568690
void D2SoundEAXSetParams(void*, void*);   // 0x000000014157FF00
float sub_0000000141580310(int);   // 0x0000000141580310
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, Object_1404AAC70, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
void sub_00000001416D4E60(int, int, void*, ...);   // 0x00000001416D4E60
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
float sub_00000001419EA920();   // 0x00000001419EA920
void* sub_00000001419EA940();   // 0x00000001419EA940
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_00000001419EB5E0(void*, void*, void*);   // 0x00000001419EB5E0
void sub_00000001419EB760(void*, void*);   // 0x00000001419EB760
bool sub_00000001419EB820(Object_1419EB820*);   // 0x00000001419EB820
void sub_00000001419F5290(void*);   // 0x00000001419F5290
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_000000014294F900(const char*, bool);   // 0x000000014294F900
bool sub_0000000142959C00(const char*, int);   // 0x0000000142959C00
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995050(const ImVec2&, int);   // 0x0000000142995050
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429976D0();   // 0x00000001429976D0
int sub_00000001429976F0();   // 0x00000001429976F0
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142B837F0(void*);   // 0x0000000142B837F0
void sub_0000000142D09F60(Object_142D09F60_Arg1, void*, void*);   // 0x0000000142D09F60
bool sub_0000000142E6ECD0(Object_142E6ECD0_7*, void*, Object_142E6ECD0_6*);   // 0x0000000142E6ECD0
void* sub_0000000142EAE980(void*, void*);   // 0x0000000142EAE980
void* sub_0000000142EB3600(void*);   // 0x0000000142EB3600
void* sub_0000000142EB4720(void*, void*);   // 0x0000000142EB4720
void* sub_0000000142EB4AB0(void*, void*);   // 0x0000000142EB4AB0
void sub_0000000142EB4D30(void*);   // 0x0000000142EB4D30
void* sub_00000001436E8960();   // 0x00000001436E8960
Text_140335510 sub_000000014376CC50(const char*, ...);   // 0x000000014376CC50
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
const char* bcStrStr(void*, void*);   // 0x00000001437767A0
void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
void bcNormalizePath(void*, unsigned long long, void*);   // 0x000000014378E3C0
void sub_000000014378EE30(void*);   // 0x000000014378EE30
void* sub_000000014378F020(void*);   // 0x000000014378F020
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
bool sub_00000001439BA440(void*, unsigned char);   // 0x00000001439BA440
bool sub_00000001439BA750(Object_1439BA750*, void*);   // 0x00000001439BA750
int sub_0000000143A6B4B0(const char*);   // 0x0000000143A6B4B0
int _CrtDbgReport(int, const char*, int, const char*, const char*, ...);   // 0x0000000143A6E8E0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
