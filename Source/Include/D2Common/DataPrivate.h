#pragma once
// What the files of D2Common/Data share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Archive_1434D0C70;
struct D2AssertSite;
struct File;
struct FileManagerParams_140908D50;
struct IAllocator_415AEB00;
struct LootFilterString;
struct Object_14049AAE0;
struct Object_140906290;
struct Object_140908D50;
struct Object_140909580;
struct Object_14090A1D0;
struct Options_140905BE0;
struct sub_00000001419A91C0_Object;

// D2Data.cpp
bool sub_0000000140905BE0(const Options_140905BE0& tOptions);   // 0x0000000140905BE0
unsigned char sub_0000000140906290(Object_140906290* pArg1);   // 0x0000000140906290
void sub_0000000140906380();   // 0x0000000140906380
void sub_0000000140906400(int nArg1);   // 0x0000000140906400
unsigned char sub_0000000140906580(int nArg1);   // 0x0000000140906580
void sub_00000001409065D0(int nArg1, Object_140909580* pArg2);   // 0x00000001409065D0
void sub_0000000140906770(int nArg1);   // 0x0000000140906770
void sub_0000000140906D00(int nArg1);   // 0x0000000140906D00
void* sub_0000000140908D50(Object_140908D50* pArg1);   // 0x0000000140908D50
void sub_0000000140909080(void* pArg1, ...);   // 0x0000000140909080
void sub_0000000140909580(Object_140909580* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140909580
void sub_000000014090A1D0(Object_14090A1D0* pArg1);   // 0x000000014090A1D0
void sub_000000014090A570(void* pArg1, void* pArg2);   // 0x000000014090A570
void* sub_000000014090A640(void* pArg1, long long nArg2);   // 0x000000014090A640

// outside the folder
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_0000000140352190(void*);   // 0x0000000140352190
void* from_c_str(void*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001403D3C30(void*, void*, void*);   // 0x00000001403D3C30
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
int sub_0000000140495C10(char*, const char*, ...);   // 0x0000000140495C10
void sub_000000014049AAE0(Object_14049AAE0*);   // 0x000000014049AAE0
void* sub_00000001409077F0(void*, unsigned char);   // 0x00000001409077F0
bool sub_0000000140907980(void*, void*, void*);   // 0x0000000140907980
bool sub_0000000140907AE0(D2AssertSite*, const char*, const char*);   // 0x0000000140907AE0
bool sub_0000000140907C40(void*, void*, void*);   // 0x0000000140907C40
bool sub_0000000140907DA0(D2AssertSite*, Archive_1434D0C70*const&, Archive_1434D0C70*const&);   // 0x0000000140907DA0
void* sub_0000000140908740(void*);   // 0x0000000140908740
void* sub_0000000140908860(void*);   // 0x0000000140908860
void* sub_0000000140908C40(void*);   // 0x0000000140908C40
void* sub_0000000140908C70(void*);   // 0x0000000140908C70
void sub_0000000140908F90(void*);   // 0x0000000140908F90
void* sub_0000000140909BD0(void*);   // 0x0000000140909BD0
void* sub_0000000140909CB0(void*);   // 0x0000000140909CB0
void sub_000000014090A960(void*, void*);   // 0x000000014090A960
void sub_000000014090AA80(void*, void*);   // 0x000000014090AA80
void* StrGetStringByKey(void*);   // 0x0000000140F44630
int sub_0000000140F4C2D0();   // 0x0000000140F4C2D0
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
void sub_0000000141566850();   // 0x0000000141566850
unsigned char sub_00000001419A8220(FileManagerParams_140908D50*);   // 0x00000001419A8220
void sub_00000001419A85D0();   // 0x00000001419A85D0
File* FileManagerOpenLocale(const char*, unsigned int, const char*);   // 0x00000001419A85F0
void sub_00000001419A8760(void**);   // 0x00000001419A8760
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
bool FReadFile(void*, void*, void*, void*);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
void* sub_00000001419A9270();   // 0x00000001419A9270
void sub_00000001419F4FB0(bool);   // 0x00000001419F4FB0
void sub_00000001419FC550(int);   // 0x00000001419FC550
void* sub_00000001434D0C70(void*, unsigned char, int, void*, bool, bool);   // 0x00000001434D0C70
void* sub_00000001434D11C0(void*, void*, void*, int);   // 0x00000001434D11C0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
