#pragma once
// What the files of D2Common/QuestRecord share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct IAllocator;
struct Object_1409A5930;
struct Object_1419F3AF0;

// QuestRecord.cpp
int sub_00000001409A5180(void** hQuestRecord, int nArg2, int nArg3);   // 0x00000001409A5180
void sub_00000001409A5220(void** hQuestRecord, int nArg2, int nArg3);   // 0x00000001409A5220
void sub_00000001409A5340(void* hQuestRecord, int nArg2);   // 0x00000001409A5340
void* sub_00000001409A53E0();   // 0x00000001409A53E0
void sub_00000001409A5450(void* pArg1);   // 0x00000001409A5450
void sub_00000001409A54C0(void** pArg1, void* pArg2, short nArg3, int nArg4);   // 0x00000001409A54C0
void* sub_00000001409A55B0(void** pArg1, void* pArg2, unsigned short nArg3, int nArg4);   // 0x00000001409A55B0
void* sub_00000001409A5930(Object_1409A5930* pArg1, void* pArg2);   // 0x00000001409A5930
void* sub_00000001409A5980(void* pArg1, void* pArg2);   // 0x00000001409A5980

// outside the folder
void* sub_0000000140340EB0(void*, void*);   // 0x0000000140340EB0
void* sub_0000000140539030(long long, long long);   // 0x0000000140539030
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void sub_00000001409A57C0(void*, void*);   // 0x00000001409A57C0
void sub_00000001409A5850(void*, void*);   // 0x00000001409A5850
void* sub_00000001409A58A0(void*);   // 0x00000001409A58A0
void sub_00000001419F34C0(void*, int);   // 0x00000001419F34C0
int sub_00000001419F3510(unsigned char*, int);   // 0x00000001419F3510
void sub_00000001419F3550(void*, int);   // 0x00000001419F3550
void BITMANIP_Initialize(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_0000000141A00380();   // 0x0000000141A00380
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430
