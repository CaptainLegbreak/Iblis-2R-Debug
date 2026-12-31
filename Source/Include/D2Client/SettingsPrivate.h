#pragma once
#include "D2Client/Types.h"
// What the files of D2Client/Settings share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "bc/assert.h"
#include "blz/vector.h"
#include "D2Client/Setting.h"
#include "D2R/TableRows.h"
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
struct IAllocator_415AEB00;
struct Object_140356B90;
struct Object_14041E750;
struct Object_140581BE0;
struct Object_1406F1030;

// DataSharingOptOutSetting.cpp
void* sub_00000001406F0E40(void** pArg1);   // 0x00000001406F0E40
bool sub_00000001406F0EB0();   // 0x00000001406F0EB0
void sub_00000001406F1030(Object_1406F1030* pArg1);   // 0x00000001406F1030
void sub_00000001406F1060(char* pThis);   // 0x00000001406F1060
int sub_00000001406F10A0(void* pArg1);   // 0x00000001406F10A0
void sub_00000001406F1160(bool bArg1);   // 0x00000001406F1160
bool sub_00000001406F15A0(void* pArg1, void* pArg2);   // 0x00000001406F15A0

// SoundSettings.cpp
Setting& sub_000000014057FF70();   // 0x000000014057FF70
// iblis: differs the class has a name here
Setting& sub_0000000140580220();   // 0x0000000140580220
// iblis: differs the class has a name here
Setting& sub_0000000140580310();   // 0x0000000140580310
// iblis: differs the class has a name here
Setting& sub_0000000140580490();   // 0x0000000140580490
// iblis: differs the class has a name here
Setting& sub_0000000140580600();   // 0x0000000140580600
// iblis: differs the class has a name here
Setting& sub_0000000140580700();   // 0x0000000140580700
// iblis: differs the class has a name here
void* sub_0000000140580A90(void* pArg1, const blz::vector<const char*>& channels);   // 0x0000000140580A90
// iblis: differs the second is a vector
void* sub_0000000140581BE0(Object_140581BE0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140581BE0
void* sub_0000000140583090(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140583090

// outside the folder
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, const void*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(void*, D2UINameStrc, D2UINameStrc);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014039A230(void*, void*, unsigned long long, void*);   // 0x000000014039A230
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
int sub_00000001403C2B70(D2StringStrc*, void*);   // 0x00000001403C2B70
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
int sub_000000014041E750(Object_14041E750*);   // 0x000000014041E750
int sub_0000000140421910();   // 0x0000000140421910
void* sub_0000000140431790(void*, void*);   // 0x0000000140431790
void* sub_00000001404448D0(void*, void*, void*);   // 0x00000001404448D0
void* sub_000000014044E550(void*);   // 0x000000014044E550
void sub_000000014044E6C0(void*);   // 0x000000014044E6C0
void sub_000000014044F180(void*, void*);   // 0x000000014044F180
void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_000000014057FEF0();   // 0x000000014057FEF0
void* sub_00000001405803D0();   // 0x00000001405803D0
void* sub_00000001405827D0(void*, void*);   // 0x00000001405827D0
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
bool sub_00000001405831B0(bcErrorRecord*, const char*, ...);   // 0x00000001405831B0
void* sub_00000001405864C0(void*, void*, void*, void*);   // 0x00000001405864C0
void* sub_00000001405867F0(void*);   // 0x00000001405867F0
void* sub_0000000140586AD0(void*, void*);   // 0x0000000140586AD0
void* sub_0000000140586B20(void*, void*);   // 0x0000000140586B20
void* sub_00000001405874B0(void*);   // 0x00000001405874B0
bool sub_0000000140587B20(void*, void*);   // 0x0000000140587B20
void* sub_0000000140587B70(void*);   // 0x0000000140587B70
void* sub_0000000140587B80(void*);   // 0x0000000140587B80
void* sub_0000000140587BB0(void*);   // 0x0000000140587BB0
void* sub_0000000140587BD0(void*);   // 0x0000000140587BD0
void* sub_000000014058ADD0(void*, void*);   // 0x000000014058ADD0
void* sub_000000014058AEF0(void*);   // 0x000000014058AEF0
bool sub_000000014058B000(void*);   // 0x000000014058B000
void* sub_000000014058B040(void*, void*);   // 0x000000014058B040
void* sub_000000014058B0D0(void*);   // 0x000000014058B0D0
void* sub_000000014058B100(void*, void*, void*);   // 0x000000014058B100
int sub_00000001406C3410();   // 0x00000001406C3410
void sub_00000001406C5270(int, unsigned char);   // 0x00000001406C5270
void* sub_00000001406F14F0(void*, unsigned char);   // 0x00000001406F14F0
void sub_00000001407220C0(int);   // 0x00000001407220C0
void* sub_00000001408F6DE0();   // 0x00000001408F6DE0
int sub_00000001408F72D0(void*);   // 0x00000001408F72D0
bool sub_0000000140F444C0();   // 0x0000000140F444C0
void sub_0000000140F44AC0();   // 0x0000000140F44AC0
void sub_0000000140F4C230(void*);   // 0x0000000140F4C230
int sub_0000000140F4C250();   // 0x0000000140F4C250
void sub_0000000140F4C2B0(int);   // 0x0000000140F4C2B0
int sub_0000000140F4C2D0();   // 0x0000000140F4C2D0
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
bool sub_00000001415801C0(void*, float);   // 0x00000001415801C0
void sub_0000000141590A60();   // 0x0000000141590A60
void sub_00000001416D0BD0();   // 0x00000001416D0BD0
void sub_00000001416D0BF0();   // 0x00000001416D0BF0
int sub_00000001419A96B0(void*);   // 0x00000001419A96B0
bool sub_00000001419C5810();   // 0x00000001419C5810
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A48110(void*, int);   // 0x0000000142A48110
void sub_0000000142A48630(void*, int);   // 0x0000000142A48630
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
int sub_0000000143C5C190(void*);   // 0x0000000143C5C190
void sub_0000000143C622D0(void*, void*);   // 0x0000000143C622D0
void* sub_0000000143C62390(void*);   // 0x0000000143C62390
