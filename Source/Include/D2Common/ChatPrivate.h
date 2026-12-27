#pragma once
// What the files of D2Common/Chat share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct IAllocator_415AEB00;
struct ListNode;
struct Object_1408FFD50_1;
struct Object_1408FFEC0;
struct Object_140900050;
struct Object_140900080;
struct Object_140900200;
struct Object_140900290;
struct Object_1409003C0;
struct Object_140900450;
struct Object_140900590;
struct Object_1409006C0;
struct Object_140900860;
struct Object_1409009B0;
struct Object_140900A60;
struct Object_140900C10;
struct Object_140900C10_1;
struct Object_140900F00;
struct Object_140900FB0;
struct Object_1409016D0;
struct Object_1409017B0;
struct Object_140901870;
struct Object_140901A30;
struct Object_140901A80;
struct Object_140901C10;
struct Object_140901C40;
struct Object_140901E30;
struct Object_140902070_1;
struct Object_1409021C0;
struct Object_140902210;
struct Object_1409025B0;
struct Object_140902650;
struct Object_140902790;
struct Object_1409027D0;
struct Object_1409029B0;
struct Object_140902A70;
struct Object_1409032D0;
struct Object_140903470;
struct Object_1409034F0;
struct Object_140903570;
struct Object_140903B50;
struct Object_140903C20;
struct Object_140903D10_1;
struct Object_140904080_1;
struct Object_140904220;
struct Object_140904830;
struct Object_140904910;
struct Object_140904D90;
struct Object_140905330;
struct Object_140905510;
struct Object_140905870;
struct Object_1409058D0;
struct Object_143AD82B0;

// Ignorelist.cpp
int sub_00000001408FFC30(void* pArg1, void* pArg2, void* name, void* pArg4);   // 0x00000001408FFC30
unsigned char sub_00000001408FFD50(Object_1408FFD50_1* pArg1, void* pArg2);   // 0x00000001408FFD50
void sub_00000001408FFEC0(Object_1408FFEC0* pArg1);   // 0x00000001408FFEC0
int sub_0000000140900050(Object_140900050* pArg1);   // 0x0000000140900050
int sub_0000000140900080(Object_140900080* pArg1);   // 0x0000000140900080
int sub_0000000140900200(Object_140900200* pArg1, char* pArg2);   // 0x0000000140900200
void* sub_0000000140900290(Object_140900290* pArg1);   // 0x0000000140900290
void sub_00000001409003C0(Object_1409003C0* pArg1);   // 0x00000001409003C0
int sub_0000000140900450(Object_140900450* pArg1, char* pArg2);   // 0x0000000140900450
int sub_0000000140900590(Object_140900590* pArg1, char* pArg2);   // 0x0000000140900590
int sub_00000001409006C0(Object_1409006C0* pArg1, char* pArg2);   // 0x00000001409006C0
int sub_0000000140900860(Object_140900860* pArg1, char* pArg2);   // 0x0000000140900860
int sub_00000001409009B0(Object_1409009B0* pArg1, char* pArg2);   // 0x00000001409009B0
int sub_0000000140900A60(Object_140900A60* pArg1, char* pArg2);   // 0x0000000140900A60
int sub_0000000140900C10(Object_140900C10_1* pArg1, Object_140900C10* pArg2, void* pArg3);   // 0x0000000140900C10
int sub_0000000140900F00(Object_140900F00* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140900F00
int sub_0000000140900F70(char* pThis);   // 0x0000000140900F70
void sub_0000000140900F90(char* pThis, int nValue);   // 0x0000000140900F90
void sub_0000000140900FB0(Object_140900FB0* pArg1);   // 0x0000000140900FB0
void* sub_0000000140901570(void* pArg1, void* pArg2);   // 0x0000000140901570
void* sub_0000000140901620(void* pArg1);   // 0x0000000140901620
void* sub_00000001409016D0(Object_1409016D0* pArg1);   // 0x00000001409016D0
void* sub_00000001409017B0(Object_1409017B0* pArg1);   // 0x00000001409017B0
void* sub_0000000140901870(Object_140901870* pArg1);   // 0x0000000140901870
void* sub_0000000140901A30(Object_140901A30* pArg1, void* pArg2);   // 0x0000000140901A30
void* sub_0000000140901A80(Object_140901A80* pArg1);   // 0x0000000140901A80
void* sub_0000000140901C40(Object_140901C40* pArg1, void* pArg2);   // 0x0000000140901C40
void sub_0000000140901E30(Object_140901E30* pArg1);   // 0x0000000140901E30
void sub_0000000140901F50(ListNode* pNode);   // 0x0000000140901F50
void sub_0000000140902070(Object_140902070_1* pArg1);   // 0x0000000140902070
void* sub_0000000140902100(void** pArg1, void* pArg2);   // 0x0000000140902100
bool sub_00000001409021C0(Object_1409021C0* pArg1, void* pArg2);   // 0x00000001409021C0
void* sub_0000000140902210(Object_140902210* pArg1, unsigned long long index);   // 0x0000000140902210
void sub_00000001409025B0(Object_1409025B0* pArg1, int nArg2);   // 0x00000001409025B0
void sub_0000000140902650(Object_140902650* pArg1);   // 0x0000000140902650
int sub_0000000140902790(Object_140902790* pArg1, int nArg2);   // 0x0000000140902790
void sub_00000001409027D0(Object_1409027D0* pArg1);   // 0x00000001409027D0
void sub_0000000140902910(int* pArg1, int* pArg2);   // 0x0000000140902910
void sub_00000001409029B0(Object_1409029B0* pArg1);   // 0x00000001409029B0
void sub_0000000140902A70(Object_140902A70* pArg1);   // 0x0000000140902A70
void sub_0000000140902C30(int* pArg1, void* pArg2);   // 0x0000000140902C30
void sub_0000000140902DE0(Object_140902790* pArg1, int nArg2);   // 0x0000000140902DE0
void sub_00000001409032D0(Object_1409032D0* pArg1);   // 0x00000001409032D0
void sub_0000000140903470(Object_140903470* pArg1);   // 0x0000000140903470
int sub_00000001409034F0(Object_1409034F0* pArg1);   // 0x00000001409034F0
void sub_0000000140903570(Object_140903570* pArg1, int nArg2);   // 0x0000000140903570
void* sub_0000000140903950(Object_1409034F0* pArg1, int nArg2);   // 0x0000000140903950
int sub_0000000140903B50(Object_140903B50* pArg1);   // 0x0000000140903B50
int sub_0000000140903B90(long long nArg1);   // 0x0000000140903B90
void* sub_0000000140903BE0(void* pArg1, int nArg2);   // 0x0000000140903BE0
void* sub_0000000140903C20(Object_140903C20* pArg1, void* pArg2);   // 0x0000000140903C20
void sub_0000000140903D10(Object_140903D10_1* pArg1, void* pArg2, int nArg3, void* pArg4);   // 0x0000000140903D10
void sub_0000000140904080(Object_140904080_1* pArg1, void* pArg2);   // 0x0000000140904080
int sub_0000000140904200(void* pArg1);   // 0x0000000140904200
int sub_0000000140904220(Object_140904220* pTable, unsigned int nHash);   // 0x0000000140904220
void* sub_0000000140904580(void* pArg1, int nArg2, void* pArg3);   // 0x0000000140904580
void* sub_00000001409045F0(void* pArg1, void* pArg2);   // 0x00000001409045F0
void* sub_0000000140904700(void* pArg1, int nArg2);   // 0x0000000140904700
void* sub_0000000140904790(void* pArg1, int nArg2);   // 0x0000000140904790
void* sub_0000000140904830(Object_140904830* pArg1);   // 0x0000000140904830
void* sub_0000000140904910(Object_140904910* pArg1, int nArg2);   // 0x0000000140904910
void* sub_0000000140904A10(Object_1409034F0* pArg1, void* pArg2);   // 0x0000000140904A10
void sub_0000000140904D90(Object_140904D90* pArg1, unsigned int nArg2);   // 0x0000000140904D90
void sub_0000000140905330(Object_140905330* pArg1, unsigned int nArg2, int nArg3);   // 0x0000000140905330
void sub_0000000140905510(Object_140905510* pArg1, unsigned int nArg2);   // 0x0000000140905510
void sub_0000000140905770(int* pArg1, int nArg2);   // 0x0000000140905770
void sub_00000001409057D0(int* pArg1);   // 0x00000001409057D0
void sub_0000000140905870(void* pArg1, Object_140905870* pArg2);   // 0x0000000140905870
void sub_00000001409058D0(Object_1409058D0* pArg1);   // 0x00000001409058D0
void sub_00000001409059F0(void* pArg1);   // 0x00000001409059F0

// outside the folder
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int SStrCmpI(void*, void*);   // 0x0000000140335800
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
unsigned long long SStrLen(const char*);   // 0x00000001403B7930
void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
int sub_0000000140547660(void*);   // 0x0000000140547660
void* sub_000000014054C360(void*, void*);   // 0x000000014054C360
void sub_00000001408FFAB0(void*, char*, char*, void*);   // 0x00000001408FFAB0
void sub_00000001408FFB90(void*, void*, void*, void*);   // 0x00000001408FFB90
void* sub_00000001409015B0(void*, void*);   // 0x00000001409015B0
void* sub_00000001409015F0(void*, void*);   // 0x00000001409015F0
void sub_0000000140901750(void*);   // 0x0000000140901750
void* sub_0000000140901920(void*);   // 0x0000000140901920
void* sub_00000001409019D0(void*);   // 0x00000001409019D0
void* sub_0000000140901B50(void*, int, void*);   // 0x0000000140901B50
void* sub_0000000140901BD0(void*);   // 0x0000000140901BD0
void* sub_0000000140901C10(Object_140901C10*);   // 0x0000000140901C10
void* sub_0000000140901C80(void*);   // 0x0000000140901C80
void sub_0000000140901CB0(void*);   // 0x0000000140901CB0
void sub_0000000140901D30(void*);   // 0x0000000140901D30
void sub_0000000140901D70(void*);   // 0x0000000140901D70
void sub_0000000140901EA0(void*);   // 0x0000000140901EA0
void sub_0000000140901FD0(void*);   // 0x0000000140901FD0
void sub_0000000140902190(void*, void*);   // 0x0000000140902190
void* sub_0000000140902330(void*, int);   // 0x0000000140902330
void sub_0000000140902750(void*);   // 0x0000000140902750
void sub_0000000140902770(void*);   // 0x0000000140902770
void sub_00000001409028B0(void*);   // 0x00000001409028B0
int sub_0000000140902990(void*);   // 0x0000000140902990
void sub_0000000140902BF0(ListNode*);   // 0x0000000140902BF0
int sub_0000000140902D70(void*);   // 0x0000000140902D70
void* sub_0000000140902D90(void*);   // 0x0000000140902D90
void* sub_0000000140903240(void*);   // 0x0000000140903240
void* sub_0000000140903270(void*);   // 0x0000000140903270
void sub_0000000140903CE0(void*, void*);   // 0x0000000140903CE0
void sub_0000000140903EE0(void*, void*, int, void*);   // 0x0000000140903EE0
void* sub_00000001409041E0(void*);   // 0x00000001409041E0
void* sub_00000001409046B0(void*, void*);   // 0x00000001409046B0
void* sub_0000000140904B50(void*, void*);   // 0x0000000140904B50
void* sub_0000000140904C90(void*, void*);   // 0x0000000140904C90
void* sub_0000000140904D10(void*, void*);   // 0x0000000140904D10
void* sub_00000001409054B0(void*);   // 0x00000001409054B0
void sub_0000000140905960(void*);   // 0x0000000140905960
void sub_0000000140905A90(void*, void*);   // 0x0000000140905A90
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
bool sub_00000001419A9330(void*, void*);   // 0x00000001419A9330
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void SErrDisplayAppFatal(void*, int, void*, ...);   // 0x00000001437D67D0
void sub_00000001437D7400(int, void*, int, unsigned char, int, void*, ...);   // 0x00000001437D7400
void* sub_00000001437DC6F0(void*);   // 0x00000001437DC6F0
int SStrHashHT(void*);   // 0x00000001437DE850
void* fclose(Object_143AD82B0*);   // 0x0000000143AD82B0
void* sub_0000000143AD8C50(void*, int, void*);   // 0x0000000143AD8C50
