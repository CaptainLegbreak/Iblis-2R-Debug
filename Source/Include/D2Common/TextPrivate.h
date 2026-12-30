#pragma once
#include "D2Common/Types.h"
// What the files of D2Common/Text share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Object_140B00AA0;
struct Object_140B00B60;
struct Object_140B00C70_1;
struct Object_140B00DC0;
struct Object_140B00F40;
struct Object_140B00ED0;
struct Object_140B010C0;
struct Unk_1401979B0_Cache;

// Text.cpp
void sub_0000000140B00A30(Unk_1401979B0_Cache* pArg1);   // 0x0000000140B00A30
void sub_0000000140B00AA0(Object_140B00AA0* pArg1, unsigned short nArg2, int nArg3);   // 0x0000000140B00AA0
void sub_0000000140B00B60(Object_140B00B60* pArg1, unsigned short nArg2);   // 0x0000000140B00B60
void sub_0000000140B00C70(Object_140B00AA0* pArg1, Object_140B00C70_1* pMsgList);   // 0x0000000140B00C70
void sub_0000000140B00DC0(Object_140B00AA0* pArg1, Object_140B00DC0* pMsgList);   // 0x0000000140B00DC0
int sub_0000000140B00ED0(void* pArg1);   // 0x0000000140B00ED0
unsigned short sub_0000000140B00F40(Object_140B00F40* pArg1, int nArg2);   // 0x0000000140B00F40
unsigned short sub_0000000140B00FC0(void* pArg1, int nArg2);   // 0x0000000140B00FC0
unsigned short sub_0000000140B01040(Object_140B00ED0* pArg1, int nArg2);   // 0x0000000140B01040
void sub_0000000140B010C0(Object_140B010C0* pArg1);   // 0x0000000140B010C0

// outside the folder
void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void sub_0000000140B012D0(void*, void*);   // 0x0000000140B012D0
void sub_0000000140B01840(void*, void*);   // 0x0000000140B01840
void sub_0000000140B018D0(void*, void*);   // 0x0000000140B018D0
void sub_0000000140B01960(void*, void*);   // 0x0000000140B01960
void* sub_0000000140B01A40(void*);   // 0x0000000140B01A40
void* sub_0000000140B01B20(void*, void*);   // 0x0000000140B01B20
