#pragma once
// What the files of D2Common/Chronicle share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2ItemsTxt;
struct D2Record1414811A0Strc;
struct Object_14086F3F0_1;
struct Object_140B2F590;
struct Object_140B2FAB0;
struct Object_140B2FAB0_2;
struct Object_140B30040;
struct Object_140B31070;
struct Object_140B31140;
struct Object_140B311F0;
struct Object_140B31370;
struct Object_140B313C0;
struct Object_140B313C0_2;
struct Object_140B315E0;
struct Object_140B31640;
struct Object_140B31640_2;
struct Object_140B32140;
struct Object_140B32200;
struct Object_140B32200_1;
struct Object_140B32440;
struct Object_140B32440_1;
struct Object_140B32FD0;
struct Object_140B33AC0;
struct Object_140B34230;
struct Object_140B342A0;
struct Object_140B34580;
struct Object_140B34820;
struct Object_140B34820_1;
struct Object_140B35B00;
struct Object_140B35B00_1;
struct Object_140B36BA0;
struct Object_140B36BA0_1;
struct Object_140B382C0_1;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct Object_1419F3BD0;

// Chronicle.cpp
void* sub_0000000140B2F0F0(void* pArg1, UNIT* pArg2);   // 0x0000000140B2F0F0
float sub_0000000140B2F1E0(void* pArg1, unsigned char nArg2);   // 0x0000000140B2F1E0
bool sub_0000000140B2F520(void* pArg1, void* pArg2);   // 0x0000000140B2F520
void* sub_0000000140B2F590(void* pArg1, Object_140B2F590* pArg2, void* pArg3);   // 0x0000000140B2F590
bool SerializeToStream(Object_140B2FAB0_2* pArg1, Object_140B2FAB0* pArg2, void* pArg3);   // 0x0000000140B2FAB0
bool sub_0000000140B2FF50(unsigned char nArg1);   // 0x0000000140B2FF50
void sub_0000000140B2FF80();   // 0x0000000140B2FF80
void sub_0000000140B2FFC0();   // 0x0000000140B2FFC0
void* sub_0000000140B30040(Object_140B30040* pArg1, unsigned char nArg2);   // 0x0000000140B30040
int sub_0000000140B300D0();   // 0x0000000140B300D0
int sub_0000000140B303F0();   // 0x0000000140B303F0
int sub_0000000140B30640();   // 0x0000000140B30640
void* sub_0000000140B31070(Object_140B31070* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140B31070
void* sub_0000000140B310E0(void* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140B310E0
void* sub_0000000140B31140(Object_140B31140* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140B31140
void* sub_0000000140B311B0(short* pArg1, void* pArg2);   // 0x0000000140B311B0
void* sub_0000000140B311F0(Object_140B311F0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B311F0
void* sub_0000000140B31260(void** pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140B31260
void* sub_0000000140B312A0(void* pArg1, void* pArg2);   // 0x0000000140B312A0
void* sub_0000000140B31370(void** pArg1, Object_140B31370* pArg2);   // 0x0000000140B31370
void* sub_0000000140B313C0(Object_140B313C0* pArg1, Object_140B313C0_2* pArg2);   // 0x0000000140B313C0
void* sub_0000000140B315E0(Object_140B315E0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B315E0
void* sub_0000000140B31640(Object_140B31640* pArg1, Object_140B31640_2* pArg2);   // 0x0000000140B31640
void* sub_0000000140B31770(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x0000000140B31770
void* sub_0000000140B317E0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4);   // 0x0000000140B317E0
void* sub_0000000140B31950(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140B31950
void* sub_0000000140B32140(void* pArg1, void* pArg2, Object_140B32140* pArg3, unsigned char nArg4);   // 0x0000000140B32140
void* sub_0000000140B32200(Object_140B32200* pArg1, Object_140B32200* pArg2, Object_140B32200_1* pArg3, unsigned char nArg4);   // 0x0000000140B32200
void* sub_0000000140B32440(Object_140B32440_1* pArg1, void* pArg2, Object_140B32440* pArg3, unsigned char nArg4);   // 0x0000000140B32440
void sub_0000000140B325A0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140B325A0
void* sub_0000000140B32720(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B32720
void sub_0000000140B32920(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140B32920
void* sub_0000000140B32FD0(Object_140B32FD0* pArg1);   // 0x0000000140B32FD0
void** sub_0000000140B33650(D2Record1414811A0Strc* pRecord);   // 0x0000000140B33650
void* sub_0000000140B337D0(void* pArg1);   // 0x0000000140B337D0
void sub_0000000140B33840(void* pArg1);   // 0x0000000140B33840
void* sub_0000000140B338C0(void* pArg1);   // 0x0000000140B338C0
void* sub_0000000140B33930(void* pArg1);   // 0x0000000140B33930
bool sub_0000000140B33A70(void* pArg1);   // 0x0000000140B33A70
void* sub_0000000140B33AC0(Object_140B33AC0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B33AC0
unsigned short sub_0000000140B33E50(unsigned char nArg1);   // 0x0000000140B33E50
void* sub_0000000140B34230(Object_140B34230* pArg1, void* pArg2);   // 0x0000000140B34230
void* sub_0000000140B342A0(Object_140B342A0* pArg1, void* pArg2);   // 0x0000000140B342A0
void* sub_0000000140B34580(Object_140B34580* pArg1, unsigned char nArg2);   // 0x0000000140B34580
void* sub_0000000140B34820(Object_140B34820* pArg1, Object_140B34820_1* pArg2);   // 0x0000000140B34820
void* sub_0000000140B34AC0(void*, void*);   // 0x0000000140B34AC0
void sub_0000000140B35B00(Object_140B35B00* pArg1, Object_140B35B00_1* pArg2);   // 0x0000000140B35B00
void sub_0000000140B36BA0(Object_140B36BA0* pArg1, Object_140B36BA0_1* pArg2);   // 0x0000000140B36BA0
void* sub_0000000140B382C0(Object_140B382C0_1* pArg1, void* pArg2);   // 0x0000000140B382C0

// outside the folder
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140344420(void*);   // 0x0000000140344420
unsigned short sub_00000001403A6640(long long);   // 0x00000001403A6640
void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void* sub_0000000140411070(void*);   // 0x0000000140411070
void* sub_0000000140411090(void*);   // 0x0000000140411090
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_0000000140503930(void*);   // 0x0000000140503930
void* sub_0000000140539080(const float&, const float&, const float&);   // 0x0000000140539080
void* sub_000000014064A100(void*);   // 0x000000014064A100
int sub_000000014065C780(void*);   // 0x000000014065C780
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0
void* sub_00000001406ADEE0(void*);   // 0x00000001406ADEE0
void* sub_000000014086F030(void*);   // 0x000000014086F030
void* sub_000000014086F3F0(Object_14086F3F0_1*);   // 0x000000014086F3F0
void* sub_00000001408B8670(void*);   // 0x00000001408B8670
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
void* sub_000000014095EBC0(unsigned char);   // 0x000000014095EBC0
int sub_00000001409852A0(short*);   // 0x00000001409852A0
void* sub_000000014098B8D0(void*, void*);   // 0x000000014098B8D0
void* sub_000000014098B940(void*, void*);   // 0x000000014098B940
void* sub_000000014098BDA0(void*, void*);   // 0x000000014098BDA0
void* sub_00000001409A1AD0(void*);   // 0x00000001409A1AD0
void* sub_00000001409A1BF0(void*);   // 0x00000001409A1BF0
void* sub_0000000140A044D0(void*, void*);   // 0x0000000140A044D0
void* sub_0000000140A09910(void*, void*);   // 0x0000000140A09910
void sub_0000000140A09AB0(void*, void*);   // 0x0000000140A09AB0
int ItemGetQuality(UNIT*);   // 0x0000000140A3F7E0
int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
unsigned char sub_0000000140A42330(unsigned char, unsigned char);   // 0x0000000140A42330
bool sub_0000000140A42380(unsigned char, int);   // 0x0000000140A42380
bool sub_0000000140A45250(void*);   // 0x0000000140A45250
bool sub_0000000140A465C0(unsigned char, short, unsigned char);   // 0x0000000140A465C0
void* ITEMS_GetRunesTxtRecordFromItem(void*);   // 0x0000000140A485B0
void* sub_0000000140A5EF10(int*, int*, void*);   // 0x0000000140A5EF10
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0
bool IsFeatureAvailable(unsigned char, int);   // 0x0000000140ADED90
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010
void sub_0000000140B31460(void*, unsigned char, void*);   // 0x0000000140B31460
void* sub_0000000140B31500(void*, void*, void*);   // 0x0000000140B31500
void* sub_0000000140B31570(void*, void*, void*);   // 0x0000000140B31570
bool sub_0000000140B316A0(void*, void*);   // 0x0000000140B316A0
void* sub_0000000140B31FA0(void*);   // 0x0000000140B31FA0
void* sub_0000000140B31FD0(void*);   // 0x0000000140B31FD0
void sub_0000000140B31FF0(void*);   // 0x0000000140B31FF0
void* sub_0000000140B32010(void*);   // 0x0000000140B32010
void* sub_0000000140B32040(void*);   // 0x0000000140B32040
void* sub_0000000140B32820(void*, void*, void*);   // 0x0000000140B32820
void sub_0000000140B32A10(void*, void*, void*, void*);   // 0x0000000140B32A10
void* sub_0000000140B32B10(void*);   // 0x0000000140B32B10
void* sub_0000000140B32B30(void*);   // 0x0000000140B32B30
bool sub_0000000140B32CA0(void*, void*, unsigned short);   // 0x0000000140B32CA0
void* sub_0000000140B32D10(void*);   // 0x0000000140B32D10
void* sub_0000000140B32DB0(void*, void*, void*);   // 0x0000000140B32DB0
void* sub_0000000140B32F20(void*, void*);   // 0x0000000140B32F20
void sub_0000000140B330B0(void*, void*);   // 0x0000000140B330B0
void sub_0000000140B331A0(void*, void*);   // 0x0000000140B331A0
void sub_0000000140B33290(void*, void*);   // 0x0000000140B33290
void sub_0000000140B33380(void*, void*);   // 0x0000000140B33380
void sub_0000000140B33470(void*, void*);   // 0x0000000140B33470
void sub_0000000140B33560(void*, void*);   // 0x0000000140B33560
void* sub_0000000140B33670(void*);   // 0x0000000140B33670
void* sub_0000000140B33680(void*);   // 0x0000000140B33680
void* sub_0000000140B336A0(void*);   // 0x0000000140B336A0
void* sub_0000000140B336C0(void*);   // 0x0000000140B336C0
void* sub_0000000140B336E0(void*);   // 0x0000000140B336E0
void* sub_0000000140B33720(void*);   // 0x0000000140B33720
void* sub_0000000140B33750(void*);   // 0x0000000140B33750
void* sub_0000000140B33760(void*);   // 0x0000000140B33760
void* sub_0000000140B33790(void*);   // 0x0000000140B33790
void* sub_0000000140B337B0(void*);   // 0x0000000140B337B0
void* sub_0000000140B338B0(void*);   // 0x0000000140B338B0
void* sub_0000000140B33A10(void*);   // 0x0000000140B33A10
void* sub_0000000140B33A30(void*);   // 0x0000000140B33A30
void* sub_0000000140B33A60(void*);   // 0x0000000140B33A60
void* sub_0000000140B33D90(void*, void*, void*);   // 0x0000000140B33D90
void* sub_0000000140B33E00(void*);   // 0x0000000140B33E00
void* sub_0000000140B33E20(void*);   // 0x0000000140B33E20
void* sub_0000000140B33E30(void*);   // 0x0000000140B33E30
int sub_0000000140B33EE0(void*);   // 0x0000000140B33EE0
void* sub_0000000140B33FD0(void*, void*);   // 0x0000000140B33FD0
void* sub_0000000140B34000(void*, void*);   // 0x0000000140B34000
void* sub_0000000140B34030(void*, void*);   // 0x0000000140B34030
void* sub_0000000140B34150(void*, void*);   // 0x0000000140B34150
void* sub_0000000140B34180(void*, void*);   // 0x0000000140B34180
void* sub_0000000140B34300(void*);   // 0x0000000140B34300
void* sub_0000000140B343D0(void*);   // 0x0000000140B343D0
void* sub_0000000140B34450(void*, void*, void*, void*);   // 0x0000000140B34450
void* sub_0000000140B344A0(void*, void*, void*);   // 0x0000000140B344A0
void sub_0000000140B34510(void*, void*);   // 0x0000000140B34510
void* sub_0000000140B345D0(void*, void*);   // 0x0000000140B345D0
void sub_0000000140B34720(void*);   // 0x0000000140B34720
void sub_0000000140B34750(void*, void*, void*);   // 0x0000000140B34750
void sub_0000000140B348B0(void*, void*);   // 0x0000000140B348B0
void sub_0000000140B349C0(void*);   // 0x0000000140B349C0
void sub_0000000140B349E0(void*);   // 0x0000000140B349E0
bool sub_0000000140B34A70(void*, void*);   // 0x0000000140B34A70
void* sub_0000000140B34BB0(void*);   // 0x0000000140B34BB0
void* sub_0000000140B34BF0(void*);   // 0x0000000140B34BF0
void sub_0000000140B34C10(void*);   // 0x0000000140B34C10
void* sub_0000000140B34D70(void*);   // 0x0000000140B34D70
bool sub_0000000140B35AA0(void*);   // 0x0000000140B35AA0
void* sub_0000000140B360F0(void*, void*, void*);   // 0x0000000140B360F0
void* sub_0000000140B361B0(void*, void*);   // 0x0000000140B361B0
void sub_0000000140B36B60(void*);   // 0x0000000140B36B60
void* sub_0000000140B36C90(void*);   // 0x0000000140B36C90
void* sub_0000000140B36CA0(void*);   // 0x0000000140B36CA0
void* sub_0000000140B36CB0(void*);   // 0x0000000140B36CB0
void* sub_0000000140B37470(void*, void*);   // 0x0000000140B37470
void* sub_0000000140B37610(void*);   // 0x0000000140B37610
void sub_0000000140B37720(void*, void*);   // 0x0000000140B37720
void* sub_0000000140B37840(void*);   // 0x0000000140B37840
void* sub_0000000140B37860(void*);   // 0x0000000140B37860
void* sub_0000000140B37880(void*);   // 0x0000000140B37880
void* sub_0000000140B378A0(void*);   // 0x0000000140B378A0
void sub_0000000140B378C0(void*);   // 0x0000000140B378C0
void sub_0000000140B37920(void*);   // 0x0000000140B37920
void sub_0000000140B37980(void*);   // 0x0000000140B37980
void sub_0000000140B379E0(void*);   // 0x0000000140B379E0
void sub_0000000140B37A40(void*);   // 0x0000000140B37A40
void* sub_0000000140B37CD0(void*);   // 0x0000000140B37CD0
void* sub_0000000140B37D60(void*, void*);   // 0x0000000140B37D60
void* sub_0000000140B37DF0(void*);   // 0x0000000140B37DF0
void* sub_0000000140B37E20(void*);   // 0x0000000140B37E20
void* sub_0000000140B37E50(void*);   // 0x0000000140B37E50
void* sub_0000000140B37E70(void*);   // 0x0000000140B37E70
void sub_0000000140B37E90(void*, void*, void*);   // 0x0000000140B37E90
void sub_0000000140B37F90(void*, void*, void*, void*);   // 0x0000000140B37F90
void* sub_0000000140B386D0(void*, void*, void*);   // 0x0000000140B386D0
void* sub_0000000140B38830(void*);   // 0x0000000140B38830
void sub_0000000140B38E60(void*, void*);   // 0x0000000140B38E60
void sub_0000000140B38F20(void*, void*);   // 0x0000000140B38F20
void sub_0000000140B38FE0(void*, void*);   // 0x0000000140B38FE0
void sub_0000000140B390A0(void*, void*);   // 0x0000000140B390A0
void sub_0000000140B39160(void*, void*);   // 0x0000000140B39160
void sub_0000000140B39220(void*, void*);   // 0x0000000140B39220
void sub_0000000140B392E0(void*);   // 0x0000000140B392E0
void sub_0000000140B39420(void*);   // 0x0000000140B39420
void* sub_0000000140B39560(void*);   // 0x0000000140B39560
void* sub_0000000140B39580(void*);   // 0x0000000140B39580
void* sub_0000000140B395A0(void*);   // 0x0000000140B395A0
bool sub_0000000140F44940(unsigned short);   // 0x0000000140F44940
void LOGMANAGER_LogWritePrefixedLine(const char*, const char*, ...);   // 0x0000000141962FC0
void BITMANIP_Initialize(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* BITMANIP_GetSize(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(Object_1419F3BD0*, int, unsigned long long, void*, int);   // 0x00000001419F3BD0
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
