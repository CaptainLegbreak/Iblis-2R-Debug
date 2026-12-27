#pragma once
// What the files of D2Common/Stats share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"

enum class GameVersion : unsigned char { Invalid = 0 };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct ACT;
struct Array_140921520;
struct D2AssertSite;
struct D2SkillStrc;
struct D2StatEntryStrc;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StatStrc;
struct D2UnitStrc;
struct Element_140921520;
struct Object_1403977E0;
struct Object_1403B12F0;
struct Object_140420460;
struct Object_140914550;
struct Object_1409148A0;
struct Object_1409148F0;
struct Object_140914910;
struct Object_140914940;
struct Object_140914C00;
struct Object_140914CC0;
struct Object_140914E60;
struct Object_140915220;
struct Object_1409156D0_2;
struct Object_140915840;
struct Object_140915950;
struct Object_140915990;
struct Object_1409166D0;
struct Object_140917C80;
struct Object_140918E60;
struct Object_14091C690;
struct Object_14091CD90;
struct Object_14091CE50;
struct Object_14091CF10;
struct Object_14091D3F0;
struct Object_14091D5B0;
struct Object_14091DAD0;
struct Object_14091DE30;
struct Object_14091DEC0;
struct Object_14091E260;
struct Object_14091E2F0;
struct Object_14091E560;
struct Object_14091E590;
struct Object_14091E680;
struct Object_14091E680_1;
struct Object_14091E830;
struct Object_14091E830_1;
struct Object_14091EA00;
struct Object_14091EA00_1;
struct Object_14091ED20;
struct Object_1409212C0;
struct Object_140922940_1;
struct Object_1409229A0;
struct Object_1409229A0_2;
struct Object_14379ECC0;
struct sub_0000000140914D20_Object;
struct sub_0000000140914D70_Object;
struct sub_0000000140914DC0_Object;
struct sub_0000000140915D60_Owner;

// States.cpp
void* sub_00000001409D1B70(void* hUnit);   // 0x00000001409D1B70
void SKILLS_GetPassiveState(void* pArg1, int nArg2, int nArg3);   // 0x00000001409D1BD0
int sub_00000001409D1C80(UNIT* pArg1, int nArg2);   // 0x00000001409D1C80
void sub_00000001409D1D40(void* pArg1, int nArg2, int nArg3);   // 0x00000001409D1D40
int StatsTestStateChanged(UNIT* pArg1, int nArg2);   // 0x00000001409D1EC0
void sub_00000001409D1F90(void* pArg1);   // 0x00000001409D1F90
int sub_00000001409D1FF0(UNIT* pArg1);   // 0x00000001409D1FF0
void sub_00000001409D2070(UNIT* pArg1, int nArg2);   // 0x00000001409D2070
int sub_00000001409D2360(unsigned char ver, int nShift);   // 0x00000001409D2360
int sub_00000001409D2420(unsigned char ver, int nShift);   // 0x00000001409D2420
int sub_00000001409D24E0(unsigned char ver, int nShift);   // 0x00000001409D24E0
int sub_00000001409D25A0(void* pArg1);   // 0x00000001409D25A0
int sub_00000001409D25F0(void* pArg1);   // 0x00000001409D25F0
int sub_00000001409D2640(unsigned char ver, int nShift);   // 0x00000001409D2640
int sub_00000001409D2700(void* pArg1);   // 0x00000001409D2700
int sub_00000001409D27A0(void* pArg1);   // 0x00000001409D27A0
int sub_00000001409D27F0(void* pArg1);   // 0x00000001409D27F0
int sub_00000001409D2840(void* pArg1);   // 0x00000001409D2840
int sub_00000001409D2890(void* pArg1);   // 0x00000001409D2890
int sub_00000001409D28E0(void* pArg1);   // 0x00000001409D28E0
int sub_00000001409D2930(void* pArg1);   // 0x00000001409D2930
int sub_00000001409D2980(void* pArg1);   // 0x00000001409D2980
int sub_00000001409D29D0(void* pArg1);   // 0x00000001409D29D0
int sub_00000001409D2A20(void* pArg1);   // 0x00000001409D2A20
int sub_00000001409D2A70(void* pArg1);   // 0x00000001409D2A70
int sub_00000001409D2AC0(void* pArg1);   // 0x00000001409D2AC0
int sub_00000001409D2B10(void* pArg1);   // 0x00000001409D2B10
int sub_00000001409D2B60(void* pArg1);   // 0x00000001409D2B60
int sub_00000001409D2BB0(void* pArg1);   // 0x00000001409D2BB0
int sub_00000001409D2C00(void* pArg1);   // 0x00000001409D2C00
int sub_00000001409D2C50(void* pArg1);   // 0x00000001409D2C50
int sub_00000001409D2CA0(void* pArg1);   // 0x00000001409D2CA0
int sub_00000001409D2CF0(unsigned char ver, int nShift);   // 0x00000001409D2CF0
int sub_00000001409D2DB0(void* pArg1, int nArg2);   // 0x00000001409D2DB0
int sub_00000001409D2ED0(void* pArg1);   // 0x00000001409D2ED0
int sub_00000001409D2F20(void* pArg1);   // 0x00000001409D2F20
int sub_00000001409D2F70(void* pArg1);   // 0x00000001409D2F70
int sub_00000001409D2FC0(unsigned char nArg1, int nArg2);   // 0x00000001409D2FC0
int sub_00000001409D3020(unsigned char nArg1, int nArg2);   // 0x00000001409D3020
int sub_00000001409D3080(void* pArg1);   // 0x00000001409D3080
int sub_00000001409D30D0(void* pArg1);   // 0x00000001409D30D0
int sub_00000001409D3120(void* pArg1);   // 0x00000001409D3120
int sub_00000001409D3170(UNIT* hUnit, int nStateFlag);   // 0x00000001409D3170
int sub_00000001409D3240(void* pArg1);   // 0x00000001409D3240
int sub_00000001409D32C0(void* pArg1);   // 0x00000001409D32C0
int sub_00000001409D3520(unsigned char ver, int nShift);   // 0x00000001409D3520

// Stats.cpp
void sub_0000000140910DA0(void* hUnit, int nArg2, void* pArg3, void* pArg4);   // 0x0000000140910DA0
void sub_0000000140911060(UNIT* hUnit);   // 0x0000000140911060
void sub_0000000140911120(UNIT* hUnit, D2StatListExStrc* hStats, int nArg3);   // 0x0000000140911120
void sub_00000001409116E0(unsigned char nArg1, D2StatListExStrc* pArg2);   // 0x00000001409116E0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc* hUnit, int nArg2);   // 0x0000000140911C30
void* sub_0000000140911CF0(UNIT* unit, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140911CF0
void* sub_0000000140911E50(void* pArg1, UNIT* unit, int nArg3);   // 0x0000000140911E50
int sub_0000000140911FB0(UNIT* unit, int nArg2);   // 0x0000000140911FB0
void sub_00000001409120C0(UNIT* unit, int nArg2, void* pArg3);   // 0x00000001409120C0
void sub_0000000140912270(UNIT* hUnit);   // 0x0000000140912270
int StatsGetCurrentStat(UNIT* hUnit, int nStat, unsigned short nLayer);   // 0x0000000140912380
void* sub_0000000140912480(UNIT* unit, int nArg2, unsigned short nArg3);   // 0x0000000140912480
int sub_0000000140912590(UNIT* hUnit, int nArg2, unsigned short nArg3);   // 0x0000000140912590
void STATLIST_SetUnitStat(UNIT* hUnit, int nArg2, int nArg3, unsigned short nArg4);   // 0x0000000140912620
void sub_00000001409127B0(UNIT* item, int nArg2, int nArg3, unsigned short nArg4);   // 0x00000001409127B0
void sub_0000000140912830(UNIT* hUnit, int nArg2, int nArg3, unsigned short nArg4);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT* hUnit, int nArg2, unsigned short nArg3);   // 0x0000000140912920
int sub_0000000140912AB0(void* hUnit, int nArg2);   // 0x0000000140912AB0
int StatsGetListWithStateOrFlag(UNIT* hUnit, int nArg2, int nArg3);   // 0x0000000140912D10
void* sub_0000000140912DF0(UNIT* hUnit, int nArg2, int nArg3);   // 0x0000000140912DF0
int sub_0000000140912F30(UNIT* hUnit, int nArg2, int nArg3, int nArg4);   // 0x0000000140912F30
void sub_0000000140912FC0(UNIT* hCloth, UNIT* hDye, int nArg3);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT* hUnit, int* pArg2);   // 0x0000000140913120
void sub_00000001409135D0(UNIT* hUnit);   // 0x00000001409135D0
int StatsGetAlignment(UNIT* hUnit);   // 0x00000001409136A0
void sub_0000000140913780(UNIT* hUnit);   // 0x0000000140913780
int sub_0000000140913800(UNIT* hUnit);   // 0x0000000140913800
void sub_0000000140913890(UNIT* hUnit);   // 0x0000000140913890
void sub_0000000140913940(void* hUnit, int nState, int nArg3);   // 0x0000000140913940
unsigned int StatsGetState(UNIT* hUnit, int nState);   // 0x0000000140913CA0
void* sub_0000000140913DE0(UNIT* hUnit);   // 0x0000000140913DE0
void* sub_0000000140913EA0(UNIT* hUnit);   // 0x0000000140913EA0
void sub_0000000140913F90(UNIT* hUnit, int nArg2, float fArg3);   // 0x0000000140913F90
void sub_00000001409142A0(UNIT* hUnit);   // 0x00000001409142A0
void sub_00000001409143F0(UNIT* hUnit);   // 0x00000001409143F0
int sub_0000000140914550(Object_140914550* hStats);   // 0x0000000140914550
int sub_00000001409145D0(void* hUnit);   // 0x00000001409145D0
void* sub_0000000140914660(int nArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140914660
void sub_00000001409147C0(unsigned char nArg1, D2StatListStrc* pArg2);   // 0x00000001409147C0
int sub_0000000140914810(D2StatListStrc* pArg1);   // 0x0000000140914810
int sub_0000000140914850(D2StatListStrc* pArg1);   // 0x0000000140914850
void* sub_00000001409148A0(Object_1409148A0* pArg1);   // 0x00000001409148A0
void sub_00000001409148F0(Object_1409148F0* pArg1, int nArg2);   // 0x00000001409148F0
void sub_0000000140914910(Object_140914910* pArg1, int nArg2, int* pArg3);   // 0x0000000140914910
void sub_0000000140914940(Object_140914940* pArg1, int nArg2, int nArg3);   // 0x0000000140914940
void sub_0000000140914970(D2StatListStrc* pArg1, int nArg2, int nArg3);   // 0x0000000140914970
void sub_00000001409149A0(D2StatListStrc* pArg1, int nArg2);   // 0x00000001409149A0
int sub_0000000140914A00(D2StatListStrc* pArg1);   // 0x0000000140914A00
void sub_0000000140914A40(D2StatListStrc* pArg1, int nArg2);   // 0x0000000140914A40
int sub_0000000140914A80(D2StatListStrc* pArg1);   // 0x0000000140914A80
int sub_0000000140914AB0(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3, unsigned short nArg4);   // 0x0000000140914AB0
int STATLIST_GetBaseStatValue(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, unsigned short nArg4);   // 0x0000000140914B70
void sub_0000000140914C00(Object_140914C00* hStats, int nArg2);   // 0x0000000140914C00
void SKILLS_SetFlags(D2SkillStrc* hStats, int nValue);   // 0x0000000140914C60
void sub_0000000140914CC0(Object_140914CC0* hStats, int nArg2);   // 0x0000000140914CC0
int sub_0000000140914D20(sub_0000000140914D20_Object* hStats);   // 0x0000000140914D20
int sub_0000000140914D70(sub_0000000140914D70_Object* hStats);   // 0x0000000140914D70
int sub_0000000140914DC0(sub_0000000140914DC0_Object* hStats);   // 0x0000000140914DC0
void StatListSetStat(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, unsigned short nArg5);   // 0x0000000140914E10
int sub_0000000140914E60(unsigned char nArg1, Object_140914E60* pArg2, int nArg3, int nArg4, unsigned short nArg5);   // 0x0000000140914E60
void sub_0000000140914FB0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, unsigned short nArg5, void* pArg6);   // 0x0000000140914FB0
int sub_0000000140915010(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3, int nArg4, unsigned short nArg5, void* pArg6);   // 0x0000000140915010
int sub_00000001409151A0(void* pArg1, int nArg2);   // 0x00000001409151A0
void StatListAddStat(unsigned char nArg1, Object_140915220* pArg2, int nArg3, int nArg4, unsigned short nArg5);   // 0x0000000140915220
void sub_0000000140915380(unsigned char nArg1, D2StatListStrc* pArg2);   // 0x0000000140915380
void* sub_0000000140915440(void* pArg1, int nArg2);   // 0x0000000140915440
int sub_00000001409154B0(unsigned char nArg1, void* pArg2, int nArg3);   // 0x00000001409154B0
int sub_00000001409154F0(void* hUnit, D2StatEntryStrc* pArg2, int nArg3);   // 0x00000001409154F0
int StatsGetStatsInList(void* pArg1, Object_1409156D0_2* ptBuf, int nArg3);   // 0x00000001409156D0
void sub_0000000140915840(unsigned char nArg1, void* hSumList, Object_140915840* hAddList);   // 0x0000000140915840
void sub_0000000140915950(Object_140915950* pArg1, void* pArg2);   // 0x0000000140915950
void sub_0000000140915990(Object_140915990* pArg1, void* pArg2);   // 0x0000000140915990
int sub_00000001409159D0(D2UnitStrc* pArg1, int nArg2, int nArg3);   // 0x00000001409159D0
void sub_0000000140915AD0(UNIT* pArg1, UNIT* pArg2);   // 0x0000000140915AD0
void* sub_0000000140915D10(void* pArg1);   // 0x0000000140915D10
int sub_0000000140915D60(sub_0000000140915D60_Owner* pOwner, int nStatId);   // 0x0000000140915D60
void sub_0000000140915DB0(UNIT* pArg1, D2StatListExStrc* pArg2);   // 0x0000000140915DB0
int sub_00000001409160B0_Forward(UNIT* pUnit, void* pArg);   // 0x00000001409160B0
int StatsGetCurrentMaxHP(UNIT* pArg1);   // 0x00000001409160E0
int sub_0000000140916110(UNIT* pArg1);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT* pArg1);   // 0x0000000140916140
int StatsGetCurrentMaxDurability(void* pArg1);   // 0x0000000140916170
int sub_00000001409161B0(void* pArg1, int nArg2);   // 0x00000001409161B0
int sub_0000000140916200(void* pArg1, int nArg2);   // 0x0000000140916200
void sub_0000000140916250(UNIT* pArg1);   // 0x0000000140916250
void sub_0000000140916280(UNIT* pArg1);   // 0x0000000140916280
void sub_00000001409162B0(UNIT* pArg1);   // 0x00000001409162B0
int STATLIST_GetStatValue(unsigned char nDataFlag, D2StatListStrc* pStatList, int nStatId, unsigned short nLayer);   // 0x00000001409162E0
int sub_0000000140916320(unsigned char nArg1, void* pArg2, D2StatStrc* pArg3);   // 0x0000000140916320
void sub_0000000140916380(void* pArg1, void* hDye);   // 0x0000000140916380
int sub_0000000140916410(unsigned char nArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140916410
void sub_0000000140916460(void* p1, void* p2, int n3);   // 0x0000000140916460
int sub_00000001409164E0(unsigned char nArg1, void* pArg2);   // 0x00000001409164E0
void sub_0000000140916530(unsigned char nArg1, void* hStatsList, int nArg3);   // 0x0000000140916530
void sub_00000001409165B0(void* hStatsList, int nArg2);   // 0x00000001409165B0
int sub_0000000140916610(void* hClient);   // 0x0000000140916610
void sub_0000000140916670(void* hStatsList, int nArg2);   // 0x0000000140916670
int sub_00000001409166D0(Object_1409166D0* hStatsList);   // 0x00000001409166D0
int sub_0000000140916730(void* pArg1, int nArg2, void* pArg3, int nArg4);   // 0x0000000140916730
int sub_0000000140916770(UNIT* pArg1, int nArg2, void* pArg3, int nArg4);   // 0x0000000140916770
int sub_0000000140916820(UNIT* pArg1, int nArg2);   // 0x0000000140916820
int sub_00000001409168D0(UNIT* hCloth, UNIT* hDye);   // 0x00000001409168D0
int sub_0000000140916BD0(UNIT* hCloth, UNIT* hDye);   // 0x0000000140916BD0
void sub_0000000140916ED0(UNIT* unit, void* pArg2);   // 0x0000000140916ED0
void* sub_0000000140917B10(Object_140922940_1* pArg1, int nArg2);   // 0x0000000140917B10
void* sub_0000000140917BB0(void* pArg1, int nArg2);   // 0x0000000140917BB0
void* sub_0000000140917C80(void* pArg1, Object_140917C80* pArg2);   // 0x0000000140917C80
void* sub_0000000140917CF0(D2StatListExStrc* pArg1, int nArg2, int nArg3, UNIT* pArg4);   // 0x0000000140917CF0
bool sub_0000000140917E30(int nArg1, int nArg2);   // 0x0000000140917E30
int sub_0000000140917ED0(D2StatListExStrc* pArg1, int nArg2);   // 0x0000000140917ED0
int sub_0000000140918E60(D2StatListExStrc* pArg1, int nArg2, Object_140918E60* pArg3, void* pArg4);   // 0x0000000140918E60
void sub_0000000140919340(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3, int nArg4, UNIT* pArg5);   // 0x0000000140919340
void sub_00000001409198D0(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, int nArg4, unsigned short nArg5);   // 0x00000001409198D0
void sub_0000000140919970(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, unsigned short nArg5);   // 0x0000000140919970
int sub_0000000140919A00(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, unsigned short nArg4);   // 0x0000000140919A00
int sub_0000000140919A70(unsigned char nArg1, D2StatListStrc* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140919A70
void* sub_0000000140919B40(D2StatListExStrc* pArg1, int dwState);   // 0x0000000140919B40
void* sub_0000000140919C60(D2StatListExStrc* pArg1, int nArg2);   // 0x0000000140919C60
long long sub_000000014091C4F0(void* pArg1, void* pArg2);   // 0x000000014091C4F0
bool sub_000000014091C5A0(void*, void*, void*);   // 0x000000014091C5A0
void sub_000000014091C690(Object_14091C690** pArg1, void* pArg2, unsigned char nArg3);   // 0x000000014091C690
void sub_000000014091C710(void* pArg1);   // 0x000000014091C710
void sub_000000014091C760(void* pArg1);   // 0x000000014091C760
void sub_000000014091CD90(Object_14091CD90* pArg1, Object_14091CD90* pArg2, unsigned char nArg3);   // 0x000000014091CD90
void* sub_000000014091CE50(void* pArg1, void* pArg2, Object_14091CE50* pArg3, unsigned char nArg4);   // 0x000000014091CE50
void* sub_000000014091CF10(void* pArg1, void* pArg2, Object_14091CF10* pArg3, unsigned char nArg4);   // 0x000000014091CF10
int sub_000000014091D2A0(void* pArg1);   // 0x000000014091D2A0
void* sub_000000014091D3F0(Object_14091D3F0* pArg1, void* pArg2);   // 0x000000014091D3F0
void* sub_000000014091D5B0(Object_14091D5B0* pArg1, Object_14091D5B0* pArg2, void* pArg3, unsigned char nArg4);   // 0x000000014091D5B0
void* sub_000000014091D9E0(void*, void*, void*);   // 0x000000014091D9E0
void* sub_000000014091DAD0(Object_14091DAD0* pArg1, Object_14091DAD0* pArg2, int* pArg3);   // 0x000000014091DAD0
void sub_000000014091DD80(void*);   // 0x000000014091DD80
void* sub_000000014091DE30(Object_14091DE30* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x000000014091DE30
void* sub_000000014091DEC0(Object_14091DEC0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x000000014091DEC0
void* sub_000000014091E260(Object_14091E260* pArg1);   // 0x000000014091E260
void* sub_000000014091E2F0(Object_14091E2F0* pArg1);   // 0x000000014091E2F0
void sub_000000014091E560(Object_14091E560* pArg1);   // 0x000000014091E560
void sub_000000014091E590(Object_14091E590* pArg1);   // 0x000000014091E590
void* sub_000000014091E680(Object_14091E680* pArg1, Object_14091E680_1* pArg2);   // 0x000000014091E680
void* sub_000000014091E830(Object_14091E830* pArg1, Object_14091E830_1* pArg2);   // 0x000000014091E830
void* sub_000000014091EA00(Object_14091EA00* pArg1, Object_14091EA00_1* pArg2);   // 0x000000014091EA00
void* sub_000000014091ED20(Object_14091ED20** pArg1);   // 0x000000014091ED20
bool sub_00000001409212C0(Object_1409212C0* pArg1);   // 0x00000001409212C0
void sub_0000000140921520(Array_140921520* pThis, Array_140921520* pOther);   // 0x0000000140921520
void* sub_0000000140922940(Object_140922940_1* pArg1);   // 0x0000000140922940
void* sub_00000001409229A0(Object_1409229A0_2* pArg1, Object_1409229A0* pArg2);   // 0x00000001409229A0
void* sub_0000000140922B20(int** pArg1, int* pArg2, int* pArg3);   // 0x0000000140922B20
int sub_0000000140922BE0(void*** pArg1, void** pArg2, void* pArg3);   // 0x0000000140922BE0

// outside the folder
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
void sub_000000014037F3C0(int*, int*, unsigned char);   // 0x000000014037F3C0
void* sub_00000001403857A0(void*);   // 0x00000001403857A0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
bool sub_00000001403AE2F0(D2AssertSite*, const char*, ...);   // 0x00000001403AE2F0
void* sub_00000001403B12F0(Object_1403B12F0*);   // 0x00000001403B12F0
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_0000000140441E50(void*);   // 0x0000000140441E50
void sub_000000014046CB80(void*);   // 0x000000014046CB80
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
void sub_000000014059C2D0(void*);   // 0x000000014059C2D0
void* sub_000000014070C780(void*);   // 0x000000014070C780
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
bool sub_000000014091C3B0(void*, void*);   // 0x000000014091C3B0
bool sub_000000014091C420(void*, void*);   // 0x000000014091C420
bool sub_000000014091C480(Array_140921520*, Array_140921520*);   // 0x000000014091C480
void* sub_000000014091C5F0(void*);   // 0x000000014091C5F0
void* sub_000000014091C620(void*);   // 0x000000014091C620
void sub_000000014091C920(Array_140921520*, void*, void*, unsigned char);   // 0x000000014091C920
void sub_000000014091CBF0(void*, void*, unsigned char);   // 0x000000014091CBF0
void* sub_000000014091D1D0(void*);   // 0x000000014091D1D0
void sub_000000014091D1E0(void*, void*);   // 0x000000014091D1E0
void sub_000000014091D260(void*, void*);   // 0x000000014091D260
void* sub_000000014091D2B0(void*, void*);   // 0x000000014091D2B0
void* sub_000000014091D2F0(void*, void*);   // 0x000000014091D2F0
void* sub_000000014091D560(void*);   // 0x000000014091D560
void* sub_000000014091D570(void*, void*, void*);   // 0x000000014091D570
void* sub_000000014091D750(void*, void*, void*, unsigned char);   // 0x000000014091D750
void* sub_000000014091D820(void*, void*, void*, unsigned char);   // 0x000000014091D820
void* sub_000000014091D8F0(void*, void*, void*);   // 0x000000014091D8F0
void* sub_000000014091D980(void*);   // 0x000000014091D980
void* sub_000000014091DBC0(void*, void*);   // 0x000000014091DBC0
void* sub_000000014091DBF0(void*, void*);   // 0x000000014091DBF0
void* sub_000000014091DC20(void*, void*);   // 0x000000014091DC20
void* sub_000000014091DC50(void*, void*);   // 0x000000014091DC50
void* sub_000000014091DF50(void*);   // 0x000000014091DF50
void sub_000000014091DFE0(void*, void*);   // 0x000000014091DFE0
void** sub_000000014091E070(void**, void*);   // 0x000000014091E070
void* sub_000000014091E0D0(void*, void*);   // 0x000000014091E0D0
void* sub_000000014091E130(void*);   // 0x000000014091E130
void* sub_000000014091E1D0(void*);   // 0x000000014091E1D0
void* sub_000000014091E200(void*, void*);   // 0x000000014091E200
void sub_000000014091E3F0(void*);   // 0x000000014091E3F0
void sub_000000014091E490(void*);   // 0x000000014091E490
void sub_000000014091E4D0(void*);   // 0x000000014091E4D0
void sub_000000014091E510(void*);   // 0x000000014091E510
void sub_000000014091E530(void*);   // 0x000000014091E530
void* sub_000000014091E600(void*, void*);   // 0x000000014091E600
void* sub_000000014091E6C0(void*, void*);   // 0x000000014091E6C0
void* sub_000000014091E780(void*, void*);   // 0x000000014091E780
void* sub_000000014091EBA0(void*, void*);   // 0x000000014091EBA0
void* sub_000000014091ECB0(void*);   // 0x000000014091ECB0
void* sub_000000014091ECD0(void*);   // 0x000000014091ECD0
void* sub_000000014091ED50(void*);   // 0x000000014091ED50
void sub_0000000140920D40(void*, void*);   // 0x0000000140920D40
void sub_0000000140921060(void*, void*);   // 0x0000000140921060
void sub_00000001409210A0(void*, void*);   // 0x00000001409210A0
void sub_00000001409211E0(void*, void*);   // 0x00000001409211E0
bool sub_0000000140921300(void*);   // 0x0000000140921300
void sub_0000000140922240(Array_140921520*, Element_140921520*);   // 0x0000000140922240
void* sub_0000000140922660(void*);   // 0x0000000140922660
void* sub_00000001409226A0(void*);   // 0x00000001409226A0
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void sub_0000000140922720(void*);   // 0x0000000140922720
void* sub_0000000140922780(void*);   // 0x0000000140922780
void* sub_00000001409227A0(void*);   // 0x00000001409227A0
bool sub_0000000140922900(void*);   // 0x0000000140922900
void* sub_0000000140922970(void*);   // 0x0000000140922970
void* sub_0000000140922A60(void*, void*);   // 0x0000000140922A60
void* sub_0000000140922CC0(void*, void*, void*, void*);   // 0x0000000140922CC0
void* sub_0000000140923110(void*, void*, void*, void*);   // 0x0000000140923110
void sub_00000001409235C0(void*, void*);   // 0x00000001409235C0
void sub_00000001409236F0(void*, void*);   // 0x00000001409236F0
void sub_00000001409239E0(void*, void*);   // 0x00000001409239E0
void* sub_0000000140923AA0(void*);   // 0x0000000140923AA0
int DataTablesGetNumStateBlocks(unsigned char);   // 0x00000001409D4040
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
ACT* UnitGetDrlgAct(UNIT*);   // 0x00000001409F3FA0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40
void sub_00000001409F4E90(UNIT*, void*);   // 0x00000001409F4E90
int sub_0000000140A0A6C0(void*, int*);   // 0x0000000140A0A6C0
void* sub_0000000140A2E750();   // 0x0000000140A2E750
unsigned char ItemGetBodyLoc(UNIT*);   // 0x0000000140A3F330
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
int sub_0000000140B1ACA0(int, int, int, int*, int*, int*);   // 0x0000000140B1ACA0
void* sub_000000014379ECC0(Object_14379ECC0*, void*, int, int, int, int);   // 0x000000014379ECC0
