#pragma once
// What the files of D2Client/Draw share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct Buffer;
struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_14040D610;
struct Object_14040DB70;
struct Object_14041E630_1;
struct Object_1404687D0_3;
struct Object_140468C10;
struct Object_140468D10;
struct Object_140468DB0;
struct Object_140468ED0;
struct Object_140468FB0;
struct Object_140469030;
struct Object_140469250_1;
struct Object_140469250_2;
struct Object_140469250_3;
struct Object_140469250_4;
struct Object_140469620_1;
struct Object_140469620_3;
struct Object_140469620_4;
struct Object_140469620_5;
struct Object_14046CBB0;
struct Object_14046CC40;
struct Object_14046CCD0;
struct Object_14046CD30;
struct Object_14046CE50;
struct Object_14046CED0;
struct Object_14046CED0_1;
struct Object_14046D000;
struct Object_14046D0C0;
struct Object_1404EF020;
struct Object_1404EF020_1;
struct Object_1404EF020_2;
struct Object_1404EF2A0;
struct Object_14068CD10;
struct Object_14068CE50;
struct Object_140714910;
struct Object_140715020;
struct Object_140715020_2;
struct Object_140715350;
struct Object_1407154F0;
struct Object_1407154F0_1;
struct Object_140716760;
struct Object_140716820_1;
struct Object_14090B890;
struct Object_14090B9C0;
struct Object_14149FC30;
struct Object_1414A1450;
struct Object_1414A1450_1;
struct Object_143EA7800;
struct Object_143EA7800_1;
struct Object_143EA7800_2;
struct Object_143EA7800_3;
struct OsMemoryStatus;
struct Range_1404EBFE0;
struct Registry_1409A3300;
struct Vector3_14046D2F0;
struct sub_000000014068CC60_Object;
struct sub_0000000142E707A0_Record;

// Tween.cpp
float sub_000000014068CC60(sub_000000014068CC60_Object* pObject);   // 0x000000014068CC60
bool sub_000000014068CC90(sub_000000014068CC60_Object* pArg1);   // 0x000000014068CC90
void sub_000000014068CCD0(sub_000000014068CC60_Object* pArg1, unsigned char nArg2);   // 0x000000014068CCD0
void sub_000000014068CD10(Object_14068CD10* pArg1);   // 0x000000014068CD10
void* sub_000000014068CE50(Object_14068CE50* pArg1, int nArg2, int nArg3, float fArg4, float fArg5, void* pArg6);   // 0x000000014068CE50
float sub_000000014068CF30(int nArg1, float fArg2);   // 0x000000014068CF30
float sub_000000014068CFF0(int nArg1, float fArg2);   // 0x000000014068CFF0
double sub_000000014068DAF0(long long nArg1, long long nArg2);   // 0x000000014068DAF0

// dCore.cpp
void DrawUpdateFPS();   // 0x00000001404E9A30
void sub_00000001404EA340();   // 0x00000001404EA340
void sub_00000001404EA3D0();   // 0x00000001404EA3D0
void sub_00000001404EA420();   // 0x00000001404EA420
void sub_00000001404EA460();   // 0x00000001404EA460
void sub_00000001404EA4F0();   // 0x00000001404EA4F0
void sub_00000001404EAC50();   // 0x00000001404EAC50
void DrawUpdatePingometer();   // 0x00000001404EACA0
void sub_00000001404EB2B0();   // 0x00000001404EB2B0
void DrawUpdateFPSometer();   // 0x00000001404EB310
int sub_00000001404EB840(void* pArg1);   // 0x00000001404EB840
void sub_00000001404EBC60();   // 0x00000001404EBC60
void sub_00000001404EBE50(int nArg1, int nArg2);   // 0x00000001404EBE50
void sub_00000001404EBFE0(const char* szFormat, float fValue, const Range_1404EBFE0* pRange, int nX, int nY);   // 0x00000001404EBFE0
void sub_00000001404ED2D0(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001404ED2D0
void sub_00000001404ED300(Registry_1409A3300* pArg1, void* pArg2);   // 0x00000001404ED300
void* sub_00000001404EF020(Object_1404EF020* pArg1, Object_1404EF020_2* pArg2, Object_1404EF020_1* pArg3, float fArg4);   // 0x00000001404EF020

// dFloor.cpp
void dFloorDraw(void* pArg1);   // 0x00000001407143F0
void dRoofDraw(void* pArg1);   // 0x0000000140714440
void sub_0000000140714910(Object_140715020_2* pArg1, Object_140714910* pArg2);   // 0x0000000140714910
void sub_0000000140715020(Object_140715020_2* pArg1, Object_140715020* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140715020
void sub_0000000140715350(Object_140715350* pArg1, int nArg2, int nArg3);   // 0x0000000140715350
void sub_0000000140715440(Object_140715350* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140715440
void sub_00000001407154F0(Object_1407154F0_1* pArg1, Object_1407154F0* pArg2, int nArg3, int nArg4);   // 0x00000001407154F0

// dLightMap.cpp
void sub_0000000140468670();   // 0x0000000140468670
void sub_00000001404686D0();   // 0x00000001404686D0
void sub_0000000140468750();   // 0x0000000140468750
float sub_00000001404687D0(void* pArg1);   // 0x00000001404687D0
void* DLIGHTMAP_MakeLightEntry(UNIT* pArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6, unsigned char nArg7);   // 0x0000000140468A20
void DLIGHTMAP_ReleaseLight(Object_140468C10* pArg1);   // 0x0000000140468C10
void DLIGHTMAP_SetLightSize(Object_140468D10* pArg1, int nArg2);   // 0x0000000140468D10
void DLIGHTMAP_ResetLightSize(Object_140468DB0* pArg1, int nArg2);   // 0x0000000140468DB0
int DLIGHTMAP_GetLightSize(Object_140468ED0* pArg1);   // 0x0000000140468ED0
int sub_0000000140468F20();   // 0x0000000140468F20
int sub_0000000140468F30(void* pArg1);   // 0x0000000140468F30
void sub_0000000140468FB0(Object_140468FB0* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4);   // 0x0000000140468FB0
void sub_0000000140469030(Object_140469030* pArg1, unsigned char nArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000140469030
void sub_00000001404690B0(ROOM* pArg1);   // 0x00000001404690B0
void SCMD_GetRoomLight(void* pArg1, Object_140469250_1* pArg2, Object_140469250_2* pArg3, Object_140469250_3* pArg4, Object_140469250_4* pArg5, int nArg6, unsigned char nArg7);   // 0x0000000140469250
int sub_00000001404693D0(int nArg1, int nArg2);   // 0x00000001404693D0
void dLightMapUpdate();   // 0x0000000140469450
void sub_0000000140469620(int nArg1, int nArg2, Object_140469620_1* pArg3, Object_140469620_3* pArg4, Object_140469620_4* pArg5, Object_140469620_5* pArg6);   // 0x0000000140469620
int sub_000000014046BB70();   // 0x000000014046BB70
void* sub_000000014046CB00(void* pArg1, unsigned long long nArg2);   // 0x000000014046CB00
void* sub_000000014046CB50(void* pArg1);   // 0x000000014046CB50
void* sub_000000014046CBB0(Object_14046CBB0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x000000014046CBB0
void* sub_000000014046CC40(Object_14046CC40* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x000000014046CC40
void* sub_000000014046CCD0(Object_14046CCD0* pArg1);   // 0x000000014046CCD0
void* sub_000000014046CD30(Object_14046CD30* pArg1);   // 0x000000014046CD30
int sub_000000014046CE50(Object_14046CE50* pArg1);   // 0x000000014046CE50
void* sub_000000014046CED0(Object_14046CED0* pArg1, Object_14046CED0_1* pArg2, float fArg3);   // 0x000000014046CED0
void* sub_000000014046D000(Object_14046D000* pArg1);   // 0x000000014046D000
void sub_000000014046D0C0(Object_14046D0C0* pArg1, void* pArg2);   // 0x000000014046D0C0

// dTransition.cpp
void dSceneTransitionDraw();   // 0x000000014065C7B0

// dWall.cpp
void sub_0000000140716760(Object_140716760* pArg1);   // 0x0000000140716760
void dWallPass(Object_140716820_1* pArg1);   // 0x0000000140716820
void dShadowPass(void* pArg1);   // 0x00000001407169D0
void dInitWallDraw(unsigned char nArg1);   // 0x0000000140716BD0

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
int UnitGetControlIndex();   // 0x0000000140367E00
int sub_0000000140369110();   // 0x0000000140369110
int sub_00000001403694D0();   // 0x00000001403694D0
int sub_00000001403694F0();   // 0x00000001403694F0
void* sub_0000000140369510();   // 0x0000000140369510
void* sub_0000000140381DA0(Object_140381DA0_1*, Object_140381DA0*);   // 0x0000000140381DA0
bool sub_0000000140388CB0(long long, long long);   // 0x0000000140388CB0
void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void* sub_00000001403BE340(Object_1403BE340_1*, Object_1403BE340*);   // 0x00000001403BE340
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014040DB70(Object_14040DB70*);   // 0x000000014040DB70
float sub_0000000140411050(float);   // 0x0000000140411050
float sub_00000001404205A0(float);   // 0x00000001404205A0
int sub_0000000140469730(int, int);   // 0x0000000140469730
bool sub_000000014046CA40(bcErrorRecord*, const char*, ...);   // 0x000000014046CA40
void* sub_000000014046CB80(void*);   // 0x000000014046CB80
void sub_000000014046CE20(void*);   // 0x000000014046CE20
void sub_000000014046CFD0(void*);   // 0x000000014046CFD0
void* sub_000000014046D060(void*);   // 0x000000014046D060
void sub_000000014046D120(void*, void*);   // 0x000000014046D120
void sub_000000014046D180(void*);   // 0x000000014046D180
__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
float bcGetY(__m128);   // 0x000000014046D1F0
Object_1404687D0_3 sub_000000014046D230(void*);   // 0x000000014046D230
__m128 sub_000000014046D2F0(const Vector3_14046D2F0*);   // 0x000000014046D2F0
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
void sub_0000000140491950(int, int, int, int);   // 0x0000000140491950
void sub_0000000140491BB0(int, int, int, int);   // 0x0000000140491BB0
int sub_0000000140491DF0();   // 0x0000000140491DF0
float sub_0000000140492190();   // 0x0000000140492190
void sub_00000001404C7360(Registry_1409A3300*, void*);   // 0x00000001404C7360
void* sub_00000001404ED010(void*, void*);   // 0x00000001404ED010
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_00000001404ED330(void*, void*, void*);   // 0x00000001404ED330
void* sub_00000001404ED350(void*, void*);   // 0x00000001404ED350
void* sub_00000001404ED6E0(void*, void*);   // 0x00000001404ED6E0
void* sub_00000001404ED750(void*, void*, void*);   // 0x00000001404ED750
void* sub_00000001404ED7E0(void*, void*);   // 0x00000001404ED7E0
void* sub_00000001404ED860(void*);   // 0x00000001404ED860
Object_1404EF2A0 sub_00000001404ED880(void*, void*, void*);   // 0x00000001404ED880
void* sub_00000001404ED940(void*, void*, void*, void*);   // 0x00000001404ED940
void sub_00000001404ED9F0(void*, void*);   // 0x00000001404ED9F0
void sub_00000001404EDA80(void*, void*, void*);   // 0x00000001404EDA80
void* sub_00000001404EDB40(void*, void*, void*);   // 0x00000001404EDB40
void sub_00000001404EDD10(void*, void*);   // 0x00000001404EDD10
bool sub_00000001404EE010(void*, void*);   // 0x00000001404EE010
bool sub_00000001404EE0E0(void*, void*);   // 0x00000001404EE0E0
bool sub_00000001404EE130(void*, void*);   // 0x00000001404EE130
bool sub_00000001404EE180(void*, void*);   // 0x00000001404EE180
void* sub_00000001404EE220(void*);   // 0x00000001404EE220
void sub_00000001404EE2D0(void*);   // 0x00000001404EE2D0
void* sub_00000001404EE330(void*);   // 0x00000001404EE330
void* sub_00000001404EE3E0(void*, void*, void*);   // 0x00000001404EE3E0
void sub_00000001404EE460(void*, void*, void*);   // 0x00000001404EE460
void sub_00000001404EE5A0(void*, void*, float);   // 0x00000001404EE5A0
float sub_00000001404EE7B0(void*, void*);   // 0x00000001404EE7B0
float sub_00000001404EEF00(float);   // 0x00000001404EEF00
void* sub_00000001404EF1D0(void*, void*);   // 0x00000001404EF1D0
void* sub_00000001404EF210(void*);   // 0x00000001404EF210
void* sub_00000001404EF240(void*, void*);   // 0x00000001404EF240
float sub_00000001404EFC40(void*);   // 0x00000001404EFC40
void* sub_00000001404EFD40(void*, void*);   // 0x00000001404EFD40
void* sub_00000001404F0D90(void*, void*);   // 0x00000001404F0D90
void* sub_00000001404F0F90(void*);   // 0x00000001404F0F90
void sub_00000001404F1070(void*, void*);   // 0x00000001404F1070
void sub_00000001404F1240(void*, void*);   // 0x00000001404F1240
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
int sub_000000014053A580(void*);   // 0x000000014053A580
int sub_000000014053E160();   // 0x000000014053E160
int sub_000000014053E170();   // 0x000000014053E170
int sub_000000014053E180();   // 0x000000014053E180
int sub_000000014057BCB0(void*, void*, void*, void*, unsigned char);   // 0x000000014057BCB0
void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_000000014060B0C0(float*, float*);   // 0x000000014060B0C0
int sub_0000000140619740();   // 0x0000000140619740
void sub_000000014065B480(void*, int, int);   // 0x000000014065B480
void* sub_000000014068D970(void*, void*);   // 0x000000014068D970
void sub_000000014068D9C0(void*, void*);   // 0x000000014068D9C0
bool sub_000000014068DA30(void*, void*);   // 0x000000014068DA30
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
void* sub_000000014068DAB0(void*, void*);   // 0x000000014068DAB0
float sub_000000014068DB60(float, float, float);   // 0x000000014068DB60
void* sub_000000014068DBC0(void*);   // 0x000000014068DBC0
void sub_000000014090B7B0(unsigned char, void*, void*, void*, void*, void*);   // 0x000000014090B7B0
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* DUNGEON_GetTileDataFromAct(Object_14090B9C0*);   // 0x000000014090B9C0
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void sub_000000014090DBE0(void*, void*);   // 0x000000014090DBE0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
int sub_00000001409F4340(void*);   // 0x00000001409F4340
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_GetPrecisionX(void*);   // 0x00000001409F6BB0
int UNITS_GetPrecisionY(void*);   // 0x00000001409F6D10
bool sub_0000000140A09C00(void*);   // 0x0000000140A09C00
void sub_0000000140A09F10(void*, void*, void*, void*);   // 0x0000000140A09F10
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void* sub_0000000140FFD0F0();   // 0x0000000140FFD0F0
int PrismGetFrameCount();   // 0x0000000140FFEE10
void sub_0000000141002B60(int, int, int, int, unsigned char, int, int);   // 0x0000000141002B60
void sub_0000000141002D00(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002D00
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
float sub_0000000141003FB0();   // 0x0000000141003FB0
void sub_0000000141004030(float*, float*, float);   // 0x0000000141004030
void sub_0000000141004120(void*);   // 0x0000000141004120
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
__m128 sub_0000000141420710(__m128, float);   // 0x0000000141420710
void sub_000000014142AEC0(void*, void*, int, int, int, int, unsigned char, int, int);   // 0x000000014142AEC0
int sub_000000014142B650(void*, int, int, void*, int);   // 0x000000014142B650
int sub_000000014142B760(void*, int, int, void*, int, unsigned char);   // 0x000000014142B760
int sub_000000014142B870(void*, int, int, int, int);   // 0x000000014142B870
void* sub_000000014149D1E0();   // 0x000000014149D1E0
bool sub_000000014149FC30(Object_14149FC30*, void*, void*, unsigned char);   // 0x000000014149FC30
void* sub_00000001414A1450(Object_1414A1450*, Object_1414A1450_1*, int);   // 0x00000001414A1450
float GetScale_14019F160();   // 0x000000014158F060
int sub_00000001416CC840();   // 0x00000001416CC840
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
int sub_00000001416CCAB0();   // 0x00000001416CCAB0
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380
void sub_00000001416D2880(void*, int, int, int, int, int);   // 0x00000001416D2880
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
float sub_0000000142E86660();   // 0x0000000142E86660
void* sub_0000000143701610();   // 0x0000000143701610
int sub_0000000143701630();   // 0x0000000143701630
int sub_0000000143705E90(OsMemoryStatus*);   // 0x0000000143705E90
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_000000014379ECC0(void*, void*, int, int, int, int);   // 0x000000014379ECC0
int sub_000000014379EDC0(void*);   // 0x000000014379EDC0
int SStrPrintf(char*, unsigned long long, const char*, ...);   // 0x00000001437DCF20
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
int sub_0000000143E94060();   // 0x0000000143E94060
int sub_0000000143E940B0();   // 0x0000000143E940B0
int sub_0000000143E940D0();   // 0x0000000143E940D0
void sub_0000000143EA7800(Object_143EA7800*, Object_143EA7800_2*, Object_143EA7800_1*, Object_143EA7800_3*);   // 0x0000000143EA7800
void sub_0000000143EA7870();   // 0x0000000143EA7870
