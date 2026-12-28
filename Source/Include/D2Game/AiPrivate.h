#pragma once
// What the files of D2Game/Ai share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct AiPetParams;
struct Buffer_140077640;
struct D2AiFunctionRecordStrc;
struct D2AiParamStrc;
struct D2AiSearchStrc;
struct D2DynamicPathStrc;
struct D2HirelingAttackStrc;
struct D2HirelingTxt;
struct D2HoverTextStrc;
struct D2IsRecentTarget;
struct D2LinkCollideStrc;
struct D2MapAIStrc;
struct D2ModeChangeStrc;
struct D2PlayerEntryStrc;
struct D2RecentTargetStrc;
struct D2SearchStrc;
struct D2ShadowFindStrc;
struct D2UnitFindArgStrc;
struct D2UnitFindStrc;
struct D2UnitStrc;
struct Float3;
struct IAllocator;
struct IAllocator_415AEB00;
struct Object_140385240;
struct Object_14090BDD0;
struct Object_1409E8AC0;
struct Object_1409E96E0;
struct Object_1409EA830;
struct Object_1409EA860;
struct Object_1409F3B40;
struct Object_1409F7650_1;
struct Object_140ADBD30;
struct Object_140AE6180;
struct Object_140BF45A0_3;
struct Object_140BF58D0;
struct Object_140CC00A0_1;
struct Object_140CC0680;
struct Object_140CC07B0;
struct Object_140CC0CC0;
struct Object_140CC0E60;
struct Object_140CC10A0;
struct Object_140CC2AE0;
struct Object_140CC2EE0;
struct Object_140CC2F70;
struct Object_140CC35E0;
struct Object_140CC39D0;
struct Object_140CC40F0_1;
struct Object_140CC4310;
struct Object_140CC5110_1;
struct Object_140CC5260_1;
struct Object_140CC5730;
struct Object_140CC6D70;
struct Object_140CC6E50;
struct Object_140CC6F90;
struct Object_140CC7020;
struct Object_140CC81C0;
struct Object_140CC8240_1;
struct Object_140D81190;
struct Object_140D812D0;
struct Object_140E7F720;
struct Object_140E8F560_5;
struct Object_140E8F560_6;
struct Object_140E92B80;
struct Object_140E92CB0;
struct Object_140E93420;
struct Object_140E93890;
struct Object_140E93AB0;
struct Object_140E93AB0_2;
struct Object_140E93B20;
struct Object_140E93C60;
struct Object_140E93C60_1;
struct Object_140E94460;
struct Object_140E96FF0_1;
struct Object_140E992B0;
struct Object_140E992B0_3;
struct Object_140E99490_1;
struct Object_140E99930_1;
struct Object_140E99B50_1;
struct Object_140E9BE00;
struct Object_140E9BE90;
struct Object_140E9C6B0;
struct Object_140E9C780;
struct Object_140E9C8A0;
struct Object_140E9C930;
struct Object_140E9CA30;
struct Object_140E9CB30;
struct Object_140E9CB70;
struct Object_140E9CBE0;
struct Object_140E9CD80;
struct Object_140E9CE20;
struct Object_140E9CF50_1;
struct Object_140E9D400;
struct Object_140E9D560;
struct Object_140E9DA30_2;
struct Object_140E9DC40_1;
struct Object_140E9DD50_1;
struct Object_140E9FD20_1;
struct Object_140EB42D0_1;
struct Object_140EB9760;
struct Object_140EB9850;
struct Object_140EB9850_2;
struct Object_140EB9970;
struct Object_140EB9970_1;
struct Object_140EB9D80;
struct Object_140EBA020;
struct Object_140EBA1E0;
struct Object_140EBA360;
struct Object_140EBA510;
struct Object_140EBA7F0;
struct Object_140EBAAD0_1;
struct Object_140EBB730;
struct Object_140EBB870;
struct Object_140EBBB00;
struct Object_140EBC170;
struct Object_140EBC440;
struct Object_140EBC580;
struct Object_140EBCAC0_2;
struct Object_140EBCC60;
struct Object_140EBD300;
struct Object_140EBD6C0;
struct Object_140EBDB10;
struct Object_140EBDE00;
struct Object_140EBE220;
struct Object_140EBE6A0;
struct Object_140EBE890;
struct Object_140EBEE40;
struct Object_140EBF890;
struct Object_140EC1280;
struct Object_140EC17D0;
struct Object_140EC1BD0;
struct Object_140EC2970;
struct Object_140EC2A40;
struct Object_140EC3640;
struct Object_140EC3810;
struct Object_140EC3B10;
struct Object_140EC4030;
struct Object_140EC4530;
struct Object_140EC4740;
struct Object_140EC48C0;
struct Object_140EC4BC0;
struct Object_140EC4D90;
struct Object_140EC4D90_2;
struct Object_140EC4DE0;
struct Object_140EC50A0;
struct Object_140EC5470;
struct Object_140EC5730;
struct Object_140EC5970;
struct Object_140EC5B40;
struct Object_140EC6040;
struct Object_140EC6800;
struct Object_140EC71D0;
struct Object_140EC7DE0_1;
struct Object_140EC7F60;
struct Object_140EC86A0;
struct Object_140EC8E20;
struct Object_140EC9280;
struct Object_140EC9850;
struct Object_140EC9E10;
struct Object_140ECA2F0;
struct Object_140ECA600;
struct Object_140ECA980;
struct Object_140ECAEB0_1;
struct Object_140ECB150;
struct Object_140ECB540;
struct Object_140ECB6B0;
struct Object_140ECBC40;
struct Object_140ECC420;
struct Object_140ECC560;
struct Object_140ECC9D0;
struct Object_140ECD0D0;
struct Object_140ECD2E0;
struct Object_140ECD660;
struct Object_140ECD810;
struct Object_140ECDA70;
struct Object_140ECDCD0;
struct Object_140ECE110;
struct Object_140ECE430;
struct Object_140ECE660_1;
struct Object_140ECE660_2;
struct Object_140ECEB30;
struct Object_140ECEE10;
struct Object_140ECEF90_1;
struct Object_140ECF2D0;
struct Object_140ECF2D0_1;
struct Object_140ECF4B0_2;
struct Object_140ECF700;
struct Object_140ECF700_1;
struct Object_140ED62B0;
struct Object_140ED62B0_1;
struct Object_140ED6A40;
struct Object_140ED7250;
struct Object_140ED7780;
struct Object_140ED7C10;
struct Object_140ED7EA0;
struct Object_140ED8180;
struct Object_140ED86B0;
struct Object_140ED8990;
struct Object_140ED8B00;
struct Object_140ED8FD0;
struct Object_140ED9270;
struct Object_140ED9410;
struct Object_140ED99A0;
struct Object_140EDA120;
struct Object_140EDA230;
struct Object_140EDA8D0;
struct Object_140EDAB60_1;
struct Object_140EDAC70;
struct Object_140EDB180;
struct Object_140EDB1B0;
struct Object_140EDBA00;
struct Object_140EDBAA0;
struct Object_140EDBDA0;
struct Object_140EDBF60;
struct Object_140EDC030;
struct Object_140EDC210;
struct Object_140EDCA10;
struct Object_140EDD030;
struct Object_140EDD120_1;
struct Object_140EDD6A0;
struct Object_140EDD990;
struct Object_140EDD9D0;
struct Object_140EDE590;
struct Object_140EDF070_1;
struct Object_140EDF300;
struct Object_140EDF5C0;
struct Object_140EDF6A0_2;
struct Object_140EE18C0;
struct Object_140EE1C90;
struct Object_140EE21A0;
struct Object_140EE29F0;
struct Object_140EE2B10;
struct Object_140EE2C30;
struct Object_140EE2DF0;
struct Object_140EE7AD0;
struct Object_140EE7C30;
struct Object_140EE7E40_1;
struct Object_140EE8030;
struct Object_140EE8220;
struct Object_140EE8670_1;
struct Object_140EE88D0_2;
struct Object_140EE88D0_3;
struct Object_140EE8EE0_1;
struct Object_140EEAAE0_1;
struct Object_140EEAC60;
struct Object_140EEAE80;
struct Object_140EEAF40;
struct Object_140EEB180;
struct Object_140EEB180_2;
struct Object_140EEB1D0_1;
struct Object_140EEB470;
struct Object_140EEB4C0_1;
struct Object_140EEBA50;
struct Object_140EEC040_1;
struct Object_140EECBC0_1;
struct Object_140EECE80_1;
struct Object_140EEED20;
struct Object_140EEF830;
struct Object_140EEF8C0_1;
struct Object_140EF0160_1;
struct Object_140EF0A50;
struct Object_140EF0DD0;
struct Object_140EF1140;
struct Object_140EF1680;
struct Object_140EF21C0;
struct Object_140EF2B30;
struct Object_140EF2E00;
struct Object_140EF3060;
struct Object_140EF3250;
struct Object_140EF5820_1;
struct Object_140EF62B0;
struct Object_140EF7F70_1;
struct Object_140EF8450_1;
struct Object_140EF8870_1;
struct Object_140EF8B40;
struct Object_140EF8B70_1;
struct Object_140EF8BF0_1;
struct Object_140EF8D80;
struct Object_140EFEA20_1;
struct Object_140EFED00_1;
struct Object_140F09C50;
struct Object_140F09F20;
struct Object_140F0A1A0;
struct Object_140F0A1A0_1;
struct Object_140F0AB60;
struct Object_140F0BD90;
struct Object_140F0BDD0;
struct Object_140F0BFA0;
struct Object_140F0BFA0_1;
struct Object_140F0C040;
struct Object_140F0C0B0;
struct Object_140F0C300;
struct Object_140F0C300_2;
struct Object_140F0E250;
struct Object_140F0EFB0_1;
struct Object_140F318B0_1;
struct sub_0000000140EDD650_Record;

// AiBaal.cpp
void sub_0000000140EB4150(void* pArg1, UNIT* pArg2, void** pArg3);   // 0x0000000140EB4150
void sub_0000000140EB42D0(D2GameStrc* pArg1, void* pArg2, Object_140EB42D0_1* pArg3);   // 0x0000000140EB42D0
void sub_0000000140EB48A0(D2GameStrc* pArg1, UNIT* pArg2, void** pArg3);   // 0x0000000140EB48A0
void AIBAAL_CountLivingMinions(UNIT* pUnit, UNIT* pSelf, int* pCount);   // 0x0000000140EB6EC0
void AIBAAL_SpawnUberBaalMinion(void* pArg1, void* pArg2);   // 0x0000000140EB7D30
void sub_0000000140EB9760(Object_140EB9760* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140EB9760
void* sub_0000000140EB9850(Object_140EB9850* pArg1, Object_140EB9850_2* pArg2);   // 0x0000000140EB9850
void* sub_0000000140EB9970(Object_140EB9970* pArg1, Object_140EB9970_1* pArg2);   // 0x0000000140EB9970
void* sub_0000000140EB9D80(void* pArg1, Object_140EB9D80* pArg2);   // 0x0000000140EB9D80

// AiColossal.cpp
void sub_0000000140E96DC0(Object_140D81190* pArg1);   // 0x0000000140E96DC0
void sub_0000000140E96FF0(Object_140E96FF0_1* pArg1, UNIT* pArg2);   // 0x0000000140E96FF0
void AICOLOSSAL_Think_Leaper(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick);   // 0x0000000140E973A0
void AICOLOSSAL_Think_Caster(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick);   // 0x0000000140E97DF0
void sub_0000000140E989D0(D2GameStrc* pArg1, void* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140E989D0
void sub_0000000140E992B0(Object_140E992B0_3* pArg1, void* pArg2, Object_140E992B0* pArg3);   // 0x0000000140E992B0
void sub_0000000140E99490(D2GameStrc* pArg1, UNIT* pArg2, Object_140E99490_1* pArg3);   // 0x0000000140E99490
void sub_0000000140E99930(D2GameStrc* pArg1, UNIT* pArg2, Object_140E99930_1* pArg3);   // 0x0000000140E99930
void sub_0000000140E99B50(D2GameStrc* pArg1, UNIT* pArg2, Object_140E99B50_1* pArg3);   // 0x0000000140E99B50
int sub_0000000140E9A1D0(UNIT* hUnit, UNIT* hTarget);   // 0x0000000140E9A1D0
void* sub_0000000140E9BE00(Object_140E9BE00* pArg1, void* pArg2);   // 0x0000000140E9BE00
void* sub_0000000140E9BE90(Object_140E9BE90* pArg1, unsigned char nArg2, short* pArg3);   // 0x0000000140E9BE90
unsigned char sub_0000000140E9C6B0(Object_140E9C6B0* pArg1, UNIT* pArg2);   // 0x0000000140E9C6B0
unsigned char sub_0000000140E9C780(Object_140E9C780* pArg1);   // 0x0000000140E9C780
void* sub_0000000140E9C7E0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E9C7E0
void* sub_0000000140E9C8A0(Object_140E9C8A0* pArg1, void* pArg2);   // 0x0000000140E9C8A0
void sub_0000000140E9C930(Object_140E9C930* pArg1);   // 0x0000000140E9C930
void sub_0000000140E9C970(void* pArg1, void* pArg2);   // 0x0000000140E9C970
void sub_0000000140E9C9D0(void* pArg1, void* pArg2);   // 0x0000000140E9C9D0
void sub_0000000140E9CA30(Object_140E9CA30* pArg1);   // 0x0000000140E9CA30
bool sub_0000000140E9CB30(Object_140E9CB30* pArg1);   // 0x0000000140E9CB30
void* sub_0000000140E9CB70(Object_140E9CB70* pArg1, void* pArg2);   // 0x0000000140E9CB70
void* sub_0000000140E9CBE0(Object_140E9CBE0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E9CBE0
float sub_0000000140E9CD80(Object_140E9CD80* pArg1);   // 0x0000000140E9CD80
void* sub_0000000140E9CE00(void* pArg1);   // 0x0000000140E9CE00
void sub_0000000140E9CE20(Object_140E9CE20* pArg1, void* pArg2);   // 0x0000000140E9CE20
void sub_0000000140E9CF50(Object_140E9CF50_1* pArg1, unsigned long long nArg2);   // 0x0000000140E9CF50
void sub_0000000140E9D400(Object_140E9D400* pArg1);   // 0x0000000140E9D400
int AICOLOSSAL_GetPercentAtLeastOne(int nValue, int nPercent);   // 0x0000000140E9D440
int sub_0000000140E9D560(Object_140E9D560* pArg1);   // 0x0000000140E9D560
int sub_0000000140E9D5B0(void* pArg1, UNIT* pArg2);   // 0x0000000140E9D5B0
int sub_0000000140E9D630(D2GameStrc* pArg1, UNIT* pArg2, D2MonStatsTxt* pArg3, unsigned long long nArg4);   // 0x0000000140E9D630
void* sub_0000000140E9D8C0(Object_140385240* pArg1, void* pArg2, UNIT* pArg3);   // 0x0000000140E9D8C0
int sub_0000000140E9D950(UNIT* pArg1);   // 0x0000000140E9D950
void* GAME_ProcessColossalAI(void* pArg1, Object_140E9DA30_2* pArg2, void* pArg3);   // 0x0000000140E9DA30
int sub_0000000140E9DC40(Object_140E9DC40_1* pArg1, UNIT* pArg2);   // 0x0000000140E9DC40
bool sub_0000000140E9DCF0(UNIT* pArg1, int nArg2);   // 0x0000000140E9DCF0
void sub_0000000140E9DD50(Object_140E9DD50_1* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140E9DD50
void sub_0000000140E9DDD0(void* pArg1, UNIT* pArg2);   // 0x0000000140E9DDD0
void sub_0000000140E9DE10(Object_140E9D560* pArg1, UNIT* pArg2);   // 0x0000000140E9DE10

// AiGeneral.cpp
void sub_0000000140CC4310(void* pArg1, Object_140CC4310* pArg2);   // 0x0000000140CC4310
void AIGENERAL_SetAiControlParam(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140CC43A0
int AIGENERAL_GetAiControlParam(UNIT* pArg1, int nArg2);   // 0x0000000140CC4420
UNIT* AIGENERAL_GetMinionOwner(UNIT* pArg1);   // 0x0000000140CC44A0
void sub_0000000140CC4520(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x0000000140CC4520
void sub_0000000140CC45A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140CC45A0
void AIGENERAL_AllocMinionList(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140CC4750
void sub_0000000140CC47F0(UNIT* pArg1, void* pArg2);   // 0x0000000140CC47F0
void sub_0000000140CC48E0(UNIT* pArg1);   // 0x0000000140CC48E0
void sub_0000000140CC4A10(void* pArg1, void* pArg2);   // 0x0000000140CC4A10
void AIGENERAL_FreeMinionList(UNIT* pArg1);   // 0x0000000140CC4A70
void AIGENERAL_GetAiControlInfo(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5, void** pArg6);   // 0x0000000140CC4BE0
void sub_0000000140CC4CD0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, void* pArg7);   // 0x0000000140CC4CD0
void sub_0000000140CC4D70(void* pArg1, void* pArg2);   // 0x0000000140CC4D70
int sub_0000000140CC4DE0(void* pArg1, UNIT* pArg2);   // 0x0000000140CC4DE0
void sub_0000000140CC4F20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140CC4F20
int sub_0000000140CC5010(void* pArg1);   // 0x0000000140CC5010
void sub_0000000140CC5060(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140CC5060
void sub_0000000140CC5110(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC5110_1* pArg3);   // 0x0000000140CC5110
void sub_0000000140CC5180(void* pArg1, void* pArg2);   // 0x0000000140CC5180
void* sub_0000000140CC51D0(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140CC51D0
void sub_0000000140CC5260(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC5260_1* pArg3);   // 0x0000000140CC5260
D2MapAIStrc** AIGENERAL_GetMapAiFromUnit(UNIT* pUnit);   // 0x0000000140CC5370
void sub_0000000140CC53A0(void* pArg1);   // 0x0000000140CC53A0
int sub_0000000140CC5410(UNIT* pArg1);   // 0x0000000140CC5410
void* sub_0000000140CC5440(void* pArg1, UNIT* pArg2);   // 0x0000000140CC5440
D2AiCmdStrc* sub_0000000140CC5540(UNIT* pArg1);   // 0x0000000140CC5540
D2AiCmdStrc* AIGENERAL_GetAiCommandFromParam(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140CC5580
void sub_0000000140CC5640(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140CC5640
void sub_0000000140CC5730(UNIT* pArg1, int nArg2, Object_140CC5730* pArg3);   // 0x0000000140CC5730
void* sub_0000000140CC6910(void* pArg1);   // 0x0000000140CC6910
void* sub_0000000140CC6D70(Object_140CC6D70* pArg1, unsigned long long nArg2);   // 0x0000000140CC6D70
void* sub_0000000140CC6E50(Object_140CC6E50* pArg1);   // 0x0000000140CC6E50
void sub_0000000140CC6F90(Object_140CC6F90* pArg1);   // 0x0000000140CC6F90
void sub_0000000140CC7020(Object_140CC7020* pArg1);   // 0x0000000140CC7020

// AiPet.cpp
void sub_0000000140EFE7C0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EFE7C0
void sub_0000000140EFEA20(void* pArg1, void* pArg2, Object_140EFEA20_1* pArg3, void* pArg4);   // 0x0000000140EFEA20
void sub_0000000140EFED00(void* pArg1, void* pArg2, Object_140EFED00_1* pArg3, void* pArg4);   // 0x0000000140EFED00
void sub_0000000140F09C50(Object_140F09C50* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140F09C50
void* sub_0000000140F09E10(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140F09E10
void* sub_0000000140F09F20(void* pArg1, void* pArg2, Object_140F09F20* pArg3, unsigned char nArg4);   // 0x0000000140F09F20
void* sub_0000000140F0A1A0(Object_140F0A1A0_1* pArg1, void* pArg2, Object_140F0A1A0* pArg3, unsigned char nArg4);   // 0x0000000140F0A1A0
void* sub_0000000140F0AB60(Object_140F0AB60* pArg1, void* pArg2);   // 0x0000000140F0AB60
void sub_0000000140F0B210(void* pArg1, void* pArg2);   // 0x0000000140F0B210
void* sub_0000000140F0BD90(Object_140F0BD90* pArg1);   // 0x0000000140F0BD90
void* sub_0000000140F0BDD0(Object_140F0BDD0* pArg1);   // 0x0000000140F0BDD0
void* sub_0000000140F0BFA0(Object_140F0BFA0* pArg1, Object_140F0BFA0_1* pArg2);   // 0x0000000140F0BFA0
void* sub_0000000140F0C040(Object_140F0C040* pArg1, void* pArg2);   // 0x0000000140F0C040
void* sub_0000000140F0C0B0(Object_140F0C0B0* pArg1, void* pArg2);   // 0x0000000140F0C0B0
void* sub_0000000140F0C300(Object_140F0C300* pArg1, Object_140F0C300_2* pArg2);   // 0x0000000140F0C300
AiPetParams* sub_0000000140F0C400(AiPetParams* pThis, AiPetParams* pOther);   // 0x0000000140F0C400
void* sub_0000000140F0C680(void*, void*);   // 0x0000000140F0C680
unsigned short sub_0000000140F0C8C0(unsigned short nArg1, unsigned short nArg2);   // 0x0000000140F0C8C0
void sub_0000000140F0E250(Object_140F0E250* pArg1);   // 0x0000000140F0E250
void* sub_0000000140F0EFB0(Object_140F0EFB0_1* pArg1);   // 0x0000000140F0EFB0

// AiTactics.cpp
void sub_0000000140CC7B00(D2GameStrc* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, int nArg5);   // 0x0000000140CC7B00
int sub_0000000140CC7D20(D2GameStrc* pArg1, UNIT* pArg2, unsigned char bMode, int nArg4, UNIT* pArg5, int nArg6, int nArg7, unsigned char nArg8);   // 0x0000000140CC7D20
void* sub_0000000140CC7E70(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4, int* pArg5, void* pArg6, unsigned char nArg7);   // 0x0000000140CC7E70
void* sub_0000000140CC8080(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, void* pArg5, unsigned char nArg6);   // 0x0000000140CC8080
void* sub_0000000140CC81C0(void* pArg1, void* pArg2, void* pArg3, Object_140CC81C0* pArg4, void* pArg5, int nArg6, unsigned char nArg7);   // 0x0000000140CC81C0
void* sub_0000000140CC8240(void* pArg1, void* pArg2, Object_140CC8240_1* pArg3);   // 0x0000000140CC8240
int sub_0000000140CC8320(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget);   // 0x0000000140CC8320
int sub_0000000140CC8380(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, unsigned short nSteps);   // 0x0000000140CC8380
int sub_0000000140CC83E0(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY);   // 0x0000000140CC83E0
int sub_0000000140CC8440(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY);   // 0x0000000140CC8440
int sub_0000000140CC84A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4, int nArg5);   // 0x0000000140CC84A0
int sub_0000000140CC8570(D2GameStrc* pArg1, UNIT* pArg2, unsigned char nArg3);   // 0x0000000140CC8570
int sub_0000000140CC86D0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140CC86D0
void D2GAME_AICORE_WalkToOwner(D2GameStrc* pGame, UNIT* pSource, UNIT* pUnit, unsigned char nFlag, unsigned short nArg5);   // 0x0000000140CC8830
int sub_0000000140CC88D0(D2GameStrc* pArg1, UNIT* hUnit, UNIT* hTarget, unsigned char nArg4, int nArg5);   // 0x0000000140CC88D0
int sub_0000000140CC89D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4);   // 0x0000000140CC89D0
int sub_0000000140CC8B30(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, unsigned char nArg4);   // 0x0000000140CC8B30
int sub_0000000140CC8BA0(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4);   // 0x0000000140CC8BA0
int sub_0000000140CC8C20(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, int nSteps, int nRadius);   // 0x0000000140CC8C20
int sub_0000000140CC8C70(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget, unsigned short nSteps);   // 0x0000000140CC8C70
int sub_0000000140CC8CD0(D2GameStrc* pGame, UNIT* pUnit, UNIT* pTarget);   // 0x0000000140CC8CD0
int sub_0000000140CC8D30(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140CC8D30
int sub_0000000140CC8DA0(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY);   // 0x0000000140CC8DA0
int sub_0000000140CC8E00(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY);   // 0x0000000140CC8E00
int sub_0000000140CC8E60(D2GameStrc* pArg1, UNIT* hUnit, UNIT* hTarget, unsigned char nArg4, int nArg5);   // 0x0000000140CC8E60
int sub_0000000140CC8F60(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, UNIT* pArg4, int nArg5);   // 0x0000000140CC8F60
void sub_0000000140CC90B0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140CC90B0
void sub_0000000140CC9310(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY, int nMode);   // 0x0000000140CC9310
void sub_0000000140CC9390(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY, int nMode);   // 0x0000000140CC9390
int sub_0000000140CC9410(D2GameStrc* pGame, UNIT* pUnit, int nX, int nY);   // 0x0000000140CC9410
int sub_0000000140CC9470(D2GameStrc* pArg1, UNIT* pArg2, unsigned int nArg3, unsigned int nArg4, unsigned char nArg5, int nArg6, unsigned short nArg7);   // 0x0000000140CC9470
int sub_0000000140CC95C0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, unsigned short nArg7);   // 0x0000000140CC95C0
void sub_0000000140CC9740(D2GameStrc* pGame, UNIT* pUnit, int nMode, UNIT* pTarget);   // 0x0000000140CC9740
void sub_0000000140CC97A0(D2GameStrc* pGame, UNIT* pUnit, int nMode, int nX, int nY);   // 0x0000000140CC97A0
int sub_0000000140CC9800(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6);   // 0x0000000140CC9800
void sub_0000000140CC98F0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140CC98F0
void sub_0000000140CC9980(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140CC9980
void sub_0000000140CC9A30(D2GameStrc* pArg1, UNIT* pArg2, int nArg3);   // 0x0000000140CC9A30
void sub_0000000140CC9B00(UNIT* pUnit, int nMode, int nArg, unsigned char nFlag);   // 0x0000000140CC9B00
void sub_0000000140CC9B80(UNIT* pArg1, unsigned short nArg2);   // 0x0000000140CC9B80
void* sub_0000000140CC9BB0(void* pArg1, void* pArg2);   // 0x0000000140CC9BB0
int sub_0000000140CC9C80(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140CC9C80

// AiThink.cpp
void AITHINK_ExecuteAi(D2GameStrc* ptGame, UNIT* hUnit, int nParam1, int nParam2);   // 0x0000000140CBFC80
void sub_0000000140CC00A0(Object_140CC00A0_1* pArg1, UNIT* pArg2, D2AiControlStrc* pArg3, int nArg4);   // 0x0000000140CC00A0
void AITHINK_SetAiControlParams(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140CC0520
int sub_0000000140CC05C0(void* pArg1, void* pArg2);   // 0x0000000140CC05C0
void sub_0000000140CC0620(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140CC0620
int sub_0000000140CC0680(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140CC0680* pArg4);   // 0x0000000140CC0680
void sub_0000000140CC07B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC07B0* pArg3);   // 0x0000000140CC07B0
int AITHINK_CanUnitSwitchAi(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140CC0910
D2AiFunctionRecordStrc* sub_0000000140CC0970(int nArg1);   // 0x0000000140CC0970
void* sub_0000000140CC09C0(void* pArg1, int nArg2);   // 0x0000000140CC09C0
int AITHINK_TryOpenNearbyDoor(D2GameStrc* pArg1, void* pArg2, Object_140CC0CC0* pArg3);   // 0x0000000140CC0CC0
int D2GAME_AICORE_MinionLeash(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC0E60** pArg3);   // 0x0000000140CC0E60
int AITHINK_CheckAiTickPreconditions(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140CC1010
int sub_0000000140CC10A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140CC10A0* pArg3);   // 0x0000000140CC10A0
int AITHINK_TryBossTauntOnSight(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140CC1300
int AITHINK_TryTeleportAway(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140CC1430
int AITHINK_HandleMonsterAiPreActions(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140CC17A0
void* sub_0000000140CC2AE0(Object_140CC2AE0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140CC2AE0
void* sub_0000000140CC2EE0(Object_140CC2EE0* pArg1);   // 0x0000000140CC2EE0
void* sub_0000000140CC2F70(Object_140CC2F70* pArg1, int nArg2, void* pArg3);   // 0x0000000140CC2F70
bool sub_0000000140CC35E0(Object_140CC35E0* pArg1, void* pArg2, int nArg3);   // 0x0000000140CC35E0
int sub_0000000140CC37F0(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140CC37F0
int sub_0000000140CC3850(UNIT* pUnit, int nX, int nY);   // 0x0000000140CC3850
void sub_0000000140CC39D0(Object_140CC39D0* pArg1, void* pArg2, void* pArg3);   // 0x0000000140CC39D0
void* sub_0000000140CC40F0(Object_140CC40F0_1* pArg1, void* pArg2);   // 0x0000000140CC40F0

// AiThink2.cpp
UNIT* AITHINK_PickNearbyPlayer(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140EB9DE0
void sub_0000000140EBA020(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA020* pArg3);   // 0x0000000140EBA020
void sub_0000000140EBA1E0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA1E0* pArg3);   // 0x0000000140EBA1E0
void sub_0000000140EBA360(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA360* pArg3);   // 0x0000000140EBA360
void sub_0000000140EBA510(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA510* pArg3);   // 0x0000000140EBA510
void sub_0000000140EBA7F0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBA7F0* pArg3);   // 0x0000000140EBA7F0
void sub_0000000140EBAAD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBAAD0_1* pArg3);   // 0x0000000140EBAAD0
void sub_0000000140EBB730(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBB730* pArg3);   // 0x0000000140EBB730
void sub_0000000140EBB870(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBB870* pArg3);   // 0x0000000140EBB870
void sub_0000000140EBBB00(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBBB00* pArg3);   // 0x0000000140EBBB00
void sub_0000000140EBC170(void* pArg1, void* pArg2, Object_140EBC170* pArg3);   // 0x0000000140EBC170
void sub_0000000140EBC440(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBC440* pArg3);   // 0x0000000140EBC440
void sub_0000000140EBC580(void* pArg1, void* pArg2, Object_140EBC580* pArg3);   // 0x0000000140EBC580
void sub_0000000140EBCAC0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBCAC0_2* pArg3);   // 0x0000000140EBCAC0
void sub_0000000140EBCC60(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBCC60* pArg3);   // 0x0000000140EBCC60
void sub_0000000140EBD300(void* pArg1, void* pArg2, Object_140EBD300* pArg3);   // 0x0000000140EBD300
void sub_0000000140EBD6C0(D2GameStrc* pArg1, void* pArg2, Object_140EBD6C0* pArg3);   // 0x0000000140EBD6C0
void sub_0000000140EBDB10(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBDB10* pArg3);   // 0x0000000140EBDB10
void sub_0000000140EBDE00(void* pArg1, void* pArg2, Object_140EBDE00* pArg3);   // 0x0000000140EBDE00
void sub_0000000140EBE220(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBE220* pArg3);   // 0x0000000140EBE220
void sub_0000000140EBE6A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBE6A0* pArg3);   // 0x0000000140EBE6A0
void sub_0000000140EBE890(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBE890* pArg3);   // 0x0000000140EBE890
void sub_0000000140EBEE40(void* pArg1, void* pArg2, Object_140EBEE40* pArg3);   // 0x0000000140EBEE40
void sub_0000000140EBF890(D2GameStrc* pArg1, UNIT* pArg2, Object_140EBF890* pArg3);   // 0x0000000140EBF890
void AITHINK_Fn_HellBovine(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick);   // 0x0000000140EBFBF0
void sub_0000000140EC1280(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC1280* pArg3);   // 0x0000000140EC1280
void sub_0000000140EC17D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC17D0* pArg3);   // 0x0000000140EC17D0
void sub_0000000140EC1BD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC1BD0* pArg3);   // 0x0000000140EC1BD0
void sub_0000000140EC2970(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC2970** pArg3);   // 0x0000000140EC2970
void sub_0000000140EC2A40(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC2A40* pArg3);   // 0x0000000140EC2A40
void sub_0000000140EC3640(void* pArg1, void* pArg2, Object_140EC3640* pArg3);   // 0x0000000140EC3640
void sub_0000000140EC3810(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC3810* pArg3);   // 0x0000000140EC3810
void sub_0000000140EC3B10(void* pArg1, void* pArg2, Object_140EC3B10* pArg3);   // 0x0000000140EC3B10
void sub_0000000140EC4030(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4030* pArg3);   // 0x0000000140EC4030
void sub_0000000140EC4530(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4530* pArg3);   // 0x0000000140EC4530
void sub_0000000140EC4740(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4740* pArg3);   // 0x0000000140EC4740
void sub_0000000140EC48C0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC48C0* pArg3);   // 0x0000000140EC48C0
void sub_0000000140EC4BC0(void* pArg1, void* pArg2, Object_140EC4BC0* pArg3);   // 0x0000000140EC4BC0
void sub_0000000140EC4D90(Object_140EC4D90_2* pArg1, void* pArg2, Object_140EC4D90* pArg3);   // 0x0000000140EC4D90
void sub_0000000140EC4DE0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4DE0* pArg3);   // 0x0000000140EC4DE0
void sub_0000000140EC50A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC50A0* pArg3);   // 0x0000000140EC50A0
void sub_0000000140EC5470(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC5470* pArg3);   // 0x0000000140EC5470
void sub_0000000140EC5730(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC5730* pArg3);   // 0x0000000140EC5730
void sub_0000000140EC5970(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC5970* pArg3);   // 0x0000000140EC5970
void sub_0000000140EC5B40(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC5B40* pArg3);   // 0x0000000140EC5B40
void sub_0000000140EC6040(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC6040* pArg3);   // 0x0000000140EC6040
void sub_0000000140EC6800(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC6800* pArg3);   // 0x0000000140EC6800
void sub_0000000140EC71D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC71D0* pArg3);   // 0x0000000140EC71D0
void sub_0000000140EC7DE0(void* pArg1, UNIT* pArg2, Object_140EC7DE0_1* pArg3);   // 0x0000000140EC7DE0
void sub_0000000140EC7F60(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC7F60* pArg3);   // 0x0000000140EC7F60
int sub_0000000140EC86A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC86A0* pArg3);   // 0x0000000140EC86A0
void sub_0000000140EC8E20(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC8E20* pArg3);   // 0x0000000140EC8E20
void sub_0000000140EC9280(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC9280* pArg3);   // 0x0000000140EC9280
void sub_0000000140EC9850(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC9850* pArg3);   // 0x0000000140EC9850
void sub_0000000140EC9E10(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC9E10* pArg3);   // 0x0000000140EC9E10
void sub_0000000140ECA2F0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECA2F0* pArg3);   // 0x0000000140ECA2F0
void sub_0000000140ECA600(void* pArg1, void* pArg2, Object_140ECA600* pArg3);   // 0x0000000140ECA600
void sub_0000000140ECA8F0(void* pArg1, UNIT* pArg2, int** pArg3);   // 0x0000000140ECA8F0
void sub_0000000140ECA980(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECA980* pArg3);   // 0x0000000140ECA980
void sub_0000000140ECAEB0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECAEB0_1* pArg3);   // 0x0000000140ECAEB0
void sub_0000000140ECB150(D2GameStrc* pArg1, void* pArg2, Object_140ECB150* pArg3);   // 0x0000000140ECB150
void sub_0000000140ECB540(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECB540* pArg3);   // 0x0000000140ECB540
void sub_0000000140ECB6B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECB6B0* pArg3);   // 0x0000000140ECB6B0
void sub_0000000140ECBC40(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECBC40* pArg3);   // 0x0000000140ECBC40
void sub_0000000140ECC420(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECC420* pArg3);   // 0x0000000140ECC420
void sub_0000000140ECC560(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECC560* pArg3);   // 0x0000000140ECC560
void sub_0000000140ECC9D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECC9D0* pArg3);   // 0x0000000140ECC9D0
void sub_0000000140ECD0D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD0D0* pArg3);   // 0x0000000140ECD0D0
void sub_0000000140ECD2E0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD2E0* pArg3);   // 0x0000000140ECD2E0
void sub_0000000140ECD660(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD660* pArg3);   // 0x0000000140ECD660
void sub_0000000140ECD810(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECD810* pArg3);   // 0x0000000140ECD810
void sub_0000000140ECDA70(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECDA70* pArg3);   // 0x0000000140ECDA70
void sub_0000000140ECDCD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECDCD0* pArg3);   // 0x0000000140ECDCD0
void sub_0000000140ECE110(D2GameStrc* pArg1, UNIT* pArg2, Object_140ECE110* pArg3);   // 0x0000000140ECE110
int sub_0000000140ECE430(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECE430* pArg4);   // 0x0000000140ECE430
int sub_0000000140ECE660(Object_140ECE660_1* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECE660_2* pArg4);   // 0x0000000140ECE660
void sub_0000000140ECE8A0(void* pArg1, UNIT* pArg2);   // 0x0000000140ECE8A0
int sub_0000000140ECE9A0(void* pArg1, UNIT* pArg2);   // 0x0000000140ECE9A0
int sub_0000000140ECEB30(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECEB30* pArg4);   // 0x0000000140ECEB30
int sub_0000000140ECEC30(unsigned char nArg1, UNIT* pArg2, D2UnitFindArgStrc* pArg3);   // 0x0000000140ECEC30
int sub_0000000140ECEE10(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECEE10* pArg4);   // 0x0000000140ECEE10
void* sub_0000000140ECEF90(void* pArg1, UNIT* pArg2, Object_140ECEF90_1* pArg3, void* pArg4, unsigned char nArg5);   // 0x0000000140ECEF90
void sub_0000000140ECF0F0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140ECF0F0
int sub_0000000140ECF2D0(Object_140ECF2D0_1* pArg1, void* pArg2, void* pArg3, Object_140ECF2D0* pArg4);   // 0x0000000140ECF2D0
int sub_0000000140ECF4B0(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140ECF4B0_2* pArg4);   // 0x0000000140ECF4B0
int sub_0000000140ECF700(Object_140ECF700* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140ECF700_1* pArg4);   // 0x0000000140ECF700
int sub_0000000140ECF9B0(D2GameStrc* pArg1, UNIT* pArg2);   // 0x0000000140ECF9B0

// AiThink3.cpp
void sub_0000000140ED6A40(D2GameStrc* pArg1, void* pArg2, Object_140ED6A40* pArg3);   // 0x0000000140ED6A40
void sub_0000000140ED7250(D2GameStrc* pArg1, void* pArg2, Object_140ED7250* pArg3);   // 0x0000000140ED7250
void sub_0000000140ED7780(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED7780* pArg3);   // 0x0000000140ED7780
void sub_0000000140ED7C10(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED7C10* pArg3);   // 0x0000000140ED7C10
void sub_0000000140ED7EA0(void* pArg1, void* pArg2, Object_140ED7EA0* pArg3);   // 0x0000000140ED7EA0
void sub_0000000140ED8180(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED8180* pArg3);   // 0x0000000140ED8180
void sub_0000000140ED86B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED86B0* pArg3);   // 0x0000000140ED86B0
void sub_0000000140ED8990(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED8990* pArg3);   // 0x0000000140ED8990
void sub_0000000140ED8B00(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED8B00* pArg3);   // 0x0000000140ED8B00
void sub_0000000140ED8FD0(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED8FD0* pArg3);   // 0x0000000140ED8FD0
void sub_0000000140ED9270(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED9270* pArg3);   // 0x0000000140ED9270
void sub_0000000140ED9410(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED9410* pArg3);   // 0x0000000140ED9410
void sub_0000000140ED99A0(void* pArg1, void* pArg2, Object_140ED99A0* pArg3);   // 0x0000000140ED99A0
void sub_0000000140EDA120(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDA120* pArg3);   // 0x0000000140EDA120
void sub_0000000140EDA230(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDA230* pArg3);   // 0x0000000140EDA230
void sub_0000000140EDA8D0(D2GameStrc* pArg1, void* pArg2, Object_140EDA8D0* pArg3);   // 0x0000000140EDA8D0
void sub_0000000140EDAB60(void* pArg1, void* pArg2, Object_140EDAB60_1* pArg3);   // 0x0000000140EDAB60
void sub_0000000140EDAC70(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDAC70* pArg3);   // 0x0000000140EDAC70
void sub_0000000140EDB180(void* pArg1, void* pArg2, Object_140EDB180** pArg3);   // 0x0000000140EDB180
void sub_0000000140EDB1B0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDB1B0* pArg3);   // 0x0000000140EDB1B0
void sub_0000000140EDBA00(void* pArg1, void* pArg2, Object_140EDBA00* pArg3);   // 0x0000000140EDBA00
void sub_0000000140EDBAA0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDBAA0* pArg3);   // 0x0000000140EDBAA0
void sub_0000000140EDBDA0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDBDA0* pArg3);   // 0x0000000140EDBDA0
void sub_0000000140EDBF60(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDBF60* pArg3);   // 0x0000000140EDBF60
void sub_0000000140EDC030(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDC030* pArg3);   // 0x0000000140EDC030
void sub_0000000140EDC110(void* pArg1, void* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EDC110
void sub_0000000140EDC210(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDC210* pArg3);   // 0x0000000140EDC210
void sub_0000000140EDCA10(void* pArg1, UNIT* pArg2, Object_140EDCA10** pArg3);   // 0x0000000140EDCA10
void AITHINK_Fn_PackAnimal(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick);   // 0x0000000140EDCB10
void sub_0000000140EDD030(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD030* pArg3);   // 0x0000000140EDD030
void sub_0000000140EDD120(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD120_1* pArg3);   // 0x0000000140EDD120
void sub_0000000140EDD650(void* pArg1, void* pArg2, sub_0000000140EDD650_Record** ppRecord);   // 0x0000000140EDD650
void sub_0000000140EDD6A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD6A0* pArg3);   // 0x0000000140EDD6A0
void sub_0000000140EDD990(void* pArg1, void* pArg2, Object_140EDD990** pArg3);   // 0x0000000140EDD990
void sub_0000000140EDD9D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDD9D0* pArg3);   // 0x0000000140EDD9D0
void sub_0000000140EDE270(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EDE270
void sub_0000000140EDE590(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDE590** pArg3);   // 0x0000000140EDE590
void sub_0000000140EDE7E0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EDE7E0
void sub_0000000140EDE870(D2GameStrc* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EDE870
void sub_0000000140EDEC20(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EDEC20
void sub_0000000140EDF070(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDF070_1* pArg3);   // 0x0000000140EDF070
void sub_0000000140EDF300(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDF300* pArg3);   // 0x0000000140EDF300
int sub_0000000140EDF5C0(void* pArg1, void* pArg2, UNIT* pArg3, Object_140EDF5C0* pArg4);   // 0x0000000140EDF5C0
void* sub_0000000140EDF6A0(D2GameStrc* pArg1, void* pArg2, void* pArg3, Object_140EDF6A0_2* pArg4);   // 0x0000000140EDF6A0
void sub_0000000140EDF7C0(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140EDF7C0
void sub_0000000140EDF970(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140EDF970
int sub_0000000140EDF9F0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7);   // 0x0000000140EDF9F0
void sub_0000000140EE0360(void* pArg1, void* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EE0360
void sub_0000000140EE0870(void* pArg1, void* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EE0870
UNIT* sub_0000000140EE0DE0(D2GameStrc* pArg1, UNIT* pArg2, D2SkillsTxt* pArg3);   // 0x0000000140EE0DE0
bool sub_0000000140EE1070(UNIT* pArg1, D2SkillsTxt* pArg2);   // 0x0000000140EE1070
void AITHINK_HirelingFight(D2GameStrc* ptGame, UNIT* hUnit, short nClass, int nHireDifficulty, UNIT* hTarget, D2SeedStrc* pSeed, D2HirelingAttackStrc* ptAttack);   // 0x0000000140EE10E0
void sub_0000000140EE18C0(D2GameStrc* pArg1, UNIT* pArg2, unsigned short nArg3, UNIT* pArg4, UNIT* pArg5, void* pArg6, Object_140EE18C0* pArg7, short* pArg8);   // 0x0000000140EE18C0
int sub_0000000140EE1C70(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140EE1C70
int sub_0000000140EE1C90(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE1C90** pArg3);   // 0x0000000140EE1C90
bool sub_0000000140EE1E60(D2GameStrc* pArg1, UNIT* pArg2, int* pArg3);   // 0x0000000140EE1E60
bool sub_0000000140EE2000(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EE2000
unsigned char sub_0000000140EE20A0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4);   // 0x0000000140EE20A0
bool sub_0000000140EE21A0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE21A0** pArg3);   // 0x0000000140EE21A0
bool sub_0000000140EE2520(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EE2520
bool Gather(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, Object_140EE29F0* pArg4);   // 0x0000000140EE29F0
bool sub_0000000140EE2B10(Float3* pArg1, Float3* pArg2, Float3* pArg3, Object_140EE2B10* pArg4);   // 0x0000000140EE2B10
void sub_0000000140EE2BF0(const Float3* pSrc, Float3* pDst, const Float3* pEnd, const unsigned int* pIndex);   // 0x0000000140EE2BF0
bool sub_0000000140EE2C30(Float3* pArg1, Float3* pArg2, Float3* pArg3, Object_140EE2C30* pArg4);   // 0x0000000140EE2C30
bool sub_0000000140EE2DF0(Float3* pArg1, Float3* pArg2, Float3* pArg3, Object_140EE2DF0* pArg4);   // 0x0000000140EE2DF0
int sub_0000000140EE3120(void* pArg1, void* pArg2);   // 0x0000000140EE3120
int sub_0000000140EE3180(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EE3180

// AiThink4.cpp
void sub_0000000140EE7A50(void* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140EE7A50
void AITHINK_Fn062_TownRogue(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE7AD0* pArg3);   // 0x0000000140EE7AD0
void AITHINK_Fn058_Navi(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE7C30** pArg3);   // 0x0000000140EE7C30
void AITHINK_Fn100_Idle_Buffy(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EE7DF0
void D2GAME_AI_SpecialState09(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE7E40_1* pArg3);   // 0x0000000140EE7E40
void AITHINK_SpecialState10_17_DimVision(D2GameStrc* pArg1, void* pArg2, Object_140EE8030* pArg3);   // 0x0000000140EE8030
void D2GAME_AI_SpecialState11_SetTarget(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EE8170
void D2GAME_AI_SpecialState11(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE8220* pArg3);   // 0x0000000140EE8220
void D2GAME_AI_SpecialState12(D2GameStrc* pArg1, void* pArg2, Object_140EE8670_1* pArg3);   // 0x0000000140EE8670
UNIT* AIBAAL_GetTarget(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE88D0_3* pArg3, Object_140EE88D0_2* pArg4, void* pArg5, void* pfnCull);   // 0x0000000140EE88D0
void sub_0000000140EE8DB0(D2GameStrc* pArg1, UNIT* pArg2, int** pArg3);   // 0x0000000140EE8DB0
void sub_0000000140EE8EE0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE8EE0_1* pArg3);   // 0x0000000140EE8EE0
void AITHINK_Fn051_Diablo(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick);   // 0x0000000140EE9B50
void AITHINK_Fn042_Vendor(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EEAA60
void AITHINK_Fn086_Hydra(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAAE0_1* pArg3);   // 0x0000000140EEAAE0
void AITHINK_Fn099_TrappedSoul(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAC60* pArg3);   // 0x0000000140EEAC60
void sub_0000000140EEAE80(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAE80** pArg3);   // 0x0000000140EEAE80
void AITHINK_Fn091_DarkWanderer(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAF40* pArg3);   // 0x0000000140EEAF40
void AITHINK_InitializeAssassinSentry(Object_140EEB180_2* pArg1, void* pArg2, Object_140EEB180* pArg3);   // 0x0000000140EEB180
void AITHINK_Fn101_AssassinSentry(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEB1D0_1* pArg3);   // 0x0000000140EEB1D0
void AITHINK_InitializeBladeCreeper(void* pArg1, void* pArg2, Object_140EEB470* pArg3);   // 0x0000000140EEB470
void AITHINK_Fn102_BladeCreeper(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEB4C0_1* pArg3);   // 0x0000000140EEB4C0
void AITHINK_Fn103_InvisoPet(D2GameStrc* pArg1, void* pArg2, Object_140EEBA50* pArg3);   // 0x0000000140EEBA50
void AITHINK_Fn104_DeathSentry(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF5820_1* pArg3);   // 0x0000000140EEBC40
void AITHINK_InitializeShadowWarrior(void* pArg1, void* pArg2, Object_140EEC040_1* pArg3);   // 0x0000000140EEC040
void AITHINK_Fn105_ShadowWarrior(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EEC0F0
void AITHINK_InitializeShadowMaster(D2GameStrc* pArg1, UNIT* pArg2, Object_140EECBC0_1* pArg3);   // 0x0000000140EECBC0
void AITHINK_InitializeShadowMasterAttackSkills(void* pArg1, UNIT* pArg2, Object_140EECE80_1* pArg3);   // 0x0000000140EECE80
void AITHINK_Fn106_143_ShadowMaster(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick);   // 0x0000000140EECFC0
void AITHINK_InitializeVineState(void* pArg1, void* pArg2, Object_140EEED20** pArg3);   // 0x0000000140EEED20
void AITHINK_Fn110_Vines(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EEED60
void AITHINK_Fn111_CycleOfLife(D2GameStrc* pArg1, void* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EEF120
void AITHINK_InitializeRaven(void* pArg1, void* pArg2, Object_140EEF830* pArg3);   // 0x0000000140EEF830
void AITHINK_Fn107_Raven(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEF8C0_1* pArg3);   // 0x0000000140EEF8C0
void AITHINK_Fn108_DruidWolf(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EF00F0
void AITHINK_Fn112_DruidBear(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF0160_1* pArg3);   // 0x0000000140EF0160
void AITHINK_Fn109_Totem(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EF06D0
void sub_0000000140EF0A50(Object_140E7F720* pArg1, UNIT* pArg2, Object_140EF0A50* pArg3);   // 0x0000000140EF0A50
void AITHINK_Fn126_CatapultSpotter(D2GameStrc* pArg1, void* pArg2, Object_140EF0DD0* pArg3);   // 0x0000000140EF0DD0
void AITHINK_Fn130_DeathMauler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF1140* pArg3);   // 0x0000000140EF1140
void AITHINK_Fn131_Wussie(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EF1360
void AITHINK_Fn128_Nihlathak(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF1680* pArg3);   // 0x0000000140EF1680
void AITHINK_Fn132_AncientStatue(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140EF2020
void AITHINK_Fn133_Ancient(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140EF2100
void AITHINK_Fn134_BaalThrone(D2GameStrc* pArg1, void* pArg2, Object_140EF21C0* pArg3);   // 0x0000000140EF21C0
void AITHINK_Fn138_BaalToStairs(D2GameStrc* ptGame, UNIT* hUnit, D2AiTickStrc* ptTick);   // 0x0000000140EF2870
void AITHINK_Fn136_BaalTaunt(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF2B30* pArg3);   // 0x0000000140EF2B30
void AITHINK_Fn139_BaalTentacle(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF2E00* pArg3);   // 0x0000000140EF2E00
void AITHINK_Fn141_BaalMinion(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF3060* pArg3);   // 0x0000000140EF3060
void AITHINK_Fn137_PutridDefiler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF3250* pArg3);   // 0x0000000140EF3250
int AIBAAL_GetTargetScore(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, D2AiCmdStrc* ptCmd);   // 0x0000000140EF3460
int AIDIABLO_ChooseCloneAction(D2AiControlStrc* ptAiControl, UNIT* hUnit, UNIT* hTarget, unsigned int nDistance, int nTargets, D2AiCmdStrc* ptCmd);   // 0x0000000140EF3A00
int AIDIABLO_ChooseAction(D2AiControlStrc* ptAiControl, UNIT* hUnit, UNIT* hTarget, unsigned int nDistance, int nTargets, D2AiCmdStrc* ptCmd);   // 0x0000000140EF4940
void sub_0000000140EF57D0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);   // 0x0000000140EF57D0
int AITHINK_AssasinSentryHasLostTarget(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF5820_1* pArg3, int nArg4);   // 0x0000000140EF5820
int sub_0000000140EF5AA0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140EF5AA0
int sub_0000000140EF5BC0(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4, D2AiTickStrc* pArg5);   // 0x0000000140EF5BC0
int AITHINK_ShadowWarriorCheckUseSkill(D2GameStrc* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, void*, D2AiTickStrc* pArg7);   // 0x0000000140EF5EB0
int AITHINK_GetShadowWarriorSkillLevel(void* pArg1, void* pArg2, void* pArg3, Object_140EF62B0** pArg4);   // 0x0000000140EF62B0
int sub_0000000140EF6350(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140EF6350
int AITHINK_IsTargetKillableByShadowMaster(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140EF6430
int sub_0000000140EF65A0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2ShadowFindStrc* pArg4);   // 0x0000000140EF65A0
int sub_0000000140EF67F0(UNIT* pArg1, int nArg2);   // 0x0000000140EF67F0
int AITHINK_UseShadowMasterSkill(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6, int nArg7, int nArg8);   // 0x0000000140EF68E0
int sub_0000000140EF6A70(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5);   // 0x0000000140EF6A70
void sub_0000000140EF6B00(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EF6B00
void sub_0000000140EF7330(D2GameStrc* pArg1, void* pArg2, D2AiTickStrc* pArg3);   // 0x0000000140EF7330
int sub_0000000140EF7D30(void* pArg1, UNIT* pArg2);   // 0x0000000140EF7D30
void AITHINK_AncientBarb1SkillHandler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF7F70_1* pArg3);   // 0x0000000140EF7F70
void AITHINK_AncientBarb2SkillHandler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF8450_1* pArg3);   // 0x0000000140EF8450
void AITHINK_AncientBarb3SkillHandler(D2GameStrc* pArg1, UNIT* pArg2, Object_140EF8870_1* pArg3);   // 0x0000000140EF8870
int AITHINK_BaalThroneCheckAiParamFlag(Object_140EF8B40** pArg1, int nArg2);   // 0x0000000140EF8B40
void AITHINK_BaalThroneSetAiParamFlag(Object_140EF8B70_1* pArg1, int nArg2, int nArg3);   // 0x0000000140EF8B70
void AITHINK_BaalThroneSpawnMinions(UNIT* pArg1, int nArg2, Object_140EF8BF0_1** pArg3);   // 0x0000000140EF8BF0
void* AITHINK_TargetCallback_BaalToStairs(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140EF8D80* pArg4);   // 0x0000000140EF8D80
void* AITHINK_TargetCallback_PutridDefiler(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140EF8E00

// AiUtil.cpp
UNIT* AIUTIL_FindTargetWithCallback(D2GameStrc* pArg1, void* hUnit, D2AiSearchStrc* pArg3, void* pfnFind, int eFindType);   // 0x0000000140E8E9D0
void sub_0000000140E8EBD0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, void* pArg5, int nArg6);   // 0x0000000140E8EBD0
void AIUTIL_SetOwnerGUIDAndType(UNIT* pMonster, UNIT* pLinked);   // 0x0000000140E8ED50
void sub_0000000140E8EDE0(UNIT* pArg1, int nArg2);   // 0x0000000140E8EDE0
bool sub_0000000140E8EE20(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140E8EE20
int AIUTIL_TeleportToUnit(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hMinion);   // 0x0000000140E8EEB0
void sub_0000000140E8F190(UNIT* pArg1, int* pArg2, int* pArg3);   // 0x0000000140E8F190
void sub_0000000140E8F280(void* pArg1, int nArg2);   // 0x0000000140E8F280
int sub_0000000140E8F300(UNIT* pArg1);   // 0x0000000140E8F300
UNIT* AIUTIL_SelectAiTargetWithCollisionCheck(D2GameStrc* ptGame, UNIT* hUnit, int* pnDistance, int* pbInMelee);   // 0x0000000140E8F3A0
void* sub_0000000140E8F560(void* pArg1, void* pArg2, void* pArg3, Object_140E8F560_6* pArg4, Object_140E8F560_5* pArg5, unsigned char nArg6);   // 0x0000000140E8F560
int AIUTIL_GetDistanceToCoordinates_FullUnitSize(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140E8FF90
int AIUTIL_GetDistanceToCoordinates(UNIT* hUnit, int nArg2, int nArg3);   // 0x0000000140E900A0
int sub_0000000140E901B0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140E901B0
int AIUTIL_HasClearApproachToTarget(void* pArg1, void* pArg2);   // 0x0000000140E902B0
int sub_0000000140E904D0(UNIT* pArg1, int nArg2, int nArg3);   // 0x0000000140E904D0
int AIUTIL_CheckAiControlFlag(D2AiControlStrc* pArg1, unsigned short nArg2);   // 0x0000000140E90570
void AIUTIL_ToggleAiControlFlag(D2AiControlStrc* pArg1, unsigned short nArg2, int nArg3);   // 0x0000000140E905A0
int AIUTIL_HasClearMissilePath(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140E90600
int AIUTIL_IsGettingHit(UNIT* pArg1);   // 0x0000000140E90660
int AiHasSkill(UNIT* pArg1, int nArg2);   // 0x0000000140E906A0
void* sub_0000000140E92B80(Object_140E92B80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140E92B80
void* sub_0000000140E92CB0(Object_140E92CB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140E92CB0
void* sub_0000000140E92E90(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7);   // 0x0000000140E92E90
void sub_0000000140E93420(Object_140E93420* pArg1, unsigned char nArg2, void* pArg3);   // 0x0000000140E93420
void* sub_0000000140E93710(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8);   // 0x0000000140E93710
void* sub_0000000140E93890(Object_140E93890* pArg1);   // 0x0000000140E93890
void* sub_0000000140E93AB0(Object_140E93AB0* pArg1, Object_140E93AB0_2* pArg2);   // 0x0000000140E93AB0
void* sub_0000000140E93B20(Object_140E93B20* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8);   // 0x0000000140E93B20
void* sub_0000000140E93C60(Object_140E93C60* pArg1, Object_140E93C60_1* pArg2);   // 0x0000000140E93C60
void* sub_0000000140E94460(void* pArg1, Object_140E94460* pArg2);   // 0x0000000140E94460

// outside the folder
void* Min(void*, void*);   // 0x0000000140344000
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void sub_00000001403789D0(void*, void*);   // 0x00000001403789D0
void* sub_00000001403789F0(void*, void*);   // 0x00000001403789F0
void sub_000000014037F4C0(void*, void*, unsigned char);   // 0x000000014037F4C0
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* sub_0000000140385C00(void*);   // 0x0000000140385C00
void FreeBuffer_140077640(Buffer_140077640*);   // 0x00000001403871F0
void* sub_0000000140392000(void*, void*);   // 0x0000000140392000
void sub_0000000140396920(void*, void*);   // 0x0000000140396920
void sub_0000000140396AB0(void*, void*);   // 0x0000000140396AB0
void sub_0000000140396E20(void*, void*);   // 0x0000000140396E20
bool sub_00000001403B2FD0(bcErrorRecord*, const char*, ...);   // 0x00000001403B2FD0
void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
void* sub_0000000140441E50(void*);   // 0x0000000140441E50
void* Temp_140446210(void*, void*);   // 0x0000000140444380
void sub_0000000140446210(void*);   // 0x0000000140446210
void* sub_000000014048C8B0(void*);   // 0x000000014048C8B0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_000000014055BF70(void*);   // 0x000000014055BF70
void* sub_0000000140638720(void*);   // 0x0000000140638720
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
void* sub_000000014068C050(void*);   // 0x000000014068C050
void* sub_0000000140696230(void*, short*);   // 0x0000000140696230
bool sub_0000000140696260(void*, void*, void*);   // 0x0000000140696260
void sub_0000000140696470(void*, void*);   // 0x0000000140696470
void sub_0000000140696490(void*, void*);   // 0x0000000140696490
void* sub_0000000140696600(void*, void*);   // 0x0000000140696600
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_00000001406A3800(void*);   // 0x00000001406A3800
void* sub_0000000140734D30(void*);   // 0x0000000140734D30
void sub_0000000140735290(void*);   // 0x0000000140735290
void sub_0000000140735840(void*, void*);   // 0x0000000140735840
int sub_0000000140860CA0(unsigned char, int);   // 0x0000000140860CA0
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
void RoomGetClientRooms(ROOM*, ROOM***, int*);   // 0x000000014090BA80
int sub_000000014090BDD0(Object_14090BDD0*);   // 0x000000014090BDD0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
void DUNGEON_AllocDrlgDelete(ROOM*, int, int);   // 0x000000014090CBB0
int sub_000000014090D6E0(ROOM*, int, int);   // 0x000000014090D6E0
void* DUNGEON_GetRoomCoordListAtSubtile(ROOM*, int, int);   // 0x000000014090D750
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
void sub_000000014090DCB0(ROOM*, void*, void*);   // 0x000000014090DCB0
void* sub_000000014090E170(void*);   // 0x000000014090E170
void* sub_000000014090E1C0(void*);   // 0x000000014090E1C0
int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
void sub_0000000140911120(UNIT*, D2StatListStrc*, int);   // 0x0000000140911120
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT*, int);   // 0x0000000140911C30
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
D2StatListStrc* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void StatListSetStat(unsigned char, D2StatListStrc*, int, int, unsigned short);   // 0x0000000140914E10
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void sub_00000001409164B0(D2StatListStrc*, int);   // 0x00000001409164B0
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void sub_000000014093DA00(void*, void*);   // 0x000000014093DA00
void* sub_0000000140942120(void*, void*, void*);   // 0x0000000140942120
void sub_00000001409441C0(void*);   // 0x00000001409441C0
void* sub_0000000140945410(void*);   // 0x0000000140945410
void* sub_0000000140956280(void*, void*);   // 0x0000000140956280
void sub_0000000140956BD0(void*);   // 0x0000000140956BD0
void* sub_0000000140958E90(void*, void*, void*);   // 0x0000000140958E90
void sub_000000014095B0F0(void*, void*);   // 0x000000014095B0F0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
D2LevelsTxt* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D2700(UNIT*);   // 0x00000001409D2700
int sub_00000001409D2F20(void*);   // 0x00000001409D2F20
int sub_00000001409D2F70(void*);   // 0x00000001409D2F70
int sub_00000001409D30D0(void*);   // 0x00000001409D30D0
D2SkillStrc* SKILLS_GetNextSkill(D2SkillStrc*);   // 0x00000001409D4850
D2SkillStrc* SKILLS_GetLeftSkillFromSkillList(D2SkillListStrc*);   // 0x00000001409D48C0
D2SkillStrc* sub_00000001409D4A50(UNIT*, int, int);   // 0x00000001409D4A50
D2SkillStrc* SKILLS_GetHighestLevelSkillFromUnitAndId(UNIT*, int, unsigned char);   // 0x00000001409D4A80
void SKILLS_AssignSkill(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void SKILLS_SetLeftActiveSkill(UNIT*, int, int);   // 0x00000001409D52D0
void SKILLS_SetRightActiveSkill(UNIT*, int, int);   // 0x00000001409D53C0
int sub_00000001409D54B0(D2SkillStrc*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, D2SkillStrc*, int, unsigned char);   // 0x00000001409D5AE0
int SKILLS_GetSkillMode(void*);   // 0x00000001409D5EB0
int sub_00000001409D61F0(UNIT*, int);   // 0x00000001409D61F0
int SKILLS_GetClassIdFromSkillId(unsigned char, int);   // 0x00000001409D7680
int SKILLS_GetSkillRange(UNIT*, void*);   // 0x00000001409D7B90
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
int SKILLS_GetShiftedManaCosts(unsigned char, int, int);   // 0x00000001409D8850
int SKILLS_GetClassSkillId(unsigned char, int, int);   // 0x00000001409DA400
int SKILLS_GetPlayerSkillCount(unsigned char, int);   // 0x00000001409DA550
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void PATH_ClearPathingFlagAndPoints(D2DynamicPathStrc*);   // 0x00000001409E87A0
int PATH_GetNumberOfPathPoints(D2DynamicPathStrc*);   // 0x00000001409E88A0
unsigned char sub_00000001409E8AC0(Object_1409E8AC0*);   // 0x00000001409E8AC0
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
void PATH_SetDirection(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
void PATH_SetTargetPos(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
void* PATH_GetTargetUnit(D2DynamicPathStrc*);   // 0x00000001409E9240
void PATH_SetMoveTestCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E9450
int PATH_SetType(D2DynamicPathStrc*, int);   // 0x00000001409E9480
int PATH_GetType(Object_1409E96E0*);   // 0x00000001409E96E0
unsigned short PATH_GetCollidedWithMask(void*);   // 0x00000001409E9C70
void PATH_SetStepNum(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E9DD0
int PATH_GetUnitCollisionPattern(UNIT*);   // 0x00000001409E9F90
void PATH_SetUnitCollisionPattern(UNIT*, int);   // 0x00000001409E9FC0
int sub_00000001409EA830(Object_1409EA830*);   // 0x00000001409EA830
int sub_00000001409EA860(Object_1409EA860*);   // 0x00000001409EA860
bool sub_00000001409EB2E0(unsigned char, UNIT*, int, int, D2LinkCollideStrc*, UNIT**);   // 0x00000001409EB2E0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_00000001409F3B40(Object_1409F3B40*, void*);   // 0x00000001409F3B40
D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned char UnitGetAct(UNIT*);   // 0x00000001409F3F50
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
D2DynamicPathStrc* UnitGetPath(UNIT*);   // 0x00000001409F41F0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
int sub_00000001409F4750(UNIT*);   // 0x00000001409F4750
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F48D0(void*, int);   // 0x00000001409F48D0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5900(void*);   // 0x00000001409F5900
int sub_00000001409F5A80(void*);   // 0x00000001409F5A80
void sub_00000001409F5BD0(UNIT*, int);   // 0x00000001409F5BD0
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
void UNITS_SetUsedSkill(UNIT*, D2SkillStrc*, int);   // 0x00000001409F6540
bool sub_00000001409F6620(UNIT*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F68C0(UNIT*);   // 0x00000001409F68C0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
D2ItemCellStrc sub_00000001409F7610(UNIT*);   // 0x00000001409F7610
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
void UNITS_SetTargetUnitForDynamicUnit(UNIT*, void*);   // 0x00000001409F7A00
int UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
int sub_00000001409F8BB0(void*);   // 0x00000001409F8BB0
unsigned char sub_00000001409F8CE0(UNIT*);   // 0x00000001409F8CE0
void UNITS_StoreOwner(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80
int sub_00000001409FBDE0(UNIT*, int, int);   // 0x00000001409FBDE0
int UNITS_GetAttackRate(void*);   // 0x00000001409FCE30
int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int UNITS_TestCollisionWithUnit(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
int UNITS_TestCollisionByCoordinates(UNIT*, int, int, int);   // 0x00000001409FE570
int sub_00000001409FF570(UNIT*);   // 0x00000001409FF570
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940
void UNITS_SetOverlay(void*, int, int);   // 0x00000001409FFC40
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560
int sub_0000000140A35850(ROOM*, int, int, int, int);   // 0x0000000140A35850
void sub_0000000140A35FA0(void*, int, int, int);   // 0x0000000140A35FA0
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
ROOM* COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void UNITROOM_RemoveUnitFromRoom(UNIT*);   // 0x0000000140A81840
D2ObjectsTxt* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
D2HirelingTxt* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int DATATBLS_GetMonsterChainInfo(unsigned char, int, int*, int*);   // 0x0000000140A8D450
int sub_0000000140A8D7B0(unsigned char, int, int);   // 0x0000000140A8D7B0
void* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
void* sub_0000000140A8FA20(void*);   // 0x0000000140A8FA20
bool sub_0000000140ADBB00(unsigned char);   // 0x0000000140ADBB00
void sub_0000000140ADBB40(unsigned char, void*, void*);   // 0x0000000140ADBB40
int MONSTERS_IsUndead(UNIT*);   // 0x0000000140ADBC60
int MONSTERS_IsBoss(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int MONSTERS_IsPrimeEvil(void*);   // 0x0000000140ADC020
unsigned char sub_0000000140ADC090(void*);   // 0x0000000140ADC090
void MONSTERS_GetMinionSpawnInfo(void*, void*, void*, void*, void*, int, void*);   // 0x0000000140ADC300
void sub_0000000140ADCE90(void*, void*, void*);   // 0x0000000140ADCE90
int sub_0000000140ADD550(unsigned char, ROOM*, int);   // 0x0000000140ADD550
int UNITFINDS_InitializeUnitFindData(unsigned char, Object_140AE6180*);   // 0x0000000140AE6180
unsigned long long sub_0000000140AE6FF0(D2UnitFindStrc*);   // 0x0000000140AE6FF0
int sub_0000000140AE7410(unsigned char, UNIT*, UNIT*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AE7590(unsigned char, UNIT*, unsigned int, int, int);   // 0x0000000140AE7590
int sub_0000000140AE79A0(unsigned char, UNIT*, UNIT*, unsigned int);   // 0x0000000140AE79A0
bool sub_0000000140B09870(const int*, const int*, const int*);   // 0x0000000140B09870
void* sub_0000000140B19280(void*, int);   // 0x0000000140B19280
void sub_0000000140B19370(void*);   // 0x0000000140B19370
int sub_0000000140B193E0(D2HoverTextStrc*);   // 0x0000000140B193E0
void sub_0000000140B3BC30(void*);   // 0x0000000140B3BC30
int GameGetNextCastId(D2GameStrc*);   // 0x0000000140B99640
void sub_0000000140BC6210(D2GameStrc*, UNIT*, UNIT*, const char*, int, const char*, int, bool);   // 0x0000000140BC6210
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int PLAYER_IsBusy(void*);   // 0x0000000140BE1CB0
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
UNIT* sub_0000000140BE2AC0(UNIT*);   // 0x0000000140BE2AC0
void D2GAME_AssignSkill(UNIT*, int, unsigned int, int);   // 0x0000000140BEF0B0
void* SKILLS_ApplyStateEffect(void*);   // 0x0000000140BF07A0
void* D2GAME_CreateMissile(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
void sub_0000000140BF28F0(void*, int, int, int);   // 0x0000000140BF28F0
void* SKILLS_FindCorpseNearTarget(Object_140BF45A0_3*, void*, UNIT*, int, int);   // 0x0000000140BF45A0
int SKILLS_StartSkill(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140BF5540
int sub_0000000140BF58D0(Object_140BF58D0*, UNIT*, int, int, int);   // 0x0000000140BF58D0
int SKILLS_ExecuteSkill(D2GameStrc*, UNIT*, int, int, int, int, int);   // 0x0000000140BF59E0
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2ModeChangeStrc*);   // 0x0000000140C16DB0
int D2GAME_ModeChange(D2GameStrc*, D2ModeChangeStrc*, int);   // 0x0000000140C16F40
void MONSTERMODE_SetVelocityParams(D2AiParamStrc*, int, int, unsigned char);   // 0x0000000140C17420
void SUNITDMG_KillMonster(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void sub_0000000140C77B90(void*, void*);   // 0x0000000140C77B90
void D2GAME_PACKETS_SendPacket0x27(void*, void*);   // 0x0000000140C787E0
UNIT* ClientGetControlUnit(D2ClientStrc*, int);   // 0x0000000140C82910
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int EVENT_GetEventFrame(void*, void*, int, int);   // 0x0000000140C94950
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void GameFreeUnit(D2GameStrc*, UNIT*);   // 0x0000000140C98F80
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* sub_0000000140C99B60(void*, void*, void*);   // 0x0000000140C99B60
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void* SUNIT_GetLastAttacker(void*, void*);   // 0x0000000140C99DF0
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void SUNIT_ValidateTargetUnit(void*, void*);   // 0x0000000140C9B0C0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140C9D9E0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C9D9E0
int PlayerTrackMovement_ValidateMove(D2GameStrc*, UNIT*, ROOM*, int, int, int, int);   // 0x0000000140C9DF60
void SUNIT_SetAlignment(void*, unsigned char, int);   // 0x0000000140C9E540
bool sub_0000000140C9E810(void*);   // 0x0000000140C9E810
void* D2GAME_SpawnMonster(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
void* sub_0000000140CA4040(void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA4040
void* sub_0000000140CBA390(void*, void*);   // 0x0000000140CBA390
void* sub_0000000140CBA3C0(void*, void*);   // 0x0000000140CBA3C0
void* sub_0000000140CBA770(void*);   // 0x0000000140CBA770
void sub_0000000140CC0760(void*, void*, void*);   // 0x0000000140CC0760
void sub_0000000140CC2350(void*, void*);   // 0x0000000140CC2350
void sub_0000000140CC2900(void*, void*, unsigned char);   // 0x0000000140CC2900
void* sub_0000000140CC2A50(void*);   // 0x0000000140CC2A50
int sub_0000000140CC2AD0(int);   // 0x0000000140CC2AD0
void* sub_0000000140CC2BF0(void*);   // 0x0000000140CC2BF0
void* sub_0000000140CC2C00(void*);   // 0x0000000140CC2C00
void* sub_0000000140CC2C10(void*);   // 0x0000000140CC2C10
void* sub_0000000140CC2C40(void*);   // 0x0000000140CC2C40
void* sub_0000000140CC2C50(void*, void*, void*);   // 0x0000000140CC2C50
void sub_0000000140CC2E90(void*, void*);   // 0x0000000140CC2E90
void sub_0000000140CC30A0(void*);   // 0x0000000140CC30A0
void* sub_0000000140CC3BE0(void*);   // 0x0000000140CC3BE0
void* sub_0000000140CC3C80(void*);   // 0x0000000140CC3C80
void sub_0000000140CC41C0(void*, void*);   // 0x0000000140CC41C0
void* sub_0000000140CC4280(void*);   // 0x0000000140CC4280
void* sub_0000000140CC6330(void*, void*);   // 0x0000000140CC6330
void sub_0000000140CC6560(void*, void*);   // 0x0000000140CC6560
void Free(void*, void*);   // 0x0000000140CC65F0
void sub_0000000140CC66B0(void*, void*);   // 0x0000000140CC66B0
void* sub_0000000140CC67F0(void*);   // 0x0000000140CC67F0
void* sub_0000000140CC6880(void*);   // 0x0000000140CC6880
void* sub_0000000140CC6AA0(void*, void*);   // 0x0000000140CC6AA0
void* sub_0000000140CC6C30(void*, void*);   // 0x0000000140CC6C30
void* sub_0000000140CC6C60(void*, void*, void*);   // 0x0000000140CC6C60
void sub_0000000140CC6E20(void*);   // 0x0000000140CC6E20
void sub_0000000140CC6F30(void*);   // 0x0000000140CC6F30
void sub_0000000140CC7000(void*);   // 0x0000000140CC7000
void sub_0000000140CC7270(void*, void*);   // 0x0000000140CC7270
void* sub_0000000140CC7920(void*);   // 0x0000000140CC7920
void* sub_0000000140CC7940(void*);   // 0x0000000140CC7940
void* sub_0000000140CC7960(void*);   // 0x0000000140CC7960
void sub_0000000140CC7990(void*, void*);   // 0x0000000140CC7990
void sub_0000000140CC9B60(void*);   // 0x0000000140CC9B60
int sub_0000000140D771C0(UNIT*, int);   // 0x0000000140D771C0
void* PLAYERPETS_GetPetInfoFromPetGUID(void*, int);   // 0x0000000140D772D0
void sub_0000000140D77FF0(D2GameStrc*, UNIT*, void*, D2SearchStrc*, bool);   // 0x0000000140D77FF0
int sub_0000000140D78400(UNIT*, int, unsigned char);   // 0x0000000140D78400
void SUNITINACTIVE_DeleteSingleListNode(Object_140D81190*, unsigned short, unsigned short, unsigned char);   // 0x0000000140D81190
void sub_0000000140D812D0(Object_140D812D0*, unsigned short, int, unsigned char);   // 0x0000000140D812D0
int sub_0000000140D81420(void*, void*, int, int, short);   // 0x0000000140D81420
D2MonsterRegionStrc* MonsterRegion_GetByLevelId(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
int sub_0000000140D8C3A0(D2GameStrc*, ROOM*, void*, int, void*, void*, int);   // 0x0000000140D8C3A0
int QUESTS_ActiveCycler(void*, void*, void*);   // 0x0000000140D9EF90
void* sub_0000000140DECED0(void*);   // 0x0000000140DECED0
void* sub_0000000140DECF40(void*);   // 0x0000000140DECF40
void SUNITMSG_QueueMonsterPrecache(void*, unsigned short);   // 0x0000000140DEEF40
int sub_0000000140E03B80(void*);   // 0x0000000140E03B80
int sub_0000000140E03C00(void*);   // 0x0000000140E03C00
int sub_0000000140E03F50(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E03F50
void MONSTER_GetPlayerCountBonus(void*, void*, void*, void*);   // 0x0000000140E041B0
void* sub_0000000140E07BE0(UNIT*, int);   // 0x0000000140E07BE0
unsigned char sub_0000000140E07D20(UNIT*);   // 0x0000000140E07D20
int MONSTERAI_SetTargetOverride(void*, int, int);   // 0x0000000140E08080
int MonsterGetAiState(UNIT*);   // 0x0000000140E08110
int MonsterGetAiParam(UNIT*);   // 0x0000000140E08170
void MONSTERAI_ClearTargetOverride(void*);   // 0x0000000140E081D0
void sub_0000000140E09DF0(D2GameStrc*);   // 0x0000000140E09DF0
int sub_0000000140E0A070(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140E0A070
void sub_0000000140E0A8A0(D2GameStrc*, void*, void*);   // 0x0000000140E0A8A0
int sub_0000000140E0A960(D2GameStrc*, void*, UNIT**);   // 0x0000000140E0A960
void sub_0000000140E0AA20(void*, void*, void*);   // 0x0000000140E0AA20
void sub_0000000140E0B1C0(D2GameStrc*, void*, void*);   // 0x0000000140E0B1C0
int sub_0000000140E0B310(D2GameStrc*, UNIT*);   // 0x0000000140E0B310
int sub_0000000140E0B520(D2GameStrc*, UNIT*, D2CoordStrc*);   // 0x0000000140E0B520
void ACT5Q3_OnDrehyaRescued(D2GameStrc*, UNIT*);   // 0x0000000140E0B630
int sub_0000000140E0B6A0(void*, void*);   // 0x0000000140E0B6A0
int sub_0000000140E0B710(void*);   // 0x0000000140E0B710
int sub_0000000140E0B9D0(D2GameStrc*);   // 0x0000000140E0B9D0
int sub_0000000140E0BA00(void*, void*);   // 0x0000000140E0BA00
int sub_0000000140E0BA60(D2GameStrc*);   // 0x0000000140E0BA60
int sub_0000000140E0BD10(void*, void*);   // 0x0000000140E0BD10
int sub_0000000140E0BDA0(void*, void*);   // 0x0000000140E0BDA0
int sub_0000000140E0C410(void*);   // 0x0000000140E0C410
int sub_0000000140E0C5E0(D2GameStrc*, void*);   // 0x0000000140E0C5E0
void sub_0000000140E0C820(void*, void*);   // 0x0000000140E0C820
int sub_0000000140E1DDF0(unsigned char, int);   // 0x0000000140E1DDF0
int sub_0000000140E416B0(D2GameStrc*, UNIT*, unsigned short, D2SkillStrc*);   // 0x0000000140E416B0
int sub_0000000140E42AB0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E42AB0
void* sub_0000000140E710E0(D2GameStrc*, UNIT*, void*, int);   // 0x0000000140E710E0
int sub_0000000140E71410(UNIT*, UNIT*);   // 0x0000000140E71410
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720
D2PlayerEntryStrc** sub_0000000140E80040(D2GameStrc*);   // 0x0000000140E80040
int sub_0000000140E81360(D2GameStrc*, void*, UNIT*);   // 0x0000000140E81360
int sub_0000000140E90640(void*);   // 0x0000000140E90640
void sub_0000000140E92D50(void*, void*, void*, void*);   // 0x0000000140E92D50
void* sub_0000000140E93060(void*, void*);   // 0x0000000140E93060
void* sub_0000000140E935C0(void*, void*);   // 0x0000000140E935C0
void* sub_0000000140E935F0(void*, void*);   // 0x0000000140E935F0
void* sub_0000000140E93620(void*, void*);   // 0x0000000140E93620
void* sub_0000000140E93650(void*, void*);   // 0x0000000140E93650
void* sub_0000000140E93840(void*);   // 0x0000000140E93840
void* sub_0000000140E93850(void*);   // 0x0000000140E93850
void* sub_0000000140E93860(void*);   // 0x0000000140E93860
void* sub_0000000140E93870(void*);   // 0x0000000140E93870
void* sub_0000000140E93880(void*);   // 0x0000000140E93880
void* sub_0000000140E938B0(void*);   // 0x0000000140E938B0
void* sub_0000000140E938D0(void*);   // 0x0000000140E938D0
void* sub_0000000140E938F0(void*);   // 0x0000000140E938F0
void* sub_0000000140E93910(void*);   // 0x0000000140E93910
void* sub_0000000140E93920(void*);   // 0x0000000140E93920
void* sub_0000000140E93A50(void*);   // 0x0000000140E93A50
void* sub_0000000140E93A70(void*);   // 0x0000000140E93A70
bool sub_0000000140E9A100(void*, int);   // 0x0000000140E9A100
void sub_0000000140E9BB20(void*, void*, unsigned char);   // 0x0000000140E9BB20
void* sub_0000000140E9BB50(void*);   // 0x0000000140E9BB50
void* sub_0000000140E9BB70(void*, void*, void*);   // 0x0000000140E9BB70
void* sub_0000000140E9BBE0(void*);   // 0x0000000140E9BBE0
void* sub_0000000140E9BBF0(void*);   // 0x0000000140E9BBF0
void* sub_0000000140E9BC00(void*, void*);   // 0x0000000140E9BC00
void* sub_0000000140E9BC30(void*, void*, void*);   // 0x0000000140E9BC30
void* sub_0000000140E9BD00(void*);   // 0x0000000140E9BD00
void* sub_0000000140E9BDB0(void*, void*, void*, void*);   // 0x0000000140E9BDB0
void sub_0000000140E9BE70(void*, unsigned char);   // 0x0000000140E9BE70
void sub_0000000140E9BF10(void*, void*);   // 0x0000000140E9BF10
void sub_0000000140E9BF40(void*);   // 0x0000000140E9BF40
bool sub_0000000140E9BF60(void*, void*);   // 0x0000000140E9BF60
void* sub_0000000140E9BFB0(void*, void*);   // 0x0000000140E9BFB0
bool sub_0000000140E9C110(void*);   // 0x0000000140E9C110
void* sub_0000000140E9C130(void*);   // 0x0000000140E9C130
void* sub_0000000140E9C160(void*);   // 0x0000000140E9C160
void* sub_0000000140E9CD40(void*);   // 0x0000000140E9CD40
void* sub_0000000140E9CD60(void*);   // 0x0000000140E9CD60
int sub_0000000140E9FCA0(D2GameStrc*);   // 0x0000000140E9FCA0
int sub_0000000140E9FD20(D2GameStrc*, Object_140E9FD20_1*);   // 0x0000000140E9FD20
int sub_0000000140E9FDD0(void*);   // 0x0000000140E9FDD0
int sub_0000000140E9FE70(void*, void*);   // 0x0000000140E9FE70
int sub_0000000140E9FEE0(void*);   // 0x0000000140E9FEE0
void sub_0000000140E9FF20(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140E9FF20
int sub_0000000140EA03B0(D2GameStrc*, void*);   // 0x0000000140EA03B0
void sub_0000000140EA1AC0(D2GameStrc*, void*, UNIT*);   // 0x0000000140EA1AC0
void sub_0000000140EA1C60(D2GameStrc*, UNIT*);   // 0x0000000140EA1C60
int sub_0000000140EB2420(D2GameStrc*, UNIT*, int, UNIT*, int, int);   // 0x0000000140EB2420
int sub_0000000140EB2C20(unsigned char, int, ROOM*, int, int, int);   // 0x0000000140EB2C20
void* sub_0000000140EB90E0(void*, Object_140EB9970);   // 0x0000000140EB90E0
void sub_0000000140EB9630(void*, void*, void*, void*, void*);   // 0x0000000140EB9630
void* sub_0000000140EB96F0(void*);   // 0x0000000140EB96F0
void* sub_0000000140EB97F0(void*);   // 0x0000000140EB97F0
void* sub_0000000140EB9810(void*);   // 0x0000000140EB9810
int sub_0000000140ED5240(void*);   // 0x0000000140ED5240
void sub_0000000140ED5300(UNIT*, void*);   // 0x0000000140ED5300
int sub_0000000140ED5350(D2GameStrc*, UNIT*, UNIT*, UNIT*, int, D2AiTickStrc*, int, int);   // 0x0000000140ED5350
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0
int sub_0000000140ED62B0(Object_140ED62B0*, UNIT*, UNIT*, Object_140ED62B0_1*);   // 0x0000000140ED62B0
void* sub_0000000140EE7610(void*);   // 0x0000000140EE7610
int sub_0000000140EF4850(UNIT*, UNIT*);   // 0x0000000140EF4850
int AITHINK_AreUnitsInSameLevel(void*, void*);   // 0x0000000140EF7EB0
void* sub_0000000140EFD4D0(void*, void*);   // 0x0000000140EFD4D0
void* sub_0000000140EFD9C0(void*, void*, void*, void*);   // 0x0000000140EFD9C0
void* sub_0000000140EFDBB0(void*, void*);   // 0x0000000140EFDBB0
bool sub_0000000140F000A0(D2GameStrc*, UNIT*, int, int, int, unsigned char, int, unsigned char, int);   // 0x0000000140F000A0
void sub_0000000140F01A80(void*, void*, void*, void*);   // 0x0000000140F01A80
void* sub_0000000140F087E0(void*, void*, void*);   // 0x0000000140F087E0
bool sub_0000000140F088A0(void*, void*);   // 0x0000000140F088A0
void* sub_0000000140F093F0(void*, void*, void*, unsigned char);   // 0x0000000140F093F0
void* sub_0000000140F0A280(void*);   // 0x0000000140F0A280
void sub_0000000140F0A6A0(void*, void*, unsigned char);   // 0x0000000140F0A6A0
void sub_0000000140F0A810(void*, void*);   // 0x0000000140F0A810
void* sub_0000000140F0A850(void*);   // 0x0000000140F0A850
int sub_0000000140F0AA10(int);   // 0x0000000140F0AA10
int sub_0000000140F0AA20(int);   // 0x0000000140F0AA20
int sub_0000000140F0AA30(int);   // 0x0000000140F0AA30
int sub_0000000140F0AA40(int);   // 0x0000000140F0AA40
int sub_0000000140F0AA50(int);   // 0x0000000140F0AA50
void* sub_0000000140F0AC50(void*, void*, void*);   // 0x0000000140F0AC50
D2RecentTargetStrc* sub_0000000140F0AD30(D2RecentTargetStrc*, D2RecentTargetStrc*, D2IsRecentTarget);   // 0x0000000140F0AD30
void* sub_0000000140F0ADA0(void*);   // 0x0000000140F0ADA0
void* sub_0000000140F0AE90(void*);   // 0x0000000140F0AE90
void* sub_0000000140F0AEB0(void*);   // 0x0000000140F0AEB0
bool sub_0000000140F0AF80(void*, void*, void*);   // 0x0000000140F0AF80
bool sub_0000000140F0AFF0(void*, void*, void*);   // 0x0000000140F0AFF0
bool sub_0000000140F0B060(void*, void*, void*);   // 0x0000000140F0B060
void sub_0000000140F0B1D0(void*, void*, unsigned char);   // 0x0000000140F0B1D0
void* sub_0000000140F0B3D0(void*, void*, void*, void*);   // 0x0000000140F0B3D0
void* sub_0000000140F0B470(void*, void*);   // 0x0000000140F0B470
void* sub_0000000140F0B4F0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140F0B4F0
void* sub_0000000140F0B5B0(void*, void*);   // 0x0000000140F0B5B0
void* sub_0000000140F0B5E0(void*, void*, void*, void*, void*);   // 0x0000000140F0B5E0
void* sub_0000000140F0B6C0(void*, void*);   // 0x0000000140F0B6C0
void* sub_0000000140F0B730(void*, void*);   // 0x0000000140F0B730
void* sub_0000000140F0B7F0(void*, void*);   // 0x0000000140F0B7F0
void* sub_0000000140F0B8A0(void*);   // 0x0000000140F0B8A0
void* sub_0000000140F0B930(void*);   // 0x0000000140F0B930
void* sub_0000000140F0B960(void*);   // 0x0000000140F0B960
void Entries_140F0BA90(void*);   // 0x0000000140F0BA90
void* sub_0000000140F0BAC0(void*);   // 0x0000000140F0BAC0
void sub_0000000140F0BAF0(void*, void*);   // 0x0000000140F0BAF0
void sub_0000000140F0BB50(void*);   // 0x0000000140F0BB50
void sub_0000000140F0C100(void*);   // 0x0000000140F0C100
void sub_0000000140F0C140(void*);   // 0x0000000140F0C140
void sub_0000000140F0C180(void*);   // 0x0000000140F0C180
void sub_0000000140F0C1A0(void*);   // 0x0000000140F0C1A0
void* sub_0000000140F0C6F0(void*, void*);   // 0x0000000140F0C6F0
void* sub_0000000140F0C750(void*, void*);   // 0x0000000140F0C750
void* sub_0000000140F0C7E0(void*);   // 0x0000000140F0C7E0
void sub_0000000140F0C850(void*);   // 0x0000000140F0C850
unsigned short sub_0000000140F0C8B0(unsigned short);   // 0x0000000140F0C8B0
int sub_0000000140F0CE20(void*, int);   // 0x0000000140F0CE20
void sub_0000000140F0D4A0(void*, int);   // 0x0000000140F0D4A0
void* sub_0000000140F0EBA0(void*);   // 0x0000000140F0EBA0
void* sub_0000000140F0EBC0(void*);   // 0x0000000140F0EBC0
void* sub_0000000140F0EC00(void*);   // 0x0000000140F0EC00
void* sub_0000000140F0EC20(void*);   // 0x0000000140F0EC20
void* sub_0000000140F0EC40(void*);   // 0x0000000140F0EC40
void sub_0000000140F0EC60(void*);   // 0x0000000140F0EC60
void sub_0000000140F0ECC0(void*);   // 0x0000000140F0ECC0
bool sub_0000000140F0EE60(void*);   // 0x0000000140F0EE60
bool sub_0000000140F0EEA0(void*);   // 0x0000000140F0EEA0
void* sub_0000000140F0EF00(void*);   // 0x0000000140F0EF00
void* sub_0000000140F0EF30(void*);   // 0x0000000140F0EF30
void* sub_0000000140F0EF70(void*);   // 0x0000000140F0EF70
void* sub_0000000140F0EF90(void*);   // 0x0000000140F0EF90
void sub_0000000140F0F050(void*, void*);   // 0x0000000140F0F050
void sub_0000000140F0F1C0(void*, void*);   // 0x0000000140F0F1C0
void sub_0000000140F0F320(void*, void*);   // 0x0000000140F0F320
void sub_0000000140F0F450(void*, void*);   // 0x0000000140F0F450
void sub_0000000140F0F800(void*, void*);   // 0x0000000140F0F800
void* sub_0000000140F0F8C0(void*);   // 0x0000000140F0F8C0
int sub_0000000140F0FA20(void*, void*, void*);   // 0x0000000140F0FA20
int sub_0000000140F0FAD0(D2GameStrc*, UNIT*);   // 0x0000000140F0FAD0
int sub_0000000140F0FCC0(void*, void*, void*);   // 0x0000000140F0FCC0
void sub_0000000140F0FD60(void*, void*);   // 0x0000000140F0FD60
void sub_0000000140F0FDC0(void*, void*);   // 0x0000000140F0FDC0
int sub_0000000140F0FFD0(void*, void*);   // 0x0000000140F0FFD0
int sub_0000000140F25CE0(D2GameStrc*, void*);   // 0x0000000140F25CE0
int sub_0000000140F27140(void*);   // 0x0000000140F27140
int sub_0000000140F30020(void*);   // 0x0000000140F30020
void sub_0000000140F30080(void*);   // 0x0000000140F30080
int sub_0000000140F30160(void*, void*);   // 0x0000000140F30160
void sub_0000000140F301E0(void*);   // 0x0000000140F301E0
void sub_0000000140F31610(void*, void*);   // 0x0000000140F31610
int ACT3Q7_GetWandererCoordinates(D2GameStrc*, UNIT*, Object_140F318B0_1*);   // 0x0000000140F318B0
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
