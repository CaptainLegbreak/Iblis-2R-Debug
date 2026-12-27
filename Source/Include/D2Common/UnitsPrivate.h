#pragma once
// What the files of D2Common/Units share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct ACT;
struct Coords;
struct D2AnimSeqTxt;
struct D2AssertSite;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2FieldStrc;
struct D2GfxLightStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2PathPointStrc;
struct D2PlayerDataStrc;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_1402B3DB0;
struct Object_140385C00;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_14057F5D0;
struct Object_1405DE0D0_1;
struct Object_1405DFF60;
struct Object_14090DB00;
struct Object_140914E60;
struct Object_1409A2890;
struct Object_1409A3F40;
struct Object_1409A3FA0;
struct Object_1409A4020;
struct Object_1409A4460;
struct Object_1409A4460_1;
struct Object_1409A4B50_1;
struct Object_1409A4C40;
struct Object_1409E8A10;
struct Object_1409E8A80;
struct Object_1409E8AC0;
struct Object_1409E8D90;
struct Object_1409E8E20;
struct Object_1409E8EF0;
struct Object_1409E96E0;
struct Object_1409F3890;
struct Object_1409F3B40;
struct Object_1409F4B40;
struct Object_1409F7650_1;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_1409F8FB0;
struct Object_1409FB5D0;
struct Object_1409FBCF0;
struct Object_1409FBED0;
struct Object_1409FC010_1;
struct Object_1409FC080_1;
struct Object_1409FC100;
struct Object_1409FD770;
struct Object_1409FD770_2;
struct Object_1409FD840;
struct Object_1409FF260;
struct Object_1409FFBD0;
struct Object_1409FFDA0;
struct Object_1409FFE50;
struct Object_1409FFF20;
struct Object_140A044F0;
struct Object_140A044F0_1;
struct Object_140A04590;
struct Object_140A04BD0;
struct Object_140A04C60;
struct Object_140A04CF0;
struct Object_140A04E70;
struct Object_140A04E70_1;
struct Object_140A04EF0;
struct Object_140A04F50;
struct Object_140A05000;
struct Object_140A05080;
struct Object_140A05100;
struct Object_140A05400;
struct Object_140A05400_1;
struct Object_140A05530;
struct Object_140A05530_1;
struct Object_140AE6180;
struct Object_140AE6460;
struct Object_140AF46C0;
struct Object_140AF4720;
struct Object_140AF4810;
struct Object_140AF4850_1;
struct Object_140AF4BF0_2;
struct Object_140AF4BF0_3;
struct Object_140AF4F60;
struct Object_140AF50B0;
struct Object_140AF51E0;
struct Object_140AF51E0_1;
struct Object_140AF51E0_2;
struct Object_140AF51E0_3;
struct Object_140AF6210;
struct Object_140AF6500_4;
struct Object_140AF76A0;
struct Object_140AF7E30_1;
struct Object_140AF7FD0_1;
struct Object_140AFCF70;
struct Object_140AFCFA0;
struct Object_140AFCFE0;
struct Object_140AFCFE0_1;
struct Object_140AFD0F0;
struct Object_140AFD0F0_1;
struct Object_140AFD340;
struct Object_140AFD3D0;
struct Object_140AFD570;
struct Object_140AFFDA0;
struct Object_140AFFEC0;
struct Room;
struct Spec;
struct Unit;
struct sub_00000001409FF2C0_Record;
struct sub_0000000140A05040_Value;

// MisStream.cpp
void sub_0000000140B19D50(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6);   // 0x0000000140B19D50
void* sub_0000000140B1A4F0(void* pArg1);   // 0x0000000140B1A4F0

// Missile.cpp
void D2MissileDataStrc_Alloc(UNIT* hMissile);   // 0x0000000140AEFC00
void sub_0000000140AEFD10(UNIT* hMissile);   // 0x0000000140AEFD10
int MISSILE_GetHitClass(UNIT* hMissile);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT* hMissile, int nArg2);   // 0x0000000140AEFE90
void MISSILE_SetLevel(UNIT* hMissile, unsigned int nArg2);   // 0x0000000140AEFF60
int MISSILE_GetLevel(UNIT* hMissile);   // 0x0000000140AF0030
void MISSILE_SetSkill(UNIT* hMissile, int nSkill);   // 0x0000000140AF0100
int MISSILE_GetSkill(UNIT* hMissile);   // 0x0000000140AF0260
void MISSILE_SetTotalFrames(UNIT* hMissile, int nArg2);   // 0x0000000140AF0330
int MISSILE_GetTotalFrames(UNIT* hMissile);   // 0x0000000140AF0490
void MISSILE_SetCurrentFrame(UNIT* hMissile, int nArg2);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT* hMissile);   // 0x0000000140AF0670
void sub_0000000140AF0750(UNIT* hMissile, int nArg2, float fArg3);   // 0x0000000140AF0750
void sub_0000000140AF0840(UNIT* hMissile, int nArg2);   // 0x0000000140AF0840
void sub_0000000140AF0910(void* pHandler);   // 0x0000000140AF0910
int sub_0000000140AF0940(UNIT* hMissile, int nArg2);   // 0x0000000140AF0940
int MISSILE_GetRemainingFrames(UNIT* hMissile);   // 0x0000000140AF0A60
int MissileGetClassIdFromUnit(UNIT* hMissile);   // 0x0000000140AF0B40
void sub_0000000140AF0BC0(UNIT* hMissile, UNIT* pArg2);   // 0x0000000140AF0BC0
void sub_0000000140AF0D70(UNIT* hMissile, int* pArg2, int* pArg3);   // 0x0000000140AF0D70
int sub_0000000140AF0F10(UNIT* hMissile, UNIT* pArg2);   // 0x0000000140AF0F10
void sub_0000000140AF10C0(void* pArg1, int nArg2);   // 0x0000000140AF10C0
int sub_0000000140AF11E0(UNIT* hMissile);   // 0x0000000140AF11E0
void sub_0000000140AF12B0(UNIT* hMissile, unsigned int nArg2);   // 0x0000000140AF12B0
int sub_0000000140AF13C0(UNIT* hMissile);   // 0x0000000140AF13C0
void sub_0000000140AF1490(UNIT* hMissile, int nArg2);   // 0x0000000140AF1490
int sub_0000000140AF15F0(UNIT* hMissile);   // 0x0000000140AF15F0
int sub_0000000140AF16C0(UNIT* hMissile);   // 0x0000000140AF16C0
void sub_0000000140AF1740(UNIT* hMissile, int nArg2);   // 0x0000000140AF1740
int sub_0000000140AF1860(void* pArg1);   // 0x0000000140AF1860
void sub_0000000140AF18A0(void* pArg1, int nArg2);   // 0x0000000140AF18A0
int sub_0000000140AF1CE0(void* pArg1);   // 0x0000000140AF1CE0
unsigned char sub_0000000140AF1DE0(void* pArg1);   // 0x0000000140AF1DE0
void sub_0000000140AF1E20(void* pArg1, unsigned char nArg2);   // 0x0000000140AF1E20
void sub_0000000140AF27A0(void* pArg1, void* pArg2);   // 0x0000000140AF27A0
void MISSILE_SetHomeType(UNIT* hMissile, UNIT* pArg2);   // 0x0000000140AF2860
void sub_0000000140AF2980(UNIT* hMissile, int* pArg2, int* pArg3);   // 0x0000000140AF2980
void sub_0000000140AF2AA0(void* pArg1, int* pArg2, int* pArg3);   // 0x0000000140AF2AA0
int sub_0000000140AF2B00(UNIT* hMissile);   // 0x0000000140AF2B00
int sub_0000000140AF2C00(unsigned char nArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5, int nArg6);   // 0x0000000140AF2C00
int MISSILE_GetMinDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140AF35C0
int MISSILE_GetMaxDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140AF3770
int MISSILE_GetMinElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140AF3920
int MISSILE_GetMaxElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140AF3AD0
bool sub_0000000140AF3C80(unsigned char nArg1, int nArg2);   // 0x0000000140AF3C80
int MISSILE_GetElementalLength(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140AF3CD0
int sub_0000000140AF3E20(UNIT* hMissile);   // 0x0000000140AF3E20
void sub_0000000140AF3EF0(UNIT* hMissile, int nArg2);   // 0x0000000140AF3EF0
int sub_0000000140AF3FC0(UNIT* hMissile);   // 0x0000000140AF3FC0
void sub_0000000140AF40A0(UNIT* hMissile, int nArg2);   // 0x0000000140AF40A0
void sub_0000000140AF4170(UNIT* hMissile, unsigned int nArg2);   // 0x0000000140AF4170
int sub_0000000140AF4240(UNIT* hMissile);   // 0x0000000140AF4240
void sub_0000000140AF4310(UNIT* hMissile, int nArg2);   // 0x0000000140AF4310
int sub_0000000140AF43E0(UNIT* hMissile);   // 0x0000000140AF43E0
void* sub_0000000140AF44B0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140AF44B0
void* sub_0000000140AF45C0(void* pArg1, void* pArg2);   // 0x0000000140AF45C0
Coords sub_0000000140AF4620(const Spec* pSpec, Unit* pUnit);   // 0x0000000140AF4620
void* sub_0000000140AF46C0(Object_140AF46C0* pArg1, void* pArg2);   // 0x0000000140AF46C0
bool sub_0000000140AF4720(Object_140AF4720* pArg1, void* pArg2);   // 0x0000000140AF4720
void* sub_0000000140AF4780(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000140AF4780
bool MissileLinkIsValid(Object_140AF4810* pArg1);   // 0x0000000140AF4810
void sub_0000000140AF4850(UNIT* hMissile, Object_140AF4850_1* pArg2);   // 0x0000000140AF4850
void sub_0000000140AF4930(void* pArg1);   // 0x0000000140AF4930
void* sub_0000000140AF4980(UNIT* hMissile);   // 0x0000000140AF4980
int sub_0000000140AF4AB0(UNIT* pArg1, void* pArg2);   // 0x0000000140AF4AB0
bool sub_0000000140AF4BF0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, Object_140AF4BF0_2* pArg5, Object_140AF4BF0_3* pArg6);   // 0x0000000140AF4BF0
bool sub_0000000140AF4F00(UNIT* pArg1, int nArg2);   // 0x0000000140AF4F00
bool sub_0000000140AF4F60(Object_140AF4F60* pArg1, int nArg2);   // 0x0000000140AF4F60
bool sub_0000000140AF4FB0(Unit* pArg1, Unit* pArg2);   // 0x0000000140AF4FB0
void sub_0000000140AF50B0(void* hMissile, Object_140AF50B0* pArg2);   // 0x0000000140AF50B0
void sub_0000000140AF51E0(void* hMissile, Object_140AF51E0* pArg2, Object_140AF51E0_1* pArg3, Object_140AF51E0_2* pArg4, Object_140AF51E0_3* pArg5);   // 0x0000000140AF51E0
bool sub_0000000140AF52E0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6);   // 0x0000000140AF52E0
bool sub_0000000140AF5820(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6);   // 0x0000000140AF5820
int sub_0000000140AF5BB0(UNIT* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140AF5BB0
void sub_0000000140AF5DE0(void* pArg1, int nArg2);   // 0x0000000140AF5DE0
int sub_0000000140AF5E10(void* pArg1);   // 0x0000000140AF5E10
bool sub_0000000140AF5E40(UNIT* pArg1, int nArg2, void* pArg3, void* pArg4);   // 0x0000000140AF5E40
void sub_0000000140AF6210(void* pArg1, Object_140AF6210* pArg2);   // 0x0000000140AF6210
void sub_0000000140AF6290(void* pArg1, int nArg2, int nArg3);   // 0x0000000140AF6290
void sub_0000000140AF6300(void* pArg1, UNIT* hMissile);   // 0x0000000140AF6300
bool sub_0000000140AF63E0(unsigned char nArg1, D2StatListStrc* pArg2, int* pArg3, int* pArg4);   // 0x0000000140AF63E0
void sub_0000000140AF64D0(void* pArg1);   // 0x0000000140AF64D0
void MISSILE_GetSpecialParamValue(Object_140AF6500_4* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6, unsigned char nArg7);   // 0x0000000140AF6500
void sub_0000000140AF76A0(void* pArg1, void* pArg2, Object_140AF76A0* pArg3, int nArg4);   // 0x0000000140AF76A0
void* sub_0000000140AF7D60(UNIT* hMissile);   // 0x0000000140AF7D60
void sub_0000000140AF7E30(UNIT* hMissile, Object_140AF7E30_1* pArg2);   // 0x0000000140AF7E30
void* sub_0000000140AF7F00(UNIT* hMissile);   // 0x0000000140AF7F00
void sub_0000000140AF7FD0(UNIT* hMissile, Object_140AF7FD0_1* pArg2);   // 0x0000000140AF7FD0
void sub_0000000140AF80A0(UNIT* hMissile, void* pArg2);   // 0x0000000140AF80A0
void* sub_0000000140AF8170(UNIT* hMissile);   // 0x0000000140AF8170
void sub_0000000140AF8240(UNIT* hMissile, int nArg2);   // 0x0000000140AF8240
int sub_0000000140AF8310(UNIT* hMissile);   // 0x0000000140AF8310
void* sub_0000000140AFCEE0(void* pArg1);   // 0x0000000140AFCEE0
void sub_0000000140AFCF70(Object_140AFCF70* pArg1, Object_140AFCF70* pArg2, unsigned char nArg3);   // 0x0000000140AFCF70
void* sub_0000000140AFCFA0(Object_140AFCFA0* pArg1, Object_140AFCFA0* pArg2, unsigned char nArg3);   // 0x0000000140AFCFA0
void* sub_0000000140AFCFE0(Object_140AFCFE0_1* pArg1, Object_140AFCFE0_1* pArg2, Object_140AFCFE0* pArg3, unsigned char nArg4);   // 0x0000000140AFCFE0
void* sub_0000000140AFD0F0(Object_140AFD0F0_1* pArg1, void* pArg2, Object_140AFD0F0* pArg3, unsigned char nArg4);   // 0x0000000140AFD0F0
bool sub_0000000140AFD1C0(int nArg1);   // 0x0000000140AFD1C0
int sub_0000000140AFD250(char* pArg1);   // 0x0000000140AFD250
void* sub_0000000140AFD340(Object_140AFD340* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140AFD340
void* sub_0000000140AFD3D0(void* pArg1, Object_140AFD3D0* pArg2);   // 0x0000000140AFD3D0
void* sub_0000000140AFD570(Object_140AFD570* pArg1);   // 0x0000000140AFD570
unsigned char sub_0000000140AFF8A0(unsigned char nArg1, int nArg2);   // 0x0000000140AFF8A0
void sub_0000000140AFFDA0(Object_140AFFDA0* pArg1, void* pArg2);   // 0x0000000140AFFDA0
void sub_0000000140AFFE40(void* pArg1, void* pArg2);   // 0x0000000140AFFE40
void* sub_0000000140AFFEA0(void* pArg1);   // 0x0000000140AFFEA0
void sub_0000000140AFFEC0(Object_140AFFEC0* pArg1, Object_140AFCF70* pArg2);   // 0x0000000140AFFEC0

// UnitFinds.cpp
int UNITFINDS_AreUnitsInNeighboredRooms(UNIT* hDestUnit, UNIT* hSrcUnit);   // 0x0000000140AE5DE0
void* UNITFINDS_FindUnitInNeighboredRooms(ROOM* hRoom, int nArg2, int nArg3);   // 0x0000000140AE5EE0
void* UnitFindNearestXY(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6);   // 0x0000000140AE5FD0
int UNITFINDS_InitializeUnitFindData(unsigned char nArg1, Object_140AE6180* ufData);   // 0x0000000140AE6180
int UNITFINDS_TestUnit(UNIT* pArg1, Object_140AE6460* pArg2);   // 0x0000000140AE6460

// UnitRoom.cpp
int sub_0000000140A81570(UNIT* hUnit, ROOM* hRoom, int nArg3);   // 0x0000000140A81570
void sub_0000000140A816F0(void* pArg1);   // 0x0000000140A816F0
void UNITROOM_RemoveUnitFromRoom(UNIT* hUnit);   // 0x0000000140A81840
void sub_0000000140A81A40(UNIT* pArg1);   // 0x0000000140A81A40
int sub_0000000140A81BB0(void* pArg1, UNIT* hUnit);   // 0x0000000140A81BB0
void sub_0000000140A81CA0(UNIT* pArg1);   // 0x0000000140A81CA0
void sub_0000000140A81D50(void* pArg1);   // 0x0000000140A81D50
void sub_0000000140A81DE0(UNIT* hUnit);   // 0x0000000140A81DE0

// UnitUtil.cpp
int sub_00000001409A1EA0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5);   // 0x00000001409A1EA0
int sub_00000001409A20F0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);   // 0x00000001409A20F0
void* sub_00000001409A2380(void* pArg1, int nArg2);   // 0x00000001409A2380
int sub_00000001409A2420(UNIT* pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001409A2420
int sub_00000001409A2640(UNIT* first, UNIT* second);   // 0x00000001409A2640
int sub_00000001409A26A0(UNIT* pArg1, UNIT* pArg2);   // 0x00000001409A26A0
int sub_00000001409A27E0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409A27E0
int sub_00000001409A2890(UNIT* pArg1, Object_1409A2890* pArg2, int nArg3);   // 0x00000001409A2890
void sub_00000001409A3360(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001409A3360
void sub_00000001409A3F40(Object_1409A3F40** pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001409A3F40
void* sub_00000001409A3FA0(Object_1409A3FA0* pArg1, Object_1409A3FA0* pArg2, unsigned char nArg3);   // 0x00000001409A3FA0
void sub_00000001409A4020(Object_1409A4020* pArg1, Object_1409A4020* pArg2, unsigned char nArg3);   // 0x00000001409A4020
void* sub_00000001409A43E0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001409A43E0
void* sub_00000001409A4460(Object_1409A4460* pArg1, Object_1409A4460* pArg2, Object_1409A4460_1* pArg3);   // 0x00000001409A4460
void* sub_00000001409A4B50(Object_1409A4B50_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001409A4B50

// Units.cpp
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT* ptUnit);   // 0x00000001409F37A0
void UnitSetGameVersion(Object_1409F3890* hUnit, unsigned char nArg2);   // 0x00000001409F3890
int UnitTestFlag(UNIT* hUnit, unsigned int dwMask);   // 0x00000001409F3900
int UnitTestFlagEx(UNIT* hUnit, unsigned int dwMask);   // 0x00000001409F3980
void sub_00000001409F3A00(void* hUnit, int nArg2, int nArg3);   // 0x00000001409F3A00
void UNITS_SetFlag(UNIT* hUnit, int nFlag, int bSet);   // 0x00000001409F3AA0
void sub_00000001409F3B40(Object_1409F3B40* hUnit, void* pArg2);   // 0x00000001409F3B40
D2HoverTextStrc* UNITS_GetHoverText(UNIT* hUnit);   // 0x00000001409F3BB0
void UnitSetFlags(UNIT* hUnit, unsigned int dwFlags);   // 0x00000001409F3C10
unsigned int UnitGetFlags(UNIT* hUnit);   // 0x00000001409F3C70
int UnitGetIdEx(UNIT* hUnit, const char* szFile, int nLine);   // 0x00000001409F3D30
void sub_00000001409F3DB0(UNIT* hUnit, int nArg2);   // 0x00000001409F3DB0
void UnitSetClassEx(UNIT* hUnit, int nArg2);   // 0x00000001409F3E90
unsigned int UnitGetMode(const UNIT* hUnit);   // 0x00000001409F3EF0
unsigned char UnitGetAct(UNIT* hUnit);   // 0x00000001409F3F50
ACT* UnitGetDrlgAct(UNIT* hUnit);   // 0x00000001409F3FA0
void UNITS_SetDrlgAct(UNIT* hUnit, unsigned char nAct, D2DrlgActStrc* pAct);   // 0x00000001409F3FF0
void sub_00000001409F4060(UNIT* pArg1, int nArg2);   // 0x00000001409F4060
int sub_00000001409F4090(UNIT* pArg1);   // 0x00000001409F4090
void* UnitGetRoomTileData(UNIT* hUnit);   // 0x00000001409F40C0
UNIT* sub_00000001409F4150(UNIT* hUnit);   // 0x00000001409F4150
UNIT* UNITS_GetChangeNextUnit(const UNIT* hUnit);   // 0x00000001409F41A0
D2DynamicPathStrc* UnitGetPath(UNIT* ptUnit);   // 0x00000001409F41F0
void UnitSetPath(UNIT* pArg1, D2DynamicPathStrc* pArg2);   // 0x00000001409F4280
void sub_00000001409F4310(void* pArg1, int nArg2);   // 0x00000001409F4310
void sub_00000001409F4340(void* pArg1);   // 0x00000001409F4340
void sub_00000001409F4370(void* pArg1, int nArg2);   // 0x00000001409F4370
void sub_00000001409F43A0(void* pArg1);   // 0x00000001409F43A0
void sub_00000001409F43D0(void* pArg1, int nArg2);   // 0x00000001409F43D0
void sub_00000001409F4400(void* pArg1);   // 0x00000001409F4400
void sub_00000001409F4430(UNIT* pArg1, int nArg2);   // 0x00000001409F4430
void UNITS_SetUnitFlag40(UNIT* pArg1, int nArg2);   // 0x00000001409F4490
void sub_00000001409F44F0(void* pArg1, int nArg2);   // 0x00000001409F44F0
void sub_00000001409F4520(void* pArg1);   // 0x00000001409F4520
void sub_00000001409F4550(void* pArg1, int nArg2);   // 0x00000001409F4550
void sub_00000001409F4580(void* pArg1);   // 0x00000001409F4580
void sub_00000001409F45B0(void* pArg1, int nArg2);   // 0x00000001409F45B0
void sub_00000001409F45E0(void* pArg1);   // 0x00000001409F45E0
void sub_00000001409F4640(void* pArg1, int nArg2);   // 0x00000001409F4640
void sub_00000001409F4680(void* p0);   // 0x00000001409F4680
void sub_00000001409F46B0(void* pArg1, int nArg2);   // 0x00000001409F46B0
void sub_00000001409F46F0(void* pArg1);   // 0x00000001409F46F0
void sub_00000001409F4720(UNIT* pArg1, int nArg2);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT* pArg1, int nArg2);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT* pArg1, int nArg2);   // 0x00000001409F47E0
void sub_00000001409F4870(void* pArg1);   // 0x00000001409F4870
void sub_00000001409F48A0(void* pArg1);   // 0x00000001409F48A0
void sub_00000001409F48D0(void* pArg1, int nArg2);   // 0x00000001409F48D0
void sub_00000001409F49D0(UNIT* pArg1, int nArg2);   // 0x00000001409F49D0
void UnitSetQuestEventList(UNIT* hUnit, void* pQuestEventList);   // 0x00000001409F4A00
void* UnitGetQuestEventList(UNIT* hUnit);   // 0x00000001409F4A60
int sub_00000001409F4AB0(void* hUnit);   // 0x00000001409F4AB0
D2InventoryStrc* UnitGetInventoryEx(Object_1409F4B40* hUnit, void* pArg2, int nArg3);   // 0x00000001409F4B40
ItemData* ItemGetData(UNIT* hUnit);   // 0x00000001409F4C50
void UnitSetItemData(UNIT* hUnit, void* pArg2);   // 0x00000001409F4CE0
D2SeedStrc* UNITS_GetSeed(UNIT* hUnit);   // 0x00000001409F4D40
int UnitGetDwGameVersion(UNIT* hUnit);   // 0x00000001409F4D90
void sub_00000001409F4DE0(UNIT* hUnit, int nArg2);   // 0x00000001409F4DE0
D2StatListExStrc* UNITS_GetStatListEx(UNIT* hUnit);   // 0x00000001409F4E40
void sub_00000001409F4E90(UNIT* hUnit, void* pArg2);   // 0x00000001409F4E90
unsigned char sub_00000001409F4EF0(Unit* pArg1);   // 0x00000001409F4EF0
void UnitSetObjectInteractType(UNIT* hUnit, unsigned char nInteractType);   // 0x00000001409F4F80
unsigned int UnitGetObjectActivator(UNIT* hUnit);   // 0x00000001409F5020
void UnitSetObjectActivator(UNIT* hUnit, unsigned int dwUnitId);   // 0x00000001409F50B0
unsigned long long UNITS_GetTimestamp(const UNIT* hUnit);   // 0x00000001409F5140
void sub_00000001409F5190_SetTimestamp(UNIT* hUnit, unsigned long long nTimestamp);   // 0x00000001409F5190
int UnitGetField188(UNIT* hUnit);   // 0x00000001409F51F0
void UnitSetField188(UNIT* hUnit, int nValue);   // 0x00000001409F5240
void sub_00000001409F52A0(void* hUnit, int nArg2, int nArg3);   // 0x00000001409F52A0
bool sub_00000001409F5310(void* hUnit, int nArg2);   // 0x00000001409F5310
D2GfxLightStrc* UNITS_GetLight(const UNIT* hUnit);   // 0x00000001409F5380
void UnitSetSfxData(UNIT* hUnit, void* pUnitSfxData);   // 0x00000001409F53D0
unsigned int UnitGetTickCount(UNIT* hUnit);   // 0x00000001409F5430
void UnitSetTickCount(UNIT* hUnit, unsigned int dwTickCount);   // 0x00000001409F5480
void sub_00000001409F54E0(void* pArg1);   // 0x00000001409F54E0
int UnitGetSeqCurrentFrame(UNIT* hUnit);   // 0x00000001409F5510
void UNITS_SetSequenceSpeed(UNIT* hUnit, int nSpeed);   // 0x00000001409F5560
int UNITS_GetCurrentSequenceFrame(const UNIT* hUnit);   // 0x00000001409F55C0
void sub_00000001409F5610(UNIT* hUnit, int nArg2);   // 0x00000001409F5610
int UnitGetAnimSpeed(UNIT* hUnit);   // 0x00000001409F5680
void sub_00000001409F56D0(void* pArg1);   // 0x00000001409F56D0
void sub_00000001409F5700(void* pArg1, int nArg2);   // 0x00000001409F5700
void sub_00000001409F5730(void* pArg1, unsigned int nArg2, unsigned int nArg3);   // 0x00000001409F5730
void sub_00000001409F5830(void* pArg1);   // 0x00000001409F5830
void sub_00000001409F5860(void* pArg1, int nArg2);   // 0x00000001409F5860
void sub_00000001409F58A0(void* pArg1);   // 0x00000001409F58A0
void sub_00000001409F58D0(void* pArg1, int nArg2);   // 0x00000001409F58D0
void sub_00000001409F5900(void* pArg1);   // 0x00000001409F5900
void sub_00000001409F5930(void* pArg1, int nArg2);   // 0x00000001409F5930
void sub_00000001409F5990(void* pArg1, int nArg2);   // 0x00000001409F5990
void sub_00000001409F59C0(void* pArg1);   // 0x00000001409F59C0
void sub_00000001409F59F0(void* pArg1, int nArg2);   // 0x00000001409F59F0
void sub_00000001409F5A20(void* pArg1);   // 0x00000001409F5A20
void sub_00000001409F5A50(void* pArg1, int nArg2);   // 0x00000001409F5A50
void sub_00000001409F5A80(void* pArg1);   // 0x00000001409F5A80
void sub_00000001409F5AB0(void* pArg1, int nArg2);   // 0x00000001409F5AB0
void sub_00000001409F5B40(void* pArg1);   // 0x00000001409F5B40
void sub_00000001409F5B70(void* pArg1, int nArg2);   // 0x00000001409F5B70
int sub_00000001409F5BA0(UNIT* pArg1);   // 0x00000001409F5BA0
void sub_00000001409F5BD0(UNIT* pArg1, int nArg2);   // 0x00000001409F5BD0
void UnitClearActionFrame(UNIT* hUnit);   // 0x00000001409F5C70
unsigned char UnitGetActionFrame(UNIT* hUnit);   // 0x00000001409F5CC0
D2SkillListStrc* UNITS_GetSkillList(UNIT* hUnit);   // 0x00000001409F5D10
void UNITS_ClearSkillList(UNIT* hUnit);   // 0x00000001409F5D60
void sub_00000001409F5DC0(UNIT* hUnit);   // 0x00000001409F5DC0
int UNITS_GetFrameCount(const UNIT* hUnit);   // 0x00000001409F5E30
void UNITS_SetFrameCount(UNIT* hUnit, int nFrames);   // 0x00000001409F5E80
int UnitGetNodeIndex(UNIT* hUnit);   // 0x00000001409F5EE0
void UnitSetNodeIndex(UNIT* hUnit, int nNodeIndex);   // 0x00000001409F5F30
void sub_00000001409F5F90(UNIT* pArg1, int nArg2);   // 0x00000001409F5F90
int UnitGetTargetListNo(UNIT* hUnit);   // 0x00000001409F5FB0
UNIT* UnitGetUpdateUnit(UNIT* hUnit);   // 0x00000001409F6000
void* CreateUnit(unsigned char nArg1, int nArg2);   // 0x00000001409F6120
void sub_00000001409F6330(UNIT* pArg1);   // 0x00000001409F6330
D2SkillStrc* UNITS_GetUsedSkill(UNIT* hUnit);   // 0x00000001409F64E0
void UNITS_SetUsedSkill(UNIT* hUnit, void* pArg2, int nArg3);   // 0x00000001409F6540
void UnitSetCastId(UNIT* pArg1, int nArg2);   // 0x00000001409F65C0
int GetUnitCastId(UNIT* pArg1);   // 0x00000001409F65F0
bool sub_00000001409F6620(UNIT* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4, unsigned char nArg5);   // 0x00000001409F6620
int UnitIsDead(UNIT* hUnit);   // 0x00000001409F67C0
int sub_00000001409F68C0(UNIT* hUnit);   // 0x00000001409F68C0
int sub_00000001409F6A00(void* pArg1, void* pArg2);   // 0x00000001409F6A00
int sub_00000001409F6B20(UNIT* pArg1);   // 0x00000001409F6B20
int sub_00000001409F6B60(void* pArg1, int nArg2);   // 0x00000001409F6B60
int UNITS_GetPrecisionX(UNIT* pArg1);   // 0x00000001409F6BB0
void UNITS_SetXForStaticUnit(UNIT* pArg1, int nArg2);   // 0x00000001409F6C50
int UNITS_GetPrecisionY(UNIT* pArg1);   // 0x00000001409F6D10
void UNITS_SetYForStaticUnit(UNIT* pArg1, int nArg2);   // 0x00000001409F6DB0
int UNITS_GetClientCoordX(const UNIT* ptUnit);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(const UNIT* ptUnit);   // 0x00000001409F6F10
int GetCachedSizeX(UNIT* hUnit);   // 0x00000001409F6FB0
int UnitCalculateSizeX(UNIT* pArg1);   // 0x00000001409F70C0
int sub_00000001409F7240(UNIT* hUnit);   // 0x00000001409F7240
int UnitCalculateSizeY(UNIT* pArg1);   // 0x00000001409F7350
int UNITS_GetCollisionMask(UNIT* pArg1);   // 0x00000001409F74C0
D2PathPointStrc sub_00000001409F7610(UNIT* pUnit);   // 0x00000001409F7610
void UNITS_GetCoords(UNIT* pArg1, Object_1409F7650_1* pctGamePoint);   // 0x00000001409F7650
void UNITS_GetClientCoords(Object_1409F7770* pArg1, Object_1409F7770_1* pctPixelPoint);   // 0x00000001409F7770
ROOM* UnitGetRoom(UNIT* pArg1);   // 0x00000001409F7870
void sub_00000001409F7920(UNIT* hUnit);   // 0x00000001409F7920
void UNITS_SetTargetUnitForDynamicUnit(UNIT* pArg1, void* pArg2);   // 0x00000001409F7A00
int UNITS_GetTargetTypeFromDynamicUnit(UNIT* pArg1);   // 0x00000001409F7AC0
int UNITS_GetTargetGUIDFromDynamicUnit(UNIT* pArg1);   // 0x00000001409F7B80
void UNITS_SetTargetUnitForPlayerOrMonster(void* pArg1, void* pArg2);   // 0x00000001409F7C40
int sub_00000001409F7CE0(void* pArg1);   // 0x00000001409F7CE0
int UNITS_ChangeAnimMode(UNIT* pArg1, int nArg2);   // 0x00000001409F82D0
void sub_00000001409F84E0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409F84E0
void UNITS_BlockCollisionPath(UNIT* hUnit, ROOM* pArg2, int nArg3, int nArg4);   // 0x00000001409F85B0
void UNITS_FreeCollisionPath(UNIT* pArg1);   // 0x00000001409F8660
int UNITS_IsCurrentRoomInvalid(UNIT* pArg1);   // 0x00000001409F8700
void UNITS_SetCurrentRoomInvalid(UNIT* pArg1, int nArg2);   // 0x00000001409F87A0
void UNITS_RefreshInventory(UNIT* pArg1, int nArg2);   // 0x00000001409F8860
int sub_00000001409F88D0(void* pArg1);   // 0x00000001409F88D0
unsigned char sub_00000001409F8920(UNIT* pArg1);   // 0x00000001409F8920
int sub_00000001409F89E0(UNIT* hUnit);   // 0x00000001409F89E0
int sub_00000001409F8A90(UNIT* hItem);   // 0x00000001409F8A90
int sub_00000001409F8B50(UNIT* pArg1);   // 0x00000001409F8B50
int sub_00000001409F8BB0(UNIT* pArg1);   // 0x00000001409F8BB0
int sub_00000001409F8C20(void* pArg1);   // 0x00000001409F8C20
int ObjectGetTxtFlagFC(UNIT* pArg1);   // 0x00000001409F8C70
unsigned char sub_00000001409F8CE0(UNIT* pArg1);   // 0x00000001409F8CE0
void* UNITS_ResetLightMap(UNIT* pArg1);   // 0x00000001409F8D40
int sub_00000001409F8DC0(UNIT* hUnit, unsigned char nArg2, int nArg3);   // 0x00000001409F8DC0
int UNITS_GetAnimOrSeqMode(UNIT* hUnit);   // 0x00000001409F8F20
void UNITS_SetAnimOrSeqMode(Object_1409F8FB0* pArg1, int nArg2);   // 0x00000001409F8FB0
void UNITS_InitializeSequence(UNIT* hUnit);   // 0x00000001409F9040
void UNITS_SetAnimationFrame(UNIT* pArg1, int nArg2);   // 0x00000001409F9160
void UNITS_StopSequence(UNIT* pArg1, float fArg2);   // 0x00000001409F91E0
void sub_00000001409F9590(UNIT* pArg1, float fArg2);   // 0x00000001409F9590
void UNITS_UpdateFrame(UNIT* pArg1, float fArg2);   // 0x00000001409F97A0
void sub_00000001409F9880(UNIT* pArg1, float fArg2);   // 0x00000001409F9880
void UNITS_GetBaseVelocity(UNIT* pArg1, int nArg2, int nArg3, float fArg4);   // 0x00000001409F9960
void sub_00000001409F9A70(UNIT* hUnit, int nRate);   // 0x00000001409F9A70
int UNITS_GetBaseAnimSpeed(UNIT* pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001409F9BA0
int UNITS_IsAnimModeKnockBack(void* pArg1, int nArg2, int nArg3);   // 0x00000001409F9C50
int UNITS_CanAnimModeUseVelocityModifier(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001409F9CB0
int UNITS_CanAnimModeUseAttackRate(UNIT* pArg1, int eTOU, int nArg3, int nArg4);   // 0x00000001409F9E00
int UNITS_AnimModeAllowsAnimSpeed(UNIT* pArg1, int eTOU, int nArg3, int nArg4);   // 0x00000001409F9F50
int UNITS_IsAnimModeGetHit(void* pArg1, int nArg2, int nArg3);   // 0x00000001409F9FC0
int UNITS_IsAnimModeBlock(void* pArg1, int nArg2, int nArg3);   // 0x00000001409FA020
int UNITS_IsSeqAnimSpeedModulatedByFCR(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409FA080
void UnitUpdateAnimRateAndVel(UNIT* pArg1, void* pArg2, int nArg3);   // 0x00000001409FA190
int sub_00000001409FB4E0(UNIT* pArg1);   // 0x00000001409FB4E0
void UNITS_GetShiftedFrameMetrics(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x00000001409FB510
void UNITS_GetFrameMetrics(Object_1409FB5D0* pArg1, int* pArg2, int* pArg3);   // 0x00000001409FB5D0
void UNITS_SetAnimActionFrame(UNIT* hUnit, int nArg2);   // 0x00000001409FB670
int UNITS_GetEventFrameInfo(void* pArg1, int nArg2);   // 0x00000001409FB770
bool sub_00000001409FB8D0(void* pArg1, int nArg2);   // 0x00000001409FB8D0
int sub_00000001409FB970(UNIT* pArg1, UNIT* pArg2);   // 0x00000001409FB970
void UNITS_UpdateDirectionAndSpeed(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409FBA30
unsigned char sub_00000001409FBAB0(UNIT* hUnit);   // 0x00000001409FBAB0
void UNITS_StoreOwner(D2UnitStrc* hUnit, UNIT* pArg2);   // 0x00000001409FBB80
void UNITS_StoreLastAttacker(Object_1409FBCF0* pArg1, UNIT* pArg2);   // 0x00000001409FBCF0
int sub_00000001409FBDE0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409FBDE0
bool sub_00000001409FBE30(UNIT* pArg1);   // 0x00000001409FBE30
float sub_00000001409FBED0(Object_1409FBED0* pArg1);   // 0x00000001409FBED0
int sub_00000001409FBF70(unsigned char nArg1);   // 0x00000001409FBF70
float sub_00000001409FBF90(void* pArg1);   // 0x00000001409FBF90
float sub_00000001409FBFC0(float fArg1);   // 0x00000001409FBFC0
void sub_00000001409FC010(void* pArg1, Object_1409FC010_1* pArg2);   // 0x00000001409FC010
void sub_00000001409FC080(unsigned char nArg1, Object_1409FC080_1* pArg2);   // 0x00000001409FC080
void sub_00000001409FC100(void* pArg1, Object_1409FC100* pArg2);   // 0x00000001409FC100
void D2PlayerDataStrc_ctor(void* pArg1);   // 0x00000001409FC160
void UNITS_FreePlayerData(UNIT* pArg1);   // 0x00000001409FC380
void UnitSetPlayerName(UNIT* pArg1, void* pArg2);   // 0x00000001409FC4B0
void* UnitGetPlayerDataPtr(UNIT* pArg1);   // 0x00000001409FC590
void UnitSetPortalFlags(UNIT* hUnit, unsigned int dwPortalFlags);   // 0x00000001409FC650
unsigned int UnitGetPortalFlags(UNIT* hUnit);   // 0x00000001409FC6E0
void UNITS_SetAnimData(UNIT* pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001409FC770
void* sub_00000001409FC830(UNIT* pArg1);   // 0x00000001409FC830
void sub_00000001409FC8D0(UNIT* pArg1, void* pArg2);   // 0x00000001409FC8D0
unsigned char ObjectGetFlag(UNIT* hUnit);   // 0x00000001409FC980
void ObjectSetFlag(UNIT* hUnit, unsigned char nFlags);   // 0x00000001409FCA10
int ObjectTestFlag(UNIT* hUnit, unsigned char nFlag);   // 0x00000001409FCAB0
int UNITS_GetOverlayHeight(UNIT* pArg1);   // 0x00000001409FCB60
int UNITS_GetDefense(void* pArg1);   // 0x00000001409FCBF0
int UNITS_GetAttackRate(UNIT* hAttacker);   // 0x00000001409FCE30
bool sub_00000001409FCED0(UNIT* pArg1, unsigned short nArg2, int nArg3);   // 0x00000001409FCED0
int sub_00000001409FCFE0(void* pArg1, int nArg2);   // 0x00000001409FCFE0
int UNITS_GetBlockRate(UNIT* pArg1, int nArg2);   // 0x00000001409FD1D0
bool sub_00000001409FD3D0(void* pArg1);   // 0x00000001409FD3D0
UNIT* Weapon(UNIT* pArg1);   // 0x00000001409FD420
void* UNITS_GetEquippedWeaponFromMonster(UNIT* pArg1);   // 0x00000001409FD6F0
void sub_00000001409FD770(void* pArg1, int nArg2, Object_1409FD770* pArg3, Object_1409FD770_2* pArg4);   // 0x00000001409FD770
void* PlayerGetChronicleData(UNIT* pArg1);   // 0x00000001409FD7D0
bool sub_00000001409FD840(void* pArg1, Object_1409FD840* pArg2);   // 0x00000001409FD840
bool sub_00000001409FD8C0(UNIT* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, int nArg5);   // 0x00000001409FD8C0
void sub_00000001409FD9B0(UNIT* pArg1, unsigned char nArg2, int nArg3);   // 0x00000001409FD9B0
void sub_00000001409FDA70(UNIT* pArg1, unsigned char nArg2);   // 0x00000001409FDA70
int sub_00000001409FDB20(UNIT* pArg1);   // 0x00000001409FDB20
int UNITS_GetMeleeRange(UNIT* hUnit);   // 0x00000001409FDC90
int UNITS_IsInMeleeRange(UNIT* pArg1, UNIT* pArg2, int nArg3, int* pArg4);   // 0x00000001409FDE50
int UNITS_TestCollisionWithUnit(UNIT* hUnit1, UNIT* hUnit2, int nMask);   // 0x00000001409FDFC0
int sub_00000001409FE110(UNIT* hUnit1, UNIT* hUnit2, int nArg3);   // 0x00000001409FE110
int UNITS_TestCollisionBetweenInteractingUnits(UNIT* pArg1, UNIT* pArg2, int nArg3);   // 0x00000001409FE3D0
int UNITS_TestCollisionByCoordinates(UNIT* pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001409FE570
int UNITS_GetHitClass(UNIT* pArg1);   // 0x00000001409FE640
int sub_00000001409FE6F0(UNIT* pArg1);   // 0x00000001409FE6F0
unsigned char UNITS_GetItemComponentId(UNIT* pArg1, UNIT* pArg2);   // 0x00000001409FE730
void UNITS_InitRightSkill(UNIT* pArg1);   // 0x00000001409FE850
void UNITS_InitLeftSkill(UNIT* pArg1);   // 0x00000001409FE900
void UNITS_InitSwitchRightSkill(UNIT* pArg1);   // 0x00000001409FE9B0
void UNITS_InitSwitchLeftSkill(UNIT* pArg1);   // 0x00000001409FEA80
void UNITS_GetRightSkillData(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x00000001409FEB50
void UNITS_GetLeftSkillData(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x00000001409FEC00
void UNITS_GetSwitchRightSkillDataResetRightSkill(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x00000001409FECB0
void UNITS_GetSwitchLeftSkillDataResetLeftSkill(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x00000001409FED80
void sub_00000001409FEE60(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x00000001409FEE60
void sub_00000001409FEF10(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x00000001409FEF10
void UNITS_SetWeaponGUID(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409FEFC0
void sub_00000001409FF050(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409FF050
int sub_00000001409FF0E0(void* pArg1);   // 0x00000001409FF0E0
int sub_00000001409FF100(void* pArg1);   // 0x00000001409FF100
bool sub_00000001409FF140(UNIT* player);   // 0x00000001409FF140
void UNITS_SetTimerArg(Object_1409FF260* hUnit, void* pArg2);   // 0x00000001409FF260
sub_00000001409FF2C0_Record* sub_00000001409FF2C0(UNIT* hUnit);   // 0x00000001409FF2C0
void sub_00000001409FF310(UNIT* pArg1);   // 0x00000001409FF310
void UnitFreeStaticPath(void* pArg1);   // 0x00000001409FF360
int sub_00000001409FF3C0(UNIT* pArg1);   // 0x00000001409FF3C0
bool sub_00000001409FF520(void* pArg1);   // 0x00000001409FF520
int sub_00000001409FF570(UNIT* pArg1);   // 0x00000001409FF570
int sub_00000001409FF670(UNIT* pArg1, UNIT* pArg2);   // 0x00000001409FF670
int sub_00000001409FF760(UNIT* pArg1, UNIT* pArg2);   // 0x00000001409FF760
int sub_00000001409FF7D0(UNIT* pArg1);   // 0x00000001409FF7D0
void* UNITS_GetObjectTxtRecordFromObject(UNIT* pArg1);   // 0x00000001409FF8A0
int sub_00000001409FF940(UNIT* pArg1, UNIT* hObject);   // 0x00000001409FF940
int sub_00000001409FFA20(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001409FFA20
int sub_00000001409FFBD0(Object_1409FFBD0* pArg1);   // 0x00000001409FFBD0
void UNITS_SetOverlay(void* pArg1, int nArg2, int nArg3);   // 0x00000001409FFC40
void TileSetPosition(Object_1409FFDA0* pArg1, int nArg2, int nArg3);   // 0x00000001409FFDA0
void TileSetRect(Object_1409FFE50* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001409FFE50
void sub_00000001409FFF20(Object_1409FFF20* pArg1, int nArg2);   // 0x00000001409FFF20
int sub_0000000140A00000(UNIT* pArg1);   // 0x0000000140A00000
int UNITS_GetInventoryGoldLimit(UNIT* pArg1);   // 0x0000000140A000F0
int sub_0000000140A00130(void* pArg1);   // 0x0000000140A00130
int sub_0000000140A00150(UNIT* pArg1);   // 0x0000000140A00150
void UNITS_MergeDualWieldWeaponStatLists(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140A001D0
void sub_0000000140A00380(UNIT* pArg1);   // 0x0000000140A00380
bool sub_0000000140A003D0(UNIT* hUnit);   // 0x0000000140A003D0
int sub_0000000140A006F0(void* pArg1, int nArg2);   // 0x0000000140A006F0
int sub_0000000140A00C10(UNIT* pArg1);   // 0x0000000140A00C10
void* sub_0000000140A044F0(Object_140A044F0* pArg1, Object_140A044F0_1* pArg2);   // 0x0000000140A044F0
void* sub_0000000140A04590(Object_140A04590* pArg1);   // 0x0000000140A04590
void* sub_0000000140A04780(void* pArg1);   // 0x0000000140A04780
void* D2PlayerDataStrc_Alloc(void* pArg1);   // 0x0000000140A04810
void* sub_0000000140A048A0(void* pArg1);   // 0x0000000140A048A0
void D2UnitStrc_Alloc(void* pArg1);   // 0x0000000140A048F0
char* sub_0000000140A04B20(char* szString);   // 0x0000000140A04B20
void* sub_0000000140A04BD0(Object_140A04BD0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140A04BD0
void* sub_0000000140A04C60(Object_140A04C60* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140A04C60
void* sub_0000000140A04CF0(Object_140A04CF0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140A04CF0
void* sub_0000000140A04E70(Object_140A04E70* pArg1, Object_140A04E70_1* pArg2);   // 0x0000000140A04E70
void* sub_0000000140A04EF0(Object_140A04EF0* pArg1);   // 0x0000000140A04EF0
void* D2MonsterLevelOverrideStrc(Object_140A04F50* pArg1);   // 0x0000000140A04F50
void* sub_0000000140A05000(Object_140A05000* pArg1);   // 0x0000000140A05000
sub_0000000140A05040_Value* sub_0000000140A05040(sub_0000000140A05040_Value* pValue);   // 0x0000000140A05040
void* sub_0000000140A05080(Object_140A05080* pArg1);   // 0x0000000140A05080
void* sub_0000000140A05100(Object_140A05100* pArg1);   // 0x0000000140A05100
void sub_0000000140A05330(Object_1402B3DB0* pObject);   // 0x0000000140A05330
void sub_0000000140A05380(void* pArg1);   // 0x0000000140A05380
void* sub_0000000140A05400(Object_140A05400* pArg1, Object_140A05400_1* pArg2);   // 0x0000000140A05400
void* sub_0000000140A05530(Object_140A05530* pArg1, Object_140A05530_1* pArg2);   // 0x0000000140A05530
void* sub_0000000140A09570(void* pObject, unsigned int nFlags);   // 0x0000000140A09570

// outside the folder
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
void sub_000000014037F860(void*, void*, unsigned char);   // 0x000000014037F860
void* sub_0000000140385C00(Object_140385C00*);   // 0x0000000140385C00
void* sub_0000000140387010(void*);   // 0x0000000140387010
void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
int UnitIsInTown(UNIT*);   // 0x0000000140391EC0
float sub_00000001403961C0(float);   // 0x00000001403961C0
void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
int sub_00000001403A66D0(int);   // 0x00000001403A66D0
int sub_00000001403A6770(void*);   // 0x00000001403A6770
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A91E0(void*);   // 0x00000001403A91E0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
int sub_000000014041DF40(int);   // 0x000000014041DF40
float sub_00000001404200A0(float);   // 0x00000001404200A0
float sub_0000000140420FB0(float);   // 0x0000000140420FB0
void* sub_000000014046CB80(void*);   // 0x000000014046CB80
void sub_000000014048D3E0(void*);   // 0x000000014048D3E0
void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int sub_00000001404AA320(int*);   // 0x00000001404AA320
void* bcMax(void*, void*);   // 0x00000001404AA3B0
int sub_00000001404D38A0(void*);   // 0x00000001404D38A0
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
int DataTablesGetNumOverlays(unsigned char);   // 0x0000000140506D40
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(void*);   // 0x0000000140508E30
void* sub_0000000140534B10(void*);   // 0x0000000140534B10
bool sub_00000001405581D0(D2AssertSite*, const char*, ...);   // 0x00000001405581D0
void* sub_0000000140571070(int);   // 0x0000000140571070
void* sub_000000014057F580(void*);   // 0x000000014057F580
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_00000001405DDAA0(void*);   // 0x00000001405DDAA0
void* sub_00000001405DE0D0(Object_1405DE0D0_1*);   // 0x00000001405DE0D0
unsigned char sub_00000001405DFF60(Object_1405DFF60*);   // 0x00000001405DFF60
float sub_00000001405EF1F0(float);   // 0x00000001405EF1F0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void* sub_000000014060CC40(void*, float);   // 0x000000014060CC40
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
void sub_0000000140638630(void*, void*, unsigned char);   // 0x0000000140638630
int sub_0000000140639780(int, int);   // 0x0000000140639780
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void sub_000000014063A410(void*);   // 0x000000014063A410
int sub_000000014065C780(void*);   // 0x000000014065C780
void* sub_000000014068C050(void*);   // 0x000000014068C050
float sub_0000000140739980(float);   // 0x0000000140739980
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void* sub_00000001408A5970(void*);   // 0x00000001408A5970
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int sub_000000014090D280(unsigned char, int);   // 0x000000014090D280
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_000000014090D340(ROOM*);   // 0x000000014090D340
void* sub_000000014090D8B0(void*);   // 0x000000014090D8B0
void sub_000000014090DB00(Object_14090DB00*);   // 0x000000014090DB00
void sub_000000014090DB40(void*);   // 0x000000014090DB40
int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0
void* sub_000000014090E170(void*);   // 0x000000014090E170
void* sub_000000014090E5C0(void*, int);   // 0x000000014090E5C0
void sub_0000000140911060(void*);   // 0x0000000140911060
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_0000000140912270(UNIT*);   // 0x0000000140912270
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void sub_0000000140913780(UNIT*);   // 0x0000000140913780
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int sub_0000000140914E60(unsigned char, Object_140914E60*, int, int, unsigned short);   // 0x0000000140914E60
void* sub_0000000140915D10(void*);   // 0x0000000140915D10
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140916410(unsigned char, void*, int, int, int);   // 0x0000000140916410
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
void* sub_000000014091D1D0(void*);   // 0x000000014091D1D0
void sub_000000014091E490(void*);   // 0x000000014091E490
void* sub_000000014091E600(void*, void*);   // 0x000000014091E600
void sub_0000000140921F40(void*);   // 0x0000000140921F40
void* sub_0000000140924740(unsigned char, void*, void*, int);   // 0x0000000140924740
void* sub_0000000140945410(void*);   // 0x0000000140945410
void sub_000000014095BC50(void*, void*);   // 0x000000014095BC50
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, void*);   // 0x000000014095E090
int sub_00000001409A33D0(void*, int, int, int);   // 0x00000001409A33D0
bool sub_00000001409A3E50(void*, void*, void*);   // 0x00000001409A3E50
bool sub_00000001409A3EF0(void*, void*, void*);   // 0x00000001409A3EF0
void sub_00000001409A4050(void*, void*);   // 0x00000001409A4050
bool sub_00000001409A4140(void*, void*, void*);   // 0x00000001409A4140
void* sub_00000001409A41B0(void*, void*);   // 0x00000001409A41B0
void* sub_00000001409A4300(void*, void*, void*, unsigned char);   // 0x00000001409A4300
void* sub_00000001409A43D0(void*);   // 0x00000001409A43D0
void* sub_00000001409A46B0(void*, void*, void*, unsigned char);   // 0x00000001409A46B0
void* sub_00000001409A4780(void*, void*, void*, void*, void*);   // 0x00000001409A4780
void* sub_00000001409A47F0(void*, void*, void*, void*, void*);   // 0x00000001409A47F0
void* sub_00000001409A4860(void*, void*);   // 0x00000001409A4860
void* sub_00000001409A4B10(void*);   // 0x00000001409A4B10
void* sub_00000001409A4B30(void*);   // 0x00000001409A4B30
void* sub_00000001409A4C40(Object_1409A4C40**, Object_1409A4C40*, void*);   // 0x00000001409A4C40
void* sub_00000001409A53E0();   // 0x00000001409A53E0
void sub_00000001409A5450(void*);   // 0x00000001409A5450
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
int sub_00000001409D3240(void*);   // 0x00000001409D3240
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
void* sub_00000001409D46E0();   // 0x00000001409D46E0
void sub_00000001409D49C0(void*, void*);   // 0x00000001409D49C0
D2SkillStrc* SKILLS_GetUsedSkillFromSkillList(D2SkillListStrc*);   // 0x00000001409D4A20
int SkillsGetItemId(void*);   // 0x00000001409D51D0
void sub_00000001409D5230(void*);   // 0x00000001409D5230
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409D6380(void*);   // 0x00000001409D6380
int SKILLS_CalculateMasteryBonus(void*, int);   // 0x00000001409D6A30
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int SKILLS_GetMinElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int SKILLS_GetElementalLength(unsigned char, void*, int, int, int);   // 0x00000001409D7240
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
int sub_00000001409D9330(int, int, int);   // 0x00000001409D9330
int sub_00000001409DCB60(UNIT*, int);   // 0x00000001409DCB60
bool sub_00000001409DCC30(void*);   // 0x00000001409DCC30
void sub_00000001409DCDE0(int, int, int, int, int, void*);   // 0x00000001409DCDE0
int sub_00000001409DF880(int, int*);   // 0x00000001409DF880
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void PATH_SetVelocity(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
int PATH_GetVelocity(D2DynamicPathStrc*);   // 0x00000001409E86B0
void PATH_SetNumberOfPathPoints(void*, int);   // 0x00000001409E8930
int PATH_GetPathPoints(Object_1409E8A10*, void**);   // 0x00000001409E8A10
unsigned char PATH_GetDirection(void*);   // 0x00000001409E8A50
float sub_00000001409E8A80(Object_1409E8A80*);   // 0x00000001409E8A80
unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
void PATH_SetDirection(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
int PATH_GetClientCoordX(const D2DynamicPathStrc*);   // 0x00000001409E8D00
int PATH_GetClientCoordY(const D2DynamicPathStrc*);   // 0x00000001409E8D30
void* sub_00000001409E8D60(D2DynamicPathStrc*);   // 0x00000001409E8D60
void PATH_SetRoom(Object_1409E8D90*, void*);   // 0x00000001409E8D90
int sub_00000001409E8E20(Object_1409E8E20*);   // 0x00000001409E8E20
void sub_00000001409E8E50(void*, int);   // 0x00000001409E8E50
void PATH_SetTargetPos(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_GetTargetTypeAndGUID(void*, void*, void*);   // 0x00000001409E91D0
int PATH_GetFootprintCollisionMaskExported(D2DynamicPathStrc*);   // 0x00000001409E9280
int PATH_SetType(D2DynamicPathStrc*, int);   // 0x00000001409E9480
int PATH_GetType(Object_1409E96E0*);   // 0x00000001409E96E0
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
unsigned short PATH_GetCollidedWithMask(void*);   // 0x00000001409E9C70
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
void PATH_AddCollisionFootprintForUnit(void*);   // 0x00000001409EA330
int PATH_RemoveCollisionFootprintForUnit(UNIT*, int);   // 0x00000001409EA510
int sub_00000001409EAAC0();   // 0x00000001409EAAC0
void PATH_SetDirectionToPoint(void*, int, int, int);   // 0x00000001409EAAD0
float sub_00000001409EAE70(void*);   // 0x00000001409EAE70
int sub_00000001409EB1E0(void*);   // 0x00000001409EB1E0
int sub_00000001409EB210(void*);   // 0x00000001409EB210
void sub_00000001409EF020(void*, int);   // 0x00000001409EF020
int sub_00000001409F4750(void*);   // 0x00000001409F4750
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
void* sub_0000000140A04490(void*);   // 0x0000000140A04490
void sub_0000000140A04610(void*, void*);   // 0x0000000140A04610
void sub_0000000140A046D0(void*, void*);   // 0x0000000140A046D0
void* sub_0000000140A04720(void*);   // 0x0000000140A04720
void* sub_0000000140A04750(void*);   // 0x0000000140A04750
int sub_0000000140A049E0(void*);   // 0x0000000140A049E0
void* sub_0000000140A04A10(void*);   // 0x0000000140A04A10
void* sub_0000000140A04A20(void*);   // 0x0000000140A04A20
void* sub_0000000140A04A40(void*);   // 0x0000000140A04A40
void* sub_0000000140A04A50(void*);   // 0x0000000140A04A50
void* sub_0000000140A04AD0(void*, void*, void*);   // 0x0000000140A04AD0
void* sub_0000000140A04B90(void*, void*);   // 0x0000000140A04B90
void sub_0000000140A04E20(void*);   // 0x0000000140A04E20
void* sub_0000000140A04EC0(void*);   // 0x0000000140A04EC0
void sub_0000000140A05270(void*);   // 0x0000000140A05270
void* sub_0000000140A05470(void*, void*);   // 0x0000000140A05470
void* sub_0000000140A054D0(void*, void*);   // 0x0000000140A054D0
bool sub_0000000140A05BF0(void*);   // 0x0000000140A05BF0
void* sub_0000000140A09670(void*);   // 0x0000000140A09670
void sub_0000000140A09730(void*, void*);   // 0x0000000140A09730
void sub_0000000140A09770(void*, void*);   // 0x0000000140A09770
void sub_0000000140A097B0(void*, void*);   // 0x0000000140A097B0
void* sub_0000000140A09B00(void*);   // 0x0000000140A09B00
void* sub_0000000140A09B20(void*);   // 0x0000000140A09B20
void* sub_0000000140A09B40(void*, void*);   // 0x0000000140A09B40
void* sub_0000000140A2E750();   // 0x0000000140A2E750
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
void sub_0000000140A360B0(void*, int, int, int, int, int);   // 0x0000000140A360B0
void sub_0000000140A36420(void*, int, int, int, int, int);   // 0x0000000140A36420
int sub_0000000140A36AA0(void*, void*, void*, int);   // 0x0000000140A36AA0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
unsigned char ItemGetBodyLoc(UNIT*);   // 0x0000000140A3F330
int ITEMS_CheckType(unsigned char, int, int);   // 0x0000000140A41060
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
bool ITEMS_GetComponent(UNIT*);   // 0x0000000140A41F50
int ITEMS_CheckIfThrowable(UNIT*);   // 0x0000000140A42290
unsigned char sub_0000000140A43C60(UNIT*);   // 0x0000000140A43C60
int ITEMS_CheckWeaponIfTwoHanded(void*);   // 0x0000000140A44FB0
unsigned short ITEMS_GetStrengthBonus(UNIT*);   // 0x0000000140A470B0
unsigned short ITEMS_GetDexBonus(UNIT*);   // 0x0000000140A471C0
unsigned short sub_0000000140A48A40(void*);   // 0x0000000140A48A40
bool ITEMS_GetHitClassFromItem(UNIT*);   // 0x0000000140A48D70
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
void sub_0000000140A650B0(void*);   // 0x0000000140A650B0
int PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
int sub_0000000140A6AAC0(void*);   // 0x0000000140A6AAC0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(void*);   // 0x0000000140A6CA10
void* INVENTORY_GetSecondaryWeapon(void*);   // 0x0000000140A6CBA0
void* INVENTORY_GetCompositItem(void*, unsigned char);   // 0x0000000140A6CD30
int INVENTORY_GetEquippedShield(void*, UNIT**);   // 0x0000000140A6F0A0
int INVENTORY_GetEquippedWeapon(void*, UNIT**, void*, void*);   // 0x0000000140A6F1B0
int INVENTORY_GetWieldType(void*, void*, unsigned char);   // 0x0000000140A704A0
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140A8CDB0(unsigned char, int, int);   // 0x0000000140A8CDB0
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
int MONSTERS_IsUndead(UNIT*);   // 0x0000000140ADBC60
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
void sub_0000000140ADD070(UNIT*, int*, int*);   // 0x0000000140ADD070
D2InventoryStrc* sub_0000000140ADD250(UNIT*);   // 0x0000000140ADD250
void* sub_0000000140AE6FF0(void*);   // 0x0000000140AE6FF0
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
int COMPOSIT_GetWeaponClassId(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
int sub_0000000140AF2360(void*);   // 0x0000000140AF2360
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70
int sub_0000000140AF8D50(unsigned char, void*, void*);   // 0x0000000140AF8D50
void* sub_0000000140AFCD70(void*);   // 0x0000000140AFCD70
void sub_0000000140AFCDA0(void*, void*, void*, unsigned char);   // 0x0000000140AFCDA0
void* sub_0000000140AFD170(void*);   // 0x0000000140AFD170
void sub_0000000140AFD4D0(void*);   // 0x0000000140AFD4D0
void* sub_0000000140AFD500(void*, void*);   // 0x0000000140AFD500
void* sub_0000000140AFD5A0(void*, void*);   // 0x0000000140AFD5A0
void sub_0000000140AFD680(void*);   // 0x0000000140AFD680
void sub_0000000140AFD6A0(void*);   // 0x0000000140AFD6A0
void* sub_0000000140AFD6F0(void*, void*);   // 0x0000000140AFD6F0
bool sub_0000000140AFD7B0(void*);   // 0x0000000140AFD7B0
bool sub_0000000140AFD7E0(unsigned char);   // 0x0000000140AFD7E0
bool sub_0000000140AFD7F0(unsigned char);   // 0x0000000140AFD7F0
void* sub_0000000140AFF700(void*, int, int);   // 0x0000000140AFF700
bool sub_0000000140AFF790(void*, void*);   // 0x0000000140AFF790
void sub_0000000140AFF8F0(void*, void*);   // 0x0000000140AFF8F0
void sub_0000000140B00000(void*, void*);   // 0x0000000140B00000
void* sub_0000000140B000C0(void*);   // 0x0000000140B000C0
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const UNIT*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFramePointsCount(const UNIT*);   // 0x0000000140B18B80
unsigned int DATATBLS_GetSeqFrameCount(const UNIT*);   // 0x0000000140B18BC0
unsigned int sub_0000000140B18C00(void*);   // 0x0000000140B18C00
void DATATBLS_ComputeSequenceAnimation(void*, int, int, void*, void*, void*, void*);   // 0x0000000140B18C50
int sub_0000000140B19760(void*, unsigned int, unsigned int);   // 0x0000000140B19760
void* sub_0000000140B2B440();   // 0x0000000140B2B440
void sub_0000000140B2B4E0(void*);   // 0x0000000140B2B4E0
void* sub_0000000140B2EB70(void*, unsigned char, int, unsigned short, int);   // 0x0000000140B2EB70
void sub_0000000140B2EC20(void*, unsigned char, int);   // 0x0000000140B2EC20
void* sub_0000000140B2EC70(void*, unsigned char);   // 0x0000000140B2EC70
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010
int D2Common_11098(D2FieldStrc*, int*, int*);   // 0x0000000140B52940
void* sub_0000000140B537C0(void*, int, int, int, void*, unsigned char);   // 0x0000000140B537C0
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_0000000141A00380();   // 0x0000000141A00380
void* sub_0000000141A00430();   // 0x0000000141A00430
void* sub_00000001436E8960();   // 0x00000001436E8960
void* sub_000000014379ECC0(void*, void*, int, int, int, int);   // 0x000000014379ECC0
void sub_00000001437D55F0(void*, unsigned long long);   // 0x00000001437D55F0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
void sub_00000001456DAEA0(void*);   // 0x00000001456DAEA0
