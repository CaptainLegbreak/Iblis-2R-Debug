#pragma once
// What the files of D2Client/Game/BVT share: the functions they call in each other, and those they call outside the folder. One prototype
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

struct Buffer;
struct Capture_1407731A0;
struct Capture_140773410;
struct Capture_1407736D0;
struct Capture_140826C00;
struct Capture_1408D67F0;
struct D2InventoryStrc;
struct D2SettingStrc;
struct D2TableList_1408CFCA0;
struct D2UINameStrc;
struct NumberA_1407F3250;
struct NumberA_1407F3410;
struct NumberA_1407F8040;
struct NumberA_1407F8200;
struct NumberA_1407FCDB0;
struct NumberA_1407FCF70;
struct NumberA_140801B70;
struct NumberA_140801D30;
struct NumberA_140806B60;
struct NumberA_140806D20;
struct NumberA_14080B8E0;
struct NumberA_14080BAA0;
struct NumberB_1407F3250;
struct NumberB_1407F3410;
struct NumberB_1407F8040;
struct NumberB_1407F8200;
struct NumberB_1407FCDB0;
struct NumberB_1407FCF70;
struct NumberB_140801B70;
struct NumberB_140801D30;
struct NumberB_140806B60;
struct NumberB_140806D20;
struct NumberB_14080B8E0;
struct NumberB_14080BAA0;
struct Object_140356B90;
struct Object_14038FF10;
struct Object_14074C0B0;
struct Object_1407657B0;
struct Object_1407715D0;
struct Object_140786290;
struct Object_1407862C0;
struct Object_140787BD0;
struct Object_1407BC9C0;
struct Object_1408D9F70;
struct Object_1408DB240;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_140F51940;
struct Object_140F51B50_Arg1;
struct Object_1419CFBB0;
struct Object_1437A95D0;
struct Object_1437A95D0_3;
struct Result_140776D30;
struct Result_1407774A0;
struct Result_140777FF0;
struct Result_140778D80;
struct Result_140778F90;
struct Setting_0000000140093760;
struct Table_1408157F0;
struct Tag_1407F3250;
struct Tag_1407F3410;
struct Tag_1407F8040;
struct Tag_1407F8200;
struct Tag_1407FCDB0;
struct Tag_1407FCF70;
struct Tag_140801B70;
struct Tag_140801D30;
struct Tag_140806B60;
struct Tag_140806D20;
struct Tag_14080B8E0;
struct Tag_14080BAA0;
struct Text_1407F3250;
struct Text_1407F3410;
struct Text_1407F8040;
struct Text_1407F8200;
struct Text_1407FCDB0;
struct Text_1407FCF70;
struct Text_140801B70;
struct Text_140801D30;
struct Text_140806B60;
struct Text_140806D20;
struct Text_14080B8E0;
struct Text_14080BAA0;
struct sub_00000001419998F0_SaveContainer;

// CharacterCreationUtility.cpp
void* sub_00000001408CEC60();   // 0x00000001408CEC60
void sub_00000001408CED60();   // 0x00000001408CED60
void sub_00000001408CEF80(int nArg1);   // 0x00000001408CEF80
void sub_00000001408CF120();   // 0x00000001408CF120
void sub_00000001408CF150(void* pArg1);   // 0x00000001408CF150
void sub_00000001408CF2C0(void* pArg1);   // 0x00000001408CF2C0
void* sub_00000001408CF380(void* pArg1);   // 0x00000001408CF380
void sub_00000001408CF460();   // 0x00000001408CF460
void sub_00000001408CF500(int nArg1);   // 0x00000001408CF500
void sub_00000001408CF660();   // 0x00000001408CF660
void sub_00000001408CF780(int nArg1);   // 0x00000001408CF780
void sub_00000001408CF8D0(int nArg1);   // 0x00000001408CF8D0
void sub_00000001408CF9E0();   // 0x00000001408CF9E0
void sub_00000001408CFA80(void* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4);   // 0x00000001408CFA80
void sub_00000001408CFC20(void* pArg1, void* pArg2);   // 0x00000001408CFC20
D2TableList_1408CFCA0 sub_00000001408CFCA0(const char* szName, int nCount);   // 0x00000001408CFCA0
void* sub_00000001408D0170(void* pArg1, int nArg2);   // 0x00000001408D0170
void* sub_00000001408D0240(void* pArg1, int nArg2);   // 0x00000001408D0240
bool sub_00000001408D9F70(Object_1408D9F70* pArg1);   // 0x00000001408D9F70

// PlayerSkillsUtility.cpp
void sub_0000000140756110(int nArg1, int nArg2, int nArg3);   // 0x0000000140756110
void sub_0000000140756210(int nArg1, int nArg2, int nArg3);   // 0x0000000140756210
void sub_0000000140756490(int nArg1, int nArg2, int nArg3);   // 0x0000000140756490
bool sub_0000000140756560(int nArg1);   // 0x0000000140756560
int sub_00000001407566D0(int nArg1, int nArg2);   // 0x00000001407566D0
int UnitIsMonster(unsigned char nArg1, UNIT* pArg2, void* pArg3);   // 0x0000000140756740
int sub_0000000140756790(UNIT* pArg1, void* pArg2);   // 0x0000000140756790
void sub_00000001407567D0(int nArg1, unsigned char nArg2);   // 0x00000001407567D0
void sub_00000001407568D0(int nArg1);   // 0x00000001407568D0
void sub_0000000140756940(int nArg1);   // 0x0000000140756940
bool CorrectAmountOfManaUsed(int nArg1);   // 0x0000000140756AA0

// ProcessAmazonBVT.cpp
void sub_0000000140810500();   // 0x0000000140810500
void sub_00000001408106C0();   // 0x00000001408106C0

// ProcessAssassinBVT.cpp
void sub_000000014080B8E0();   // 0x000000014080B8E0
void sub_000000014080BAA0();   // 0x000000014080BAA0

// ProcessBBEFunctionsBVT.cpp
void sub_0000000140831E80();   // 0x0000000140831E80

// ProcessBarbarianBVT.cpp
void sub_0000000140801B70();   // 0x0000000140801B70
void sub_0000000140801D30();   // 0x0000000140801D30
bool UnitsAreWithinRangeOfHavingLeapt(void* pArg1, void* pArg2);   // 0x0000000140801EF0

// ProcessCombatBVT.cpp
void sub_00000001407E5060();   // 0x00000001407E5060
void sub_00000001407E57E0();   // 0x00000001407E57E0
void sub_00000001407E5A10();   // 0x00000001407E5A10

// ProcessDruidBVT.cpp
void sub_0000000140806B60();   // 0x0000000140806B60
void sub_0000000140806D20();   // 0x0000000140806D20

// ProcessGameLoadBVT.cpp
void sub_00000001407731A0();   // 0x00000001407731A0
void sub_0000000140773410();   // 0x0000000140773410
void sub_00000001407736D0();   // 0x00000001407736D0
void sub_00000001407739C0();   // 0x00000001407739C0
void* sub_0000000140786290(Object_140786290* pArg1);   // 0x0000000140786290
void* sub_00000001407862C0(Object_1407862C0* pArg1);   // 0x00000001407862C0
void sub_0000000140787BD0(Object_140787BD0* pArg1);   // 0x0000000140787BD0

// ProcessGameSystemsBVT.cpp
void sub_0000000140790E30();   // 0x0000000140790E30
void sub_00000001407910F0();   // 0x00000001407910F0
void sub_0000000140791520();   // 0x0000000140791520
void sub_0000000140791870();   // 0x0000000140791870
void sub_0000000140792040();   // 0x0000000140792040
void sub_00000001407926B0();   // 0x00000001407926B0
void* sub_00000001407BC9C0(Object_1407BC9C0* pArg1, int nArg2);   // 0x00000001407BC9C0

// ProcessGameplayBVT.cpp
void sub_0000000140823980(int nTest, int nArg2, bool bLast);   // 0x0000000140823980
void* sub_0000000140824A50(void* pArg1, void* pArg2, int* pArg3);   // 0x0000000140824A50
void* sub_0000000140824AC0(void* pArg1, void* pArg2);   // 0x0000000140824AC0
void* sub_0000000140826720(void* pArg1, void* pArg2);   // 0x0000000140826720

// ProcessNecromancerBVT.cpp
void sub_00000001407F3250();   // 0x00000001407F3250
void sub_00000001407F3410();   // 0x00000001407F3410

// ProcessOnlineBVT.cpp
void sub_0000000140828B90();   // 0x0000000140828B90
void sub_0000000140828EA0();   // 0x0000000140828EA0
void* sub_0000000140829230(void* pArg1);   // 0x0000000140829230
int sub_0000000140829320(int nArg1);   // 0x0000000140829320
void sub_0000000140829380(void* pArg1);   // 0x0000000140829380

// ProcessPaladinBVT.cpp
void sub_00000001407F8040();   // 0x00000001407F8040
void sub_00000001407F8200();   // 0x00000001407F8200

// ProcessSorceressBVT.cpp
void sub_00000001407FCDB0();   // 0x00000001407FCDB0
void sub_00000001407FCF70();   // 0x00000001407FCF70

// ProcessToggleSDAndHDBVT.cpp
void sub_00000001407BF7C0();   // 0x00000001407BF7C0

// ProcessUIBVT.cpp
void sub_0000000140756E30();   // 0x0000000140756E30
void sub_0000000140757760();   // 0x0000000140757760
void sub_0000000140757A10();   // 0x0000000140757A10
void sub_0000000140757C90();   // 0x0000000140757C90
void sub_0000000140757DF0();   // 0x0000000140757DF0
void sub_0000000140757FA0(int nArg1);   // 0x0000000140757FA0
void* sub_00000001407657B0(Object_1407657B0** pArg1, Object_1407657B0* pArg2, void* pArg3, void* pArg4);   // 0x00000001407657B0
int sub_00000001407715D0(Object_1407715D0* pArg1);   // 0x00000001407715D0

// ProcessWarlockBVT.cpp
void sub_00000001408152C0();   // 0x00000001408152C0
void sub_00000001408155F0(int nArg1);   // 0x00000001408155F0
void sub_00000001408157F0(const char* szName, Table_1408157F0* pSteps);   // 0x00000001408157F0

// outside the folder
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_00000001403353E0(void*, const void*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140340B00(void*, void*, ...);   // 0x0000000140340B00
void* sub_0000000140340B70(void*, void*);   // 0x0000000140340B70
void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140355020(void*);   // 0x0000000140355020
void* sub_0000000140355A80(void*, D2UINameStrc, D2UINameStrc);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void FreeBuffer_140366EE0(Buffer&);   // 0x0000000140366EE0
int UnitGetControlIndex();   // 0x0000000140367E00
float sub_000000014036A8A0(void*);   // 0x000000014036A8A0
unsigned char GameGetVersion();   // 0x000000014036B020
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_000000014036B570(int);   // 0x000000014036B570
void sub_000000014036B9E0();   // 0x000000014036B9E0
void* sub_0000000140379D00(void*, void*, void*);   // 0x0000000140379D00
bool sub_000000014037A990(bcErrorRecord*, const char*, ...);   // 0x000000014037A990
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* sub_0000000140384020(void*);   // 0x0000000140384020
void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0
void* sub_0000000140385710(void*);   // 0x0000000140385710
bool sub_00000001403871B0(void*);   // 0x00000001403871B0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
UNIT* UnitGetFromId(int, int);   // 0x000000014039C750
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001403A6290(void*);   // 0x00000001403A6290
void* sub_00000001403D49E0(void*, void*, void*);   // 0x00000001403D49E0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
bool sub_000000014040C4B0(bcErrorRecord*, const char*);   // 0x000000014040C4B0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_000000014042CC00();   // 0x000000014042CC00
Setting_0000000140093760* AutomapFadeAllOpacity();   // 0x00000001404513C0
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void* sub_0000000140485370(void*, void*, void*);   // 0x0000000140485370
int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590
void SELECT_RefreshHoverUnit(int, void*);   // 0x0000000140488F20
bool sub_000000014048B790(bcErrorRecord*, const char*, ...);   // 0x000000014048B790
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
void sub_00000001404D13B0(int, unsigned char, int, int);   // 0x00000001404D13B0
unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
bool sub_00000001404D5640(unsigned int, int, unsigned short, void*);   // 0x00000001404D5640
int RosterPetsCountOfType(void*, int, unsigned char);   // 0x0000000140510FF0
int RosterPetsCountOfMonsterClass(void*, short);   // 0x0000000140511120
int RosterPetsHasPets(UNIT*);   // 0x0000000140511260
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_000000014051E890(int, unsigned char);   // 0x000000014051E890
bool sub_0000000140529370(bcErrorRecord*, const char*, ...);   // 0x0000000140529370
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void sub_0000000140536CB0(void*);   // 0x0000000140536CB0
bool sub_0000000140558560(bcErrorRecord*, const char*, ...);   // 0x0000000140558560
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void sub_0000000140572060(void*);   // 0x0000000140572060
void* MasterVolume();   // 0x000000014057FF70
void* sub_0000000140580220();   // 0x0000000140580220
void sub_000000014059D100(void*, int, unsigned char, void*);   // 0x000000014059D100
void sub_000000014059D170();   // 0x000000014059D170
void sub_000000014059D190(unsigned char);   // 0x000000014059D190
void sub_000000014059D2F0();   // 0x000000014059D2F0
void sub_000000014059D430(int);   // 0x000000014059D430
void sub_000000014059D650(int);   // 0x000000014059D650
int sub_000000014059D690(int);   // 0x000000014059D690
void* sub_00000001405B5AC0(void*, void*);   // 0x00000001405B5AC0
bool sub_00000001406990C0(bcErrorRecord*, const char*, ...);   // 0x00000001406990C0
void* sub_000000014069F900(void*, void*);   // 0x000000014069F900
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406B5E40(void*, void*);   // 0x00000001406B5E40
void* sub_000000014074AD70(void*, void*);   // 0x000000014074AD70
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
bool sub_00000001407560A0(int);   // 0x00000001407560A0
bool sub_0000000140756680(int);   // 0x0000000140756680
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
void* sub_00000001407658F0(void*, void*, void*, unsigned char);   // 0x00000001407658F0
void sub_0000000140765A50(void*, void*);   // 0x0000000140765A50
void* sub_0000000140767350(void*, void*, void*);   // 0x0000000140767350
void* sub_00000001407673C0(void*, void*);   // 0x00000001407673C0
void* sub_0000000140767400(void*, void*);   // 0x0000000140767400
void* sub_00000001407680E0(void*);   // 0x00000001407680E0
void* sub_0000000140772C20(void*);   // 0x0000000140772C20
void* sub_0000000140772D10(void*, void*, void*, long long);   // 0x0000000140772D10
void sub_0000000140774210(void*, void*);   // 0x0000000140774210
void* sub_0000000140776740(void*, void*);   // 0x0000000140776740
void sub_0000000140781A80(void*);   // 0x0000000140781A80
void* sub_0000000140783820(void*, void*);   // 0x0000000140783820
void sub_00000001407838D0(void*, void*, void*, void*);   // 0x00000001407838D0
Capture_1407731A0 sub_0000000140784080(const char**, int*);   // 0x0000000140784080
void* sub_0000000140784130(void*, void*, void*);   // 0x0000000140784130
int* sub_0000000140784320(void*, int*);   // 0x0000000140784320
Result_140776D30* sub_0000000140784380(void*, const char**);   // 0x0000000140784380
Capture_140773410 sub_00000001407843B0(const char**, int*);   // 0x00000001407843B0
void* sub_00000001407845B0(void*, void*);   // 0x00000001407845B0
Result_1407774A0* sub_00000001407847F0(void*, const char**);   // 0x00000001407847F0
void* sub_00000001407848E0(void*, void*);   // 0x00000001407848E0
Result_140777FF0* sub_0000000140784BE0(void*, const char**);   // 0x0000000140784BE0
Capture_1407736D0 sub_0000000140785290(const char**, int*);   // 0x0000000140785290
Result_140778D80* sub_0000000140785310(void*, const char**);   // 0x0000000140785310
Result_140778F90* sub_0000000140785340(void*, const char**);   // 0x0000000140785340
void* sub_0000000140786540(void*);   // 0x0000000140786540
void sub_0000000140787B80(void*);   // 0x0000000140787B80
void sub_0000000140787BA0(void*);   // 0x0000000140787BA0
void sub_0000000140789B40(void*, void*, unsigned char);   // 0x0000000140789B40
void* sub_000000014078E990(void*);   // 0x000000014078E990
bool sub_0000000140790B20(void*);   // 0x0000000140790B20
void* sub_0000000140790B60(void*);   // 0x0000000140790B60
bool sub_0000000140790B80(void*);   // 0x0000000140790B80
void sub_0000000140790BC0(void*, void*);   // 0x0000000140790BC0
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
void* sub_00000001407A4360(void*, void*);   // 0x00000001407A4360
void* sub_00000001407BCA00(void*);   // 0x00000001407BCA00
void sub_00000001407C1DC0(void*, unsigned char);   // 0x00000001407C1DC0
void sub_00000001407E6A00(void*, void*);   // 0x00000001407E6A00
void sub_00000001407E7E90(void*, void*);   // 0x00000001407E7E90
void* sub_00000001407ECE60(void*);   // 0x00000001407ECE60
void* sub_00000001407ED700(void*);   // 0x00000001407ED700
int* sub_00000001407EDE40(void*, int*);   // 0x00000001407EDE40
int* sub_00000001407EDEA0(void*, int*);   // 0x00000001407EDEA0
void* sub_00000001407F21B0(void*);   // 0x00000001407F21B0
Text_1407F3410 sub_00000001407F3E50(NumberB_1407F3410);   // 0x00000001407F3E50
Text_1407F3250 sub_00000001407F3F60(NumberB_1407F3250);   // 0x00000001407F3F60
Text_1407F3250 sub_00000001407F4070(NumberA_1407F3250);   // 0x00000001407F4070
Text_1407F3410 sub_00000001407F4280(NumberA_1407F3410);   // 0x00000001407F4280
Text_1407F3250 sub_00000001407F4380(Tag_1407F3250);   // 0x00000001407F4380
Text_1407F3410 sub_00000001407F4480(Tag_1407F3410);   // 0x00000001407F4480
Text_1407F8040 sub_00000001407F8B40(NumberA_1407F8040);   // 0x00000001407F8B40
Text_1407F8040 sub_00000001407F8D50(NumberB_1407F8040);   // 0x00000001407F8D50
Text_1407F8040 sub_00000001407F8E50(Tag_1407F8040);   // 0x00000001407F8E50
Text_1407F8200 sub_00000001407F8F50(Tag_1407F8200);   // 0x00000001407F8F50
Text_1407F8200 sub_00000001407F9160(NumberA_1407F8200);   // 0x00000001407F9160
Text_1407F8200 sub_00000001407F9270(NumberB_1407F8200);   // 0x00000001407F9270
Text_1407FCDB0 sub_00000001407FD8B0(NumberB_1407FCDB0);   // 0x00000001407FD8B0
Text_1407FCDB0 sub_00000001407FD9C0(NumberA_1407FCDB0);   // 0x00000001407FD9C0
Text_1407FCF70 sub_00000001407FDAC0(Tag_1407FCF70);   // 0x00000001407FDAC0
Text_1407FCF70 sub_00000001407FDBD0(NumberB_1407FCF70);   // 0x00000001407FDBD0
Text_1407FCF70 sub_00000001407FDDE0(NumberA_1407FCF70);   // 0x00000001407FDDE0
Text_1407FCDB0 sub_00000001407FDEE0(Tag_1407FCDB0);   // 0x00000001407FDEE0
Text_140801B70 sub_0000000140802840(Tag_140801B70);   // 0x0000000140802840
Text_140801B70 sub_0000000140802950(NumberB_140801B70);   // 0x0000000140802950
Text_140801B70 sub_0000000140802A60(NumberA_140801B70);   // 0x0000000140802A60
Text_140801D30 sub_0000000140802C70(NumberA_140801D30);   // 0x0000000140802C70
Text_140801D30 sub_0000000140802D70(Tag_140801D30);   // 0x0000000140802D70
Text_140801D30 sub_0000000140802E80(NumberB_140801D30);   // 0x0000000140802E80
Text_140806D20 sub_0000000140807650(Tag_140806D20);   // 0x0000000140807650
Text_140806D20 sub_0000000140807760(NumberB_140806D20);   // 0x0000000140807760
Text_140806B60 sub_0000000140807870(NumberB_140806B60);   // 0x0000000140807870
Text_140806B60 sub_0000000140807970(Tag_140806B60);   // 0x0000000140807970
Text_140806D20 sub_0000000140807A80(NumberA_140806D20);   // 0x0000000140807A80
Text_140806B60 sub_0000000140807D90(NumberA_140806B60);   // 0x0000000140807D90
Text_14080BAA0 sub_000000014080C3E0(NumberA_14080BAA0);   // 0x000000014080C3E0
Text_14080BAA0 sub_000000014080C4E0(Tag_14080BAA0);   // 0x000000014080C4E0
Text_14080B8E0 sub_000000014080C5E0(Tag_14080B8E0);   // 0x000000014080C5E0
Text_14080B8E0 sub_000000014080C6F0(NumberA_14080B8E0);   // 0x000000014080C6F0
Text_14080BAA0 sub_000000014080C800(NumberB_14080BAA0);   // 0x000000014080C800
Text_14080B8E0 sub_000000014080CB10(NumberB_14080B8E0);   // 0x000000014080CB10
void* sub_00000001408134C0(void*, void*);   // 0x00000001408134C0
void* sub_00000001408135B0(void*, void*);   // 0x00000001408135B0
void* sub_00000001408135E0(void*, void*);   // 0x00000001408135E0
void* sub_0000000140813610(void*, void*);   // 0x0000000140813610
const char** sub_000000014081E4F0(void*, const char**);   // 0x000000014081E4F0
void* sub_000000014081E520(void*, void*);   // 0x000000014081E520
void* sub_000000014081E610(void*, void*);   // 0x000000014081E610
void* sub_000000014081E670(void*, void*);   // 0x000000014081E670
void* sub_000000014081E700(void*, void*);   // 0x000000014081E700
void sub_000000014081F810(void*, void*);   // 0x000000014081F810
void* sub_0000000140824820(void*, void*, void*);   // 0x0000000140824820
bool sub_0000000140824BF0(void*, void*, void*, void*);   // 0x0000000140824BF0
bool sub_0000000140824D80(void*, void*, void*, void*);   // 0x0000000140824D80
int* sub_00000001408269F0(void*, int*);   // 0x00000001408269F0
Capture_140826C00 sub_0000000140826C00(int*, bool*, int*);   // 0x0000000140826C00
int* sub_0000000140826C60(void*, int*);   // 0x0000000140826C60
void* sub_0000000140826D10(void*);   // 0x0000000140826D10
void* sub_0000000140828B00(void*);   // 0x0000000140828B00
bool sub_000000014082B430(bcErrorRecord*, const char*, ...);   // 0x000000014082B430
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void sub_0000000140831D50(void*, void*);   // 0x0000000140831D50
bool sub_0000000140835D60(void*, void*, const void*, const void*, const void*, const void*);   // 0x0000000140835D60
bool sub_0000000140835F30(bcErrorRecord*, const char*, const void*, const void*, const void*, const void*);   // 0x0000000140835F30
bool sub_00000001408360C0(bcErrorRecord*, const char*, const void*);   // 0x00000001408360C0
float sub_0000000140877DB0(void*);   // 0x0000000140877DB0
void sub_00000001408CD280(void*);   // 0x00000001408CD280
void sub_00000001408CD2A0(void*, unsigned char);   // 0x00000001408CD2A0
void* sub_00000001408CE9D0(int);   // 0x00000001408CE9D0
bool sub_00000001408CEAB0(int);   // 0x00000001408CEAB0
void sub_00000001408CEB50();   // 0x00000001408CEB50
bool sub_00000001408D0330(void*);   // 0x00000001408D0330
void sub_00000001408D0EC0(void*, void*);   // 0x00000001408D0EC0
void sub_00000001408D1C10(void*, void*);   // 0x00000001408D1C10
void* sub_00000001408D1CD0(void*, void*);   // 0x00000001408D1CD0
void* sub_00000001408D1DE0(void*, int);   // 0x00000001408D1DE0
void sub_00000001408D25C0(void*, void*);   // 0x00000001408D25C0
bool sub_00000001408D2B00(bcErrorRecord*, const char*, void*const&);   // 0x00000001408D2B00
void sub_00000001408D2BD0(void*, unsigned char);   // 0x00000001408D2BD0
void sub_00000001408D2C50(void*, unsigned char);   // 0x00000001408D2C50
void* sub_00000001408D4950(void*);   // 0x00000001408D4950
void sub_00000001408D5880(void*);   // 0x00000001408D5880
void sub_00000001408D5890(void*);   // 0x00000001408D5890
void* sub_00000001408D5910(void*);   // 0x00000001408D5910
void* sub_00000001408D5AB0(void*);   // 0x00000001408D5AB0
void* sub_00000001408D6150(void*);   // 0x00000001408D6150
void* sub_00000001408D6270(void*);   // 0x00000001408D6270
const char** sub_00000001408D6390(void*, const char**);   // 0x00000001408D6390
int* sub_00000001408D63C0(void*, int*);   // 0x00000001408D63C0
unsigned char* sub_00000001408D63F0(void*, bool*);   // 0x00000001408D63F0
unsigned char* sub_00000001408D64E0(void*, bool*);   // 0x00000001408D64E0
void* sub_00000001408D66A0(void*, void*);   // 0x00000001408D66A0
unsigned char* sub_00000001408D6760(void*, bool*);   // 0x00000001408D6760
Capture_1408D67F0 sub_00000001408D67F0(const char**, bool*);   // 0x00000001408D67F0
void* sub_00000001408D6900(void*);   // 0x00000001408D6900
bool sub_00000001408D7550(void*);   // 0x00000001408D7550
void* sub_00000001408D7570(void*);   // 0x00000001408D7570
void* sub_00000001408D75E0(void*);   // 0x00000001408D75E0
void* sub_00000001408D9BC0(void*);   // 0x00000001408D9BC0
void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
void sub_00000001408DB240(Object_1408DB240*);   // 0x00000001408DB240
void* sub_00000001408DC090(void*, void*, void*);   // 0x00000001408DC090
void sub_00000001408DC2F0(void*);   // 0x00000001408DC2F0
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
int StatsGetAlignment(UNIT*);   // 0x00000001409136A0
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int StatsGetCurrentMaxDurability(UNIT*);   // 0x0000000140916170
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, void*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409D6960(void*, int);   // 0x00000001409D6960
int SKILLS_GetManaCosts(unsigned char, int, int);   // 0x00000001409D69B0
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
unsigned char UnitGetAct(void*);   // 0x00000001409F3F50
D2InventoryStrc* UnitGetInventoryEx(UNIT*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
int ITEMSDataGetFlags(UNIT*);   // 0x0000000140A40370
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450
void* sub_0000000140A6C250(void*, int, int, void*, void*, int, unsigned char);   // 0x0000000140A6C250
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
int INVENTORYGetItemBodyLocation(void*, void*);   // 0x0000000140A6CF00
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
int INVENTORYCountUnidentified(UNIT*, unsigned char, void*, void*, int);   // 0x0000000140A71510
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
UNIT* UNITFINDS_FindUnitInNeighboredRooms(ROOM*, int, int);   // 0x0000000140AE5EE0
void* UnitFindNearestXY(unsigned char, void*, int, int, int, void*);   // 0x0000000140AE5FD0
bool sub_0000000140AE7FC0(unsigned char, void*, void*, int, void*, int);   // 0x0000000140AE7FC0
int sub_0000000140AE80B0(unsigned char, void*, void*, int, int, unsigned int, void*, int);   // 0x0000000140AE80B0
void sub_0000000140BCA1E0(int);   // 0x0000000140BCA1E0
bool sub_0000000140F518D0(void*);   // 0x0000000140F518D0
unsigned char sub_0000000140F51940(Object_140F51940*);   // 0x0000000140F51940
bool sub_0000000140F51980(void*, void*);   // 0x0000000140F51980
void* sub_0000000140F51B50(Object_140F51B50_Arg1);   // 0x0000000140F51B50
void* sub_0000000140F54600(void*, void*);   // 0x0000000140F54600
void sub_0000000140F8DF60(void*, unsigned char, unsigned long long, unsigned short, unsigned char);   // 0x0000000140F8DF60
bool sub_0000000140F8E2D0(void*, void*);   // 0x0000000140F8E2D0
void sub_0000000140F8E340(void*);   // 0x0000000140F8E340
bool sub_0000000140F8F680(void*, void*);   // 0x0000000140F8F680
bool D2HDGetHDRendererOn();   // 0x0000000140FFCA60
void sub_0000000140FFCB40();   // 0x0000000140FFCB40
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0
void* sub_00000001415B1770(void*, int);   // 0x00000001415B1770
void sub_00000001415E7330(void*);   // 0x00000001415E7330
void sub_00000001415EB2B0(void*, int, unsigned char);   // 0x00000001415EB2B0
void sub_00000001416007D0(void*, int, unsigned char, unsigned char);   // 0x00000001416007D0
void sub_0000000141600C40(void*, unsigned char);   // 0x0000000141600C40
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void sub_00000001419998F0(sub_00000001419998F0_SaveContainer*, int);   // 0x00000001419998F0
void sub_00000001419A8B80(void*, long long, unsigned char, void*);   // 0x00000001419A8B80
void sub_00000001419CFBB0(Object_1419CFBB0*, unsigned char);   // 0x00000001419CFBB0
void* sub_00000001419D0A00(void*, void*, unsigned int, void*);   // 0x00000001419D0A00
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void sub_0000000142A485A0(void*, int);   // 0x0000000142A485A0
int sub_000000014370A5D0();   // 0x000000014370A5D0
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
void bcCloseFile(void**);   // 0x0000000143791430
int bcWriteFile(void**, void*, int, int*);   // 0x0000000143791970
bool sub_00000001437975D0(void*);   // 0x00000001437975D0
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690
int sub_00000001437A95D0(Object_1437A95D0_3*, unsigned long long, Object_1437A95D0*);   // 0x00000001437A95D0
bool sub_00000001437A9AF0(void*);   // 0x00000001437A9AF0
void LogWrite(const char*, int, const char*, int, const char*, ...);   // 0x00000001437D6450
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0
