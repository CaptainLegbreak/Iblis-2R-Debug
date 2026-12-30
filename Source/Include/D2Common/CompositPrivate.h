#pragma once
#include "D2Common/Types.h"
// What the files of D2Common/Composit share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct D2InventoryStrc;
struct Object_140AEF200;
struct Object_140AEE920;
struct Object_140AEF0E0;

// Composit.cpp
void D2Common_10884_COMPOSIT_unk(UNIT* pArg1, int nArg2, int nArg3, int nArg4, D2InventoryStrc* pArg5, void* pArg6, unsigned long long pArg7, Object_140AEF200* pArg8, int nArg9, int nArg10, unsigned char nArg11);   // 0x0000000140AED840
void D2Common_10885_COMPOSIT_unk(UNIT* hUnit, char* szPath, int* pWeaponClassCode, void* pArg4, int nArg5, int nArg6, D2InventoryStrc* pInventory, int nAnimMode, bool bArg9);   // 0x0000000140AEE770
int COMPOSIT_GetWeaponClassIdFromCode(int nArg1);   // 0x0000000140AEE8C0
int COMPOSIT_GetWeaponClassCode(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, Object_140AEE920* pArg6, unsigned char nArg7);   // 0x0000000140AEE920
int COMPOSIT_GetWeaponClassId(UNIT* hUnit, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140AEEEB0
int COMPOSIT_IsArmorComponent(unsigned char nArg1);   // 0x0000000140AEF020
int COMPOSITIsRangedAttack(void* pArg1);   // 0x0000000140AEF070
int sub_0000000140AEF0E0(unsigned char eComponent, Object_140AEF0E0* pArg2);   // 0x0000000140AEF0E0

// outside the folder
int bcSNPrintf(void*, void*, void*, ...);   // 0x0000000140362420
void D2COMMON_11013_ConvertMode(UNIT*, void*, void*, void*, void*, int);   // 0x00000001409D7940
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void* UnitGetInventoryEx(void*, void*, int);   // 0x00000001409F4B40
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_GetWeaponClassCode(UNIT*);   // 0x0000000140A41B50
int ITEMS_Get2HandWeaponClassCode(UNIT*);   // 0x0000000140A41C40
bool ITEMS_GetComponent(UNIT*);   // 0x0000000140A41F50
unsigned short sub_0000000140A48A40(UNIT*);   // 0x0000000140A48A40
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(D2InventoryStrc*);   // 0x0000000140A6CA10
void INVENTORY_UpdateWeaponGUIDOnInsert(void*, void*);   // 0x0000000140A70130
int INVENTORY_GetWieldType(void*, void*, unsigned char);   // 0x0000000140A704A0
void* sub_0000000140B09CA0(unsigned char, int, int);   // 0x0000000140B09CA0
void* sub_0000000140B09D40(unsigned char, int, int);   // 0x0000000140B09D40
void* sub_0000000140B09DE0(unsigned char, int, int);   // 0x0000000140B09DE0
