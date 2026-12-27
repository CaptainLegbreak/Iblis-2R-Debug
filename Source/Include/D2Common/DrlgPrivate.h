#pragma once
// What the files of D2Common/Drlg share: the functions they call in each other, and those they call outside the folder. One prototype
// each, the one the function's own source has where it says more than void*. Names without a source are placeholders.
#include "D2R/Drlg.h"

struct Buffer;
struct D2AssertSite;
struct D2BucketTable;
struct D2DataTablesStrc;
struct D2DrlgGridStrc;
struct D2DrlgLevelStrc;
struct D2DrlgWarpStrc;
struct D2ItemStrc;
struct D2LevelDefTxt;
struct D2PresetUnitStrc;
struct D2Record14143B310Strc;
struct IAllocator_415AEB00;
struct Level;
struct Object_140335480;
struct Object_1403558F0;
struct Object_140384120;
struct Object_140384120_1;
struct Object_1405338E0;
struct Object_14054AFB0;
struct Object_14090E210;
struct Object_14095E090_1;
struct Object_1409A6030;
struct Object_1409A6150;
struct Object_1409A6150_1;
struct Object_1409A6230;
struct Object_1409A6B20_1;
struct Object_1409A6BA0_6;
struct Object_1409A6F10;
struct Object_1409A6F10_1;
struct Object_1409A70A0;
struct Object_1409A7770;
struct Object_1409A8770;
struct Object_1409A9540_2;
struct Object_1409AA460;
struct Object_1409AA4F0;
struct Object_1409AA580;
struct Object_1409AA710;
struct Object_1409AA950;
struct Object_1409AAA20;
struct Object_1409AAA20_2;
struct Object_1409AAD00;
struct Object_1409AAD00_1;
struct Object_1409ACD20;
struct Object_1409ACE90;
struct Object_1409AD030;
struct Object_1409AD350;
struct Object_1409D14A0;
struct Object_1409D14A0_1;
struct Object_1409F3E10;
struct Object_140A2A1D0;
struct Object_140A2A260;
struct Object_140A2A780;
struct Object_140A2B1F0;
struct Object_140A2B1F0_1;
struct Object_140A2B3D0;
struct Object_140A2B3D0_1;
struct Object_140A2B5B0;
struct Object_140A2B5B0_1;
struct Object_140A2B640_1;
struct Object_140A2B880;
struct Object_140A2B8F0;
struct Object_140A2B960;
struct Object_140A2BB20;
struct Object_140A2BB20_1;
struct Object_140A2C880;
struct Object_140A8D6D0_1;
struct Object_140B395C0_1;
struct Object_140B39C60;
struct Object_140B39D90;
struct Object_140B39F70;
struct Object_140B3B9F0;
struct Object_140B3BC30;
struct Object_140B3BEA0;
struct Object_140B3C040;
struct Object_140B3C0C0_14;
struct Object_140B3D6A0_1;
struct Object_140B3D720_3;
struct Object_140B3E1D0;
struct Object_140B3E390;
struct Object_140B3E410;
struct Object_140B3E5C0;
struct Object_140B3E890;
struct Object_140B3EE20;
struct Object_140B3EEC0_1;
struct Object_140B3FCE0_6;
struct Object_140B40F20;
struct Object_140B41E70_2;
struct Object_140B41E70_4;
struct Object_140B46DD0_1;
struct Object_140B46EE0_1;
struct Object_140B47240;
struct Object_140B47900;
struct Object_140B47900_1;
struct Object_140B48790;
struct Object_140B488F0;
struct Object_140B48DD0;
struct Object_140B48E00;
struct Object_140B48F00;
struct Object_140B49230;
struct Object_140B4B440;
struct Object_140B4B750;
struct Object_140B4C0E0;
struct Object_140B4C4C0;
struct Object_140B4DC90;
struct Object_140B4E100_2;
struct Object_140B50650;
struct Object_140B50A30;
struct Object_140B50A30_1;
struct Object_140B59F90;
struct Object_140B61C40;
struct Object_140B62480_1;
struct Object_140B62500_1;
struct Object_140B62580;
struct Object_140B62920_1;
struct Object_140B62BA0_1;
struct Object_140B63BC0;
struct Object_140B63EC0_1;
struct Object_140B63F70_1;
struct Object_140B64150;
struct Object_140B64C80_1;
struct Object_140B65A80;
struct Object_140B6F670;
struct Object_140B6F8B0;
struct Object_140B6F980;
struct Object_140B6FC50_3;
struct Object_140B6FF90_4;
struct Object_140B701A0_4;
struct Object_140B70610;
struct Object_140B75670_1;
struct Object_140B75720_1;
struct Object_140B75830;
struct Object_140B75A80;
struct Object_140B75D30;
struct Object_140B80560;
struct Object_140B80560_1;
struct Object_140B80560_2;
struct Object_140B807F0;
struct Object_140B80920;
struct Object_140B80A30;
struct Object_140B81540;
struct Object_140B816D0;
struct Object_140B81950;
struct Object_140B81BA0;
struct Object_140B81D10;
struct Object_140B81E20;
struct Object_140B82250;
struct Object_140B82250_2;
struct Object_140B82690;
struct Object_140B827B0;
struct Object_140B827B0_1;
struct Object_140B82960;
struct Object_140B82B60;
struct Object_140B82D20;
struct Object_140B82D20_1;
struct Object_140B830A0;
struct Object_140B83330;
struct Object_140B83330_1;
struct Object_140B836D0;
struct Object_140B83740;
struct Object_140B85170_1;
struct Object_140B851D0_1;
struct Object_140B8B140;
struct Object_140B8B2F0;
struct Object_140B8B410;
struct Object_140B8DB10_1;
struct Object_143777E80;
struct Object_14379ECC0;
struct Streamer;
struct sub_000000014033A950_Object;
struct sub_0000000143EAE510_Object;

// Activate.cpp
void DrlgTilingUpdate(unsigned char nArg1, DRLG* pArg2);   // 0x00000001409AC930
void sub_00000001409ACBE0(unsigned char nArg1, void* pArg2, void* pArg3);   // 0x00000001409ACBE0
int sub_00000001409ACC60(unsigned char nArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409ACC60
void sub_00000001409ACD20(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_1409ACD20* pArg6);   // 0x00000001409ACD20
void sub_00000001409ACE90(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_1409ACE90* pArg6);   // 0x00000001409ACE90
void sub_00000001409AD030(Object_1409AD030* pArg1, int nArg2);   // 0x00000001409AD030
int sub_00000001409AD080(DRLG_ROOM* pArg1);   // 0x00000001409AD080
int sub_00000001409AD160(D2Record14143B310Strc* pRecord);   // 0x00000001409AD160
void* sub_00000001409AD180(void* pArg1);   // 0x00000001409AD180
void* sub_00000001409AD230(DRLG* pArg1, DRLG_ROOM* pArg2);   // 0x00000001409AD230
void sub_00000001409AD350(Object_1409AD350* pArg1);   // 0x00000001409AD350
void* sub_00000001409AD400(unsigned char nArg1, DRLG_ROOM* pArg2);   // 0x00000001409AD400
void sub_00000001409AE330(int* pArg1, int* pArg2, int* pArg3, int* pArg4);   // 0x00000001409AE330

// Drlg.cpp
int sub_00000001409A5BA0(unsigned char nArg1, int nArg2);   // 0x00000001409A5BA0
unsigned char DrlgGetActNum(unsigned char nArg1, int nArg2);   // 0x00000001409A5C40
int DRLG_GetSaveMonstersFromLevelId(unsigned char nArg1, int nArg2);   // 0x00000001409A5CB0
bool sub_00000001409A5CF0(unsigned char nArg1, int nArg2);   // 0x00000001409A5CF0
int DRLG_GetLOSDrawFromLevelId(unsigned char nArg1, int nArg2);   // 0x00000001409A5D30
void* sub_00000001409A5D70(unsigned char nArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, unsigned char nArg8, void* pArg9, void* pArg10);   // 0x00000001409A5D70
void sub_00000001409A6030(unsigned char nArg1, Object_1409A6030* pArg2);   // 0x00000001409A6030
void sub_00000001409A6150(unsigned char nArg1, Object_1409A6150* pArg2, Object_1409A6150_1* pArg3);   // 0x00000001409A6150
void sub_00000001409A6230(unsigned char nArg1, Object_1409A6230* pArg2);   // 0x00000001409A6230
int sub_00000001409A6310(void* pArg1);   // 0x00000001409A6310
int LevelIsTown(int nArg1);   // 0x00000001409A6350
int sub_00000001409A63A0(int nArg1);   // 0x00000001409A63A0
int DRLG_GetNumberOfPopulatedRoomsInLevel(unsigned char nArg1, void* pArg2, int nArg3);   // 0x00000001409A63B0
void* sub_00000001409A6480(void* pArg1);   // 0x00000001409A6480
void DRLGANIM_InitCache(DRLG* pArg1, Object_140B6F8B0* ptTile);   // 0x00000001409A6500
void* DRLG_AllocLevel(unsigned char nArg1, DRLG* ptDrlg, int nArg3);   // 0x00000001409A66D0
DRLG_LEVEL* DRLG_GetLevel(unsigned char nArg1, DRLG* ptDrlg, int nArg3);   // 0x00000001409A68D0
void* sub_00000001409A69F0(unsigned char nArg1, void* ptAct, int nArg3);   // 0x00000001409A69F0
int sub_00000001409A6B20(Object_1409A6B20_1* pArg1, int nArg2, int nArg3);   // 0x00000001409A6B20
void sub_00000001409A6BA0(Object_1409A6BA0_6* pArg1, DRLG_ROOM* ptRoom);   // 0x00000001409A6BA0
void sub_00000001409A6E50(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x00000001409A6E50
int DRLG_GetDirectionFromCoordinates(Object_1409A6F10* pArg1, Object_1409A6F10_1* pArg2);   // 0x00000001409A6F10
void* sub_00000001409A6FD0(DRLG_LEVEL* ptDrlgLevel, int nArg2, int nArg3);   // 0x00000001409A6FD0
void* sub_00000001409A70A0(unsigned char nArg1, int nArg2, int nArg3, void* ptDrlg, Object_1409A70A0* pArg5, DRLG_LEVEL* pArg6);   // 0x00000001409A70A0
void DRLG_SetLevelPositionAndSize(unsigned char nArg1, DRLG* ptDrlg, Object_1409A8770* pArg3);   // 0x00000001409A7220
int sub_00000001409A7380(unsigned char nArg1, int nArg2);   // 0x00000001409A7380
void sub_00000001409A7420(DRLG_LEVEL* ptDrlgLevel);   // 0x00000001409A7420
D2DrlgWarpStrc* sub_00000001409A75F0(unsigned char nArg1, DRLG* pArg2, int nArg3);   // 0x00000001409A75F0
void* sub_00000001409A7770(Object_1409A7770* pArg1, int nArg2, int nArg3, int nArg4);   // 0x00000001409A7770
int DrlgTestClient(DRLG* ptDrlg);   // 0x00000001409A7A30
void DRLG_GetMinAndMaxCoordinatesFromLevel(DRLG_LEVEL* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5);   // 0x00000001409A7AA0
void sub_00000001409A80F0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3);   // 0x00000001409A80F0
void* sub_00000001409A9460(Object_143777E80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7);   // 0x00000001409A9460
void sub_00000001409A9540(Object_1409A9540_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7);   // 0x00000001409A9540
void sub_00000001409A9C80(void* pArg1, void* pArg2);   // 0x00000001409A9C80
int* sub_00000001409A9CD0(const char* szName, unsigned long long nCount);   // 0x00000001409A9CD0
void sub_00000001409A9D80(void* pArg1);   // 0x00000001409A9D80
void* sub_00000001409AA460(Object_1409AA460* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409AA460
void* sub_00000001409AA4F0(Object_1409AA4F0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409AA4F0
void* sub_00000001409AA580(Object_1409AA580* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x00000001409AA580
void* sub_00000001409AA710(Object_1409AA710* pArg1);   // 0x00000001409AA710
void sub_00000001409AA950(Object_1409AA950* pArg1);   // 0x00000001409AA950
void* sub_00000001409AAA20(Object_1409AAA20* pArg1, Object_1409AAA20_2* pArg2);   // 0x00000001409AAA20
void* sub_00000001409AAD00(Object_1409AAD00* pArg1, Object_1409AAD00_1* pArg2);   // 0x00000001409AAD00
void* DataTablesGetNumActs(unsigned char nArg1);   // 0x00000001409ABEB0

// DrlgAnim.cpp
void sub_0000000140B50960(DRLG_ROOM* pArg1, float fArg2);   // 0x0000000140B50960
void sub_0000000140B50A30(Object_140B50A30_1* pArg1, Object_140B50A30* pArg2);   // 0x0000000140B50A30
void sub_0000000140B50BC0(DRLG_ROOM* ptRoom, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140B50BC0
void sub_0000000140B50F60(unsigned char nArg1, DRLG_ROOM* ptRoom, int nArg3, void* pArg4, int nArg5, void* pArg6, int nArg7, void* pArg8);   // 0x0000000140B50F60
void* sub_0000000140B51FA0(void* pArg1, void* pArg2, ...);   // 0x0000000140B51FA0

// DrlgGrid.cpp
void sub_0000000140B815D0(D2DrlgGridStrc* pArg1, int nArg2, int nArg3, void* pArg4, int nArg5);   // 0x0000000140B815D0
void sub_0000000140B816D0(void* pArg1, Object_140B816D0* ptVertex, void* pArg3, int nArg4);   // 0x0000000140B816D0
void* sub_0000000140B81820(void* pArg1, int nArg2, int nArg3);   // 0x0000000140B81820
void* GridGetVal(D2DrlgGridStrc* pArg1, int nArg2, int nArg3);   // 0x0000000140B818B0
void sub_0000000140B81950(Object_140B81950* pArg1, void* pArg2, int nArg3);   // 0x0000000140B81950
void sub_0000000140B81BA0(Object_140B81BA0* pArg1, void* pArg2, int nArg3);   // 0x0000000140B81BA0
void sub_0000000140B81D10(Object_140B81D10* pArg1, void* pArg2, int nArg3);   // 0x0000000140B81D10
void sub_0000000140B81E20(void* pArg1, Object_140B81E20* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140B81E20
void sub_0000000140B82250(void* pArg1, Object_140B82250* pArg2, Object_140B82250_2* pArg3, void* pArg4, int nArg5, int nArg6);   // 0x0000000140B82250
void sub_0000000140B82690(void* ptGrid, Object_140B82690* ptVertex, void* pArg3);   // 0x0000000140B82690
void* sub_0000000140B827B0(Object_140B827B0* pArg1, Object_140B827B0_1* pArg2);   // 0x0000000140B827B0
void sub_0000000140B82960(Object_140B82960* ptGrid, int nArg2, int nArg3);   // 0x0000000140B82960
void sub_0000000140B82B60(Object_140B82B60* ptGrid, void* pArg2, int nArg3, int nArg4);   // 0x0000000140B82B60
void sub_0000000140B82D20(Object_140B82D20_1* ptGrid, void* pArg2, Object_140B82D20* pArg3, int nArg4);   // 0x0000000140B82D20
void sub_0000000140B830A0(Object_140B830A0* ptGrid, int nArg2, int nArg3, void* pArg4, int* pArg5);   // 0x0000000140B830A0
void sub_0000000140B83330(Object_140B83330_1* ptGrid, void* pArg2, Object_140B83330* pArg3, int nArg4, void* pArg5);   // 0x0000000140B83330
void sub_0000000140B836D0(Object_140B836D0* pArg1);   // 0x0000000140B836D0
void sub_0000000140B83740(Object_140B83740* pArg1);   // 0x0000000140B83740

// DrlgLogic.cpp
int sub_0000000140B4DBD0(void* pArg1, int nArg2, int nArg3);   // 0x0000000140B4DBD0
void* sub_0000000140B4DC30(void* pArg1, int nArg2, int nArg3);   // 0x0000000140B4DC30
void* sub_0000000140B4DC90(Object_140B4DC90* pArg1);   // 0x0000000140B4DC90
void sub_0000000140B4DD00(DRLG_ROOM* pArg1, void* pArg2, void* pArg3, void* pArg4);   // 0x0000000140B4DD00
void sub_0000000140B4DF60(DRLG_ROOM* pArg1);   // 0x0000000140B4DF60
void sub_0000000140B4E100(DRLG_ROOM* pArg1, Object_140B4E100_2* pArg2, int nArg3, int nArg4);   // 0x0000000140B4E100
void sub_0000000140B4E200(DRLG_ROOM* pArg1);   // 0x0000000140B4E200
void* sub_0000000140B50530(void* pArg1);   // 0x0000000140B50530
void* sub_0000000140B50650(Object_140B50650* pArg1);   // 0x0000000140B50650

// DrlgRoom.cpp
int sub_0000000140A29DF0(DRLG_ROOM* pArg1);   // 0x0000000140A29DF0
int sub_0000000140A29E70(DRLG_ROOM* pArg1, void** phVisibleRooms);   // 0x0000000140A29E70
int sub_0000000140A2A010(void* pArg1);   // 0x0000000140A2A010
int sub_0000000140A2A090(unsigned char nArg1, void* hRoom, int nArg3);   // 0x0000000140A2A090
int sub_0000000140A2A1D0(Object_140A2A1D0* pArg1);   // 0x0000000140A2A1D0
int sub_0000000140A2A260(Object_140A2A260* pArg1);   // 0x0000000140A2A260
void* sub_0000000140A2A2E0(DRLG_ROOM* pArg1);   // 0x0000000140A2A2E0
void sub_0000000140A2A370(DRLG_ROOM* pArg1, int* pArg2, int* pArg3);   // 0x0000000140A2A370
void sub_0000000140A2A420(void* pArg1, int nArg2, int nArg3);   // 0x0000000140A2A420
void* sub_0000000140A2A4A0(DRLG_ROOM* hRoom);   // 0x0000000140A2A4A0
void sub_0000000140A2A560(DRLG_ROOM* pArg1, void* pArg2);   // 0x0000000140A2A560
int sub_0000000140A2A5E0(DRLG_ROOM* pArg1);   // 0x0000000140A2A5E0
int sub_0000000140A2A680(DRLG_ROOM* pArg1);   // 0x0000000140A2A680
int sub_0000000140A2A710(DRLG_ROOM* pArg1);   // 0x0000000140A2A710
void sub_0000000140A2A780(unsigned char nArg1, Object_140A2A780* pArg2, unsigned char* pArg3, unsigned char* pArg4, unsigned char* pArg5, unsigned char* pArg6);   // 0x0000000140A2A780
void* sub_0000000140A2A820(unsigned char nArg1, DRLG* pArg2, int nArg3);   // 0x0000000140A2A820
void* sub_0000000140A2A910(DRLG_ROOM* ptRoom);   // 0x0000000140A2A910
void* sub_0000000140A2A9E0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140A2A9E0
void* sub_0000000140A2AAD0(DRLG_LEVEL* pArg1, int nArg2);   // 0x0000000140A2AAD0
void sub_0000000140A2ACE0(DRLG_ROOM* pArg1);   // 0x0000000140A2ACE0
void sub_0000000140A2AF40(DRLG_ROOM* pArg1);   // 0x0000000140A2AF40
void sub_0000000140A2AFC0(void* ptRoomA, void* ptRoomB, int nArg3);   // 0x0000000140A2AFC0
void sub_0000000140A2B0A0(void* ptRoomA, void* ptRoomB);   // 0x0000000140A2B0A0
void sub_0000000140A2B160(void* pArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4);   // 0x0000000140A2B160
int sub_0000000140A2B1F0(Object_140A2B1F0* ptCoordsA, Object_140A2B1F0_1* ptCoordsB, int nArg3, int* pArg4, int* pArg5);   // 0x0000000140A2B1F0
int sub_0000000140A2B380(void* pArg1, void* pArg2, int nArg3);   // 0x0000000140A2B380
int sub_0000000140A2B3D0(Object_140A2B3D0* ptCoordsA, Object_140A2B3D0_1* ptCoordsB, int nArg3);   // 0x0000000140A2B3D0
int sub_0000000140A2B5B0(Object_140A2B5B0_1* pArg1, Object_140A2B5B0* pArg2);   // 0x0000000140A2B5B0
bool sub_0000000140A2B640(DRLG_LEVEL* pArg1, Object_140A2B640_1* pArg2);   // 0x0000000140A2B640
int sub_0000000140A2B760(DRLG_LEVEL* pArg1, DRLG_ROOM* pArg2, DRLG_ROOM* pArg3, int nArg4);   // 0x0000000140A2B760
void sub_0000000140A2B7F0(DRLG_LEVEL* ptDrlgLevel, DRLG_ROOM* pArg2);   // 0x0000000140A2B7F0
int sub_0000000140A2B880(Object_140A2B880* pArg1, int nArg2, int nArg3);   // 0x0000000140A2B880
int sub_0000000140A2B8F0(Object_140A2B8F0* pArg1, int nArg2, int nArg3);   // 0x0000000140A2B8F0
int sub_0000000140A2B960(Object_140A2B960* pArg1, int nArg2, int nArg3);   // 0x0000000140A2B960
void sub_0000000140A2BA00(void* pArg1);   // 0x0000000140A2BA00
void sub_0000000140A2BA70(unsigned char nArg1, DRLG_ROOM* pArg2);   // 0x0000000140A2BA70
void sub_0000000140A2BB20(Object_140A2BB20** ptRoomA, Object_140A2BB20_1* ptRoomB, int nArg3);   // 0x0000000140A2BB20
int sub_0000000140A2C880(unsigned char nArg1, Object_140A2C880* pArg2);   // 0x0000000140A2C880
void* sub_0000000140A2D5F0(void* pArg1);   // 0x0000000140A2D5F0

// DrlgVer.cpp
void sub_0000000140B80560(Object_140B80560** pArg1, Object_140B80560_2* pArg2, unsigned char nArg3, Object_140B80560_1* pArg4);   // 0x0000000140B80560
void sub_0000000140B807F0(Object_140B807F0** pptVertexFirst);   // 0x0000000140B807F0
void sub_0000000140B80920(Object_140B80920** pptVertexFirst);   // 0x0000000140B80920
void sub_0000000140B80A30(Object_140B80A30* ptVertex, int* pArg2, int* pArg3);   // 0x0000000140B80A30

// DrlgWarp.cpp
void* sub_0000000140B395C0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int* pArg4, Object_140B395C0_1** pArg5);   // 0x0000000140B395C0
void* sub_0000000140B39770(DRLG_ROOM* pArg1, void* pArg2);   // 0x0000000140B39770
void sub_0000000140B39850(void* pArg1, int nArg2);   // 0x0000000140B39850
void* sub_0000000140B398B0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6);   // 0x0000000140B398B0
int sub_0000000140B39B50(DRLG_ROOM* pArg1, void* pArg2, int* pArg3);   // 0x0000000140B39B50
void DRLGWARP_UpdateWarpRoomSelect(Object_140B39C60* pArg1, int nArg2);   // 0x0000000140B39C60
void DRLGWARP_UpdateWarpRoomDeselect(Object_140B39D90* pArg1, int nArg2);   // 0x0000000140B39D90
void* sub_0000000140B39EC0(unsigned char nArg1, void* pArg2, int nArg3);   // 0x0000000140B39EC0
void* sub_0000000140B39F70(unsigned char nArg1, Object_140B39F70* pArg2);   // 0x0000000140B39F70
int sub_0000000140B39FB0(unsigned char nArg1, void* ptDrlgLevel, unsigned char nArg3);   // 0x0000000140B39FB0
void* sub_0000000140B3A090(unsigned char nArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4);   // 0x0000000140B3A090
void sub_0000000140B3AA80(unsigned char nArg1, DRLG* pArg2, unsigned char nArg3, int nArg4, int nArg5);   // 0x0000000140B3AA80

// Maze.cpp
void sub_0000000140B59F90(unsigned char nArg1, Object_140B59F90* pArg2);   // 0x0000000140B59F90
void sub_0000000140B5A040(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel);   // 0x0000000140B5A040
void sub_0000000140B5A980(DRLG_LEVEL* pArg1, int nArg2);   // 0x0000000140B5A980

// OutDesr.cpp
void sub_0000000140B87460(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B87460

// OutFlr.cpp
void sub_0000000140B8DB10(Object_140B8DB10_1* pArg1);   // 0x0000000140B8DB10
void sub_0000000140B8DBC0(void* pArg1, DRLG_ROOM* pArg2);   // 0x0000000140B8DBC0

// OutJung.cpp
void sub_0000000140B88700(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel);   // 0x0000000140B88700
void sub_0000000140B88B10(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B88B10
void sub_0000000140B88E10(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B88E10
void sub_0000000140B890E0(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B890E0
void sub_0000000140B893D0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140B893D0
void sub_0000000140B896D0(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B896D0
void sub_0000000140B89CE0(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B89CE0

// OutPath.cpp
int sub_0000000140B8FAE0(DRLG_LEVEL* ptDrlgLevel, int nArg2);   // 0x0000000140B8FAE0

// OutPlace.cpp
void DRLGOUTPLACE_CreateLevelConnections(unsigned char nVersion, DRLG* ptDrlg, unsigned char nAct);   // 0x0000000140B660F0
void sub_0000000140B66190(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B66190
void DRLGOUTPLACE_PlaceAct1245OutdoorBorders(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B662A0
int DRLGOUTDOORS_GetCornerPresetId(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140B66B30
int sub_0000000140B66C30(int nArg1, int nArg2, int nArg3);   // 0x0000000140B66C30
void DRLGOUTPLACE_SetBlankBorderGridCells(DRLG_LEVEL* ptLevel);   // 0x0000000140B66D20
int sub_0000000140B66FA0(DRLG_LEVEL* pArg1, unsigned char nArg2);   // 0x0000000140B66FA0

// OutRoom.cpp
void sub_0000000140B7F3A0(DRLG_ROOM* pArg1);   // 0x0000000140B7F3A0
void sub_0000000140B7F480(unsigned char nArg1, DRLG_ROOM* pArg2);   // 0x0000000140B7F480
void sub_0000000140B7F950(unsigned char nArg1, DRLG_ROOM* ptRoom);   // 0x0000000140B7F950
void sub_0000000140B7FC00(DRLG_ROOM* pArg1);   // 0x0000000140B7FC00
int sub_0000000140B7FC90(DRLG_ROOM* pArg1);   // 0x0000000140B7FC90
void* sub_0000000140B7FCC0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, long long nArg7, void* pArg8, void* pArg9, int nArg10);   // 0x0000000140B7FCC0
void* sub_0000000140B80270(void* pArg1);   // 0x0000000140B80270

// OutSiege.cpp
void DRLGOUTSIEGE_PlaceRavineBorder(unsigned char version, Level* level);   // 0x0000000140B8B070
int sub_0000000140B8B140(unsigned char nArg1, Object_140B8B140* pArg2);   // 0x0000000140B8B140
int sub_0000000140B8B2F0(unsigned char nArg1, Object_140B8B2F0* pArg2);   // 0x0000000140B8B2F0
int sub_0000000140B8B410(unsigned char nArg1, Object_140B8B410* pArg2);   // 0x0000000140B8B410
int sub_0000000140B8B560(DRLG_LEVEL* pArg1);   // 0x0000000140B8B560

// OutWild.cpp
int sub_0000000140B84F70(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B84F70
void sub_0000000140B85170(Object_140B85170_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B85170
void sub_0000000140B851D0(Object_140B851D0_1* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B851D0

// Outdoors.cpp
void sub_0000000140B61C40(Object_140B61C40* pArg1);   // 0x0000000140B61C40
void sub_0000000140B61CE0(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B61CE0
void sub_0000000140B62260(DRLG_LEVEL* pArg1, int nArg2);   // 0x0000000140B62260
bool DRLGOUTDOORS_TestGridCellNonLvlLink(Object_140B62480_1* pArg1, int nArg2, int nArg3);   // 0x0000000140B62480
bool sub_0000000140B62500(Object_140B62500_1* pArg1, int nArg2, int nArg3);   // 0x0000000140B62500
bool DRLGOUTDOORS_TestOutdoorLevelPreset(unsigned char nArg1, Object_140B62580* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140B62580
void sub_0000000140B628A0(DRLG_LEVEL* pArg1, int nArg2, int nArg3);   // 0x0000000140B628A0
void sub_0000000140B62920(Object_140B62920_1* pArg1, int nArg2, int nArg3);   // 0x0000000140B62920
void DRLGOUTDOORS_SpawnOutdoorLevelPresetEx(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, unsigned char nArg7);   // 0x0000000140B629A0
int DRLGOUTDOORS_SpawnPresetFarAway(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B62BA0_1* pArg3, int nArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140B62BA0
int DRLGOUTDOORS_SpawnOutdoorLevelPreset(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4, int nArg5, int nArg6);   // 0x0000000140B62EC0
int DRLGOUTDOORS_SpawnRandomOutdoorDS1(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4);   // 0x0000000140B63180
void DRLGOUTDOORS_SpawnAct12Waypoint(unsigned char nVersion, D2DrlgLevelStrc* ptLevel);   // 0x0000000140B63600
void DRLGOUTDOORS_SpawnAct12Shrines(Object_140B63BC0* pArg1, int nArg2);   // 0x0000000140B63BC0
int sub_0000000140B63EC0(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B63EC0_1* pArg3);   // 0x0000000140B63EC0
int sub_0000000140B63F70(unsigned char nArg1, DRLG_LEVEL* pArg2, Object_140B63F70_1* pArg3);   // 0x0000000140B63F70
int DRLGOUTDOORS_GetPresetIndexFromGridCell(Object_140B64150* pArg1, int nArg2, int nArg3);   // 0x0000000140B64150
void sub_0000000140B64240(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3, int nArg4);   // 0x0000000140B64240
void* sub_0000000140B64C80(Object_140B64C80_1* pArg1, int nArg2);   // 0x0000000140B64C80
void* sub_0000000140B659F0(void* pArg1);   // 0x0000000140B659F0
void* sub_0000000140B65A80(Object_140B65A80* pArg1);   // 0x0000000140B65A80

// Preset.cpp
void* sub_0000000140B3B9F0(Object_140B3B9F0* ptPresetPath);   // 0x0000000140B3B9F0
void* sub_0000000140B3BAC0(void** pptPresetSrce, void** pptPresetDest);   // 0x0000000140B3BAC0
void sub_0000000140B3BC30(Object_140B3BC30* ptPresetPath);   // 0x0000000140B3BC30
D2PresetUnitStrc* sub_0000000140B3BEA0(Object_140B3BEA0* ptUnit, int nArg2, int nArg3);   // 0x0000000140B3BEA0
void sub_0000000140B3C040(Object_140B3C040* ptUnit);   // 0x0000000140B3C040
void sub_0000000140B3C0C0(void* pArg1, int nArg2, int nArg3, int nArg4);   // 0x0000000140B3C0C0
void sub_0000000140B3C760(DRLG_ROOM* pArg1, void** pArg2, int* pArg3);   // 0x0000000140B3C760
void sub_0000000140B3C830(DRLG_ROOM* pArg1);   // 0x0000000140B3C830
void sub_0000000140B3C870(DRLG_ROOM* pArg1);   // 0x0000000140B3C870
void sub_0000000140B3C930(DRLG_ROOM* ptRoom);   // 0x0000000140B3C930
void sub_0000000140B3CC70(unsigned char nArg1, DRLG_ROOM* ptRoom);   // 0x0000000140B3CC70
void sub_0000000140B3D660(DRLG_ROOM* pArg1);   // 0x0000000140B3D660
void* sub_0000000140B3D6A0(Object_140B3D6A0_1* pArg1);   // 0x0000000140B3D6A0
void* sub_0000000140B3D720(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel, int nArg3, Object_140B3D720_3* pArg4, void* pArg5);   // 0x0000000140B3D720
void* sub_0000000140B3DA00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5);   // 0x0000000140B3DA00
void sub_0000000140B3DE80(unsigned char nArg1, DRLG_ROOM* ptRoom);   // 0x0000000140B3DE80
void sub_0000000140B3E1D0(Object_140B3E1D0* pArg1);   // 0x0000000140B3E1D0
int sub_0000000140B3E390(Object_140B3E390* hRegion, int nArg2);   // 0x0000000140B3E390
int sub_0000000140B3E410(Object_140B3E410* hRegion);   // 0x0000000140B3E410
int sub_0000000140B3E480(unsigned char nArg1, int nArg2);   // 0x0000000140B3E480
int sub_0000000140B3E520(unsigned char nArg1, int nArg2);   // 0x0000000140B3E520
int sub_0000000140B3E5C0(Object_140B3E5C0* pArg1);   // 0x0000000140B3E5C0
void* sub_0000000140B3E690(DRLG_ROOM* pArg1);   // 0x0000000140B3E690
void sub_0000000140B3E780(DRLG_ROOM* pArg1, int* pArg2, int* pArg3);   // 0x0000000140B3E780
void sub_0000000140B3E890(unsigned char nArg1, Object_140B3E890* pArg2);   // 0x0000000140B3E890
void sub_0000000140B3E9D0(unsigned char nArg1, DRLG_LEVEL* pArg2);   // 0x0000000140B3E9D0
void sub_0000000140B3ED50(DRLG_LEVEL* pArg1, int nArg2);   // 0x0000000140B3ED50
void* sub_0000000140B3EE20(Object_140B3EE20* pArg1);   // 0x0000000140B3EE20
void sub_0000000140B3EEC0(unsigned char nArg1, Object_140B3EEC0_1* pArg2, void* pArg3);   // 0x0000000140B3EEC0
void sub_0000000140B3F080(void** pArg1);   // 0x0000000140B3F080
void PresetPreloadCombinedDs1(unsigned char nArg1);   // 0x0000000140B3F1B0
void sub_0000000140B3F360(unsigned char nArg1);   // 0x0000000140B3F360
void sub_0000000140B3F3D0(unsigned char nArg1);   // 0x0000000140B3F3D0
int sub_0000000140B3F690(unsigned char nArg1, int nArg2, int nArg3);   // 0x0000000140B3F690
void sub_0000000140B3F760(unsigned char nArg1);   // 0x0000000140B3F760
int sub_0000000140B3F7A0(unsigned char nArg1, int nArg2);   // 0x0000000140B3F7A0
void* sub_0000000140B3F820();   // 0x0000000140B3F820
void* sub_0000000140B3F930(unsigned int* pArg1, int nArg2);   // 0x0000000140B3F930
void sPresetFileLoadGuts(unsigned char nArg1, Object_140B3FCE0_6* ptFile, void* pArg3);   // 0x0000000140B3FCE0
void sub_0000000140B40F20(Object_140B40F20* pArg1);   // 0x0000000140B40F20
void* sub_0000000140B41E70(void* pArg1, Object_140B41E70_2* pArg2, void* pArg3, int nArg4, long long nArg5, void* pArg6, Object_140B41E70_4* pArg7);   // 0x0000000140B41E70
void* sub_0000000140B46CB0(void* pArg1);   // 0x0000000140B46CB0
void* sub_0000000140B46D40(void* pArg1);   // 0x0000000140B46D40
void sub_0000000140B46DD0(Object_140B46DD0_1* pArg1, void* pArg2);   // 0x0000000140B46DD0
D2ItemStrc* sub_0000000140B46E20(const char* szName, unsigned long long nCount);   // 0x0000000140B46E20
void sub_0000000140B46EE0(Object_140B46EE0_1* pArg1, void* pArg2);   // 0x0000000140B46EE0
D2ItemStrc* sub_0000000140B46F30(const char* szName, unsigned long long nCount);   // 0x0000000140B46F30
void sub_0000000140B47240(Object_140B47240* pArg1, void* pArg2);   // 0x0000000140B47240
void* sub_0000000140B47900(Object_140B47900_1* pArg1, Object_140B47900_1* pArg2, Object_140B47900* pArg3, unsigned char nArg4);   // 0x0000000140B47900
void sub_0000000140B47A90(int* pArg1, int* pArg2);   // 0x0000000140B47A90
int sub_0000000140B47AB0(void* pArg1);   // 0x0000000140B47AB0
void* sub_0000000140B47CD0(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B47CD0
void* sub_0000000140B48790(Object_140B48790* pArg1);   // 0x0000000140B48790
void* sub_0000000140B48810(void* pArg1, void* pArg2, void* pArg3);   // 0x0000000140B48810
void* sub_0000000140B488F0(Object_140B488F0* pArg1, void* pArg2, int nArg3, int nArg4);   // 0x0000000140B488F0
void* sub_0000000140B48D90(void* pArg1);   // 0x0000000140B48D90
void* sub_0000000140B48DD0(Object_140B48DD0* pArg1);   // 0x0000000140B48DD0
void* sub_0000000140B48E00(Object_140B48E00* pArg1);   // 0x0000000140B48E00
void sub_0000000140B48F00(Object_140B48F00* pArg1);   // 0x0000000140B48F00
void* sub_0000000140B491D0(void*, void*);   // 0x0000000140B491D0
void* sub_0000000140B49230(Object_140B49230* pArg1, unsigned int nArg2);   // 0x0000000140B49230
void* sub_0000000140B492A0(void*, void*);   // 0x0000000140B492A0
void* sub_0000000140B4B440(Object_140B4B440* pArg1, void* pArg2);   // 0x0000000140B4B440
void* sub_0000000140B4B750(Object_140B4B750* pArg1);   // 0x0000000140B4B750
void sub_0000000140B4C0E0(Object_140B4C0E0* pArg1);   // 0x0000000140B4C0E0
void sub_0000000140B4C4C0(Object_140B4C4C0* pArg1, void* pArg2);   // 0x0000000140B4C4C0

// RoomTile.cpp
void sub_0000000140B6EA90(DRLG_ROOM* pArg1, int nArg2);   // 0x0000000140B6EA90
int sub_0000000140B6EC20(int nArg1);   // 0x0000000140B6EC20
void sub_0000000140B6EC60(unsigned char nArg1, DRLG_ROOM* ptRoom);   // 0x0000000140B6EC60
void sub_0000000140B6ED10(unsigned char nArg1, DRLG_ROOM* ptRoom);   // 0x0000000140B6ED10
void sub_0000000140B6EE30(DRLG_ROOM* ptRoom, void* pArg2, int nArg3, int nArg4, int nArg5);   // 0x0000000140B6EE30
void sub_0000000140B6F0C0(DRLG_ROOM* ptRoom, void* pArg2, void* pArg3, int nArg4, int nArg5);   // 0x0000000140B6F0C0
void sub_0000000140B6F300(unsigned char nArg1, DRLG_ROOM* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7);   // 0x0000000140B6F300
void sub_0000000140B6F4B0(DRLG_ROOM* ptRoom);   // 0x0000000140B6F4B0
void sub_0000000140B6F540(DRLG_ROOM* ptRoom);   // 0x0000000140B6F540
void sub_0000000140B6F670(Object_140B6F670* pArg1);   // 0x0000000140B6F670
void* sub_0000000140B6F830(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5);   // 0x0000000140B6F830
void sub_0000000140B6F8B0(unsigned char nArg1, void* pArg2, Object_140B6F8B0* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7);   // 0x0000000140B6F8B0
void sub_0000000140B6F980(Object_140B6F980* ptDrlgTiles, int nArg2);   // 0x0000000140B6F980
void sub_0000000140B6FB00(DRLG_ROOM* pArg1);   // 0x0000000140B6FB00
void* sub_0000000140B6FC50(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B6FC50_3* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7, int nArg8);   // 0x0000000140B6FC50
void* sub_0000000140B6FF90(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B6FF90_4* pArg3, int nArg4, int nArg5, void* pArg6, void* pArg7);   // 0x0000000140B6FF90
void* sub_0000000140B701A0(unsigned char nArg1, DRLG_ROOM* pArg2, Object_140B701A0_4* pArg3, int nArg4, int nArg5, long long nArg6, void* pArg7);   // 0x0000000140B701A0
void sub_0000000140B70410(unsigned char nArg1, DRLG_ROOM* ptRoom);   // 0x0000000140B70410
void sub_0000000140B70610(void* pArg1, Object_140B70610* pArg2);   // 0x0000000140B70610
void* FindHTile(DRLG_ROOM* pArg1, int nArg2, void* pArg3);   // 0x0000000140B70660
int sub_0000000140B73080(ROOM* pArg1);   // 0x0000000140B73080
void* sub_0000000140B75670(Object_140B75670_1* pArg1);   // 0x0000000140B75670

// TileSub.cpp
void sub_0000000140B75720(unsigned char nArg1, Object_140B75720_1* pArg2);   // 0x0000000140B75720
void sub_0000000140B75830(unsigned char nArg1, Object_140B75830* pArg2);   // 0x0000000140B75830
int sub_0000000140B75910(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int nArg4);   // 0x0000000140B75910
void sub_0000000140B75A80(unsigned char nArg1, Object_140B75A80* pArg2);   // 0x0000000140B75A80
void sub_0000000140B75D30(Object_140B75D30* pArg1);   // 0x0000000140B75D30

// outside the folder
bool sub_0000000140334FE0(D2AssertSite*, const unsigned long long&, const unsigned long long&);   // 0x0000000140334FE0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335480(Object_140335480*, void*, void*, void*);   // 0x0000000140335480
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001403397F0(void*, void*);   // 0x00000001403397F0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000140343850(void*, void*);   // 0x0000000140343850
int sub_0000000140343AD0(void*, int);   // 0x0000000140343AD0
int sub_0000000140343BF0(void*, int);   // 0x0000000140343BF0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_00000001403612A0(void*, void*, void*);   // 0x00000001403612A0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void Member_14006EFD0(D2BucketTable*);   // 0x0000000140387190
void* sub_0000000140388120(void*, void*);   // 0x0000000140388120
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_000000014039A110(void*);   // 0x000000014039A110
void* sub_00000001403A6350(void*, int);   // 0x00000001403A6350
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
bool sub_00000001403AE2F0(D2AssertSite*, const char*, ...);   // 0x00000001403AE2F0
unsigned long long SStrLen(const char*);   // 0x00000001403B7930
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
bool sub_00000001403EA500(D2AssertSite*, const char*);   // 0x00000001403EA500
bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
void sub_000000014041A330(void*, void*);   // 0x000000014041A330
int sub_000000014041DF40(int);   // 0x000000014041DF40
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014046CB00(void*, unsigned long long);   // 0x000000014046CB00
void sub_000000014046CB80(void*);   // 0x000000014046CB80
void sub_0000000140490900(void*, void*);   // 0x0000000140490900
void* sub_0000000140490970(void*, void*);   // 0x0000000140490970
unsigned int sub_0000000140490FC0(D2SeedStrc*, int, void*, int);   // 0x0000000140490FC0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140491100(D2SeedStrc*, int);   // 0x0000000140491100
int sub_0000000140495C10(char*, const char*, ...);   // 0x0000000140495C10
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* bcMax(void*, void*);   // 0x00000001404AA3B0
int DataTablesGetDrlgPresets(unsigned char);   // 0x00000001404E9950
void* sub_000000014052F480(void*);   // 0x000000014052F480
void* sub_0000000140531230(void*, void*);   // 0x0000000140531230
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
bool sub_0000000140546570(D2AssertSite*, const void*);   // 0x0000000140546570
bool sub_0000000140546760(D2AssertSite*, void* const&);   // 0x0000000140546760
void* sub_0000000140548540(void*, void*, void*);   // 0x0000000140548540
void* sub_0000000140548620(void*, void*);   // 0x0000000140548620
void sub_0000000140549BF0(void*);   // 0x0000000140549BF0
void* sub_0000000140549D10(void*);   // 0x0000000140549D10
void* sub_0000000140549D30(void*);   // 0x0000000140549D30
void* sub_0000000140549D50(void*);   // 0x0000000140549D50
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
bool sub_000000014054AA80(void*);   // 0x000000014054AA80
bool sub_000000014054AB00(void*);   // 0x000000014054AB00
void sub_000000014054AD00(void*, unsigned int, unsigned char);   // 0x000000014054AD00
void sub_000000014054AF80(void*);   // 0x000000014054AF80
int sub_000000014054AFB0(Object_14054AFB0*);   // 0x000000014054AFB0
int sub_000000014054B000(void*);   // 0x000000014054B000
void sub_000000014054BA60(char*);   // 0x000000014054BA60
void* sub_000000014054C340(void*);   // 0x000000014054C340
bool sub_0000000140558560(D2AssertSite*, const char*, ...);   // 0x0000000140558560
void sub_00000001405A7FF0(void*, void*);   // 0x00000001405A7FF0
bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
bool sub_00000001406565B0(D2AssertSite*, const char*, ...);   // 0x00000001406565B0
bool sub_0000000140743210(D2AssertSite*, const char*);   // 0x0000000140743210
bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
void sub_000000014090C2A0(void*, void*);   // 0x000000014090C2A0
void* sub_000000014090D430(void*);   // 0x000000014090D430
void* sub_000000014090E210(Object_14090E210*, void*, void*, void*, int, int);   // 0x000000014090E210
void* sub_000000014090E3B0(ROOM*);   // 0x000000014090E3B0
void* sub_0000000140910040(void*, void*);   // 0x0000000140910040
void* sub_00000001409105C0(void*);   // 0x00000001409105C0
void* sub_0000000140910C90(void*);   // 0x0000000140910C90
const D2DataTablesStrc* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_00000001409246E0(unsigned char);   // 0x00000001409246E0
void sub_000000014093F5D0(void*, void*, unsigned char);   // 0x000000014093F5D0
void sub_00000001409509D0(void*);   // 0x00000001409509D0
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void* sub_00000001409A5980(void*, void*);   // 0x00000001409A5980
bool sub_00000001409A9730(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001409A9730
void sub_00000001409A9840(void*, void*);   // 0x00000001409A9840
void sub_00000001409A98B0(void*, void*);   // 0x00000001409A98B0
void sub_00000001409A9B10(void*, void*);   // 0x00000001409A9B10
void sub_00000001409A9BA0(void*, void*);   // 0x00000001409A9BA0
void* sub_00000001409A9BF0(void*);   // 0x00000001409A9BF0
void* sub_00000001409A9C20(void*);   // 0x00000001409A9C20
void* sub_00000001409A9C50(void*);   // 0x00000001409A9C50
void* sub_00000001409AA760(void*);   // 0x00000001409AA760
void sub_00000001409AA990(void*);   // 0x00000001409AA990
void* sub_00000001409AA9C0(void*, void*);   // 0x00000001409AA9C0
void sub_00000001409ABEE0(void*, void*);   // 0x00000001409ABEE0
void sub_00000001409ABF20(void*, void*);   // 0x00000001409ABF20
void sub_00000001409ABF60(void*, void*);   // 0x00000001409ABF60
void sub_00000001409AC230(void*, void*);   // 0x00000001409AC230
void* sub_00000001409AC360(void*);   // 0x00000001409AC360
void sub_00000001409AC840(void*);   // 0x00000001409AC840
bool sub_00000001409AC8F0(void*);   // 0x00000001409AC8F0
bool sub_00000001409AF010(void*);   // 0x00000001409AF010
D2LevelDefTxt* DATATBLS_GetLevelDefRecord(unsigned char, int);   // 0x00000001409AF830
void* sub_00000001409AF8E0(unsigned char, int);   // 0x00000001409AF8E0
void* DATATBLS_GetLvlPrestTxtRecord(unsigned char, int);   // 0x00000001409AF930
void* sub_00000001409AFA00(unsigned char, int);   // 0x00000001409AFA00
void* sub_00000001409AFAC0(unsigned char, int, unsigned char);   // 0x00000001409AFAC0
void* sub_00000001409AFC20(unsigned char, int);   // 0x00000001409AFC20
void* sub_00000001409AFD00(unsigned char, int);   // 0x00000001409AFD00
void* sub_00000001409AFDA0(unsigned char);   // 0x00000001409AFDA0
void* sub_00000001409C3C80(void*);   // 0x00000001409C3C80
void sub_00000001409D14A0(Object_1409D14A0*, Object_1409D14A0_1*);   // 0x00000001409D14A0
void SKILLS_GameTileToSubtileCoords(int*, int*);   // 0x00000001409D1630
int UnitGetClassEx(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
void sub_0000000140A2D3C0(void*, void*);   // 0x0000000140A2D3C0
void sub_0000000140A2D480(void*, void*);   // 0x0000000140A2D480
void sub_0000000140A2D510(void*, void*);   // 0x0000000140A2D510
void* sub_0000000140A2D560(void*);   // 0x0000000140A2D560
void* sub_0000000140A2D680(void*);   // 0x0000000140A2D680
void* sub_0000000140A2E500(void*);   // 0x0000000140A2E500
void sub_0000000140A2E540(void*, void*);   // 0x0000000140A2E540
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A39C40(void*, void*, void*);   // 0x0000000140A39C40
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
void* sub_0000000140A8D6D0(unsigned char, int, Object_140A8D6D0_1*);   // 0x0000000140A8D6D0
int sub_0000000140A8ED40(unsigned char);   // 0x0000000140A8ED40
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
int sub_0000000140B07A50(int, int, int, int);   // 0x0000000140B07A50
void sub_0000000140B3BD10(void*, void*);   // 0x0000000140B3BD10
void sub_0000000140B3F870(void*);   // 0x0000000140B3F870
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void sub_0000000140B459F0(void*, void*);   // 0x0000000140B459F0
void sub_0000000140B462E0(void*, unsigned char, void*, void*);   // 0x0000000140B462E0
void sub_0000000140B465D0(void*, void*);   // 0x0000000140B465D0
void sub_0000000140B46660(void*, void*);   // 0x0000000140B46660
void sub_0000000140B466F0(void*, void*);   // 0x0000000140B466F0
void sub_0000000140B46780(void*, void*);   // 0x0000000140B46780
void sub_0000000140B46810(void*, void*);   // 0x0000000140B46810
void sub_0000000140B468A0(void*, void*);   // 0x0000000140B468A0
void sub_0000000140B46930(void*, void*);   // 0x0000000140B46930
void* sub_0000000140B46B60(void*);   // 0x0000000140B46B60
void* sub_0000000140B46B90(void*);   // 0x0000000140B46B90
void* sub_0000000140B46C20(void*);   // 0x0000000140B46C20
void* sub_0000000140B47040(void*, void*);   // 0x0000000140B47040
void* sub_0000000140B47A30(void*);   // 0x0000000140B47A30
void sub_0000000140B47CA0(void*, void*);   // 0x0000000140B47CA0
void* sub_0000000140B47EB0(void*);   // 0x0000000140B47EB0
void* sub_0000000140B483E0(void*, void*);   // 0x0000000140B483E0
void* sub_0000000140B48AC0(void*, void*, void*);   // 0x0000000140B48AC0
void* sub_0000000140B48B00(void*, void*);   // 0x0000000140B48B00
void sub_0000000140B48B60(void*);   // 0x0000000140B48B60
void sub_0000000140B49080(void*);   // 0x0000000140B49080
void sub_0000000140B490A0(void*);   // 0x0000000140B490A0
void* sub_0000000140B49310(void*, void*);   // 0x0000000140B49310
void sub_0000000140B4B530(void*, const Object_140B3C0C0_14&);   // 0x0000000140B4B530
void sub_0000000140B4B610(void*, void*);   // 0x0000000140B4B610
void* sub_0000000140B4B770(void*);   // 0x0000000140B4B770
void* sub_0000000140B4B790(void*);   // 0x0000000140B4B790
void* sub_0000000140B4C720(void*);   // 0x0000000140B4C720
void* sub_0000000140B4C740(void*);   // 0x0000000140B4C740
void* sub_0000000140B4C760(void*);   // 0x0000000140B4C760
void* begin(void*);   // 0x0000000140B4C780
void sub_0000000140B4C820(void*);   // 0x0000000140B4C820
void* sub_0000000140B4C940(void*);   // 0x0000000140B4C940
void* sub_0000000140B4C960(void*);   // 0x0000000140B4C960
void* sub_0000000140B4C990(void*);   // 0x0000000140B4C990
void* end(void*);   // 0x0000000140B4C9B0
void sub_0000000140B4D7F0(void*, void*);   // 0x0000000140B4D7F0
void sub_0000000140B4DA40(void*, void*, void*);   // 0x0000000140B4DA40
void* sub_0000000140B4DB60(void*);   // 0x0000000140B4DB60
void* sub_0000000140B4DB90(void*);   // 0x0000000140B4DB90
void* sub_0000000140B4DBB0(void*);   // 0x0000000140B4DBB0
void sub_0000000140B50450(void*, void*);   // 0x0000000140B50450
void sub_0000000140B504E0(void*, void*);   // 0x0000000140B504E0
void* sub_0000000140B505C0(void*);   // 0x0000000140B505C0
void* sub_0000000140B51E10(void*);   // 0x0000000140B51E10
void* sub_0000000140B51EF0(void*, void*);   // 0x0000000140B51EF0
void sub_0000000140B60B20(void*, void*);   // 0x0000000140B60B20
void* sub_0000000140B60B70(void*);   // 0x0000000140B60B70
void* sub_0000000140B60C50(void*, void*);   // 0x0000000140B60C50
void sub_0000000140B65910(void*, void*);   // 0x0000000140B65910
void sub_0000000140B659A0(void*, void*);   // 0x0000000140B659A0
int sub_00000001402AF3C0(const void*, int);   // 0x0000000140B68DD0
int sub_00000001402AF470(const void*, int);   // 0x0000000140B68E70
int sub_0000000140B68F10(void*, int);   // 0x0000000140B68F10
int sub_0000000140B68FB0(void*, int);   // 0x0000000140B68FB0
int sub_0000000140B6EC40(int);   // 0x0000000140B6EC40
void sub_0000000140B74380(void*, void*);   // 0x0000000140B74380
void sub_0000000140B74440(void*, void*);   // 0x0000000140B74440
void sub_0000000140B744D0(void*, void*);   // 0x0000000140B744D0
void sub_0000000140B74560(void*, void*);   // 0x0000000140B74560
void* sub_0000000140B745B0(void*);   // 0x0000000140B745B0
void* sub_0000000140B74640(void*);   // 0x0000000140B74640
void* sub_0000000140B74880(void*, void*);   // 0x0000000140B74880
void sub_0000000140B756A0(void*);   // 0x0000000140B756A0
void* sub_0000000140B75700(void*);   // 0x0000000140B75700
void* sub_0000000140B792E0(void*, int);   // 0x0000000140B792E0
bool sub_0000000140B79690(void*, void*);   // 0x0000000140B79690
void sub_0000000140B79C80(void*, void*);   // 0x0000000140B79C80
void* sub_0000000140B79D60(void*);   // 0x0000000140B79D60
void sub_0000000140B7F360(void*);   // 0x0000000140B7F360
void sub_0000000140B80220(void*, void*);   // 0x0000000140B80220
void* sub_0000000140B80370(void*);   // 0x0000000140B80370
void* sub_0000000140B80520(unsigned char);   // 0x0000000140B80520
bool sub_0000000140B81540(Object_140B81540*);   // 0x0000000140B81540
unsigned char sub_0000000140B81580(void*, int, int);   // 0x0000000140B81580
void sub_0000000140B886A0(unsigned char, void*);   // 0x0000000140B886A0
void sub_0000000140B8A440(void*, void*);   // 0x0000000140B8A440
void sub_0000000140B8A7E0(unsigned char, void*);   // 0x0000000140B8A7E0
void DebugTrace(const char*, ...);   // 0x0000000141962F20
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000141A00380();   // 0x0000000141A00380
void* sub_0000000141A00430();   // 0x0000000141A00430
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143701610();   // 0x0000000143701610
int bcStrCmp(unsigned char*, unsigned char*);   // 0x00000001437763E0
int bcStrNCmp(unsigned char*, unsigned char*, long long);   // 0x0000000143776460
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
bool _bcCallHandleError(void*, void*);   // 0x0000000143780BC0
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0
void* sub_000000014379ECC0(Object_14379ECC0*, void*, int, int, int, int);   // 0x000000014379ECC0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220
int sub_0000000143EAE420(void*);   // 0x0000000143EAE420
int sub_0000000143EAE470(void*);   // 0x0000000143EAE470
int sub_0000000143EAE510(sub_0000000143EAE510_Object*);   // 0x0000000143EAE510
int sub_0000000143EAE560(void*);   // 0x0000000143EAE560
void* sub_0000000143EAE7B0(void*, void*);   // 0x0000000143EAE7B0
int sub_0000000143EAEA60(void**, int, int, int, void**, int);   // 0x0000000143EAEA60
