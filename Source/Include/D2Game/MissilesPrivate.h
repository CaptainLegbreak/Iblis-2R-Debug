#pragma once
// What the files of D2Game/Missiles share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include "D2R/Game.h"
#include "D2Game/Damage.h"

enum class GameVersion : unsigned char { Invalid = 0, Original = 1, First = Original, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct D2AssertSite;
struct D2CoordStrc;
struct D2DynamicPathStrc;
struct D2LinkCollideStrc;
struct D2MissileLinkStrc;
struct D2MissileLinkedStrc;
struct D2MissilePacketStrc;
struct D2ObjectOperateStrc;
struct D2OptionalAreaStrc;
struct D2StatListStrc;
struct D2SummonStrc;
struct D2UnitFoundStrc;
struct D2UnitStrc;
struct D2UnknownStrc;
struct Game;
struct MissileParams;
struct Object_14063B800_1;
struct Object_140915950;
struct Object_1409F7650_1;
struct Object_140A3EC90;
struct Object_140AF4810;
struct Object_140AF4850_1;
struct Object_140AF6210;
struct Object_140B99640;
struct Object_140BC19B0;
struct Object_140C026E0;
struct Object_140C241D0_1;
struct Object_140C328E0_1;
struct Object_140C32D60_1;
struct Object_140C32E40_1;
struct Object_140C33020;
struct Object_140C33020_1;
struct Object_140C33180;
struct Object_140C33380_1;
struct Object_140C406F0;
struct Object_140C40DF0;
struct Object_140C41D00;
struct Object_140C41D00_1;
struct Object_140C41E50;
struct Object_140C41E50_1;
struct Object_140C41F90;
struct Object_140C41F90_1;
struct Object_140C42290;
struct Object_140C42440;
struct Object_140C42520;
struct Object_140C426B0;
struct Object_140C427B0;
struct Object_140C42870;
struct Object_140C42870_1;
struct Object_140C4D310_Arg2;
struct Object_140C505E0;
struct Object_140C50670;
struct Object_140C50750;
struct Object_140C507A0;
struct Object_140C507E0;
struct Object_140C50950;
struct Object_140C54270;
struct Object_140CAB2E0;
struct Object_140D8A3C0;
struct Object_140DDB830;
struct Object_140DDB860;
struct Object_140E770C0_1;
struct Object_140E7F720;
struct Unit;
struct sub_0000000140C50720_Flags;

// MissMode.cpp
void sub_0000000140C2FA70(D2GameStrc* pArg1, void* pArg2, int nArg3);   // 0x0000000140C2FA70
int MISSMODE_SrvDmgHitHandler(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140C2FB30
void sub_0000000140C30350(UNIT* pArg1, UNIT** pArg2, unsigned char nArg3, void* pArg4, void* pArg5, unsigned short nArg6);   // 0x0000000140C30350
void sub_0000000140C30590(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140C30590
void MISSMODE_SetDamageFlags(D2GameStrc* pArg1, UNIT* hMissile, UNIT* pArg3, Object_140E770C0_1* pArg4);   // 0x0000000140C305C0
int sub_0000000140C30AF0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10);   // 0x0000000140C30AF0
int sub_0000000140C30D70(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C30D70
int sub_0000000140C31FB0(UNIT* hMissile);   // 0x0000000140C31FB0
void MISSMODE_FillDamageParams(D2GameStrc* ptGame, UNIT* hOwner, UNIT* hMissile, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C32240
int MISSMODE_GetDamageValue(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C328E0_1* pArg4);   // 0x0000000140C328E0
void MISSMODE_SetElementalLength(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140C32D60_1* pArg4, int nArg5);   // 0x0000000140C32D60
void sub_0000000140C32E40(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140C32E40_1* pArg4, int nArg5);   // 0x0000000140C32E40
int sub_0000000140C33020(Object_140C33020* pArg1, UNIT* pArg2, void* pArg3, Object_140C33020_1* pArg4);   // 0x0000000140C33020
void sub_0000000140C33180(D2GameStrc* pArg1, UNIT* pArg2, Object_140C33180* pArg3);   // 0x0000000140C33180
void sub_0000000140C33380(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140C33380_1* pArg4, int nArg5);   // 0x0000000140C33380
void MISSMODE_CreateImmolationArrowHitSubmissiles(D2GameStrc* ptGame, UNIT* hMissile, int nRange, int nMissile, int nFrames);   // 0x0000000140C33640
void MISSMODE_CreatePlagueJavelin_PoisonJavelin_PoisonTrapHitSubmissiles(D2GameStrc* ptGame, UNIT* hMissile, int nMissile, int nFrames, int nRange);   // 0x0000000140C33BE0
int sub_0000000140C33D70(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C33D70
int sub_0000000140C33EC0(D2GameStrc* pGame, UNIT* pMissile);   // 0x0000000140C33EC0
int sub_0000000140C33F70(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C33F70
int sub_0000000140C34180(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C34180
int sub_0000000140C343E0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C343E0
int MISSMODE_SrvDo_ChildMissileByLevel(D2GameStrc* ptGame, UNIT* hMissile);   // 0x0000000140C34860
int sub_0000000140C34A40(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C34A40
int sub_0000000140C34C00(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140C34C00
int sub_0000000140C34E00(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C34E00
int sub_0000000140C350E0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C350E0
int MISSMODE_SrvDo_SummonPet(D2GameStrc* ptGame, UNIT* hMissile);   // 0x0000000140C352D0
int sub_0000000140C356E0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C356E0
int sub_0000000140C35840(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C35840
int sub_0000000140C35B00(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C35B00
void MISSMODE_CreateCairnPortal(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140C35D30
int sub_0000000140C35E20(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C35E20
int MISSMODE_SrvDo_DropGoldAround(D2GameStrc* ptGame, UNIT* hMissile);   // 0x0000000140C36050
int sub_0000000140C366D0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C366D0
int sub_0000000140C36770(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C36770
int sub_0000000140C368F0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C368F0
int sub_0000000140C36BA0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C36BA0
int sub_0000000140C36D80(D2GameStrc* pArg1, void* pArg2);   // 0x0000000140C36D80
int sub_0000000140C36F80(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C36F80
int sub_0000000140C37150(D2GameStrc* pArg1, UNIT* pArg2, int nDelay, int nRadius);   // 0x0000000140C37150
int MISSMODE_SrvDo_DamageUnitsOnLink(D2GameStrc* ptGame, UNIT* hMissile, int nDelay);   // 0x0000000140C374A0
int sub_0000000140C37720(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C37720
int sub_0000000140C37910(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C37910
int MISSMODE_SrvDo_RegenerateLifeAndMana(D2GameStrc* ptGame, UNIT* hMissile);   // 0x0000000140C37D30
int MISSMODE_SrvDo_RegenerateManaAndFire(D2GameStrc* ptGame, UNIT* hMissile);   // 0x0000000140C38120
int MISSMODE_SrvDo_RainAroundUnit(D2GameStrc* ptGame, UNIT* hMissile);   // 0x0000000140C384C0
int sub_0000000140C38870(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C38870
int sub_0000000140C38A90(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C38A90
int sub_0000000140C38C20(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C38C20
int sub_0000000140C38EC0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C38EC0
int MISSMODE_SrvHit01_Fireball_ExplodingArrow_FreezingArrowExplosion(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C39180
int MISSMODE_SrvHit24_PantherPotOrange(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C39580
int MISSMODE_SrvHit_AreaDamageWithLength(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C399D0
int sub_0000000140C39C90(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C39C90
int MISSMODE_SrvHit44_ExplodingJavelin(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C39E40
int MISSMODE_SrvHit03_ExplosivePotion_BombOnGround(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3A180
int MISSMODE_SrvHit07_HolyBolt_FistOfTheHeavenBolt(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3A1C0
int MISSMODE_SrvHit06_SpawnMonster(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3A720
int MISSMODE_SrvHit09_ImmolationArrow(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3A8C0
int MISSMODE_SrvHit10_GuidedArrow_BoneSpirit(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C3B150
int MISSMODE_SrvHit12_ChainLightning_LightningStrike(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C3B2A0
int MISSMODE_SrvHit13_GlacialSpike_HellMeteorDown(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3B730
int sub_0000000140C3BB80(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3BB80
int sub_0000000140C3BD80(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3BD80
int MISSMODE_SrvHit14_MeteorCenter_CatapultMeteor_RoyalStrikeMeteor(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3C120
int MISSMODE_SrvHit15_SpiderGooLay(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3C510
int MISSMODE_SrvHit16_SpiderGoo_VinesTrail_VinesWither(D2GameStrc* pArg1, UNIT* pArg2, D2UnitStrc* pArg3);   // 0x0000000140C3C6B0
int MISSMODE_SrvHit17_Howl(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3C9C0
int MISSMODE_SrvHit18_Shout_BattleCommand_BattleOrders(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3CBE0
int MISSMODE_SrvHit19_FingerMageSpider(D2GameStrc* pArg1, UNIT* pArg2, D2UnitStrc* pArg3);   // 0x0000000140C3CC90
int MISSMODE_SrvHit20_LightningFury(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3D0A0
int MISSMODE_SrvHit21_BattleCry(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3D470
int sub_0000000140C3D840(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C3D840
int MISSMODE_CreatePantherPotGreenSubmissiles(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8);   // 0x0000000140C3DD10
int MISSMODE_SrvHit25_PantherPotGreen(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C3DEA0
int MISSMODE_SrvHit26_GrimWardStart(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3E040
int MISSMODE_SrvHit27_GrimWard(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C3E2B0
int MISSMODE_SrvHit28_GrimWardScare(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3E2D0
int MISSMODE_SrvHit29_FrozenOrb(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3E4F0
int MISSMODE_SrvHit05_CreateRadialSubmissiles(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3E780
int MISSMODE_SrvHit31_FireHead(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3E9F0
int MISSMODE_SrvHit32_CairnStones(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3EC00
int MISSMODE_SrvHit33_TowerChestSpawner(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit);   // 0x0000000140C3ECB0
int MISSMODE_SrvHit_DamageOncePerCast(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3ED00
int MISSMODE_SrvHit35_OrbMist(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C3F140
int MISSMODE_SrvHit36_MissileInAir(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3F290
int MISSMODE_SrvHit37_BladeCreeper(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C3F420
void sub_0000000140C3F720(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C3F720
int sub_0000000140C3F760(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C3F760
int sub_0000000140C3F7B0(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit);   // 0x0000000140C3F7B0
int MISSMODE_SrvHit40_CatapultSpikeBall(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3F820
int MISSMODE_SrvHit_TeleportOwnerAndExplode(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3FAA0
int MISSMODE_SrvHit43_HealingVortex(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C3FC80
int MISSMODE_SrvHit45_LightningTrailingJavelin(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C3FF00
int MISSMODE_SrvHit47_MoltenBoulder(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C400D0
int MISSMODE_SrvHit48_MoltenBoulderEmerge(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C40540
int MISSMODE_SrvHit50_PlagueVinesTrail(Object_140C406F0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140C406F0
int MISSMODE_SrvHit51_VolcanoDebris(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C407B0
int MISSMODE_SrvHit52_BladeFury(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C40990
int MISSMODE_SrvHit53_RabiesContagion(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit);   // 0x0000000140C40BD0
int MISSMODE_SrvHit54_BaalSpawnMonsters(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140C40CD0
int MISSMODE_SrvHit55_Baalnferno(Object_140C40DF0* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C40DF0
int MISSMODE_SrvHit56_ArmageddonControl(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C41000
void MISSMODE_SrvDmg02_IceArrow_RoyalStrikeChaos(Object_140C41D00* pArg1, UNIT* hMissile, void* pArg3, Object_140C41D00_1* pArg4);   // 0x0000000140C41D00
void sub_0000000140C41E50(Object_140C41E50* pArg1, UNIT* hMissile, void* pArg3, Object_140C41E50_1* pArg4);   // 0x0000000140C41E50
void MISSMODE_SrvDmg04_IceBlast(void* pArg1, void* pArg2, void* pArg3, D2UnknownStrc* pData);   // 0x0000000140C41F50
void sub_0000000140C41F90(Object_140C41F90* pArg1, UNIT* hMissile, void* pArg3, Object_140C41F90_1* pArg4);   // 0x0000000140C41F90
void MISSMODE_SrvDmg05_BlessedHammer(D2GameStrc* pArg1, UNIT* hMissile, UNIT* pArg3, void* pArg4);   // 0x0000000140C42050
void sub_0000000140C42220(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140C42220
void MISSMODE_SrvDmg07_Warcry_ShockWave(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C42290* pArg4);   // 0x0000000140C42290
void sub_0000000140C42440(Object_140C42440* pArg1, UNIT* hMissile, void* pArg3, void* pArg4);   // 0x0000000140C42440
void MISSMODE_SrvDmg09_Twister(D2GameStrc* pArg1, UNIT* hMissile, void* pArg3, Object_140C42520* pArg4);   // 0x0000000140C42520
void MISSMODE_SrvDmg11_RabiesContagion(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140C426B0* pArg4);   // 0x0000000140C426B0
void MISSMODE_SrvDmg13_BlessedHammerEx(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C427B0* pArg4);   // 0x0000000140C427B0
void MISSMODE_SrvDmg14_MoltenBoulder(Object_140C42870* pArg1, UNIT* hMissile, UNIT* pArg3, Object_140C42870_1* pArg4);   // 0x0000000140C42870
void sub_0000000140C42C20(D2GameStrc* pArg1, UNIT* hMissile, UNIT* pArg3, void* pArg4);   // 0x0000000140C42C20
void MISSMODE_InitDamage(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget, D2DamageStrc* ptDamage);   // 0x0000000140C42EA0
void sub_0000000140C430D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4);   // 0x0000000140C430D0
int sub_0000000140C43530(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C43530
int sub_0000000140C43930(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C43930
int sub_0000000140C43BD0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C43BD0
int sub_0000000140C43EA0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C43EA0
int sub_0000000140C44100(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C44100
int sub_0000000140C44220(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C44220
int sub_0000000140C44360(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C44360
int MISSMODE_SrvDo_FireLinkedMissile(D2GameStrc* ptGame, UNIT* hMissile);   // 0x0000000140C449A0
int sub_0000000140C44F70(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140C44F70
int MISSMODE_SrvHit_FireAtUnitsAround(D2GameStrc* ptGame, UNIT* hMissile, UNIT* hTarget);   // 0x0000000140C451B0
int sub_0000000140C45E20(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C45E20
int sub_0000000140C45F70(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140C45F70
bool MISSMODE_CheckMissileLink(D2GameStrc* ptGame, UNIT* hMissile);   // 0x0000000140C46430
const unsigned char& sub_0000000140C4F2E0(const unsigned char& nValue, const unsigned char& nLowest, const unsigned char& nHighest);   // 0x0000000140C4F2E0
const unsigned char& sub_0000000140C4F780(const unsigned char& nFirst, const unsigned char& nSecond);   // 0x0000000140C4F780
void* sub_0000000140C505E0(Object_140C505E0* pArg1, void* pArg2);   // 0x0000000140C505E0
void* sub_0000000140C50670(Object_140C50670* pArg1);   // 0x0000000140C50670
sub_0000000140C50720_Flags* sub_0000000140C50720(sub_0000000140C50720_Flags* pFlags);   // 0x0000000140C50720
void* sub_0000000140C50750(Object_140C50750* pArg1);   // 0x0000000140C50750
void* sub_0000000140C507A0(Object_140C507A0* pArg1);   // 0x0000000140C507A0
void* sub_0000000140C507E0(Object_140C507E0* pArg1);   // 0x0000000140C507E0
void* sub_0000000140C50950(Object_140C50950* pArg1);   // 0x0000000140C50950
void* sub_0000000140C50EB0(void*, void*);   // 0x0000000140C50EB0
void sub_0000000140C51820(void*, void*);   // 0x0000000140C51820
void sub_0000000140C54270(Object_140C54270* pArg1);   // 0x0000000140C54270

// Missiles.cpp
void sub_0000000140DDB700(void* pArg1, UNIT* hUnit, int nArg3);   // 0x0000000140DDB700
void sub_0000000140DDB7C0(void* pArg1, UNIT* hMissile);   // 0x0000000140DDB7C0
void* sub_0000000140DDB830(Object_140DDB830* pArg1);   // 0x0000000140DDB830
void MISSILES_RemoveAll(Object_140DDB860* pArg1);   // 0x0000000140DDB860
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc* ptGame, MissileParams* ptCreate);   // 0x0000000140DDB8E0
UNIT* sub_0000000140DDC790(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140DDC790
bool sub_0000000140DDC830(void* pArg1, void* pArg2);   // 0x0000000140DDC830
void MISSILES_SyncToClient(D2ClientStrc* ptClient, D2GameStrc* ptGame, UNIT* hMissile, int bDelta);   // 0x0000000140DDC8E0
void sub_0000000140DDCD50(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140DDCD50
void sub_0000000140DDCE20(void* pArg1, void* pArg2);   // 0x0000000140DDCE20

// outside the folder
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* sub_000000014048D3C0(void*);   // 0x000000014048D3C0
void* sub_000000014048D490(void*);   // 0x000000014048D490
int sub_0000000140571070(int);   // 0x0000000140571070
void sub_000000014060BF30(void*);   // 0x000000014060BF30
void* sub_0000000140638DC0(void*);   // 0x0000000140638DC0
void sub_00000001406390A0(void*);   // 0x00000001406390A0
void* sub_000000014063B6C0(void*);   // 0x000000014063B6C0
void* sub_000000014063B800(Object_14063B800_1*);   // 0x000000014063B800
int sub_0000000140860C00(unsigned char, int, int);   // 0x0000000140860C00
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
int sub_0000000140899E90(unsigned char, int);   // 0x0000000140899E90
int sub_0000000140899EF0(unsigned char, int);   // 0x0000000140899EF0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void* sub_0000000140912480(UNIT*, int, unsigned short);   // 0x0000000140912480
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
int sub_0000000140916490(void*);   // 0x0000000140916490
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
int DATATBLS_GetItemIdFromItemCode(unsigned char, int);   // 0x000000014095E120
int sub_00000001409A1EA0(void*, int, int, int, ...);   // 0x00000001409A1EA0
int sub_00000001409A20F0(void*, int, int, int, int, int, int, int, int);   // 0x00000001409A20F0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void sub_00000001409D1D40(void*, int, int);   // 0x00000001409D1D40
void* SKILLS_GetHighestLevelSkillFromUnitAndId(void*, int, unsigned char);   // 0x00000001409D4A80
int SKILLS_GetMinPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int SKILLS_GetMaxPhysDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int SKILLS_GetElementalLength(unsigned char, UNIT*, int, int, int);   // 0x00000001409D7240
int sub_00000001409D8060(void*, void*, void*, int, void*);   // 0x00000001409D8060
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void PATH_SetVelocity(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
int PATH_GetVelocity(D2DynamicPathStrc*);   // 0x00000001409E86B0
void PATH_SetMaxVelocity(D2DynamicPathStrc*, int);   // 0x00000001409E86E0
void PATH_SetAcceleration(D2DynamicPathStrc*, int);   // 0x00000001409E8740
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
void PATH_SetMoveTestCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E9450
int sub_00000001409E9B00(void*, void*);   // 0x00000001409E9B00
unsigned short PATH_GetCollidedWithMask(void*);   // 0x00000001409E9C70
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
bool sub_00000001409EB2E0(unsigned char, UNIT*, int, int, D2LinkCollideStrc*, void*);   // 0x00000001409EB2E0
bool sub_00000001409EB3D0(unsigned char, UNIT*, unsigned int, unsigned int, D2LinkCollideStrc*, const D2UnitFoundStrc&);   // 0x00000001409EB3D0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
void sub_00000001409F3DB0(void*, int);   // 0x00000001409F3DB0
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
int sub_00000001409F4750(void*);   // 0x00000001409F4750
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
int sub_00000001409F47B0(void*);   // 0x00000001409F47B0
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_GetCurrentSequenceFrame(const UNIT*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
int sub_00000001409F5770(void*);   // 0x00000001409F5770
int sub_00000001409F57A0(void*);   // 0x00000001409F57A0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
void UnitSetCastId(UNIT*, int);   // 0x00000001409F65C0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
void UNITS_SetTargetUnitForDynamicUnit(UNIT*, void*);   // 0x00000001409F7A00
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void UNITS_StoreOwner(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80
int UNITS_TestCollisionByCoordinates(UNIT*, int, int, int);   // 0x00000001409FE570
void UNITS_SetOverlay(void*, int, int);   // 0x00000001409FFC40
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0
void sub_0000000140A35FE0(void*, int, int, int, int);   // 0x0000000140A35FE0
void sub_0000000140A36320(ROOM*, int, int, int);   // 0x0000000140A36320
void sub_0000000140A36360(void*, int, int, int, int);   // 0x0000000140A36360
int PATH_GetPrecisionX(const D2DynamicPathStrc*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140A3EC90(Object_140A3EC90*, int*, int*);   // 0x0000000140A3EC90
int sub_0000000140A655B0(D2DynamicPathStrc*, UNIT*, ROOM*, unsigned int, unsigned short);   // 0x0000000140A655B0
int sub_0000000140A65920(D2DynamicPathStrc*);   // 0x0000000140A65920
void D2Common_10235_PATH_UpdateRiderPath(UNIT*, UNIT*);   // 0x0000000140A65970
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int MONSTERS_IsDemon(UNIT*);   // 0x0000000140ADBBB0
int MONSTERS_IsUndead(UNIT*);   // 0x0000000140ADBC60
unsigned int MonsterIsHireable(UNIT*);   // 0x0000000140ADCFD0
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char, UNIT*, unsigned int, int, int);   // 0x0000000140AE7590
void D2MissileDataStrc_Alloc(UNIT*);   // 0x0000000140AEFC00
void sub_0000000140AEFD10(UNIT*);   // 0x0000000140AEFD10
int MISSILE_GetHitClass(UNIT*);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90
void MISSILE_SetLevel(UNIT*, unsigned int);   // 0x0000000140AEFF60
int MISSILE_GetLevel(UNIT*);   // 0x0000000140AF0030
void MISSILE_SetSkill(UNIT*, int);   // 0x0000000140AF0100
int MISSILE_GetSkill(UNIT*);   // 0x0000000140AF0260
void MISSILE_SetTotalFrames(UNIT*, int);   // 0x0000000140AF0330
int MISSILE_GetTotalFrames(UNIT*);   // 0x0000000140AF0490
void MISSILE_SetCurrentFrame(UNIT*, int);   // 0x0000000140AF0560
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int MISSILE_GetRemainingFrames(UNIT*);   // 0x0000000140AF0A60
int MissileGetClassIdFromUnit(void*);   // 0x0000000140AF0B40
void sub_0000000140AF0BC0(UNIT*, UNIT*);   // 0x0000000140AF0BC0
void sub_0000000140AF0D70(void*, void*, void*);   // 0x0000000140AF0D70
int sub_0000000140AF0F10(UNIT*, UNIT*);   // 0x0000000140AF0F10
void sub_0000000140AF12B0(UNIT*, unsigned int);   // 0x0000000140AF12B0
int sub_0000000140AF13C0(UNIT*);   // 0x0000000140AF13C0
void sub_0000000140AF1490(UNIT*, int);   // 0x0000000140AF1490
int sub_0000000140AF15F0(UNIT*);   // 0x0000000140AF15F0
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
void sub_0000000140AF18A0(void*, int);   // 0x0000000140AF18A0
int sub_0000000140AF1960(void*);   // 0x0000000140AF1960
void sub_0000000140AF19A0(void*, int);   // 0x0000000140AF19A0
int sub_0000000140AF19E0(void*);   // 0x0000000140AF19E0
void sub_0000000140AF1A20(void*, int);   // 0x0000000140AF1A20
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
int sub_0000000140AF1BE0(void*);   // 0x0000000140AF1BE0
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
int sub_0000000140AF1C60(void*);   // 0x0000000140AF1C60
void sub_0000000140AF1CA0(void*, int);   // 0x0000000140AF1CA0
int sub_0000000140AF1CE0(void*);   // 0x0000000140AF1CE0
void sub_0000000140AF1D20(void*, int);   // 0x0000000140AF1D20
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0
bool sub_0000000140AF1EE0(void*);   // 0x0000000140AF1EE0
void sub_0000000140AF1F20(void*, unsigned char);   // 0x0000000140AF1F20
int sub_0000000140AF1F60(UNIT*);   // 0x0000000140AF1F60
void sub_0000000140AF1FA0(UNIT*, int);   // 0x0000000140AF1FA0
unsigned char sub_0000000140AF1FE0(UNIT*);   // 0x0000000140AF1FE0
void sub_0000000140AF2020(UNIT*, unsigned char);   // 0x0000000140AF2020
int sub_0000000140AF2160(void*);   // 0x0000000140AF2160
void sub_0000000140AF21A0(void*, int);   // 0x0000000140AF21A0
bool sub_0000000140AF22E0(void*);   // 0x0000000140AF22E0
void sub_0000000140AF2320(void*, unsigned char);   // 0x0000000140AF2320
int sub_0000000140AF2360(void*);   // 0x0000000140AF2360
void sub_0000000140AF23A0(void*, int);   // 0x0000000140AF23A0
int sub_0000000140AF2460(void*);   // 0x0000000140AF2460
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0
int sub_0000000140AF26E0(void*);   // 0x0000000140AF26E0
void sub_0000000140AF2720(void*, int);   // 0x0000000140AF2720
void sub_0000000140AF27A0(void*, void*);   // 0x0000000140AF27A0
void MISSILE_SetHomeType(UNIT*, UNIT*);   // 0x0000000140AF2860
void sub_0000000140AF2AA0(void*, void*, void*);   // 0x0000000140AF2AA0
int sub_0000000140AF2B00(UNIT*);   // 0x0000000140AF2B00
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80
int sub_0000000140AF3E20(UNIT*);   // 0x0000000140AF3E20
int sub_0000000140AF3FC0(UNIT*);   // 0x0000000140AF3FC0
int sub_0000000140AF43E0(UNIT*);   // 0x0000000140AF43E0
D2MissileLinkStrc sub_0000000140AF44B0(UNIT*, unsigned char);   // 0x0000000140AF44B0
D2CoordStrc sub_0000000140AF4620(D2MissileLinkStrc*, UNIT*);   // 0x0000000140AF4620
void* sub_0000000140AF46C0(void*, void*);   // 0x0000000140AF46C0
bool sub_0000000140AF4720(D2MissileLinkStrc*, UNIT*);   // 0x0000000140AF4720
D2MissileLinkedStrc sub_0000000140AF4780(const D2MissileLinkStrc&, unsigned char, unsigned char);   // 0x0000000140AF4780
bool MissileLinkIsValid(Object_140AF4810*);   // 0x0000000140AF4810
void sub_0000000140AF4850(UNIT*, Object_140AF4850_1*);   // 0x0000000140AF4850
void sub_0000000140AF4930(UNIT*);   // 0x0000000140AF4930
void* sub_0000000140AF4980(UNIT*);   // 0x0000000140AF4980
bool sub_0000000140AF4A70(UNIT*);   // 0x0000000140AF4A70
int sub_0000000140AF4AB0(UNIT*, UNIT*);   // 0x0000000140AF4AB0
bool sub_0000000140AF4F00(void*, int);   // 0x0000000140AF4F00
bool sub_0000000140AF52E0(unsigned char, void*, void*, int, int, void*);   // 0x0000000140AF52E0
bool sub_0000000140AF5820(unsigned char, void*, void*, int, int, void*);   // 0x0000000140AF5820
int sub_0000000140AF5BB0(UNIT*, UNIT*, void*);   // 0x0000000140AF5BB0
int sub_0000000140AF5E10(void*);   // 0x0000000140AF5E10
bool sub_0000000140AF5E40(void*, int, void*, void*);   // 0x0000000140AF5E40
void sub_0000000140AF6210(void*, Object_140AF6210*);   // 0x0000000140AF6210
void sub_0000000140AF6300(void*, UNIT*);   // 0x0000000140AF6300
void sub_0000000140AF64D0(void*);   // 0x0000000140AF64D0
void MISSILE_GetSpecialParamValue(void*, void*, void*, void*, int, unsigned char, unsigned char);   // 0x0000000140AF6500
void sub_0000000140AF76A0(void*, void*, void*, int);   // 0x0000000140AF76A0
void* sub_0000000140AF7D60(UNIT*);   // 0x0000000140AF7D60
void* sub_0000000140AF7F00(UNIT*);   // 0x0000000140AF7F00
int sub_0000000140AF8310(UNIT*);   // 0x0000000140AF8310
int GameGetNextCastId(Object_140B99640*);   // 0x0000000140B99640
void* sub_0000000140BC1400(void*);   // 0x0000000140BC1400
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
void PLAYER_ApplyWeaponStatsForSkill(void*, int);   // 0x0000000140BE2AE0
void sub_0000000140BE2D50(UNIT*, int);   // 0x0000000140BE2D50
void sub_0000000140BEEC60(void*, void*, void*, void*);   // 0x0000000140BEEC60
void* SKILLS_AllocUnitSearch(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140BEEDA0
void SKILLS_FreeUnitSearch(void*, void*);   // 0x0000000140BEEEB0
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
void* SKILLS_ApplyStateEffect(void*);   // 0x0000000140BF07A0
void* D2GAME_CreateMissile(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void SKILLS_CreateMissilePattern(D2GameStrc*, int, void*);   // 0x0000000140BF23B0
UNIT* D2GAME_SummonPet(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
void* SKILLS_FindNextAuraTarget(void*, void*, int, int, int, int, int, void*);   // 0x0000000140BF3790
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int sub_0000000140BF3B60(D2GameStrc*, UNIT*, int, int, int, D2DamageStrc*, unsigned int, D2OptionalAreaStrc);   // 0x0000000140BF3B60
int sub_0000000140BF3CB0(UNIT*, UNIT*, int);   // 0x0000000140BF3CB0
void sub_0000000140BF3D90(void*, UNIT*, int, int, int, int, void*, void*, int, void*, int);   // 0x0000000140BF3D90
void SKILLS_ApplyAreaEffectAtCoordinates(void*, int, int, int, void*, int, int, void*);   // 0x0000000140BF44B0
bool sub_0000000140BF4C70(D2GameStrc*, UNIT*, D2SkillsTxt*, int, int);   // 0x0000000140BF4C70
int sub_0000000140BF4E90(void*, void*, void*, void*);   // 0x0000000140BF4E90
void sub_0000000140BF54A0(void*, void*, int, int, int, int);   // 0x0000000140BF54A0
void* sub_0000000140C026E0(Object_140C026E0*);   // 0x0000000140C026E0
void* sub_0000000140C02FD0(void*, void*);   // 0x0000000140C02FD0
void* sub_0000000140C04E90(void*);   // 0x0000000140C04E90
UNIT* GameGetActiveRoom(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
void* GAME_CreateItemEx(void*, void*, int);   // 0x0000000140C05F20
int SUNITDMG_IsHitSuccessful(void*, void*, int, int);   // 0x0000000140C1E060
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
int SUNITDMG_ApplyBlockOrDodge(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140C23060
void* sub_0000000140C23EE0(void*, void*, unsigned char);   // 0x0000000140C23EE0
void SUNITDMG_ScaleDamage(void*, float);   // 0x0000000140C23FC0
int sub_0000000140C241D0(void*, int, void*, void*, Object_140C241D0_1*);   // 0x0000000140C241D0
int sub_0000000140C2EF60(unsigned char, int, int);   // 0x0000000140C2EF60
bool sub_0000000140C31330(D2MissileLinkStrc*, UNIT*);   // 0x0000000140C31330
int MISSMODE_CheckDistanceAndLineOfSight(ROOM*, int, int, int, int, int);   // 0x0000000140C33580
int sub_0000000140C43900(void*, void*);   // 0x0000000140C43900
void sub_0000000140C4C880(void*, void*);   // 0x0000000140C4C880
void sub_0000000140C4CEB0(void*, void*);   // 0x0000000140C4CEB0
void* sub_0000000140C4D310(void*, Object_140C4D310_Arg2);   // 0x0000000140C4D310
void* sub_0000000140C4D700(void*, void*);   // 0x0000000140C4D700
bool sub_0000000140C4D880(D2AssertSite*, const char*, ...);   // 0x0000000140C4D880
void* sub_0000000140C4F400(void*);   // 0x0000000140C4F400
void* sub_0000000140C4F8A0(void*);   // 0x0000000140C4F8A0
void* sub_0000000140C4F970(void*, void*, void*);   // 0x0000000140C4F970
void* sub_0000000140C4FB10(void*, void*);   // 0x0000000140C4FB10
void sub_0000000140C4FBA0(void*, void*, void*);   // 0x0000000140C4FBA0
void* sub_0000000140C4FD70(void*, void*, void*, void*, void*, void*);   // 0x0000000140C4FD70
void* sub_0000000140C4FF40(void*, void*, void*, void*);   // 0x0000000140C4FF40
void* sub_0000000140C50040(void*, void*, void*, void*);   // 0x0000000140C50040
void* sub_0000000140C50130(void*, void*, void*);   // 0x0000000140C50130
void sub_0000000140C503F0(void*, void*);   // 0x0000000140C503F0
void sub_0000000140C50590(void*);   // 0x0000000140C50590
void* sub_0000000140C506F0(void*);   // 0x0000000140C506F0
void sub_0000000140C50AC0(void*);   // 0x0000000140C50AC0
void sub_0000000140C50CA0(void*);   // 0x0000000140C50CA0
void sub_0000000140C50E30(void*);   // 0x0000000140C50E30
void sub_0000000140C50E60(void*);   // 0x0000000140C50E60
void sub_0000000140C50E90(void*);   // 0x0000000140C50E90
bool sub_0000000140C50F10(void*);   // 0x0000000140C50F10
bool sub_0000000140C50F60(unsigned char);   // 0x0000000140C50F60
unsigned char sub_0000000140C50F70(unsigned char);   // 0x0000000140C50F70
int sub_0000000140C50F80(int);   // 0x0000000140C50F80
int sub_0000000140C50F90(int);   // 0x0000000140C50F90
unsigned char sub_0000000140C50FA0(unsigned char, unsigned char);   // 0x0000000140C50FA0
int sub_0000000140C50FC0(int, int);   // 0x0000000140C50FC0
void sub_0000000140C52B40(void*, void*);   // 0x0000000140C52B40
unsigned char& sub_0000000140C52BB0(unsigned char&, unsigned char);   // 0x0000000140C52BB0
void* sub_0000000140C543D0(void*);   // 0x0000000140C543D0
bool sub_0000000140C543E0(void*);   // 0x0000000140C543E0
void sub_0000000140C54420(void*, void*, void*);   // 0x0000000140C54420
void sub_0000000140C79E60(D2ClientStrc*, D2MissilePacketStrc*);   // 0x0000000140C79E60
void sub_0000000140C79F40(void*, UNIT*, UNIT*);   // 0x0000000140C79F40
void ClientSend_SCMD_REMOVEMISSILE(void*, void*);   // 0x0000000140C7A010
void* sub_0000000140C83BB0(void*);   // 0x0000000140C83BB0
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
void* ClientGetRoom(void*);   // 0x0000000140C86E00
void EVENT_SetRecurringEvent(void*, void*, int, int, int, int);   // 0x0000000140C94570
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140C94D70(void*, void*);   // 0x0000000140C94D70
void sub_0000000140C94DF0(void*, void*);   // 0x0000000140C94DF0
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*);   // 0x0000000140C98E50
void GameFreeUnit(void*, void*);   // 0x0000000140C98F80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetNextUnitFromList(void*);   // 0x0000000140C99A20
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void* SUNIT_GetLastAttacker(void*, void*);   // 0x0000000140C99DF0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void SUNIT_ValidateTargetUnit(void*, void*);   // 0x0000000140C9B0C0
int SUNIT_UpdateUnitPath(void*, UNIT*);   // 0x0000000140C9B210
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int SUNIT_CanPetBeTargetedBySkill(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C9DA60
int SUNIT_CanAllyBeTargetedBySkill(D2GameStrc*, void*, void*, int);   // 0x0000000140C9DB50
int SUNIT_AreUnitsAligned(void*, void*, void*);   // 0x0000000140C9DCD0
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
int sub_0000000140CA4570(D2GameStrc*, ROOM*, int, int);   // 0x0000000140CA4570
void D2GAME_BOSSES_AssignUMod(Object_140CAB2E0*, UNIT*, int, int);   // 0x0000000140CA9D20
void MONSTERUNIQUE_ExecuteUModMissileCallbacks(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CA9ED0
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void AIGENERAL_AllocMinionList(void*, void*, void*);   // 0x0000000140CC4750
int sub_0000000140D8A3C0(Object_140D8A3C0*, int, unsigned char, int);   // 0x0000000140D8A3C0
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
int sub_0000000140D9B420(D2GameStrc*, int);   // 0x0000000140D9B420
void sub_0000000140DDCEE0(void*, void*);   // 0x0000000140DDCEE0
bool sub_0000000140DDDA90(void*, void*, void*);   // 0x0000000140DDDA90
void* sub_0000000140DDDB00(void*, void*);   // 0x0000000140DDDB00
DamageList sub_0000000140DE3A60(int, int);   // 0x0000000140DE3A60
void sub_0000000140DEEE70(void*, UNIT*, unsigned char, int, int, int);   // 0x0000000140DEEE70
void sub_0000000140E0C960(D2GameStrc*, ROOM*, UNIT*);   // 0x0000000140E0C960
int D2GAME_SetSummonPassiveStats(D2GameStrc*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E2A610
int ApplyEffect(Game*, UNIT*, UNIT*, int, int, int);   // 0x0000000140E358C0
int sub_0000000140E3DEC0(void*, void*, void*, int, int);   // 0x0000000140E3DEC0
int Around(D2GameStrc*, UNIT*, void*, int, int, int, int, int, int);   // 0x0000000140E479C0
void SKILLS_ApplyAuraStatsToStatList(UNIT*, void*, D2SkillsTxt*, int, int);   // 0x0000000140E55470
int sub_0000000140E55790(D2GameStrc*, UNIT*, UNIT*, int, int, int, int);   // 0x0000000140E55790
int SUNITEVENT_Trigger(void*, int, UNIT*, void*, void*, void*);   // 0x0000000140E76220
void D2GAME_MONSTER_ApplyCriticalDamage(UNIT*, void*, Object_140E770C0_1*);   // 0x0000000140E770C0
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720
void OBJMODE_OpenSparklyChest(D2ObjectOperateStrc*);   // 0x0000000140E81B40
void sub_0000000140E8EBD0(D2GameStrc*, void*, UNIT*, int, int, int);   // 0x0000000140E8EBD0
