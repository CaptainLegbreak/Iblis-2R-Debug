#pragma once
// What the files of D2Common/Path share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2AssertSite;
struct D2AxisVectorStrc;
struct D2FixedPointCoords;
struct D2LinkCollideStrc;
struct D2PathCoordStrc;
struct D2PathInfoStrc;
struct D2RoomStrc;
struct D2SkillStrc;
struct D2Vector;
struct Object_140388AC0_1;
struct Object_140396180;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_14073C0F0;
struct Object_14073C0F0_2;
struct Object_14073C0F0_3;
struct Object_14090B9F0;
struct Object_1409E8710;
struct Object_1409E8770;
struct Object_1409E8900;
struct Object_1409E8980;
struct Object_1409E8A10;
struct Object_1409E8AC0;
struct Object_1409E8D00;
struct Object_1409E8D30;
struct Object_1409E8D90;
struct Object_1409E8E20;
struct Object_1409E8EC0;
struct Object_1409E8EF0;
struct Object_1409E8FF0;
struct Object_1409E91D0_1;
struct Object_1409E91D0_2;
struct Object_1409E9420;
struct Object_1409E96E0;
struct Object_1409E97B0;
struct Object_1409E97E0;
struct Object_1409E9810;
struct Object_1409E98A0;
struct Object_1409E9B00_1;
struct Object_1409E9B70;
struct Object_1409E9BF0;
struct Object_1409E9D90;
struct Object_1409E9F30;
struct Object_1409E9F60;
struct Object_1409EA2D0;
struct Object_1409EA830;
struct Object_1409EA860;
struct Object_1409EAB70;
struct Object_1409EB670;
struct Object_1409EB670_1;
struct Object_1409EBE70;
struct Object_1409EBE70_1;
struct Object_1409ED610;
struct Object_1409EF020;
struct Object_1409EF050;
struct Object_1409F1710;
struct Object_1409F2290;
struct Object_1409F2320;
struct Object_1409F2400;
struct Object_1409F2690;
struct Object_140A65CD0_1;
struct Object_140A66210;
struct Object_140A66210_1;
struct Object_140A66210_3;
struct Object_140A66210_4;
struct Object_140A66650;
struct Object_140AD21D0_1;
struct Object_140AD2670_1;
struct Object_140AD26B0_1;
struct Object_140AD2780;
struct Object_140AD28D0;
struct Object_140AD2990;
struct Object_140AD2A00;
struct Object_140AD3060_1;
struct Object_140AD31A0;
struct Object_140AD3320;
struct Object_140AD3560;
struct Object_140AD55F0_1;
struct Object_140AD6AF0;
struct Object_140AD9110;
struct Object_140AD95B0;
struct Object_140AD95B0_1;
struct Object_140ADAC10_1;
struct Object_140ADAC10_2;
struct Object_140B07FB0;
struct Object_140B080F0;
struct Object_140B080F0_1;
struct Object_140B08390;
struct Object_140B08390_1;
struct Object_140B08640_2;
struct Object_140B08A30;
struct Object_140B08A30_1;
struct Object_140B08BD0_1;
struct Object_140B08C20;
struct Object_140B08C20_1;
struct Object_140B09040;
struct Object_140B79DD0;
struct Object_140B7BFE0;
struct Object_140B7C4E0;
struct Object_140B7E280_2;
struct Object_140B7E280_3;
struct Object_140B7E280_4;
struct Object_140B7EA10_1;
struct PathTrail;
struct Room;
struct Room_140263330;

// IDAstar.cpp
int sub_0000000140B7BFE0(Object_140B7BFE0* pArg1);   // 0x0000000140B7BFE0

// Path.cpp
void PATH_AllocDynamicPath(void* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5);   // 0x00000001409E7210
void sub_00000001409E7A80(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x00000001409E7A80
int PATH_CalculatePath(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409E7B60
void sub_00000001409E82A0(UNIT* pArg1);   // 0x00000001409E82A0
void sub_00000001409E8340(UNIT* pArg1, int nArg2);   // 0x00000001409E8340
void sub_00000001409E8410(UNIT* pArg1, int nArg2);   // 0x00000001409E8410
void sub_00000001409E8570(void* pArg1, int nArg2);   // 0x00000001409E8570
int PATH_GetMaxVelocity(Object_1409E8710* pArg1);   // 0x00000001409E8710
int PATH_GetAcceleration(Object_1409E8770* pArg1);   // 0x00000001409E8770
void sub_00000001409E88D0(UNIT* pArg1, int nArg2);   // 0x00000001409E88D0
int sub_00000001409E8900(Object_1409E8900* pArg1);   // 0x00000001409E8900
int PATH_GetCurrentPointIndex(Object_1409E8980* pArg1);   // 0x00000001409E8980
int PATH_GetPathPoints(Object_1409E8A10* pArg1, void** pArg2);   // 0x00000001409E8A10
unsigned char PATH_GetDirection(void* pArg1);   // 0x00000001409E8A50
unsigned char sub_00000001409E8AC0(Object_1409E8AC0* pArg1);   // 0x00000001409E8AC0
void sub_00000001409E8B00(void* pArg1, unsigned char nArg2);   // 0x00000001409E8B00
int sub_00000001409E8CC0(void* pArg1);   // 0x00000001409E8CC0
int PATH_GetClientCoordX(Object_1409E8D00* pArg1);   // 0x00000001409E8D00
int PATH_GetClientCoordY(Object_1409E8D30* pArg1);   // 0x00000001409E8D30
void PATH_SetRoom(Object_1409E8D90* pArg1, void* pArg2);   // 0x00000001409E8D90
int sub_00000001409E8E20(Object_1409E8E20* pArg1);   // 0x00000001409E8E20
int sub_00000001409E8EC0(Object_1409E8EC0* pArg1);   // 0x00000001409E8EC0
void PATH_SetTargetPos(Object_1409E8EF0* pArg1, unsigned int nArg2, unsigned int nArg3);   // 0x00000001409E8EF0
void PATH_SetTargetCoordFromClient(Object_1409E8FF0* pArg1, unsigned int nArg2, unsigned int nArg3);   // 0x00000001409E8FF0
int sub_00000001409E90C0(void* pArg1);   // 0x00000001409E90C0
int sub_00000001409E9110(void* pArg1);   // 0x00000001409E9110
void PATH_SetPathTarget(void* pArg1, void* pArg2);   // 0x00000001409E9160
void PATH_GetTargetTypeAndGUID(void* pArg1, Object_1409E91D0_1* pArg2, Object_1409E91D0_2* pArg3);   // 0x00000001409E91D0
int PATH_GetMoveTestCollisionMask(Object_1409E9420* pArg1);   // 0x00000001409E9420
int PATH_GetType(Object_1409E96E0* pArg1);   // 0x00000001409E96E0
void PATH_SetNewDistance(void* pArg1, unsigned char nArg2);   // 0x00000001409E9710
bool PATH_GetMaxDistance(Object_1409E97B0* pArg1);   // 0x00000001409E97B0
void PATH_SetDist(Object_1409E97E0* pArg1, unsigned char nArg2);   // 0x00000001409E97E0
bool sub_00000001409E9810(Object_1409E9810* pArg1);   // 0x00000001409E9810
void sub_00000001409E9840(void* pArg1, unsigned char nArg2);   // 0x00000001409E9840
void sub_00000001409E98A0(Object_1409E98A0* pArg1, float fArg2);   // 0x00000001409E98A0
void sub_00000001409E9AA0(int* pArg1, int nArg2);   // 0x00000001409E9AA0
int sub_00000001409E9B00(void* pArg1, Object_1409E9B00_1* pArg2);   // 0x00000001409E9B00
int sub_00000001409E9B70(Object_1409E9B70* pArg1);   // 0x00000001409E9B70
int sub_00000001409E9BF0(Object_1409E9BF0* pArg1);   // 0x00000001409E9BF0
void sub_00000001409E9CF0(void* pArg1, int nArg2);   // 0x00000001409E9CF0
void PATH_ClearPreviousTargetPoint(Object_1409E9D90* pArg1);   // 0x00000001409E9D90
void sub_00000001409E9E30(void* pArg1, unsigned char nArg2, unsigned char nArg3);   // 0x00000001409E9E30
int sub_00000001409E9F30(Object_1409E9F30* pArg1);   // 0x00000001409E9F30
int sub_00000001409E9F60(Object_1409E9F60* pArg1);   // 0x00000001409E9F60
int PATH_GetUnitCollisionPattern(UNIT* pArg1);   // 0x00000001409E9F90
void PATH_SetUnitCollisionPattern(UNIT* pArg1, int nArg2);   // 0x00000001409E9FC0
void sub_00000001409EA000(UNIT* pArg1, int nArg2);   // 0x00000001409EA000
void sub_00000001409EA070(UNIT* pArg1);   // 0x00000001409EA070
void sub_00000001409EA170(void* pArg1, int nArg2);   // 0x00000001409EA170
int PATH_ComputeSquaredDistance(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001409EA270
int sub_00000001409EA2D0(Object_1409EA2D0* pArg1);   // 0x00000001409EA2D0
void sub_00000001409EA300(void* pArg1);   // 0x00000001409EA300
void PATH_AddCollisionFootprintForUnit(void* pArg1);   // 0x00000001409EA330
int PATH_RemoveCollisionFootprintForUnit(UNIT* pArg1, int nArg2);   // 0x00000001409EA510
int sub_00000001409EA830(Object_1409EA830* pArg1);   // 0x00000001409EA830
int sub_00000001409EA860(Object_1409EA860* pArg1);   // 0x00000001409EA860
int sub_00000001409EA890(unsigned char nArg1, int nArg2);   // 0x00000001409EA890
int sub_00000001409EA9B0(UNIT* pArg1, int nArg2);   // 0x00000001409EA9B0
int sub_00000001409EAAC0();   // 0x00000001409EAAC0
void PATH_SetDirectionToPoint(void** pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001409EAAD0
void sub_00000001409EAB70(void* pArg1, Object_1409EAB70* pArg2);   // 0x00000001409EAB70
void PATH_RemoveCollisionFootprint(UNIT* pUnit);   // 0x00000001409EAC40
int sub_00000001409EAC80(UNIT* pArg1);   // 0x00000001409EAC80
int sub_00000001409EACE0(int nArg1, void** pArg2);   // 0x00000001409EACE0
void sub_00000001409EAD20();   // 0x00000001409EAD20
int sub_00000001409EAE00();   // 0x00000001409EAE00
void* sub_00000001409EAE10(void* pArg1);   // 0x00000001409EAE10
float sub_00000001409EAE70(void* pArg1);   // 0x00000001409EAE70
int sub_00000001409EAFE0(void* pArg1);   // 0x00000001409EAFE0
int sub_00000001409EB030(void* pArg1);   // 0x00000001409EB030
int sub_00000001409EB080(void* pArg1);   // 0x00000001409EB080
int sub_00000001409EB0D0(void* pArg1);   // 0x00000001409EB0D0
int sub_00000001409EB120(void* pArg1);   // 0x00000001409EB120
int sub_00000001409EB180(void* pArg1);   // 0x00000001409EB180
int sub_00000001409EB1E0(void* pArg1);   // 0x00000001409EB1E0
bool sub_00000001409EB240(void* pArg1);   // 0x00000001409EB240
int sub_00000001409EB290(void* pArg1);   // 0x00000001409EB290
bool sub_00000001409EB2E0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void** pArg6);   // 0x00000001409EB2E0
bool sub_00000001409EB3D0(unsigned char nArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4, D2LinkCollideStrc* pArg5, void* pArg6);   // 0x00000001409EB3D0
bool sub_00000001409EB670(Object_1409EB670* pArg1, Object_1409EB670_1* pArg2);   // 0x00000001409EB670
void sub_00000001409EBE70(Object_1409EBE70* pArg1, Object_1409EBE70_1* pArg2, void* pArg3);   // 0x00000001409EBE70
void sub_00000001409ED5E0(void* pArg1, unsigned char nArg2);   // 0x00000001409ED5E0
void sub_00000001409ED610(Object_1409ED610* pArg1, float fArg2);   // 0x00000001409ED610
void sub_00000001409ED760(UNIT* pArg1);   // 0x00000001409ED760
void sub_00000001409ED8B0(UNIT* pArg1);   // 0x00000001409ED8B0
void sub_00000001409EDA10(void* pArg1);   // 0x00000001409EDA10
void sub_00000001409EDA90(UNIT* pArg1);   // 0x00000001409EDA90
bool sub_00000001409EDB10(UNIT* pArg1, unsigned char nArg2);   // 0x00000001409EDB10
void sub_00000001409EDC00(void* pArg1);   // 0x00000001409EDC00
void sub_00000001409EDDC0(void* pArg1, unsigned char nArg2, float fArg3);   // 0x00000001409EDDC0
void sub_00000001409EEA40(int nArg1);   // 0x00000001409EEA40
void sub_00000001409EF020(Object_1409EF020* pArg1, int nArg2);   // 0x00000001409EF020
void sub_00000001409EF050(Object_1409EF050* pArg1, int nArg2);   // 0x00000001409EF050
void* sub_00000001409F1710(Object_1409F1710* pArg1, void* pArg2);   // 0x00000001409F1710
bool sub_00000001409F19C0(float fArg1, float fArg2, float fArg3);   // 0x00000001409F19C0
float sub_00000001409F1CE0(float fArg1, float fArg2, float fArg3, float fArg4, float fArg5);   // 0x00000001409F1CE0
float sub_00000001409F1D60(float fArg1, float fArg2, float fArg3, float fArg4, float fArg5);   // 0x00000001409F1D60
int sub_00000001409F1FB0(unsigned short nArg1);   // 0x00000001409F1FB0
void* sub_00000001409F2290(Object_1409F2290* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409F2290
void* sub_00000001409F2320(Object_1409F2320* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409F2320
void* sub_00000001409F2400(Object_1409F2400* pArg1);   // 0x00000001409F2400
void* sub_00000001409F2690(Object_1409F2690* pArg1, unsigned long long nArg2);   // 0x00000001409F2690
bool sub_00000001409F2D60(void* pArg1, void* pArg2);   // 0x00000001409F2D60
int sub_00000001409F2FF0(void* pTarget, const char* pszFormat, ...);   // 0x00000001409F2FF0
int sub_00000001409F3040(void* pArg1, const char* pArg2, char* pArg3);   // 0x00000001409F3040
float sub_00000001409F3520(float fArg1);   // 0x00000001409F3520
float sub_00000001409F3640(float fArg1, float fArg2, float fArg3);   // 0x00000001409F3640
int sub_00000001409F3770(void* pArg1);   // 0x00000001409F3770

// PathMisc.cpp
int sub_0000000140AD21D0(Object_140AD21D0_1* pArg1);   // 0x0000000140AD21D0
int sub_0000000140AD2670(Object_140AD2670_1* pArg1);   // 0x0000000140AD2670
int sub_0000000140AD26B0(Object_140AD26B0_1* pArg1);   // 0x0000000140AD26B0
int sub_0000000140AD2780(Object_140AD2780* pArg1);   // 0x0000000140AD2780
int sub_0000000140AD28D0(Object_140AD28D0* pArg1);   // 0x0000000140AD28D0
int sub_0000000140AD2990(Object_140AD2990* pArg1);   // 0x0000000140AD2990
int PATH_Knockback_Server(Object_140AD2A00* pArg1);   // 0x0000000140AD2A00
void sub_0000000140AD3010(D2PathInfoStrc* pArg1);   // 0x0000000140AD3010
int sub_0000000140AD3060(Object_140AD3060_1* pArg1);   // 0x0000000140AD3060
int sub_0000000140AD31A0(unsigned int nArg1, int nArg2, void* pArg3, int nArg4, Object_140AD31A0* pArg5);   // 0x0000000140AD31A0
bool sub_0000000140AD3320(Object_140AD3320* pArg1);   // 0x0000000140AD3320
void sub_0000000140AD3560(void* pArg1, Object_140AD3560* pArg2, PathTrail* pArg3, int nArg4, unsigned char nArg5);   // 0x0000000140AD3560
bool sub_0000000140AD4470(UNIT* player, unsigned int nArg2, Object_140396180* pArg3, Object_140396180* pArg4, void** pArg5);   // 0x0000000140AD4470
int sub_0000000140AD55F0(Object_140AD55F0_1* pArg1);   // 0x0000000140AD55F0
void sub_0000000140AD5840(D2PathInfoStrc* ptInfo, const D2Vector& tFrom, const D2Vector& tDirection, int nMaxDistance, D2PathCoordStrc* ptBest, float* pfDistance, float* pfDot, unsigned short* pnBlocked);   // 0x0000000140AD5840
int sub_0000000140AD5DB0(D2PathInfoStrc* pArg1);   // 0x0000000140AD5DB0
void PATH_GetScaledDirectionVector(int nArg1, int nArg2, int nArg3, Object_140AD6AF0* pArg4);   // 0x0000000140AD6AF0
void* sub_0000000140AD9110(Object_140AD9110* pArg1, Object_140AD9110* pArg2, void** pArg3, unsigned char nArg4);   // 0x0000000140AD9110
bool sub_0000000140AD95B0(Object_140AD95B0* pArg1, Object_140AD95B0_1* pArg2);   // 0x0000000140AD95B0
void* sub_0000000140ADA700(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140ADA700
void* sub_0000000140ADAC10(Object_140ADAC10_1* pArg1, Object_140ADAC10_2* pArg2);   // 0x0000000140ADAC10

// PathUtil.cpp
int sub_0000000140B07A50(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140B07A50
bool sub_0000000140B07AB0(int nArg1, int nArg2, int nArg3);   // 0x0000000140B07AB0
unsigned char sub_0000000140B07B30(int nArg1, int nArg2, int nArg3, int* pArg4, int* pArg5);   // 0x0000000140B07B30
void sub_0000000140B07C30(int nArg1, int nArg2, int* pArg3);   // 0x0000000140B07C30
void sub_0000000140B07D00(int nArg1, int nArg2, int* pArg3);   // 0x0000000140B07D00
int sub_0000000140B07DD0(unsigned int nArg1, unsigned int nArg2);   // 0x0000000140B07DD0
int sub_0000000140B07E20(unsigned int nArg1, unsigned int nArg2);   // 0x0000000140B07E20
void sub_0000000140B07EC0(int* pArg1, int* pArg2);   // 0x0000000140B07EC0
void sub_0000000140B07FB0(Object_140B07FB0* ptPath);   // 0x0000000140B07FB0
int sub_0000000140B080F0(Object_140B080F0_1* pArg1, Object_140B080F0* pArg2);   // 0x0000000140B080F0
void sub_0000000140B08390(Object_140B08390_1* pArg1, Object_140B08390* ptPath);   // 0x0000000140B08390
int sub_0000000140B08510(unsigned int nArg1, unsigned int nArg2);   // 0x0000000140B08510
void* sub_0000000140B085C0(unsigned int nArg1);   // 0x0000000140B085C0
int sub_0000000140B08610(void* pArg1);   // 0x0000000140B08610
unsigned char sub_0000000140B08640(unsigned int nArg1, unsigned int nArg2, void* pArg3, int nArg4, Object_140B08640_2* pArg5);   // 0x0000000140B08640
bool sub_0000000140B08880(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B08880
unsigned char sub_0000000140B08950(int nArg1, int nArg2, int* pArg3, int nArg4);   // 0x0000000140B08950
int sub_0000000140B08A30(Object_140B08A30* ptPath, int nArg2, Object_140B08A30_1* ptGameCoord);   // 0x0000000140B08A30
int sub_0000000140B08BD0(Object_140B08BD0_1* pArg1, D2PathCoordStrc* pArg2);   // 0x0000000140B08BD0
int sub_0000000140B08C20(Object_140B08C20* pArg1, unsigned int nArg2, Object_140B08C20_1* pArg3);   // 0x0000000140B08C20
int sub_0000000140B08C90(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140B08C90
void sub_0000000140B08F60(int nArg1, int nArg2, int nArg3, int nArg4, int* pArg5);   // 0x0000000140B08F60
int sub_0000000140B09040(Object_140B09040* pArg1);   // 0x0000000140B09040
bool sub_0000000140B09870(int* pArg1, int* pArg2, int* pArg3);   // 0x0000000140B09870
int sub_0000000140B098D0(int nArg1, int nArg2);   // 0x0000000140B098D0

// PathWF.cpp
int sub_0000000140B7D300(D2PathInfoStrc* ptPathInfo);   // 0x0000000140B7D300
int sub_0000000140B7E280(D2PathInfoStrc* pArg1, int nArg2, Object_140B7E280_4* pArg3, Object_140B7E280_2* pArg4, Object_140B7E280_3* pArg5, int nArg6, int nArg7);   // 0x0000000140B7E280
int sub_0000000140B7EA10(int nArg1, D2PathCoordStrc* pArg2, Object_140B7EA10_1* pArg3, int nArg4, unsigned char nArg5);   // 0x0000000140B7EA10

// Step.cpp
int sub_0000000140A651C0(UNIT* pArg1, float fArg2, unsigned char nArg3);   // 0x0000000140A651C0
void PathStepVisual(UNIT* pArg1, float fArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000140A65470
int sub_0000000140A65700(Object_140A66650* pArg1, UNIT* hUnit, Room_140263330* pArg3, int nArg4, int nArg5);   // 0x0000000140A65700
void D2Common_10235_PATH_UpdateRiderPath(void* pArg1, void* pArg2);   // 0x0000000140A65970
int sub_0000000140A65AC0(UNIT* pArg1);   // 0x0000000140A65AC0
int sub_0000000140A65B80(UNIT* pArg1, int nArg2);   // 0x0000000140A65B80
int sub_0000000140A65CD0(Object_140A65CD0_1* pArg1, int nArg2, int nArg3);   // 0x0000000140A65CD0
int PATH_GetDirectionBetweenFixedPoints(D2FixedPointCoords tFrom, D2FixedPointCoords tTo);   // 0x0000000140A661D0
void sub_0000000140A66210(Object_140A66210 tArg1, Object_140A66210_1 tArg2, Object_140A66210_3* pArg3, Object_140A66210_4* pArg4);   // 0x0000000140A66210
void sub_0000000140A66420(unsigned int nArg1, unsigned int nArg2, void* pArg3, void* pArg4);   // 0x0000000140A66420
void* sub_0000000140A68390(UNIT* pArg1);   // 0x0000000140A68390
float sub_0000000140A69DF0(float* pArg1, float* pArg2, float* pArg3, float fArg4, float fArg5);   // 0x0000000140A69DF0

// outside the folder
void* sub_0000000140335550(unsigned long long, void*);   // 0x0000000140335550
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
int sub_0000000140367DA0();   // 0x0000000140367DA0
void* sub_0000000140388AC0(float, Object_140388AC0_1*);   // 0x0000000140388AC0
void* sub_0000000140388C40(void*, void*);   // 0x0000000140388C40
float sub_0000000140396180(Object_140396180*);   // 0x0000000140396180
float sub_00000001403961C0(float);   // 0x00000001403961C0
int sub_00000001403A6760(void*);   // 0x00000001403A6760
void* sub_000000014040E7A0(void*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(void*, void*);   // 0x000000014040E800
float bcAbs(float);   // 0x000000014041B140
int sub_000000014041DF40(int);   // 0x000000014041DF40
void* sub_000000014046CB80(void*);   // 0x000000014046CB80
void* bcMax(int*, int*);   // 0x00000001404AA3B0
int sub_00000001404D38A0(void*);   // 0x00000001404D38A0
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
float sub_0000000140508DE0(Object_140508DE0*, Object_140508DE0_1*);   // 0x0000000140508DE0
float sub_0000000140508E30(void*);   // 0x0000000140508E30
void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
bool sub_00000001405349A0(void*);   // 0x00000001405349A0
void* sub_0000000140534B10(void*);   // 0x0000000140534B10
void* sub_0000000140534B80(void*);   // 0x0000000140534B80
float sub_00000001405352B0(void*);   // 0x00000001405352B0
bool sub_0000000140546760(D2AssertSite*, void* const&);   // 0x0000000140546760
void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950
void* sub_00000001405EDAB0(void*, void*);   // 0x00000001405EDAB0
const int& sub_0000000140618580(const int&, const int&);   // 0x0000000140618580
void* sub_0000000140638720(void*);   // 0x0000000140638720
bool bcIsZeroSafe(float);   // 0x0000000140732870
float sub_0000000140739980(float);   // 0x0000000140739980
int sub_000000014073A940(float*);   // 0x000000014073A940
bool sub_000000014073B010(void*, void*);   // 0x000000014073B010
D2Vector sub_000000014073B180(const D2Vector&);   // 0x000000014073B180
void* sub_000000014073BC30(void*, void*, void*);   // 0x000000014073BC30
void* sub_000000014073C0F0(Object_14073C0F0*, Object_14073C0F0_2*, Object_14073C0F0_3*);   // 0x000000014073C0F0
void* DUNGEON_GetRoomCoordinates(Object_14090B9F0*, void*);   // 0x000000014090B9F0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
void DUNGEON_ClientToGameCoords(void*, void*);   // 0x00000001409D1450
void sub_00000001409D15D0(void*, void*);   // 0x00000001409D15D0
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409EEF40(void*, void*);   // 0x00000001409EEF40
int sub_00000001409EF080(unsigned char, void*, void*);   // 0x00000001409EF080
void* sub_00000001409F1860(void*, void*);   // 0x00000001409F1860
bool sub_00000001409F1900(D2AssertSite*, const char*);   // 0x00000001409F1900
int sub_00000001409F2040(int);   // 0x00000001409F2040
int sub_00000001409F20D0(void*);   // 0x00000001409F20D0
void* sub_00000001409F20F0(void*, void*);   // 0x00000001409F20F0
void sub_00000001409F21A0(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001409F21A0
void sub_00000001409F25B0(void*);   // 0x00000001409F25B0
bool sub_00000001409F26F0(void*);   // 0x00000001409F26F0
void* sub_00000001409F2F30(void*);   // 0x00000001409F2F30
void* sub_00000001409F2F90(void*);   // 0x00000001409F2F90
void sub_00000001409F3200(void*, void*);   // 0x00000001409F3200
void sub_00000001409F3240(void*, void*);   // 0x00000001409F3240
void* sub_00000001409F3480(void*);   // 0x00000001409F3480
void* sub_00000001409F3760(void*);   // 0x00000001409F3760
void* sub_00000001409F3780(void*);   // 0x00000001409F3780
int UnitTestFlag(void*, unsigned int);   // 0x00000001409F3900
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F7240(UNIT*);   // 0x00000001409F7240
int UNITS_GetCollisionMask(UNIT*);   // 0x00000001409F74C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
int sub_00000001409F88D0(void*);   // 0x00000001409F88D0
int sub_00000001409F8BB0(void*);   // 0x00000001409F8BB0
int ObjectGetTxtFlagFC(void*);   // 0x00000001409F8C70
int UNITS_TestCollisionBetweenInteractingUnits(void*, void*, int);   // 0x00000001409FE3D0
int sub_00000001409FF670(UNIT*, UNIT*);   // 0x00000001409FF670
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
unsigned short sub_0000000140A35740(D2RoomStrc*, int, int, int, int);   // 0x0000000140A35740
int sub_0000000140A35850(D2RoomStrc*, int, int, int, int);   // 0x0000000140A35850
int sub_0000000140A35960(void*, unsigned short, unsigned short, void*, void*, int, int);   // 0x0000000140A35960
void sub_0000000140A35FE0(void*, int, int, int, int);   // 0x0000000140A35FE0
void sub_0000000140A360B0(ROOM*, int, int, int, int, int);   // 0x0000000140A360B0
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, unsigned int);   // 0x0000000140A36170
void sub_0000000140A36360(void*, int, int, int, int);   // 0x0000000140A36360
void sub_0000000140A36420(void*, int, int, int, int, int);   // 0x0000000140A36420
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
unsigned short sub_0000000140A37FB0(void*, int, int, int, int, int, int, int);   // 0x0000000140A37FB0
unsigned short sub_0000000140A38080(ROOM*, int, int, int, int, int, int, int);   // 0x0000000140A38080
void sub_0000000140A381F0(ROOM*, int, int, void*, int, int, int, int);   // 0x0000000140A381F0
int sub_0000000140A38260(void*, int, int, void*, int, int, int, int);   // 0x0000000140A38260
int sub_0000000140A382D0(ROOM*, int, int, Room_140263330*, int, int, int, int, int);   // 0x0000000140A382D0
unsigned short sub_0000000140A383B0(void*, int, int, void*, int, int, int, int, int);   // 0x0000000140A383B0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void sub_0000000140AD92F0(void*, void*, void*, void*, void*);   // 0x0000000140AD92F0
void* sub_0000000140AD9380(void*);   // 0x0000000140AD9380
void sub_0000000140AD9550(D2AxisVectorStrc*);   // 0x0000000140AD9550
void sub_0000000140AD9570(void*);   // 0x0000000140AD9570
void* sub_0000000140ADAC80(void*, void*);   // 0x0000000140ADAC80
const D2Vector* sub_0000000140ADAD10(D2AxisVectorStrc*);   // 0x0000000140ADAD10
const D2Vector* sub_0000000140ADADA0(D2AxisVectorStrc*);   // 0x0000000140ADADA0
int sub_0000000140ADBEE0(UNIT*);   // 0x0000000140ADBEE0
int sub_0000000140B79DD0(Object_140B79DD0*);   // 0x0000000140B79DD0
unsigned short sub_0000000140B7C190(Object_140B7C4E0, Object_140B7C4E0);   // 0x0000000140B7C190
void sub_0000000140B7E130(void*, void*);   // 0x0000000140B7E130
float sub_0000000141973960(int);   // 0x0000000141973960
float sub_00000001419739A0(int);   // 0x00000001419739A0
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0
unsigned long long sub_0000000143794D30();   // 0x0000000143794D30
void* sub_0000000143794D50();   // 0x0000000143794D50
void* sub_000000014379ECC0(void*, void*, int, int, int, int);   // 0x000000014379ECC0
bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
unsigned long SStrVPrintf(char*, unsigned long long, const char*, char*);   // 0x00000001437DD010
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
