#pragma once
// What the files of D2Common/Levels share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Array_140A20900;
struct Array_140A21260;
struct Buffer;
struct D2AssertSite;
struct D2Element;
struct D2ElementAllocator;
struct D2ElementVector_140A1B520;
struct D2Record1412C6E60Strc;
struct Element_140A20900;
struct Element_140A21260;
struct FJSONUtils;
struct IMemory_1410733B0;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1403852F0;
struct Object_1403852F0_1;
struct Object_140385380;
struct Object_1403853E0;
struct Object_140397860;
struct Object_1403DC950;
struct Object_140A0D9D0_1;
struct Object_140A0E740;
struct Object_140A0E740_1;
struct Object_140A0EE00;
struct Object_140A0EE00_1;
struct Object_140A116B0;
struct Object_140A14910;
struct Object_140A14990;
struct Object_140A14A50;
struct Object_140A14BD0;
struct Object_140A15070;
struct Object_140A15070_1;
struct Object_140A15190;
struct Object_140A152B0;
struct Object_140A154C0;
struct Object_140A155E0;
struct Object_140A157F0;
struct Object_140A157F0_1;
struct Object_140A15950;
struct Object_140A15950_1;
struct Object_140A15C20;
struct Object_140A15C20_1;
struct Object_140A15D80;
struct Object_140A15D80_1;
struct Object_140A16990;
struct Object_140A16F30;
struct Object_140A17020;
struct Object_140A17110;
struct Object_140A17200;
struct Object_140A18BF0;
struct Object_140A19E30;
struct Object_140A1A010;
struct Object_140A1A010_1;
struct Object_140A1A2F0;
struct Object_140A1A2F0_1;
struct Object_140A1A390;
struct Object_140A1A3F0;
struct Object_140A1A3F0_1;
struct Object_140A1A490;
struct Object_140A1A620;
struct Object_140A1A620_1;
struct Object_140A1A880;
struct Object_140A1A970;
struct Object_140A1AB90;
struct Object_140A1AB90_1;
struct Object_140A1AD40;
struct Object_140A1AF00;
struct Object_140A1BD80;
struct Object_140A1BD80_1;
struct Object_140A1BE00;
struct Object_140A1BE00_1;
struct Object_140A1BF20;
struct Object_140A1BF20_2;
struct Object_140A1C630;
struct Object_140A1C720;
struct Object_140A1D0A0_10;
struct Object_140A1EC10_7;
struct Object_140A1EC10_8;
struct Object_140A1FBE0;
struct Object_140A20100;
struct Object_140A21C20;
struct Object_140A21CD0;
struct Object_140A21D80;
struct Object_140A22A70;
struct Object_140A22AE0;
struct Object_140A23760;
struct Object_140A23A60;
struct Object_140A23B90;
struct Object_140A24C50_1;
struct Object_140A24CD0_1;
struct Object_140A24EB0_1;
struct Object_140A25170_1;
struct Object_140A25550_1;
struct Object_140A26150;
struct Temp;
struct sub_0000000140A1AEC0_Value;

// DesecratedZones.cpp
void* DesecrateGetCurrentScheduledZone(void* pArg1);   // 0x0000000140A0CEC0
void* DesecrateGetManualZoneForZoneGroup(int nArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140A0CFA0
void* DesecrateGetNextZoneStartTime(void* pArg1);   // 0x0000000140A0D460
void* DesecrateGetUpcomingBreakStartTime(void* pArg1);   // 0x0000000140A0D5A0
int sub_0000000140A0D6C0(unsigned char nArg1, int nArg2);   // 0x0000000140A0D6C0
int sub_0000000140A0D700(unsigned char nArg1, int nArg2);   // 0x0000000140A0D700
void* sub_0000000140A0D740(void* pArg1, unsigned char nArg2, int nArg3, void* pArg4);   // 0x0000000140A0D740
void* sub_0000000140A0D9D0(Object_140A0D9D0_1* pArg1, unsigned char nArg2, int difficultyLevel);   // 0x0000000140A0D9D0
bool sub_0000000140A0DB40(unsigned char nArg1, int nArg2, unsigned char nArg3);   // 0x0000000140A0DB40
bool sub_0000000140A0DBC0(int nArg1, void* pArg2, void* pArg3);   // 0x0000000140A0DBC0
void* DesecrateGetWarnings(void* pArg1);   // 0x0000000140A0DDB0
int sub_0000000140A0DE30(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5);   // 0x0000000140A0DE30
void* sub_0000000140A0DEF0(unsigned char nArg1, int nArg2);   // 0x0000000140A0DEF0
void sub_0000000140A0E1A0();   // 0x0000000140A0E1A0
void sub_0000000140A0E1F0(int nArg1, int nArg2);   // 0x0000000140A0E1F0
void sub_0000000140A0E290(int nArg1, int nArg2);   // 0x0000000140A0E290
int sub_0000000140A0E740(Object_140A0E740* pArg1, Object_140A0E740_1* pArg2, int nArg3);   // 0x0000000140A0E740
void sub_0000000140A0EE00(Object_140A0EE00* pArg1, Object_140A0EE00_1* pArg2);   // 0x0000000140A0EE00
long long sub_0000000140A10B90(void* pArg1, void* pArg2);   // 0x0000000140A10B90
long long sub_0000000140A10D60(void* pArg1, void* pArg2);   // 0x0000000140A10D60
void* sub_0000000140A119F0(long long nArg1, long long nArg2);   // 0x0000000140A119F0
bool sub_0000000140A11A80(void* pArg1, void* pArg2);   // 0x0000000140A11A80
void* sub_0000000140A14860(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140A14860
void sub_0000000140A14910(Object_140A14910* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140A14910
void sub_0000000140A14990(Object_140A14990* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140A14990
void sub_0000000140A14A50(Object_140A14A50* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140A14A50
void* sub_0000000140A14BD0(Object_140A14BD0* pArg1, Object_140A14BD0* pArg2, unsigned char nArg3);   // 0x0000000140A14BD0
void* sub_0000000140A15070(Object_140A15070_1* pArg1, Object_140A15070_1* pArg2, Object_140A15070* pArg3, unsigned char nArg4);   // 0x0000000140A15070
void* sub_0000000140A15190(void* pArg1, void* pArg2, Object_140A15190* pArg3, unsigned char nArg4);   // 0x0000000140A15190
void* sub_0000000140A152B0(void* pArg1, void* pArg2, Object_140A152B0* pArg3, unsigned char nArg4);   // 0x0000000140A152B0
void* sub_0000000140A154C0(void* pArg1, void* pArg2, Object_140A154C0* pArg3, unsigned char nArg4);   // 0x0000000140A154C0
void* sub_0000000140A155E0(void* pArg1, void* pArg2, Object_140A155E0* pArg3, unsigned char nArg4);   // 0x0000000140A155E0
void* sub_0000000140A157F0(Object_140A157F0_1* pArg1, void* pArg2, Object_140A157F0* pArg3, unsigned char nArg4);   // 0x0000000140A157F0
void* sub_0000000140A15950(Object_140A15950_1* pArg1, Object_140A15950_1* pArg2, Object_140A15950* pArg3, unsigned char nArg4);   // 0x0000000140A15950
void* sub_0000000140A15C20(Object_140A15C20_1* pArg1, Object_140A15C20_1* pArg2, Object_140A15C20* pArg3, unsigned char nArg4);   // 0x0000000140A15C20
void* sub_0000000140A15D80(Object_140A15D80_1* pArg1, void* pArg2, Object_140A15D80* pArg3, unsigned char nArg4);   // 0x0000000140A15D80
void* sub_0000000140A16990(Object_140A16990* pArg1);   // 0x0000000140A16990
void* sub_0000000140A16F30(Object_140A16F30* pArg1);   // 0x0000000140A16F30
void* sub_0000000140A17020(Object_140A17020* pArg1);   // 0x0000000140A17020
void* sub_0000000140A17110(Object_140A17110* pArg1, void* pArg2);   // 0x0000000140A17110
void* sub_0000000140A17200(Object_140A17200* pArg1, void* pArg2);   // 0x0000000140A17200
void* sub_0000000140A17930(long long* pArg1, long long* pArg2);   // 0x0000000140A17930
void* sub_0000000140A17B20(void*, void*, void*);   // 0x0000000140A17B20
void* sub_0000000140A18BF0(Object_140A18BF0* pArg1);   // 0x0000000140A18BF0
void* sub_0000000140A19E30(void* pArg1, Object_140A19E30* pArg2);   // 0x0000000140A19E30
void* sub_0000000140A1A010(Object_140A1A010* pArg1, Object_140A1A010_1* pArg2);   // 0x0000000140A1A010
void* sub_0000000140A1A2F0(Object_140A1A2F0* pArg1, Object_140A1A2F0_1* pArg2);   // 0x0000000140A1A2F0
void* sub_0000000140A1A390(Object_140A1A390* pArg1);   // 0x0000000140A1A390
void* sub_0000000140A1A3F0(Object_140A1A3F0* pArg1, Object_140A1A3F0_1* pArg2);   // 0x0000000140A1A3F0
void* sub_0000000140A1A490(Object_140A1A490* pArg1);   // 0x0000000140A1A490
void* sub_0000000140A1A620(Object_140A1A620* pArg1, Object_140A1A620_1* pArg2);   // 0x0000000140A1A620
void* sub_0000000140A1A880(Object_140A1A880* pArg1);   // 0x0000000140A1A880
void* Item_1410733B0_Ctor(Object_140A1A970* pArg1);   // 0x0000000140A1A970
void* sub_0000000140A1AB90(Object_140A1AB90* pArg1, Object_140A1AB90_1* pArg2);   // 0x0000000140A1AB90
void* sub_0000000140A1AD40(Object_140A1AD40* pArg1);   // 0x0000000140A1AD40
sub_0000000140A1AEC0_Value* sub_0000000140A1AEC0(sub_0000000140A1AEC0_Value* pValue);   // 0x0000000140A1AEC0
void* sub_0000000140A1AF00(Object_140A1AF00* pArg1);   // 0x0000000140A1AF00
void sub_0000000140A1B200(void*);   // 0x0000000140A1B200
void sub_0000000140A1B2D0(void* pArg1);   // 0x0000000140A1B2D0
void* sub_0000000140A1BD80(Object_140A1BD80* pArg1, Object_140A1BD80_1* pArg2);   // 0x0000000140A1BD80
void* sub_0000000140A1BE00(Object_140A1BE00* pArg1, Object_140A1BE00_1* pArg2);   // 0x0000000140A1BE00
void* sub_0000000140A1BF20(Object_140A1BF20* pArg1, Object_140A1BF20_2* pArg2);   // 0x0000000140A1BF20
void* sub_0000000140A1BFF0(void* pArg1, int nArg2);   // 0x0000000140A1BFF0
void* sub_0000000140A1C630(Object_140A1C630** pArg1);   // 0x0000000140A1C630
void* sub_0000000140A1C720(Object_140A1C720** pArg1);   // 0x0000000140A1C720
void sub_0000000140A1FBE0(Object_140A1FBE0* pArg1);   // 0x0000000140A1FBE0
void* sub_0000000140A1FC70(char* pThis, unsigned int nFlags);   // 0x0000000140A1FC70
void* sub_0000000140A1FD20(void* pObject, unsigned int nFlags);   // 0x0000000140A1FD20
void* sub_0000000140A1FD70(void* pObject, unsigned int nFlags);   // 0x0000000140A1FD70
void* sub_0000000140A1FE10(void* pObject, unsigned int nFlags);   // 0x0000000140A1FE10
bool sub_0000000140A1FEB0(void* pArg1, void* pArg2);   // 0x0000000140A1FEB0
float sub_0000000140A1FEF0(void* pArg1, void* pArg2);   // 0x0000000140A1FEF0
int sub_0000000140A1FF30(void* pArg1, void* pArg2);   // 0x0000000140A1FF30
void* sub_0000000140A1FF70(void* pArg1, void* pArg2);   // 0x0000000140A1FF70
void* sub_0000000140A1FFF0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A1FFF0
void* sub_0000000140A200C0(void* pArg1, void* pArg2);   // 0x0000000140A200C0
void* sub_0000000140A20100(Object_140A20100* pArg1);   // 0x0000000140A20100
void sub_0000000140A20900(Array_140A20900* pThis, Array_140A20900* pOther);   // 0x0000000140A20900
void sub_0000000140A21260(Array_140A21260* pThis, Array_140A21260* pOther);   // 0x0000000140A21260
void sub_0000000140A21C20(Object_140A21C20* pArg1);   // 0x0000000140A21C20
void sub_0000000140A21CD0(Object_140A21CD0* pArg1);   // 0x0000000140A21CD0
void sub_0000000140A21D80(Object_140A21D80* pArg1);   // 0x0000000140A21D80
void sub_0000000140A22A70(Object_140A22A70* pArg1);   // 0x0000000140A22A70
void sub_0000000140A22AE0(Object_140A22AE0* pArg1);   // 0x0000000140A22AE0
void sub_0000000140A23760(Object_140A23760* pArg1, void* pArg2);   // 0x0000000140A23760
void sub_0000000140A23A60(Object_140A23A60* pArg1, void* pArg2);   // 0x0000000140A23A60
void sub_0000000140A23B90(Object_140A23B90* pArg1, void* pArg2);   // 0x0000000140A23B90
void sub_0000000140A23DE0(void* pArg1, void* pArg2);   // 0x0000000140A23DE0
void sub_0000000140A23FC0(void* pArg1, void* pArg2);   // 0x0000000140A23FC0
void sub_0000000140A24080(void* pArg1, void* pArg2);   // 0x0000000140A24080
void sub_0000000140A246F0(void*);   // 0x0000000140A246F0
void* sub_0000000140A24C50(Object_140A24C50_1* pArg1);   // 0x0000000140A24C50
void* sub_0000000140A24CD0(Object_140A24CD0_1* pArg1);   // 0x0000000140A24CD0
void* sub_0000000140A24EB0(Object_140A24EB0_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140A24EB0
void* sub_0000000140A25050(void* pArg1);   // 0x0000000140A25050
void* sub_0000000140A250F0(void* pArg1);   // 0x0000000140A250F0
void* sub_0000000140A25130(void* pArg1);   // 0x0000000140A25130
void sub_0000000140A25170(Object_140A25170_1* pArg1, void* pArg2);   // 0x0000000140A25170
void sub_0000000140A25550(Object_140A25550_1* pArg1, void* pArg2);   // 0x0000000140A25550
void* sub_0000000140A26150(Object_140A26150* pArg1, void* pArg2);   // 0x0000000140A26150

// outside the folder
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void* sub_0000000140366B60(void*, void*);   // 0x0000000140366B60
bool sub_00000001403674B0(int*);   // 0x00000001403674B0
void sub_000000014037F6E0(D2Element*, D2Element*, D2ElementAllocator);   // 0x000000014037F6E0
void* sub_00000001403852F0(Object_1403852F0*, Object_1403852F0_1*);   // 0x00000001403852F0
void* sub_0000000140385380(Object_140385380*, void**);   // 0x0000000140385380
void* sub_00000001403853E0(Object_1403853E0*, unsigned char);   // 0x00000001403853E0
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void sub_00000001403872D0(void*);   // 0x00000001403872D0
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* sub_0000000140390C30();   // 0x0000000140390C30
void sub_0000000140392F40(D2ElementVector_140A1B520*);   // 0x0000000140392F40
void* sub_0000000140396400(void*);   // 0x0000000140396400
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397860(Object_140397860*);   // 0x0000000140397860
int sub_0000000140397E90(D2Record1412C6E60Strc*);   // 0x0000000140397E90
bool sub_00000001403B2FD0(D2AssertSite*, const char*, ...);   // 0x00000001403B2FD0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_00000001403BF9E0(void*);   // 0x00000001403BF9E0
void* sub_00000001403C4640(void*, void*);   // 0x00000001403C4640
void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0
bool sub_00000001403CE6C0(void*, void*, void*, int);   // 0x00000001403CE6C0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_00000001403EA630(D2AssertSite*, const char*, ...);   // 0x00000001403EA630
bool sub_00000001404882F0(D2AssertSite*, const char*);   // 0x00000001404882F0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
bool sub_000000014052CBF0(void*, void*, void*, int);   // 0x000000014052CBF0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
bool sub_000000014052CFF0(void*, void*, void*, int);   // 0x000000014052CFF0
bool sub_0000000140558560(D2AssertSite*, const char*, ...);   // 0x0000000140558560
bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
bool sub_00000001405A7F20(D2AssertSite*, const char*, void*const&);   // 0x00000001405A7F20
void sub_000000014067F890(void*, void*, unsigned long long, unsigned long long, void*);   // 0x000000014067F890
int DataTablesGetNumMonUniqueMods(unsigned char);   // 0x00000001406962B0
void* sub_0000000140A0CD50(void*);   // 0x0000000140A0CD50
void* sub_0000000140A0EE90();   // 0x0000000140A0EE90
void sub_0000000140A10550(void*, void*);   // 0x0000000140A10550
bool sub_0000000140A105E0(void*, void*);   // 0x0000000140A105E0
bool sub_0000000140A10640(void*, void*);   // 0x0000000140A10640
bool sub_0000000140A10700(void*, void*);   // 0x0000000140A10700
bool sub_0000000140A10820(void*, void*);   // 0x0000000140A10820
bool sub_0000000140A108E0(void*, void*);   // 0x0000000140A108E0
bool sub_0000000140A10A10(Array_140A20900*, Array_140A20900*);   // 0x0000000140A10A10
bool sub_0000000140A10A60(Array_140A21260*, Array_140A21260*);   // 0x0000000140A10A60
bool sub_0000000140A10A90(void*, void*);   // 0x0000000140A10A90
bool sub_0000000140A10F00(D2AssertSite*, const char*, const int&);   // 0x0000000140A10F00
bool sub_0000000140A11060(D2AssertSite*, const char*, const int&);   // 0x0000000140A11060
bool sub_0000000140A111A0(D2AssertSite*, const char*, ...);   // 0x0000000140A111A0
bool sub_0000000140A112F0(D2AssertSite*, const char*, const int&);   // 0x0000000140A112F0
bool sub_0000000140A11470(void*, void*, void*, void*);   // 0x0000000140A11470
bool sub_0000000140A116B0(int*, Object_140A116B0*);   // 0x0000000140A116B0
void sub_0000000140A11E60(void*, void*, Object_140A1EC10_7);   // 0x0000000140A11E60
void sub_0000000140A11FE0(void*, void*, void*);   // 0x0000000140A11FE0
void sub_0000000140A12160(void*, void*, void*);   // 0x0000000140A12160
void sub_0000000140A122E0(void*, void*, void*);   // 0x0000000140A122E0
void sub_0000000140A12460(void*, void*, Object_140A1D0A0_10);   // 0x0000000140A12460
void sub_0000000140A125E0(void*, void*, void*);   // 0x0000000140A125E0
void sub_0000000140A12760(void*, void*, void*);   // 0x0000000140A12760
void sub_0000000140A128E0(void*, void*, Object_140A1EC10_8);   // 0x0000000140A128E0
void sub_0000000140A12A60(void*, void*, void*);   // 0x0000000140A12A60
bool sub_0000000140A12BE0(void*, void*, void*, int);   // 0x0000000140A12BE0
void sub_0000000140A13AF0(void*, void*, void*, unsigned char);   // 0x0000000140A13AF0
void sub_0000000140A13E80(Array_140A20900*, void*, void*, unsigned char);   // 0x0000000140A13E80
void sub_0000000140A14470(Array_140A21260*, void*, void*, unsigned char);   // 0x0000000140A14470
void sub_0000000140A14800(void*, void*, unsigned char);   // 0x0000000140A14800
D2Element* sub_0000000140A14E60(D2Element*, D2Element*, D2Element*, D2ElementAllocator);   // 0x0000000140A14E60
void* sub_0000000140A15EB0(void*);   // 0x0000000140A15EB0
void* sub_0000000140A15ED0(void*);   // 0x0000000140A15ED0
void* sub_0000000140A15EE0(void*);   // 0x0000000140A15EE0
void* sub_0000000140A15F10(void*);   // 0x0000000140A15F10
void* sub_0000000140A15F30(void*);   // 0x0000000140A15F30
int sub_0000000140A15F40(void*);   // 0x0000000140A15F40
int sub_0000000140A16380(int);   // 0x0000000140A16380
int sub_0000000140A16390(int);   // 0x0000000140A16390
int sub_0000000140A163A0(int);   // 0x0000000140A163A0
void* sub_0000000140A163B0(void*);   // 0x0000000140A163B0
D2Element* sub_0000000140A16450(D2Element*, D2Element*, D2Element*);   // 0x0000000140A16450
void* sub_0000000140A16550(void*, void*);   // 0x0000000140A16550
void* sub_0000000140A16A80(void*);   // 0x0000000140A16A80
void* sub_0000000140A16D50(void*);   // 0x0000000140A16D50
void* sub_0000000140A172F0(void*);   // 0x0000000140A172F0
void* sub_0000000140A17380(void*, void*, int);   // 0x0000000140A17380
void* sub_0000000140A17460(void*, void*, Temp);   // 0x0000000140A17460
void* sub_0000000140A17540(void*, void*, void*);   // 0x0000000140A17540
void* sub_0000000140A17620(void*, void*, int);   // 0x0000000140A17620
void sub_0000000140A17730(void*, void*, void*, void*);   // 0x0000000140A17730
void sub_0000000140A177B0(void*, void*, void*, void*);   // 0x0000000140A177B0
void* sub_0000000140A17830(void*);   // 0x0000000140A17830
void* sub_0000000140A17840(void*);   // 0x0000000140A17840
void sub_0000000140A17860(void*);   // 0x0000000140A17860
void* sub_0000000140A17990(void*);   // 0x0000000140A17990
void* sub_0000000140A179C0(void*);   // 0x0000000140A179C0
void* sub_0000000140A179E0(void*);   // 0x0000000140A179E0
void sub_0000000140A17D10(void*, void*, unsigned char);   // 0x0000000140A17D10
void sub_0000000140A17E30(void*, void*);   // 0x0000000140A17E30
void* sub_0000000140A17E60(void*, void*, void*);   // 0x0000000140A17E60
void* sub_0000000140A17F40(void*, void*);   // 0x0000000140A17F40
Object_140A1EC10_7 sub_0000000140A17F70(void*, void*);   // 0x0000000140A17F70
void sub_0000000140A17FE0(void*, void*, void*, void*, void*);   // 0x0000000140A17FE0
void* sub_0000000140A18050(void*, void*);   // 0x0000000140A18050
void sub_0000000140A18080(void*, void*);   // 0x0000000140A18080
void* sub_0000000140A180F0(void*, void*);   // 0x0000000140A180F0
void* sub_0000000140A18210(void*, void*);   // 0x0000000140A18210
void* sub_0000000140A182C0(void*, void*);   // 0x0000000140A182C0
void* sub_0000000140A18380(void*, void*);   // 0x0000000140A18380
void* sub_0000000140A183E0(void*, void*, void*, void*, void*, void*);   // 0x0000000140A183E0
void* sub_0000000140A18490(void*, void*);   // 0x0000000140A18490
void* sub_0000000140A184C0(void*, void*, void*, void*);   // 0x0000000140A184C0
void* sub_0000000140A185D0(void*, void*);   // 0x0000000140A185D0
void* sub_0000000140A18750(void*, void*);   // 0x0000000140A18750
void* sub_0000000140A18800(void*, void*, void*);   // 0x0000000140A18800
void sub_0000000140A18840(void*, void*);   // 0x0000000140A18840
void* sub_0000000140A18870(void*, void*);   // 0x0000000140A18870
void* sub_0000000140A188D0(void*, void*);   // 0x0000000140A188D0
void* sub_0000000140A18930(void*, void*);   // 0x0000000140A18930
Object_140A1EC10_8 sub_0000000140A189A0(void*, void*, void*);   // 0x0000000140A189A0
void* sub_0000000140A18A00(void*, void*);   // 0x0000000140A18A00
void* sub_0000000140A18AF0(void*, void*);   // 0x0000000140A18AF0
void sub_0000000140A18B20(void*, void*);   // 0x0000000140A18B20
void* sub_0000000140A18B50(void*, void*);   // 0x0000000140A18B50
void* sub_0000000140A18BC0(void*, void*);   // 0x0000000140A18BC0
void* sub_0000000140A18DA0(void*, void*);   // 0x0000000140A18DA0
void* sub_0000000140A18FD0(void*, void*);   // 0x0000000140A18FD0
void* sub_0000000140A19030(void*);   // 0x0000000140A19030
void* Array_140A19140(void*);   // 0x0000000140A19140
void* sub_0000000140A19170(void*, void*);   // 0x0000000140A19170
void* D2DesecratedModsStrc(void*);   // 0x0000000140A19250
void* sub_0000000140A19390(void*);   // 0x0000000140A19390
void* sub_0000000140A193C0(void*, void*);   // 0x0000000140A193C0
void* Array_140A194A0(void*);   // 0x0000000140A194A0
void** sub_0000000140A19530(void**, void*);   // 0x0000000140A19530
void** sub_0000000140A19620(void**, void*);   // 0x0000000140A19620
void sub_0000000140A196B0(void*, void*);   // 0x0000000140A196B0
void sub_0000000140A19710(void*, unsigned char);   // 0x0000000140A19710
void* sub_0000000140A19730(void*, void*);   // 0x0000000140A19730
void* sub_0000000140A19790(void*, void*);   // 0x0000000140A19790
void* sub_0000000140A197F0(void*, unsigned char);   // 0x0000000140A197F0
void* sub_0000000140A19810(void*, void*);   // 0x0000000140A19810
void* sub_0000000140A19870(void*);   // 0x0000000140A19870
void* sub_0000000140A19940(void*, void*);   // 0x0000000140A19940
void* sub_0000000140A19A10(void*);   // 0x0000000140A19A10
void sub_0000000140A19A40(void*);   // 0x0000000140A19A40
void* sub_0000000140A19AE0(void*, void*);   // 0x0000000140A19AE0
void* sub_0000000140A19B40(void*);   // 0x0000000140A19B40
void* sub_0000000140A19CC0(void*, void*);   // 0x0000000140A19CC0
void* sub_0000000140A19DA0(void*);   // 0x0000000140A19DA0
void* sub_0000000140A19DD0(void*, void*);   // 0x0000000140A19DD0
void* Array_14027E660(void*);   // 0x0000000140A19EB0
void* sub_0000000140A19EE0(void*, void*);   // 0x0000000140A19EE0
void* sub_0000000140A19F40(void*);   // 0x0000000140A19F40
void* sub_0000000140A1A260(void*);   // 0x0000000140A1A260
void* sub_0000000140A1A290(void*, void*);   // 0x0000000140A1A290
void* sub_0000000140A1A2C0(void*, void*);   // 0x0000000140A1A2C0
void* sub_0000000140A1A500(void*, void*);   // 0x0000000140A1A500
void* sub_0000000140A1AA10(void*, void*);   // 0x0000000140A1AA10
void* sub_0000000140A1AA80(void*, void*);   // 0x0000000140A1AA80
void* sub_0000000140A1AF50(void*);   // 0x0000000140A1AF50
void sub_0000000140A1AFA0(void*);   // 0x0000000140A1AFA0
void sub_0000000140A1AFE0(void*);   // 0x0000000140A1AFE0
void sub_0000000140A1B020(void*);   // 0x0000000140A1B020
void sub_0000000140A1B040(void*);   // 0x0000000140A1B040
void sub_0000000140A1B0A0(void*);   // 0x0000000140A1B0A0
void sub_0000000140A1B0E0(void*);   // 0x0000000140A1B0E0
void* sub_0000000140A1B120(void*);   // 0x0000000140A1B120
void sub_0000000140A1B140(void*);   // 0x0000000140A1B140
void sub_0000000140A1B1B0(void*);   // 0x0000000140A1B1B0
void sub_0000000140A1B270(void*);   // 0x0000000140A1B270
void sub_0000000140A1B360(void*);   // 0x0000000140A1B360
void* sub_0000000140A1B390(void*, void*);   // 0x0000000140A1B390
void* sub_0000000140A1B3C0(void*, void*);   // 0x0000000140A1B3C0
void* sub_0000000140A1B3F0(void*, void*);   // 0x0000000140A1B3F0
void* sub_0000000140A1B430(void*, void*);   // 0x0000000140A1B430
void* sub_0000000140A1B460(void*, void*);   // 0x0000000140A1B460
void* sub_0000000140A1BF80(void*, void*);   // 0x0000000140A1BF80
bool sub_0000000140A1C080(void*, void*);   // 0x0000000140A1C080
bool sub_0000000140A1C0D0(void*, void*);   // 0x0000000140A1C0D0
void* sub_0000000140A1C120(void*, void*);   // 0x0000000140A1C120
bool sub_0000000140A1C200(void*);   // 0x0000000140A1C200
bool sub_0000000140A1C220(void*);   // 0x0000000140A1C220
void* sub_0000000140A1C260(void*);   // 0x0000000140A1C260
void* sub_0000000140A1C280(void*);   // 0x0000000140A1C280
void* sub_0000000140A1C2A0(void*);   // 0x0000000140A1C2A0
void* sub_0000000140A1C2C0(void*);   // 0x0000000140A1C2C0
void* sub_0000000140A1C300(void*);   // 0x0000000140A1C300
void* sub_0000000140A1C360(void*);   // 0x0000000140A1C360
void* sub_0000000140A1C3A0(void*);   // 0x0000000140A1C3A0
void* sub_0000000140A1C400(void*);   // 0x0000000140A1C400
void* sub_0000000140A1C470(void*);   // 0x0000000140A1C470
void sub_0000000140A1C520(void*);   // 0x0000000140A1C520
void sub_0000000140A1C5D0(void*);   // 0x0000000140A1C5D0
void* sub_0000000140A1C6C0(void*);   // 0x0000000140A1C6C0
bool sub_0000000140A1FE60(void*);   // 0x0000000140A1FE60
int sub_0000000140A20080(void*, void*);   // 0x0000000140A20080
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void sub_0000000140A21920(void*);   // 0x0000000140A21920
void sub_0000000140A219E0(void*);   // 0x0000000140A219E0
void sub_0000000140A21AA0(void*);   // 0x0000000140A21AA0
void sub_0000000140A22FC0(void*);   // 0x0000000140A22FC0
void sub_0000000140A232B0(Array_140A20900*, Element_140A20900*);   // 0x0000000140A232B0
void sub_0000000140A23300(D2ElementVector_140A1B520*, D2Element*);   // 0x0000000140A23300
void sub_0000000140A23440(Array_140A21260*, Element_140A21260*);   // 0x0000000140A23440
D2Element* sub_0000000140A23E40(D2ElementVector_140A1B520*, unsigned long long);   // 0x0000000140A23E40
void* sub_0000000140A241B0(void*, void*);   // 0x0000000140A241B0
void* sub_0000000140A24220(void*, void*);   // 0x0000000140A24220
void* sub_0000000140A242D0(void*);   // 0x0000000140A242D0
void* sub_0000000140A24370(void*);   // 0x0000000140A24370
void sub_0000000140A244D0(void*, void*);   // 0x0000000140A244D0
void* sub_0000000140A245D0(void*);   // 0x0000000140A245D0
void* sub_0000000140A245F0(void*);   // 0x0000000140A245F0
void* sub_0000000140A24610(void*);   // 0x0000000140A24610
void* sub_0000000140A24630(void*);   // 0x0000000140A24630
void* sub_0000000140A24650(void*);   // 0x0000000140A24650
void* sub_0000000140A24670(void*);   // 0x0000000140A24670
void* sub_0000000140A24690(void*);   // 0x0000000140A24690
void* sub_0000000140A246B0(void*);   // 0x0000000140A246B0
void* sub_0000000140A246D0(void*);   // 0x0000000140A246D0
void* sub_0000000140A24A90(void*, void*);   // 0x0000000140A24A90
void sub_0000000140A24B00(void*, void*);   // 0x0000000140A24B00
void* sub_0000000140A24B70(void*);   // 0x0000000140A24B70
void* sub_0000000140A24BA0(void*);   // 0x0000000140A24BA0
void* sub_0000000140A24BD0(void*);   // 0x0000000140A24BD0
void* sub_0000000140A24C00(void*);   // 0x0000000140A24C00
void* sub_0000000140A24C30(void*);   // 0x0000000140A24C30
void* sub_0000000140A24C80(void*);   // 0x0000000140A24C80
void* sub_0000000140A24CB0(void*);   // 0x0000000140A24CB0
void* sub_0000000140A24DF0(void*, void*);   // 0x0000000140A24DF0
void* sub_0000000140A24FE0();   // 0x0000000140A24FE0
void sub_0000000140A252B0(void*, void*);   // 0x0000000140A252B0
void sub_0000000140A253E0(void*, void*);   // 0x0000000140A253E0
void sub_0000000140A25750(void*, void*);   // 0x0000000140A25750
void sub_0000000140A25810(void*, void*);   // 0x0000000140A25810
void sub_0000000140A258D0(void*, void*);   // 0x0000000140A258D0
void sub_0000000140A25C90(void*, void*);   // 0x0000000140A25C90
void sub_0000000140A25E10(void*, void*);   // 0x0000000140A25E10
void sub_0000000140A25ED0(void*, void*);   // 0x0000000140A25ED0
void sub_0000000140A25F90(void*, void*);   // 0x0000000140A25F90
void* sub_0000000140A260D0(void*);   // 0x0000000140A260D0
void* sub_0000000140A260F0(void*);   // 0x0000000140A260F0
int sub_0000000140A26110(void*);   // 0x0000000140A26110
void* sub_0000000140A26130(void*);   // 0x0000000140A26130
void* sub_0000000140A261F0(void*);   // 0x0000000140A261F0
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
IMemory_1410733B0* sub_00000001436E8960();   // 0x00000001436E8960
void sub_00000001437A9C00(void*, void*, void*);   // 0x00000001437A9C00
void sub_00000001437A9D90(void*);   // 0x00000001437A9D90
void sub_00000001437A9E30(void*, long long);   // 0x00000001437A9E30
void sub_00000001437D55F0(void*, unsigned long long);   // 0x00000001437D55F0
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
