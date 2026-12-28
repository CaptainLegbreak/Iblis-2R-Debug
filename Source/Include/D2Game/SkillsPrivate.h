#pragma once
// What the files of D2Game/Skills share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include "D2R/Game.h"
#include "D2Game/Damage.h"
#include "D2R/Quest.h"
#include "D2R/Records.h"

enum class GameVersion : unsigned char { Invalid = 0, Classic = 1, First = Classic, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2AnimSeqTxt;
struct D2Area;
struct D2AreaEffectStrc;
struct D2AreaSearchStrc;
struct D2ClientGlobalsStrc;
struct D2CrushingBlowStrc;
struct D2DifficultyLevelsTxt;
struct D2DynamicPathStrc;
struct D2Element;
struct D2ElementAllocator;
struct D2ElementVector;
struct D2EventStrc;
struct D2HeapPredicate;
struct D2Holder_140DE3A60;
struct D2InventoryStrc;
struct D2MonEquipTxt;
struct D2Object_140C00920;
struct D2OptionalAreaStrc;
struct D2PetItemStrc;
struct D2SearchStrc;
struct D2StatListExStrc;
struct D2UnitLevelSettingsStrc;
struct D2UnitStrc;
struct D2Value_140E54830;
struct D2Value_140E6DFE0;
struct Game;
struct GamePrefix;
struct IAllocator;
struct MissileParams;
struct Object_1401B5340;
struct Object_1409148F0;
struct Object_140914910;
struct Object_140914940;
struct Object_140914970;
struct Object_140914A80;
struct Object_140915220;
struct Object_140915950;
struct Object_1409E8A10;
struct Object_1409E8AC0;
struct Object_1409E97E0;
struct Object_1409E9D90;
struct Object_1409F7650_1;
struct Object_140A3EC50;
struct Object_140A3EC90;
struct Object_140A6CA10;
struct Object_140ADBD30;
struct Object_140AE6460;
struct Object_140BEE9F0;
struct Object_140BEE9F0_1;
struct Object_140BF1500;
struct Object_140BF3980_1;
struct Object_140BF58D0;
struct Object_140BF6CC0;
struct Object_140BF7980;
struct Object_140BF8960;
struct Object_140BF9AC0_1;
struct Object_140C00F00;
struct Object_140C01150;
struct Object_140C01300;
struct Object_140C019D0;
struct Object_140C01BA0;
struct Object_140C01DC0;
struct Object_140C01F20;
struct Object_140C02040;
struct Object_140C02100;
struct Object_140C026A0;
struct Object_140C026E0;
struct Object_140C02730;
struct Object_140C02770;
struct Object_140C027E0;
struct Object_140C02C80;
struct Object_140C02C80_1;
struct Object_140C04E50;
struct Object_140C868E0;
struct Object_140C941A0_1;
struct Object_140C9DA60;
struct Object_140CAB2E0;
struct Object_140CC5260_1;
struct Object_140DDE210_2;
struct Object_140DDFAB0;
struct Object_140DDFAB0_1;
struct Object_140DE2410;
struct Object_140DEB610;
struct Object_140E1E4D0;
struct Object_140E2B430;
struct Object_140E2FD70;
struct Object_140E30140;
struct Object_140E30140_1;
struct Object_140E416B0_1;
struct Object_140E498B0;
struct Object_140E51B70_1;
struct Object_140E57310;
struct Object_140E58FD0;
struct Object_140E58FD0_1;
struct Object_140E5EB10;
struct Object_140E662D0_1;
struct Object_140E66500;
struct Object_140E67040;
struct Object_140E67040_1;
struct Object_140E67560;
struct Object_140E684D0;
struct Object_140E68AD0_1;
struct Object_140E6E3A0;
struct Object_140E6EFE0;
struct Object_140E70020;
struct Object_140E716F0;
struct Object_140EB2AA0;
struct PetEventFunction;
struct Room_140263330;
struct Unit;
struct UnitDistance;
struct UnitDistanceList;
struct Vector_140C04B90;
struct WarlockDamageContext;

// SkilPal.cpp
int SKILLS_SrvSt29_Sacrifice(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E35B20
int SKILLS_SrvDo064_Sacrifice(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E35E90
int SKILLS_SrvDo150_Smite(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E361D0
int SKILLS_SrvDo065_BasicAura(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E36870
int SKILLS_SrvDo066_HolyFire_HolyShock_Sanctuary_Conviction(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E36EA0
int SKILLS_SrvSt31_Charge(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E37610
int SKILLS_SrvDo067_Charge(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E37B30
int SKILLS_SrvSt35_Vengeance(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E384B0
int SKILLS_SrvDo073_BlessedHammer(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E38AB0
int SKILLS_SrvSt36_HolyShield(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E38D50
int SKILLS_SrvDo079_Conversion(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E38DC0
int SKILLS_SrvDo080_FistOfTheHeavens(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E395A0
int sub_0000000140E39790(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E39790
int sub_0000000140E39F00(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E39F00
int sub_0000000140E3B020(int nSkillId);   // 0x0000000140E3B020
void sub_0000000140E3B090(D2GameStrc* pArg1, UNIT* attacker, UNIT* target, int nArg4, int nArg5, void* pArg6);   // 0x0000000140E3B090
int SKILLS_GetSequenceEventFrame(UNIT* hUnit);   // 0x0000000140E3B5D0

// SkillAma.cpp
int SKILLS_SrvSt07_Impale(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140E25110
int SKILLS_SrvSt08_Strafe(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E25570
int SKILLS_SrvSt09_Fend(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E258B0
int SKILLS_SrvSt37_Zeal_Fury_BloodLordFrenzy(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E25B60
int SKILLS_SrvSt10_LightningStrike(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E25D30
int sub_0000000140E260D0(D2GameStrc* pArg1, Object_1401B5340* pArg2, int nArg3, int nArg4);   // 0x0000000140E260D0
int SKILLS_SrvDo007_Jab(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E264D0
int SKILLS_SrvDo008_MultipleShot_Teeth_ShockWave(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E267E0
int SKILLS_SrvDo010_GuidedArrow_BoneSpirit(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E26D30
int SKILLS_SrvDo011_ChargedStrike(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E27070
int SKILLS_SrvDo012_Strafe(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E27360
int SKILLS_SrvDo013_Fend_Zeal_Fury(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E27910
int SKILLS_SrvDo014_LightningStrike(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E27E50
int SKILLS_SrvDo015_Dopplezon(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E281C0
int SKILLS_SrvDo016_Valkyrie(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E28650
void* sub_0000000140E29DC0(void*, void*);   // 0x0000000140E29DC0

// SkillAss.cpp
void SKILLS_EquipMonsterFromTable(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nItemLevel, int bOnInit);   // 0x0000000140E47680
int Around(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);   // 0x0000000140E479C0
void sub_0000000140E47BD0(UNIT* pArg1);   // 0x0000000140E47BD0
int SKILLS_GetProgressiveSkillMissileId(UNIT* hUnit, int nSkillId);   // 0x0000000140E47DC0
int SKILLS_SrvSt22_PsychicHammer(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E48080
int sub_0000000140E48120(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E48120
int SKILLS_SrvDo033_PsychicHammer(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E48170
int SKILLS_SrvDo034_TigerStrike_CobraStrike_RoyalStrike(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E48580
int SKILLS_SrvDo035_FistsOfFire_ClawsOfThunder_BladesOfIce(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E48950
int sub_0000000140E48B10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E48B10
int sub_0000000140E48C70(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E48C70
int sub_0000000140E48F70(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E48F70
int sub_0000000140E49260(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E49260
int sub_0000000140E49540(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E49540
int sub_0000000140E49620(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E49620
int sub_0000000140E498B0(Object_140E498B0* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E498B0
int sub_0000000140E49960(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E49960
int sub_0000000140E49D40(D2GameStrc* g, UNIT* u, int skill, int level);   // 0x0000000140E49D40
int sub_0000000140E49E90(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E49E90
int sub_0000000140E4A180(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4A180
int sub_0000000140E4A2E0(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4A2E0
int sub_0000000140E4A4A0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4A4A0
int sub_0000000140E4AB00(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4AB00
int sub_0000000140E4ADD0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E4ADD0
int sub_0000000140E4B040(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4B040
int SKILLS_SrvSt27_DragonTail(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4B560
int sub_0000000140E4B7E0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4B7E0
int sub_0000000140E4BB20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4BB20
int sub_0000000140E4BE80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4BE80
int sub_0000000140E4C320(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4C320
int SKILLS_SrvDo053_ApplyAreaDamage(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4C6F0
int sub_0000000140E4C960(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4C960
int sub_0000000140E4CC20(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E4CC20
void sub_0000000140E4CD60(D2GameStrc* pArg1, UNIT* pArg2, D2DamageStrc* pArg3);   // 0x0000000140E4CD60
void SKILLS_ApplyProgressiveLeechAndElementalDamage(D2GameStrc* ptGame, UNIT* hUnit, D2DamageStrc* ptDamage);   // 0x0000000140E4CEF0
void SKILLS_ReleaseProgressiveCharges(D2GameStrc* ptGame, UNIT* hUnit, int nUsedSkillId, D2DamageStrc* ptDamage);   // 0x0000000140E4D0D0
int SKILLS_AuraCallback_ApplyCopiedDamage(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E4EAE0
int sub_0000000140E4EB80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E4EB80
void SKILLS_StatRemoveCallback_MindBlast(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4);   // 0x0000000140E512F0
int SKILLS_AuraCallback_MindBlast(D2AuraCallbackStrc* pAuraCallback, UNIT* pUnit);   // 0x0000000140E51A70
int SKILLS_AuraCallback_AllocSkillCombat(Object_140E51B70_1* pArg1, UNIT* pArg2);   // 0x0000000140E51B70

// SkillBar.cpp
int sub_0000000140E3DEC0(Game* pArg1, D2UnitStrc* pArg2, UNIT* pArg3, int nArg4, int nArg5);   // 0x0000000140E3DEC0
int sub_0000000140E3E110(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E3E110
int SKILLS_SrvSt32_Conversion_Bash_Stun_Concentrate_BearSmite(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, const D2SkillsTxt* ptSkill, int nSkillId, int nSkillLevel, int nFlags, unsigned char nSrcDamage, unsigned char bSpeed);   // 0x0000000140E3E250
int sub_0000000140E3E880(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E3E880
int SKILLS_SrvSt33_FindPotion_GrimWard(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E3E980
int SKILLS_SrvDo069_FindPotion(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E3EA00
int sub_0000000140E3EB90(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E3EB90
int SKILLS_SrvDo070_DoubleSwing(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E3EC50
int SKILLS_SrvDo071_Taunt(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E3EE50
int SKILLS_SrvSt34_FindItem(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E3F2D0
int SKILLS_SrvDoStageRoll(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E3F330
int SKILLS_SrvDo074_DoubleThrow(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E3F5F0
int SKILLS_SrvDo075_GrimWard(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E3F840
int sub_0000000140E3FBC0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E3FBC0
int sub_0000000140E3FC20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E3FC20
int SKILLS_SrvSt38_Whirlwind(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E3FE90
int SKILLS_SrvDo076_Whirlwind(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E40760
int sub_0000000140E40DE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E40DE0
int sub_0000000140E41010(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140E41010
int GAME_ProcessSkillBar(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E410D0
int sub_0000000140E416B0(Object_140E416B0_1* pArg1, UNIT* pArg2, unsigned short nArg3, D2SkillStrc* pArg4);   // 0x0000000140E416B0
int SKILLS_SrvSt40_Leap(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E41810
int SKILLS_SrvDo077_Leap(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E41D80
int SKILLS_SrvSt41_LeapAttack(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E42030
int sub_0000000140E42410(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E42410
int SKILLS_SrvDo078_LeapAttack(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E42530
int SKILLS_RollFrenzyDamage(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel);   // 0x0000000140E42770
int sub_0000000140E42AB0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E42AB0
int sub_0000000140E42E50(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140E42E50
int SKILLS_ApplyFrenzyStats(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, D2EventStrc* ptEvent);   // 0x0000000140E42EE0
void SKILLS_CurseStateCallback_Whirlwind(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);   // 0x0000000140E43310
int SKILLS_RemoveWhirlwindStats(D2GameStrc* pArg1, UNIT* pArg2, D2SkillStrc* pArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140E438D0
bool sub_0000000140E44A30(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140E44A30
bool sub_0000000140E44C90(D2GameStrc* ptGame, UNIT* unit, UNIT* target, int nSkillId, int nSkillLevel, D2DamageStrc* ptDamage);   // 0x0000000140E44C90

// SkillDruid.cpp
void SKILLS_ApplyAuraStatsToStatList(UNIT* pArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5);   // 0x0000000140E55470
void SKILLS_ApplyPassiveStatsToStatList(UNIT* pArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int nArg5);   // 0x0000000140E55600
int sub_0000000140E55790(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nLength, int nSkillId, int nSkillLevel, int nCastId);   // 0x0000000140E55790
int sub_0000000140E55830(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E55830
int sub_0000000140E55C90(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E55C90
int SKILLS_SrvDo116_Wearwolf_Wearbear(Game* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E56020
int sub_0000000140E56480(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E56480
int sub_0000000140E565F0(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E565F0
int sub_0000000140E56760(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E56760
int SKILLS_SrvSt56_FeralRage_Maul(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E56B20
int SKILLS_SrvDo120_FeralRage_Maul(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E56E20
int sub_0000000140E57310(Object_140E57310* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E57310
int SKILLS_SrvSt57_Rabies(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E57410
int SKILLS_SrvSt58_FireClaws(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E57760
int SKILLS_SrvDo122_Hunger(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E579C0
int SKILLS_SrvDo123_Volcano(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4);   // 0x0000000140E57D60
int SKILLS_SrvDo124_Armageddon_Hurricane(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E57F60
int SKILLS_SrvDo145_PeriodicAreaDamage(D2GameStrc* ptGame, UNIT* hUnit, int nSkill, int nLevel);   // 0x0000000140E58410
int SKILLS_SrvDo146_PeriodicRandomMissile(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E58970
int SKILLS_EventFunc25_AbsorbElementalDamage(Object_140E58FD0_1* ptGame, int nArg2, D2UnitStrc* hUnit, void* pArg4, Object_140E58FD0* ptData, int nArg6);   // 0x0000000140E58FD0
int SKILLS_AllocTransformSkillCombat(D2GameStrc* ptGame, UNIT* hUnit, int nSkillLevel);   // 0x0000000140E59430
int sub_0000000140E59720(UNIT* hUnit, int nMode);   // 0x0000000140E59720
void sub_0000000140E597B0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);   // 0x0000000140E597B0
int sub_0000000140E59860(void* pArg1, int nArg2);   // 0x0000000140E59860
int sub_0000000140E59890(D2GameStrc* ptGame, UNIT* hUnit, int nCount, int nMissileId, int nSkillId, int nSkillLevel, int bPlainFirst);   // 0x0000000140E59890
int sub_0000000140E59A80(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E59A80

// SkillEMonst.cpp
int sub_0000000140E712D0(D2UnitStrc* pArg1, int nArg2);   // 0x0000000140E712D0
int sub_0000000140E71410(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140E71410
int sub_0000000140E714D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E714D0
int sub_0000000140E716F0(Object_140E716F0* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E716F0
int SKILLITEM_HandleItemEffectSkill(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140E71810
int sub_0000000140E71C60(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E71C60
int sub_0000000140E71F90(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E71F90
int sub_0000000140E72220(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E72220
int sub_0000000140E723D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E723D0
int sub_0000000140E72650(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E72650
int sub_0000000140E726E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E726E0
int sub_0000000140E727F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E727F0
int sub_0000000140E72A70(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E72A70
int sub_0000000140E72BF0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E72BF0
int SKILLS_SrvDo134_SiegeBeastStomp(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E72CF0
int sub_0000000140E72F30(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E72F30
int sub_0000000140E73000(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E73000
int sub_0000000140E73210(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E73210
int sub_0000000140E73440(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E73440
int sub_0000000140E73680(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E73680
int sub_0000000140E739A0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E739A0
int sub_0000000140E73B50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E73B50
int sub_0000000140E73D50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E73D50
int sub_0000000140E74070(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E74070
int SKILLS_SrvDo147_UpdateRiderPath(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E74130

// SkillItem.cpp
void SKILLITEM_ActivateAura(D2GameStrc* pArg1, UNIT* hUnit, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140E65F50
void SKILLITEM_DeactivateAura(D2GameStrc* pArg1, D2UnitStrc* hUnit, int nArg3, int nArg4);   // 0x0000000140E66160
void sub_0000000140E662D0(Object_140E662D0_1* pArg1, void* pArg2, UNIT* pArg3, UNIT* pArg4);   // 0x0000000140E662D0
bool sub_0000000140E66500(Object_140E66500* pArg1, UNIT* pArg2, UNIT* pArg3, UNIT* pArg4);   // 0x0000000140E66500
bool sub_0000000140E66750(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem);   // 0x0000000140E66750
int sub_0000000140E667D0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E667D0
int sub_0000000140E66850(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E66850
int SKILLITEM_EventFunc06_AttackerTakesDamage(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey);   // 0x0000000140E66890
int SKILLITEM_EventFunc10_AttackerTakesLightDamage(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey);   // 0x0000000140E66A60
int SKILLITEM_EventFunc11_ApplyFireDamage(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey);   // 0x0000000140E66C30
int SKILLITEM_EventFunc12_ApplyColdDamage(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1);   // 0x0000000140E66E00
int SKILLITEM_EventFunc07_Knockback(Object_140E67040_1* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, Object_140E67040* pArg5, int nArg6);   // 0x0000000140E67040
int SKILLITEM_EventFunc08_Howl(void* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, void* pArg5, int nArg6);   // 0x0000000140E671F0
int SKILLITEM_EventFunc09_Stupidity(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1, int nArg7, int nParam3);   // 0x0000000140E67300
int SKILLITEM_EventFunc13_DamageToMana(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, Object_140E67560* pArg5, int nArg6);   // 0x0000000140E67560
int SKILLITEM_EventFunc14_Freeze(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1);   // 0x0000000140E67720
int SKILLITEM_EventFunc15_OpenWounds(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1);   // 0x0000000140E679E0
int sub_0000000140E67C10(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6);   // 0x0000000140E67C10
int SKILLITEM_EventFunc16_CrushingBlow(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, D2CrushingBlowStrc* ptInfo);   // 0x0000000140E67DB0
int SKILLITEM_EventFunc17_ManaAfterKill(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6);   // 0x0000000140E680C0
int SKILLITEM_EventFunc28_HealAfterKill(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, unsigned int dwStatKey);   // 0x0000000140E68220
int SKILLITEM_EventFunc18_HealAfterDemonKill(void* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6);   // 0x0000000140E68370
int SKILLITEM_EventFunc19_Slow(Object_140E684D0* pArg1, int nArg2, void* pArg3, UNIT* pArg4, void* pArg5, int nArg6);   // 0x0000000140E684D0
int SKILLITEM_EventFunc20_SkillOnAttackHitKill(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, int* pArg5, int nArg6);   // 0x0000000140E687B0
int SKILLITEM_EventFunc21_SkillOnGetHit(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, void* pArg4, Object_140E68AD0_1* ptData, int nArg6);   // 0x0000000140E68AD0
int SKILLITEM_EventFunc30_SkillOnDeathLevelup(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, unsigned int nParam1);   // 0x0000000140E68DA0
int SKILLITEM_EventFunc29_RestInPeace(D2GameStrc* ptGame, int nEvent, UNIT* hAttacker, UNIT* hUnit);   // 0x0000000140E69000
int sub_0000000140E69050(void* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, void* pArg5, int nArg6);   // 0x0000000140E69050
int sub_0000000140E6BF70(int nArg1, int* pArg2);   // 0x0000000140E6BF70
int SKILLITEM_TimerCallback_ReanimateMonster(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7);   // 0x0000000140E6C120
void* sub_0000000140E6DFE0(void*, void*, void*);   // 0x0000000140E6DFE0
void* sub_0000000140E6E3A0(Object_140E6E3A0* pArg1);   // 0x0000000140E6E3A0
void* sub_0000000140E6E910(void*, void*);   // 0x0000000140E6E910
void* sub_0000000140E6E970(void*, void*);   // 0x0000000140E6E970
bool sub_0000000140E6EFE0(Object_140E6EFE0* pArg1, ...);   // 0x0000000140E6EFE0
void* sub_0000000140E70020(Object_140E70020* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E70020
int sub_0000000140E710D0(void* pArg1);   // 0x0000000140E710D0

// SkillItemEffect.cpp
int sub_0000000140E78560(UNIT* hUnit, int nSkillId, int nSkillLevel, UNIT* hTarget, int nArg5);   // 0x0000000140E78560
int sub_0000000140E786F0(UNIT* hUnit, int nSkillId, int nSkillLevel, int nX, int nY, int nArg6);   // 0x0000000140E786F0
int sub_0000000140E78860(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, UNIT* hTarget, int nX, int nY, int* pnTargetType, int* pnTargetId, int* pnTargetX, int* pnTargetY, int bSecond);   // 0x0000000140E78860
int sub_0000000140E78D20(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E78D20
int sub_0000000140E78E60(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6);   // 0x0000000140E78E60
int sub_0000000140E78F20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int* pnTargetType, int* pnTargetId);   // 0x0000000140E78F20

// SkillMonst.cpp
void* sub_0000000140E5BD80(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140E5BD80
void sub_0000000140E5C1A0(D2SkillsTxt* pArg1, UNIT* pArg2);   // 0x0000000140E5C1A0
int SKILLS_SrvSt42_FireHit(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5C290
int FireHit(D2GameStrc* g, UNIT* u, int skill, int level);   // 0x0000000140E5C4E0
int sub_0000000140E5C580(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5C580
int sub_0000000140E5C5E0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5C5E0
int sub_0000000140E5C870(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5C870
int SKILLS_SrvSt44_MaggotUp(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5CAB0
int sub_0000000140E5CBE0(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5CBE0
int SKILLS_SrvDo086_MaggotDown(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5CC80
int sub_0000000140E5CDF0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5CDF0
int sub_0000000140E5D020(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5D020
int SKILLS_SrvDo088_AndrialSpray(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5D0C0
int SKILLS_SrvSt47_Jump(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5D430
int SKILLS_SrvDo089_Jump(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5D870
int sub_0000000140E5DD10(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5DD10
int SKILLS_SrvSt48_SwarmMove(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5DE40
int SKILLS_SrvSt49_Nest_EvilHutSpawner(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5DF50
int SKILLS_SrvDo091_Nest_EvilHutSpawner(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5E130
int SKILLS_SrvSt50_QuickStrike(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5E450
int SKILLS_SrvDo092_QuickStrike(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5E540
int SKILLS_SrvDo093_GargoyleTrap(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5E6E0
int sub_0000000140E5EA00(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5EA00
int SKILLS_SrvDo094_Submerge(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5EA50
int sub_0000000140E5EAB0(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5EAB0
int SKILLS_SrvSt53_MonInferno(Object_140E5EB10* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5EB10
int SKILLS_SrvDo095_MonInferno(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5EC30
int SKILLS_SrvDo152_DiabLight(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5F040
int SKILLS_SrvDo096_ZakarumHeal_Bestow(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5F450
int sub_0000000140E5F720(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E5F720
int SKILLS_SrvDo097_Resurrect(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5F9A0
int SKILLS_SrvDo098_MonTeleport(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5FC60
int SKILLS_SrvDo099_PrimePoisonNova(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E5FD50
int SKILLS_SrvDo100_DiabCold(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E600D0
int SKILLS_SrvDo101_FingerMageSpider(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E60360
int SKILLS_SrvDo102_DiabWall(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E606B0
int SKILLS_SrvSt54_DiabRun(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E608F0
int SKILLS_SrvDo103_DiabRun(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E60A00
int SKILLS_SrvDo104_DiabPrison(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E60F50
int SKILLS_SrvDo105_DesertTurret(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E61140
int SKILLS_SrvDo106_ArcaneTower(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E61560
int SKILLS_SrvSt55_Mosquito(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E616D0
int SKILLS_SrvDo107_Mosquito(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E61910
int SKILLS_ConsumeCorpse(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E61E00
int sub_0000000140E62050(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E62050
int SKILLS_SrvDo149_NecromageMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E62320
int SKILLS_SrvDo110_Hireable_RogueMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E625F0
int SKILLS_SrvDo111_FetishAura(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E62940
int sub_0000000140E62BA0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E62BA0
int sub_0000000140E630B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E630B0
int SKILLS_ResurrectUnit(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140E632B0
int sub_0000000140E63800(UNIT* pArg1);   // 0x0000000140E63800

// SkillNec.cpp
int sub_0000000140E2A360(D2GameStrc* pArg1, UNIT* hPlayer, int nArg3);   // 0x0000000140E2A360
int sub_0000000140E2A520(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget);   // 0x0000000140E2A520
int sub_0000000140E2A5D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E2A5D0
int D2GAME_SetSummonPassiveStats(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nCastId, int nItemLevel);   // 0x0000000140E2A610
void SKILLS_SetSummonResistance(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140E2AFD0
int D2GAME_SKILLS_SetSummonBaseStats(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nLevel, int nBonus);   // 0x0000000140E2B150
int sub_0000000140E2B430(UNIT* pArg1, Object_140E2B430* pArg2);   // 0x0000000140E2B430
int sub_0000000140E2B880(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E2B880
int SKILLS_SrvSt15_RaiseSkeleton_Mage(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2B970
int SKILLS_SrvSt16_PoisonDagger(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2B9E0
int SKILLS_SrvSt19_BonePrison(GamePrefix* g, UNIT* u, int skill, int level);   // 0x0000000140E2BD50
int sub_0000000140E2BDC0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E2BDC0
int SKILLS_SrvSt21_Revive(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2BFD0
int sub_0000000140E2C030(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2C030
int sub_0000000140E2C5F0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2C5F0
int sub_0000000140E2CAF0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2CAF0
int sub_0000000140E2CB70(D2GameStrc* pGame, UNIT* pUnit, int nSkill, int nLevel);   // 0x0000000140E2CB70
int sub_0000000140E2CBF0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel, unsigned char bSkillFlags);   // 0x0000000140E2CBF0
int sub_0000000140E2D3B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2D3B0
int sub_0000000140E2D8F0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2D8F0
int sub_0000000140E2DD00(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2DD00
int sub_0000000140E2E210(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2E210
int sub_0000000140E2E670(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E2E670
int sub_0000000140E2EDC0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2EDC0
int sub_0000000140E2F320(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2F320
int sub_0000000140E2F5C0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E2F5C0
int sub_0000000140E2F7C0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel, int nEventCast);   // 0x0000000140E2F7C0
int sub_0000000140E2FD70(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, Object_140E2FD70* pArg5, int nArg6, int nArg7);   // 0x0000000140E2FD70
int sub_0000000140E30140(Object_140E30140_1* ptGame, int nArg2, D2UnitStrc* hUnit, void* pArg4, Object_140E30140* ptData, int nArg6);   // 0x0000000140E30140
int sub_0000000140E30570(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2);   // 0x0000000140E30570
int sub_0000000140E30780(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage);   // 0x0000000140E30780
int sub_0000000140E309B0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget);   // 0x0000000140E309B0
void SKILLS_CurseStateCallback_ResetAi(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4);   // 0x0000000140E30BC0
int sub_0000000140E30C70(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3);   // 0x0000000140E30C70
void sub_0000000140E30D80(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillLevel);   // 0x0000000140E30D80
void sub_0000000140E31090(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E31090
int SKILLS_GetSkillValue(int nClassId);   // 0x0000000140E312C0
int SKILLS_IsDimVisionOrTerrorState(int nArg1);   // 0x0000000140E31310
void sub_0000000140E31350(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId);   // 0x0000000140E31350
void SKILLS_SetNecroPetComponents(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPet, int nSkillId, int nSkillLevel, int nCastId);   // 0x0000000140E320D0
int SKILLS_AuraCallback_ApplyCorpseExplosionDamage(D2AuraCallbackStrc* pAuraCallback, UNIT* hUnit);   // 0x0000000140E32170
void SKILLS_SetGolemStats(void* p1, void* p2, void* p3, int n4, int n5, int n6);   // 0x0000000140E32300

// SkillSor.cpp
void sub_0000000140E1DE80(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140E1DE80
int SKILLS_SrvSt11_Inferno_ArcticBlast(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E1E1B0
int SKILLS_SrvSt12_Telekinesis_DragonFlight(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E1E2F0
int SKILLS_SrvSt13_ThunderStorm(Object_140E1E4D0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140E1E4D0
int SKILLS_SrvSt14_Hydra(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E1E560
int SKILLS_SrvDo017_ChargedBolt_BoltSentry(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140E1E600
int SKILLS_SrvDo018_DefensiveBuff(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E1E8A0
int sub_0000000140E1EC80(D2GameStrc* ptGame, void* pArg2, int nArg3, int nArg4);   // 0x0000000140E1EC80
int sub_0000000140E1ED70(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E1ED70
int sub_0000000140E1F070(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E1F070
int sub_0000000140E1F450(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E1F450
int SKILLS_SrvDo023_Blaze_EnergyShield_SpiderLay(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E1F5F0
int SKILLS_SrvDo024_FireWall(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E1FA20
int SKILLS_SrvDo025_Enchant(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E1FE50
int SKILLS_SrvDo026_ChainLightning(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E20250
int SKILLS_SrvDo151_CreateMissileAtTargetOffset(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E20420
int SKILLS_SrvDo027_Teleport(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E20690
int SKILLS_SrvDo028_Meteor_Blizzard_Eruption_BaalTaunt_Catapult(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E207A0
int SKILLS_SrvDo029_ThunderStorm(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140E20910
int SKILLS_SrvDo144_Hydra(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E20ED0
int SKILLS_EventFunc01_ChillingArmor(D2GameStrc* pArg1, int nArg2, void* pArg3, UNIT* pArg4, void* pArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140E21320
int SKILLS_EventFunc02_FrozenArmor(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2, int nParam3);   // 0x0000000140E21630
int SKILLS_EventFunc03_ShiverArmor(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2, int nParam3);   // 0x0000000140E21930
int sub_0000000140E21C20(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hAttacker, void* ptData, int nEventSkill, int nEventLevel);   // 0x0000000140E21C20
int sub_0000000140E22370(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140E22370
int sub_0000000140E22670(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140E22670
void sub_0000000140E22B20(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);   // 0x0000000140E22B20

// SkillWar.cpp
int sub_0000000140DDDF10(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DDDF10
int sub_0000000140DDE210(D2GameStrc* pArg1, int nArg2, void* pArg3, void* pArg4, Object_140DDE210_2* pArg5, int nArg6, int nArg7);   // 0x0000000140DDE210
int sub_0000000140DDE550(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DDE550
int sub_0000000140DDE5E0(D2GameStrc* ptGame, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DDE5E0
int sub_0000000140DDE7F0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140DDE7F0
int sub_0000000140DDF020(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hAttacker, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel);   // 0x0000000140DDF020
int sub_0000000140DDF420(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, void* pDamage, int nParam1, int nParam2, int nParam3);   // 0x0000000140DDF420
int sub_0000000140DDF8B0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, int nArg5, int nParam1, int nParam2, int nParam3);   // 0x0000000140DDF8B0
int sub_0000000140DDFAB0(Object_140DDFAB0_1* ptGame, int nArg2, D2UnitStrc* hUnit, UNIT* pArg4, Object_140DDFAB0* ptData, int nArg6);   // 0x0000000140DDFAB0
int sub_0000000140DDFF30(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hAttacker, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel, int nEventCast);   // 0x0000000140DDFF30
int sub_0000000140DE0460(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DE0460
int sub_0000000140DE0780(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DE0780
bool sub_0000000140DE09C0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel, int nCastId, bool bArg7);   // 0x0000000140DE09C0
void sub_0000000140DE0A60(D2GameStrc* pArg1, UNIT* pArg2, UNIT* hRaisedUnit);   // 0x0000000140DE0A60
int sub_0000000140DE0BD0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140DE0BD0
int sub_0000000140DE0D20(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140DE0D20
int sub_0000000140DE1560(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DE1560
int sub_0000000140DE1700(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DE1700
int sub_0000000140DE19B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140DE19B0
int sub_0000000140DE2110(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DE2110
int sub_0000000140DE2410(D2GameStrc* pArg1, int nArg2, D2UnitStrc* pArg3, UNIT* pArg4, Object_140DE2410* pArg5, int nArg6, int nArg7);   // 0x0000000140DE2410
int sub_0000000140DE2860(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140DE2860
int sub_0000000140DE2BE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140DE2BE0
int sub_0000000140DE3020(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140DE3020
int sub_0000000140DE34B0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140DE34B0
int sub_0000000140DE38D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140DE38D0
D2Holder_140DE3A60 sub_0000000140DE3A60(int nFirst, int nSecond);   // 0x0000000140DE3A60
unsigned char sub_0000000140DE3C20(UNIT* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3);   // 0x0000000140DE3C20
bool sub_0000000140DE3D30(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId);   // 0x0000000140DE3D30
bool sub_0000000140DE3EE0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId, int nSkillLevel, int nCastId, bool bPowers);   // 0x0000000140DE3EE0
int sub_0000000140DE4800(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nPercent);   // 0x0000000140DE4800
void sub_0000000140DE5310(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4);   // 0x0000000140DE5310
int sub_0000000140DE72D0_ApplyCopiedDamage(const WarlockDamageContext* pContext, UNIT* pTarget);   // 0x0000000140DE72D0
int sub_0000000140DEA920(unsigned char nVersion, UNIT* hUnit, int nSkillId, int nSkillLevel, short* pArg5);   // 0x0000000140DEA920
unsigned short sub_0000000140DEAD10(unsigned int);   // 0x0000000140DEAD10
void* sub_0000000140DEB280(void*);   // 0x0000000140DEB280
void* sub_0000000140DEB330(void*);   // 0x0000000140DEB330
void sub_0000000140DEB610(Object_140DEB610* pArg1);   // 0x0000000140DEB610

// Skills.cpp
bool sub_0000000140BEE9F0(Object_140BEE9F0* pArg1, Object_140BEE9F0_1* pArg2);   // 0x0000000140BEE9F0
void* SKILLS_FindAuraTarget(void* pArg1, UNIT* pArg2, int nArg3, void* pArg4);   // 0x0000000140BEEB80
void sub_0000000140BEEC60(D2GameStrc* ptGame, UNIT* hUnit, D2AreaSearchStrc* ptSearch, UnitDistanceList* ptUnits);   // 0x0000000140BEEC60
void* SKILLS_AllocUnitSearch(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140BEEDA0
void SKILLS_FreeUnitSearch(void* pArg1, void* pArg2);   // 0x0000000140BEEEB0
int D2GAME_CheckSkillIfUnitsClassSkill(UNIT* hUnit, int nArg2);   // 0x0000000140BEEEF0
void sub_0000000140BEEFC0(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140BEEFC0
void D2GAME_AssignSkill(UNIT* hUnit, int bOn, unsigned int nSkillId, int nOwnerId);   // 0x0000000140BEF0B0
int sub_0000000140BEF420(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140BEF420
bool SKILLS_CheckUsedSkillTarget(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140BEF530
int SKILLS_StartUsedSkill(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140BEF6F0
void SKILLS_ExecuteUsedSkill(void* pArg1, UNIT* pArg2);   // 0x0000000140BEFAC0
int sub_0000000140BEFB90(unsigned char nVersion, UNIT* hUnit, int nSkillId);   // 0x0000000140BEFB90
int sub_0000000140BEFD70(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId);   // 0x0000000140BEFD70
int sub_0000000140BEFE10(D2GameStrc* ptGame, UNIT* hUnit, int nSkillLevel, unsigned char* pbResult);   // 0x0000000140BEFE10
UNIT* D2GAME_CreateLinkPortal(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hPortal, int nLevelId, int nArg5);   // 0x0000000140BEFEA0
int D2GAME_CreatePortalObject(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom, int nX, int nY, int nLevelId, UNIT** phPortal, int nObjectId, int bExactSpot, int bAllowTown);   // 0x0000000140BF0390
void* SKILLS_ApplyStateEffect(D2CurseStrc* ptCurse);   // 0x0000000140BF07A0
void sub_0000000140BF0D40(UNIT* hOwner, UNIT* hUnit, int nSkillId, int nSkillLevel, int nStat, int nState, void* pfnRemove);   // 0x0000000140BF0D40
UNIT* SKILLS_CreateMissileAtOffset(D2GameStrc* ptGame, int nMissileId, UNIT* hUnit, int nSkillId, int nSkillLevel, int nArg6, int nOffsetX, int nOffsetY, int nTargetX, int nTargetY, int bUseAmmo);   // 0x0000000140BF0E50
void* D2GAME_CreateMissile(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140BF10E0
UNIT* SKILLS_CreateMissileFromOrigin(D2GameStrc* ptGame, int nMissileId, UNIT* hUnit, int nSkillId, int nSkillLevel, int nArg6, int nOffsetX, int nOffsetY, int nTargetX, int nTargetY, int bUseAmmo);   // 0x0000000140BF1240
void sub_0000000140BF13E0(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);   // 0x0000000140BF13E0
void SKILLS_RemoveStateAndRefreshPassives(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);   // 0x0000000140BF1460
void sub_0000000140BF1500(Object_140BF1500* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140BF1500
void sub_0000000140BF1680(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140BF1680
void sub_0000000140BF1C20(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140BF1C20
bool sub_0000000140BF1E70(int nArg1);   // 0x0000000140BF1E70
void D2GAME_RollPhysicalDamage(UNIT* hUnit, D2DamageStrc* ptDamage, int nSkillId, int nSkillLevel);   // 0x0000000140BF1EA0
int D2GAME_RollElementalDamage(UNIT* hUnit, D2DamageStrc* ptDamage, int nSkillId, int nSkillLevel);   // 0x0000000140BF1F90
void sub_0000000140BF2100(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140BF2100
void sub_0000000140BF2230(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140BF2230
void SKILLS_CreateMissilePattern(D2GameStrc* pArg1, int nMissiles, MissileParams* pArg3);   // 0x0000000140BF23B0
void* sub_0000000140BF25D0(UNIT* pArg1, int nArg2);   // 0x0000000140BF25D0
void sub_0000000140BF2740(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId);   // 0x0000000140BF2740
void sub_0000000140BF28F0(UNIT* hUnit, int nSkillId, int nLevel, int bRemove);   // 0x0000000140BF28F0
void sub_0000000140BF2B80(UNIT* pArg1, int nArg2);   // 0x0000000140BF2B80
void sub_0000000140BF2BC0(UNIT* pArg1, int nArg2, void* pArg3);   // 0x0000000140BF2BC0
int sub_0000000140BF2F00(UNIT* hUnit, int nSkillId);   // 0x0000000140BF2F00
UNIT* D2GAME_SummonPet(D2GameStrc* ptGame, D2SummonStrc* ptSummon);   // 0x0000000140BF2F90
void sub_0000000140BF32A0(UNIT* pArg1);   // 0x0000000140BF32A0
void sub_0000000140BF3390(D2GameStrc* ptGame, UNIT* hOwner, UNIT* hOrigin, int nMissileId, int nSkillId, int nSkillLevel, int nArg7, int nRange);   // 0x0000000140BF3390
void sub_0000000140BF34E0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9);   // 0x0000000140BF34E0
int sub_0000000140BF36D0(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140BF36D0
void* SKILLS_FindNextAuraTarget(void* pGame, void* pUnit, int nX, int nY, int nRange, int nFlags, int nLastId, void* pnCount);   // 0x0000000140BF3790
int sub_0000000140BF38C0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, void* pArg6, void* pArg7);   // 0x0000000140BF38C0
void sub_0000000140BF3980(D2GameStrc* pArg1, Object_140BF3980_1* pArg2, UNIT* pArg3, void* pArg4);   // 0x0000000140BF3980
int sub_0000000140BF3B60(D2GameStrc* ptGame, UNIT* hUnit, int nX, int nY, int nRange, D2DamageStrc* ptDamage, unsigned int dwFilter, D2OptionalAreaStrc tArea);   // 0x0000000140BF3B60
int sub_0000000140BF3CB0(UNIT* hUnit, UNIT* hTarget, int nRange);   // 0x0000000140BF3CB0
void sub_0000000140BF3D90(void* ptGame, UNIT* hUnit, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, void* pArg8, int nArg9, void* pArg10, int nArg11);   // 0x0000000140BF3D90
void sub_0000000140BF3EF0(void* ptGame, UNIT* hTarget, void* hUnit, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8, void* pArg9, int nArg10);   // 0x0000000140BF3EF0
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc* pArg1, UNIT* pArg2, int* pArg3, int* pArg4);   // 0x0000000140BF4070
bool sub_0000000140BF4130(D2GameStrc* ptGame, UNIT* hUnit, D2MissileStrc* ptMissile);   // 0x0000000140BF4130
void SKILLS_ApplyAreaEffect(D2GameStrc* ptGame, D2AreaEffectStrc* ptEffect);   // 0x0000000140BF41B0
void SKILLS_RefreshPassivesAndPetLimits(UNIT* hUnit);   // 0x0000000140BF4550
void* SKILLS_FindCorpseNearTarget(D2GameStrc* pArg1, void* hUnit, UNIT* hTarget, int nArg4, int nSkillLevel);   // 0x0000000140BF45A0
void* sub_0000000140BF47A0(D2GameStrc* ptGame, UNIT* hUnit, int nEvent, int nParam1, int nParam2, int nParam3, int nFunction, int nArg8, int nArg9, UNIT* hOther);   // 0x0000000140BF47A0
void sub_0000000140BF4940(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nParam2, int nParam3, int nArg6, int nArg7, UNIT* hOther, const short* pnEvents, const short* pnFunctions, int nCount);   // 0x0000000140BF4940
void sub_0000000140BF4AA0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int nOwnerGUID, int nUnused, int nState, const short* pEvents, const short* pFunctions, int nArg);   // 0x0000000140BF4AA0
void sub_0000000140BF4B40(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nArg4, int nArg5, const short* pnEvents, const short* pnFunctions, int nCount);   // 0x0000000140BF4B40
bool sub_0000000140BF4C70(D2GameStrc* ptGame, UNIT* hUnit, D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel);   // 0x0000000140BF4C70
int sub_0000000140BF4DB0(unsigned char nVersion, void* hStatList, int nCastId);   // 0x0000000140BF4DB0
int sub_0000000140BF4E40(void* pArg0, void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BF4E40
int sub_0000000140BF4E90(void* pArg0, void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140BF4E90
int sub_0000000140BF4EE0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);   // 0x0000000140BF4EE0
bool sub_0000000140BF5440(int nIndex, void* pfnFunction);   // 0x0000000140BF5440
void sub_0000000140BF54A0(D2GameStrc* ptGame, UNIT* hUnit, int nFunction, int nSkillId, int nSkillLevel, int nCastId);   // 0x0000000140BF54A0
int SKILLS_StartSkill(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int bFree);   // 0x0000000140BF5540
int sub_0000000140BF58D0(Object_140BF58D0* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140BF58D0
int SKILLS_ExecuteSkill(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int bPay, int bItemSkill, int bSecond);   // 0x0000000140BF59E0
int SKILLS_IsActiveSkill(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140BF63B0
int sub_0000000140BF6490(UNIT* hUnit, int nMana);   // 0x0000000140BF6490
int SKILLS_HasManaOrChargesForUsedSkill(UNIT* hUnit);   // 0x0000000140BF6530
bool sub_0000000140BF66B0(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, int nArg4, void* pArg5);   // 0x0000000140BF66B0
void* sub_0000000140BF6720(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4);   // 0x0000000140BF6720
int sub_0000000140BF68B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4);   // 0x0000000140BF68B0
int sub_0000000140BF6B00(void* pArg1, UNIT* pArg2, unsigned char nArg3);   // 0x0000000140BF6B00
void sub_0000000140BF6CC0(UNIT* pArg1, Object_140BF6CC0* pArg2, int nArg3, int nArg4);   // 0x0000000140BF6CC0
void sub_0000000140BF6FE0(Game* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4);   // 0x0000000140BF6FE0
int SKILLS_GetCrossbowClassFlag(UNIT* hUnit);   // 0x0000000140BF7230
void SKILLS_RewindUnitAnimation(UNIT* pArg1, int nArg2);   // 0x0000000140BF72A0
int SKILLS_StartBasicAttack(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget);   // 0x0000000140BF72E0
int sub_0000000140BF7510(UNIT* pArg1);   // 0x0000000140BF7510
int SKILLS_IsMissileTargetPositionClear(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140BF76F0
void SKILLS_ApplyAttackRateModifier(UNIT* hUnit, int nAnimRate, int nSkillId);   // 0x0000000140BF7850
void SKILLS_AddElementalDamage(UNIT* pArg1, Object_140BF7980* pArg2, int nEType, int nArg4, int nArg5, int* pArg6, int* pArg7);   // 0x0000000140BF7980
void sub_0000000140BF7CC0(UNIT* pArg1);   // 0x0000000140BF7CC0
int sub_0000000140BF7DC0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140BF7DC0
void SKILLS_ClearMonsterMinionOwnership(UNIT* hUnit);   // 0x0000000140BF7F10
int SKILLS_GetBaseWalkVelocity(UNIT* pArg1);   // 0x0000000140BF7F70
void* sub_0000000140BF8050(Game* pArg1, UNIT* pArg2, Unit* pArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140BF8050
unsigned short SKILLS_SetDamageResultFlagsFromSkill(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel, D2DamageStrc* ptDamage, int nArg8);   // 0x0000000140BF8210
void SKILLS_ApplyDamageToTarget(D2GameStrc* pGame, UNIT* pAttacker, UNIT* pDefender, D2DamageStrc* pDamage, int nFlags);   // 0x0000000140BF8340
int sub_0000000140BF8520(D2GameStrc* ptGame, UNIT* hUnit, const D2SkillsTxt* ptSkillsTxt, int nSkillId, int nSkillLevel);   // 0x0000000140BF8520
int sub_0000000140BF85C0(D2GameStrc* ptGame, int nEvent, UNIT* hUnit, UNIT* hTarget, D2DamageStrc* ptEventDamage, int nEventSkill, int nEventLevel);   // 0x0000000140BF85C0
int sub_0000000140BF8960(D2GameStrc* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, void* pArg5, int nArg6, int nArg7, void* pArg8, Object_140BF8960* pArg9);   // 0x0000000140BF8960
void sub_0000000140BF8D70(int nArg1, int nArg2, int* pArg3);   // 0x0000000140BF8D70
int sub_0000000140BF9AC0(Object_140BF9AC0_1* pArg1, UNIT* pArg2);   // 0x0000000140BF9AC0
void SKILLS_StatRemoveCallback_ResetAiAndRefresh(unsigned char nVersion, UNIT* hUnit, int nState, D2StatListStrc* ptStatList);   // 0x0000000140BFC520
D2Object_140C00920* sub_0000000140C00920(void* pUnused);   // 0x0000000140C00920
void sub_0000000140C00A50(Object_140C01150* pArg1, Object_140C01150* pArg2, long long nArg3, unsigned char nArg4);   // 0x0000000140C00A50
void sub_0000000140C00F00(Object_140C00F00* pArg1, Object_140C00F00* pArg2, unsigned char nArg3);   // 0x0000000140C00F00
void* sub_0000000140C01150(Object_140C01150* pArg1, Object_140C01150* pArg2, unsigned char nArg3);   // 0x0000000140C01150
void sub_0000000140C01300(Object_140C01300* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x0000000140C01300
void sub_0000000140C01570(Object_140C02100* pFirst, long long nHole, long long nBottom, Object_140C02100* pValue, D2HeapPredicate tPredicate);   // 0x0000000140C01570
void sub_0000000140C01750(Object_140C01300* pFirst, long long nHole, long long nBottom, Object_140C01300* pValue, D2HeapPredicate tPredicate);   // 0x0000000140C01750
void sub_0000000140C019D0(Object_140C019D0* pArg1, Object_140C019D0* pArg2, unsigned char nArg3);   // 0x0000000140C019D0
void sub_0000000140C01BA0(Object_140C01BA0* pArg1, Object_140C01BA0* pArg2, unsigned char nArg3);   // 0x0000000140C01BA0
void sub_0000000140C01C90(Object_140C01150* pFirst, Object_140C01150* pLast, unsigned char nPredicate);   // 0x0000000140C01C90
void sub_0000000140C01DC0(Object_140C01DC0* pArg1, Object_140C01DC0* pArg2, unsigned char nArg3);   // 0x0000000140C01DC0
void sub_0000000140C01F20(Object_140C01F20* pArg1, Object_140C01F20* pArg2, unsigned char nArg3);   // 0x0000000140C01F20
void sub_0000000140C02040(Object_140C02040* pFirst, Object_140C02040* pLast, D2HeapPredicate tPredicate);   // 0x0000000140C02040
void sub_0000000140C02100(Object_140C02100* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5);   // 0x0000000140C02100
void sub_0000000140C022F0(D2Area& tLeft, D2Area& tRight);   // 0x0000000140C022F0
void* sub_0000000140C026A0(Object_140C026A0* pArg1);   // 0x0000000140C026A0
void* sub_0000000140C026E0(Object_140C026E0* pArg1);   // 0x0000000140C026E0
void* sub_0000000140C02730(Object_140C02730* pArg1);   // 0x0000000140C02730
void* sub_0000000140C02770(Object_140C02770* pArg1);   // 0x0000000140C02770
void* sub_0000000140C027E0(Object_140C027E0* pArg1);   // 0x0000000140C027E0
void* sub_0000000140C02C80(Object_140C02C80* pArg1, Object_140C02C80_1* pArg2);   // 0x0000000140C02C80
void sub_0000000140C04B90(Vector_140C04B90* pThis);   // 0x0000000140C04B90
void sub_0000000140C04E50(Object_140C04E50* pArg1);   // 0x0000000140C04E50

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_0000000140352160(void*);   // 0x0000000140352160
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
bool sub_000000014048B790(bcErrorRecord*, const char*, ...);   // 0x000000014048B790
void* sub_000000014048CC30(void*);   // 0x000000014048CC30
void sub_000000014048CD00(void*);   // 0x000000014048CD00
void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
void sub_000000014048D700(void*, void*);   // 0x000000014048D700
void* sub_0000000140570B10(void*);   // 0x0000000140570B10
int sub_0000000140571070(int);   // 0x0000000140571070
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void* sub_000000014059BAA0(void*, void*);   // 0x000000014059BAA0
void* sub_0000000140638720(void*);   // 0x0000000140638720
bool sub_000000014068AC30(void*);   // 0x000000014068AC30
bool sub_000000014070BF50(int);   // 0x000000014070BF50
void* sub_000000014070C780(void*);   // 0x000000014070C780
int sub_000000014072E590(unsigned char, int);   // 0x000000014072E590
int sub_0000000140860C00(unsigned char, int, int);   // 0x0000000140860C00
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
int sub_0000000140899EF0(unsigned char, int);   // 0x0000000140899EF0
int sub_0000000140899F50(unsigned char, int);   // 0x0000000140899F50
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
void* sub_00000001408A5970(void*);   // 0x00000001408A5970
int sub_00000001408AC0D0(unsigned char, int);   // 0x00000001408AC0D0
void* sub_00000001408ED390(unsigned char, int);   // 0x00000001408ED390
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
ROOM* sub_000000014090BF60(unsigned char, void*, int, int, void*, void*, int);   // 0x000000014090BF60
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0
void* sub_000000014090E170(void*);   // 0x000000014090E170
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140911CF0(UNIT*, int, int, int, int, int);   // 0x0000000140911CF0
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void* sub_0000000140912480(UNIT*, int, unsigned short);   // 0x0000000140912480
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void sub_00000001409143F0(UNIT*);   // 0x00000001409143F0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char, D2StatListStrc*);   // 0x00000001409147C0
int sub_0000000140914810(D2StatListStrc*);   // 0x0000000140914810
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
unsigned int sub_0000000140914880(void*);   // 0x0000000140914880
void* sub_00000001409148A0(void*);   // 0x00000001409148A0
void sub_00000001409148F0(Object_1409148F0*, int);   // 0x00000001409148F0
void sub_0000000140914910(Object_140914910*, int, int*);   // 0x0000000140914910
void sub_0000000140914940(Object_140914940*, int, int);   // 0x0000000140914940
void sub_0000000140914970(Object_140914970*, int, int);   // 0x0000000140914970
void sub_00000001409149A0(void*, int);   // 0x00000001409149A0
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
int sub_0000000140914A80(Object_140914A80*);   // 0x0000000140914A80
int sub_0000000140914AB0(unsigned char, D2StatListExStrc*, int, unsigned short);   // 0x0000000140914AB0
void sub_0000000140914C00(void*, int);   // 0x0000000140914C00
int StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
void sub_0000000140914FB0(unsigned char, void*, int, int, unsigned short, void*);   // 0x0000000140914FB0
void StatListAddStat(unsigned char, Object_140915220*, int, int, unsigned short);   // 0x0000000140915220
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140916490(void*);   // 0x0000000140916490
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_00000001409164E0(unsigned char, void*);   // 0x00000001409164E0
void sub_0000000140916530(unsigned char, void*, int);   // 0x0000000140916530
void sub_00000001409165B0(void*, int);   // 0x00000001409165B0
int sub_0000000140916610(void*);   // 0x0000000140916610
void sub_0000000140916670(void*, int);   // 0x0000000140916670
int sub_00000001409166D0(void*);   // 0x00000001409166D0
void* sub_0000000140923BE0(unsigned char, UNIT*);   // 0x0000000140923BE0
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
D2DifficultyLevelsTxt* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
int sub_00000001409A20F0(void*, int, int, int, int, int, int, int, int);   // 0x00000001409A20F0
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void* sub_00000001409D1B40(void*);   // 0x00000001409D1B40
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
int sub_00000001409D2420(unsigned char, int);   // 0x00000001409D2420
void sub_00000001409D2750(UNIT*);   // 0x00000001409D2750
int sub_00000001409D27A0(void*);   // 0x00000001409D27A0
int sub_00000001409D2CF0(unsigned char, int);   // 0x00000001409D2CF0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
int sub_00000001409D40C0(unsigned char, int);   // 0x00000001409D40C0
void SKILLS_RefreshSkill(void*, int, unsigned char);   // 0x00000001409D4120
void sub_00000001409D4510(UNIT*, unsigned char);   // 0x00000001409D4510
void* SKILLS_GetNextSkill(void*);   // 0x00000001409D4850
void* SKILLS_GetLeftSkillFromSkillList(void*);   // 0x00000001409D48C0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* SKILLS_GetHighestLevelSkillFromUnitAndId(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4AC0(UNIT*, int, void*, int);   // 0x00000001409D4AC0
void* SKILLS_AddSkill(void*, int);   // 0x00000001409D4BD0
void sub_00000001409D4E60(void*, int, int, int, int, int);   // 0x00000001409D4E60
void SKILLS_AssignSkill(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int SKILLS_GetSkillInfo(D2SkillStrc*, int*, int*, int*, int*);   // 0x00000001409D5080
int SkillsGetItemId(void*);   // 0x00000001409D51D0
void SKILLS_SetLeftActiveSkill(UNIT*, int, int);   // 0x00000001409D52D0
void SKILLS_SetRightActiveSkill(UNIT*, int, int);   // 0x00000001409D53C0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
void SKILLS_SetSkillMode(D2SkillStrc*, int);   // 0x00000001409D5E00
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
int sub_00000001409D6050(void*, void*);   // 0x00000001409D6050
int SKILLS_GetToHitFactor(UNIT*, int, int);   // 0x00000001409D68B0
int sub_00000001409D6960(void*, int);   // 0x00000001409D6960
int SKILLS_GetManaCosts(unsigned char, int, int);   // 0x00000001409D69B0
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int SKILLS_GetMinElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int SKILLS_GetElementalLength(unsigned char, UNIT*, int, int, int);   // 0x00000001409D7240
void D2COMMON_11013_ConvertMode(UNIT*, int*, int*, int*, const char*, int);   // 0x00000001409D7940
int SkillsCheckRaisableCorpse(void*, int);   // 0x00000001409D7C20
int sub_00000001409D7CB0(void*);   // 0x00000001409D7CB0
int sub_00000001409D7CF0(UNIT*);   // 0x00000001409D7CF0
int sub_00000001409D7D60(UNIT*, unsigned char);   // 0x00000001409D7D60
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
int sub_00000001409D8060(UNIT*, UNIT*, void*, int, void*);   // 0x00000001409D8060
int SKILLS_TestLine(int, int, int, int, ROOM*, int);   // 0x00000001409D8330
int SKILLS_TestLineToUnit(int, int, void*, int);   // 0x00000001409D83B0
bool sub_00000001409D8800(UNIT*, int);   // 0x00000001409D8800
unsigned char sub_00000001409D8BF0(void*, int);   // 0x00000001409D8BF0
int sub_00000001409D8CF0(void*, void*, int);   // 0x00000001409D8CF0
int sub_00000001409D8F40(void*, int, int, void*);   // 0x00000001409D8F40
int sub_00000001409D94A0(unsigned char, int, int);   // 0x00000001409D94A0
int SKILLS_CheckIfCanLeapTo(UNIT*, UNIT*, int*, int*, unsigned char);   // 0x00000001409D9520
bool sub_00000001409D98F0(UNIT*, D2SkillStrc*);   // 0x00000001409D98F0
int sub_00000001409D9CC0(UNIT*, void*);   // 0x00000001409D9CC0
int sub_00000001409D9EC0(int);   // 0x00000001409D9EC0
int SKILLS_GetConcentrationDamageBonus(UNIT*, int, int);   // 0x00000001409DA1E0
unsigned char sub_00000001409DA2F0(UNIT*);   // 0x00000001409DA2F0
int SKILLS_GetClassSkillId(unsigned char, int, int);   // 0x00000001409DA400
int SKILLS_GetPlayerSkillCount(unsigned char, int);   // 0x00000001409DA550
void SKILLS_CalculateKickDamage(UNIT*, int*, int*, int*);   // 0x00000001409DC410
int sub_00000001409DC8E0(unsigned char, int, int);   // 0x00000001409DC8E0
bool sub_00000001409DC9F0(UNIT*);   // 0x00000001409DC9F0
bool sub_00000001409DCAA0(UNIT*);   // 0x00000001409DCAA0
int sub_00000001409DCB60(UNIT*, int);   // 0x00000001409DCB60
void sub_00000001409DCC90(int*, int*);   // 0x00000001409DCC90
void sub_00000001409DCD40(void*, void*);   // 0x00000001409DCD40
int sub_00000001409DCF00(unsigned char, UNIT*, int, int, short*, int);   // 0x00000001409DCF00
bool sub_00000001409DD0B0(void*, void*, int, int, int, int, void*, void*);   // 0x00000001409DD0B0
int sub_00000001409E61C0(unsigned char, int);   // 0x00000001409E61C0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E82A0(void*);   // 0x00000001409E82A0
void sub_00000001409E8340(UNIT*, int);   // 0x00000001409E8340
void PATH_SetVelocity(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
int PATH_GetNumberOfPathPoints(D2DynamicPathStrc*);   // 0x00000001409E88A0
int PATH_GetPathPoints(Object_1409E8A10*, void**);   // 0x00000001409E8A10
unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
void PATH_SetDirection(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
void* sub_00000001409E8D60(D2DynamicPathStrc*);   // 0x00000001409E8D60
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_GetTargetTypeAndGUID(void*, void*, void*);   // 0x00000001409E91D0
void* PATH_GetTargetUnit(D2DynamicPathStrc*);   // 0x00000001409E9240
int PATH_GetFootprintCollisionMaskExported(D2DynamicPathStrc*);   // 0x00000001409E9280
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
void PATH_SetMoveTestCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E9450
int PATH_SetType(D2DynamicPathStrc*, int);   // 0x00000001409E9480
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
void PATH_SetDist(Object_1409E97E0*, unsigned char);   // 0x00000001409E97E0
void PATH_ClearPreviousTargetPoint(Object_1409E9D90*);   // 0x00000001409E9D90
void PATH_SetStepNum(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E9DD0
int PATH_GetUnitCollisionPattern(UNIT*);   // 0x00000001409E9F90
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
void PATH_SetDirectionToPoint(void*, int, int, int);   // 0x00000001409EAAD0
int sub_00000001409EAE00();   // 0x00000001409EAE00
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
int sub_00000001409F4750(void*);   // 0x00000001409F4750
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void UnitSetQuestEventList(void*, void*);   // 0x00000001409F4A00
D2InventoryStrc* UNITS_GetInventory(UNIT*, const char*, int);   // 0x00000001409F4B40
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
int UnitGetField188(UNIT*);   // 0x00000001409F51F0
void sub_00000001409F52A0(UNIT*, int, int);   // 0x00000001409F52A0
bool sub_00000001409F5310(UNIT*, int);   // 0x00000001409F5310
int UnitGetSeqCurrentFrame(UNIT*);   // 0x00000001409F5510
void UNITS_SetSequenceSpeed(UNIT*, int);   // 0x00000001409F5560
int UNITS_GetCurrentSequenceFrame(const UNIT*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
void sub_00000001409F5730(void*, unsigned int, unsigned int);   // 0x00000001409F5730
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
void sub_00000001409F5990(void*, int);   // 0x00000001409F5990
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
void UnitClearActionFrame(UNIT*);   // 0x00000001409F5C70
unsigned char UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
int UNITS_GetFrameCount(const UNIT*);   // 0x00000001409F5E30
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
void* sub_00000001409F6000(void*);   // 0x00000001409F6000
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void UNITS_SetUsedSkill(void*, void*, int);   // 0x00000001409F6540
void UnitSetCastId(UNIT*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
bool sub_00000001409F6620(UNIT*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F68C0(void*);   // 0x00000001409F68C0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int sub_00000001409F6B60(void*, int);   // 0x00000001409F6B60
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
void UNITS_SetTargetUnitForDynamicUnit(UNIT*, void*);   // 0x00000001409F7A00
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
unsigned char sub_00000001409F8920(UNIT*);   // 0x00000001409F8920
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
unsigned char sub_00000001409F8CE0(void*);   // 0x00000001409F8CE0
void UNITS_SetAnimationFrame(void*, int);   // 0x00000001409F9160
void sub_00000001409F9A70(UNIT*, int);   // 0x00000001409F9A70
int sub_00000001409FA170(UNIT*);   // 0x00000001409FA170
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0
void UNITS_StoreOwner(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80
int sub_00000001409FBDE0(void*, int, int);   // 0x00000001409FBDE0
unsigned char ObjectGetFlag(UNIT*);   // 0x00000001409FC980
void ObjectSetFlag(UNIT*, unsigned char);   // 0x00000001409FCA10
bool sub_00000001409FCED0(UNIT*, unsigned short, int);   // 0x00000001409FCED0
void* Weapon(void*);   // 0x00000001409FD420
int sub_00000001409FDB20(UNIT*);   // 0x00000001409FDB20
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int UNITS_TestCollisionBetweenInteractingUnits(void*, void*, int);   // 0x00000001409FE3D0
int UNITS_TestCollisionByCoordinates(UNIT*, int, int, int);   // 0x00000001409FE570
int UNITS_GetHitClass(void*);   // 0x00000001409FE640
int sub_00000001409FE6F0(UNIT*);   // 0x00000001409FE6F0
int sub_00000001409FF570(UNIT*);   // 0x00000001409FF570
void UNITS_SetOverlay(void*, int, int);   // 0x00000001409FFC40
int sub_0000000140A00130(void*);   // 0x0000000140A00130
int sub_0000000140A00150(UNIT*);   // 0x0000000140A00150
void UNITS_MergeDualWieldWeaponStatLists(void*, void*);   // 0x0000000140A001D0
void sub_0000000140A00380(void*);   // 0x0000000140A00380
bool sub_0000000140A003D0(void*);   // 0x0000000140A003D0
void* DesecrateGetManualZoneForZoneGroup(int, void*, void*, void*);   // 0x0000000140A0CFA0
bool sub_0000000140A0DBC0(int, void*, void*);   // 0x0000000140A0DBC0
void* sub_0000000140A18F10(void*, void*, void*, void*);   // 0x0000000140A18F10
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
unsigned short sub_0000000140A35740(void*, int, int, int, int);   // 0x0000000140A35740
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
int sub_0000000140A35960(void*, unsigned short, unsigned short, unsigned short*, unsigned short*, int, int);   // 0x0000000140A35960
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, unsigned int);   // 0x0000000140A36170
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
ROOM* COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
void* sub_0000000140A36A30(void*, void*, void*, int, int, int, int);   // 0x0000000140A36A30
int sub_0000000140A36AA0(void*, void*, void*, int);   // 0x0000000140A36AA0
void sub_0000000140A3EBC0(D2SeedStrc*);   // 0x0000000140A3EBC0
int PATH_GetPrecisionX(const D2DynamicPathStrc*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140A3EC50(Object_140A3EC50*, int, int);   // 0x0000000140A3EC50
void sub_0000000140A3EC90(Object_140A3EC90*, int*, int*);   // 0x0000000140A3EC90
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
int ItemGetFileIndex(UNIT*);   // 0x0000000140A40920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMS_GetWeaponClassCode(UNIT*);   // 0x0000000140A41B50
int UnitGetItemCode(UNIT*);   // 0x0000000140A41D30
void sub_0000000140A42160(UNIT*, unsigned char*, unsigned char*);   // 0x0000000140A42160
int ITEMS_CheckIfThrowable(void*);   // 0x0000000140A42290
int ITEMSGetType(void*);   // 0x0000000140A42620
int ITEMS_GetMissileType(UNIT*);   // 0x0000000140A43BA0
int ITEMS_CheckIfStackable(UNIT*);   // 0x0000000140A45060
int ITEMS_GetAmmoType(void*);   // 0x0000000140A45EE0
int ITEMSGetMaxStack(UNIT*);   // 0x0000000140A46920
int ITEMS_HasDurability(UNIT*);   // 0x0000000140A47440
int ITEMS_CanItemBeUsedForThrowSkill(void*);   // 0x0000000140A4A1A0
int ITEMS_CanBeEquipped(void*);   // 0x0000000140A4A4B0
int sub_0000000140A4A610(UNIT*, int);   // 0x0000000140A4A610
int sub_0000000140A4A6C0(void*, int);   // 0x0000000140A4A6C0
int PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140
void sub_0000000140A658C0(void*);   // 0x0000000140A658C0
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* INVENTORY_GetLeftHandWeapon(Object_140A6CA10*);   // 0x0000000140A6CA10
void* INVENTORY_GetCompositItem(void*, unsigned char);   // 0x0000000140A6CD30
int INVENTORY_GetEquippedShield(void*, UNIT**);   // 0x0000000140A6F0A0
int INVENTORY_GetEquippedWeapon(void*, UNIT**, int*, int*);   // 0x0000000140A6F1B0
int INVENTORY_GetWieldType(void*, void*, unsigned char);   // 0x0000000140A704A0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void sub_0000000140A80770(void*, int);   // 0x0000000140A80770
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int DATATBLS_GetMonsterChainInfo(unsigned char, int, void*, void*);   // 0x0000000140A8D450
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
void* sub_0000000140A8FA20(void*);   // 0x0000000140A8FA20
int sub_0000000140AC1780(unsigned char);   // 0x0000000140AC1780
int sub_0000000140ADB7C0(void*, int);   // 0x0000000140ADB7C0
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, void*, void*);   // 0x0000000140ADBB40
int MONSTERS_IsDemon(void*);   // 0x0000000140ADBBB0
int MONSTERS_IsUndead(UNIT*);   // 0x0000000140ADBC60
int MONSTERS_IsBoss(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int MONSTERS_IsPrimeEvil(void*);   // 0x0000000140ADC020
int sub_0000000140ADC0E0(void*, int, int, int, void*, void*, void*);   // 0x0000000140ADC0E0
void MONSTERS_GetMinionSpawnInfo(void*, void*, void*, void*, void*, int, void*);   // 0x0000000140ADC300
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
int UNITFINDS_InitializeUnitFindData(unsigned char, void*);   // 0x0000000140AE6180
int UNITFINDS_TestUnit(UNIT*, Object_140AE6460*);   // 0x0000000140AE6460
void* sub_0000000140AE6FF0(void*);   // 0x0000000140AE6FF0
int sub_0000000140AE7590(unsigned char, UNIT*, unsigned int, int, int);   // 0x0000000140AE7590
int sub_0000000140AE77B0(unsigned char, void*, void*, unsigned int);   // 0x0000000140AE77B0
int sub_0000000140AE79A0(unsigned char, UNIT*, UNIT*, unsigned int);   // 0x0000000140AE79A0
void D2Common_10884_COMPOSIT_unk(UNIT*, int, int, int, D2InventoryStrc*, char*, unsigned long long, void*, int, int, unsigned char);   // 0x0000000140AED840
int COMPOSIT_GetWeaponClassId(void*, void*, void*, int, int);   // 0x0000000140AEEEB0
int COMPOSITIsRangedAttack(void*);   // 0x0000000140AEF070
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260
void MISSILE_SetTotalFrames(UNIT*, int);   // 0x0000000140AF0330
int MISSILE_GetTotalFrames(UNIT*);   // 0x0000000140AF0490
void MISSILE_SetCurrentFrame(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int MISSILE_GetRemainingFrames(UNIT*);   // 0x0000000140AF0A60
void sub_0000000140AF1490(UNIT*, int);   // 0x0000000140AF1490
int sub_0000000140AF15F0(UNIT*);   // 0x0000000140AF15F0
void sub_0000000140AF18A0(void*, int);   // 0x0000000140AF18A0
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
void sub_0000000140AF1B20(void*, int);   // 0x0000000140AF1B20
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
void sub_0000000140AF1CA0(void*, int);   // 0x0000000140AF1CA0
void sub_0000000140AF1D20(void*, int);   // 0x0000000140AF1D20
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0
void sub_0000000140AF2720(void*, int);   // 0x0000000140AF2720
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860
bool sub_0000000140AF4BF0(UNIT*, UNIT*, int, int, void*, void*);   // 0x0000000140AF4BF0
bool sub_0000000140AF4FB0(UNIT*, UNIT*);   // 0x0000000140AF4FB0
void sub_0000000140AF50B0(void*, void*);   // 0x0000000140AF50B0
void sub_0000000140AF6290(void*, int, int);   // 0x0000000140AF6290
void sub_0000000140AF6300(void*, UNIT*);   // 0x0000000140AF6300
bool sub_0000000140AF63E0(unsigned char, D2StatListStrc*, int*, int*);   // 0x0000000140AF63E0
void sub_0000000140AF8240(UNIT*, int);   // 0x0000000140AF8240
bool sub_0000000140AFD7B0(void*);   // 0x0000000140AFD7B0
bool sub_0000000140AFF790(void*, void*);   // 0x0000000140AFF790
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60
bool sub_0000000140B07AB0(int, int, int);   // 0x0000000140B07AB0
unsigned char sub_0000000140B07B30(int, int, int, int*, int*);   // 0x0000000140B07B30
bool sub_0000000140B09870(void*, void*, void*);   // 0x0000000140B09870
const D2AnimSeqTxt* DATATBLS_GetMonSeqTxtRecordFromUnit(const UNIT*);   // 0x0000000140B18B40
unsigned int DATATBLS_GetSeqFramePointsCount(const UNIT*);   // 0x0000000140B18B80
unsigned int DATATBLS_GetSeqFrameCount(const UNIT*);   // 0x0000000140B18BC0
void DATATBLS_GetSequenceEvent(void*, int, void*);   // 0x0000000140B18DE0
int sub_0000000140B1A600(void*, int, int, void*, void*);   // 0x0000000140B1A600
int sub_0000000140B53100(unsigned char, void*, unsigned int*, int*, unsigned int*);   // 0x0000000140B53100
int GameGetNextCastId(void*);   // 0x0000000140B99640
bool sub_0000000140B996E0(void*);   // 0x0000000140B996E0
void GAME_ActivateRoom(void*, void*);   // 0x0000000140B99740
bool sub_0000000140B99C50(D2GameStrc*);   // 0x0000000140B99C50
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void sub_0000000140BC0000(D2Element*, D2Element*, D2ElementAllocator);   // 0x0000000140BC0000
void* sub_0000000140BC1330(void*);   // 0x0000000140BC1330
void* sub_0000000140BC1400(void*);   // 0x0000000140BC1400
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940
void sub_0000000140BC19B0(void*);   // 0x0000000140BC19B0
void sub_0000000140BC37A0(D2ElementVector*);   // 0x0000000140BC37A0
void sub_0000000140BC54A0(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, const char*, D2DamageStrc*, int);   // 0x0000000140BC54A0
void sub_0000000140BC5D20(void*, void*, void*, int, void*);   // 0x0000000140BC5D20
void sub_0000000140BC5F60(void*, void*);   // 0x0000000140BC5F60
void sub_0000000140BC6210(void*, void*, void*, void*, int, void*, int, unsigned char);   // 0x0000000140BC6210
void sub_0000000140BC64C0(void*, void*, void*, int, int, int, int, unsigned char);   // 0x0000000140BC64C0
void sub_0000000140BC6770(void*, void*, void*, int, unsigned char);   // 0x0000000140BC6770
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
int sub_0000000140BE5800(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5800
void sub_0000000140BE7A20(D2GameStrc*, UNIT*);   // 0x0000000140BE7A20
void sub_0000000140BE7B20(D2GameStrc*, UNIT*);   // 0x0000000140BE7B20
bool sub_0000000140BE7D00(void*);   // 0x0000000140BE7D00
int sub_0000000140BEE990(int);   // 0x0000000140BEE990
int SKILLS_GetMeleeSearchRange(void*);   // 0x0000000140BF7820
int SKILLS_IsRoomInRange(void*, int, int, int);   // 0x0000000140BF9590
void* sub_0000000140BFA4E0(void*, int);   // 0x0000000140BFA4E0
void* sub_0000000140C002C0(void*, void*);   // 0x0000000140C002C0
bool sub_0000000140C003E0(void*, void*, void*);   // 0x0000000140C003E0
void sub_0000000140C007E0(void*, void*);   // 0x0000000140C007E0
bool sub_0000000140C009B0(unsigned char, void*, void*);   // 0x0000000140C009B0
void* sub_0000000140C01040(void*, void*, void*, unsigned char);   // 0x0000000140C01040
void* sub_0000000140C01420(void*, unsigned char);   // 0x0000000140C01420
D2Element* sub_0000000140C01460(D2Element*, D2Element*, D2Element*, D2ElementAllocator);   // 0x0000000140C01460
void* sub_0000000140C01930(void*);   // 0x0000000140C01930
void sub_0000000140C01970(void*, void*, unsigned char);   // 0x0000000140C01970
void* sub_0000000140C01B50(void*);   // 0x0000000140C01B50
D2Area&& sub_0000000140C01B60(D2Area&);   // 0x0000000140C01B60
D2Element* sub_0000000140C01CF0(D2Element*, D2Element*, D2Element*);   // 0x0000000140C01CF0
void sub_0000000140C01D80(void*, void*);   // 0x0000000140C01D80
void* sub_0000000140C01EC0(void*);   // 0x0000000140C01EC0
void sub_0000000140C01EE0(void*, void*);   // 0x0000000140C01EE0
void sub_0000000140C02000(void*, void*);   // 0x0000000140C02000
void sub_0000000140C02230(UnitDistance*, UnitDistance*);   // 0x0000000140C02230
void sub_0000000140C02270(void*, void*);   // 0x0000000140C02270
void* sub_0000000140C02450(void*, void*, void*);   // 0x0000000140C02450
void* sub_0000000140C024A0(void*, void*, void*, void*);   // 0x0000000140C024A0
void* sub_0000000140C02680(void*);   // 0x0000000140C02680
void sub_0000000140C02850(void*);   // 0x0000000140C02850
void* sub_0000000140C02970(void*, void*);   // 0x0000000140C02970
void* sub_0000000140C029A0(void*, void*);   // 0x0000000140C029A0
void* sub_0000000140C02FD0(void*, void*);   // 0x0000000140C02FD0
void* sub_0000000140C03040(void*);   // 0x0000000140C03040
int sub_0000000140C030B0(int);   // 0x0000000140C030B0
void sub_0000000140C040C0(void*);   // 0x0000000140C040C0
void sub_0000000140C04920(D2ElementVector*, D2Element*);   // 0x0000000140C04920
D2Element* sub_0000000140C04A60(D2ElementVector*, unsigned long long);   // 0x0000000140C04A60
void* sub_0000000140C04AC0(void*);   // 0x0000000140C04AC0
void* sub_0000000140C04B30(void*);   // 0x0000000140C04B30
bool sub_0000000140C04B50(void*);   // 0x0000000140C04B50
void sub_0000000140C04C30(void*, void*);   // 0x0000000140C04C30
void* sub_0000000140C04E90(void*);   // 0x0000000140C04E90
UNIT* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
int ITEMS_GetItemLevelForNewItem(void*, int);   // 0x0000000140C09330
void sub_0000000140C0A390(void*, void*, unsigned char, int, int, unsigned short);   // 0x0000000140C0A390
void sub_0000000140C0B090(void*, void*);   // 0x0000000140C0B090
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
void sub_0000000140C17FA0(void*, void*, void*, int);   // 0x0000000140C17FA0
void SUNITDMG_AllocCombat(void*, UNIT*, UNIT*, D2DamageStrc*, unsigned char);   // 0x0000000140C1E5D0
bool Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
unsigned short SUNITDMG_GetResultFlags(D2GameStrc*, UNIT*, UNIT*, int, bool, int);   // 0x0000000140C1EC00
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_KillMonster(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
void SUNITDMG_FillDamageValues(void*, UNIT*, UNIT*, void*, int, unsigned char);   // 0x0000000140C21650
D2DamageStrc* SUNITDMG_GetDamageFromUnits(UNIT*, UNIT*);   // 0x0000000140C22720
int SUNITDMG_ApplyDamageBonuses(UNIT*, int, UNIT*, int, int, int, int, unsigned char);   // 0x0000000140C22840
void SUNITDMG_FreeAttackerDefenderCombatList(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C22DB0
int SUNITDMG_ApplyBlockOrDodge(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140C23060
void sub_0000000140C23530(UNIT*, int, int, D2DamageStrc*);   // 0x0000000140C23530
void sub_0000000140C23590(D2GameStrc*, void*, void*, int, int, D2DamageStrc*);   // 0x0000000140C23590
int sub_0000000140C23C10(D2GameStrc*, UNIT*);   // 0x0000000140C23C10
bool sub_0000000140C23CB0(void*, void*);   // 0x0000000140C23CB0
bool sub_0000000140C23D10(void*, void*);   // 0x0000000140C23D10
bool sub_0000000140C23D70(void*, void*);   // 0x0000000140C23D70
void sub_0000000140C23FC0(void*, float);   // 0x0000000140C23FC0
void sub_0000000140C240C0(void*);   // 0x0000000140C240C0
bool sub_0000000140C24140(void*);   // 0x0000000140C24140
void* Damage_14034DCB0(D2DamageStrc*, const D2DamageStrc*);   // 0x0000000140C2DC50
void* sub_0000000140C2E120(void*, void*);   // 0x0000000140C2E120
int MISSMODE_SrvDmgHitHandler(void*, void*, void*, int);   // 0x0000000140C2FB30
void sub_0000000140C30350(void*, void*, unsigned char, void*, void*, unsigned short);   // 0x0000000140C30350
int sub_0000000140C30AF0(D2GameStrc*, void*, UNIT*, int, int, int, int, int, int, int);   // 0x0000000140C30AF0
void D2GAME_ITEMS_UpdateInventoryItems(void*, void*, int, int);   // 0x0000000140C633E0
bool sub_0000000140C63420(void*, UNIT*, UNIT*, unsigned char);   // 0x0000000140C63420
void sub_0000000140C637A0(void*, void*, void*, unsigned char);   // 0x0000000140C637A0
bool sub_0000000140C63960(D2GameStrc*, UNIT*);   // 0x0000000140C63960
void sub_0000000140C63D40(void*, void*);   // 0x0000000140C63D40
void D2GAME_UpdatePlayerVitals(void*, void*);   // 0x0000000140C64C90
void sub_0000000140C64DD0(void*, void*, void*, int);   // 0x0000000140C64DD0
void ITEMMODE_BreakItem(void*, void*, void*);   // 0x0000000140C64F20
void D2GAME_UpdatePlayerItems(void*, void*, int);   // 0x0000000140C65320
bool sub_0000000140C65520(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C65520
void sub_0000000140C65960(UNIT*);   // 0x0000000140C65960
bool ITEMMODE_PickUpItem(UNIT*, int, bool, unsigned int, bool, bool);   // 0x0000000140C65B40
void sub_0000000140C77750(void*, unsigned char);   // 0x0000000140C77750
void SCMD_SendUnitLifeAndPositionUpdate(void*, void*);   // 0x0000000140C77800
void D2GAME_PACKETS_SendPacket0x21_UpdateSkills(D2ClientStrc*, UNIT*, unsigned short, unsigned char, unsigned char);   // 0x0000000140C79240
void D2GAME_PACKETS_SendPacket0x23(D2ClientStrc*, unsigned char, int, int, unsigned short, int);   // 0x0000000140C79430
void sub_0000000140C7CFC0(void*, void*, unsigned char, int, unsigned int, unsigned short);   // 0x0000000140C7CFC0
void sub_0000000140C7D1B0(D2ClientStrc*, unsigned short);   // 0x0000000140C7D1B0
void* sub_0000000140C820E0(void*);   // 0x0000000140C820E0
int ClientGetCLoopValue(Object_140C868E0*);   // 0x0000000140C868E0
bool sub_0000000140C90050(void*);   // 0x0000000140C90050
void sub_0000000140C900A0(void*, void*, unsigned char);   // 0x0000000140C900A0
void* sub_0000000140C94130(void*);   // 0x0000000140C94130
void* sub_0000000140C94150(void*);   // 0x0000000140C94150
void* sub_0000000140C94170(void*);   // 0x0000000140C94170
void* sub_0000000140C941A0(Object_140C941A0_1*);   // 0x0000000140C941A0
void EVENT_SetRecurringEvent(void*, void*, int, int, int, int);   // 0x0000000140C94570
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int EVENT_GetEventFrame(void*, void*, int, int);   // 0x0000000140C94950
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C94B50(D2GameStrc*, UNIT*, int, const PetEventFunction&);   // 0x0000000140C94B50
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
void GameFreeUnit(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void* SUNIT_GetLastAttacker(void*, void*);   // 0x0000000140C99DF0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void SUNIT_ValidateTargetUnit(void*, void*);   // 0x0000000140C9B0C0
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
void SUNIT_LinkPortalCoordinates(UNIT*, UNIT*);   // 0x0000000140C9B3B0
void SUNIT_RewindAnimationByPercentage(void*, void*, int);   // 0x0000000140C9BFB0
void D2GAME_SKILLS_RewindSkillEx(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0
void sub_0000000140C9C9D0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C9C9D0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
void SUNIT_SetTrackedSummonGUID(void*, int);   // 0x0000000140C9CFB0
int SUNIT_GetTrackedSummonGUID(void*);   // 0x0000000140C9D020
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140C9DA20(void*, void*, void*);   // 0x0000000140C9DA20
int SUNIT_CanPetBeTargetedBySkill(Object_140C9DA60*, UNIT*, UNIT*, int);   // 0x0000000140C9DA60
int SUNIT_CanAllyBeTargetedBySkill(void*, void*, void*, int);   // 0x0000000140C9DB50
int SUNIT_AreUnitsAligned(void*, UNIT*, UNIT*);   // 0x0000000140C9DCD0
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
void SUNIT_SetAlignment(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void* sub_0000000140CA1970(void*);   // 0x0000000140CA1970
void* D2GAME_SpawnMonster(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* sub_0000000140CA4040(void*, void*, int, int, int, unsigned short);   // 0x0000000140CA4040
void* sub_0000000140CA43D0(D2GameStrc*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA43D0
int sub_0000000140CA4480(void*, void*, int, int, UNIT*, int, unsigned short);   // 0x0000000140CA4480
bool sub_0000000140CA97F0(UNIT*, unsigned char);   // 0x0000000140CA97F0
void sub_0000000140CA9A90(Object_140CAB2E0*, UNIT*, UNIT*);   // 0x0000000140CA9A90
void D2GAME_BOSSES_AssignUMod(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
void AITHINK_SetAiControlParams(void*, int, int, int);   // 0x0000000140CC0520
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC4520(void*, void*, void*);   // 0x0000000140CC4520
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void AIGENERAL_AllocMinionList(void*, void*, void*);   // 0x0000000140CC4750
void sub_0000000140CC48E0(UNIT*);   // 0x0000000140CC48E0
void AIGENERAL_FreeMinionList(UNIT*);   // 0x0000000140CC4A70
void sub_0000000140CC4D70(void*, void*);   // 0x0000000140CC4D70
void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
void sub_0000000140CC5260(void*, void*, Object_140CC5260_1*);   // 0x0000000140CC5260
void sub_0000000140CC53A0(void*);   // 0x0000000140CC53A0
int sub_0000000140CC5410(UNIT*);   // 0x0000000140CC5410
void sub_0000000140CC7990(void*, void*);   // 0x0000000140CC7990
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CCBAE0(D2GameStrc*, const char*, int);   // 0x0000000140CCBAE0
void sub_0000000140CCBC20(void*);   // 0x0000000140CCBC20
void sub_0000000140D76B60(void*, void*, int, int);   // 0x0000000140D76B60
void sub_0000000140D770D0(void*, void*, void*, int, int);   // 0x0000000140D770D0
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
void sub_0000000140D77830(void*, void*);   // 0x0000000140D77830
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void*, D2SearchStrc*, bool);   // 0x0000000140D77FF0
void sub_0000000140D780D0(D2GameStrc*, UNIT*, void*, void*, int, unsigned char);   // 0x0000000140D780D0
UNIT* sub_0000000140D78200(D2GameStrc*, UNIT*, int, int);   // 0x0000000140D78200
int sub_0000000140D78350_GetPetTotal(UNIT*);   // 0x0000000140D78350
int sub_0000000140D78400(UNIT*, int, unsigned char);   // 0x0000000140D78400
bool PlayerPetsIsPetOfType(UNIT*, int, int, unsigned char);   // 0x0000000140D78830
int sub_0000000140D78980(UNIT*, int, unsigned char);   // 0x0000000140D78980
void MONSTERREGION_RecordMonsterKill(void*, void*);   // 0x0000000140D8A1E0
void MONSTERREGION_UndoMonsterKill(void**, UNIT*);   // 0x0000000140D8A250
void sub_0000000140D9BD00(void*, void*, void*);   // 0x0000000140D9BD00
int sub_0000000140D9D540(D2GameStrc*, D2CoordStrc*, int, ROOM**);   // 0x0000000140D9D540
void sub_0000000140D9D600(D2GameStrc*, void*, ROOM*, int);   // 0x0000000140D9D600
void sub_0000000140D9DCD0(void*, void*);   // 0x0000000140D9DCD0
void sub_0000000140D9F2B0(void*, int);   // 0x0000000140D9F2B0
void sub_0000000140DB06F0(D2GameStrc*, UNIT*);   // 0x0000000140DB06F0
void sub_0000000140DD9E50(void*, UNIT*);   // 0x0000000140DD9E50
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void* sub_0000000140DE9DA0(void*, void*);   // 0x0000000140DE9DA0
bool sub_0000000140DE9FB0(bcErrorRecord*, const char*, const int&, const unsigned long long&, const int&);   // 0x0000000140DE9FB0
void* sub_0000000140DEAA40(void*);   // 0x0000000140DEAA40
void* sub_0000000140DEAA50(void*);   // 0x0000000140DEAA50
void* sub_0000000140DEAA60(void*);   // 0x0000000140DEAA60
void* sub_0000000140DEAE40(void*, void*);   // 0x0000000140DEAE40
void sub_0000000140DEB570(void*);   // 0x0000000140DEB570
void sub_0000000140DEB5E0(void*);   // 0x0000000140DEB5E0
void* sub_0000000140DEC7D0(void*);   // 0x0000000140DEC7D0
void* sub_0000000140DEC7E0(void*);   // 0x0000000140DEC7E0
void* sub_0000000140DECED0(void*);   // 0x0000000140DECED0
void* sub_0000000140DECF40(void*);   // 0x0000000140DECF40
void SUNITMSG_QueueItemSkillOnUnit(UNIT*, unsigned int, int, int, int, unsigned char);   // 0x0000000140DEE000
void SUNITMSG_QueueItemSkillOnPosition(void*, unsigned int, int, unsigned short, unsigned short, unsigned char);   // 0x0000000140DEE0B0
void SUNITMSG_QueueSkillEvent(UNIT*, UNIT*, unsigned short, unsigned short, int, int, unsigned char);   // 0x0000000140DEEBB0
void SUNITMSG_QueueSkillStop(UNIT*, unsigned int);   // 0x0000000140DEECE0
void sub_0000000140DEEDD0(void*, unsigned char);   // 0x0000000140DEEDD0
void MonsterSetSummonerFlag(void*, unsigned short, int);   // 0x0000000140E03CA0
void MONSTER_UpdateAiCallbackEvent(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
int sub_0000000140E03F50(void*, void*, int, int);   // 0x0000000140E03F50
int MONSTER_GetHpBonus(int);   // 0x0000000140E04160
void MONSTERAI_CreateAndEquipItem(D2GameStrc*, UNIT*, D2PetItemStrc*, int, int);   // 0x0000000140E045F0
int sub_0000000140E048A0(int, int);   // 0x0000000140E048A0
int MONSTERAI_SetTargetOverride(void*, int, int);   // 0x0000000140E08080
void MONSTERAI_ClearTargetOverride(void*);   // 0x0000000140E081D0
void sub_0000000140E09300(D2GameStrc*, UNIT*);   // 0x0000000140E09300
int sub_0000000140E24D30(unsigned char, int);   // 0x0000000140E24D30
int sub_0000000140E24D90(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E24D90
void* sub_0000000140E29E20(void*, void*);   // 0x0000000140E29E20
int ApplyEffect(D2GameStrc*, UNIT*, UNIT*, int, int, int);   // 0x0000000140E358C0
void sub_0000000140E4DA00(unsigned char, void*, int, void*);   // 0x0000000140E4DA00
D2Value_140E54830&& sub_0000000140E54740(D2Value_140E54830&);   // 0x0000000140E54740
D2MonEquipTxt* sub_0000000140E55340(unsigned char, int);   // 0x0000000140E55340
void* sub_0000000140E6E0B0(void*, void*);   // 0x0000000140E6E0B0
void* sub_0000000140E6E0D0(void*, void*, void*);   // 0x0000000140E6E0D0
void sub_0000000140E6E310(const int*);   // 0x0000000140E6E310
void* sub_0000000140E6E390(void*);   // 0x0000000140E6E390
D2Value_140E6DFE0&& sub_0000000140E6E3C0(D2Value_140E6DFE0&);   // 0x0000000140E6E3C0
void* sub_0000000140E6E4B0(void*, void*, void*, void*, void*);   // 0x0000000140E6E4B0
void* sub_0000000140E6E7F0(void*);   // 0x0000000140E6E7F0
void* sub_0000000140E6E840(void*);   // 0x0000000140E6E840
void sub_0000000140E6E8D0(void*);   // 0x0000000140E6E8D0
void sub_0000000140E6E8F0(void*);   // 0x0000000140E6E8F0
void* sub_0000000140E6F3E0(void*, void*);   // 0x0000000140E6F3E0
void* sub_0000000140E6F400(void*, void*);   // 0x0000000140E6F400
bool sub_0000000140E6F460(void*);   // 0x0000000140E6F460
void* sub_0000000140E6F7E0(void*, void*, void*);   // 0x0000000140E6F7E0
void* sub_0000000140E6F960(void*, void*);   // 0x0000000140E6F960
void* sub_0000000140E6FA80(void*, void*);   // 0x0000000140E6FA80
void sub_0000000140E6FAC0(void*);   // 0x0000000140E6FAC0
void* sub_0000000140E6FC00(void*, void*);   // 0x0000000140E6FC00
void sub_0000000140E6FCC0(void*);   // 0x0000000140E6FCC0
void sub_0000000140E6FDC0(void*);   // 0x0000000140E6FDC0
void* sub_0000000140E70000(void*);   // 0x0000000140E70000
void* sub_0000000140E702C0(void*, void*, void*);   // 0x0000000140E702C0
void sub_0000000140E71000(void*, void*);   // 0x0000000140E71000
void* sub_0000000140E710C0(void*);   // 0x0000000140E710C0
void* sub_0000000140E75F30(void*, UNIT*, int, int, int, int, void*, int, int, UNIT*);   // 0x0000000140E75F30
void SUNITEVENT_Unregister(void*, UNIT*, int, int);   // 0x0000000140E760B0
unsigned char sub_0000000140E764E0(void*, UNIT*, int, int, int);   // 0x0000000140E764E0
void MONSTERMODE_AllocateTargetCombat(void*, void*);   // 0x0000000140E76FB0
void D2GAME_MONSTER_ApplyCriticalDamage(UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140E770C0
void MONSTERMODE_UpdateModeAttackStats(void*, int);   // 0x0000000140E77240
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
void sub_0000000140E7F720(void*, UNIT*, int, int);   // 0x0000000140E7F720
void sub_0000000140E7FC10(void*, UNIT*);   // 0x0000000140E7FC10
int sub_0000000140E81460(D2GameStrc*, UNIT*, int, int, unsigned char);   // 0x0000000140E81460
void sub_0000000140E8EBD0(void*, void*, void*, int, int, int);   // 0x0000000140E8EBD0
void AIUTIL_SetOwnerGUIDAndType(UNIT*, UNIT*);   // 0x0000000140E8ED50
void sub_0000000140E8F280(void*, int);   // 0x0000000140E8F280
int sub_0000000140EB2AA0(Object_140EB2AA0*, UNIT*, int);   // 0x0000000140EB2AA0
int BITMANIP_GetLowestSetBit(int);   // 0x00000001419F4450
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430
