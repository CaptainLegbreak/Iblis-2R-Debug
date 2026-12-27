#pragma once
// What the files of D2Common/Environment share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2DrlgActStrc;
struct Object_140A0CC20;

// Env.cpp
int EnvironmentProcess(unsigned char nArg1, void* pArg2, ROOM* pArg3, float fArg4);   // 0x0000000140A09C40
int sub_0000000140A09D70(void* pArg1, int nArg2);   // 0x0000000140A09D70
void sub_0000000140A09E70(void* pArg1, float* pArg2, float* pArg3, float* pArg4, int* pArg5);   // 0x0000000140A09E70
void sub_0000000140A09F10(void* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4);   // 0x0000000140A09F10
void sub_0000000140A09F80(unsigned char nArg1, void* pArg2, void* pArg3);   // 0x0000000140A09F80
int sub_0000000140A0A1E0(void* pArg1);   // 0x0000000140A0A1E0
void sub_0000000140A0A230(unsigned char nArg1, D2DrlgActStrc* pArg2, ROOM* pArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140A0A230
void sub_0000000140A0A420(unsigned char nArg1, D2DrlgActStrc* pArg2, void* pArg3, int nArg4, float fArg5, int nArg6);   // 0x0000000140A0A420
void sub_0000000140A0A630(void* pArg1, int* pArg2, int* pArg3, int* pArg4);   // 0x0000000140A0A630
int sub_0000000140A0A6C0(void* pArg1, int* pArg2);   // 0x0000000140A0A6C0
int sub_0000000140A0A750(void* pArg1);   // 0x0000000140A0A750
void sub_0000000140A0A7A0(unsigned char nArg1, void* pArg2, ROOM* pArg3);   // 0x0000000140A0A7A0
void* sub_0000000140A0A8A0();   // 0x0000000140A0A8A0
void sub_0000000140A0A930(void* pArg1);   // 0x0000000140A0A930
void sub_0000000140A0A990(unsigned char nArg1, void* pArg2);   // 0x0000000140A0A990
void sub_0000000140A0AA00(unsigned char nArg1, void* pArg2);   // 0x0000000140A0AA00
bool sub_0000000140A0AA70(void* pArg1);   // 0x0000000140A0AA70
int sub_0000000140A0B790(void* pArg1);   // 0x0000000140A0B790
void* sub_0000000140A0C1A0(void* pArg1);   // 0x0000000140A0C1A0
void* sub_0000000140A0CC20(Object_140A0CC20* pArg1);   // 0x0000000140A0CC20

// outside the folder
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_000000014041DF40(int);   // 0x000000014041DF40
void sub_000000014057FC10(void*, void*);   // 0x000000014057FC10
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void sub_0000000140A0C150(void*, void*);   // 0x0000000140A0C150
void sub_0000000140A0CAF0(void*, void*);   // 0x0000000140A0CAF0
void* sub_0000000140A0CC40(void*);   // 0x0000000140A0CC40
void* sub_0000000140A2E750();   // 0x0000000140A2E750
bool sub_0000000140A2E7F0(void*);   // 0x0000000140A2E7F0
void* sub_0000000141A00380();   // 0x0000000141A00380
void* sub_0000000141A00430();   // 0x0000000141A00430
unsigned long long sub_0000000143701610();   // 0x0000000143701610
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
