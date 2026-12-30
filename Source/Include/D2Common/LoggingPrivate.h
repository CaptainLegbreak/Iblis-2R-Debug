#pragma once
// What the files of D2Common/Logging share: the functions they call in each other, and those they call outside the folder. One prototype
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


// Logging.cpp
void sub_0000000140A26260(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, ...);   // 0x0000000140A26260
void sub_0000000140A26320(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, void* pArg7);   // 0x0000000140A26320
bool LOGGING_OpenLog(void* pArg1);   // 0x0000000140A26520
void LOGGING_CloseLog();   // 0x0000000140A265C0
void LOGGING_SetLoggingEnabled(unsigned char nArg1);   // 0x0000000140A26600
void sub_0000000140A26930(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, void* pArg8, ...);   // 0x0000000140A26930

// ProfCore.cpp
void PROFCORE_WriteProfileCounters();   // 0x00000001409A1CC0

// outside the folder
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
void sub_000000014378F680(void*);   // 0x000000014378F680
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void* sub_0000000143794D50();   // 0x0000000143794D50
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* bcToDateTime(void*, unsigned long long, int);   // 0x0000000143798610
int SStrPrintf(char*, unsigned long long, const char*, ...);   // 0x00000001437DCF20
unsigned long SStrVPrintf(char*, unsigned long long, const char*, char*);   // 0x00000001437DD010
void sub_0000000143ACF5C0(void*, void*);   // 0x0000000143ACF5C0
