#pragma once
// What the files of D2Common/Cmd share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Object_140AE7010;

// CmdUtil.cpp
unsigned short sub_0000000140AE7010(Object_140AE7010* direction, float fArg2, unsigned char nArg3);   // 0x0000000140AE7010
void sub_0000000140AE71A0(short nArg1, long long* pArg2, float* pArg3, unsigned char* pArg4);   // 0x0000000140AE71A0

// outside the folder
void* sub_00000001404ED230(void*, void*, void*);   // 0x00000001404ED230
float sub_00000001409F1D60(float, float, float, float, float);   // 0x00000001409F1D60
float sub_00000001409F3520(float);   // 0x00000001409F3520
bool bcIsNormalized(void*);   // 0x0000000140AE73B0
void BITMANIP_Initialize(void*, void*, long long);   // 0x00000001419F3AF0
void BitBufferPushInt(void*, int, unsigned long long, void*, int);   // 0x00000001419F3BD0
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
