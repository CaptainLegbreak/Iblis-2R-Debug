#pragma once
// What the files of D2Common/Skills share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2AssertSite;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2SkillListStrc;
struct D2SkillStrc;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StatStrc;
struct D2UnitStrc;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_14040E7A0_1;
struct Object_140420460;
struct Object_140508E30;
struct Object_140534B10;
struct Object_14055C0E0_2;
struct Object_14055C0E0_3;
struct Object_140915950;
struct Object_140915990;
struct Object_1409D4600;
struct Object_1409D49C0;
struct Object_1409D5510;
struct Object_1409D5AE0;
struct Object_1409D5D30;
struct Object_1409D5D90;
struct Object_1409D76F0;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_1409D8060;
struct Object_1409D8430;
struct Object_1409D9520_1;
struct Object_1409D9520_2;
struct Object_1409DC410;
struct Object_1409DC410_1;
struct Object_1409DC410_3;
struct Object_1409E2C60;
struct Object_1409E4400;
struct Object_1409E4400_1;
struct Object_1409E46C0;
struct Object_1409E4840;
struct Object_1409E4880;
struct Object_1409E4A10;
struct Object_1409E4A10_1;
struct Object_1409E4A70;
struct Object_1409E4A70_1;
struct Object_1409E8EF0;
struct Object_140A6CA10;
struct Object_14379ECC0;
struct Room;
struct S;

// Skills.cpp
void SKILLS_RefreshSkill(void* pArg1, int nArg2, unsigned char nArg3);   // 0x00000001409D4120
void sub_00000001409D4510(UNIT* pArg1, unsigned char nArg2);   // 0x00000001409D4510
int SKILLS_GetSkillModeFromUnit(void* pArg1, Object_1409D4600* pArg2);   // 0x00000001409D4600
int sub_00000001409D4660(void* pArg1);   // 0x00000001409D4660
void* sub_00000001409D46E0();   // 0x00000001409D46E0
void sub_00000001409D4710(UNIT* pArg1);   // 0x00000001409D4710
void* SKILLS_GetNextSkill(D2SkillStrc* hSkill);   // 0x00000001409D4850
void* SKILLS_GetLeftSkillFromSkillList(void** skillInfo);   // 0x00000001409D48C0
void* sub_00000001409D4920(D2SkillListStrc* skillInfo);   // 0x00000001409D4920
void* sub_00000001409D4970(D2SkillListStrc* skillInfo);   // 0x00000001409D4970
void sub_00000001409D49C0(Object_1409D49C0* skillInfo, void* pArg2);   // 0x00000001409D49C0
D2SkillStrc* SKILLS_GetUsedSkillFromSkillList(D2SkillListStrc* pArg1);   // 0x00000001409D4A20
void* SKILLS_GetHighestLevelSkillFromUnitAndId(void* pArg1, int nArg2, unsigned char nArg3);   // 0x00000001409D4A80
void sub_00000001409D4AC0_Forward(UNIT* pUnit, int nSkillId, void* pArg, int nArg);   // 0x00000001409D4AC0
void* SKILLS_SwapSkillListLight(UNIT* pArg1, void* pArg2);   // 0x00000001409D4B10
void* sub_00000001409D4B80(void* pArg1);   // 0x00000001409D4B80
void* SKILLS_AddSkill(UNIT* pArg1, int nArg2);   // 0x00000001409D4BD0
void sub_00000001409D4E60(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x00000001409D4E60
void SKILLS_AssignSkill(UNIT* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6);   // 0x00000001409D4EB0
int SKILLS_GetSkillInfo(D2SkillStrc* hSkill, int* pArg2, int* pArg3, int* pArg4, int* pArg5);   // 0x00000001409D5080
int SKILLS_SetCharges(void* hSkill, int nArg2);   // 0x00000001409D5150
int SkillsGetItemId(void* hSkill);   // 0x00000001409D51D0
void sub_00000001409D5230(UNIT* pArg1);   // 0x00000001409D5230
void SKILLS_SetLeftActiveSkill(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409D52D0
void SKILLS_SetRightActiveSkill(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409D53C0
int sub_00000001409D54B0(void* pArg1, void* pArg2, int nArg3);   // 0x00000001409D54B0
int SKILLS_GetSeqNumFromSkill(UNIT* hUnit, Object_1409D5510** hSkill);   // 0x00000001409D5510
int SKILLS_GetUseState(UNIT* pArg1, Object_1409D5AE0* pArg2);   // 0x00000001409D56A0
bool sub_00000001409D58B0(void* pArg1, D2SkillStrc* pArg2, int nArg3, int nArg4);   // 0x00000001409D58B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void* pArg1);   // 0x00000001409D5A20
bool sub_00000001409D5A90(void* pArg1, void* pArg2);   // 0x00000001409D5A90
int SkillsGetLevel(UNIT* hUnit, Object_1409D5AE0* pArg2, int nArg3, unsigned char nArg4);   // 0x00000001409D5AE0
int sub_00000001409D5C10(void* pArg1);   // 0x00000001409D5C10
void sub_00000001409D5C70(void* pArg1, int nArg2);   // 0x00000001409D5C70
int sub_00000001409D5CD0(void* pArg1);   // 0x00000001409D5CD0
void sub_00000001409D5D30(Object_1409D5D30* pArg1, int nArg2);   // 0x00000001409D5D30
void sub_00000001409D5D90(Object_1409D5D90* pArg1);   // 0x00000001409D5D90
void SKILLS_SetSkillMode(D2SkillStrc* pArg1, int nMode);   // 0x00000001409D5E00
int SKILLS_GetSkillMode(void* pArg1);   // 0x00000001409D5EB0
void sub_00000001409D5F20(D2SkillStrc* hSkill, int nFlags);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc* pArg1);   // 0x00000001409D5F80
int sub_00000001409D5FC0(void* pArg1, int nArg2);   // 0x00000001409D5FC0
int sub_00000001409D6050(UNIT* pArg1, void* pArg2);   // 0x00000001409D6050
int sub_00000001409D61F0(UNIT* pArg1, int nArg2);   // 0x00000001409D61F0
int sub_00000001409D6330(D2SkillStrc* pArg1);   // 0x00000001409D6330
void sub_00000001409D6380(void* pArg1);   // 0x00000001409D6380
int SKILLS_GetLevelRequirementForCharges(unsigned char nDataSet, int nSkillId);   // 0x00000001409D63C0
int SKILLS_GetRequiredLevelBasedOnCurrent(UNIT* pArg1, int nArg2);   // 0x00000001409D6410
int SKILLS_CheckRequiredSkills(UNIT* pArg1, int nArg2);   // 0x00000001409D64A0
int SKILLS_CheckRequiredAttributes(UNIT* pArg1, int nArg2);   // 0x00000001409D6750
int SKILLS_GetToHitFactor(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409D68B0
int sub_00000001409D6960(void* pArg1, int nArg2);   // 0x00000001409D6960
int SKILLS_GetManaCosts(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409D69B0
int SKILLS_CalculateMasteryBonus(void* pArg1, int nArg2);   // 0x00000001409D6A30
int SKILLS_GetMinPhysDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001409D6D40
int SKILLS_GetMinElemDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001409D70E0
int SKILLS_GetElementalLength(unsigned char nArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409D7240
int sub_00000001409D73D0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x00000001409D73D0
int sub_00000001409D7520(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x00000001409D7520
int SKILLS_GetClassIdFromSkillId(unsigned char nArg1, int nArg2);   // 0x00000001409D7680
int sub_00000001409D76F0(unsigned char nArg1, int nArg2, Object_1409D76F0* pnPlayerClass);   // 0x00000001409D76F0
int sub_00000001409D7780(void* pArg1);   // 0x00000001409D7780
void sub_00000001409D77E0(D2SkillStrc* pArg1, int nArg2);   // 0x00000001409D77E0
int sub_00000001409D7840(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409D7840
void D2COMMON_11013_ConvertMode(void* pArg1, Object_1409D7940_3* pArg2, Object_1409D7940_4* pArg3, Object_1409D7940_5* pArg4);   // 0x00000001409D7940
int SKILLS_GetSkillRange(UNIT* pArg1, void* pArg2);   // 0x00000001409D7B90
int SkillsCheckRaisableCorpse(UNIT* pArg1, int nArg2);   // 0x00000001409D7C20
int sub_00000001409D7CB0(void* pArg1);   // 0x00000001409D7CB0
int sub_00000001409D7CF0(void* pArg1);   // 0x00000001409D7CF0
int sub_00000001409D7D60(void* pArg1, unsigned char nArg2);   // 0x00000001409D7D60
int SKILLS_GetWeaponMasteryBonus(void* hUnit, void* pArg2, void* pArg3, int nArg4);   // 0x00000001409D7DD0
int sub_00000001409D8060(void* pArg1, void* pArg2, void* pArg3, int nArg4, Object_1409D8060* pArg5);   // 0x00000001409D8060
int SKILLS_TestLine(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6);   // 0x00000001409D8330
int SKILLS_TestLineToUnit(int nArg1, int nArg2, UNIT* pArg3, int nArg4);   // 0x00000001409D83B0
int sub_00000001409D8430(unsigned char nArg1, Object_1409D8430** pArg2);   // 0x00000001409D8430
bool sub_00000001409D8560(void* pArg1, void* hSkill);   // 0x00000001409D8560
bool sub_00000001409D8800(void* pArg1, int nArg2);   // 0x00000001409D8800
int SKILLS_GetShiftedManaCosts(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409D8850
int sub_00000001409D8920(int nArg1);   // 0x00000001409D8920
int sub_00000001409D8940(UNIT* pArg1);   // 0x00000001409D8940
int sub_00000001409D8980(void* hUnit, int nArg2, unsigned char nArg3);   // 0x00000001409D8980
void sub_00000001409D8A20(void* hUnit, int nArg2, int nArg3);   // 0x00000001409D8A20
void sub_00000001409D8B20(void* pArg1, int nArg2, int nArg3);   // 0x00000001409D8B20
unsigned char sub_00000001409D8BF0(UNIT* pArg1, int nArg2);   // 0x00000001409D8BF0
int sub_00000001409D8CF0(void* pArg1, void* pArg2, int nArg3);   // 0x00000001409D8CF0
int sub_00000001409D8F40(UNIT* pArg1, int nArg2, int nArg3, void* pArg4);   // 0x00000001409D8F40
int sub_00000001409D9170(unsigned char nArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);   // 0x00000001409D9170
int sub_00000001409D9330(int nArg1, int nArg2, int nArg3);   // 0x00000001409D9330
int sub_00000001409D93A0(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409D93A0
int sub_00000001409D9420(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409D9420
int sub_00000001409D94A0(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409D94A0
int SKILLS_CheckIfCanLeapTo(void* pArg1, void* pArg2, Object_1409D9520_1* pArg3, Object_1409D9520_2* pArg4, unsigned char nArg5);   // 0x00000001409D9520
bool sub_00000001409D98F0(void* pArg1, void* pArg2);   // 0x00000001409D98F0
int sub_00000001409D9CC0(UNIT* hUnit, int* pArg2);   // 0x00000001409D9CC0
int sub_00000001409D9EC0(int nArg1);   // 0x00000001409D9EC0
int sub_00000001409D9F00(unsigned char nArg1, int nArg2);   // 0x00000001409D9F00
int sub_00000001409D9F60(void* pArg1);   // 0x00000001409D9F60
void sub_00000001409D9F80(void* pArg1, void* pArg2, int nArg3);   // 0x00000001409D9F80
int SKILLS_RemoveTransformStatesFromShapeshiftedUnit(UNIT* pArg1);   // 0x00000001409D9FA0
int SKILLS_GetShapeshiftedAttackRate(UNIT* hPlayer, int nArg2);   // 0x00000001409DA110
int SKILLS_GetConcentrationDamageBonus(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409DA1E0
int sub_00000001409DA2D0(int nArg1);   // 0x00000001409DA2D0
unsigned char sub_00000001409DA2F0(UNIT* pArg1);   // 0x00000001409DA2F0
int SKILLS_GetClassSkillId(unsigned char ver, int nClass, int nArg3);   // 0x00000001409DA400
int SKILLS_GetPlayerSkillCount(unsigned char ver, int nClass);   // 0x00000001409DA550
int sub_00000001409DA600(unsigned char nArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5);   // 0x00000001409DA600
void SKILLS_CalculateKickDamage(void* hUnit, Object_1409DC410* pArg2, Object_1409DC410_1* pArg3, Object_1409DC410_3* pArg4);   // 0x00000001409DC410
bool sub_00000001409DC850(int nArg1);   // 0x00000001409DC850
int sub_00000001409DC8E0(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409DC8E0
bool sub_00000001409DC9F0(UNIT* pArg1);   // 0x00000001409DC9F0
bool sub_00000001409DCAA0(UNIT* pArg1);   // 0x00000001409DCAA0
int sub_00000001409DCB60(UNIT* pArg1, int nArg2);   // 0x00000001409DCB60
bool sub_00000001409DCC30(void* pArg1);   // 0x00000001409DCC30
void sub_00000001409DCC90(int* pArg1, int* pArg2);   // 0x00000001409DCC90
void sub_00000001409DCD40(int* pArg1, int* pArg2);   // 0x00000001409DCD40
void sub_00000001409DCDE0(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6);   // 0x00000001409DCDE0
int sub_00000001409DCF00(unsigned char nArg1, UNIT* pArg2, int nArg3, int nArg4, short* pArg5, int nArg6);   // 0x00000001409DCF00
bool sub_00000001409DD0B0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, void* pArg8);   // 0x00000001409DD0B0
int sub_00000001409DD6E0(void* pArg1);   // 0x00000001409DD6E0
int sub_00000001409DD730(D2UnitStrc* pArg1);   // 0x00000001409DD730
int sub_00000001409DD7A0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001409DD7A0
int sub_00000001409DF820(void* pArg1, int nArg2);   // 0x00000001409DF820
int sub_00000001409DF880(int nArg1, int* pArg2);   // 0x00000001409DF880
int sub_00000001409DFBF0(int nArg1, int nArg2, int nArg3);   // 0x00000001409DFBF0
void* sub_00000001409E2C60(Object_1409E2C60* pArg1, void* pArg2, void* pArg3);   // 0x00000001409E2C60
int sub_00000001409E2EA0(unsigned char uArg1, int nArg2);   // 0x00000001409E2EA0
int sub_00000001409E2F00(unsigned char uArg1, int nArg2);   // 0x00000001409E2F00
int sub_00000001409E2F60(unsigned char uArg1, int nArg2);   // 0x00000001409E2F60
int sub_00000001409E2FC0(unsigned char uArg1, int nArg2);   // 0x00000001409E2FC0
int sub_00000001409E3020(unsigned char uArg1, int nArg2);   // 0x00000001409E3020
int sub_00000001409E3080(unsigned char uArg1, int nArg2);   // 0x00000001409E3080
int sub_00000001409E30E0(unsigned char uArg1, int nArg2);   // 0x00000001409E30E0
int sub_00000001409E3140(unsigned char uArg1, int nArg2);   // 0x00000001409E3140
int sub_00000001409E31A0(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409E31A0
int sub_00000001409E31F0(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409E31F0
int sub_00000001409E3240(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409E3240
int sub_00000001409E3290(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409E3290
int sub_00000001409E32E0(unsigned char nArg1, int nArg2);   // 0x00000001409E32E0
int sub_00000001409E3330(unsigned char nArg1, int nArg2);   // 0x00000001409E3330
int sub_00000001409E3380(unsigned char nArg1, int nArg2);   // 0x00000001409E3380
int sub_00000001409E33D0(unsigned char nArg1, int nArg2);   // 0x00000001409E33D0
void* sub_00000001409E3D40(void* pArg1);   // 0x00000001409E3D40
void sub_00000001409E3D90(void* pArg1);   // 0x00000001409E3D90
void* sub_00000001409E4400(Object_1409E4400* pArg1, Object_1409E4400_1* pArg2);   // 0x00000001409E4400
void* sub_00000001409E46C0(Object_1409E46C0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409E46C0
void* sub_00000001409E4840(Object_1409E4840* pArg1);   // 0x00000001409E4840
void* sub_00000001409E4880(Object_1409E4880* pArg1);   // 0x00000001409E4880
void* sub_00000001409E4A10(Object_1409E4A10* pArg1, Object_1409E4A10_1* pArg2);   // 0x00000001409E4A10
void* sub_00000001409E4A70(Object_1409E4A70* pArg1, Object_1409E4A70_1* pArg2);   // 0x00000001409E4A70
int DataTablesGetNumItemTypes(unsigned char nArg1);   // 0x00000001409E5DA0
int sub_00000001409E5DE0(unsigned char nArg1);   // 0x00000001409E5DE0
short sub_00000001409E5E20(unsigned char nArg1, int nArg2);   // 0x00000001409E5E20
int sub_00000001409E6060(unsigned char nArg1, int nArg2);   // 0x00000001409E6060
int sub_00000001409E60C0(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409E60C0
int sub_00000001409E6160(unsigned char nArg1, int nArg2);   // 0x00000001409E6160
int sub_00000001409E61C0(unsigned char nArg1, int nArg2);   // 0x00000001409E61C0
int sub_00000001409E6220(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409E6220
int sub_00000001409E62C0(unsigned char nArg1, int nArg2, int nArg3);   // 0x00000001409E62C0
void sub_00000001409E71A0(S* a, S* b);   // 0x00000001409E71A0

// outside the folder
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_0000000140341060(D2AssertSite*, const char*, ...);   // 0x0000000140341060
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void* sub_000000014038C210(void*, void*);   // 0x000000014038C210
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
bool sub_00000001403AE550(D2AssertSite*, const char*, ...);   // 0x00000001403AE550
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_0000000140420FD0(void*);   // 0x0000000140420FD0
void* sub_0000000140441E50(void*);   // 0x0000000140441E50
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0
void sub_000000014046CB80(void*);   // 0x000000014046CB80
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void* sub_00000001405038E0(void*);   // 0x00000001405038E0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
bool sub_00000001405349A0(void*);   // 0x00000001405349A0
void* sub_0000000140534B10(Object_140534B10*);   // 0x0000000140534B10
void sub_000000014055C0E0(Object_14055C0E0_2*, Object_14055C0E0_3*);   // 0x000000014055C0E0
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int MISSILE_GetSkillMissileRange(unsigned char, int, int);   // 0x000000014063A2C0
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
void* sub_000000014068C070(void*);   // 0x000000014068C070
void* sub_00000001406ADEC0(void*);   // 0x00000001406ADEC0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* sub_000000014070C780(void*);   // 0x000000014070C780
int sub_000000014072E590(unsigned char, int);   // 0x000000014072E590
int sub_0000000140860C00(unsigned char, int, int);   // 0x0000000140860C00
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
int sub_0000000140899EF0(unsigned char, int);   // 0x0000000140899EF0
int sub_0000000140899F50(unsigned char, int);   // 0x0000000140899F50
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
int sub_00000001408AC0D0(unsigned char, int);   // 0x00000001408AC0D0
int sub_00000001408AC130(unsigned char, int, int);   // 0x00000001408AC130
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
int StatsGetStatsInList(void*, void*, int);   // 0x00000001409156D0
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void sub_0000000140915990(Object_140915990*, void*);   // 0x0000000140915990
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int sub_00000001409161B0(void*, int);   // 0x00000001409161B0
int sub_0000000140916200(void*, int);   // 0x0000000140916200
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140916320(unsigned char, void*, D2StatStrc*);   // 0x0000000140916320
int sub_0000000140916490(void*);   // 0x0000000140916490
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_00000001409164E0(unsigned char, void*);   // 0x00000001409164E0
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
void* sub_0000000140949BF0(void*, void*);   // 0x0000000140949BF0
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
int sub_00000001409D3170(void*, int);   // 0x00000001409D3170
int sub_00000001409D3240(void*);   // 0x00000001409D3240
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
int sub_00000001409D4090();   // 0x00000001409D4090
int sub_00000001409D40C0(unsigned char, int);   // 0x00000001409D40C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void sub_00000001409DF2C0(unsigned char, void*, int, void*);   // 0x00000001409DF2C0
bool sub_00000001409E2D30(D2AssertSite*, const char*, ...);   // 0x00000001409E2D30
void* sub_00000001409E2E40(void*);   // 0x00000001409E2E40
void* sub_00000001409E2E70(void*);   // 0x00000001409E2E70
bool sub_00000001409E3420(unsigned char, void*, void*);   // 0x00000001409E3420
void* sub_00000001409E4460(void*);   // 0x00000001409E4460
void* sub_00000001409E45A0(void*);   // 0x00000001409E45A0
void sub_00000001409E45C0(void*, void*, unsigned char);   // 0x00000001409E45C0
void sub_00000001409E47E0(void*);   // 0x00000001409E47E0
void sub_00000001409E49A0(void*);   // 0x00000001409E49A0
void sub_00000001409E49C0(void*);   // 0x00000001409E49C0
void* sub_00000001409E5C30(void*, int);   // 0x00000001409E5C30
void sub_00000001409E5F20(void*, void*);   // 0x00000001409E5F20
void sub_00000001409E5F60(void*, void*);   // 0x00000001409E5F60
void* sub_00000001409E6B20(void*);   // 0x00000001409E6B20
void* sub_00000001409E6B50(void*);   // 0x00000001409E6B50
void* sub_00000001409E6C10(void*);   // 0x00000001409E6C10
void sub_00000001409E6C80(void*);   // 0x00000001409E6C80
void sub_00000001409E6D20(void*, void*);   // 0x00000001409E6D20
void sub_00000001409E6E90(void*, void*);   // 0x00000001409E6E90
void sub_00000001409E70C0(void*, void*);   // 0x00000001409E70C0
void* sub_00000001409E7180(void*);   // 0x00000001409E7180
void PATH_SetVelocity(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
void PATH_SetTargetPos(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
void PATH_SetMoveTestCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E9450
int PATH_SetType(D2DynamicPathStrc*, int);   // 0x00000001409E9480
int PATH_GetUnitCollisionPattern(UNIT*);   // 0x00000001409E9F90
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void UNITS_ClearSkillList(UNIT*);   // 0x00000001409F5D60
void* UnitGetUpdateUnit(void*);   // 0x00000001409F6000
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned char sub_00000001409F8920(UNIT*);   // 0x00000001409F8920
int sub_00000001409F89E0(UNIT*);   // 0x00000001409F89E0
int UNITS_AnimModeAllowsAnimSpeed(void*, int, int, int);   // 0x00000001409F9F50
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_00000001409FE6F0(UNIT*);   // 0x00000001409FE6F0
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
int sub_00000001409FF7D0(UNIT*);   // 0x00000001409FF7D0
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int sub_0000000140A36AA0(void*, void*, void*, int);   // 0x0000000140A36AA0
unsigned char ItemGetBodyLoc(UNIT*);   // 0x0000000140A3F330
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ITEMS_CheckType(unsigned char, int, int);   // 0x0000000140A41060
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_CheckIfThrowable(UNIT*);   // 0x0000000140A42290
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0
int ITEMS_GetAmmoType(void*);   // 0x0000000140A45EE0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
unsigned short ITEMS_GetStrengthBonus(UNIT*);   // 0x0000000140A470B0
unsigned short ITEMS_GetDexBonus(UNIT*);   // 0x0000000140A471C0
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
int ITEMS_GetWeaponAttackSpeed(void*, void*);   // 0x0000000140A4AB30
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(Object_140A6CA10*);   // 0x0000000140A6CA10
int INVENTORY_GetEquippedWeapon(void*, UNIT**, int*, int*);   // 0x0000000140A6F1B0
UNIT* INVENTORY_GetFirstItem(const D2InventoryStrc*);   // 0x0000000140A6F520
int INVENTORY_GetWieldType(void*, void*, unsigned char);   // 0x0000000140A704A0
void* ItemGetNextItem(UNIT*);   // 0x0000000140A72320
void* INVENTORY_UnitIsItem(UNIT*);   // 0x0000000140A72430
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140ADD730(int, int, int);   // 0x0000000140ADD730
int sub_0000000140ADD780(unsigned char, int, int);   // 0x0000000140ADD780
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char, UNIT*, unsigned int, int, int);   // 0x0000000140AE7590
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070
void MISSILE_SetCurrentFrame(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetMinElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
int MISSILE_GetMaxElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
int MISSILE_GetElementalLength(unsigned char, void*, void*, int, int);   // 0x0000000140AF3CD0
void* sub_000000014379ECC0(Object_14379ECC0*, void*, int, int, int, int);   // 0x000000014379ECC0
