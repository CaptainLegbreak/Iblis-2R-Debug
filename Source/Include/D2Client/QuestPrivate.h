#pragma once
// What the files of D2Client/Quest share: the functions they call in each other, and those they call outside the folder. One prototype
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
struct D2UINameStrc;
struct Object_140356B90;
struct Object_140390C50;
struct Object_140390CE0;
struct Object_140399F60;
struct Object_140399FA0;
struct Object_14040CB30;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_1405782A0;
struct Object_1405782E0;
struct Object_1405784B0;
struct Object_140579000;
struct Object_140579000_14;
struct Object_14057B1D0;
struct Object_14057B210;
struct Object_14057B250;
struct Object_14057B290;
struct Object_14057BCB0_2;
struct Object_14057BCB0_3;
struct Object_14057BCB0_4;
struct Object_14057EBF0_2;
struct Object_14057FD60;
struct Object_14057FD80;
struct Object_140736320;
struct Registry_1409A3300;

// ProgressionHelper.cpp
void sub_00000001405781A0(int nArg1, int nArg2);   // 0x00000001405781A0
void* Clear_1405782A0(Object_1405782A0* pArg1);   // 0x00000001405782A0
void sub_00000001405782E0(Object_1405782E0* pArg1);   // 0x00000001405782E0
void sub_0000000140578350();   // 0x0000000140578350
void sub_0000000140578380_Reset();   // 0x0000000140578380
void sub_0000000140578400();   // 0x0000000140578400
void sub_0000000140578470();   // 0x0000000140578470
void sub_00000001405784B0(int nArg1, Object_1405784B0* pArg2);   // 0x00000001405784B0
void sub_0000000140578E70(int nArg1, unsigned char nArg2);   // 0x0000000140578E70
bool sub_0000000140578EC0(int nArg1);   // 0x0000000140578EC0
float sub_0000000140579000(Object_140579000* pArg1);   // 0x0000000140579000
void sub_0000000140579C40();   // 0x0000000140579C40
int sub_0000000140579C80(int nArg1);   // 0x0000000140579C80
void sub_000000014057A770(Registry_1409A3300* pArg1, void* pArg2);   // 0x000000014057A770

// QuestData.cpp
void* sub_000000014065CA70(int nArg1);   // 0x000000014065CA70

// Quests.cpp
int sub_0000000140736280(int nArg1);   // 0x0000000140736280
void sub_0000000140736320(Object_140736320* pArg1);   // 0x0000000140736320

// QuestsFX.cpp
void* sub_000000014057BBA0(void* pArg1);   // 0x000000014057BBA0
void sub_000000014057BC00(void* pArg1);   // 0x000000014057BC00
int sub_000000014057BCB0(void* pArg1, Object_14057BCB0_2* pArg2, Object_14057BCB0_3* pArg3, Object_14057BCB0_4* pArg4, unsigned char nArg5);   // 0x000000014057BCB0
void sub_000000014057BE70(void* pArg1);   // 0x000000014057BE70
void QuestUpdateFX(float fArg1);   // 0x000000014057BEE0
void sub_000000014057C070();   // 0x000000014057C070
void sub_000000014057C110();   // 0x000000014057C110
void VIEW_StartTimedBox(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014057C130
void sub_000000014057C200(ROOM* pArg1);   // 0x000000014057C200
void sub_000000014057C2B0(UNIT* pArg1);   // 0x000000014057C2B0
void sub_000000014057C350(UNIT* pArg1);   // 0x000000014057C350
void sub_000000014057C4D0(UNIT* pArg1);   // 0x000000014057C4D0
void sub_000000014057C590(int nArg1);   // 0x000000014057C590
void* sub_000000014057C780();   // 0x000000014057C780
void sub_000000014057C860();   // 0x000000014057C860
void sub_000000014057C960();   // 0x000000014057C960
void sub_000000014057CA20(int nArg1);   // 0x000000014057CA20
bool sub_000000014057EA10(const void* pA, const void* pB);   // 0x000000014057EA10
void* sub_000000014057EBF0(void* pArg1, Object_14057EBF0_2* pArg2, void* pArg3);   // 0x000000014057EBF0

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, const void*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A80(void*, D2UINameStrc, D2UINameStrc);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_140579000_14 Str_14035B680(void*, void*);   // 0x000000014035B680
int UnitGetControlIndex();   // 0x0000000140367E00
void sub_0000000140368D20();   // 0x0000000140368D20
int sub_0000000140369570();   // 0x0000000140369570
void sub_0000000140369600();   // 0x0000000140369600
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014036B570(int);   // 0x000000014036B570
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void* GetMessage(void*);   // 0x000000014038DFE0
void* sub_000000014038DFF0(void*);   // 0x000000014038DFF0
float sub_0000000140390C50(Object_140390C50*);   // 0x0000000140390C50
float sub_0000000140390CE0(Object_140390CE0*);   // 0x0000000140390CE0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_00000001403980D0(void*);   // 0x00000001403980D0
void* sub_0000000140398160(void*);   // 0x0000000140398160
void sub_0000000140399F60(Object_140399F60*, unsigned char);   // 0x0000000140399F60
void sub_0000000140399FA0(Object_140399FA0*, unsigned char);   // 0x0000000140399FA0
void* sub_000000014039B510(int, int, int, int, int);   // 0x000000014039B510
void sub_000000014039C620(void*);   // 0x000000014039C620
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_000000014040CB30(Object_14040CB30*, void*);   // 0x000000014040CB30
bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_000000014040E6A0(void*);   // 0x000000014040E6A0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880
void SCMD_GetRoomLight(void*, void*, void*, void*, void*, int, unsigned char);   // 0x0000000140469250
void sub_0000000140486770(int, int, int, unsigned int, int, int, int);   // 0x0000000140486770
void sub_0000000140487F00();   // 0x0000000140487F00
void sub_000000014048E7B0(int, unsigned int, int, int);   // 0x000000014048E7B0
void sub_000000014048E820();   // 0x000000014048E820
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_00000001404BA630();   // 0x00000001404BA630
void* sub_00000001404BA640();   // 0x00000001404BA640
bool sub_00000001404DBE90(bcErrorRecord*, const char*);   // 0x00000001404DBE90
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014053D6B0(unsigned char, unsigned int, int);   // 0x000000014053D6B0
void* sub_0000000140547790(void*, void*);   // 0x0000000140547790
void sub_00000001405780D0(int);   // 0x00000001405780D0
void sub_0000000140579D30(int);   // 0x0000000140579D30
void* sub_0000000140579F00();   // 0x0000000140579F00
void* sub_0000000140579F30();   // 0x0000000140579F30
void sub_000000014057A7A0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014057A7A0
void sub_000000014057A880(void*, void*);   // 0x000000014057A880
int sub_000000014057B090(unsigned short*, int);   // 0x000000014057B090
void sub_000000014057B1D0(Object_14057B1D0*, int);   // 0x000000014057B1D0
void sub_000000014057B210(Object_14057B210*, int);   // 0x000000014057B210
void sub_000000014057B250(Object_14057B250*, int);   // 0x000000014057B250
void sub_000000014057B290(Object_14057B290*, int);   // 0x000000014057B290
void* sub_000000014057ED20(void*);   // 0x000000014057ED20
void sub_000000014057ED50(void*, void*, void*);   // 0x000000014057ED50
void* sub_000000014057EF20(void*, void*, void*);   // 0x000000014057EF20
void* sub_000000014057F0F0(void*, void*, void*);   // 0x000000014057F0F0
void* sub_000000014057F560(void*);   // 0x000000014057F560
void sub_000000014057FC10(void*, void*);   // 0x000000014057FC10
void* sub_000000014057FD40(void*);   // 0x000000014057FD40
void* sub_000000014057FD60(Object_14057FD60*);   // 0x000000014057FD60
void* sub_000000014057FD80(Object_14057FD80*);   // 0x000000014057FD80
void* bcFromSeconds(void*);   // 0x000000014057FE30
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void GFXUTIL_SetMotionVectorB(void*, int, int, int, int);   // 0x00000001405F1270
void GFXUTIL_SetMotionVectorC(void*, int, int, int, int);   // 0x00000001405F13B0
void GFXUTIL_SetMotionFlagMask(UNIT*, int);   // 0x00000001405F23F0
void* SOUNDINST_PlaySound(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void* sub_000000014061AB90(void*, unsigned int);   // 0x000000014061AB90
void* MISSILE_SubmitMissileRequest(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void* sub_000000014065C9D0(int, void*);   // 0x000000014065C9D0
bool sub_00000001406EE250(int);   // 0x00000001406EE250
unsigned char sub_00000001406EE3A0();   // 0x00000001406EE3A0
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
void sub_00000001407541F0(void*, void*);   // 0x00000001407541F0
void sub_000000014090B7B0(unsigned char, void*, void*, void*, void*, void*);   // 0x000000014090B7B0
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void* DUNGEON_GetRoomFromAct(void*);   // 0x000000014090C5E0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A09C00(void*);   // 0x0000000140A09C00
void sub_0000000140A09F10(void*, unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140A09F10
void sub_0000000140A0A230(unsigned char, void*, void*, int, int, int);   // 0x0000000140A0A230
void* sub_0000000140A2E750();   // 0x0000000140A2E750
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
void* UNITFINDS_FindUnitInNeighboredRooms(ROOM*, int, int);   // 0x0000000140AE5EE0
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
void sub_0000000140AF1BA0(void*, int);   // 0x0000000140AF1BA0
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0
void sub_0000000140AF2420(void*, unsigned char);   // 0x0000000140AF2420
void* StrGetStringById(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
float sub_0000000141973960(int);   // 0x0000000141973960
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
