#pragma once
// What the files of D2Client/Core share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Common/Inlines.h"
#include "D2R/Drlg.h"
#include "D2R/ItemData.h"
#include <intrin.h>
#include "D2R/Records.h"
#include "D2UI/UISystem.h"
#include "D2UI/Widgets.h"

enum class GameVersion : unsigned char { Invalid = 0, Classic = 1, First = Classic, Expansion = 2, Garden = 3, Last = Garden };
enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE, UNIT_ROOMTILE = UNIT_TILE, NUM_UNITTYPE };
enum class E8 : unsigned char {};

struct Array_140360130;
struct Array_1403ED7A0;
struct Buffer;
struct D2AssertArgsStrc;
struct D2AssertSite;
struct D2DetailedAssertSite;
struct D2Record140F0C810Strc;
struct D2Record14131BB30Strc;
struct Element_140360130;
struct FJSONUtils;
struct IAllocator_415AEB00;
struct Item_140CB4170;
struct Object_14005FB40;
struct Object_14033A630;
struct Object_14033C620;
struct Object_140345970;
struct Object_1403499E0_2;
struct Object_140349F90_1;
struct Object_14034B9C0;
struct Object_14034BAE0;
struct Object_14034CA90_1;
struct Object_14034D040;
struct Object_14034D170;
struct Object_14034D690;
struct Object_14034D850;
struct Object_1403500F0;
struct Object_140350120;
struct Object_140350150;
struct Object_140350180;
struct Object_1403501B0;
struct Object_1403501E0;
struct Object_140350210;
struct Object_140350240;
struct Object_140350AB0;
struct Object_140350F30;
struct Object_140350FB0;
struct Object_140351030;
struct Object_1403511B0;
struct Object_140351230;
struct Object_1403512B0;
struct Object_140351330;
struct Object_140351460;
struct Object_1403514C0;
struct Object_140351520;
struct Object_140351640;
struct Object_1403516A0;
struct Object_140351700;
struct Object_140351760;
struct Object_1403518B0;
struct Object_140351970;
struct Object_140351970_1;
struct Object_140351A20;
struct Object_140351A20_1;
struct Object_140351AD0;
struct Object_140351AD0_1;
struct Object_140351CE0;
struct Object_140351CE0_1;
struct Object_140351D90;
struct Object_140351D90_1;
struct Object_140351E40;
struct Object_140351E40_1;
struct Object_140351EF0;
struct Object_140351EF0_1;
struct Object_140352C00_1;
struct Object_140352D00;
struct Object_140353270;
struct Object_140354060;
struct Object_140354240;
struct Object_140354240_1;
struct Object_140354280;
struct Object_1403543D0;
struct Object_140354440;
struct Object_140354440_1;
struct Object_1403544A0;
struct Object_1403544E0;
struct Object_1403544E0_1;
struct Object_140354540;
struct Object_140354580;
struct Object_140354580_1;
struct Object_1403545E0;
struct Object_140354760;
struct Object_140354760_1;
struct Object_1403547C0;
struct Object_140354800;
struct Object_140354800_1;
struct Object_140354860;
struct Object_1403548A0;
struct Object_1403548A0_1;
struct Object_140354960;
struct Object_1403549C0;
struct Object_140354A00;
struct Object_140355450;
struct Object_1403554F0;
struct Object_140355830;
struct Object_1403558F0;
struct Object_1403559D0;
struct Object_140355A00;
struct Object_140355A00_1;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140355B40;
struct Object_140355B70;
struct Object_140355C80;
struct Object_140355CC0;
struct Object_140355D20;
struct Object_140355D60;
struct Object_140355DA0;
struct Object_140355F60;
struct Object_1403569B0;
struct Object_140356B00;
struct Object_140356B90;
struct Object_140356BE0;
struct Object_140356BE0_1;
struct Object_140356C30;
struct Object_140356C30_1;
struct Object_140356C80;
struct Object_140356C80_1;
struct Object_140356D70;
struct Object_140356D70_1;
struct Object_140356DC0;
struct Object_140356DC0_1;
struct Object_140356E10;
struct Object_140356E10_1;
struct Object_1403574F0;
struct Object_1403575C0_1;
struct Object_1403575C0_2;
struct Object_140357610;
struct Object_140357640;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140357740_1;
struct Object_140357740_2;
struct Object_140357790_1;
struct Object_14035C3D0;
struct Object_14035C520;
struct Object_14035C5D0;
struct Object_14035C9C0;
struct Object_14035CA20;
struct Object_14035CC50;
struct Object_14035CD90;
struct Object_14035CE10;
struct Object_14035D420;
struct Object_14035D560;
struct Object_14035DA60;
struct Object_14035DCE0;
struct Object_14035E150;
struct Object_14035E170;
struct Object_14035E1B0;
struct Object_14035E550;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_14035EE50;
struct Object_14035EE80;
struct Object_14035EEB0;
struct Object_14035EEE0;
struct Object_14035EF10;
struct Object_14035EF40;
struct Object_14035EF70;
struct Object_14035EFA0;
struct Object_14035F520;
struct Object_14035F520_1;
struct Object_1403621C0_1;
struct Object_1403635A0;
struct Object_1403A9760;
struct Object_1403A9870;
struct Object_1403A9960;
struct Object_1403A9A40;
struct Object_1403A9AD0;
struct Object_1403AAF30;
struct Object_1403AAF70;
struct Object_1403ABEB0;
struct Object_1403AC0B0;
struct Object_1403AC290;
struct Object_1403AC370;
struct Object_1403AC3E0;
struct Object_1403E7460;
struct Object_1403E75A0;
struct Object_1403E75A0_3;
struct Object_1403E7730;
struct Object_1403E7CD0;
struct Object_1403E7DB0;
struct Object_1403E8B60_1;
struct Object_1403EB5F0_1;
struct Object_1403EBBF0_Arg3;
struct Object_140487CB0;
struct Object_1404884E0;
struct Object_140488790;
struct Object_140906290;
struct Object_14102D080;
struct Object_1415B00B0;
struct Object_1419753B0;
struct Object_141985790;
struct Object_1419CFA70;
struct Object_1419CFAF0;
struct ProfilerBuffer;
struct ProfilerContext;
struct Setting_0000000140093760;
struct String_140BBDA90;
struct Vector_140363AB0;
struct sub_00000001403568A0_Object;
struct sub_0000000140362550_Pair;
struct sub_00000001403A97C0_Object;

// EventSystem.cpp
void* sub_00000001403E7460(Object_1403E7460* pArg1, void* pArg2);   // 0x00000001403E7460
void* sub_00000001403E74B0(int* pArg1, void* pArg2);   // 0x00000001403E74B0
void* sub_00000001403E75A0(Object_1403E75A0* pArg1, Object_1403E75A0_3* pArg2);   // 0x00000001403E75A0
void* sub_00000001403E76A0(int* pArg1, void* pArg2);   // 0x00000001403E76A0
void sub_00000001403E7730(Object_1403E7730* pArg1);   // 0x00000001403E7730
void* EventSystemUpdate(void* pArg1, int* pArg2);   // 0x00000001403E7770
void* sub_00000001403E7990(int nArg1, void* handler);   // 0x00000001403E7990
void sub_00000001403E7B90(int nArg1, void* pArg2);   // 0x00000001403E7B90
void sub_00000001403E7CD0(Object_1403E7CD0* pTbl, int nArg2, int nArg3);   // 0x00000001403E7CD0
void sub_00000001403E7DB0(Object_1403E7DB0* pTbl, int nArg2);   // 0x00000001403E7DB0
void sub_00000001403E7E40();   // 0x00000001403E7E40
void sub_00000001403E7E80();   // 0x00000001403E7E80
bool sub_00000001403E7F20(int nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x00000001403E7F20
void sub_00000001403E8680(void* pArg1);   // 0x00000001403E8680
void EventSystemRun(void* pArg1);   // 0x00000001403E8700
int sub_00000001403EB1D0(int* pArg1, int* pArg2);   // 0x00000001403EB1D0
bool sub_00000001403EB5F0(Object_1403EB5F0_1* pArg1, void* pArg2);   // 0x00000001403EB5F0
bool sub_00000001403EBA40(int nArg1);   // 0x00000001403EBA40
bool sub_00000001403EC890(int* pArg1, void* pArg2);   // 0x00000001403EC890
void* sub_00000001403ECA00(long long nArg1, double dArg2);   // 0x00000001403ECA00
void* sub_00000001403ED150(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403ED150
void sub_00000001403ED5A0(void* pArg1);   // 0x00000001403ED5A0
void* sub_00000001403EE4D0(unsigned long long nArg1);   // 0x00000001403EE4D0
void* sub_00000001403EE5A0();   // 0x00000001403EE5A0

// NetEaseAnticheat.cpp
void sub_00000001403A9760(Object_1403A9760* pArg1);   // 0x00000001403A9760
void sub_00000001403A97C0(sub_00000001403A97C0_Object* pObject);   // 0x00000001403A97C0
void sub_00000001403A9870(Object_1403A9870* pArg1, void* pArg2);   // 0x00000001403A9870
void sub_00000001403A98F0(void* pArg1);   // 0x00000001403A98F0
void sub_00000001403A9960(Object_1403A9960* pArg1, void* pArg2);   // 0x00000001403A9960
void* sub_00000001403A9A40(Object_1403A9A40* pArg1);   // 0x00000001403A9A40
void sub_00000001403A9AD0(Object_1403A9AD0* pArg1);   // 0x00000001403A9AD0
void* sub_00000001403AACE0(void*);   // 0x00000001403AACE0
void sub_00000001403AAF30(Object_1403AAF30* pArg1);   // 0x00000001403AAF30
void sub_00000001403AAF70(Object_1403AAF70* pArg1);   // 0x00000001403AAF70
void sub_00000001403ABBD0(Object_1403AC290* pArg1);   // 0x00000001403ABBD0
void sub_00000001403ABEB0(Object_1403ABEB0* pArg1);   // 0x00000001403ABEB0
void sub_00000001403AC0B0(Object_1403AC0B0* pArg1);   // 0x00000001403AC0B0
void* sub_00000001403AC100(void*, void*);   // 0x00000001403AC100
void* sub_00000001403AC290(Object_1403AC290* pArg1, void* pArg2);   // 0x00000001403AC290
bool sub_00000001403AC370(Object_1403AC370* pArg1);   // 0x00000001403AC370
void* sub_00000001403AC3E0(Object_1403AC3E0* pArg1, void* pArg2);   // 0x00000001403AC3E0

// Video.cpp
void sub_00000001404871B0(unsigned int nArg1);   // 0x00000001404871B0
unsigned char sub_0000000140487340(unsigned char nArg1);   // 0x0000000140487340
void sub_00000001404873C0(int nArg1);   // 0x00000001404873C0
void* sub_0000000140487BC0();   // 0x0000000140487BC0
void sub_0000000140487CB0(ProgressionVideoHelperWidget* pThis);   // 0x0000000140487CB0
bool sub_0000000140488450(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140488450
void* sub_00000001404884E0(Object_1404884E0* pArg1, void* pArg2);   // 0x00000001404884E0
int sub_0000000140488580(void* pArg1);   // 0x0000000140488580
bool sub_0000000140488600(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140488600
bool sub_00000001404886E0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x00000001404886E0
void* Object_140488A50(ProgressionVideoHelperWidget* pThis, void* pArg2, void* pArg3);   // 0x0000000140488790

// WinMain.cpp
void* sub_0000000140348450(void* pArg1, int nArg2, void* pArg3);   // 0x0000000140348450
void* sub_0000000140348540();   // 0x0000000140348540
void* sub_0000000140348580();   // 0x0000000140348580
void* sub_00000001403485C0();   // 0x00000001403485C0
int sub_0000000140348600();   // 0x0000000140348600
void sub_0000000140348640();   // 0x0000000140348640
void sub_00000001403486C0(int nArg1);   // 0x00000001403486C0
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140348800();   // 0x0000000140348800
void* sub_0000000140348860();   // 0x0000000140348860
void* sub_0000000140348910(void* pArg1);   // 0x0000000140348910
void* sub_0000000140348A60(void* pArg1);   // 0x0000000140348A60
void* sub_0000000140348B30(void* pArg1);   // 0x0000000140348B30
void* sub_0000000140348B90(int nIndex);   // 0x0000000140348B90
void sub_00000001403494C0();   // 0x00000001403494C0
void sub_0000000140349BD0();   // 0x0000000140349BD0
int sub_0000000140349F90(int nArg1, void* pArg2, Object_140349F90_1* pArg3);   // 0x0000000140349F90
int sub_000000014034A990();   // 0x000000014034A990
void* sub_000000014034B540(void** pArg1, void* pArg2);   // 0x000000014034B540
void* sub_000000014034B5E0(void** pArg1, void* pArg2);   // 0x000000014034B5E0
void* sub_000000014034B620(void* pArg1, void* pArg2);   // 0x000000014034B620
void* sub_000000014034B9C0(Object_14034B9C0* pArg1, void* pArg2, void* pArg3);   // 0x000000014034B9C0
void* sub_000000014034BAE0(Object_14034BAE0* pArg1, void* pArg2, void* pArg3);   // 0x000000014034BAE0
void* sub_000000014034BBC0(void** pArg1, void* pArg2);   // 0x000000014034BBC0
void* sub_000000014034BC00(void* pArg1, void* pArg2);   // 0x000000014034BC00
void* sub_000000014034CA90(Object_14034CA90_1* pArg1, void* pArg2, void* pArg3);   // 0x000000014034CA90
bool sub_000000014034CF20(void* pArg1, void* pArg2);   // 0x000000014034CF20
bool sub_000000014034CF70(void* pArg1, void* pArg2);   // 0x000000014034CF70
bool sub_000000014034CFD0(void* pArg1, void* pArg2);   // 0x000000014034CFD0
long long sub_000000014034CFE0(void* pArg1, void* pArg2);   // 0x000000014034CFE0
void* sub_000000014034D040(Object_14034D040* pArg1, void* pArg2);   // 0x000000014034D040
void* sub_000000014034D170(Object_14034D170* pArg1, void* pArg2, void* pArg3);   // 0x000000014034D170
void sub_000000014034D200(D2DetailedAssertSite* pArg1, void* pArg2, void* pArg3);   // 0x000000014034D200
void sub_000000014034D690(Object_14034D690* pArg1, void* pArg2);   // 0x000000014034D690
void sub_000000014034D850(Object_14034D850* pArg1, void** pArg2);   // 0x000000014034D850
void* sub_000000014034DD50(void* pArg1, void* pArg2);   // 0x000000014034DD50
void sub_000000014034DEB0(void* pArg1, void* pArg2);   // 0x000000014034DEB0
void* sub_000000014034FF90(Object_14035E5A0* pArg1, void* pArg2, Object_14035E5E0* pArg3);   // 0x000000014034FF90
void* sub_00000001403500F0(Object_1403500F0* pArg1);   // 0x00000001403500F0
void* sub_0000000140350120(Object_140350120* pArg1);   // 0x0000000140350120
void* sub_0000000140350150(Object_140350150* pArg1);   // 0x0000000140350150
void* sub_0000000140350180(Object_140350180* pArg1);   // 0x0000000140350180
void* sub_00000001403501B0(Object_1403501B0* pArg1);   // 0x00000001403501B0
void* sub_00000001403501E0(Object_1403501E0* pArg1);   // 0x00000001403501E0
void* sub_0000000140350210(Object_140350210* pArg1);   // 0x0000000140350210
void* sub_0000000140350240(Object_140350240* pArg1);   // 0x0000000140350240
void* sub_0000000140350270(void* pArg1);   // 0x0000000140350270
void sub_0000000140350670(void* pArg1, void* pArg2);   // 0x0000000140350670
void sub_0000000140350AB0(Object_140350AB0* pArg1, void* pArg2);   // 0x0000000140350AB0
bool sub_0000000140350C00(void* pArg1, void* pArg2, void* pArg3, int nArg4);   // 0x0000000140350C00
bool sub_0000000140350C50(void* pArg1, void* pArg2, unsigned char* pArg3, void* pArg4, int nArg5);   // 0x0000000140350C50
bool sub_0000000140350D70(Object_14035E5E0* pArg1, Object_14035E5E0* pArg2);   // 0x0000000140350D70
void sub_0000000140350EF0(int** pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140350EF0
void sub_0000000140350F30(Object_140350F30* pArg1, void* pArg2);   // 0x0000000140350F30
void sub_0000000140350FB0(Object_140350FB0* pArg1, void* pArg2);   // 0x0000000140350FB0
void sub_0000000140351030(Object_140351030* pArg1, void* pArg2);   // 0x0000000140351030
void sub_00000001403511B0(Object_1403511B0* pArg1, void* pArg2);   // 0x00000001403511B0
void sub_0000000140351230(Object_140351230* pArg1, void* pArg2);   // 0x0000000140351230
void sub_00000001403512B0(Object_1403512B0* pArg1, void* pArg2);   // 0x00000001403512B0
void sub_0000000140351330(Object_140351330* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);   // 0x0000000140351330
void sub_0000000140351460(Object_140351460* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140351460
void sub_00000001403514C0(Object_1403514C0* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403514C0
void sub_0000000140351520(Object_140351520* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140351520
void sub_0000000140351640(Object_140351640* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140351640
void sub_00000001403516A0(Object_1403516A0* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403516A0
void sub_0000000140351700(Object_140351700* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140351700
void sub_0000000140351760(Object_140351760* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140351760
void* sub_00000001403517C0(void* pArg1, unsigned char nArg2);   // 0x00000001403517C0
void* sub_00000001403517F0(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x00000001403517F0
void sub_0000000140351820(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140351820
void sub_0000000140351850(void* pArg1, void* pArg2, unsigned char nArg3);   // 0x0000000140351850
void* sub_00000001403518B0(void* pArg1, void* pArg2, Object_1403518B0* pArg3, unsigned char nArg4);   // 0x00000001403518B0
void* sub_0000000140351970(Object_140351970_1* pArg1, void* pArg2, Object_140351970* pArg3, unsigned char nArg4);   // 0x0000000140351970
void* sub_0000000140351A20(Object_140351A20_1* pArg1, void* pArg2, Object_140351A20* pArg3, unsigned char nArg4);   // 0x0000000140351A20
void* sub_0000000140351AD0(Object_140351AD0_1* pArg1, void* pArg2, Object_140351AD0* pArg3, unsigned char nArg4);   // 0x0000000140351AD0
void* sub_0000000140351CE0(Object_140351CE0_1* pArg1, Object_140351CE0_1* pArg2, Object_140351CE0* pArg3, unsigned char nArg4);   // 0x0000000140351CE0
void* sub_0000000140351D90(Object_140351D90_1* pArg1, void* pArg2, Object_140351D90* pArg3, unsigned char nArg4);   // 0x0000000140351D90
void* sub_0000000140351E40(Object_140351E40_1* pArg1, void* pArg2, Object_140351E40* pArg3, unsigned char nArg4);   // 0x0000000140351E40
void* sub_0000000140351EF0(Object_140351EF0_1* pArg1, void* pArg2, Object_140351EF0* pArg3, unsigned char nArg4);   // 0x0000000140351EF0
void sub_0000000140352040(void* pArg1, void* pArg2);   // 0x0000000140352040
void sub_0000000140352080(short* pArg1, short* pArg2);   // 0x0000000140352080
void sub_00000001403520B0(unsigned char* pArg1, unsigned char* pArg2);   // 0x00000001403520B0
void* sub_00000001403520D0(void* pArg1, void* pArg2, void* pArg3);   // 0x00000001403520D0
void* sub_0000000140352640(void** pArg1, void** pArg2);   // 0x0000000140352640
void* sub_0000000140352990(unsigned char* pArg1, unsigned char* pArg2);   // 0x0000000140352990
int sub_0000000140352C00(Object_140352C00_1* pArg1, void* pArg2);   // 0x0000000140352C00
void sub_0000000140352D00(void* pArg1, Object_140352D00* pArg2, void* pArg3);   // 0x0000000140352D00
void* sub_0000000140353270(Object_140353270* pArg1, Object_140353270* pArg2, Object_140353270* pArg3);   // 0x0000000140353270
int sub_0000000140353380(long long nArg1, long long nArg2, long long nArg3, unsigned long long nArg4, void* pArg5, unsigned long long nArg6);   // 0x0000000140353380
void sub_00000001403534A0(void*, void*);   // 0x00000001403534A0
void* sub_0000000140354060(Object_140354060* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140354060
void* sub_00000001403541B0(void** pArg1, void** pArg2);   // 0x00000001403541B0
void* sub_0000000140354240(Object_140354240* pArg1, Object_140354240_1* pArg2);   // 0x0000000140354240
void* sub_0000000140354280(Object_140354280* pArg1, void* pArg2);   // 0x0000000140354280
void* sub_00000001403542D0(void*, void*);   // 0x00000001403542D0
void* sub_0000000140354340(void*);   // 0x0000000140354340
void* sub_00000001403543D0(Object_1403543D0* pArg1, void* pArg2, void* pArg3);   // 0x00000001403543D0
void* sub_0000000140354440(Object_140354440_1* pArg1, Object_140354440* pArg2);   // 0x0000000140354440
void* sub_00000001403544A0(Object_1403544A0* pArg1);   // 0x00000001403544A0
void* sub_00000001403544E0(Object_1403544E0_1* pArg1, Object_1403544E0* pArg2);   // 0x00000001403544E0
void* sub_0000000140354540(Object_140354540* pArg1);   // 0x0000000140354540
void* sub_0000000140354580(Object_140354580_1* pArg1, Object_140354580* pArg2);   // 0x0000000140354580
void* sub_00000001403545E0(Object_1403545E0* pArg1);   // 0x00000001403545E0
void* sub_0000000140354760(Object_140354760_1* pArg1, Object_140354760* pArg2);   // 0x0000000140354760
void* sub_00000001403547C0(Object_1403547C0* pArg1);   // 0x00000001403547C0
void* sub_0000000140354800(Object_140354800_1* pArg1, Object_140354800* pArg2);   // 0x0000000140354800
void* sub_0000000140354860(Object_140354860* pArg1);   // 0x0000000140354860
void* sub_00000001403548A0(Object_1403548A0_1* pArg1, Object_1403548A0* pArg2);   // 0x00000001403548A0
void* sub_0000000140354960(Object_140354960* pArg1);   // 0x0000000140354960
void* sub_00000001403549C0(Object_1403549C0* pArg1, void* pArg2);   // 0x00000001403549C0
void* sub_0000000140354A00(Object_140354A00* pArg1, void* pArg2, void* pArg3);   // 0x0000000140354A00
void* sub_0000000140354A80(void* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140354A80
void* sub_0000000140354AF0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140354AF0
void* sub_0000000140354EC0(void* pArg1, short nArg2);   // 0x0000000140354EC0
void* sub_0000000140354EF0(void* pArg1, unsigned char nArg2);   // 0x0000000140354EF0
void* sub_0000000140354F20(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140354F20
void* sub_0000000140355450(Object_140355450* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x0000000140355450
void* sub_00000001403554F0(Object_1403554F0* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x00000001403554F0
void* sub_0000000140355550(void* pThis, void* p1, void* p2, void* p3);   // 0x0000000140355550
void* sub_00000001403555E0(void** pArg1, void** pArg2);   // 0x00000001403555E0
void* sub_0000000140355620(void** pArg1, void* pArg2);   // 0x0000000140355620
void* sub_0000000140355700(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);   // 0x0000000140355700
void* sub_00000001403557A0(void* pArg1, void* pArg2);   // 0x00000001403557A0
void* sub_0000000140355800(void* pArg1);   // 0x0000000140355800
void* sub_0000000140355830(Object_140355830* pArg1, void* pArg2);   // 0x0000000140355830
void* sub_00000001403558F0(Object_1403558F0* pArg1, void* pArg2);   // 0x00000001403558F0
void* Storage_14006E5A0_140355980(void* pArg1, void* pArg2);   // 0x0000000140355980
void* sub_00000001403559D0(Object_1403559D0* pArg1);   // 0x00000001403559D0
void* sub_0000000140355A00(Object_140355A00* pArg1, Object_140355A00_1* pArg2);   // 0x0000000140355A00
void* sub_0000000140355A50(int* pArg1, void* pArg2);   // 0x0000000140355A50
void* sub_0000000140355A80(Object_140355A80* pArg1, Object_140355A80_3* pArg2, Object_140355A80_4* pArg3);   // 0x0000000140355A80
void* sub_0000000140355B40(Object_140355B40* pArg1);   // 0x0000000140355B40
void* sub_0000000140355B70(Object_140355B70* pArg1, void* pArg2);   // 0x0000000140355B70
void* sub_0000000140355C80(Object_140355C80* pArg1);   // 0x0000000140355C80
void* sub_0000000140355CC0(Object_140355CC0* pArg1);   // 0x0000000140355CC0
void sub_0000000140355D20(Object_140355D20* pArg1);   // 0x0000000140355D20
void sub_0000000140355D60(Object_140355D60* pArg1);   // 0x0000000140355D60
void sub_0000000140355DA0(Object_140355DA0* pArg1);   // 0x0000000140355DA0
void sub_0000000140355F60(Object_140355F60* pArg1);   // 0x0000000140355F60
void sub_0000000140356130(void* pArg1);   // 0x0000000140356130
void sub_00000001403568A0(sub_00000001403568A0_Object* pObject);   // 0x00000001403568A0
void sub_00000001403569B0(Object_1403569B0* pArg1);   // 0x00000001403569B0
void sub_00000001403569F0(void** pArg1);   // 0x00000001403569F0
void sub_0000000140356A90(Object_14005FB40* pThis);   // 0x0000000140356A90
void sub_0000000140356B00(Object_140356B00* pArg1);   // 0x0000000140356B00
void sub_0000000140356B90(Object_140356B90* pArg1);   // 0x0000000140356B90
void* sub_0000000140356BE0(Object_140356BE0* pArg1, Object_140356BE0_1* pArg2);   // 0x0000000140356BE0
void* sub_0000000140356C30(Object_140356C30* pArg1, Object_140356C30_1* pArg2);   // 0x0000000140356C30
void* sub_0000000140356C80(Object_140356C80* pArg1, Object_140356C80_1* pArg2);   // 0x0000000140356C80
void* sub_0000000140356D70(Object_140356D70* pArg1, Object_140356D70_1* pArg2);   // 0x0000000140356D70
void* sub_0000000140356DC0(Object_140356DC0* pArg1, Object_140356DC0_1* pArg2);   // 0x0000000140356DC0
void* sub_0000000140356E10(Object_140356E10* pArg1, Object_140356E10_1* pArg2);   // 0x0000000140356E10
bool sub_0000000140356FE0(unsigned char nArg1);   // 0x0000000140356FE0
bool sub_0000000140357020(void** pArg1, void* pArg2);   // 0x0000000140357020
bool sub_00000001403570C0(void** pArg1, void** pArg2);   // 0x00000001403570C0
void* sub_0000000140357110(void*, void*);   // 0x0000000140357110
void* sub_0000000140357180(void*, void*);   // 0x0000000140357180
void* sub_00000001403571F0(void*, void*);   // 0x00000001403571F0
void* sub_0000000140357340(void*, void*);   // 0x0000000140357340
void* sub_00000001403573B0(void*, void*);   // 0x00000001403573B0
void* sub_0000000140357420(void*, void*);   // 0x0000000140357420
void* sub_00000001403574F0(Object_1403574F0** pArg1);   // 0x00000001403574F0
void* sub_00000001403575C0(Object_1403575C0_1* pArg1, Object_1403575C0_2* pArg2);   // 0x00000001403575C0
void* sub_0000000140357610(Object_140357610** pArg1);   // 0x0000000140357610
void* sub_0000000140357640(Object_140357640** pArg1);   // 0x0000000140357640
void* sub_0000000140357670(Object_140357670_1* pArg1, Object_140357670_2* pArg2);   // 0x0000000140357670
void* sub_00000001403576C0(Object_1403576C0_1* pArg1, Object_1403576C0_2* pArg2);   // 0x00000001403576C0
int sub_0000000140357720(unsigned char nArg1, unsigned char nArg2);   // 0x0000000140357720
void* sub_0000000140357740(Object_140357740_1* pArg1, Object_140357740_2* pArg2);   // 0x0000000140357740
void* sub_0000000140357790(Object_140357790_1* pArg1, int nArg2);   // 0x0000000140357790
void sub_0000000140357BA0(void* pArg1, ...);   // 0x0000000140357BA0
void sub_0000000140357CD0(void* pArg1, ...);   // 0x0000000140357CD0
void sub_0000000140357DD0(void* pArg1, ...);   // 0x0000000140357DD0
void sub_00000001403581E0(void* pArg1, ...);   // 0x00000001403581E0
void sub_00000001403582D0(void* pArg1, ...);   // 0x00000001403582D0
void sub_0000000140358820(void* pArg1, ...);   // 0x0000000140358820
void sub_0000000140359660(void* pArg1, ...);   // 0x0000000140359660
void sub_000000014035A110(void* pArg1, ...);   // 0x000000014035A110
void sub_000000014035A770(void* pArg1);   // 0x000000014035A770
void* sub_000000014035A7E0(void* pArg1, void* pArg2);   // 0x000000014035A7E0
void* sub_000000014035A890(void* pArg1, void* pArg2);   // 0x000000014035A890
void sub_000000014035C3D0(Object_14035C3D0* pArg1);   // 0x000000014035C3D0
void sub_000000014035C520(Object_14035C520* pArg1);   // 0x000000014035C520
void sub_000000014035C5D0(Object_14035C5D0* pArg1);   // 0x000000014035C5D0
void sub_000000014035C9C0(Object_14035C9C0* pArg1);   // 0x000000014035C9C0
void sub_000000014035CA20(Object_14035CA20* pArg1);   // 0x000000014035CA20
void sub_000000014035CC50(Object_14035CC50* pArg1);   // 0x000000014035CC50
void sub_000000014035CD90(Object_14035CD90* pArg1);   // 0x000000014035CD90
void sub_000000014035CE10(Object_14035CE10* pArg1);   // 0x000000014035CE10
void* sub_000000014035CE50(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014035CE50
void* FindMember_14035CEF0(void* pArg1, void* pArg2, void* pArg3);   // 0x000000014035CEF0
void* sub_000000014035D2E0(Object_14035CC50* pArg1);   // 0x000000014035D2E0
void* sub_000000014035D420(Object_14035D420* pArg1);   // 0x000000014035D420
void* sub_000000014035D560(Object_14035D560* pArg1);   // 0x000000014035D560
void* sub_000000014035D920(Object_14035CD90* pArg1);   // 0x000000014035D920
void* sub_000000014035DA60(Object_14035DA60* pArg1);   // 0x000000014035DA60
void* sub_000000014035DBA0(Object_14035CE10* pArg1);   // 0x000000014035DBA0
void* sub_000000014035DCE0(Object_14035DCE0* pArg1);   // 0x000000014035DCE0
void* sub_000000014035DD10();   // 0x000000014035DD10
int sub_000000014035DD60(char* pArg1);   // 0x000000014035DD60
void** sub_000000014035E090(D2Record14131BB30Strc* pRecord);   // 0x000000014035E090
int sub_000000014035E0B0(char* pThis);   // 0x000000014035E0B0
int sub_000000014035E0D0(char* pThis);   // 0x000000014035E0D0
int sub_000000014035E150(Object_14035E150* pArg1);   // 0x000000014035E150
int sub_000000014035E170(Object_14035E170* pArg1);   // 0x000000014035E170
int sub_000000014035E190(char* pThis);   // 0x000000014035E190
void* sub_000000014035E1B0(Object_14035E1B0* pArg1);   // 0x000000014035E1B0
int sub_000000014035E250(Object_14035E5E0* pArg1);   // 0x000000014035E250
bool sub_000000014035E550(Object_14035E550* pArg1);   // 0x000000014035E550
bool sub_000000014035E5A0(Object_14035E5A0* pArg1);   // 0x000000014035E5A0
bool sub_000000014035E5E0(Object_14035E5E0* pArg1);   // 0x000000014035E5E0
void* sub_000000014035E670(Object_14035E5A0* pArg1, void* pArg2);   // 0x000000014035E670
void* View_14035E6F0(Object_14035E5A0* pArg1, void* pArg2);   // 0x000000014035E6F0

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void sub_00000001403350B0(void*, void*);   // 0x00000001403350B0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void String_143E5C680(void*, const void*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140337930(void*);   // 0x0000000140337930
void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_0000000140338080(void*, void*);   // 0x0000000140338080
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
void* sub_0000000140338850(void*);   // 0x0000000140338850
void* sub_0000000140338940(void*, void*);   // 0x0000000140338940
void* sub_0000000140338BD0(void*);   // 0x0000000140338BD0
void* sub_0000000140338E50(void*);   // 0x0000000140338E50
int sub_0000000140338E70(void*);   // 0x0000000140338E70
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void sub_000000014033A630(Object_14033A630*);   // 0x000000014033A630
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014033AB80(void*);   // 0x000000014033AB80
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
unsigned long long sub_000000014033C580();   // 0x000000014033C580
bool sub_000000014033C620(Object_14033C620*);   // 0x000000014033C620
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033E0D0(void*, void*);   // 0x000000014033E0D0
void* sub_000000014033E4A0(void*, long long, int);   // 0x000000014033E4A0
void** sub_000000014033E5F0(D2Record140F0C810Strc*);   // 0x000000014033E5F0
void sub_000000014033F6B0(void*, void*, int);   // 0x000000014033F6B0
int sub_0000000140340BA0(void*);   // 0x0000000140340BA0
void sub_00000001403425F0();   // 0x00000001403425F0
void sub_00000001403426A0();   // 0x00000001403426A0
void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_00000001403454F0(void*);   // 0x00000001403454F0
void sub_0000000140345970(Object_140345970*);   // 0x0000000140345970
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void Decref(void*);   // 0x0000000140348110
void sub_0000000140348680(int);   // 0x0000000140348680
void* sub_0000000140349840();   // 0x0000000140349840
void* sub_000000014034A850();   // 0x000000014034A850
void* sub_000000014034A880();   // 0x000000014034A880
void* sub_000000014034A8B0();   // 0x000000014034A8B0
void* sub_000000014034A8E0();   // 0x000000014034A8E0
void* sub_000000014034A910();   // 0x000000014034A910
void* sub_000000014034A940();   // 0x000000014034A940
bool sub_000000014034AAB0(void*);   // 0x000000014034AAB0
void sub_000000014034B570(void*, void*);   // 0x000000014034B570
void* sub_000000014034B670(void*, void*);   // 0x000000014034B670
void sub_000000014034BB50(void*, void*);   // 0x000000014034BB50
void* sub_000000014034BC40(void*, void*);   // 0x000000014034BC40
void sub_000000014034BE00(void*, void*);   // 0x000000014034BE00
void* sub_000000014034BF00(void*, void*);   // 0x000000014034BF00
void sub_000000014034BF30(void*, void*);   // 0x000000014034BF30
void* sub_000000014034C2E0(void*, unsigned char);   // 0x000000014034C2E0
void sub_000000014034C490(void*, unsigned char);   // 0x000000014034C490
void* sub_000000014034C7A0(void*, unsigned char);   // 0x000000014034C7A0
void* sub_000000014034C8A0(void*, unsigned char);   // 0x000000014034C8A0
void* sub_000000014034C900(void*, void*);   // 0x000000014034C900
void* sub_000000014034CC20(void*, void*);   // 0x000000014034CC20
bool sub_000000014034D340(D2AssertSite*, const char*, ...);   // 0x000000014034D340
bool sub_000000014034D470(D2AssertSite*, const char*);   // 0x000000014034D470
bool sub_000000014034D5C0(D2AssertSite*, const void*, const void*);   // 0x000000014034D5C0
void sub_000000014034D700(void*, void*);   // 0x000000014034D700
void sub_000000014034E130(void*, void*);   // 0x000000014034E130
void* sub_000000014034ED90(void*, void*, void*, int, unsigned char);   // 0x000000014034ED90
void* sub_000000014034EFD0(void*, void*, void*, int, unsigned char);   // 0x000000014034EFD0
void* sub_000000014034F210(void*, void*, void*, int, unsigned char);   // 0x000000014034F210
void* sub_000000014034F450(void*, void*, void*, int, unsigned char);   // 0x000000014034F450
void* sub_000000014034F690(void*, void*, void*, int, unsigned char);   // 0x000000014034F690
void* sub_000000014034F8D0(void*, void*, void*, int, unsigned char);   // 0x000000014034F8D0
void* sub_000000014034FB10(void*, void*, void*, int, unsigned char);   // 0x000000014034FB10
void* sub_000000014034FD50(void*, void*, void*, int, unsigned char);   // 0x000000014034FD50
void* sub_0000000140350EC0(void*, void*);   // 0x0000000140350EC0
void* sub_0000000140351FA0(void*);   // 0x0000000140351FA0
void* sub_0000000140351FB0(void*);   // 0x0000000140351FB0
void* sub_0000000140351FC0(void*);   // 0x0000000140351FC0
void* sub_0000000140351FF0(void*);   // 0x0000000140351FF0
void* sub_0000000140352000(void*);   // 0x0000000140352000
void* sub_0000000140352010(void*);   // 0x0000000140352010
void* sub_0000000140352020(void*);   // 0x0000000140352020
void* sub_0000000140352030(void*);   // 0x0000000140352030
void* sub_0000000140352110(void*);   // 0x0000000140352110
void* sub_0000000140352170(void*);   // 0x0000000140352170
void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_00000001403521A0(void*);   // 0x00000001403521A0
void* sub_00000001403521E0(void*);   // 0x00000001403521E0
void* sub_0000000140352220(void*);   // 0x0000000140352220
void* sub_0000000140352330(void*);   // 0x0000000140352330
void* sub_0000000140352350(void*);   // 0x0000000140352350
void sub_00000001403523C0(void*, void*);   // 0x00000001403523C0
void sub_0000000140352400(void*, void*);   // 0x0000000140352400
void sub_00000001403524C0(void*, void*);   // 0x00000001403524C0
void* sub_0000000140352580(void*, void*);   // 0x0000000140352580
void* sub_00000001403526B0(void*);   // 0x00000001403526B0
void* sub_00000001403526D0(void*);   // 0x00000001403526D0
void* sub_00000001403526F0(void*);   // 0x00000001403526F0
void* sub_0000000140352700(void*);   // 0x0000000140352700
void* sub_0000000140352740(void*);   // 0x0000000140352740
void* sub_0000000140352900(void*);   // 0x0000000140352900
void* sub_0000000140352B80(void*, void*);   // 0x0000000140352B80
void* sub_0000000140352BC0(void*, void*);   // 0x0000000140352BC0
void* sub_0000000140352C50(void*);   // 0x0000000140352C50
void* sub_0000000140352C70(void*);   // 0x0000000140352C70
int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_0000000140352C90(void*);   // 0x0000000140352C90
void* sub_0000000140352CB0(void*);   // 0x0000000140352CB0
void* sub_0000000140352CC0(void*);   // 0x0000000140352CC0
void* sub_0000000140352CD0(void*);   // 0x0000000140352CD0
void* sub_0000000140352CE0(void*);   // 0x0000000140352CE0
void* sub_0000000140352D60(void*);   // 0x0000000140352D60
void* sub_0000000140352D70(void*);   // 0x0000000140352D70
void* sub_0000000140352D80(void*);   // 0x0000000140352D80
void* sub_0000000140352D90(void*);   // 0x0000000140352D90
void* sub_0000000140352DC0(void*);   // 0x0000000140352DC0
void* sub_0000000140352DD0(void*);   // 0x0000000140352DD0
void* sub_0000000140352DE0(void*);   // 0x0000000140352DE0
void* sub_0000000140352DF0(void*);   // 0x0000000140352DF0
void* sub_0000000140352E40(void*);   // 0x0000000140352E40
void* sub_0000000140352E50(void*);   // 0x0000000140352E50
void* sub_0000000140352E60(void*);   // 0x0000000140352E60
void* sub_00000001403535D0(void*, void*);   // 0x00000001403535D0
void* sub_00000001403536A0(void*, void*, void*);   // 0x00000001403536A0
void* sub_00000001403538B0(void*, void*);   // 0x00000001403538B0
void* sub_0000000140353CD0(void*, void*);   // 0x0000000140353CD0
void* sub_0000000140353FC0(void*, void*);   // 0x0000000140353FC0
void* sub_00000001403541E0(void*, void*);   // 0x00000001403541E0
void* sub_0000000140354210(void*, void*);   // 0x0000000140354210
void* sub_0000000140354380(void*, void*);   // 0x0000000140354380
void* sub_0000000140354900(void*, void*);   // 0x0000000140354900
void* sub_0000000140354AD0(void*, void*);   // 0x0000000140354AD0
void sub_0000000140354D90(void*);   // 0x0000000140354D90
void* sub_0000000140354E90(void*, void*);   // 0x0000000140354E90
void* sub_0000000140354EB0(void*);   // 0x0000000140354EB0
void* sub_0000000140354F90(void*);   // 0x0000000140354F90
void* sub_0000000140354FC0(void*);   // 0x0000000140354FC0
void sub_0000000140355020(void*);   // 0x0000000140355020
void sub_0000000140355410(void*, void*);   // 0x0000000140355410
void* sub_00000001403556A0(void*, void*);   // 0x00000001403556A0
void sub_0000000140355CF0(void*);   // 0x0000000140355CF0
void sub_0000000140356100(void*);   // 0x0000000140356100
void sub_0000000140356280(void*);   // 0x0000000140356280
void sub_0000000140356440(void*);   // 0x0000000140356440
void sub_0000000140356520(void*);   // 0x0000000140356520
void sub_00000001403565C0(void*);   // 0x00000001403565C0
void sub_0000000140356640(void*);   // 0x0000000140356640
void sub_0000000140356700(void*);   // 0x0000000140356700
void sub_00000001403567C0(void*);   // 0x00000001403567C0
void sub_00000001403568F0(void*);   // 0x00000001403568F0
void sub_0000000140356920(void*);   // 0x0000000140356920
void sub_0000000140356950(void*);   // 0x0000000140356950
void OnDone(void*);   // 0x0000000140356980
void sub_0000000140356A70(void*);   // 0x0000000140356A70
void* sub_0000000140356B70(void*);   // 0x0000000140356B70
void sub_0000000140356E60(String_140BBDA90*, const String_140BBDA90*);   // 0x0000000140356E60
void sub_0000000140356E90(String_140BBDA90*, const String_140BBDA90*);   // 0x0000000140356E90
void sub_0000000140356EC0(String_140BBDA90*, const String_140BBDA90*);   // 0x0000000140356EC0
void sub_0000000140356F50(String_140BBDA90*, const String_140BBDA90*);   // 0x0000000140356F50
void sub_0000000140356F80(String_140BBDA90*, const String_140BBDA90*);   // 0x0000000140356F80
void sub_0000000140356FB0(String_140BBDA90*, const String_140BBDA90*);   // 0x0000000140356FB0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_0000000140357520(void*);   // 0x0000000140357520
void* sub_0000000140357540(void*);   // 0x0000000140357540
void* sub_00000001403575A0(void*);   // 0x00000001403575A0
bool sub_0000000140357710(unsigned char);   // 0x0000000140357710
void sub_0000000140357860(void*);   // 0x0000000140357860
bool sub_000000014035A840(void*, void*, void*);   // 0x000000014035A840
void* sub_000000014035A8C0(void*, int);   // 0x000000014035A8C0
void* sub_000000014035A910(void*, int);   // 0x000000014035A910
void* sub_000000014035A9B0(void*, int);   // 0x000000014035A9B0
void sub_000000014035AA00(void*, int);   // 0x000000014035AA00
void sub_000000014035AA50(void*, int);   // 0x000000014035AA50
void sub_000000014035AAA0(void*, int);   // 0x000000014035AAA0
void sub_000000014035AB90(void*, int);   // 0x000000014035AB90
void sub_000000014035ABE0(void*, int);   // 0x000000014035ABE0
void sub_000000014035AC30(void*, int);   // 0x000000014035AC30
void* sub_000000014035B590(void*, int);   // 0x000000014035B590
Object_1403499E0_2 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
void* sub_000000014035BD20(void*, void*, void*, unsigned char);   // 0x000000014035BD20
void sub_000000014035C6E0(void*);   // 0x000000014035C6E0
void sub_000000014035C780(void*);   // 0x000000014035C780
void* sub_000000014035C7D0(void*);   // 0x000000014035C7D0
void sub_000000014035CBF0(void*);   // 0x000000014035CBF0
void sub_000000014035CC90(void*);   // 0x000000014035CC90
void sub_000000014035CCD0(void*);   // 0x000000014035CCD0
void sub_000000014035CDD0(void*);   // 0x000000014035CDD0
void sub_000000014035CF40(void*);   // 0x000000014035CF40
void* sub_000000014035D260(void*);   // 0x000000014035D260
void* sub_000000014035D270(void*);   // 0x000000014035D270
void* sub_000000014035D280(void*);   // 0x000000014035D280
void* sub_000000014035D290(void*);   // 0x000000014035D290
void* sub_000000014035D6A0(void*);   // 0x000000014035D6A0
void* sub_000000014035D7E0(void*);   // 0x000000014035D7E0
void* sub_000000014035DD90(void*);   // 0x000000014035DD90
void* sub_000000014035E2F0(void*);   // 0x000000014035E2F0
void* sub_000000014035E380(void*);   // 0x000000014035E380
void* sub_000000014035E3A0(void*);   // 0x000000014035E3A0
bool sub_000000014035E500(void*);   // 0x000000014035E500
bool sub_000000014035E630(void*);   // 0x000000014035E630
void* MemberEnd(void*, void*);   // 0x000000014035E790
int sub_000000014035EDA0(void*, void*);   // 0x000000014035EDA0
void sub_000000014035EE00(void*, void*);   // 0x000000014035EE00
float sub_000000014035EE50(Object_14035EE50*);   // 0x000000014035EE50
float sub_000000014035EE80(Object_14035EE80*);   // 0x000000014035EE80
float sub_000000014035EEB0(Object_14035EEB0*);   // 0x000000014035EEB0
float sub_000000014035EEE0(Object_14035EEE0*);   // 0x000000014035EEE0
float sub_000000014035EF10(Object_14035EF10*);   // 0x000000014035EF10
float sub_000000014035EF40(Object_14035EF40*);   // 0x000000014035EF40
float sub_000000014035EF70(Object_14035EF70*);   // 0x000000014035EF70
float sub_000000014035EFA0(Object_14035EFA0*);   // 0x000000014035EFA0
void* sub_000000014035F030(void*);   // 0x000000014035F030
void sub_000000014035F340(void*, void*);   // 0x000000014035F340
void sub_000000014035F520(Object_14035F520*, Object_14035F520_1*);   // 0x000000014035F520
void* sub_000000014035F580(void*);   // 0x000000014035F580
void* sub_000000014035F6B0(void*);   // 0x000000014035F6B0
void* sub_000000014035F7E0(void*);   // 0x000000014035F7E0
void* sub_000000014035FB70(void*);   // 0x000000014035FB70
void* sub_000000014035FCA0(void*);   // 0x000000014035FCA0
void* sub_000000014035FDD0(void*);   // 0x000000014035FDD0
void sub_0000000140360130(void*, void*);   // 0x0000000140360130
void* sub_00000001403609E0(void*);   // 0x00000001403609E0
void sub_00000001403612A0(void*, void*, void*);   // 0x00000001403612A0
void sub_0000000140361370(void*);   // 0x0000000140361370
void sub_00000001403616B0(Array_140360130*, Element_140360130*);   // 0x00000001403616B0
void* sub_0000000140361FF0(void*, void*);   // 0x0000000140361FF0
void* sub_00000001403621C0(Object_1403621C0_1*);   // 0x00000001403621C0
void* sub_00000001403621F0(void*);   // 0x00000001403621F0
unsigned long long CUNIT_GetPlayerUnit(const char*, unsigned long long);   // 0x0000000140362210
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140362360(void*, void*, int);   // 0x0000000140362360
int bcSNPrintf(char*, unsigned long long, const char*, ...);   // 0x0000000140362420
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0
void* sub_0000000140362530(void*);   // 0x0000000140362530
int sub_0000000140362550(const sub_0000000140362550_Pair*, const sub_0000000140362550_Pair*);   // 0x0000000140362550
int sub_00000001403625C0(void*, void*, void*);   // 0x00000001403625C0
void* sub_0000000140362620(void*);   // 0x0000000140362620
bool sub_00000001403629B0(void*);   // 0x00000001403629B0
bool sub_00000001403629F0(void*);   // 0x00000001403629F0
bool sub_0000000140362A30(void*);   // 0x0000000140362A30
bool sub_0000000140362AF0(void*);   // 0x0000000140362AF0
bool sub_0000000140362B30(void*);   // 0x0000000140362B30
bool sub_0000000140362B70(void*);   // 0x0000000140362B70
bool sub_0000000140362BB0(void*);   // 0x0000000140362BB0
void* sub_0000000140362BF0(void*, void*);   // 0x0000000140362BF0
void* sub_0000000140362C60(void*);   // 0x0000000140362C60
void sub_0000000140363420(void*, void*, void*);   // 0x0000000140363420
void* sub_0000000140363580(void*);   // 0x0000000140363580
void* sub_00000001403635A0(Object_1403635A0*, void*, void*);   // 0x00000001403635A0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140363A20(void*);   // 0x0000000140363A20
void sub_0000000140363AB0(Vector_140363AB0*);   // 0x0000000140363AB0
void sub_0000000140364830(void*, void*);   // 0x0000000140364830
void sub_0000000140364DD0(void*, void*);   // 0x0000000140364DD0
void sub_0000000140365030(void*, void*);   // 0x0000000140365030
void* sub_0000000140365250(void*, void*);   // 0x0000000140365250
void* sub_0000000140365300(void*, void*);   // 0x0000000140365300
void* sub_00000001403653B0(void*, void*);   // 0x00000001403653B0
void* sub_0000000140365460(void*, void*);   // 0x0000000140365460
void* sub_0000000140365510(void*, void*);   // 0x0000000140365510
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
int sub_0000000140367FD0(int, void*);   // 0x0000000140367FD0
int sub_00000001403688D0(void*);   // 0x00000001403688D0
void sub_0000000140368E80();   // 0x0000000140368E80
void sub_0000000140368F60();   // 0x0000000140368F60
bool GameIsSinglePlayer();   // 0x0000000140369580
void GAME_ShowLoadingMessage(int);   // 0x0000000140369D20
void sub_000000014036ACF0();   // 0x000000014036ACF0
void sub_000000014036ADC0(int);   // 0x000000014036ADC0
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014036B460(unsigned char);   // 0x000000014036B460
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_0000000140381F60(void*);   // 0x0000000140381F60
void* sub_00000001403850A0(void*, void*);   // 0x00000001403850A0
void* sub_0000000140387E10(void*, void*);   // 0x0000000140387E10
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void* sub_000000014038CF00(void*);   // 0x000000014038CF00
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001403A96D0();   // 0x00000001403A96D0
void sub_00000001403A9750(void*);   // 0x00000001403A9750
void sub_00000001403A99D0(void*);   // 0x00000001403A99D0
void* sub_00000001403A9E60(void*, unsigned char);   // 0x00000001403A9E60
void* sub_00000001403A9F70(void*, void*);   // 0x00000001403A9F70
void* sub_00000001403A9FD0(void*, void*);   // 0x00000001403A9FD0
void* sub_00000001403AA5F0(void*, unsigned char);   // 0x00000001403AA5F0
void sub_00000001403AA620(void*, void*, unsigned char);   // 0x00000001403AA620
void* sub_00000001403AA850(void*);   // 0x00000001403AA850
void* sub_00000001403AA950(void*, void*);   // 0x00000001403AA950
void* sub_00000001403AA980(void*, void*);   // 0x00000001403AA980
void* sub_00000001403AA9B0(void*, void*);   // 0x00000001403AA9B0
void* sub_00000001403AAB90(void*, void*, void*);   // 0x00000001403AAB90
void* sub_00000001403AABD0(void*);   // 0x00000001403AABD0
void* sub_00000001403AAC20(void*);   // 0x00000001403AAC20
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void* sub_00000001403AACA0(void*);   // 0x00000001403AACA0
void* sub_00000001403AAD40(void*);   // 0x00000001403AAD40
void sub_00000001403AAE90(void*);   // 0x00000001403AAE90
void sub_00000001403AAEC0(void*);   // 0x00000001403AAEC0
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void* sub_00000001403AC1D0(void*, void*);   // 0x00000001403AC1D0
void* sub_00000001403AC230(void*, void*);   // 0x00000001403AC230
void sub_00000001403AC2D0(void*, void*);   // 0x00000001403AC2D0
void sub_00000001403AC320(void*, void*);   // 0x00000001403AC320
bool sub_00000001403AC3B0(void*);   // 0x00000001403AC3B0
void* sub_00000001403AC460(void*);   // 0x00000001403AC460
void sub_00000001403AC4C0(void*);   // 0x00000001403AC4C0
void sub_00000001403AC4F0(void*);   // 0x00000001403AC4F0
void* sub_00000001403AC5E0(void*, void*);   // 0x00000001403AC5E0
void sub_00000001403AC760(void*, void*);   // 0x00000001403AC760
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403AC830();   // 0x00000001403AC830
void* sub_00000001403AC8C0();   // 0x00000001403AC8C0
void sub_00000001403B1C60();   // 0x00000001403B1C60
void sub_00000001403B8650();   // 0x00000001403B8650
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_00000001403C4C60();   // 0x00000001403C4C60
bool sub_00000001403C4C80();   // 0x00000001403C4C80
void sub_00000001403C4D30();   // 0x00000001403C4D30
void* sub_00000001403E8980();   // 0x00000001403E8980
void* sub_00000001403EA2F0(void*, void*);   // 0x00000001403EA2F0
void* sub_00000001403EA310(void*, void*, void*);   // 0x00000001403EA310
bool sub_00000001403EA3D0(void*, void*);   // 0x00000001403EA3D0
bool sub_00000001403EA430(Array_1403ED7A0*, Array_1403ED7A0*);   // 0x00000001403EA430
bool sub_00000001403EA500(D2AssertSite*, const char*, ...);   // 0x00000001403EA500
bool sub_00000001403EA630(D2AssertSite*, const char*, ...);   // 0x00000001403EA630
void* sub_00000001403EA9E0(void*, void*);   // 0x00000001403EA9E0
void sub_00000001403EAA50(void*, void*, void*, unsigned char);   // 0x00000001403EAA50
void sub_00000001403EAAF0(void*);   // 0x00000001403EAAF0
void sub_00000001403EAB00(void*);   // 0x00000001403EAB00
void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
void sub_00000001403EAB20(void*, void*, void*, unsigned char);   // 0x00000001403EAB20
void sub_00000001403EAC50(Array_1403ED7A0*, void*, void*, unsigned char);   // 0x00000001403EAC50
void sub_00000001403EAD80(void*, void*, unsigned char);   // 0x00000001403EAD80
void sub_00000001403EAE00(void*, void*, unsigned char);   // 0x00000001403EAE00
void* sub_00000001403EAE80(void*, unsigned char);   // 0x00000001403EAE80
void* sub_00000001403EB020(void*, void*, void*, unsigned char);   // 0x00000001403EB020
void* sub_00000001403EB150(void*);   // 0x00000001403EB150
void* sub_00000001403EB170(void*);   // 0x00000001403EB170
void sub_00000001403EB180(void*, void*);   // 0x00000001403EB180
void sub_00000001403EB1C0(void*);   // 0x00000001403EB1C0
void* sub_00000001403EB220(void*, void*);   // 0x00000001403EB220
void* sub_00000001403EB6B0(void*);   // 0x00000001403EB6B0
void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0
void* sub_00000001403EB6E0(void*);   // 0x00000001403EB6E0
void* sub_00000001403EB6F0(void*);   // 0x00000001403EB6F0
void* sub_00000001403EB700(void*);   // 0x00000001403EB700
void* sub_00000001403EB7E0(void*, void*, void*, unsigned char);   // 0x00000001403EB7E0
bool sub_00000001403EB8B0();   // 0x00000001403EB8B0
void* sub_00000001403EB8C0(void*, void*);   // 0x00000001403EB8C0
void* sub_00000001403EB900(void*);   // 0x00000001403EB900
void* sub_00000001403EB910(void*);   // 0x00000001403EB910
void* sub_00000001403EB920(void*);   // 0x00000001403EB920
void* sub_00000001403EB940(void*);   // 0x00000001403EB940
int sub_00000001403EBB60(void*);   // 0x00000001403EBB60
void* sub_00000001403EBBF0(void*, void*, Object_1403EBBF0_Arg3);   // 0x00000001403EBBF0
void* sub_00000001403EBD00(void*, void*, void*, unsigned char);   // 0x00000001403EBD00
void* sub_00000001403EBDD0(void*, void*);   // 0x00000001403EBDD0
void* sub_00000001403EBED0(void*, void*, void*);   // 0x00000001403EBED0
void* sub_00000001403EBFE0(void*, void*);   // 0x00000001403EBFE0
void* sub_00000001403EC000(void*);   // 0x00000001403EC000
void* sub_00000001403EC020(void*);   // 0x00000001403EC020
void* sub_00000001403EC170(void*, void*, void*, void*);   // 0x00000001403EC170
void sub_00000001403EC1C0(void*);   // 0x00000001403EC1C0
void* sub_00000001403EC1F0(void*, void*);   // 0x00000001403EC1F0
void sub_00000001403EC2D0(void*);   // 0x00000001403EC2D0
void** sub_00000001403EC300(void**, void*);   // 0x00000001403EC300
void sub_00000001403EC370(void*);   // 0x00000001403EC370
void* sub_00000001403EC3C0(void*, void*);   // 0x00000001403EC3C0
void sub_00000001403EC430(void*);   // 0x00000001403EC430
void* sub_00000001403EC460(void*);   // 0x00000001403EC460
void sub_00000001403EC570(void*);   // 0x00000001403EC570
void sub_00000001403EC5E0(void*);   // 0x00000001403EC5E0
void sub_00000001403EC630(void*);   // 0x00000001403EC630
void sub_00000001403EC650(void*);   // 0x00000001403EC650
void sub_00000001403EC670(void*);   // 0x00000001403EC670
void sub_00000001403EC710(void*, void*);   // 0x00000001403EC710
void* sub_00000001403EC750(void*, void*);   // 0x00000001403EC750
bool sub_00000001403EC7F0(void*, void*);   // 0x00000001403EC7F0
bool sub_00000001403EC840(void*, const Object_1403E8B60_1&);   // 0x00000001403EC840
void* sub_00000001403EC8D0(void*);   // 0x00000001403EC8D0
void* sub_00000001403EC900(void*);   // 0x00000001403EC900
void* sub_00000001403EC920(void*);   // 0x00000001403EC920
void* sub_00000001403EC9D0(void*);   // 0x00000001403EC9D0
bool sub_00000001403ED040(void*, void*);   // 0x00000001403ED040
void* sub_00000001403ED120(void*, void*);   // 0x00000001403ED120
bool sub_00000001403ED230(void*, void*, int);   // 0x00000001403ED230
void* sub_00000001403ED2D0(void*, int);   // 0x00000001403ED2D0
void* sub_00000001403ED6B0(void*, void*);   // 0x00000001403ED6B0
bool sub_00000001403ED980(void*);   // 0x00000001403ED980
void sub_00000001403EDB10(void*);   // 0x00000001403EDB10
void sub_00000001403EDB70(void*);   // 0x00000001403EDB70
void* sub_00000001403EDCC0(void*, void*, void*);   // 0x00000001403EDCC0
void* sub_00000001403EDD80(void*, void*);   // 0x00000001403EDD80
void* sub_00000001403EDE10(void*, void*);   // 0x00000001403EDE10
void* sub_00000001403EDFF0(void*, void*);   // 0x00000001403EDFF0
void sub_00000001403EE080(void*);   // 0x00000001403EE080
void sub_00000001403EE180(void*);   // 0x00000001403EE180
void sub_00000001403EE1C0(void*, void*);   // 0x00000001403EE1C0
void* sub_00000001403EE360(void*, void*);   // 0x00000001403EE360
void* sub_00000001403EE4B0(void*);   // 0x00000001403EE4B0
void* sub_00000001403EE5D0(void*);   // 0x00000001403EE5D0
void sub_00000001403EE640(void*, void*);   // 0x00000001403EE640
bool sub_00000001403EE730(void*);   // 0x00000001403EE730
bool sub_00000001403EE770(void*);   // 0x00000001403EE770
void* sub_00000001403EE7B0(void*, void*);   // 0x00000001403EE7B0
void sub_00000001403EEB40(void*, void*, void*);   // 0x00000001403EEB40
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void sub_00000001403EF950(void*, void*);   // 0x00000001403EF950
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
int sub_00000001403EFD50();   // 0x00000001403EFD50
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
void sub_00000001403F5A20(int, void*, void*, void*, void*);   // 0x00000001403F5A20
int sub_00000001403F5BA0();   // 0x00000001403F5BA0
void sub_00000001403F66D0();   // 0x00000001403F66D0
void sub_00000001403F66F0();   // 0x00000001403F66F0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_0000000140404390();   // 0x0000000140404390
void sub_0000000140405880(int);   // 0x0000000140405880
void sub_0000000140412150(unsigned char);   // 0x0000000140412150
void sub_00000001404210C0(int);   // 0x00000001404210C0
void sub_00000001404211E0();   // 0x00000001404211E0
Item_140CB4170* FindSelected();   // 0x00000001404212A0
void* sub_0000000140421620();   // 0x0000000140421620
void sub_000000014042C060();   // 0x000000014042C060
void sub_000000014042C170();   // 0x000000014042C170
void* sub_000000014042CFB0();   // 0x000000014042CFB0
void* sub_000000014042DE90();   // 0x000000014042DE90
int sscanf(void*, void*, ...);   // 0x0000000140451140
void sub_00000001404511B0();   // 0x00000001404511B0
void* sub_0000000140451970();   // 0x0000000140451970
Setting_0000000140093760* sub_0000000140451B30();   // 0x0000000140451B30
void* sub_00000001404526C0();   // 0x00000001404526C0
void* sub_00000001404527B0();   // 0x00000001404527B0
float sub_00000001404687D0(void*);   // 0x00000001404687D0
void sub_000000014046D550();   // 0x000000014046D550
void sub_000000014046E160();   // 0x000000014046E160
bool sub_0000000140481490();   // 0x0000000140481490
void sub_0000000140486680();   // 0x0000000140486680
void* sub_0000000140487150(int);   // 0x0000000140487150
bool sub_00000001404882F0(D2AssertSite*, const char*);   // 0x00000001404882F0
void* sub_0000000140488420(void*);   // 0x0000000140488420
void* sub_0000000140488530(void*, void*);   // 0x0000000140488530
void* sub_0000000140512880();   // 0x0000000140512880
void sub_000000014065C8D0();   // 0x000000014065C8D0
void* sub_00000001408F6DE0();   // 0x00000001408F6DE0
void sub_00000001408F6EB0(void*);   // 0x00000001408F6EB0
int sub_00000001408F6F20(void*);   // 0x00000001408F6F20
unsigned char sub_0000000140906290(Object_140906290*);   // 0x0000000140906290
bool sub_0000000140906520();   // 0x0000000140906520
void sub_0000000140906550();   // 0x0000000140906550
void* sub_0000000140906570();   // 0x0000000140906570
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void sub_0000000140923AC0();   // 0x0000000140923AC0
void sub_0000000140923AD0();   // 0x0000000140923AD0
void sub_0000000140923D30();   // 0x0000000140923D30
void sub_0000000140923E00(unsigned char);   // 0x0000000140923E00
void DataTablesInitAll(unsigned char);   // 0x0000000140924160
void sub_000000014095EEC0();   // 0x000000014095EEC0
void PROFCORE_WriteProfileCounters();   // 0x00000001409A1CC0
void sub_0000000140B92B10();   // 0x0000000140B92B10
void sub_0000000140B92C60();   // 0x0000000140B92C60
void sub_0000000140B99CA0();   // 0x0000000140B99CA0
bool sub_0000000140F444C0();   // 0x0000000140F444C0
void sub_0000000140F44AC0();   // 0x0000000140F44AC0
int sub_0000000140F4C250();   // 0x0000000140F4C250
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
void sub_0000000140F4DBE0(void*, void*);   // 0x0000000140F4DBE0
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void sub_0000000140FFCC00();   // 0x0000000140FFCC00
void sub_0000000140FFCCC0();   // 0x0000000140FFCCC0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
int PrismClose();   // 0x0000000140FFE1A0
void sub_0000000141000810();   // 0x0000000141000810
void sub_0000000141000860(int, int);   // 0x0000000141000860
void* sub_000000014102CF90();   // 0x000000014102CF90
void sub_000000014102D010(void*);   // 0x000000014102D010
void sub_000000014102D080(Object_14102D080*);   // 0x000000014102D080
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void sub_000000014155CCB0(unsigned char);   // 0x000000014155CCB0
void sub_000000014155CE10();   // 0x000000014155CE10
void sub_000000014155CE80();   // 0x000000014155CE80
int sub_000000014155CF40();   // 0x000000014155CF40
bool sub_000000014158F0F0();   // 0x000000014158F0F0
void sub_000000014158F930();   // 0x000000014158F930
void sub_0000000141590A60();   // 0x0000000141590A60
float sub_0000000141591E70(int);   // 0x0000000141591E70
void sub_0000000141599B80(void*, void*);   // 0x0000000141599B80
void sub_0000000141599C20(void*, void*, void*);   // 0x0000000141599C20
void sub_000000014159A3F0();   // 0x000000014159A3F0
void EnumType_0000000140122310(void*, void*, void*, void*);   // 0x00000001415A6DF0
void sub_00000001415A7050(void*);   // 0x00000001415A7050
void* sub_00000001415A73B0(void*);   // 0x00000001415A73B0
void* Base_14064A530(Widget* pThis, void*, void*);   // 0x00000001415B00B0
unsigned char sub_00000001416CC1D0(int);   // 0x00000001416CC1D0
int sub_00000001416CC2E0(int);   // 0x00000001416CC2E0
unsigned char sub_00000001416CC370();   // 0x00000001416CC370
void sub_00000001416CC400(void*);   // 0x00000001416CC400
void sub_00000001416CC420();   // 0x00000001416CC420
int sub_00000001416CC470();   // 0x00000001416CC470
void sub_00000001416CC4A0();   // 0x00000001416CC4A0
void sub_00000001416CC510(int);   // 0x00000001416CC510
void sub_00000001416CC580(int);   // 0x00000001416CC580
void* sub_00000001416CC800();   // 0x00000001416CC800
int sub_00000001416CC840();   // 0x00000001416CC840
void sub_00000001416CC9F0(int);   // 0x00000001416CC9F0
void sub_00000001416CCA70();   // 0x00000001416CCA70
void sub_00000001416CCAE0(int);   // 0x00000001416CCAE0
void sub_00000001416CCB20(int);   // 0x00000001416CCB20
void sub_00000001416CCB60(int);   // 0x00000001416CCB60
void sub_00000001416CCB90(int);   // 0x00000001416CCB90
void sub_00000001416CCC30(void*);   // 0x00000001416CCC30
void sub_00000001416D0BD0();   // 0x00000001416D0BD0
int sub_00000001416D3AB0(unsigned char);   // 0x00000001416D3AB0
unsigned char sub_00000001419692F0(void*, void*);   // 0x00000001419692F0
void sub_0000000141969830(unsigned char);   // 0x0000000141969830
void sub_0000000141969850(void*, unsigned char);   // 0x0000000141969850
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
int sub_0000000141974E60(void*);   // 0x0000000141974E60
void* sub_0000000141974F10(void*, void*);   // 0x0000000141974F10
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_00000001419753B0(Object_1419753B0*);   // 0x00000001419753B0
void sub_0000000141975770(void*, void*, int);   // 0x0000000141975770
int sub_000000014197A8C0(void*);   // 0x000000014197A8C0
void sub_000000014197AA20(int);   // 0x000000014197AA20
bool sub_000000014197B870();   // 0x000000014197B870
void sub_000000014197BD80();   // 0x000000014197BD80
void* sub_000000014197C4D0(int);   // 0x000000014197C4D0
void* sub_00000001419855E0();   // 0x00000001419855E0
void sub_0000000141985790(Object_141985790*);   // 0x0000000141985790
void* sub_0000000141998340();   // 0x0000000141998340
void sub_00000001419983E0(void*);   // 0x00000001419983E0
void sub_000000014199A3D0(void*);   // 0x000000014199A3D0
void sub_000000014199BF60();   // 0x000000014199BF60
void sub_000000014199BFC0();   // 0x000000014199BFC0
void sub_000000014199BFF0();   // 0x000000014199BFF0
void sub_000000014199C0A0(int);   // 0x000000014199C0A0
bool sub_000000014199DB70();   // 0x000000014199DB70
void sub_000000014199DBA0();   // 0x000000014199DBA0
void sub_000000014199DBE0();   // 0x000000014199DBE0
bool sub_000000014199DC00(int);   // 0x000000014199DC00
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0
int sub_00000001419A9240(void*);   // 0x00000001419A9240
void sub_00000001419A9300(void*);   // 0x00000001419A9300
bool sub_00000001419A95B0(void*, unsigned int);   // 0x00000001419A95B0
int sub_00000001419A96B0(void*);   // 0x00000001419A96B0
void sub_00000001419C57E0();   // 0x00000001419C57E0
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C5DC0(void*, void*, unsigned int);   // 0x00000001419C5DC0
bool sub_00000001419C5EE0(void*, void*);   // 0x00000001419C5EE0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
bool sub_00000001419C6CA0();   // 0x00000001419C6CA0
float sub_00000001419C9240(void*);   // 0x00000001419C9240
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
void sub_00000001419CFA70(Object_1419CFA70*, void*);   // 0x00000001419CFA70
void sub_00000001419CFAF0(Object_1419CFAF0*);   // 0x00000001419CFAF0
void sub_00000001419D01F0(void*, unsigned int);   // 0x00000001419D01F0
bool sub_00000001419D0370(void*, unsigned char);   // 0x00000001419D0370
bool sub_00000001419D0650(void*, unsigned int);   // 0x00000001419D0650
void* Get();   // 0x00000001419D0F70
void Load();   // 0x00000001419D50A0
void UpdateFileWatch();   // 0x00000001419F5300
void* sub_000000014298EB50();   // 0x000000014298EB50
void* sub_000000014298EB80();   // 0x000000014298EB80
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
void sub_0000000142A48630(void*, int);   // 0x0000000142A48630
void LoadAndApplySettings();   // 0x0000000142A488C0
void sub_0000000142A48950();   // 0x0000000142A48950
void sub_0000000142A489D0(void*);   // 0x0000000142A489D0
void sub_0000000142A48A00(void*);   // 0x0000000142A48A00
void* sub_0000000142B63A00();   // 0x0000000142B63A00
void* LoadShaderFile(void*, void*, unsigned char, void*);   // 0x0000000142B63C70
void sub_0000000142B780A0(void*);   // 0x0000000142B780A0
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
int sub_00000001436E8C80(void*, int, int, void*, void*);   // 0x00000001436E8C80
void sub_00000001436ED4A0(void*);   // 0x00000001436ED4A0
void sub_00000001436EE630(void*, void*);   // 0x00000001436EE630
void sub_00000001436EE6E0(void*);   // 0x00000001436EE6E0
bool sub_00000001436F0410();   // 0x00000001436F0410
void* OsGetMainWindow();   // 0x00000001436F0730
int OsInputIsKeyDown(int);   // 0x00000001436F0B20
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void sub_0000000143700290();   // 0x0000000143700290
int sub_0000000143705DD0(void*, void*);   // 0x0000000143705DD0
void sub_0000000143706BB0(int);   // 0x0000000143706BB0
void* sub_0000000143709340(void*, char);   // 0x0000000143709340
void* sub_00000001437095E0();   // 0x00000001437095E0
unsigned char OsControllerUpdate(void*);   // 0x0000000143709E10
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void* sub_000000014376F860(void*, void*);   // 0x000000014376F860
void* sub_0000000143777530(void*, void*, void*);   // 0x0000000143777530
void sub_0000000143777CD0(void*);   // 0x0000000143777CD0
void sub_0000000143777E20(void*);   // 0x0000000143777E20
bool _bcCallHandleError(D2DetailedAssertSite*, const D2AssertArgsStrc*);   // 0x0000000143780BC0
void* PathJoin(void*, void*, void*, void*);   // 0x000000014378E7B0
unsigned long long sub_000000014378F9F0();   // 0x000000014378F9F0
void sub_000000014378FC30(void*);   // 0x000000014378FC30
unsigned long long sub_0000000143794D30();   // 0x0000000143794D30
void* bcPerfTicksToNanoseconds(unsigned long long);   // 0x0000000143794D70
void* sub_00000001437D54F0(unsigned long long);   // 0x00000001437D54F0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
void sub_00000001437D7620(unsigned char);   // 0x00000001437D7620
void* sub_0000000143829200(void*);   // 0x0000000143829200
void sub_00000001439C0110(void*);   // 0x00000001439C0110
ProfilerBuffer* sub_00000001439DAAC0();   // 0x00000001439DAAC0
ProfilerContext* sub_00000001439DAAE0();   // 0x00000001439DAAE0
void _wassert(void*, void*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143BC8760(void*);   // 0x0000000143BC8760
void sub_0000000143BC8800(void*, void*);   // 0x0000000143BC8800
void* sub_0000000143BD0AE0(void*);   // 0x0000000143BD0AE0
void sub_0000000143BD0B80(void*, void*);   // 0x0000000143BD0B80
void* sub_0000000143BD6E30(void*);   // 0x0000000143BD6E30
void sub_0000000143BD6ED0(void*, void*);   // 0x0000000143BD6ED0
void* sub_0000000143BD9340(void*);   // 0x0000000143BD9340
void sub_0000000143BD93E0(void*, void*);   // 0x0000000143BD93E0
void* sub_0000000143BDADE0(void*);   // 0x0000000143BDADE0
void sub_0000000143BDAE80(void*, void*);   // 0x0000000143BDAE80
void* sub_0000000143BDCB80(void*);   // 0x0000000143BDCB80
void sub_0000000143BDCC20(void*, void*);   // 0x0000000143BDCC20
void* sub_0000000143C5C130();   // 0x0000000143C5C130
void sub_0000000143C5C160();   // 0x0000000143C5C160
void sub_0000000143C5C5C0();   // 0x0000000143C5C5C0
void* sub_0000000143C5C8E0(void*);   // 0x0000000143C5C8E0
bool sub_0000000143C62290(void*, void*);   // 0x0000000143C62290
void* sub_0000000143C63000(void*);   // 0x0000000143C63000
void Process();   // 0x0000000143C65530
void* sub_0000000143E312C0();   // 0x0000000143E312C0
void sub_0000000143E313D0(int);   // 0x0000000143E313D0
float sub_0000000143E32EC0();   // 0x0000000143E32EC0
void* sub_0000000143E33980();   // 0x0000000143E33980
void sub_0000000143E93ED0();   // 0x0000000143E93ED0
void sub_0000000143EA7890();   // 0x0000000143EA7890
