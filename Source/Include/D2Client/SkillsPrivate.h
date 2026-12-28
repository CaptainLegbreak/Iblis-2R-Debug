#pragma once
// What the files of D2Client/Skills share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "bc/assert.h"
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

struct Array_1408A6D70;
struct D2AnimSeqTxt;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2StatListExStrc;
struct D2UnitStrc;
struct Element_1408A6D70;
struct Float2;
struct Item_14011C0A0;
struct Object_14051F280;
struct Object_14063C170;
struct Object_140703D90;
struct Object_140704010;
struct Object_140704540;
struct Object_140704840;
struct Object_140704840_1;
struct Object_140704A20;
struct Object_140706980_1;
struct Object_1407074A0;
struct Object_1407074A0_1;
struct Object_1407210D0;
struct Object_1408A2240_8;
struct Object_1408A41E0_1;
struct Object_1408A41E0_2;
struct Object_1408A43C0;
struct Object_1408A5970;
struct Object_1408A59D0;
struct Object_1408A59D0_1;
struct Object_1408A61C0;
struct Object_1408A61C0_1;
struct Object_1408A73E0;
struct Object_1408A73E0_1;
struct Object_1408A73E0_2;
struct Object_1408A75A0_1;
struct Object_14090BA80;
struct Object_1409D4600;
struct Object_1409E8A10;
struct Object_1409E8AC0;
struct Object_1409E97E0;
struct Object_1409F7650_1;
struct Object_1409FC080_1;
struct Object_140A3EC50;
struct Object_140ADBD30;
struct Object_140AE6180;
struct Object_140AF7E30_1;
struct Object_140AF7FD0_1;
struct Unit;

// Skills.cpp
void sub_0000000140702FB0(void* pArg1, UNIT* pArg2);   // 0x0000000140702FB0
void SKILLS_ScanArea(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8);   // 0x0000000140703050
int sub_0000000140703330(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140703330
int SKILLS_DoUsedSkill(UNIT* pArg1);   // 0x0000000140703380
void sub_0000000140703460(UNIT* pArg1);   // 0x0000000140703460
int SKILLS_DoClientSkill(void* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5);   // 0x00000001407034E0
void sub_0000000140703B80(UNIT* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140703B80
unsigned char sub_0000000140703BD0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140703BD0
void sub_0000000140703CB0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140703CB0
int sub_0000000140703D90(UNIT* pArg1, Object_140703D90* pArg2);   // 0x0000000140703D90
int sub_0000000140704010(void* pArg1, Object_140704010* pArg2);   // 0x0000000140704010
void sub_00000001407042E0(UNIT* pArg1);   // 0x00000001407042E0
void sub_0000000140704540(int nMissiles, Object_140704540* pArg2);   // 0x0000000140704540
int SKILLS_RaiseTargetUnitEvent(void* pArg1, UNIT* pArg2);   // 0x0000000140704750
void sub_0000000140704840(void* pArg1, Object_140704840* pArg2, Object_140704840_1* pArg3);   // 0x0000000140704840
int sub_0000000140704960(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x0000000140704960
unsigned char sub_0000000140704A20(UNIT* pArg1, Object_140704A20* pArg2);   // 0x0000000140704A20
unsigned char sub_0000000140704AA0(UNIT* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5);   // 0x0000000140704AA0
void* sub_0000000140704B10(UNIT* pArg1, int nArg2);   // 0x0000000140704B10
void sub_0000000140704C80(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140704C80
void sub_0000000140704DD0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140704DD0
void* sub_0000000140704FD0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140704FD0
void* sub_00000001407050B0(int nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);   // 0x00000001407050B0
void* sub_0000000140705260(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140705260
int sub_0000000140705360(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140705360
void sub_00000001407054E0(UNIT* hUnit, int nDelta, int nArg3, unsigned char nArg4);   // 0x00000001407054E0
void sub_0000000140705780(void* hUnit, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6, unsigned char nArg7);   // 0x0000000140705780
void sub_0000000140705C70(void* hUnit, void* pArg2, int nArg3, int nArg4, int nArg5, unsigned int nArg6, int nArg7);   // 0x0000000140705C70
int sub_0000000140706510(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140706510
void* SKILLS_ScanFindUnit(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int* pArg7);   // 0x00000001407065A0
void* sub_00000001407066A0(Object_14063C170* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, void* pArg9);   // 0x00000001407066A0
void sub_00000001407067B0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, short* pArg8, short* pArg9, int nArg10);   // 0x00000001407067B0
void sub_0000000140706900(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, void* pArg8, int nArg9);   // 0x0000000140706900
void* sub_0000000140706980(void* pArg1, int nArg2, int nArg3, Object_140706980_1* pArg4, int nArg5);   // 0x0000000140706980
void sub_0000000140706D60(unsigned char nArg1, void* pArg2, int nArg3, void* pArg4);   // 0x0000000140706D60
int sub_0000000140706DC0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140706DC0
int sub_0000000140707000(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140707000
int sub_0000000140707260(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140707260
int sub_0000000140707320(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140707320
void sub_00000001407074A0(void* pArg1, Object_1407074A0* pArg2, int nArg3, int nArg4, Object_1407074A0_1* pArg5, void* pArg6);   // 0x00000001407074A0
void sub_00000001407076B0(UNIT* pArg1, int nArg2);   // 0x00000001407076B0
int SKILLS_CanThrow(UNIT* pArg1);   // 0x0000000140707790
int sub_0000000140707990(void* pArg1);   // 0x0000000140707990
void sub_0000000140707A00(void* pArg1, int nArg2);   // 0x0000000140707A00
void sub_0000000140707A60(UNIT* pArg1);   // 0x0000000140707A60
int sub_0000000140707AF0(UNIT* pArg1, int nArg2);   // 0x0000000140707AF0
int sub_0000000140707C10(UNIT* pUnit);   // 0x0000000140707C10
void sub_0000000140707C40(UNIT* pArg1, int nArg2);   // 0x0000000140707C40
bool sub_0000000140707D00(UNIT* pArg1, D2DynamicPathStrc* pArg2);   // 0x0000000140707D00
int SKILLS_IsAlliedUnit(void* pArg1, void* pArg2);   // 0x0000000140708050
int SKILLS_CanScanUnit(UNIT* pArg1, UNIT* pArg2, int nArg3);   // 0x00000001407080E0
bool sub_000000014070BF50(int nArg1);   // 0x000000014070BF50

// SkillsAma.cpp
int sub_0000000140897C10(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140897C10
int sub_0000000140897F20(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140897F20
int sub_0000000140898140(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140898140
int sub_0000000140898320(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140898320
int sub_0000000140898430(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140898430
int sub_0000000140898770(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140898770
int sub_0000000140898990(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140898990
int sub_0000000140898BE0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140898BE0
int SKILLSAMA_CltDoRepeatAttack(void* pArg1, int nArg2, int nArg3);   // 0x0000000140899080
int SKILLDESC_CreateMissileAtTarget(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408993F0
int sub_00000001408996B0(void* pArg1, int nArg2, int nArg3);   // 0x00000001408996B0

// SkillsAss.cpp
int sub_000000014089D9F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089D9F0
int sub_000000014089DAF0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089DAF0
int sub_000000014089DBC0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089DBC0
int sub_000000014089DCD0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089DCD0
int sub_000000014089DE10(void* pArg1, int nArg2, int nArg3);   // 0x000000014089DE10
int sub_000000014089E100(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089E100
int sub_000000014089E150(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089E150
int sub_000000014089E210(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089E210
int sub_000000014089E3F0(void* pArg1, int nArg2, int nArg3);   // 0x000000014089E3F0
int SKILLDESC_CltDoMissileScatterAtTarget(UNIT* u, int id, int level);   // 0x000000014089E450
int sub_000000014089E5D0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089E5D0
int sub_000000014089E6D0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089E6D0
int sub_000000014089E9B0(void* pArg1, int nArg2, int nArg3);   // 0x000000014089E9B0
int sub_000000014089ED90(void* pArg1, int nArg2, int nArg3);   // 0x000000014089ED90
int sub_000000014089F140(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089F140
int sub_000000014089F1F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089F1F0
int sub_000000014089F2E0(UNIT* pArg1, int nArg2);   // 0x000000014089F2E0
int sub_000000014089F5B0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089F5B0
int sub_000000014089F970(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089F970
void SKILLDESC_MissileScatter(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x000000014089FBD0

// SkillsBar.cpp
void sub_000000014072E630(UNIT* pArg1);   // 0x000000014072E630
int sub_000000014072E790(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072E790
void sub_000000014072E900(void* pArg1, int nArg2, int nArg3);   // 0x000000014072E900
int sub_000000014072EB10(void* pArg1, int nArg2, int nArg3);   // 0x000000014072EB10
int sub_000000014072EB70(void* pArg1, int nArg2, int nArg3);   // 0x000000014072EB70
int sub_000000014072EC10(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072EC10
int sub_000000014072EDD0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072EDD0
int sub_000000014072EF60(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072EF60
int sub_000000014072EFB0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072EFB0
int sub_000000014072F020(void* pArg1, int nArg2, int nArg3);   // 0x000000014072F020
int sub_000000014072F360(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072F360
int sub_000000014072F740(void* pArg1, int nArg2, int nArg3);   // 0x000000014072F740
int sub_000000014072FA10(void* pArg1, int nArg2, int nArg3);   // 0x000000014072FA10
int sub_000000014072FD20(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072FD20
int sub_0000000140730010(UNIT* hUnit, int nArg2, int nArg3);   // 0x0000000140730010
int sub_0000000140730520(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140730520
int sub_0000000140730BD0(UNIT* pArg1, void* pArg2);   // 0x0000000140730BD0
void sub_0000000140730C20(void* pArg1, void* hSkill);   // 0x0000000140730C20
int sub_00000001407317A0(void* pArg1, void* pArg2);   // 0x00000001407317A0

// SkillsDruid.cpp
int sub_000000014089C250(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089C250
int sub_000000014089C3A0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089C3A0
int sub_000000014089C4F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089C4F0
int sub_000000014089C640(Unit* u, int id, int level);   // 0x000000014089C640
int sub_000000014089C810(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089C810
int sub_000000014089CB80(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089CB80
int sub_000000014089CC10(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089CC10

// SkillsEMon.cpp
int sub_00000001408A7A80(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A7A80
int sub_00000001408A7C80(void* pArg1, int nArg2, int nArg3);   // 0x00000001408A7C80
int sub_00000001408A8170(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A8170
int sub_00000001408A8390(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A8390
int sub_00000001408A8480(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A8480
int sub_00000001408A87A0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A87A0
int sub_00000001408A88F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A88F0
int SKILLSEMON_CreateTargetMissile(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A8A20
int sub_00000001408A8B80(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A8B80
int sub_00000001408A8D50(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A8D50
int sub_00000001408A8E10(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A8E10
int sub_00000001408A93C0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A93C0
int sub_00000001408A94D0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A94D0
int sub_00000001408A9610(void* pArg1, int nArg2, int nArg3);   // 0x00000001408A9610
int sub_00000001408A96A0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A96A0
int sub_00000001408A9930(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A9930
int sub_00000001408A99F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A99F0
int sub_00000001408A9B90(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A9B90
int sub_00000001408A9EE0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A9EE0
int sub_00000001408AA060(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408AA060
int sub_00000001408AA310(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408AA310
int sub_00000001408AA360(UNIT* hUnit, int nArg2, int nArg3);   // 0x00000001408AA360
int sub_00000001408AA870(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408AA870
int sub_00000001408AA9E0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408AA9E0

// SkillsMon.cpp
void* sub_000000014071AEA0(void* pArg1);   // 0x000000014071AEA0
int sub_000000014071B2F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071B2F0
int sub_000000014071B320(void* pArg1, int nArg2, int nArg3);   // 0x000000014071B320
int sub_000000014071B660(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071B660
int sub_000000014071B700(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071B700
int sub_000000014071B760(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071B760
int sub_000000014071B7F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071B7F0
int sub_000000014071BB30(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071BB30
int sub_000000014071BC20(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071BC20
int sub_000000014071BD40(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071BD40
int sub_000000014071BEE0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071BEE0
int sub_000000014071BFC0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071BFC0
int sub_000000014071C330(void* pArg1, int nArg2, int nArg3);   // 0x000000014071C330
int sub_000000014071C3E0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071C3E0
int sub_000000014071C600(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071C600
int sub_000000014071C680(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071C680
int sub_000000014071C8F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071C8F0
int sub_000000014071C940(void* pArg1, int nArg2, int nArg3);   // 0x000000014071C940
int sub_000000014071C990(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071C990
int sub_000000014071CCD0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071CCD0
int sub_000000014071CDA0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071CDA0
int sub_000000014071D020(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071D020
int SKILLSMON_FireVolley(void* pArg1, int nArg2, int nArg3);   // 0x000000014071D370
int SKILLSMON_ClearUsedSkillFlags(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071D590
int SKILLSMON_ChargeFrames(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071D5E0
int SKILLDESC_CltDoMissileWall(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071DA80
int SKILLSMON_MissileRing(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071DE70
int SKILLSMON_StartSkillRollParam(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071E120
int SKILLSMON_RepeatOnTarget(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071E350
int sub_000000014071E490(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071E490
int SKILLSMON_SpreadTwoMissiles(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071E580
int SKILLDESC_CltDoFrameSteps(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071E7B0
int sub_000000014071E8A0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071E8A0
int SKILLSMON_StreamAtTarget(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071EC80
int sub_000000014071EE90(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071EE90
int sub_000000014071F0C0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071F0C0
int sub_000000014071F2F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014071F2F0
void sub_000000014071F930(D2SkillsTxt* pArg1, UNIT* pArg2);   // 0x000000014071F930
void* sub_00000001407210D0(Object_1407210D0* pArg1);   // 0x00000001407210D0

// SkillsNec.cpp
int sub_0000000140899FB0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140899FB0
int sub_000000014089A0C0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089A0C0
int sub_000000014089A360(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089A360
int sub_000000014089A440(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089A440
int sub_000000014089A4E0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089A4E0
int sub_000000014089A690(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089A690
int sub_000000014089A760(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089A760
int sub_000000014089A7F0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x000000014089A7F0
int sub_000000014089AF50(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089AF50
int SKILLSNEC_CheckNecromancerSkill(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089B040
int sub_000000014089B130(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014089B130
int sub_000000014089B530(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x000000014089B530

// SkillsPal.cpp
void SKILLSPAL_DrawMotionTrail(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072C430
void sub_000000014072C7D0(UNIT* pUnit, int nSkillId);   // 0x000000014072C7D0
int sub_000000014072C830(void* pArg1, int nArg2, int nArg3);   // 0x000000014072C830
int sub_000000014072CAA0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072CAA0
int sub_000000014072CCA0(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072CCA0
int SKILLSPAL_StartCharge(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072CE90
int sub_000000014072D380(void* pArg1, int nArg2, int nArg3);   // 0x000000014072D380
int sub_000000014072D890(UNIT* pArg1, int nArg2, int nArg3);   // 0x000000014072D890
void sub_000000014072DD10(UNIT* pArg1, D2SkillStrc* pArg2, int nArg3, int nArg4);   // 0x000000014072DD10

// SkillsSor.cpp
void sub_0000000140717C90(UNIT* pArg1);   // 0x0000000140717C90
void sub_0000000140718050(UNIT* hMissile, int nArg2);   // 0x0000000140718050
void* sub_0000000140718140(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140718140
int sub_0000000140718460(void* pArg1, int nArg2, int nArg3);   // 0x0000000140718460
int sub_0000000140718680(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140718680
int sub_0000000140718870(void* pArg1, int nArg2, int nArg3);   // 0x0000000140718870
int sub_00000001407188C0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001407188C0
int sub_0000000140718A80(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140718A80
int sub_0000000140718BF0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140718BF0
int sub_0000000140719010(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140719010
int sub_0000000140719120(void* pArg1, int nArg2, int nArg3);   // 0x0000000140719120
int sub_0000000140719410(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140719410
int sub_0000000140719530(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140719530
int sub_0000000140719730(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140719730
int sub_0000000140719980(int nArg1, UNIT* pArg2, UNIT* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140719980
int sub_0000000140719CA0(void* pArg1, int nArg2, int nArg3);   // 0x0000000140719CA0

// SkillsWar.cpp
int sub_00000001408A0FB0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A0FB0
int sub_00000001408A11F0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A11F0
int sub_00000001408A12A0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A12A0
int sub_00000001408A1440(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A1440
int sub_00000001408A1710(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A1710
int sub_00000001408A1840(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A1840
int sub_00000001408A1B30(void* pArg1, int nArg2, int nArg3);   // 0x00000001408A1B30
int sub_00000001408A1B70_ClientStart(UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x00000001408A1B70
int sub_00000001408A1BC0(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A1BC0
int sub_00000001408A1D50(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A1D50
int sub_00000001408A1F70(void* pArg1, int nArg2, int nArg3);   // 0x00000001408A1F70
int sub_00000001408A2090_ClientStart(UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x00000001408A2090
void sub_00000001408A2240_Start(UNIT* pArg1, int nArg2, int nArg3);   // 0x00000001408A2240
void sub_00000001408A41E0(Object_1408A41E0_2* pArg1, void* pArg2, void* pArg3, Object_1408A41E0_1* pArg4, int nArg5);   // 0x00000001408A41E0
void sub_00000001408A43C0(Object_1408A43C0* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5);   // 0x00000001408A43C0
int sub_00000001408A4B70(unsigned char nVersion, UNIT* hUnit, int nSkillId, int nSkillLevel, short* pArg5);   // 0x00000001408A4B70
void* sub_00000001408A52C0(void* pArg1, void* pArg2);   // 0x00000001408A52C0
void* sub_00000001408A5970(Object_1408A5970* pArg1);   // 0x00000001408A5970
void* sub_00000001408A59D0(Object_1408A59D0* pArg1, Object_1408A59D0_1* pArg2);   // 0x00000001408A59D0
void* sub_00000001408A61C0(Object_1408A61C0* pArg1, Object_1408A61C0_1* pArg2);   // 0x00000001408A61C0
void sub_00000001408A6D70(Array_1408A6D70* pThis, Array_1408A6D70* pOther);   // 0x00000001408A6D70
void* sub_00000001408A73E0(void* pArg1, Object_1408A73E0_2* pArg2, Object_1408A73E0_1* pArg3, Object_1408A73E0* pArg4);   // 0x00000001408A73E0
void* sub_00000001408A75A0(Object_1408A75A0_1* pArg1, void* pArg2, void* pArg3);   // 0x00000001408A75A0
__m128 bcVecSet(float fArg1, float fArg2, float fArg3, float fArg4);   // 0x00000001408A7690

// outside the folder
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367DA0();   // 0x0000000140367DA0
int UnitGetControlIndex();   // 0x0000000140367E00
int sub_00000001403690C0();   // 0x00000001403690C0
int sub_0000000140369110();   // 0x0000000140369110
float sub_0000000140369130();   // 0x0000000140369130
bool GameIsSinglePlayer();   // 0x0000000140369580
int sub_000000014036B240();   // 0x000000014036B240
void* sub_000000014036B3B0();   // 0x000000014036B3B0
void* sub_0000000140379D00(void**, void**, void*);   // 0x0000000140379D00
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void sub_000000014039C6E0(int, void*, void*);   // 0x000000014039C6E0
void* UnitGetFromId(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void sub_000000014039E770(void*, int, int, int);   // 0x000000014039E770
void CUNIT_MarkUnitDead(void*);   // 0x000000014039ECF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
void sub_000000014039F370(void*);   // 0x000000014039F370
int CUNIT_IsHostileTo(void*, void*, int);   // 0x000000014039F820
int CUNIT_IsTargetBlocked(UNIT*, UNIT*, int);   // 0x000000014039FDF0
void CUNIT_SetPathTargetToTargetUnit(void*, int);   // 0x00000001403A01F0
void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A91E0(void*);   // 0x00000001403A91E0
bool sub_00000001403EA630(bcErrorRecord*, const char*, ...);   // 0x00000001403EA630
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void* DLIGHTMAP_MakeLightEntry(UNIT*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
void DLIGHTMAP_ReleaseLight(void*);   // 0x0000000140468C10
void DLIGHTMAP_SetLightSize(void*, int);   // 0x0000000140468D10
bool sub_000000014048B790(bcErrorRecord*, const char*, ...);   // 0x000000014048B790
void* sub_000000014048CC60(void*);   // 0x000000014048CC60
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
void sub_000000014048E7B0(int, unsigned int, int, int);   // 0x000000014048E7B0
void sub_0000000140491740(int);   // 0x0000000140491740
int sub_000000014049C1C0(int, UNIT*, void*, int, int);   // 0x000000014049C1C0
unsigned char sub_000000014049CD50(void*, int);   // 0x000000014049CD50
bool sub_000000014049CDA0(void*, int);   // 0x000000014049CDA0
void sub_000000014049CDE0(UNIT*, int);   // 0x000000014049CDE0
bool sub_00000001404A07E0(void*, int);   // 0x00000001404A07E0
Item_14011C0A0* sub_00000001404AFE40(UNIT*, int);   // 0x00000001404AFE40
int sub_00000001404B01C0(void*, int);   // 0x00000001404B01C0
int UNITSND_GetAnimRate(void*, int);   // 0x00000001404B0220
int sub_00000001404B02C0(UNIT*, int);   // 0x00000001404B02C0
void sub_00000001404B0730(void*, int, int);   // 0x00000001404B0730
void sub_00000001404B1290(UNIT*, int, int);   // 0x00000001404B1290
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
int ROSTER_IsSameParty(int, int);   // 0x000000014050C9A0
int ROSTERPETS_FindRosterIndex(int);   // 0x00000001405114B0
int ROSTER_GetPetType(int);   // 0x00000001405114F0
unsigned char sub_0000000140511940(UNIT*, int, int, unsigned char);   // 0x0000000140511940
void* sub_000000014051D4C0();   // 0x000000014051D4C0
void sub_000000014051F280(Object_14051F280*, int, int, int);   // 0x000000014051F280
int sub_000000014053B0F0(void*, int, int, int, int, int);   // 0x000000014053B0F0
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
int GFX_HasOverlay(void*, int);   // 0x000000014053C910
void GFX_GetUnitCelOffsets(void*, unsigned char, void*, void*);   // 0x000000014053CB60
int sub_000000014053D890(UNIT*);   // 0x000000014053D890
int sub_0000000140571070(int);   // 0x0000000140571070
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
int GFXUTIL_GetMotionAZ(UNIT*);   // 0x00000001405F1100
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
void GFXUTIL_SetMotionVectorB(UNIT*, int, int, int, int);   // 0x00000001405F1270
void GFXUTIL_SetMotionVectorD(UNIT*, int, int, int, int);   // 0x00000001405F1310
void GFXUTIL_SetMotionVectorC(void*, int, int, int, int);   // 0x00000001405F13B0
void sub_00000001405F1570(UNIT*, int, int, int);   // 0x00000001405F1570
void GFXUTIL_UpdateMotion(UNIT*, float);   // 0x00000001405F1790
void GFXUTIL_ReplaceMotionFlag1With8(void*);   // 0x00000001405F2350
void GFXUTIL_SetMotionFlagMask(UNIT*, int);   // 0x00000001405F23F0
void* SOUNDINST_PlaySound(int, UNIT*, int, int, bool);   // 0x0000000140601530
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
void sub_0000000140601B50(void*, UNIT*, int);   // 0x0000000140601B50
void* sub_000000014060FB00(void*);   // 0x000000014060FB00
void sub_000000014060FFE0(void*, int, int);   // 0x000000014060FFE0
void MISSILE_CltDoDefault(void*);   // 0x0000000140619750
void* sub_00000001406198A0(void*, void*, int);   // 0x00000001406198A0
void* MISSILE_SubmitOffsetRequest(UNIT*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
void* sub_000000014061A430(UNIT*, int, int, int, int);   // 0x000000014061A430
void sub_000000014061A630(void*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A630
void sub_000000014061A920(UNIT*, int, int, int, int);   // 0x000000014061A920
void* sub_000000014061AB90(void*, unsigned int);   // 0x000000014061AB90
void* MISSILE_SubmitMissileRequest(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void* MISSILE_SubmitOwnerRequest(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
void* sub_000000014063C170(Object_14063C170*, int, int, int, int, void*, int, int);   // 0x000000014063C170
void sub_000000014063C2A0(void*, int, int);   // 0x000000014063C2A0
int sub_0000000140702F50(int);   // 0x0000000140702F50
void sub_000000014070A1A0(unsigned char, void*, int, void*);   // 0x000000014070A1A0
void* sub_000000014070C780(void*);   // 0x000000014070C780
void sub_0000000140717C60(void*, void*);   // 0x0000000140717C60
void sub_000000014071A000(unsigned char, void*, int, void*);   // 0x000000014071A000
void sub_0000000140721CC0(void*, void*);   // 0x0000000140721CC0
void* sub_0000000140721DF0(void*);   // 0x0000000140721DF0
int sub_000000014072DC80(void*);   // 0x000000014072DC80
int sub_000000014072E590(unsigned char, int);   // 0x000000014072E590
void* Duration_1408241A0(void*, const int&, void*);   // 0x00000001408241A0
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
int sub_0000000140897B70(void*, int, int);   // 0x0000000140897B70
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
int sub_0000000140899EF0(unsigned char, int);   // 0x0000000140899EF0
int sub_0000000140899F50(unsigned char, int);   // 0x0000000140899F50
void* sub_000000014089BF00(void*);   // 0x000000014089BF00
void* sub_000000014089BF10(void*);   // 0x000000014089BF10
void sub_000000014089F930(unsigned char, void*, int, void*);   // 0x000000014089F930
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
void sub_00000001408A2D60(void*, int);   // 0x00000001408A2D60
void* sub_00000001408A4060(void*, unsigned char);   // 0x00000001408A4060
bool sub_00000001408A4170(Array_1408A6D70*, Array_1408A6D70*);   // 0x00000001408A4170
void sub_00000001408A4640(void*, void*, void*, void*, int);   // 0x00000001408A4640
void sub_00000001408A4A40(void*, void*, void*, int);   // 0x00000001408A4A40
void sub_00000001408A4D00(Array_1408A6D70*, void*, void*, unsigned char);   // 0x00000001408A4D00
void** sub_00000001408A57F0(void**, void*);   // 0x00000001408A57F0
void* sub_00000001408A5860(void*, void*);   // 0x00000001408A5860
void* sub_00000001408A5940(void*);   // 0x00000001408A5940
void sub_00000001408A5CC0(void*);   // 0x00000001408A5CC0
int sub_00000001408A5DC0(int);   // 0x00000001408A5DC0
void sub_00000001408A6A40(void*, void*);   // 0x00000001408A6A40
void* sub_00000001408A6BF0(void*);   // 0x00000001408A6BF0
void sub_00000001408A71D0(Array_1408A6D70*, Element_1408A6D70*);   // 0x00000001408A71D0
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void sub_00000001408A7850(void*, void*);   // 0x00000001408A7850
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
int sub_00000001408AC0D0(unsigned char, int);   // 0x00000001408AC0D0
int sub_00000001408C6710(UNIT*, int);   // 0x00000001408C6710
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_000000014090E170(void*);   // 0x000000014090E170
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void* sub_0000000140913120(void*, void*);   // 0x0000000140913120
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
void sub_0000000140915950(void*, void*);   // 0x0000000140915950
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
int sub_00000001409A2420(UNIT*, int, int, int);   // 0x00000001409A2420
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D25A0(void*);   // 0x00000001409D25A0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
void sub_00000001409D4510(UNIT*, unsigned char);   // 0x00000001409D4510
int SKILLS_GetSkillModeFromUnit(void*, Object_1409D4600*);   // 0x00000001409D4600
void* SKILLS_GetNextSkill(void*);   // 0x00000001409D4850
void* SKILLS_GetLeftSkillFromSkillList(void*);   // 0x00000001409D48C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
D2SkillStrc* SKILLS_GetHighestLevelSkillFromUnitAndId(UNIT*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4AC0(UNIT*, int, void*, int);   // 0x00000001409D4AC0
void* SKILLS_SwapSkillListLight(UNIT*, void*);   // 0x00000001409D4B10
void* SKILLS_AddSkill(UNIT*, int);   // 0x00000001409D4BD0
void SKILLS_AssignSkill(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int SKILLS_GetSkillInfo(D2SkillStrc*, int*, int*, int*, int*);   // 0x00000001409D5080
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409D6330(D2SkillStrc*);   // 0x00000001409D6330
int SkillsCheckRaisableCorpse(void*, int);   // 0x00000001409D7C20
int sub_00000001409D7CB0(void*);   // 0x00000001409D7CB0
int sub_00000001409D7CF0(void*);   // 0x00000001409D7CF0
int sub_00000001409D7D60(void*, unsigned char);   // 0x00000001409D7D60
int SKILLS_TestLine(int, int, int, int, void*, int);   // 0x00000001409D8330
int SKILLS_TestLineToUnit(int, int, UNIT*, int);   // 0x00000001409D83B0
void sub_00000001409D8A20(void*, int, int);   // 0x00000001409D8A20
void sub_00000001409D8B20(void*, int, int);   // 0x00000001409D8B20
unsigned char sub_00000001409D8BF0(UNIT*, int);   // 0x00000001409D8BF0
int sub_00000001409D8CF0(void*, void*, int);   // 0x00000001409D8CF0
int sub_00000001409D8F40(void*, int, int, void*);   // 0x00000001409D8F40
int SKILLS_CheckIfCanLeapTo(UNIT*, UNIT*, int*, int*, unsigned char);   // 0x00000001409D9520
bool sub_00000001409D98F0(void*, void*);   // 0x00000001409D98F0
int sub_00000001409D9CC0(void*, void*);   // 0x00000001409D9CC0
int sub_00000001409D9F00(unsigned char, int);   // 0x00000001409D9F00
unsigned char sub_00000001409DA2F0(UNIT*);   // 0x00000001409DA2F0
int sub_00000001409DC8E0(unsigned char, int, int);   // 0x00000001409DC8E0
int sub_00000001409DCB60(UNIT*, int);   // 0x00000001409DCB60
void sub_00000001409DCC90(int*, int*);   // 0x00000001409DCC90
void sub_00000001409DCD40(void*, void*);   // 0x00000001409DCD40
int sub_00000001409DCF00(unsigned char, UNIT*, int, int, short*, int);   // 0x00000001409DCF00
bool sub_00000001409DD0B0(void*, void*, int, int, int, int, void*, void*);   // 0x00000001409DD0B0
void sub_00000001409E7A80(UNIT*, int*, int*);   // 0x00000001409E7A80
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void PATH_SetVelocity(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
int PATH_GetVelocity(D2DynamicPathStrc*);   // 0x00000001409E86B0
int PATH_GetNumberOfPathPoints(D2DynamicPathStrc*);   // 0x00000001409E88A0
int PATH_GetPathPoints(Object_1409E8A10*, void**);   // 0x00000001409E8A10
unsigned char PATH_GetDirection(void*);   // 0x00000001409E8A50
unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
void PATH_SetDirection(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
void* sub_00000001409E8D60(D2DynamicPathStrc*);   // 0x00000001409E8D60
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void* PATH_GetTargetUnit(D2DynamicPathStrc*);   // 0x00000001409E9240
int PATH_GetFootprintCollisionMaskExported(D2DynamicPathStrc*);   // 0x00000001409E9280
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
void PATH_SetMoveTestCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E9450
int PATH_SetType(D2DynamicPathStrc*, int);   // 0x00000001409E9480
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
void PATH_SetDist(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
void PATH_SetStepNum(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E9DD0
int PATH_GetUnitCollisionPattern(UNIT*);   // 0x00000001409E9F90
void sub_00000001409EA000(void*, int);   // 0x00000001409EA000
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
void PATH_SetDirectionToPoint(void*, int, int, int);   // 0x00000001409EAAD0
int sub_00000001409EAE00();   // 0x00000001409EAE00
bool sub_00000001409EB240(void*);   // 0x00000001409EB240
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_00000001409F4060(UNIT*, int);   // 0x00000001409F4060
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409F44C0_GetValue(UNIT*);   // 0x00000001409F44C0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
int sub_00000001409F4750(void*);   // 0x00000001409F4750
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
void sub_00000001409F4DE0(UNIT*, int);   // 0x00000001409F4DE0
void UnitSetSfxData(UNIT*, void*);   // 0x00000001409F53D0
int UnitGetSeqCurrentFrame(UNIT*);   // 0x00000001409F5510
void UNITS_SetSequenceSpeed(UNIT*, int);   // 0x00000001409F5560
int UNITS_GetCurrentSequenceFrame(const UNIT*);   // 0x00000001409F55C0
void sub_00000001409F5610(UNIT*, int);   // 0x00000001409F5610
void sub_00000001409F5730(void*, unsigned int, unsigned int);   // 0x00000001409F5730
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
unsigned char UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
int UNITS_GetFrameCount(const UNIT*);   // 0x00000001409F5E30
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void UNITS_SetUsedSkill(UNIT*, void*, int);   // 0x00000001409F6540
void UnitSetCastId(UNIT*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int UNITS_GetPrecisionX(UNIT*);   // 0x00000001409F6BB0
int UNITS_GetPrecisionY(UNIT*);   // 0x00000001409F6D10
int UNITS_GetClientCoordX(const UNIT*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(const UNIT*);   // 0x00000001409F6F10
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
void UNITS_SetTargetUnitForDynamicUnit(UNIT*, void*);   // 0x00000001409F7A00
int sub_00000001409F89E0(UNIT*);   // 0x00000001409F89E0
void UNITS_SetAnimationFrame(UNIT*, int);   // 0x00000001409F9160
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0
void UNITS_UpdateDirectionAndSpeed(UNIT*, int, int);   // 0x00000001409FBA30
void sub_00000001409FBCC0(void*, int, int);   // 0x00000001409FBCC0
int sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
void sub_00000001409FC080(unsigned char, Object_1409FC080_1*);   // 0x00000001409FC080
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
int UNITS_GetMeleeRange(UNIT*);   // 0x00000001409FDC90
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int UNITS_GetHitClass(UNIT*);   // 0x00000001409FE640
int sub_00000001409FE6F0(UNIT*);   // 0x00000001409FE6F0
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
bool sub_0000000140A003D0(UNIT*);   // 0x0000000140A003D0
void sub_0000000140A26260(int, int, int, int, void*, int, void*, ...);   // 0x0000000140A26260
void* sub_0000000140A2E750();   // 0x0000000140A2E750
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
int sub_0000000140A35960(void*, unsigned short, unsigned short, unsigned short*, unsigned short*, int, int);   // 0x0000000140A35960
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, unsigned int);   // 0x0000000140A36170
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int sub_0000000140A36AA0(void*, void*, void*, int);   // 0x0000000140A36AA0
void sub_0000000140A3EBC0(D2SeedStrc*);   // 0x0000000140A3EBC0
int PATH_GetPrecisionX(const D2DynamicPathStrc*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140A3EC50(Object_140A3EC50*, int, int);   // 0x0000000140A3EC50
int ITEMSDataTestFlagsDebug(void*, int, int, void*);   // 0x0000000140A40170
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_CheckIfThrowable(void*);   // 0x0000000140A42290
int ITEMSGetType(void*);   // 0x0000000140A42620
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0
int ITEMS_CheckIfStackable(UNIT*);   // 0x0000000140A45060
int sub_0000000140A45AB0(unsigned char, int);   // 0x0000000140A45AB0
int ITEMS_GetAmmoType(void*);   // 0x0000000140A45EE0
int ITEMS_CanItemBeUsedForThrowSkill(void*);   // 0x0000000140A4A1A0
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
int PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140
int sub_0000000140A65620(D2DynamicPathStrc*, void*, void*, unsigned int, unsigned short);   // 0x0000000140A65620
void sub_0000000140A658C0(void*);   // 0x0000000140A658C0
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int INVENTORY_GetEquippedWeapon(void*, void*, void*, void*);   // 0x0000000140A6F1B0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, void*, void*);   // 0x0000000140ADBB40
int MONSTERS_IsUndead(UNIT*);   // 0x0000000140ADBC60
int MONSTERS_IsBoss(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int MONSTERS_IsPrimeEvil(void*);   // 0x0000000140ADC020
int sub_0000000140ADC0E0(void*, int, int, int, void*, void*, void*);   // 0x0000000140ADC0E0
void sub_0000000140ADCE90(void*, void*, void*);   // 0x0000000140ADCE90
int UNITFINDS_InitializeUnitFindData(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char, UNIT*, unsigned int, int, int);   // 0x0000000140AE7590
int COMPOSIT_GetWeaponClassId(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260
void MISSILE_SetTotalFrames(UNIT*, int);   // 0x0000000140AF0330
int MISSILE_GetTotalFrames(UNIT*);   // 0x0000000140AF0490
void MISSILE_SetCurrentFrame(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF10C0(void*, int);   // 0x0000000140AF10C0
void sub_0000000140AF12B0(UNIT*, unsigned int);   // 0x0000000140AF12B0
void sub_0000000140AF1490(UNIT*, int);   // 0x0000000140AF1490
void sub_0000000140AF18A0(void*, int);   // 0x0000000140AF18A0
void sub_0000000140AF1920(void*, int);   // 0x0000000140AF1920
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF1AA0(void*, int);   // 0x0000000140AF1AA0
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
void sub_0000000140AF1CA0(void*, int);   // 0x0000000140AF1CA0
void sub_0000000140AF1D20(void*, int);   // 0x0000000140AF1D20
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
void sub_0000000140AF2220(void*, int);   // 0x0000000140AF2220
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860
void sub_0000000140AF4170(UNIT*, unsigned int);   // 0x0000000140AF4170
bool sub_0000000140AF4A70(void*);   // 0x0000000140AF4A70
bool sub_0000000140AF4BF0(void*, void*, int, int, void*, void*);   // 0x0000000140AF4BF0
void sub_0000000140AF50B0(void*, void*);   // 0x0000000140AF50B0
void sub_0000000140AF6290(void*, int, int);   // 0x0000000140AF6290
void* sub_0000000140AF7D60(UNIT*);   // 0x0000000140AF7D60
void sub_0000000140AF7E30(UNIT*, Object_140AF7E30_1*);   // 0x0000000140AF7E30
void sub_0000000140AF7FD0(UNIT*, Object_140AF7FD0_1*);   // 0x0000000140AF7FD0
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
bool sub_0000000140B07AB0(int, int, int);   // 0x0000000140B07AB0
unsigned char sub_0000000140B07B30(int, int, int, int*, int*);   // 0x0000000140B07B30
void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const UNIT*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFrameCount(const UNIT*);   // 0x0000000140B18BC0
void sub_0000000140BC6980(void*);   // 0x0000000140BC6980
void sub_00000001411354D0(int, int, int, int*, int*, int);   // 0x00000001411354D0
Object_1408A2240_8 sub_0000000141420670(Float2, void*, unsigned char);   // 0x0000000141420670
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
void* sub_00000001419E47F0(void*);   // 0x00000001419E47F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142EBA460(void*, void*, void*);   // 0x0000000142EBA460
void* bcMtx44_Transform(void*, void*, void*, void*);   // 0x0000000143799E00
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
